#include "runtime/host_menu.h"
#include "runtime/play_state.h"
#include "runtime/game_text.h"
#include <unordered_map>
#include "runtime/ps2_diag.h"
#include "runtime/native_recorder.h"
#include "runtime/native_tuning.h"
#include "runtime/options_pages.h"
#include "runtime/port_version.h"

#include "raylib.h"
#if defined(PLATFORM_IOS)
#include "ios_bridge.h"
#endif

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <mutex>
#include <string>
#include <vector>

#include <unistd.h> // fsync (round VX1)

#if defined(PLATFORM_VITA)
#include <psp2/apputil.h>
#include <psp2/io/fcntl.h>
#include <psp2/system_param.h>
#endif

#if defined(__vita__)
#include "../../platform/vita/update/vita_update.h" // round UP1
#if defined(PS2X_VITA_SDL2_SHIM)
#include "../../platform/vita/update/boot_splash.h" // round AS1: the update notes hold the controls
#endif
// Round A3 (ps2_vita_runtime.cpp): the CPU at 500 MHz through the K2 module.
extern "C" int ps2x_cpu500_set(int on);
extern "C" int ps2x_cpu500_state();
extern "C" void ps2x_clock_log();
#else
// Not a Vita: nothing to change; the item shows "refused".
static int ps2x_cpu500_set(int) { return 0; }
static int ps2x_cpu500_state() { return -1; }
#endif

uint16_t ps2ScriptButtons(); // ps2_pad.cpp (round M1): PS2X_INPUT_SCRIPT's held buttons, PS2 masks

namespace hostmenu
{
std::atomic<bool> g_pictureWide{false};
bool u1On()
{
    // Round U1 (docs/u1.md): SOTC_U1=0 gives round M3's behaviour back (the picture always shown 4:3, the game's own aspect
    // and progressive values, the left stick's M2 defaults, no language migration).
    static const bool on = [] { const char *e = ps2_diag::env("SOTC_U1"); return !(e && e[0] == '0'); }();
    return on;
}
namespace
{
    Settings g_settings;
    bool g_open = false;
    bool g_help = false;
    bool g_quit = false;
    bool g_quitArmed = false; // "Quit game" needs a second Cross
    bool g_install = false, g_installArmed = false; // round UP1: the downloaded update is installed as the game quits
    bool g_holdBlock = false; // a button pressed in the menu is still held
    int g_tab = 0, g_item = 0;
    double g_lastSelect = -1.0;
    // Round M1: the menu is reached from the game's own Options screen (its "Port settings" line, Square), not by
    // Select pressed twice; SOTC_M1_SELECT2=1 (testers) brings Select x2 back.
    std::atomic<int64_t> g_gameOptionsAt{-1000000}; // ms (steady clock) the game last showed its Options list
    int64_t nowMs()
    {
        return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
    }
    bool selectTwice()
    {
        static const bool on = []
        {
            const char *e = ps2_diag::env("SOTC_M1_SELECT2");
            const bool v = e && e[0] && e[0] != '0';
            std::fprintf(stderr, "[m1] port settings: from the game's Options screen (Square)%s\n", v ? "; Select x2 too (SOTC_M1_SELECT2=1)" : "");
            return v;
        }();
        return on;
    }

#if defined(PLATFORM_VITA)
    const char *kSettingsPath = "ux0:data/celosia/settings.cfg";
#else
    const char *kSettingsPath = "celosia_settings.cfg";
#endif
    constexpr double kDoubleTapSeconds = 0.35;
    constexpr int kUpdateDelaySeconds = 25; // round UP1: the logos and the title menu loaded by then

    // An item set by its variable at start (env / env.txt) is not the
    // player's choice: save() keeps the file's own value for it (or leaves it
    // out) unless it was changed in the menu since (round 24: env.txt's
    // SOTC_SUBSYS_PROF=1 of one console run went into settings.cfg at the
    // first menu change and stayed on in every later run, which also kept
    // the model draws' worker off).
    struct KeptValue
    {
        std::string key;
        double value;
    };
    std::vector<KeptValue> g_fileValues;  // as read from the file at start
    std::vector<KeptValue> g_startValues; // every item's value after load()
    const KeptValue *findKept(const std::vector<KeptValue> &v, const char *key)
    {
        for (const KeptValue &k : v)
            if (k.key == key)
                return &k;
        return nullptr;
    }
    // Round A3: SOTC_CPU500 in env / env.txt sets "CPU at 500 MHz" for this run only: saved only once changed here.
    bool g_cpu500FromEnv = false, g_cpu500Changed = false;
    bool g_languageMigrated = false; // round U1 (loadFile)
#if defined(PLATFORM_IOS)
    std::atomic<bool> g_iosSavePending{false};
#endif

    // ---- Text -------------------------------------------------------------

    bool portuguese()
    {
        const int choice = g_settings.language.load();
        if (choice != 0)
            return choice == 1;
        static const bool systemPt = []
        {
#if defined(PLATFORM_VITA)
            SceAppUtilInitParam init{};
            SceAppUtilBootParam boot{};
            sceAppUtilInit(&init, &boot);
            int lang = 0;
            sceAppUtilSystemParamGetInt(SCE_SYSTEM_PARAM_ID_LANG, &lang);
            return lang == SCE_SYSTEM_PARAM_LANG_PORTUGUESE_PT || lang == SCE_SYSTEM_PARAM_LANG_PORTUGUESE_BR;
#else
            const char *lang = std::getenv("LANG");
            return lang && std::strncmp(lang, "pt", 2) == 0;
#endif
        }();
        return systemPt;
    }

    // English text -> Portuguese.
    const char *T(const char *en)
    {
        if (!portuguese())
        {
            const char *other = game_text::menuText(en); // round L1: the other languages (lang/<code>.txt's "menu:" lines)
            return other ? other : en;
        }
        static const struct
        {
            const char *en, *pt;
        } kTexts[] = {
            {"SETTINGS", "AJUSTES"},
            {"Port settings", "Ajustes do port"},
            {"Video", "Vídeo"},
            {"Sound", "Som"},
            {"System", "Sistema"},
            {"About", "Sobre"},
            {"Renderer", "Gráficos"},
            {"Quality", "Qualidade"},
            {"Graphics", "Gráficos"},
            {"Debug", "Depuração"},
            {"Exact transparency", "Transparências precisas"},
            {"Show FPS", "Mostrar FPS"},
            {"Screen", "Tela"},
            {"Volume", "Volume"},
            {"Language", "Idioma"},
            {"Quit game", "Sair do jogo"},
            {"CPU at 500 MHz", "CPU a 500 MHz"},
            {"On (refused: 444 MHz)", "Ligado (recusado: 444 MHz)"},
            {"Runs the Vita's CPU at 500 MHz instead of 444 (the game's own kernel module; needs HENkaku / taiHEN). "
             "A few more frames per second; more battery use and heat. If the console refuses, the CPU stays at 444 MHz.",
             "Roda a CPU do Vita a 500 MHz em vez de 444 (módulo de kernel do próprio jogo; precisa de HENkaku / taiHEN). "
             "Alguns quadros por segundo a mais; gasta mais bateria e esquenta mais. Se o console recusar, a CPU fica em 444 MHz."},
            {"On", "Ligado"},
            {"Off", "Desligado"},
            {"Fit (4:3)", "Ajustar (4:3)"},
            {"Stretch", "Esticar"},
            {"Sharp (whole scale)", "Nítido (escala inteira)"},
            {"Automatic", "Automático"},
            {"Press X again to quit", "Aperte X de novo para sair"},
            {"L/R: tab   D-pad: choose   X: change   Triangle: help   O: close",
             "L/R: aba   Direcional: escolher   X: mudar   Triângulo: ajuda   O: fechar"},
            {"Triangle / O: back", "Triângulo / O: voltar"},
            {"Draws the effects that use the alpha test exactly like the PS2 (clouds, mist, shadows). "
             "Turning it off gains a few frames per second; some mist and edges look harder.",
             "Desenha os efeitos que usam o teste de alfa exatamente como o PS2 (nuvens, névoa, sombras). "
             "Desligar ganha alguns quadros por segundo; parte da névoa e das bordas fica mais dura."},
            {"Shows the game's frame rate in the corner of the screen.",
             "Mostra a taxa de quadros do jogo no canto da tela."},
            {"Fit keeps the original 4:3 picture with bars on the sides. Stretch fills the screen. "
             "Sharp uses the largest whole multiple of the original size, so every pixel has the same size.",
             "Ajustar mantém a imagem original 4:3 com faixas nas laterais. Esticar preenche a tela. "
             "Nítido usa o maior múltiplo inteiro do tamanho original, então todo pixel tem o mesmo tamanho."},
            {"Volume of the game's sound and music.", "Volume do som e da música do jogo."},
            {"Language of this menu and of the game's text. Automatic follows the system language. Restart the game to see all of its text change.",
             "Idioma deste menu e dos textos do jogo. Automático segue o idioma do sistema. Reinicie o jogo para ver todo o texto mudar."},
            {"Closes the game. Unsaved progress is lost.", "Fecha o jogo. O progresso não salvo é perdido."},
            // Round UP1: About, and the updater's texts (VitaUpdate_Error's sentences are keys here too).
            {"port by HenryKun55, made with love", "port por HenryKun55, feito com carinho"},
            {"Free software (GPL v3): github.com/HenryKun55/celosia", "Software livre (GPL v3): github.com/HenryKun55/celosia"},
            {"Not affiliated with Sony. Needs your own copy of the game.", "Sem ligação com a Sony. Precisa da sua própria cópia do jogo."},
            {"Uses code from PS2Recomp (GPL v3). Thanks to the sotc-pc project.", "Usa código do PS2Recomp (GPL v3). Obrigado ao projeto sotc-pc."},
            {"Update", "Atualização"},
            {"Look for updates", "Buscar atualizações"},
            {"Looks for a newer version of the port on GitHub, once each time the game starts. The game never waits for it.",
             "Procura uma versão nova do port no GitHub, uma vez a cada início. O jogo nunca espera por isso."},
            {"X: looks for a newer version of the port. A new one is downloaded, checked and installed over this one; "
             "your saves, settings and game files stay as they are.",
             "X: procura uma versão nova do port. A versão nova é baixada, conferida e instalada por cima desta; "
             "seus saves, ajustes e arquivos do jogo ficam como estão."},
            {"X: check now", "X: buscar agora"},
            {"Checking...", "Buscando..."},
            {"This is the latest version", "Esta é a versão mais nova"},
            {"No release yet", "Ainda não há versão publicada"},
            {"X: install and restart", "X: instalar e reiniciar"},
            {"Save first! X again: install", "Salve antes! X de novo: instalar"},
            {"Failed. X: try again", "Falhou. X: tentar de novo"},
            {"Needs Unsafe Homebrew", "Precisa de Unsafe Homebrew"},
            {"Updates need \"Enable Unsafe Homebrew\" in Settings > HENkaku Settings.",
             "Atualizar precisa de \"Enable Unsafe Homebrew\" em Configurações > HENkaku Settings."},
            {"The Vita's network could not start.", "A rede do Vita não pôde iniciar."},
            {"The Vita is not connected to Wi-Fi.", "O Vita não está conectado ao Wi-Fi."},
            {"Out of memory.", "Memória insuficiente."},
            {"Could not find GitHub: check that the Wi-Fi has internet access.", "GitHub não encontrado: veja se o Wi-Fi tem internet."},
            {"Could not connect to GitHub.", "Não foi possível conectar ao GitHub."},
            {"GitHub did not answer in time. Try again.", "O GitHub não respondeu a tempo. Tente de novo."},
            {"The secure connection was refused. Check that the Vita's date and time are right.",
             "A conexão segura foi recusada. Veja se a data e a hora do Vita estão certas."},
            {"GitHub's certificate could not be verified.", "O certificado do GitHub não pôde ser verificado."},
            {"The game's certificate list (cacert.pem) is missing or damaged: reinstall the .vpk.",
             "A lista de certificados do jogo (cacert.pem) falta ou está danificada: reinstale o .vpk."},
            {"The secure connection to GitHub failed.", "A conexão segura com o GitHub falhou."},
            {"The connection dropped while downloading. Nothing was changed.", "A conexão caiu durante o download. Nada foi alterado."},
            {"Could not write the download to the memory card.", "Não foi possível gravar o download no cartão."},
            {"Download cancelled.", "Download cancelado."},
            {"The connection to GitHub failed.", "A conexão com o GitHub falhou."},
            {"GitHub is limiting update checks from this network for a while. Try again later.",
             "O GitHub está limitando buscas desta rede por um tempo. Tente mais tarde."},
            {"GitHub answered with an error. Try again later.", "O GitHub respondeu com erro. Tente mais tarde."},
            {"GitHub's answer could not be read.", "A resposta do GitHub não pôde ser lida."},
            {"The latest release has no file for the Vita.", "A versão mais nova não tem arquivo para o Vita."},
            {"The new version cannot be checked for damage, so it was not downloaded.",
             "Não dá para conferir se a versão nova está inteira, então ela não foi baixada."},
            {"There is not enough free space on the memory card.", "Não há espaço livre suficiente no cartão."},
            {"The download arrived damaged and was thrown away. Nothing was changed.", "O download chegou danificado e foi descartado. Nada foi alterado."},
            {"The installer could not start. Enable Unsafe Homebrew in Settings > HENkaku Settings and try again.",
             "O instalador não pôde iniciar. Ative o Unsafe Homebrew em Configurações > HENkaku Settings e tente de novo."},
            {"The installer found nothing to install.", "O instalador não achou nada para instalar."},
            {"The installer could not unpack the new version.", "O instalador não conseguiu descompactar a versão nova."},
            {"The new version could not be installed.", "A versão nova não pôde ser instalada."},
        };
        for (const auto &t : kTexts)
            if (std::strcmp(t.en, en) == 0)
                return t.pt;
        return en;
    }

    // ---- Items ------------------------------------------------------------

    enum ItemId
    {
        kExactAlpha,
        kShowFps,
        kScreen,
        kVolume,
        kLanguage,
        kQuit,
        kCpu500,
        kUpdateCheck, // round UP1
        kUpdate,
    };

    struct Item
    {
        ItemId id;
        const char *label;
        const char *help;
    };

    struct Tab
    {
        const char *label;
        const Item *items;
        int count;
    };

    const Item kVideoItems[] = {
        {kExactAlpha, "Exact transparency",
         "Draws the effects that use the alpha test exactly like the PS2 (clouds, mist, shadows). "
         "Turning it off gains a few frames per second; some mist and edges look harder."},
        {kShowFps, "Show FPS", "Shows the game's frame rate in the corner of the screen."},
        {kScreen, "Screen",
         "Fit keeps the original 4:3 picture with bars on the sides. Stretch fills the screen. "
         "Sharp uses the largest whole multiple of the original size, so every pixel has the same size."},
    };
    const Item kSoundItems[] = {
        {kVolume, "Volume", "Volume of the game's sound and music."},
    };
    const Item kSystemItems[] = {
        {kLanguage, "Language", "Language of this menu and of the game's text. Automatic follows the system language. Restart the game to see all of its text change."},
        {kCpu500, "CPU at 500 MHz",
         "Runs the Vita's CPU at 500 MHz instead of 444 (the game's own kernel module; needs HENkaku / taiHEN). "
         "A few more frames per second; more battery use and heat. If the console refuses, the CPU stays at 444 MHz."},
#if defined(__vita__)
        {kUpdateCheck, "Look for updates",
         "Looks for a newer version of the port on GitHub, once each time the game starts. The game never waits for it."},
        {kUpdate, "Update",
         "X: looks for a newer version of the port. A new one is downloaded, checked and installed over this one; "
         "your saves, settings and game files stay as they are."},
#endif
        {kQuit, "Quit game", "Closes the game. Unsaved progress is lost."},
    };
    // The Graphics and Debug tabs list native_renderer::tuningItems()
    // (the same list as the Mac's F10 panel), each with a last "Defaults" row:
    // Graphics (round 124; the Quality tab before) the preset, then every
    // item it sets in its group (TuningItem::group) under a heading row;
    // Debug what to draw at all, the layers. (Round IN1: the Frame rate tab is
    // gone with its two items, Steady 20 and the 30 fps cap: no cap of any kind.)
    constexpr int kQualityTab = 1, kDebugTab = 2;
    const Tab kTabs[] = {
        {"Video", kVideoItems, 3},
        {"Graphics", nullptr, -1},
        {"Debug", nullptr, -1},
        {"Sound", kSoundItems, 1},
        {"System", kSystemItems, static_cast<int>(sizeof(kSystemItems) / sizeof(kSystemItems[0]))},
        {"About", nullptr, 0},
    };
    constexpr int kTabCount = 6;
    int g_tabNow = 0; // the tab the renderer helpers below list

    // Round 124: a heading row of the Graphics tab is -kHeading - group.
    constexpr int kHeading = 10;
    bool isHeading(int row) { return row <= -kHeading; }
    const char *groupName(int group)
    {
        static const char *en[] = {"", "", "Resolution & filtering", "Lighting & post", "Shadows", "Fog", "Effects & particles", "Distance & detail",
                                   "Performance cuts (not in any preset)", "GPU cuts (change the picture a little)",
                                   "Mac extras (not in any preset)"};
        static const char *pt[] = {"", "", "Resolução e filtro", "Luz e pós-processamento", "Sombras", "Névoa", "Efeitos e partículas", "Distância e detalhe",
                                   "Cortes de desempenho (fora das predefinições)", "Cortes de GPU (mudam um pouco a imagem)",
                                   "Extras do Mac (fora das predefinições)"};
        group = std::clamp(group, 0, 10);
        return portuguese() ? pt[group] : en[group];
    }
    const char *groupHelp(int group)
    {
        if (group == 8)
            return portuguese() ? "Cortes que mudam o ritmo da câmera ou das poses distantes: nenhuma predefinição liga estes; cada um só à mão."
                                : "Cuts that change the camera's or distant poses' timing: no preset turns these on; each only by hand.";
        if (group == 9) // (round GX3)
            return portuguese() ? "Cortes que poupam GPU nas lutas com colossos e mudam um pouco a imagem: nenhuma predefinição liga estes; compare cada um ligado e desligado."
                                : "Cuts that save GPU time in the colossus fights and change the picture a little: no preset turns these on; compare each on and off.";
        if (group == 10)
            return portuguese() ? "Recursos só do Mac que nenhuma predefinição liga. Os marcados (reiniciar) só valem depois de reiniciar o jogo."
                                : "Mac-only features no preset turns on. Those marked (restart) apply after the game restarts.";
        return portuguese() ? "Itens que a predefinição gráfica ajusta. Todos valem na hora (nenhum precisa reiniciar)."
                            : "Items the graphics preset sets. All apply at once (none needs a restart).";
    }

    // The list's items of a tuning tab.
    const std::vector<int> &tuningRows(int tab)
    {
        static std::vector<int> normal, dbg, quality;
        if (normal.empty() && dbg.empty())
        {
            const auto &items = native_renderer::tuningItems();
            for (int i = 0; i < static_cast<int>(items.size()); ++i)
                if (!items[i].quality)
                    (items[i].debug ? dbg : normal).push_back(i);
            // The Graphics tab by group, a heading before each (the preset alone first).
            for (int group = 1; group <= 10; ++group)
            {
                bool any = false;
                for (int i = 0; i < static_cast<int>(items.size()); ++i)
                    if (items[i].quality && items[i].group == group && native_renderer::tuningApplies(items[i])) // (Metal-only items not listed on the Vita)
                    {
                        if (!any && group > 1)
                            quality.push_back(-kHeading - group);
                        any = true;
                        quality.push_back(i);
                    }
            }
            for (int i = 0; i < static_cast<int>(items.size()); ++i)
                if (items[i].quality && (items[i].group < 1 || items[i].group > 10))
                    quality.push_back(i);
        }
        return tab == kDebugTab ? dbg : (tab == kQualityTab ? quality : normal);
    }

    bool isTuningTab(int tab) { return tab == kQualityTab || tab == kDebugTab; }

    int itemCount(int tab)
    {
        return isTuningTab(tab) ? static_cast<int>(tuningRows(tab).size()) + 1 : kTabs[tab].count;
    }

    // Row i of the current tuning tab -> the list's item (or -1: the reset
    // row; -kHeading - group: a heading).
    int tuningIndex(int i)
    {
        const auto &rows = tuningRows(g_tabNow);
        return i < static_cast<int>(rows.size()) ? rows[i] : -1;
    }

    const char *rendererLabel(int i)
    {
        const int k = tuningIndex(i);
        if (isHeading(k))
            return groupName(-k - kHeading);
        if (k < 0)
            return portuguese() ? "Restaurar padrões" : "Reset to defaults";
        const auto &item = native_renderer::tuningItems()[k];
        return portuguese() ? item.labelPt : item.label;
    }

    const char *rendererHelp(int i)
    {
        const int k = tuningIndex(i);
        if (isHeading(k))
            return groupHelp(-k - kHeading);
        if (k < 0)
            return portuguese() ? "Volta todos os ajustes do renderer aos valores padrão (a predefinição Alto)."
                                : "Puts every renderer adjustment back to its default (the High preset).";
        const auto &item = native_renderer::tuningItems()[k];
        if (!native_renderer::tuningApplies(item))
        {
            // Said first: it changes nothing on this renderer.
            static std::string text;
            text = std::string(portuguese() ? "Sem efeito no renderer " : "No effect on the ") + native_renderer::backendName() +
                   (portuguese() ? " em uso. " : " renderer in use. ") + (portuguese() ? item.helpPt : item.help);
            return text.c_str();
        }
        return portuguese() ? item.helpPt : item.help;
    }

    std::string rendererValue(int i)
    {
        const int k = tuningIndex(i);
        if (k < 0)
            return "";
        const auto &item = native_renderer::tuningItems()[k];
        std::string v = native_renderer::tuningValueText(item, portuguese());
        if (v == "On" || v == "Off")
            v = T(v.c_str());
        if (!native_renderer::tuningApplies(item)) // listed, but this renderer ignores it
            v += portuguese() ? (item.backends == 1 ? " (só Metal)" : " (só OpenGL)") : (item.backends == 1 ? " (Metal only)" : " (OpenGL only)");
        if (item.restart)
            v += portuguese() ? " (reiniciar)" : " (restart)";
        return v;
    }

    // Round UP1: the updater as the System tab shows it.
    std::string updateText()
    {
#if defined(__vita__)
        const bool pt = portuguese();
        switch (VitaUpdate_State())
        {
        case VU_IDLE: return T("X: check now");
        case VU_CHECKING: return T("Checking...");
        case VU_UPTODATE: return T("This is the latest version");
        case VU_NORELEASE: return T("No release yet");
        case VU_AVAILABLE:
            if (!VitaUpdate_CanInstall())
                return T("Needs Unsafe Homebrew");
            return std::string(pt ? "X: baixar a " : "X: download ") + VitaUpdate_NewVersion();
        case VU_DOWNLOADING:
        {
            long long done = 0, total = 0;
            VitaUpdate_Progress(&done, &total);
            return std::string(pt ? "Baixando " : "Downloading ") + std::to_string(total > 0 ? static_cast<int>(done * 100 / total) : 0) +
                   (pt ? "%  (X: cancelar)" : "%  (X: cancel)");
        }
        case VU_READY: return T(g_installArmed ? "Save first! X again: install" : "X: install and restart");
        case VU_ERROR: return T("Failed. X: try again");
        }
#endif
        return "";
    }

    // The update row's help: what went wrong, when something did.
    const char *itemHelp(const Item &item)
    {
#if defined(__vita__)
        if (item.id == kUpdate && VitaUpdate_State() == VU_ERROR)
            return T(VitaUpdate_Error()); // (the technical part is in update.log)
        if (item.id == kUpdate && VitaUpdate_State() == VU_AVAILABLE && !VitaUpdate_CanInstall())
            return T("Updates need \"Enable Unsafe Homebrew\" in Settings > HENkaku Settings.");
#endif
        return T(item.help);
    }

    std::string valueText(ItemId id)
    {
        switch (id)
        {
        case kExactAlpha: return T(g_settings.exactAlpha ? "On" : "Off");
        case kShowFps: return T(g_settings.showFps ? "On" : "Off");
        case kScreen:
        {
            static const char *modes[] = {"Fit (4:3)", "Stretch", "Sharp (whole scale)"};
            return T(modes[std::clamp(g_settings.screenMode.load(), 0, 2)]);
        }
        case kVolume:
        {
            const int v = g_settings.volume.load();
            return std::string(static_cast<size_t>(v), '|') + std::string(static_cast<size_t>(10 - v), '.') + "  " + std::to_string(v * 10) + "%";
        }
        case kLanguage: // round L1: the menu's and the game's text (game_text.h: 3.. the other languages)
        {
            const int v = g_settings.language.load();
            return v == 0 ? T("Automatic") : v == 1 ? std::string("Português") : game_text::settingName(v);
        }
        case kQuit: return g_quitArmed ? T("Press X again to quit") : "";
        case kUpdateCheck: return T(g_settings.updateCheck ? "On" : "Off");
        case kUpdate: return updateText();
        case kCpu500: return T(!g_settings.cpu500 ? "Off" : ps2x_cpu500_state() > 0 ? "On" : "On (refused: 444 MHz)");
        }
        return "";
    }

    // ---- Persistence --------------------------------------------------------

    double itemValue(const native_renderer::TuningItem &item)
    {
        const native_renderer::Tuning &t = native_renderer::tuning();
        if (item.toggle)
            return t.*item.toggle ? 1.0 : 0.0;
        if (item.mask) // hidden layers: 1 = hidden
            return ((t.*item.mask >> item.bit) & 1u) ? 1.0 : 0.0;
        if (item.number)
            return static_cast<double>(t.*item.number);
        return 0.0;
    }

    // Round VX1 (docs/vx1.md): the settings kept through a cut-off save. A console had settings.cfg at 0 bytes, so every option
    // was back at its default. Each save now ends with a mark, is on the card before it replaces the old file, and the old file
    // stays as settings.cfg.bak; load() takes the newest whole one. SOTC_SETTINGS_SAFE=0: as before.
    constexpr const char *kEndMark = "settings_end";
    bool settingsSafe()
    {
        static const bool on = [] { const char *e = std::getenv("SOTC_SETTINGS_SAFE"); return !(e && e[0] == '0'); }();
        return on;
    }

    // The keys of a settings file. 0: no file; 1: empty, or without its version line; 2: read, no end mark (written by an older
    // version, or cut off); 3: whole.
    int readSettings(const char *path, std::vector<KeptValue> &out)
    {
        out.clear();
        FILE *f = std::fopen(path, "r");
        if (!f)
            return 0;
        char key[64];
        float number = 0.0f;
        while (std::fscanf(f, " %63[^=]=%f", key, &number) == 2)
            out.push_back({key, static_cast<double>(number)});
        std::fclose(f);
        if (!findKept(out, "settings_version"))
            return 1;
        return findKept(out, kEndMark) ? 3 : 2;
    }

    void save()
    {
        const native_renderer::AbUserView player; // round GP2: the player's values, never an A/B's
        // Round M8: fopen("w") over the old file did not truncate it in
        // Vita3K (a shorter save kept the old file's tail). The settings are
        // written to a new file that then replaces the old one; the Vita's
        // rename refuses an existing target, so the old one goes first there
        // (load() takes the new file if a save stopped between the two).
        const std::string tmpPath = std::string(kSettingsPath) + ".new";
        std::remove(tmpPath.c_str());
        FILE *f = std::fopen(tmpPath.c_str(), "w");
        if (!f)
            return;
        std::fprintf(f, "settings_version=40\n"); // (round U1: 40, the language migration below)
        std::fprintf(f, "exact_alpha=%d\nshow_fps=%d\nscreen=%d\nvolume=%d\nlanguage=%d\n", g_settings.exactAlpha ? 1 : 0,
                     g_settings.showFps ? 1 : 0, g_settings.screenMode.load(), g_settings.volume.load(), g_settings.language.load());
        std::fprintf(f, "update_check=%d\n", g_settings.updateCheck ? 1 : 0); // round UP1
        {
            // Round M2: the Controls page's controller options and the subtitles (their defaults are the behaviour before M2)
            const pad_options::PadOptions &p = g_settings.pad;
            std::fprintf(f, "pad_dead_l=%d\npad_dead_r=%d\npad_outer_l=%d\npad_outer_r=%d\npad_anti_l=%d\npad_anti_r=%d\npad_curve_l=%d\npad_curve_r=%d\n",
                         p.left.dead, p.right.dead, p.left.outer, p.right.outer, p.left.anti, p.right.anti, p.left.curve, p.right.curve);
            std::fprintf(f, "cam_sens_x=%d\ncam_sens_y=%d\npad_swap_xo=%d\npad_swap_sticks=%d\npad_rear_touch=%d\n", p.camX, p.camY,
                         p.swapCrossCircle ? 1 : 0, p.swapSticks ? 1 : 0, p.rearTouch ? 1 : 0);
            for (int i = 0; i < pad_options::kMapped; ++i)
                std::fprintf(f, "pad_map_%d=%d\n", i, p.map[i]);
            std::fprintf(f, "subtitles=%d\nsubtitle_back=%d\n", g_settings.subtitles ? 1 : 0, g_settings.subtitleBack ? 1 : 0);
            // Round M3: the control mapping (0: the game's button), the touch zones, the gyro, the Game / Display pages' rows
            for (int a = 0; a < pad_options::kActions; ++a)
                std::fprintf(f, "bind_%s=%d\n", pad_options::actions()[a].key, p.bindings[a]);
            std::fprintf(f, "pad_front_touch=%d\ngyro_mode=%d\ngyro_sens=%d\ngyro_inv_x=%d\ngyro_inv_y=%d\ngyro_recentre=%d\ngyro_floor=%d\n",
                         p.frontTouch ? 1 : 0, p.gyroMode, p.gyroSens, p.gyroInvX ? 1 : 0, p.gyroInvY ? 1 : 0, p.gyroRecentre ? 1 : 0, p.gyroFloor);
            std::fprintf(f, "pause_on_suspend=%d\nskip_intro=%d\nfov=%d\n", g_settings.pauseOnSuspend ? 1 : 0, g_settings.skipIntro ? 1 : 0,
                         g_settings.fov.load());
            std::fprintf(f, "aspect=%d\nlanguage_chosen=%d\n", g_settings.aspect.load(), g_settings.languageChosen ? 1 : 0); // round U1
        }
        if (!g_cpu500FromEnv || g_cpu500Changed) // round A3
            std::fprintf(f, "cpu500=%d\n", g_settings.cpu500 ? 1 : 0);
        else if (const KeptValue *file = findKept(g_fileValues, "cpu500"))
            std::fprintf(f, "cpu500=%d\n", file->value != 0.0 ? 1 : 0);
        for (const native_renderer::TuningItem &item : native_renderer::tuningItems())
        {
            if (item.action)
                continue; // (the Debug group's "Mark": nothing to keep)
            double value = itemValue(item);
            // (Rounds 77 and 124 kept the file's own sac_* / preset values
            // under an A/B of them here; round GP2's AbUserView above shows
            // the player's values of every switch an A/B holds instead.)
            if (native_renderer::tuningFromEnv(item))
            {
                // Set by its variable at start: saved only once changed here.
                const KeptValue *start = findKept(g_startValues, item.key);
                if (start && start->value == value)
                {
                    const KeptValue *file = findKept(g_fileValues, item.key);
                    if (!file)
                        continue;
                    value = file->value;
                }
            }
            std::fprintf(f, "%s=%g\n", item.key, value);
        }
        if (settingsSafe())
        {
            std::fprintf(f, "%s=1\n", kEndMark);
            const bool written = !std::ferror(f) && std::fflush(f) == 0 && fsync(fileno(f)) == 0;
            if (std::fclose(f) != 0 || !written)
            {
                std::fprintf(stderr, "[settings] %s could not be written: the old file stays\n", tmpPath.c_str());
                std::remove(tmpPath.c_str());
                return;
            }
            // A whole file becomes the backup. One without the end mark (an older version's, or cut off) only where there is no
            // whole backup already; an empty one never.
            const std::string bakPath = std::string(kSettingsPath) + ".bak";
            std::vector<KeptValue> before, kept;
            const int had = readSettings(kSettingsPath, before);
            if (had == 3 || (had == 2 && readSettings(bakPath.c_str(), kept) != 3))
            {
                std::remove(bakPath.c_str());
                std::rename(kSettingsPath, bakPath.c_str());
            }
            else
                std::remove(kSettingsPath);
            std::rename(tmpPath.c_str(), kSettingsPath);
#if defined(__vita__)
            sceIoSync("ux0:", 0); // (the new names too, as the memory card's save does)
#endif
            return;
        }
        if (std::fclose(f) != 0)
            return;
        if (std::rename(tmpPath.c_str(), kSettingsPath) != 0)
        {
            std::remove(kSettingsPath);
            std::rename(tmpPath.c_str(), kSettingsPath);
        }
    }

    // Changes an item by +1/-1 (Cross and right = +1).
    void change(ItemId id, int dir)
    {
        switch (id)
        {
        case kExactAlpha: g_settings.exactAlpha = !g_settings.exactAlpha; break;
        case kShowFps: g_settings.showFps = !g_settings.showFps; break;
        case kScreen: g_settings.screenMode = (g_settings.screenMode + 3 + dir) % 3; break;
        case kVolume: g_settings.volume = std::clamp(g_settings.volume + dir, 0, 10); break;
        case kLanguage:
        {
            const int n = game_text::settingCount();
            g_settings.language = (g_settings.language + n + dir) % n;
            g_settings.languageChosen = true; // (round U1: a choice of the player's, kept over the migration)
            break;
        }
        case kUpdateCheck: g_settings.updateCheck = !g_settings.updateCheck; break;
        case kUpdate:
#if defined(__vita__)
            if (dir <= 0)
                return;
            switch (VitaUpdate_State())
            {
            case VU_IDLE:
            case VU_UPTODATE:
            case VU_NORELEASE: VitaUpdate_Check(); break;
            case VU_AVAILABLE:
                if (VitaUpdate_CanInstall())
                    VitaUpdate_Download();
                break;
            case VU_DOWNLOADING: VitaUpdate_Cancel(); break;
            case VU_READY:
                if (g_installArmed)
                    g_install = g_quit = true; // the same way out as "Quit game"; main() starts the installer last
                g_installArmed = true;
                break;
            case VU_ERROR:
                if (VitaUpdate_NewVersion()[0])
                    VitaUpdate_Download(); // (does nothing without a release to download)
                if (VitaUpdate_State() == VU_ERROR)
                    VitaUpdate_Check();
                break;
            case VU_CHECKING: break;
            }
#endif
            return;
        case kCpu500:
            g_settings.cpu500 = !g_settings.cpu500;
            g_cpu500Changed = true;
            ps2x_cpu500_set(g_settings.cpu500 ? 1 : 0); // (logs "[a3]" with the clock it got)
            break;
        case kQuit:
            if (dir > 0)
            {
                if (g_quitArmed)
                    g_quit = true;
                g_quitArmed = true;
            }
            return;
        }
        save();
    }

    // ---- Input --------------------------------------------------------------

    enum Button
    {
        kUp, kDown, kLeft, kRight, kCross, kCircle, kTriangle, kSquare, kL1, kR1, kSelect, kButtonCount
    };

    bool g_down[kButtonCount] = {};
    bool g_prev[kButtonCount] = {};

    void readButtons()
    {
        std::memcpy(g_prev, g_down, sizeof(g_down));
        std::memset(g_down, 0, sizeof(g_down));
        const int pad = 0;
        if (IsGamepadAvailable(pad))
        {
            // The stick as a d-pad with hysteresis: on past 0.6, off below
            // 0.4 (a stick resting near the threshold gave a press a frame).
            const float lx = GetGamepadAxisMovement(pad, GAMEPAD_AXIS_LEFT_X), ly = GetGamepadAxisMovement(pad, GAMEPAD_AXIS_LEFT_Y);
            auto stick = [](bool was, float v) { return v > (was ? 0.4f : 0.6f); };
            g_down[kUp] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_LEFT_FACE_UP) || stick(g_prev[kUp], -ly);
            g_down[kDown] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_LEFT_FACE_DOWN) || stick(g_prev[kDown], ly);
            g_down[kLeft] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_LEFT_FACE_LEFT) || stick(g_prev[kLeft], -lx);
            g_down[kRight] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_LEFT_FACE_RIGHT) || stick(g_prev[kRight], lx);
            g_down[kCross] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_RIGHT_FACE_DOWN);
            g_down[kCircle] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_RIGHT_FACE_RIGHT);
            g_down[kTriangle] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_RIGHT_FACE_UP);
            g_down[kSquare] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_RIGHT_FACE_LEFT);
            g_down[kL1] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_LEFT_TRIGGER_1);
            g_down[kR1] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_RIGHT_TRIGGER_1);
            g_down[kSelect] = IsGamepadButtonDown(pad, GAMEPAD_BUTTON_MIDDLE_LEFT);
        }
        // Round M1: a scripted run's presses (tests: the menu opened from the game's Options and moved in).
        if (const uint16_t s = ps2ScriptButtons())
        {
            g_down[kUp] |= (s & 0x0010u) != 0;
            g_down[kDown] |= (s & 0x0040u) != 0;
            g_down[kLeft] |= (s & 0x0080u) != 0;
            g_down[kRight] |= (s & 0x0020u) != 0;
            g_down[kCross] |= (s & 0x4000u) != 0;
            g_down[kCircle] |= (s & 0x2000u) != 0;
            g_down[kTriangle] |= (s & 0x1000u) != 0;
            g_down[kSquare] |= (s & 0x8000u) != 0;
            g_down[kL1] |= (s & 0x0400u) != 0;
            g_down[kR1] |= (s & 0x0800u) != 0;
            g_down[kSelect] |= (s & 0x0001u) != 0;
        }
        // Keyboard: arrows, Enter = Cross, Backspace = Circle, H = help, Q/E = tabs.
        g_down[kUp] |= IsKeyDown(KEY_UP);
        g_down[kDown] |= IsKeyDown(KEY_DOWN);
        g_down[kLeft] |= IsKeyDown(KEY_LEFT);
        g_down[kRight] |= IsKeyDown(KEY_RIGHT);
        g_down[kCross] |= IsKeyDown(KEY_ENTER);
        g_down[kCircle] |= IsKeyDown(KEY_BACKSPACE);
        g_down[kTriangle] |= IsKeyDown(KEY_H);
        g_down[kL1] |= IsKeyDown(KEY_Q);
        g_down[kR1] |= IsKeyDown(KEY_E);
    }

    bool pressed(Button b) { return g_down[b] && !g_prev[b]; }

    bool anyDown()
    {
        for (bool d : g_down)
            if (d)
                return true;
        return false;
    }

    bool g_fromGame = false; // round M1: opened from the game's Options screen

    void close()
    {
        if (g_fromGame)
            std::fprintf(stderr, "[m1] port settings closed: back to the game's Options screen\n");
        g_fromGame = false;
        g_open = false;
        g_help = false;
        g_quitArmed = false;
        g_holdBlock = true; // until the closing button is released
    }

    // ---- Drawing ----------------------------------------------------------------
    // Round L1: a text in a script the Vita's raylib font cannot draw (game_text::menuPicture: Cyrillic, CJK, Arabic,
    // Devanagari, Vietnamese, ...) is drawn from its picture, 40 px a line, scaled to the text size and tinted; any other
    // text is raylib's DrawText as before.
    struct MenuPicture
    {
        Texture2D texture{};
        bool have = false;
    };
    std::unordered_map<std::string, MenuPicture> g_menuPictures;
    int g_menuPicturesOf = -1;
    const MenuPicture &menuPicture(const char *text, bool wrapped)
    {
        const int generation = game_text::menuGeneration();
        if (generation != g_menuPicturesOf)
        {
            for (auto &kv : g_menuPictures)
                if (kv.second.have)
                    UnloadTexture(kv.second.texture);
            g_menuPictures.clear();
            g_menuPicturesOf = generation;
        }
        const std::string key = std::string(wrapped ? "w" : "l") + text;
        auto found = g_menuPictures.find(key);
        if (found != g_menuPictures.end())
            return found->second;
        MenuPicture &m = g_menuPictures[key];
        bool wide = false;
        for (const char *c = text; *c; ++c)
            wide |= static_cast<unsigned char>(*c) >= 0x80u;
        int w = 0, h = 0;
        std::vector<uint8_t> rgba;
        if (wide && game_text::menuPicture(text, wrapped, w, h, rgba))
        {
            Image image{rgba.data(), w, h, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8};
            m.texture = LoadTextureFromImage(image);
            m.have = m.texture.id != 0;
        }
        return m;
    }
    constexpr float kMenuPicturePx = 30.0f; // (tools/l1_render.swift kMenuPx)
    int menuWidth(const char *text, int size)
    {
        const MenuPicture &m = menuPicture(text, false);
        return m.have ? static_cast<int>(m.texture.width * size / kMenuPicturePx) : MeasureText(text, size);
    }
    void menuText(const char *text, int x, int y, int size, Color color)
    {
        const MenuPicture &m = menuPicture(text, false);
        if (!m.have)
        {
            DrawText(text, x, y, size, color);
            return;
        }
        const float k = size / kMenuPicturePx;
        DrawTexturePro(m.texture, Rectangle{0, 0, static_cast<float>(m.texture.width), static_cast<float>(m.texture.height)},
                       Rectangle{static_cast<float>(x), y - size * 0.22f, m.texture.width * k, m.texture.height * k}, Vector2{0, 0}, 0.0f, color);
    }
    // A help sentence's wrapped picture, fitted to maxWidth: the lines it takes (0: none).
    int menuWrapped(const char *text, int x, int y, int maxWidth, int size, Color color, int lineGap, bool draw)
    {
        const MenuPicture &m = menuPicture(text, true);
        if (!m.have)
            return 0;
        const float k = std::min(size / kMenuPicturePx, maxWidth / static_cast<float>(m.texture.width));
        if (draw)
            DrawTexturePro(m.texture, Rectangle{0, 0, static_cast<float>(m.texture.width), static_cast<float>(m.texture.height)},
                           Rectangle{static_cast<float>(x), y - size * 0.22f, m.texture.width * k, m.texture.height * k}, Vector2{0, 0}, 0.0f, color);
        return std::max(1, static_cast<int>(m.texture.height * k / (size + lineGap) + 0.5f));
    }

    // Draws `text` wrapped at maxWidth; returns the number of lines (none
    // drawn when `draw` is false).
    int drawWrapped(const char *text, int x, int y, int maxWidth, int size, Color color, int lineGap, bool draw = true)
    {
        if (const int pictured = menuWrapped(text, x, y, maxWidth, size, color, lineGap, draw))
            return pictured;
        std::string line, word;
        int lines = 0;
        auto flush = [&]
        {
            ++lines;
            if (draw)
                menuText(line.c_str(), x, y, size, color);
            y += size + lineGap;
            line.clear();
        };
        for (const char *p = text;; ++p)
        {
            if (*p == ' ' || *p == '\0')
            {
                const std::string candidate = line.empty() ? word : line + " " + word;
                if (!line.empty() && menuWidth(candidate.c_str(), size) > maxWidth)
                {
                    flush();
                    line = word;
                }
                else
                    line = candidate;
                word.clear();
                if (*p == '\0')
                    break;
            }
            else
                word += *p;
        }
        if (!line.empty())
            flush();
        return lines;
    }
}

Settings &settings() { return g_settings; }
void saveSettings() { save(); }

// Round M2: the options pages change the port's items with this menu's own code.
void changeItem(PortItem item, int dir)
{
    static const ItemId ids[] = {kExactAlpha, kShowFps, kScreen, kVolume, kLanguage, kCpu500, kUpdateCheck, kUpdate};
    change(ids[std::clamp(static_cast<int>(item), 0, 7)], dir);
}
bool cpu500Refused() { return g_settings.cpu500 && ps2x_cpu500_state() <= 0; }
UpdateView updateView()
{
    UpdateView v;
#if defined(__vita__)
    v.state = static_cast<int>(VitaUpdate_State());
    v.installable = VitaUpdate_CanInstall() != 0;
    v.version = VitaUpdate_NewVersion();
    v.armed = g_installArmed;
    v.error = VitaUpdate_Error();
    long long done = 0, total = 0;
    VitaUpdate_Progress(&done, &total);
    v.percent = total > 0 ? static_cast<int>(done * 100 / total) : 0;
#endif
    return v;
}

static void loadFile();

void load()
{
    loadFile();
    if (!u1On()) // (SOTC_U1=0: the left stick's defaults before U1 where the file has no value)
    {
        if (!findKept(g_fileValues, "pad_outer_l"))
            g_settings.pad.left.outer = 100;
        if (!findKept(g_fileValues, "pad_anti_l"))
            g_settings.pad.left.anti = 0;
    }
    if (g_languageMigrated) // (round U1: after loadFile has taken its start values: an env item is not saved as the player's)
        save();
    selectTwice(); // (round M1: its startup line)
    // Round A3: SOTC_CPU500=1 / 0 (env / env.txt) overrides the saved "CPU at 500 MHz" for this run; on, the clock is
    // asked for now (after InitWindow's 444; one "[a3]" line says what the CPU got). Nothing at all when off.
    if (const char *e = ps2_diag::env("SOTC_CPU500"))
    {
        g_cpu500FromEnv = true;
        g_settings.cpu500 = e[0] && e[0] != '0';
    }
    if (g_settings.cpu500)
        ps2x_cpu500_set(1);
#if defined(__vita__)
    ps2x_clock_log(); // (round PN1: the clock measured and logged once, vita_clock_log.cpp)
#endif
}

static void loadFile()
{
    if (const char *open = std::getenv("PS2X_SETTINGS_OPEN")) // development: open at start on tab N
    {
        g_open = true;
        g_tab = std::clamp(std::atoi(open), 0, kTabCount - 1);
    }
    struct StartValues
    {
        ~StartValues()
        {
            g_startValues.clear();
            for (const native_renderer::TuningItem &item : native_renderer::tuningItems())
                if (!item.action)
                    g_startValues.push_back({item.key, itemValue(item)});
        }
    } startValues; // taken when load() returns, whichever way
    g_fileValues.clear();
    if (settingsSafe())
    {
        // settings.cfg when it is whole; else the whole one of .new (a save stopped before the rename) and .bak (the save
        // before); else what settings.cfg has. An empty file with nothing to replace it is no file: the defaults.
        const int got = readSettings(kSettingsPath, g_fileValues);
        for (const char *end : {".new", ".bak"})
        {
            if (got == 3)
                break;
            const std::string path = std::string(kSettingsPath) + end;
            std::vector<KeptValue> other;
            const int have = readSettings(path.c_str(), other);
            // (settings.cfg without the end mark but with as many keys: an older version wrote it whole after the backup)
            if (have == 3 ? got == 2 && g_fileValues.size() + 1u >= other.size() : !(have == 2 && got < 2))
                continue;
            g_fileValues = other;
            std::fprintf(stderr, "[settings] %s is %s: %s used\n", kSettingsPath, got == 0 ? "missing" : got == 1 ? "empty or damaged" : "cut off",
                         path.c_str());
            break;
        }
        if (g_fileValues.empty())
        {
            if (got == 1)
                std::fprintf(stderr, "[settings] %s is empty and there is no backup: the defaults\n", kSettingsPath);
            return;
        }
    }
    FILE *f = settingsSafe() ? nullptr : std::fopen(kSettingsPath, "r");
    if (!f && !settingsSafe())
    {
        // Round M8: a save that stopped after removing the old file and
        // before the rename left only the new one (save()).
        const std::string tmpPath = std::string(kSettingsPath) + ".new";
        if (std::rename(tmpPath.c_str(), kSettingsPath) == 0)
            f = std::fopen(kSettingsPath, "r");
    }
    if (!f && !settingsSafe())
        return;
    char key[64];
    float number = 0.0f;
    while (f && std::fscanf(f, " %63[^=]=%f", key, &number) == 2)
        g_fileValues.push_back({key, static_cast<double>(number)});
    if (f)
        std::fclose(f);
    // A file from before round 24 (no settings_version) may hold a
    // measuring switch that came from env.txt, not from the player: the
    // subsystem profiler is not taken from it (it slows the game and keeps
    // the model draws' worker off).
    const bool old = !findKept(g_fileValues, "settings_version");
    if (old)
        std::fprintf(stderr, "[settings] %s is from before round 24: dbg_subsys_prof in it ignored\n", kSettingsPath);
    // Before round 37 the vertex fog's amount was 0.55, set by eye against
    // an emulated picture that had no GS fog; 1 is the game's own (measured
    // against the GS picture in round 37). A file from before keeps its other
    // values but takes the new fog default.
    const KeptValue *version = findKept(g_fileValues, "settings_version");
    const bool beforeExactFog = !version || version->value < 37.0;
    if (beforeExactFog)
        std::fprintf(stderr, "[settings] %s is from before round 37: fog_amount in it ignored (the game's own fog now)\n", kSettingsPath);
    // Round 38: Body shadows on by default on the Vita too (off there in
    // round 37 until measured): a file from before takes the new default.
    const bool beforeBodyShadows = !version || version->value < 38.0;
    if (beforeBodyShadows)
        std::fprintf(stderr, "[settings] %s is from before round 38: body_shadows in it ignored (on by default now)\n", kSettingsPath);
    // Round 124: the Graphics page's five presets (Off .. Max) under a new
    // key (gfx_preset); a file from before keeps every item's own value (the
    // preset shown is the one they match: the defaults are High), its
    // quality_preset (Low .. Ultra, 0 .. 3) is not read.
    const bool beforeGfxPresets = !version || version->value < 39.0;
    if (beforeGfxPresets)
        std::fprintf(stderr, "[settings] %s is from before round 124: its quality_preset is not read (gfx_preset Off..Max now), every item keeps its value\n",
                     kSettingsPath);
    for (const KeptValue &kv : g_fileValues)
    {
        const char *key = kv.key.c_str();
        const float number = static_cast<float>(kv.value);
        const int value = static_cast<int>(number);
        if (old && !std::strcmp(key, "dbg_subsys_prof"))
            continue;
        if (beforeExactFog && !std::strcmp(key, "fog_amount"))
            continue;
        if (beforeBodyShadows && !std::strcmp(key, "body_shadows"))
            continue;
        if (beforeGfxPresets && !std::strcmp(key, "quality_preset"))
            continue;
        if (native_renderer::tuningRestore(key, number))
            continue;
        if (!std::strcmp(key, "exact_alpha")) g_settings.exactAlpha = value != 0;
        else if (!std::strcmp(key, "show_fps")) g_settings.showFps = value != 0;
        else if (!std::strcmp(key, "screen")) g_settings.screenMode = std::clamp(value, 0, 2);
        else if (!std::strcmp(key, "volume")) g_settings.volume = std::clamp(value, 0, 10);
        else if (!std::strcmp(key, "language")) g_settings.language = std::clamp(value, 0, 64); // (round L1: game_text checks the range)
        else if (!std::strcmp(key, "cpu500")) g_settings.cpu500 = value != 0;
        else if (!std::strcmp(key, "update_check")) g_settings.updateCheck = value != 0;
        else if (!std::strncmp(key, "pad_", 4) || !std::strncmp(key, "cam_sens_", 9) || !std::strncmp(key, "subtitle", 8))
        {
            // Round M2: the Controls page and the subtitles
            pad_options::PadOptions &p = g_settings.pad;
            if (!std::strcmp(key, "pad_dead_l")) p.left.dead = std::clamp(value, 0, 50);
            else if (!std::strcmp(key, "pad_dead_r")) p.right.dead = std::clamp(value, 0, 50);
            else if (!std::strcmp(key, "pad_outer_l")) p.left.outer = std::clamp(value, 60, 100);
            else if (!std::strcmp(key, "pad_outer_r")) p.right.outer = std::clamp(value, 60, 100);
            else if (!std::strcmp(key, "pad_anti_l")) p.left.anti = std::clamp(value, 0, 40);
            else if (!std::strcmp(key, "pad_anti_r")) p.right.anti = std::clamp(value, 0, 40);
            else if (!std::strcmp(key, "pad_curve_l")) p.left.curve = std::clamp(value, 0, pad_options::kCurves - 1);
            else if (!std::strcmp(key, "pad_curve_r")) p.right.curve = std::clamp(value, 0, pad_options::kCurves - 1);
            else if (!std::strcmp(key, "pad_front_touch")) p.frontTouch = value != 0;
            else if (!std::strcmp(key, "cam_sens_x")) p.camX = std::clamp(value, 10, 300); // (round M3: 10-300)
            else if (!std::strcmp(key, "cam_sens_y")) p.camY = std::clamp(value, 10, 300);
            else if (!std::strcmp(key, "pad_swap_xo")) p.swapCrossCircle = value != 0;
            else if (!std::strcmp(key, "pad_swap_sticks")) p.swapSticks = value != 0;
            else if (!std::strcmp(key, "pad_rear_touch")) p.rearTouch = value != 0;
            else if (!std::strncmp(key, "pad_map_", 8))
            {
                const int i = std::atoi(key + 8);
                if (i >= 0 && i < pad_options::kMapped)
                    p.map[i] = std::clamp(value, 0, pad_options::kMapped - 1);
            }
            else if (!std::strcmp(key, "subtitles")) g_settings.subtitles = value != 0;
            else if (!std::strcmp(key, "subtitle_back")) g_settings.subtitleBack = value != 0;
        }
        else if (!std::strncmp(key, "bind_", 5) || !std::strncmp(key, "gyro_", 5))
        {
            // Round M3: the control mapping and the gyro
            pad_options::PadOptions &p = g_settings.pad;
            for (int a = 0; a < pad_options::kActions; ++a)
                if (!std::strcmp(key + 5, pad_options::actions()[a].key) && key[0] == 'b')
                {
                    const int c = pad_options::bindingControl(value);
                    p.bindings[a] = c > 0 && c < pad_options::kControls ? value & 0x3ff : 0;
                }
            if (!std::strcmp(key, "gyro_mode")) p.gyroMode = std::clamp(value, 0, pad_options::kGyroModes - 1);
            else if (!std::strcmp(key, "gyro_sens")) p.gyroSens = std::clamp(value, 10, 400);
            else if (!std::strcmp(key, "gyro_inv_x")) p.gyroInvX = value != 0;
            else if (!std::strcmp(key, "gyro_inv_y")) p.gyroInvY = value != 0;
            else if (!std::strcmp(key, "gyro_recentre")) p.gyroRecentre = value != 0;
            else if (!std::strcmp(key, "gyro_floor")) p.gyroFloor = std::clamp(value, 0, 20);
        }
        else if (!std::strcmp(key, "pause_on_suspend")) g_settings.pauseOnSuspend = value != 0;
        else if (!std::strcmp(key, "skip_intro")) g_settings.skipIntro = value != 0;
        else if (!std::strcmp(key, "fov")) g_settings.fov = std::clamp(value, 75, 130);
        else if (!std::strcmp(key, "aspect")) g_settings.aspect = std::clamp(value, 0, 1);
        else if (!std::strcmp(key, "language_chosen")) g_settings.languageChosen = value != 0;
    }
    // Round U1: a file from before settings_version 40 (0.3.0 and the test builds after it wrote 39) has no word of who
    // set its language: one at 1 (Portuguese) goes to Automatic (the Vita's system language, English when the game has no
    // text in it), which still gives Portuguese on a Vita set to Portuguese. The file is written again at once, so the boot
    // splash (which reads it itself) agrees.
    // Round U1: the left stick's Full range is the default now; a file from before 40 that holds the old defaults (outer 100,
    // anti 0: every file the M2 / M3 test builds wrote) takes the new one, as one without the keys (0.3.0's) does.
    if (u1On() && (!version || version->value < 40.0) && pad_options::rangeOf(g_settings.pad.left) == pad_options::kRangeClassic)
    {
        pad_options::setRange(g_settings.pad.left, pad_options::kRangeFull);
        std::fprintf(stderr, "[settings] %s is from before round U1: the left stick's range is now Full (outer %d %%, anti %d %%)\n", kSettingsPath,
                     pad_options::kFullOuter, pad_options::kFullAnti);
    }
    if (u1On() && (!version || version->value < 40.0) && g_settings.language.load() == 1 && !g_settings.languageChosen.load())
    {
        g_settings.language = 0;
        g_languageMigrated = true;
        std::fprintf(stderr, "[settings] %s is from before round U1: its language Portuguese (1) is now Automatic (0)\n", kSettingsPath);
    }
    if (old) // (written as the file of this round on its next save)
        g_fileValues.erase(std::remove_if(g_fileValues.begin(), g_fileValues.end(), [](const KeptValue &k) { return k.key == "dbg_subsys_prof"; }),
                           g_fileValues.end());
    // Round 107, testing (scripted runs cannot press the menu's buttons):
    // PS2X_SETTINGS_PRESS=<key>: that tuning item changed once as X on it
    // does in the menu, and the file saved the same way.
    if (const char *press = std::getenv("PS2X_SETTINGS_PRESS"))
        for (const native_renderer::TuningItem &item : native_renderer::tuningItems())
            if (!std::strcmp(item.key, press))
            {
                native_renderer::tuningStep(item, +1);
                save();
                std::fprintf(stderr, "[settings] PS2X_SETTINGS_PRESS: %s now %g, %s saved\n", press, itemValue(item), kSettingsPath);
            }
}

namespace
{
    std::mutex g_noticeMutex;
    std::string g_noticeText;
    double g_noticeUntil = 0.0;
}

void notice(const char *text, double seconds)
{
    std::lock_guard<std::mutex> lock(g_noticeMutex);
    g_noticeText = text ? text : "";
    g_noticeUntil = GetTime() + seconds;
}

bool isOpen() { return g_open; }
#if defined(PLATFORM_IOS)
extern "C" int ps2x_ios_get_show_fps(void)
{
    return g_settings.showFps.load(std::memory_order_relaxed) ? 1 : 0;
}
extern "C" void ps2x_ios_toggle_show_fps(void)
{
    const bool next = !g_settings.showFps.load(std::memory_order_relaxed);
    g_settings.showFps.store(next, std::memory_order_relaxed);
    g_iosSavePending.store(true, std::memory_order_release);
}
#endif
void gameOptionsFrame() { g_gameOptionsAt.store(nowMs(), std::memory_order_relaxed); }
// Within 250 ms of the game's last Options frame (the game thread can run at 15-20 fps; the line goes when the screen does).
bool gameOptionsShown() { return !g_open && nowMs() - g_gameOptionsAt.load(std::memory_order_relaxed) < 250; }
bool quitRequested() { return g_quit || play_state::restartRequested(); } // (round M3: the restart ends the loop the same way)
bool installRequested() { return g_install; }
bool inputBlocked()
{
#if defined(__vita__) && defined(PS2X_VITA_SDL2_SHIM)
    if (boot_splash::blocksInput())
        return true;
#endif
    return g_open || g_holdBlock;
}

namespace
{
    // Round UP1: the installer's report and a newer version found at start, each told once, in the notice line. The
    // check itself is on its own thread (vita_update.c); this only reads its state.
    void watchUpdates()
    {
#if defined(__vita__)
        static bool started = false, told = false;
        if (!started)
        {
            started = true;
            char version[32], error[256], detail[400];
            const int r = VitaUpdate_TakeInstallResult(version, sizeof(version), error, sizeof(error), detail, sizeof(detail));
            if (r > 0)
                notice((std::string(portuguese() ? "Atualizado para a versão " : "Updated to version ") + version).c_str(), 10.0);
            else if (r < 0)
                notice(T(error), 12.0);
            if (g_settings.updateCheck)
                VitaUpdate_CheckAtStart(kUpdateDelaySeconds);
            char v[16];
            if (VitaUpdate_TestValue("tab", v, sizeof(v))) // (tests, dev builds)
            {
                g_open = true;
                g_tab = std::clamp(std::atoi(v), 0, kTabCount - 1);
                g_item = VitaUpdate_TestValue("item", v, sizeof(v)) ? std::clamp(std::atoi(v), 0, std::max(itemCount(g_tab) - 1, 0)) : 0;
            }
        }
        {
            static char v[16];
            static const bool testAuto = VitaUpdate_TestValue("auto", v, sizeof(v)) && std::atoi(v) != 0;
            if (testAuto && VitaUpdate_State() == VU_AVAILABLE)
                VitaUpdate_Download();
            if (testAuto && VitaUpdate_State() == VU_READY)
                g_install = g_quit = true;
        }
        if (!told && VitaUpdate_State() == VU_AVAILABLE)
        {
            told = true;
            // (round M2: the Update row is on the game's Options screen, its Game category; M1's line with SOTC_M2=0)
            const char *where = options_pages::enabled() ? (portuguese() ? " disponível: Opções > Jogo > Atualização" : " is available: Options > Game > Update")
                                                         : (portuguese() ? " disponível: Opções > Ajustes do port, aba Sistema" : " is available: Options > Port settings, System tab");
            notice(((portuguese() ? "Versão " : "Version ") + std::string(VitaUpdate_NewVersion()) + where).c_str(), 12.0);
        }
        if (!g_open && !options_pages::shown()) // (round M2: the Game page's Update row arms it too)
            g_installArmed = false;
#endif
    }
}

void update()
{
    // Round GP2: while the menu is open it reads and changes the player's
    // values, never those an A/B (SOTC_AB_FLAG) holds for its windows.
    std::unique_ptr<native_renderer::AbUserView> player;
    if (g_open)
        player = std::make_unique<native_renderer::AbUserView>();
    // SOTC_AB_SAVE_TEST=<n> (debugging, round GP2): from the n-th menu update
    // (one a frame), at the first one where the particles are off (an A/B
    // window of `ptcl`): what the A/B holds, then settings.cfg saved and its
    // particles / preset lines read back ([abtest] lines): the file should
    // keep the player's particles=1.
    if (const char *e = ps2_diag::env("SOTC_AB_SAVE_TEST"))
    {
        static long calls = 0;
        static bool fired = false;
        if (++calls >= std::atol(e) && !fired && !native_renderer::tuning().particles)
        {
            fired = true;
            const native_renderer::Tuning live = native_renderer::tuning(), user = native_renderer::abUserTuning();
            std::fprintf(stderr, "[abtest] update %ld: live particles %d preset shown %s | player's particles %d preset %s\n", calls, live.particles ? 1 : 0,
                         native_renderer::presetName(native_renderer::matchingPreset(live)), user.particles ? 1 : 0,
                         native_renderer::presetName(native_renderer::matchingPreset(user)));
            {
                const native_renderer::AbUserView view;
                std::fprintf(stderr, "[abtest] in the menu's view: particles %d, preset shown %s\n", native_renderer::tuning().particles ? 1 : 0,
                             native_renderer::presetName(native_renderer::matchingPreset(native_renderer::tuning())));
            }
            save();
            std::fprintf(stderr, "[abtest] after the save: live particles %d\n", native_renderer::tuning().particles ? 1 : 0);
            if (FILE *f = std::fopen(kSettingsPath, "r"))
            {
                char line[128];
                while (std::fgets(line, sizeof line, f))
                    if (!std::strncmp(line, "particles=", 10) || !std::strncmp(line, "gfx_preset=", 11))
                        std::fprintf(stderr, "[abtest] settings.cfg: %s", line);
                std::fclose(f);
            }
        }
    }
    readButtons();
#if defined(PLATFORM_IOS)
    if (g_iosSavePending.exchange(false, std::memory_order_acq_rel))
        save();
#endif
    watchUpdates();
    if (g_holdBlock && !anyDown())
        g_holdBlock = false;

    if (!g_open)
    {
        bool open = IsKeyPressed(KEY_F1);
        // Round M1: Square on the game's Options screen (unused by the game there; the pad gives the game no Square
        // there, ps2_pad.cpp). Not Triangle: the game's Options screen takes it as Back.
        if (pressed(kSquare) && gameOptionsShown() && !g_holdBlock)
        {
            open = g_fromGame = true;
            std::fprintf(stderr, "[m1] port settings opened from the game's Options screen\n");
        }
        if (pressed(kSelect) && selectTwice())
        {
            const double now = GetTime();
            open |= g_lastSelect >= 0.0 && now - g_lastSelect < kDoubleTapSeconds;
            g_lastSelect = open ? -1.0 : now;
            if (open)
                std::fprintf(stderr, "[m1] port settings opened by Select x2 (SOTC_M1_SELECT2=1)\n");
        }
        if (open)
        {
            g_open = true;
            g_help = false;
            g_item = std::min(g_item, std::max(itemCount(g_tab) - 1, 0));
        }
        return;
    }

    if (IsKeyPressed(KEY_F1) || (pressed(kSelect) && selectTwice()))
    {
        close();
        return;
    }
    if (g_help)
    {
        if (pressed(kTriangle) || pressed(kCircle))
            g_help = false;
        return;
    }
    if (pressed(kCircle))
    {
        close();
        return;
    }
    const Tab &tab = kTabs[g_tab];
    if (pressed(kL1) || pressed(kR1))
    {
        g_tab = (g_tab + (pressed(kR1) ? 1 : kTabCount - 1)) % kTabCount;
        g_item = 0;
        g_quitArmed = false;
        return;
    }
    const int count = itemCount(g_tab);
    if (count == 0)
        return;
    if (pressed(kUp) || pressed(kDown))
    {
        g_item = (g_item + (pressed(kDown) ? 1 : count - 1)) % count;
        g_quitArmed = false;
        g_installArmed = false;
        // Round 124: over the Graphics tab's headings.
        g_tabNow = g_tab;
        for (int guard = 0; isTuningTab(g_tab) && isHeading(tuningIndex(g_item)) && guard < count; ++guard)
            g_item = (g_item + (pressed(kDown) ? 1 : count - 1)) % count;
    }
    if (isTuningTab(g_tab))
    {
        g_tabNow = g_tab;
        if (isHeading(tuningIndex(g_item)))
            return;
        int dir = (pressed(kCross) || pressed(kRight)) ? 1 : (pressed(kLeft) ? -1 : 0);
        {
            // An action (Mark this moment) fires once per press of X only:
            // not on left / right (the stick near its threshold toggled
            // kRight on and off: the console's count ran into the 70s), and
            // not again within 0.3 s.
            const int k = tuningIndex(g_item);
            if (k >= 0 && native_renderer::tuningItems()[k].action)
            {
                static double last = -1.0;
                const double now = GetTime();
                dir = (pressed(kCross) && (last < 0.0 || now - last >= 0.3)) ? 1 : 0;
                if (dir != 0)
                    last = now;
            }
        }
        if (dir != 0)
        {
            const int k = tuningIndex(g_item);
            if (k < 0)
                native_renderer::tuning() = native_renderer::defaultTuning();
            else
                native_renderer::tuningStep(native_renderer::tuningItems()[k], dir);
            save();
        }
        if (pressed(kTriangle))
            g_help = true;
        return;
    }
    const ItemId id = tab.items[g_item].id;
    if (pressed(kCross) || pressed(kRight))
        change(id, +1);
    else if (pressed(kLeft) && id != kQuit && id != kUpdate)
        change(id, -1);
    if (pressed(kTriangle))
        g_help = true;
}

void drawPerfOverlay(int screenWidth, int screenHeight)
{
    // The scene recorder's marker (Debug "Record scene"), top right.
    if (!g_open)
    {
        std::string text;
        {
            std::lock_guard<std::mutex> lock(g_noticeMutex);
            if (GetTime() < g_noticeUntil)
                text = g_noticeText;
        }
        if (!text.empty())
        {
            const int size = std::max(10, screenHeight / 34 / 2 * 2);
            const int w = menuWidth(text.c_str(), size) + 16, x = (screenWidth - w) / 2, y = 8;
            DrawRectangle(x, y, w, size + 8, Color{0, 0, 0, 170});
            menuText(text.c_str(), x + 8, y + 4, size, Color{255, 220, 90, 255});
        }
    }
    if (!g_open)
    {
        bool recording = false;
        const std::string rec = native_recorder::markerText(portuguese(), recording);
        if (!rec.empty())
        {
            const int size = std::max(10, screenHeight / 34 / 2 * 2);
            const int w = menuWidth(rec.c_str(), size) + size + 16, x = screenWidth - w - 8, y = 8;
            DrawRectangle(x, y, w, size + 8, Color{0, 0, 0, 170});
            const bool blink = recording && (static_cast<int>(GetTime() * 2.0) & 1) == 0;
            const int dot = size * 2 / 3;
            DrawRectangle(x + 6 + (size - dot) / 2, y + 4 + (size - dot) / 2, dot, dot, blink || !recording ? Color{230, 40, 40, 255} : Color{120, 20, 20, 255});
            menuText(rec.c_str(), x + size + 10, y + 4, size, Color{240, 240, 240, 255});
        }
    }
    if (!native_renderer::tuning().perfOverlay || g_open)
        return;
    native_renderer::PerfStats p;
    const bool pt = portuguese();
    const int size = std::max(10, screenHeight / 34 / 2 * 2); // 16 px on the Vita
    const int x = 8, y = 8, lineH = size + 3;
    const int graphW = native_renderer::PerfStats::kHistory * 2, graphH = size * 4;
    int boxW = std::max(graphW, size * 19) + 12;
    if (!native_renderer::perfSnapshot(p))
    {
        DrawRectangle(x, y, boxW, lineH + 8, Color{0, 0, 0, 170});
        menuText(pt ? "desempenho: esperando o jogo..." : "performance: waiting for the game...", x + 6, y + 4, size, Color{220, 220, 220, 255});
        return;
    }
    char l1[96], l2[96], l3[96];
    std::snprintf(l1, sizeof(l1), "%.1f fps  %.1f ms  %s %.0f", p.fps, p.frameMs, pt ? "pior" : "worst", p.worstMs);
    std::snprintf(l2, sizeof(l2), "%s %.1f  %s %.1f  %s %.1f", pt ? "jogo" : "game", p.gameMs, pt ? "ganchos" : "hooks", p.hooksMs, pt ? "espera" : "wait",
                  p.waitMs);
    std::snprintf(l3, sizeof(l3), "%s %.1f  present %.1f  draws %.0f", p.renderThread ? "render (thr)" : "render", p.renderMs, p.presentMs, p.draws);
    const int boxH = lineH * 3 + graphH + 14;
    for (const char *l : {l1, l2, l3})
        boxW = std::max(boxW, menuWidth(l, size) + 12);
    DrawRectangle(x, y, boxW, boxH, Color{0, 0, 0, 170});
    const Color good{120, 255, 120, 255}, mid{255, 210, 90, 255}, bad{255, 100, 90, 255}, text{225, 228, 230, 255};
    const Color headline = p.frameMs <= 34.0f ? good : (p.frameMs <= 50.0f ? mid : bad);
    menuText(l1, x + 6, y + 4, size, headline);
    menuText(l2, x + 6, y + 4 + lineH, size, text);
    menuText(l3, x + 6, y + 4 + lineH * 2, size, text);
    // The last 120 frames, 0 to 100 ms; the line at 33 ms (30 fps), the dim one at 50.
    const int gx = x + 6, gy = y + 8 + lineH * 3, gh = graphH - 4;
    auto yOf = [&](float ms) { return gy + gh - static_cast<int>(std::min(ms, 100.0f) / 100.0f * static_cast<float>(gh)); };
    for (int i = 0; i < native_renderer::PerfStats::kHistory; ++i)
    {
        const float ms = p.history[i];
        if (ms <= 0.0f)
            continue;
        const int top = yOf(ms);
        DrawRectangle(gx + i * 2, top, 2, gy + gh - top, ms <= 34.0f ? good : (ms <= 50.0f ? mid : bad));
    }
    DrawRectangle(gx, yOf(33.3f), graphW, 1, Color{255, 255, 255, 140});
    DrawRectangle(gx, yOf(50.0f), graphW, 1, Color{255, 255, 255, 60});
    (void)screenWidth;
}

namespace
{
    // Round M1: the "Port settings" line over the game's Options screen: the Square button's sign and the label, at the
    // bottom left (the game's own button legend is at the bottom right), white with a shadow like the game's text.
    void drawGameOptionsLine(int screenWidth, int screenHeight)
    {
        const int size = std::max(10, screenHeight / 27 / 2 * 2);
        const char *label = T("Port settings");
        const int w = menuWidth(label, size);
        const int icon = size, gap = size / 2, pad = size / 2;
        // (Fit: inside the 4:3 picture, not on the bar beside it.)
#if defined(PLATFORM_IOS)
        const int wideW = static_cast<int>(screenHeight * ps2x_ios_wide_aspect());
        const int bar = g_settings.screenMode.load() == kScreenFit ? std::max(0, (screenWidth - (u1On() && g_pictureWide.load() ? wideW : screenHeight * 4 / 3)) / 2) : 0;
#else
        const int bar = g_settings.screenMode.load() == kScreenFit ? std::max(0, (screenWidth - (u1On() && g_pictureWide.load() ? screenHeight * 16 / 9 : screenHeight * 4 / 3)) / 2) : 0;
#endif
        const int x = bar + size * 2, y = screenHeight - size * 7 / 2; // (level with the game's legend, above the FPS line)
        DrawRectangle(x - pad, y - pad, icon + gap + w + 2 * pad, size + 2 * pad, Color{0, 0, 0, 120});
        const Color pink{232, 150, 205, 255}, white{235, 235, 235, 255}, shadow{0, 0, 0, 200};
        // The sign as four bars (the Vita's raylib has rectangles and text only): the Square button's pink outline.
        const int stroke = std::max(2, size / 8), side = size - 4, sx = x + (icon - side) / 2, sy = y + 2;
        DrawRectangle(sx, sy, side, stroke, pink);
        DrawRectangle(sx, sy + side - stroke, side, stroke, pink);
        DrawRectangle(sx, sy, stroke, side, pink);
        DrawRectangle(sx + side - stroke, sy, stroke, side, pink);
        menuText(label, x + icon + gap + 1, y + 1, size, shadow);
        menuText(label, x + icon + gap, y, size, white);
    }
}

void draw(int screenWidth, int screenHeight)
{
    if (!g_open)
    {
        if (gameOptionsShown()) // (round M1; only with SOTC_M2=0: the game tells the port nothing else then)
            drawGameOptionsLine(screenWidth, screenHeight);
        if (options_pages::shown()) // round M2: the port's options pages over the game's Options screen
            options_pages::draw(screenWidth, screenHeight);
        return;
    }
    const native_renderer::AbUserView player; // round GP2 (see update)
    const int size = std::max(10, screenHeight / 27 / 2 * 2); // ~20 px on the Vita
    const int small = std::max(10, size * 4 / 5);
    const int pad = size;
    const int boxW = std::min(screenWidth - 2 * pad, size * 34);
    const int boxH = std::min(screenHeight - 2 * pad, size * 20);
    const int boxX = (screenWidth - boxW) / 2, boxY = (screenHeight - boxH) / 2;
    const Color panel{12, 14, 18, 230}, line{70, 80, 90, 255}, text{225, 228, 230, 255}, dim{150, 156, 162, 255},
        accent{232, 196, 120, 255}, highlight{255, 255, 255, 28};

    DrawRectangle(0, 0, screenWidth, screenHeight, Color{0, 0, 0, 110});
    DrawRectangle(boxX, boxY, boxW, boxH, panel);
    DrawRectangle(boxX, boxY, boxW, 2, accent);
    menuText(T("SETTINGS"), boxX + pad, boxY + pad * 2 / 3, size, accent);

    // Tabs (smaller when they do not fit the box)
    int tabX = boxX + pad;
    const int tabY = boxY + pad * 2;
    int tabSize = size, tabGap = size * 3 / 2;
    {
        int total = 0;
        for (int i = 0; i < kTabCount; ++i)
            total += menuWidth(T(kTabs[i].label), size) + tabGap;
        if (total > boxW - 2 * pad)
        {
            tabGap = size;
            total = 0;
            for (int i = 0; i < kTabCount; ++i)
                total += menuWidth(T(kTabs[i].label), size) + tabGap;
            if (total > boxW - 2 * pad)
                tabSize = small;
        }
    }
    for (int i = 0; i < kTabCount; ++i)
    {
        const char *label = T(kTabs[i].label);
        const int w = menuWidth(label, tabSize);
        if (i == g_tab)
            DrawRectangle(tabX - size / 3, tabY + size + size / 4, w + size * 2 / 3, 2, accent);
        menuText(label, tabX, tabY, tabSize, i == g_tab ? text : dim);
        tabX += w + tabGap;
    }
    DrawRectangle(boxX + pad, tabY + size * 3 / 2 + 2, boxW - 2 * pad, 1, line);

    const Tab &tab = kTabs[g_tab];
    const int listY = tabY + size * 2 + size / 2;
    const int helpY = boxY + boxH - size * 5;
    const bool renderer = isTuningTab(g_tab);
    g_tabNow = g_tab;
    if (g_help && itemCount(g_tab) > 0)
    {
        menuText(renderer ? rendererLabel(g_item) : T(tab.items[g_item].label), boxX + pad, listY, size, accent);
        drawWrapped(renderer ? rendererHelp(g_item) : itemHelp(tab.items[g_item]), boxX + pad, listY + size * 2, boxW - 2 * pad, small, text, small / 2);
        menuText(T("Triangle / O: back"), boxX + pad, boxY + boxH - size * 3 / 2, small, dim);
        return;
    }
    if (itemCount(g_tab) == 0)
    {
        int y = listY;
        // Round UP1: the port's name, version and author; what it is built with, small, at the end.
        menuText("Shadow of the Colossus", boxX + pad, y, size * 3 / 2, text);
        y += size * 2;
        menuText((std::string(portuguese() ? "versão " : "version ") + ps2xPortVersionFull()).c_str(), boxX + pad, y, size, accent);
        y += size * 3 / 2;
        menuText(T("port by HenryKun55, made with love"), boxX + pad, y, size, text);
        y += size * 5 / 2;
        for (const char *l : {"Shadow of the Colossus (c) Sony Interactive Entertainment.", "Not affiliated with Sony. Needs your own copy of the game.",
                              "Free software (GPL v3): github.com/HenryKun55/celosia"})
        {
            menuText(T(l), boxX + pad, y, small, text);
            y += small * 3 / 2;
        }
        menuText(T("Uses code from PS2Recomp (GPL v3). Thanks to the sotc-pc project."), boxX + pad, y + small / 2, small, dim);
    }
    else
    {
        // Scrolls when the list is longer than the box (the Renderer tab).
        const int count = itemCount(g_tab);
        const int rows = std::max(1, (helpY - size - listY) / (size * 3 / 2));
        const int first = std::clamp(g_item - rows + 1, 0, std::max(0, count - rows));
        for (int i = first; i < count && i < first + rows; ++i)
        {
            const int y = listY + (i - first) * size * 3 / 2;
            if (renderer && isHeading(tuningIndex(i)))
            {
                // Round 124: a group's heading (not selectable).
                menuText(rendererLabel(i), boxX + pad / 2, y + (size - small) / 2, small, accent);
                DrawRectangle(boxX + pad / 2, y + size + size / 8, boxW - pad, 1, line);
                continue;
            }
            if (i == g_item)
                DrawRectangle(boxX + pad / 2, y - size / 4, boxW - pad, size * 3 / 2, highlight);
            menuText(renderer ? rendererLabel(i) : T(tab.items[i].label), boxX + pad, y, size, i == g_item ? text : dim);
            const std::string value = renderer ? rendererValue(i) : valueText(tab.items[i].id);
            menuText(value.c_str(), boxX + boxW * 11 / 20, y, size, i == g_item ? accent : dim);
        }
        if (first > 0)
            menuText("^", boxX + boxW - pad, listY, small, dim);
        if (first + rows < count)
            menuText("v", boxX + boxW - pad, listY + (rows - 1) * size * 3 / 2, small, dim);
        DrawRectangle(boxX + pad, helpY - size / 2, boxW - 2 * pad, 1, line);
        // The help in the space above the controls line, smaller when long.
        const char *help = renderer ? rendererHelp(g_item) : itemHelp(tab.items[g_item]);
        const int helpRoom = boxY + boxH - size * 3 / 2 - helpY;
        int helpSize = small;
        while (helpSize > 10 && drawWrapped(help, 0, 0, boxW - 2 * pad, helpSize, dim, helpSize / 3, false) * (helpSize + helpSize / 3) > helpRoom)
            helpSize -= 2;
        drawWrapped(help, boxX + pad, helpY, boxW - 2 * pad, helpSize, dim, helpSize / 3);
    }
    menuText(T("L/R: tab   D-pad: choose   X: change   Triangle: help   O: close"), boxX + pad, boxY + boxH - size * 3 / 2, small, dim);
}
}
