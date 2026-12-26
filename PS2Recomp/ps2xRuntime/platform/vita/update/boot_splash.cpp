#include "boot_splash.h"

#include "raylib.h"
#include "vita_update.h"
#include "../../../include/runtime/port_version.h"
#include "../../../include/runtime/ps2_diag.h"
#include "../../../include/runtime/options_pages.h"
#include "../../../include/runtime/game_text.h"

#include <png.h>
#include <vitaGL.h>
#include <psp2/apputil.h>
#include <psp2/ctrl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/system_param.h>

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <unordered_map>
#include <string>
#include <vector>

std::recursive_mutex &ps2xVitaGlMutex();                                                                                    // raylib_vita.cpp
uint16_t ps2ScriptButtons(); // ps2_pad.cpp (round M1): PS2X_INPUT_SCRIPT's held buttons, PS2 masks (round L2: the offer's answer)
extern "C" void vglCeloMemStats(size_t *used, size_t *spillBytes, size_t *spillCount, size_t *spillTotal, size_t *spillPeak); // celosia.patch (round 34)

// Round AS1 (docs/decomp_as1.md): the boot splash, animated, and the update notes on a screen of their own.
//
// The splash (the user's spec, build/agent-scratch/art-final/README.txt "ANIMATED SPLASH", and their changes of 2026-12-08):
// it continues the system's picture without a seam. sce_sys/pic0.png (shown from the bubble tap) is the middle 960x544 of
// app0:splash/bg.png (998x566, the poster pushed in by 1.04), same palette and pixels; the first frame draws bg.png 1:1 there.
// Then the push-in eases from 1.04 to 1.00 over 3 s (bg.png shrunk to the screen at the end); over 0.6-2.2 s the logo
// (app0:splash/logo.png: four levels of blur one under the other) fades in from 4 px of blur to sharp and settles 12 px
// upwards (ease-out cubic). Then it holds, and fades out to black (0.6 s, ease-in) when the game has its first picture (from
// 2.5 s on) or at 2.9 s at the latest: 3.5 s at most. No text on it. Made by tools/make_vita_splash.py; without them, the
// still pic0.png holds and fades out the same way.
//
// The notes (version, what is new, the update news, the author): after the splash, only when there is something to tell: the
// first start of this version (ux0:data/celosia/notes_seen.txt holds the last one shown) or a newer release found by the update
// check that was not told yet. They wait for X / O / START or 8 s, then fade out; the game's controls are held meanwhile.
//
// The game runs behind them all the time: its frames are drawn under them, and shown once they are over.
namespace boot_splash
{
namespace
{
    constexpr int kW = 960, kH = 544;
    enum State
    {
        kOff,
        kLoading,
        kReady, // the poster is in memory
        kShown,
        kDone,
    };
    std::atomic<int> g_state{kOff};
    uint64_t g_firstShownUs = 0;
    std::atomic<uint32_t> g_loadUs{0};

    // A picture put together on the loader thread, uploaded at a frame (inside BeginDrawing / EndDrawing).
    struct Picture
    {
        std::vector<uint32_t> pixels; // RGBA (straight alpha)
        int w = 0, h = 0;
        Texture2D texture{};
        void upload()
        {
            if (!pixels.empty())
                texture = LoadTextureFromImage(Image{pixels.data(), w, h, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8});
            std::vector<uint32_t>().swap(pixels);
        }
        void unload()
        {
            if (texture.id)
                UnloadTexture(texture);
            texture = Texture2D{};
            std::vector<uint32_t>().swap(pixels);
        }
    };

    // A picture the loader makes after the poster (the logo, the notes): who frees it if the splash ends first is settled by
    // this state (the loader's compare-exchange against end()'s exchange).
    struct Later
    {
        enum
        {
            kLoading,
            kReady,     // pixels
            kFailed,    // (or not wanted)
            kUploaded,  // texture
            kAbandoned, // end() ran while the loader made it: the loader frees it
        };
        Picture picture;
        std::atomic<int> state{kLoading};
        void done(bool ok) // the loader
        {
            int expected = kLoading;
            if (!state.compare_exchange_strong(expected, ok ? kReady : kFailed, std::memory_order_acq_rel) || !ok)
                std::vector<uint32_t>().swap(picture.pixels);
        }
        bool uploaded() // under the GL lock
        {
            int s = state.load(std::memory_order_acquire);
            if (s == kReady)
            {
                picture.upload();
                state.store(s = kUploaded, std::memory_order_release);
            }
            return s == kUploaded;
        }
        void release() // end()
        {
            if (state.exchange(kAbandoned, std::memory_order_acq_rel) != kLoading)
                picture.unload();
        }
    };

    constexpr int kLevels = 4, kPad = 12, kLogoW = 430;
    constexpr float kBlur[kLevels] = {4.0f, 2.0f, 1.0f, 0.0f};
    constexpr float kLogoX = 265.0f, kLogoY = 26.0f, kRise = 12.0f;
    // bg.png: the poster at the first frame's push-in (1.04), so that the first frame is its middle 960x544 at 1:1 (= pic0.png).
    constexpr int kBgW = 998, kBgH = 566;
    constexpr float kZoomStart = 1.04f;
    // The timeline, on the splash's own clock (us).
    constexpr uint64_t kZoomUs = 3000000, kOutEarliestUs = 2500000, kOutLatestUs = 2900000, kFadeOutUs = 600000;
    constexpr uint64_t kNotesInUs = 300000, kNotesWaitUs = 8000000, kNotesOutUs = 400000;
    // A picture every other refresh (30 a second) from the main thread while the boot goes on (frameDue / present). Once the
    // game's own (still empty) frames come from the render thread, they carry it: the main thread then only fills a gap longer
    // than kGapUs (its pictures took the GL lock and the swap from the render thread while the game started: A/B, the game's
    // first own picture about 0.3 s later).
    constexpr uint64_t kFrameUs = 29000, kGapUs = 100000;
    // The clock moves at most this much between two pictures: a busy moment of the boot slows it, never makes it jump (the main
    // thread is busy for about 0.6 s at the native renderer's init). Above kGapUs, so that the game's uneven first frames keep
    // it on time (at 50 ms it fell 1 s behind in 4.3 s on screen, Vita3K).
    constexpr uint64_t kMaxStepUs = 120000;

    Picture g_bg; // the poster without the logo (or pic0.png: the still splash, kLogo not used)
    // The poster is a GL texture of its own (drawn opaque through the shim's GL-name path), so that its filter can be
    // chosen: nearest while the clock stands at 0 (a texel to a pixel exactly: the first picture is pic0.png's pixels),
    // bilinear once the push-in moves.
    GLuint g_bgName = 0;
    bool g_bgNearest = false;
    Later g_logo, g_notes;
    bool g_animated = false;     // (the loader, before kReady)
    bool g_notesWanted = false;  // (the loader, before g_notes is done)
    std::string g_notesWhy;      // (the same)
    std::string g_seenLine;      // what notes_seen.txt gets once the notes are shown
    std::atomic<bool> g_renderThreadShows{false};
    SceUID g_mainThread = -1; // (begin() runs on the main thread)
    std::atomic<uint64_t> g_lastDrawUs{0};
    std::atomic<bool> g_blockInput{false};

    enum Phase
    {
        kIntro,
        kFadeOut,
        kWaitNotes, // black until the notes are made (the loader is late)
        kNotes,
        kOffer, // round L2: the first start's offer of the Vita's language's pack
        kOver,
    };
    // Under the GL lock (draw() runs between BeginDrawing and EndDrawing).
    std::atomic<int> g_phase{kIntro};
    uint64_t g_clockUs = 0, g_phaseUs = 0, g_readyClockUs = 0;
    bool g_gameReady = false, g_notesClosing = false, g_buttonArmed = false;
    uint32_t g_frames = 0, g_longestGapUs = 0;

#pragma pack(push, 1)
    struct Glyph
    {
        uint16_t w, h;
        int16_t x, y;
        uint16_t advance;
        uint32_t offset;
    };
#pragma pack(pop)
    struct Font
    {
        Glyph glyph[224];
        std::vector<uint8_t> bits;
        int lineHeight = 0;

        bool load(const char *path)
        {
            FILE *f = std::fopen(path, "rb");
            if (!f)
                return false;
            uint8_t head[8];
            uint32_t size = 0;
            bool ok = std::fread(head, 1, 8, f) == 8 && !std::memcmp(head, "VBF1", 4) && std::fread(glyph, sizeof(Glyph), 224, f) == 224 &&
                      std::fread(&size, 4, 1, f) == 1 && size < 1024u * 1024u;
            if (ok)
            {
                bits.resize(size);
                ok = std::fread(bits.data(), 1, size, f) == size;
            }
            std::fclose(f);
            lineHeight = ok ? head[4] | head[5] << 8 : 0;
            return ok;
        }
        int width(const std::string &latin1) const
        {
            int w = 0;
            for (const char c : latin1)
                if (static_cast<uint8_t>(c) >= 32)
                    w += glyph[static_cast<uint8_t>(c) - 32].advance;
            return w;
        }
    };

    // Colour c at alpha a (0-255) over d (straight alpha).
    void blend(uint32_t &d, uint32_t c, int a)
    {
        const int da = static_cast<int>(d >> 24), keep = da * (255 - a) / 255, oa = a + keep;
        uint32_t out = static_cast<uint32_t>(oa) << 24;
        if (oa)
            for (int s = 0; s < 24; s += 8)
                out |= static_cast<uint32_t>(((c >> s & 0xFF) * a + (d >> s & 0xFF) * keep) / oa) << s;
        d = out;
    }

    void text(Picture &p, const Font &font, int x, int y, const std::string &latin1, uint32_t colour)
    {
        for (const char ch : latin1)
        {
            const uint8_t c = static_cast<uint8_t>(ch);
            if (c < 32)
                continue;
            const Glyph &g = font.glyph[c - 32];
            for (int gy = 0; gy < g.h; ++gy)
                for (int gx = 0; gx < g.w; ++gx)
                {
                    const int px = x + g.x + gx, py = y + g.y + gy, a = font.bits[g.offset + gy * g.w + gx];
                    if (a && px >= 0 && px < p.w && py >= 0 && py < p.h)
                        blend(p.pixels[py * p.w + px], colour, a);
                }
            x += g.advance;
        }
    }

    // Lines of at most `width` pixels, broken at spaces.
    std::vector<std::string> wrap(const Font &font, const std::string &latin1, int width)
    {
        std::vector<std::string> lines;
        std::string line, word;
        auto flush = [&]()
        {
            if (word.empty())
                return;
            const std::string joined = line.empty() ? word : line + " " + word;
            if (!line.empty() && font.width(joined) > width)
            {
                lines.push_back(line);
                line = word;
            }
            else
                line = joined;
            word.clear();
        };
        for (const char c : latin1)
        {
            if (c == ' ')
                flush();
            else
                word += c;
        }
        flush();
        if (!line.empty())
            lines.push_back(line);
        return lines;
    }

    // UTF-8 (as the notes file is written) to the font's Latin-1; what Latin-1 lacks becomes '?'.
    std::string latin1(const std::string &utf8)
    {
        std::string out;
        for (size_t i = 0; i < utf8.size(); ++i)
        {
            const uint8_t c = static_cast<uint8_t>(utf8[i]);
            if (c < 0x80)
                out += static_cast<char>(c);
            else if ((c & 0xE0) == 0xC0 && i + 1 < utf8.size())
            {
                const unsigned code = (c & 0x1Fu) << 6 | (static_cast<uint8_t>(utf8[++i]) & 0x3Fu);
                out += code < 0x100 ? static_cast<char>(code) : '?';
            }
            else if ((c & 0xC0) != 0x80)
                out += '?';
        }
        return out;
    }

    // A number in the player's settings (settings.cfg is read by the menu later, once the window is up).
    int setting(const char *key, int fallback)
    {
        int value = fallback;
        if (FILE *f = std::fopen("ux0:data/celosia/settings.cfg", "r"))
        {
            char line[128];
            const size_t n = std::strlen(key);
            while (std::fgets(line, sizeof(line), f))
                if (!std::strncmp(line, key, n) && line[n] == '=')
                    value = std::atoi(line + n + 1);
            std::fclose(f);
        }
        return value;
    }

    bool portuguese()
    {
        int choice = setting("language", 0);
        // (round U1, docs/u1.md: a file from before settings_version 40 with Portuguese (1) not picked on a page reads as
        // Automatic, as host_menu's load() migrates it)
        if (choice == 1 && setting("settings_version", 0) < 40 && setting("language_chosen", 0) == 0)
            choice = 0;
        if (choice != 0)
            return choice == 1;
        SceAppUtilInitParam init{};
        SceAppUtilBootParam boot{};
        sceAppUtilInit(&init, &boot);
        int lang = 0;
        sceAppUtilSystemParamGetInt(SCE_SYSTEM_PARAM_ID_LANG, &lang);
        return lang == SCE_SYSTEM_PARAM_LANG_PORTUGUESE_PT || lang == SCE_SYSTEM_PARAM_LANG_PORTUGUESE_BR;
    }

    // A PNG as RGBA into p, if it is `width` wide (and `height` high, or a whole number of `height` rows when rows > 1).
    bool loadPng(const char *path, Picture &p, int width, int height, int rows = 1)
    {
        png_image image;
        std::memset(&image, 0, sizeof(image));
        image.version = PNG_IMAGE_VERSION;
        if (!png_image_begin_read_from_file(&image, path))
            return false;
        bool ok = static_cast<int>(image.width) == width &&
                  (rows == 1 ? static_cast<int>(image.height) == height : image.height > 0 && image.height % rows == 0);
        if (ok)
        {
            image.format = PNG_FORMAT_RGBA;
            p.w = static_cast<int>(image.width);
            p.h = static_cast<int>(image.height);
            p.pixels.resize(static_cast<size_t>(p.w) * p.h);
            ok = png_image_finish_read(&image, nullptr, p.pixels.data(), p.w * 4, nullptr) != 0;
        }
        png_image_free(&image);
        if (!ok)
            std::vector<uint32_t>().swap(p.pixels);
        return ok;
    }

    constexpr const char *kSeenPath = "ux0:data/celosia/notes_seen.txt";

    // app0:notes/whatsnew.txt: "[en]" / "[pt]" sections, one paragraph a line, '#' lines skipped.
    std::vector<std::string> whatsNew(bool pt)
    {
        std::vector<std::string> out;
        if (FILE *f = std::fopen("app0:notes/whatsnew.txt", "r"))
        {
            char line[512];
            bool mine = false;
            while (std::fgets(line, sizeof(line), f))
            {
                std::string s(line);
                while (!s.empty() && (s.back() == '\n' || s.back() == '\r'))
                    s.pop_back();
                if (s.empty() || s[0] == '#')
                    continue;
                if (s[0] == '[')
                {
                    mine = s == (pt ? "[pt]" : "[en]");
                    continue;
                }
                if (mine)
                    out.push_back(latin1(s));
            }
            std::fclose(f);
        }
        return out;
    }

    // The notes screen, if there is something to tell: a picture as wide as the screen, as high as its text (clear around
    // the letters), drawn centred over black.
    bool makeNotes()
    {
        char seenVersion[64] = "", seenNewer[64] = "", known[32] = "";
        if (FILE *f = std::fopen(kSeenPath, "r"))
        {
            if (std::fgets(seenVersion, sizeof(seenVersion), f))
                std::fgets(seenNewer, sizeof(seenNewer), f);
            std::fclose(f);
        }
        for (char *s : {seenVersion, seenNewer})
            s[std::strcspn(s, "\r\n")] = 0;
        const bool newer = VitaUpdate_KnownNewer(known, sizeof(known)) && std::strcmp(known, seenNewer) != 0;
        const bool firstStart = std::strcmp(seenVersion, ps2xPortVersion()) != 0;
        if (!newer && !firstStart)
            return false;
        g_notesWhy = std::string(firstStart ? "the first start of version " : "") + (firstStart ? ps2xPortVersion() : "") +
                     (firstStart && newer ? ", and " : "") + (newer ? std::string("version ") + known + " found" : "");
        g_seenLine = std::string(ps2xPortVersion()) + "\n" + known + "\n";
        Font font;
        if (!font.load("app0:font/boot.font"))
            return false;
        const bool pt = portuguese();
        constexpr uint32_t kText = 0xFFF2F2F2u, kDim = 0xFFB8B4AEu, kAccent = 0xFF78CDFFu; // ABGR
        struct Row
        {
            std::string text;
            uint32_t colour;
            int gapBefore;
        };
        std::vector<Row> rows;
        rows.push_back({"Shadow of the Colossus for PS Vita", kText, 0});
        rows.push_back({std::string(pt ? "vers\xE3o " : "version ") + ps2xPortVersionFull(), kDim, 0});
        if (newer)
            rows.push_back({std::string(pt ? "Vers\xE3o " : "Version ") + known +
                                (options_pages::enabled() // (round M2: the Update row is in the game's Options, Game category)
                                     ? (pt ? " dispon\xEDvel: Op\xE7\xF5" "es > Jogo > Atualiza\xE7\xE3o" : " is available: Options > Game > Update")
                                     : (pt ? " dispon\xEDvel: Op\xE7\xF5" "es > Ajustes do port, aba Sistema" : " is available: Options > Port settings, System tab")),
                            kAccent, 1});
        if (firstStart)
        {
            const std::vector<std::string> notes = whatsNew(pt);
            if (!notes.empty())
                rows.push_back({pt ? "Novidades" : "What's new", kText, 1});
            for (const std::string &paragraph : notes)
                for (const std::string &line : wrap(font, paragraph, kW - 2 * 80))
                    rows.push_back({line, kDim, 0});
        }
        if (!newer)
            rows.push_back({setting("update_check", 1) == 0 ? (pt ? "A busca por atualiza\xE7\xF5"
                                                                    "es est\xE1 desligada"
                                                                  : "The update check is off")
                                                            : (pt ? "Atualiza\xE7\xF5"
                                                                    "es: verificadas com o jogo j\xE1 rodando"
                                                                  : "Updates are checked once the game is running"),
                            kDim, 1});
        rows.push_back({pt ? "port por HenryKun55, feito com carinho" : "port by HenryKun55, made with love", kAccent, 1});
        rows.push_back({pt ? "X: continuar" : "X: continue", kDim, 2});
        const int line = font.lineHeight, gap = line / 2;
        int height = 0;
        for (const Row &r : rows)
            height += r.gapBefore * gap + line;
        height = std::min(height + line / 2, kH);
        Picture &p = g_notes.picture;
        p.w = kW;
        p.h = height;
        p.pixels.assign(static_cast<size_t>(p.w) * p.h, 0x00000000u);
        int y = line / 4;
        for (const Row &r : rows)
        {
            y += r.gapBefore * gap;
            text(p, font, (kW - font.width(r.text)) / 2, y, r.text, r.colour);
            y += line;
        }
        return true;
    }

    // ---- Round L2 (docs/l2.md): the first start's offer of the Vita's language's pack -------------------------------------
    // The VPK carries English only. When the language setting is Automatic, the Vita's language has a translation and its pack
    // is not in ux0:data/celosia/lang/, the splash asks once (after the notes): X downloads it from this version's release,
    // O is "not now" (English stays; the Language row still offers it). The words are that language's own (lang/offer/<code>.bin
    // pictures, game_text::offerPicture) with an English line under them in the boot font (Latin-1). The game runs behind,
    // its controls held; the pack, once it lands, is taken in by the game at once (game_text::textGeneration).
    void setPhase(int phase, const char *why);
    void drawPoster(float sx, float sy, float zoom, unsigned char shade);
    float part(uint64_t from, uint64_t length);
    float ease(float t);
    unsigned char byte(float v);

    bool g_offerWanted = false; // (the loader, before g_notes is done)
    std::string g_offerCode;    // (the same)
    Font g_offerFont;           // the boot font, for the English lines
    std::unordered_map<std::string, Picture> g_offerPics; // the prompts' pictures (the loader's pixels, uploaded when drawn)
    Picture g_offerText;        // the English lines, redrawn when they change
    std::string g_offerTextNow;
    int g_offerState = 0;       // 0 asking, 1 downloading, 2 landed, 3 failed, 4 closing
    uint64_t g_offerStateUs = 0;
    bool g_offerArmed = false;
    constexpr uint64_t kOfferWaitUs = 30000000, kOfferInUs = 300000, kOfferOutUs = 400000, kOfferLandedUs = 1500000;
    const char *kOfferKeys[] = {"@name", "@dl:A translation in your language is available.", "@dl:X: download", "@dl:O: not now",
                                "@dl:Downloading", "@dl:Installed", "@dl:The download failed.", "@dl:No Wi-Fi or no internet.",
                                "@dl:No pack for it in this release.", "@dl:Or copy it by hand:", "@dl:X: continue"};

    // (the loader)
    bool makeOffer()
    {
        int choice = setting("language", 0);
        if (choice == 1 && setting("settings_version", 0) < 40 && setting("language_chosen", 0) == 0)
            choice = 0; // (round U1's migration, as portuguese())
        std::string code;
        if (!game_text::bootOffer(choice, code) || !g_offerFont.load("app0:font/boot.font"))
            return false;
        g_offerCode = code;
        for (const char *key : kOfferKeys)
        {
            int w = 0, h = 0;
            std::vector<uint8_t> rgba;
            Picture &p = g_offerPics[key];
            if (game_text::offerPicture(code, key, w, h, rgba) && w > 0 && h > 0)
            {
                p.w = w, p.h = h;
                p.pixels.resize(static_cast<size_t>(w) * h);
                std::memcpy(p.pixels.data(), rgba.data(), p.pixels.size() * 4u);
            }
        }
        std::fprintf(stderr, "[l2] the first start: the Vita's language %s has no pack: offering it\n", code.c_str());
        return true;
    }

    void overOrOffer(const char *why)
    {
        if (g_offerWanted && !g_offerCode.empty())
        {
            g_offerState = 0;
            g_offerStateUs = g_clockUs;
            g_offerArmed = false;
            setPhase(kOffer, (std::string(why) + "; the offer of the " + g_offerCode + " pack").c_str());
        }
        else
            setPhase(kOver, (std::string(why) + ": over").c_str());
    }

    void offerTo(int state, const char *answer)
    {
        if (state == 1 || (state == 4 && g_offerState == 0))
            game_text::bootOfferDone(g_offerCode, answer); // (asked once: the answer is kept)
        else
            std::fprintf(stderr, "[l2] the first start's offer: %s\n", answer);
        g_offerState = state;
        g_offerStateUs = g_clockUs;
    }

    // X / O from the pad or the test input script (PS2 masks)
    uint32_t offerButtons()
    {
        SceCtrlData pad{};
        uint32_t b = 0;
        if (sceCtrlPeekBufferPositive(0, &pad, 1) >= 0)
            b = (pad.buttons & SCE_CTRL_CROSS ? 1u : 0u) | (pad.buttons & SCE_CTRL_CIRCLE ? 2u : 0u);
        const uint16_t s = ps2ScriptButtons();
        b |= ((s & 0x4000u) ? 1u : 0u) | ((s & 0x2000u) ? 2u : 0u);
        // Tests: SOTC_L2_OFFER=x | o (env.txt) presses that button 3 s after the offer (and a failure) came up, held 0.2 s:
        // a way to answer it that does not depend on the input script's clock (docs/l2.md, section 5).
        static const char *drive = std::getenv("SOTC_L2_OFFER");
        if (drive && (g_offerState == 0 || g_offerState == 3))
        {
            const uint64_t in = g_clockUs - g_offerStateUs;
            if (in >= 3000000u && in < 3200000u)
                b |= drive[0] == 'x' ? 1u : drive[0] == 'o' ? 2u : 0u;
        }
        return b;
    }

    void stepOffer()
    {
        const uint32_t held = offerButtons();
        if (!held)
            g_offerArmed = true; // (a button already held when it came does not answer it)
        const bool ready = part(g_offerStateUs, kOfferInUs) >= 1.0f;
        const bool x = g_offerArmed && ready && (held & 1u), o = g_offerArmed && ready && (held & 2u);
        if (x || o)
            g_offerArmed = false;
        const uint64_t in = g_clockUs - g_offerStateUs;
        switch (g_offerState)
        {
        case 0:
            if (x)
            {
                if (game_text::downloadPack(g_offerCode))
                    offerTo(1, "download");
                else
                {
                    game_text::bootOfferDone(g_offerCode, "download refused (one under way)");
                    g_offerState = 3, g_offerStateUs = g_clockUs;
                }
            }
            else if (o)
                offerTo(4, "not now");
            else if (in >= kOfferWaitUs)
                offerTo(4, "no answer in 30 s: not now");
            break;
        case 1:
        {
            const game_text::PackView pk = game_text::pack(g_offerCode);
            if (pk.state == 2)
                offerTo(2, "the pack landed");
            else if (pk.state == 3)
                offerTo(3, ("the download failed: " + pk.error).c_str());
            else if (o)
                offerTo(4, "closed while downloading (it goes on)");
            break;
        }
        case 2:
            if (in >= kOfferLandedUs || x || o)
                offerTo(4, "closed after the pack landed");
            break;
        case 3:
            if (x || o)
                offerTo(4, "closed after the failure");
            break;
        default:
            if (in >= kOfferOutUs)
                setPhase(kOver, "the offer faded out: over");
            break;
        }
    }

    float offerInk(const std::string &key, float size)
    {
        const auto it = g_offerPics.find(key);
        return it == g_offerPics.end() || !it->second.w ? 0.0f : (it->second.w - 14) * size / 34.0f;
    }
    // A prompt's picture centred on cx, its letters' top near y (960 x 544 units), at most maxW wide.
    void offerPic(const std::string &key, float cx, float y, float size, float sx, float sy, unsigned char alpha, float maxW = 900.0f)
    {
        const auto it = g_offerPics.find(key);
        if (it == g_offerPics.end() || !it->second.w)
            return;
        Picture &p = it->second;
        if (!p.texture.id)
            p.upload();
        float sc = size / 34.0f;
        const float ink = (p.w - 14) * sc;
        if (ink > maxW)
            sc *= maxW / ink;
        const float x = cx - (p.w - 14) * sc / 2 - 7 * sc;
        DrawTexturePro(p.texture, Rectangle{0, 0, static_cast<float>(p.w), static_cast<float>(p.h)},
                       Rectangle{x * sx, (y - 7 * sc) * sy, p.w * sc * sx, p.h * sc * sy}, Vector2{0, 0}, 0.0f, Color{255, 255, 255, alpha});
    }
    // The English lines (the boot font), as a picture remade when they change.
    void offerEnglish(const std::vector<std::string> &lines, float y, float sx, float sy, unsigned char alpha)
    {
        std::string all;
        for (const std::string &l : lines)
            all += l + "\n";
        if (all != g_offerTextNow)
        {
            g_offerTextNow = all;
            g_offerText.unload();
            const int line = g_offerFont.lineHeight;
            g_offerText.w = kW;
            g_offerText.h = std::max(1, line * static_cast<int>(lines.size()));
            g_offerText.pixels.assign(static_cast<size_t>(g_offerText.w) * g_offerText.h, 0u);
            for (size_t i = 0; i < lines.size(); ++i)
            {
                const std::string l = latin1(lines[i]);
                text(g_offerText, g_offerFont, (kW - g_offerFont.width(l)) / 2, static_cast<int>(i) * line, l, 0xFFB8B4AEu);
            }
            g_offerText.upload();
        }
        if (g_offerText.texture.id)
            DrawTexturePro(g_offerText.texture, Rectangle{0, 0, static_cast<float>(g_offerText.w), static_cast<float>(g_offerText.h)},
                           Rectangle{0, y * sy, kW * sx, g_offerText.h * sy}, Vector2{0, 0}, 0.0f, Color{255, 255, 255, alpha});
    }

    void drawOffer(float sx, float sy)
    {
        const float shown = g_offerState == 4 ? 1.0f - ease(part(g_offerStateUs, kOfferOutUs))
                                              : (g_offerState == 0 ? ease(part(g_offerStateUs, kOfferInUs)) : 1.0f);
        drawPoster(sx, sy, 1.0f, byte(0.25f * shown));
        const unsigned char a = byte(shown);
        const game_text::PackView pk = game_text::pack(g_offerCode);
        const std::string name = pk.english.empty() ? g_offerCode : pk.english;
        char size[32] = "";
        if (pk.bytes > 0)
            std::snprintf(size, sizeof(size), " (%.1f MB)", static_cast<double>(pk.bytes) / (1024.0 * 1024.0));
        offerPic("@name", 480, 112, 34, sx, sy, a);
        const int st = g_offerState == 4 ? (pk.state == 1 ? 1 : pk.state == 2 ? 2 : pk.state == 3 ? 3 : 0) : g_offerState;
        switch (st)
        {
        case 0:
        {
            offerPic("@dl:A translation in your language is available.", 480, 178, 24, sx, sy, a);
            const float gap = 70.0f, wy = offerInk("@dl:X: download", 24), wn = offerInk("@dl:O: not now", 24);
            const float x0 = 480 - (wy + gap + wn) / 2;
            offerPic("@dl:X: download", x0 + wy / 2, 290, 24, sx, sy, a);
            offerPic("@dl:O: not now", x0 + wy + gap + wn / 2, 290, 24, sx, sy, a);
            offerEnglish({"A " + name + " translation is available" + size + ".", "X: download   O: not now (English stays)"}, 214, sx, sy, a);
            break;
        }
        case 1:
        {
            const int pc = pk.percent;
            offerPic("@dl:Downloading", 480, 200, 26, sx, sy, a);
            offerEnglish({"Downloading the " + name + " pack: " + std::to_string(pc) + "%", "O: continue in the background"}, 250, sx, sy, a);
            DrawRectangle(static_cast<int>(330 * sx), static_cast<int>(320 * sy), static_cast<int>(300 * sx), static_cast<int>(4 * sy), Color{90, 90, 90, a});
            DrawRectangle(static_cast<int>(330 * sx), static_cast<int>(320 * sy), static_cast<int>(3 * pc * sx), static_cast<int>(4 * sy), Color{255, 255, 255, a});
            break;
        }
        case 2:
            offerPic("@dl:Installed", 480, 210, 26, sx, sy, a);
            offerEnglish({"The " + name + " pack is installed."}, 262, sx, sy, a);
            break;
        default:
            offerPic(pk.noNetwork ? "@dl:No Wi-Fi or no internet." : pk.notInRelease ? "@dl:No pack for it in this release." : "@dl:The download failed.",
                     480, 172, 24, sx, sy, a);
            offerPic("@dl:Or copy it by hand:", 480, 222, 22, sx, sy, a);
            offerEnglish({pk.error.empty() ? std::string("The download failed.") : pk.error, "Or copy it by hand:",
                          "lang-" + g_offerCode + ".bin (from the release) to ux0:data/celosia/lang/"},
                         262, sx, sy, a);
            offerPic("@dl:X: continue", 480, 378, 22, sx, sy, a);
            break;
        }
    }

    int loader(SceSize, void *)
    {
        const uint64_t t0 = sceKernelGetProcessTimeWide();
        SceIoStat logoStat{};
        g_animated = sceIoGetstat("app0:splash/logo.png", &logoStat) >= 0 && loadPng("app0:splash/bg.png", g_bg, kBgW, kBgH);
        if (!g_animated && !loadPng("app0:sce_sys/pic0.png", g_bg, kW, kH))
        {
            g_bg.w = kW; // (a package without either: a dark picture)
            g_bg.h = kH;
            g_bg.pixels.assign(kW * kH, 0xFF141210u);
        }
        g_loadUs.store(static_cast<uint32_t>(sceKernelGetProcessTimeWide() - t0), std::memory_order_relaxed);
        g_state.store(kReady, std::memory_order_release);
        g_logo.done(g_animated && loadPng("app0:splash/logo.png", g_logo.picture, kLogoW + 2 * kPad, 0, kLevels));
        g_offerWanted = makeOffer(); // (round L2: before the notes are marked done: their state carries it to draw())
        g_notesWanted = makeNotes();
        g_notes.done(g_notesWanted);
        return sceKernelExitDeleteThread(0);
    }

    // What vitaGL's pools hold by their own count (celosia.patch), in KB.
    unsigned gpuUsedKb()
    {
        size_t used[VGL_MEM_ALL] = {}, spill = 0, spills = 0, spillTotal = 0, spillPeak = 0;
        vglCeloMemStats(used, &spill, &spills, &spillTotal, &spillPeak);
        size_t sum = spill;
        for (const size_t u : used)
            sum += u;
        return static_cast<unsigned>(sum / 1024u);
    }

    // Uploads the poster the first time (inside BeginDrawing / EndDrawing).
    bool upload()
    {
        if (g_state.load(std::memory_order_acquire) == kReady)
        {
            const unsigned before = gpuUsedKb();
            glGenTextures(1, &g_bgName);
            glBindTexture(GL_TEXTURE_2D, g_bgName);
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, g_bg.w, g_bg.h, 0, GL_RGBA, GL_UNSIGNED_BYTE, g_bg.pixels.data());
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
            std::vector<uint32_t>().swap(g_bg.pixels);
            g_firstShownUs = sceKernelGetProcessTimeWide();
            std::fprintf(stderr, "[splash] shown at %u ms (poster read in %u ms; %s; GPU pools %u -> %u KB)\n",
                         static_cast<unsigned>(g_firstShownUs / 1000u), static_cast<unsigned>(g_loadUs.load(std::memory_order_relaxed) / 1000u),
                         g_animated ? "animated" : "still", before, gpuUsedKb());
            g_state.store(kShown, std::memory_order_release);
        }
        return g_state.load(std::memory_order_relaxed) == kShown;
    }

    float ease(float t) { return 1.0f - (1.0f - t) * (1.0f - t) * (1.0f - t); }
    float clamp01(float v) { return v < 0.0f ? 0.0f : v > 1.0f ? 1.0f : v; }
    unsigned char byte(float v) { return static_cast<unsigned char>(clamp01(v) * 255.0f + 0.5f); }
    float part(uint64_t from, uint64_t length) { return clamp01(static_cast<float>(g_clockUs - std::min(g_clockUs, from)) / length); }

    void setPhase(int phase, const char *why)
    {
        g_phase.store(phase, std::memory_order_release);
        g_phaseUs = g_clockUs;
        g_blockInput.store(phase == kNotes || phase == kOffer, std::memory_order_release);
        std::fprintf(stderr, "[splash] %u ms: %s\n", static_cast<unsigned>(g_clockUs / 1000u), why);
    }

    // The poster pushed in by `zoom` (1.04: bg.png's middle at 1:1, exactly pic0.png; 1.00: all of it, the old pic0's framing),
    // at `shade` (255: as it is). The still splash (pic0.png, 960x544) is drawn as it is.
    void drawPoster(float sx, float sy, float zoom, unsigned char shade)
    {
        float srcW = static_cast<float>(g_bg.w), srcH = static_cast<float>(g_bg.h);
        if (g_animated)
        {
            srcW = std::min(srcW, kW * kZoomStart / zoom);
            srcH = std::min(srcH, kH * kZoomStart / zoom);
        }
        const bool nearest = g_clockUs == 0 || !g_animated; // (a texel to a pixel)
        if (nearest != g_bgNearest)
        {
            glBindTexture(GL_TEXTURE_2D, g_bgName);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, nearest ? GL_NEAREST : GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, nearest ? GL_NEAREST : GL_LINEAR);
            g_bgNearest = nearest;
        }
        DrawTexturePro(Texture2D{static_cast<unsigned int>(g_bgName) | 0x80000000u, g_bg.w, g_bg.h, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8},
                       Rectangle{(g_bg.w - srcW) * 0.5f, (g_bg.h - srcH) * 0.5f, srcW, srcH}, Rectangle{0, 0, kW * sx, kH * sy}, Vector2{0, 0}, 0.0f,
                       Color{shade, shade, shade, 255});
    }

    // The poster and the logo at the splash's clock, `dark` (0-1) of the way to black.
    void drawSplash(float sx, float sy, float dark)
    {
        const float t = static_cast<float>(g_clockUs) / kZoomUs;
        const float zoom = kZoomStart - (kZoomStart - 1.0f) * ease(clamp01(t));
        drawPoster(sx, sy, zoom, byte(1.0f - dark));
        // The logo: 0.6-2.2 s, from 4 px of blur to sharp, 12 px lower to its place. Between two levels of blur, the blurrier
        // one at alpha a(1-w) and the sharper over it at a*w / (1 - a(1-w)): a solid part of the logo then has alpha a.
        const float a = ease(clamp01((t - 0.2f) / 0.53f));
        if (a > 0.0f && g_logo.uploaded())
        {
            const float blur = (1.0f - a) * kBlur[0];
            int i = 0;
            while (i < kLevels - 2 && blur < kBlur[i + 1])
                ++i;
            const float w = clamp01((kBlur[i] - blur) / (kBlur[i] - kBlur[i + 1]));
            const float under = a * (1.0f - w), over = under < 1.0f ? clamp01(a * w / (1.0f - under)) : 1.0f;
            const Picture &logo = g_logo.picture;
            const float cell = static_cast<float>(logo.h / kLevels), cellW = static_cast<float>(logo.w);
            const Rectangle dst{(kLogoX - kPad) * sx, (kLogoY + kRise * (1.0f - a) - kPad) * sy, cellW * sx, cell * sy};
            const unsigned char shade = byte(1.0f - dark);
            if (under > 0.0f)
                DrawTexturePro(logo.texture, Rectangle{0, cell * i, cellW, cell}, dst, Vector2{0, 0}, 0.0f, Color{shade, shade, shade, byte(under)});
            if (over > 0.0f)
                DrawTexturePro(logo.texture, Rectangle{0, cell * (i + 1), cellW, cell}, dst, Vector2{0, 0}, 0.0f, Color{shade, shade, shade, byte(over)});
        }
    }

    bool buttonDown()
    {
        SceCtrlData pad{};
        if (sceCtrlPeekBufferPositive(0, &pad, 1) < 0)
            return false;
        return (pad.buttons & (SCE_CTRL_CROSS | SCE_CTRL_CIRCLE | SCE_CTRL_START)) != 0;
    }

    void finish(); // (end() without the caller's check)

    // One picture of the sequence. Returns false once it is over (nothing drawn: the game's picture shows).
    bool drawSequence(int screenWidth, int screenHeight, bool gameReady)
    {
        const uint64_t now = sceKernelGetProcessTimeWide();
        const uint64_t last = g_lastDrawUs.load(std::memory_order_relaxed);
        if (last && now > last)
        {
            const uint64_t gap = now - last;
            // SOTC_AS1_HOLD=<ms> (debug, compiled out of a release build): the clock stands at 0 that long, so that a
            // recording holds the first frame (to compare it with the system's picture).
            static const uint64_t holdUs = [] { const char *e = ps2_diag::env("SOTC_AS1_HOLD"); return e ? std::strtoull(e, nullptr, 10) * 1000u : 0u; }();
            if (now - g_firstShownUs >= holdUs)
                g_clockUs += std::min(gap, kMaxStepUs);
            g_longestGapUs = std::max(g_longestGapUs, static_cast<uint32_t>(std::min<uint64_t>(gap, 0xFFFFFFFFu)));
        }
        g_lastDrawUs.store(now, std::memory_order_relaxed);
        ++g_frames;
        if (gameReady && !g_gameReady)
        {
            g_gameReady = true;
            g_readyClockUs = g_clockUs;
            std::fprintf(stderr, "[splash] %u ms: the game has its first picture (drawn under the splash until it is over)\n",
                         static_cast<unsigned>(g_clockUs / 1000u));
        }
        const float sx = static_cast<float>(screenWidth) / kW, sy = static_cast<float>(screenHeight) / kH;
        switch (g_phase.load(std::memory_order_relaxed))
        {
        case kIntro:
            if (g_clockUs >= kOutLatestUs || (g_gameReady && g_clockUs >= kOutEarliestUs))
                setPhase(kFadeOut, g_gameReady ? "fades out (the game is ready)" : "fades out (its time is up; the game is not ready yet)");
            break;
        case kFadeOut:
            if (part(g_phaseUs, kFadeOutUs) >= 1.0f)
            {
                const int notes = g_notes.state.load(std::memory_order_acquire);
                if (notes == Later::kLoading)
                    setPhase(kWaitNotes, "faded out; the notes are not made yet");
                else if (notes == Later::kReady || notes == Later::kUploaded)
                    setPhase(kNotes, ("the notes: " + g_notesWhy).c_str());
                else
                    overOrOffer("faded out");
            }
            break;
        case kWaitNotes:
        {
            const int notes = g_notes.state.load(std::memory_order_acquire);
            if (notes == Later::kReady || notes == Later::kUploaded)
                setPhase(kNotes, ("the notes: " + g_notesWhy).c_str());
            else if (notes != Later::kLoading)
                overOrOffer("no notes");
            break;
        }
        case kNotes:
            if (!g_notesClosing)
            {
                const bool down = buttonDown();
                if (!down)
                    g_buttonArmed = true; // (a button already held when they came does not close them)
                const bool pressed = down && g_buttonArmed && part(g_phaseUs, kNotesInUs) >= 1.0f;
                if (pressed || g_clockUs - g_phaseUs >= kNotesWaitUs)
                {
                    std::fprintf(stderr, "[splash] %u ms: the notes close (%s)\n", static_cast<unsigned>(g_clockUs / 1000u), pressed ? "a button" : "8 s");
                    g_notesClosing = true;
                    g_phaseUs = g_clockUs;
                    if (FILE *f = std::fopen(kSeenPath, "w"))
                    {
                        std::fputs(g_seenLine.c_str(), f);
                        std::fclose(f);
                    }
                }
            }
            else if (part(g_phaseUs, kNotesOutUs) >= 1.0f)
                overOrOffer("the notes faded out");
            break;
        case kOffer:
            stepOffer();
            break;
        default:
            break;
        }
        switch (g_phase.load(std::memory_order_relaxed))
        {
        case kIntro:
            drawSplash(sx, sy, 0.0f);
            return true;
        case kFadeOut:
        {
            const float u = part(g_phaseUs, kFadeOutUs);
            drawSplash(sx, sy, u * u * u); // ease-in
            return true;
        }
        case kWaitNotes:
            DrawRectangle(0, 0, screenWidth, screenHeight, BLACK);
            return true;
        case kOffer:
            drawOffer(sx, sy);
            return true;
        case kNotes:
        {
            const float shown = g_notesClosing ? 1.0f - ease(part(g_phaseUs, kNotesOutUs)) : ease(part(g_phaseUs, kNotesInUs));
            drawPoster(sx, sy, 1.0f, byte(0.25f * shown)); // the poster at a quarter of its light behind the text, fading with it
            if (g_notes.uploaded())
            {
                const Picture &p = g_notes.picture;
                DrawTexturePro(p.texture, Rectangle{0, 0, static_cast<float>(p.w), static_cast<float>(p.h)},
                               Rectangle{0, (kH - p.h) * 0.5f * sy, kW * sx, p.h * sy}, Vector2{0, 0}, 0.0f, Color{255, 255, 255, byte(shown)});
            }
            return true;
        }
        default:
            return false;
        }
    }

    void finish()
    {
        const int s = g_state.load(std::memory_order_acquire);
        if (s == kLoading)
            return; // (the thread still reads the poster: freed at a later frame)
        if (s == kShown)
        {
            const uint64_t now = sceKernelGetProcessTimeWide(), took = now - g_firstShownUs;
            std::fprintf(stderr, "[splash] over: on screen for %u ms (its clock %u ms), %u pictures (%.1f a second), longest wait %u ms; "
                                 "the game ready at %s%u ms of it; GPU pools %u KB, its textures given back\n",
                         static_cast<unsigned>(took / 1000u), static_cast<unsigned>(g_clockUs / 1000u), g_frames,
                         took ? g_frames * 1e6 / static_cast<double>(took) : 0.0, g_longestGapUs / 1000u, g_gameReady ? "" : "(not yet) ",
                         static_cast<unsigned>((g_gameReady ? g_readyClockUs : g_clockUs) / 1000u), gpuUsedKb());
        }
        if (g_bgName)
            glDeleteTextures(1, &g_bgName);
        g_bgName = 0;
        g_bg.unload();
        g_logo.release();
        g_notes.release();
        if (g_notes.state.load(std::memory_order_acquire) != Later::kLoading) // (the loader is done with the offer's pictures)
        {
            for (auto &kv : g_offerPics)
                kv.second.unload();
            g_offerPics.clear();
            g_offerText.unload();
        }
        g_blockInput.store(false, std::memory_order_release);
        g_state.store(kDone, std::memory_order_release);
    }
}

void begin()
{
    int expected = kOff;
    if (!g_state.compare_exchange_strong(expected, kLoading))
        return;
    g_mainThread = sceKernelGetThreadId();
    const SceUID thread = sceKernelCreateThread("celosia_splash", loader, 160, 64 * 1024, 0, SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2, nullptr);
    if (thread < 0 || sceKernelStartThread(thread, 0, nullptr) < 0)
        g_state.store(kDone);
}

bool active()
{
    const int s = g_state.load(std::memory_order_acquire);
    return s == kLoading || s == kReady || s == kShown;
}

void draw(int screenWidth, int screenHeight, bool gameReady)
{
    if (gameReady && g_state.load(std::memory_order_acquire) != kShown)
    {
        finish(); // late: the game drew before it showed, so it never does (once the loader has read the poster)
        return;
    }
    if (!upload())
        return;
    if (!g_renderThreadShows.load(std::memory_order_relaxed) && sceKernelGetThreadId() != g_mainThread)
    {
        g_renderThreadShows.store(true, std::memory_order_relaxed); // the game's frames carry it from now on
        std::fprintf(stderr, "[splash] %u ms: the render thread shows it from now on (picture %u)\n", static_cast<unsigned>(g_clockUs / 1000u), g_frames);
    }
    if (!drawSequence(screenWidth, screenHeight, gameReady))
        finish();
}

bool frameDue()
{
    const int s = g_state.load(std::memory_order_acquire);
    if (s == kReady)
        return true; // its first picture (the main thread's first frame was earlier)
    if (s != kShown)
        return false;
    return sceKernelGetProcessTimeWide() - g_lastDrawUs.load(std::memory_order_relaxed) >=
           (g_renderThreadShows.load(std::memory_order_relaxed) ? kGapUs : kFrameUs);
}

void present()
{
    std::lock_guard<std::recursive_mutex> lock(ps2xVitaGlMutex());
    const int s = g_state.load(std::memory_order_acquire);
    if (s != kReady && s != kShown)
        return; // over (finish() runs under this lock)
    BeginDrawing();
    ClearBackground(BLACK);
    draw(GetScreenWidth(), GetScreenHeight(), false);
    EndDrawing();
}

bool blocksInput() { return g_blockInput.load(std::memory_order_acquire); }
}
