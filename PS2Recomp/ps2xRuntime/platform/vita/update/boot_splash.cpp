#include "boot_splash.h"

#include "raylib.h"
#include "vita_update.h"
#include "../../../include/runtime/port_version.h"

#include <png.h>
#include <psp2/apputil.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/system_param.h>

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

namespace boot_splash
{
namespace
{
    constexpr int kW = 960, kH = 544;
    enum State
    {
        kOff,
        kLoading,
        kReady, // g_pixels holds the whole picture
        kShown,
        kDone,
    };
    std::atomic<int> g_state{kOff};
    std::vector<uint32_t> g_pixels;
    Texture2D g_texture{};
    uint64_t g_firstShownUs = 0;
    std::atomic<uint32_t> g_loadUs{0};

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

    void blend(uint32_t &d, uint32_t c, int a)
    {
        uint32_t out = 0xFF000000u;
        for (int s = 0; s < 24; s += 8)
        {
            const int dv = d >> s & 0xFF, cv = c >> s & 0xFF;
            out |= static_cast<uint32_t>(dv + (cv - dv) * a / 255) << s;
        }
        d = out;
    }

    void text(const Font &font, int x, int y, const std::string &latin1, uint32_t colour)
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
                    if (a && px >= 0 && px < kW && py >= 0 && py < kH)
                        blend(g_pixels[py * kW + px], colour, a);
                }
            x += g.advance;
        }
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
        const int choice = setting("language", 0);
        if (choice != 0)
            return choice == 1;
        SceAppUtilInitParam init{};
        SceAppUtilBootParam boot{};
        sceAppUtilInit(&init, &boot);
        int lang = 0;
        sceAppUtilSystemParamGetInt(SCE_SYSTEM_PARAM_ID_LANG, &lang);
        return lang == SCE_SYSTEM_PARAM_LANG_PORTUGUESE_PT || lang == SCE_SYSTEM_PARAM_LANG_PORTUGUESE_BR;
    }

    bool loadPicture()
    {
        png_image image;
        std::memset(&image, 0, sizeof(image));
        image.version = PNG_IMAGE_VERSION;
        if (!png_image_begin_read_from_file(&image, "app0:sce_sys/pic0.png"))
            return false;
        bool ok = image.width == kW && image.height == kH;
        if (ok)
        {
            image.format = PNG_FORMAT_RGBA;
            ok = png_image_finish_read(&image, nullptr, g_pixels.data(), kW * 4, nullptr) != 0;
        }
        png_image_free(&image);
        return ok;
    }

    int loader(SceSize, void *)
    {
        const uint64_t t0 = sceKernelGetProcessTimeWide();
        g_pixels.assign(kW * kH, 0xFF141210u);
        loadPicture(); // (a package without one: the text alone)
        Font font;
        if (font.load("app0:font/boot.font"))
        {
            // Text in Latin-1 (the font's codes).
            const bool pt = portuguese();
            char known[32] = "";
            std::string status;
            if (VitaUpdate_KnownNewer(known, sizeof(known)))
                status = std::string(pt ? "Vers\xE3o " : "Version ") + known +
                         (pt ? " dispon\xEDvel: Select duas vezes, aba Sistema" : " is available: Select twice, System tab");
            else if (setting("update_check", 1) == 0)
                status = pt ? "A busca por atualiza\xE7\xF5"
                              "es est\xE1 desligada"
                            : "The update check is off";
            else
                status = pt ? "Atualiza\xE7\xF5"
                              "es: verificadas com o jogo j\xE1 rodando"
                            : "Updates are checked once the game is running";
            const std::string version = std::string("Shadow of the Colossus for PS Vita  -  ") + (pt ? "vers\xE3o " : "version ") + ps2xPortVersionFull();
            const std::string author = pt ? "port por HenryKun55, feito com carinho" : "port by HenryKun55, made with love";
            const int top = kH - 2 * font.lineHeight - 14;
            for (int y = top - 34; y < kH; ++y)
            {
                const int a = std::min(190, (y - (top - 34)) * 190 / 34);
                for (int x = 0; x < kW; ++x)
                    blend(g_pixels[y * kW + x], 0xFF000000u, a);
            }
            constexpr uint32_t kText = 0xFFF2F2F2u, kDim = 0xFFB8B4AEu, kAccent = 0xFF78CDFFu; // ABGR
            text(font, 24, top, version, kText);
            text(font, kW - 24 - font.width(author), top, author, kAccent);
            text(font, 24, top + font.lineHeight, status, known[0] ? kAccent : kDim);
        }
        g_loadUs.store(static_cast<uint32_t>(sceKernelGetProcessTimeWide() - t0), std::memory_order_relaxed);
        g_state.store(kReady, std::memory_order_release);
        return sceKernelExitDeleteThread(0);
    }

    // Uploads the picture the first time (inside BeginDrawing / EndDrawing).
    bool upload()
    {
        if (g_state.load(std::memory_order_acquire) == kReady)
        {
            g_texture = LoadTextureFromImage(Image{g_pixels.data(), kW, kH, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8});
            std::vector<uint32_t>().swap(g_pixels);
            g_firstShownUs = sceKernelGetProcessTimeWide();
            std::fprintf(stderr, "[splash] shown at %u ms (put together in %u ms)\n", static_cast<unsigned>(g_firstShownUs / 1000u),
                         static_cast<unsigned>(g_loadUs.load(std::memory_order_relaxed) / 1000u));
            g_state.store(kShown, std::memory_order_release);
        }
        return g_state.load(std::memory_order_relaxed) == kShown;
    }
}

void begin()
{
    int expected = kOff;
    if (!g_state.compare_exchange_strong(expected, kLoading))
        return;
    const SceUID thread = sceKernelCreateThread("celosia_splash", loader, 160, 64 * 1024, 0, SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2, nullptr);
    if (thread < 0 || sceKernelStartThread(thread, 0, nullptr) < 0)
        g_state.store(kDone);
}

bool active()
{
    const int s = g_state.load(std::memory_order_acquire);
    return s == kLoading || s == kReady || s == kShown;
}

void draw(int screenWidth, int screenHeight)
{
    if (!upload())
        return;
    DrawTexturePro(g_texture, Rectangle{0, 0, static_cast<float>(kW), static_cast<float>(kH)},
                   Rectangle{0, 0, static_cast<float>(screenWidth), static_cast<float>(screenHeight)}, Vector2{0, 0}, 0.0f, WHITE);
}

void showFirst()
{
    if (g_state.load(std::memory_order_acquire) != kReady)
        return;
    BeginDrawing();
    ClearBackground(BLACK);
    draw(GetScreenWidth(), GetScreenHeight());
    EndDrawing();
}

void end()
{
    const int s = g_state.load(std::memory_order_acquire);
    if (s == kLoading)
        return; // (the thread still writes the picture: freed at a later frame)
    if (s == kShown)
    {
        UnloadTexture(g_texture);
        std::fprintf(stderr, "[splash] over: on screen for %u ms\n", static_cast<unsigned>((sceKernelGetProcessTimeWide() - g_firstShownUs) / 1000u));
    }
    std::vector<uint32_t>().swap(g_pixels);
    g_state.store(kDone, std::memory_order_release);
}
}
