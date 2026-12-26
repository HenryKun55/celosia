// m2_options.cpp: round M2 (docs/m2.md): the game's side of the port's options pages (runtime/options_pages.h).
//
// The game's Options screen (OptionMenuStart -> optionMenuScript, nb_native_39.cpp) is a SpriteMenu: its main list is the
// layer a_014694b8, thirteen items by menu id (0 Screen Brightness .. 11 Button Configuration, 12 Return); the value of
// item k is the int at *(0x1466920 + 4k) (the screen's working copy, read from the game's settings when the screen opens,
// gamecore_sub_013AC448, written back by gamecore_sub_013AC588 when it closes). gamecore_sub_013ADDA0 calls
// m2OptionsFrame every frame of the screen (a hand edit in the generated file, kept by regeneration: docs/m2.md). While the
// main list is the selected layer, the port hides that layer (the screen's frame, background and legend stay) and runs its
// own pages on the game's decoded menu input (the pad bits the SpriteMenu reads: 0x118d688 pressed, 0x118d690 pressed with
// auto-repeat, the menu's button map at *0x118cd88), then clears those bits so the hidden list does nothing. A game item is
// changed by writing its working value (the sliders, brightness and camera speed, are applied at once the way the game's
// slider does: gamecore_sub_013AC588); Screen Placement and Button Configuration run the game's own sub-screens (the main
// list's pad callback, gamecore_sub_013AC758, as Cross on them does); Back / Return closes the screen as the game's Back does.
#include "nb_native.h"
#include "nb_entry.h"
#include "runtime/host_menu.h"
#include "runtime/options_pages.h"
#include "runtime/ps2_diag.h"

#include <cstdio>

namespace nb
{
namespace
{
    constexpr uint32_t kValueTable = 0x1466920u; // item k's working value: *(kValueTable + 4k)
    constexpr uint32_t kFrameCount = 0x1E1328u;  // iosGetISchedulerExecCnt: the scheduler's frame count (++ once a game frame)

    bool dumpOn()
    {
        static const bool on = [] { const char *e = ps2_diag::env("SOTC_M2_DUMP"); return e && e[0] == '1'; }();
        return on;
    }

    struct Game final : options_pages::GameItems
    {
        gptr<S1105> menu;
        uint32_t work = 0, sp = 0;
        int32_t mainLayer = 0;
        uint32_t frame() const { return sp - 176u; } // below gamecore_sub_013ADDA0's own frame (sp - 48)

        uint32_t valuePtr(int id) const { return id >= 0 && id <= 12 ? at<uint32_t>(kValueTable + 4u * static_cast<uint32_t>(id)) : 0u; }
        bool has(int id) override { return id == 1 || id == 11 || valuePtr(id) != 0u; }
        int value(int id) override
        {
            if (id == 2 && hostmenu::u1On()) // (round U1: the Screen Aspect Ratio is the port's setting, docs/u1.md)
                return hostmenu::settings().aspect.load() != 0 ? 1 : 0;
            const uint32_t p = valuePtr(id);
            return p ? at<int32_t>(p) : 0;
        }
        void set(int id, int v) override
        {
            const uint32_t p = valuePtr(id);
            if (!p)
                return;
            const int old = id == 2 && hostmenu::u1On() ? (hostmenu::settings().aspect.load() != 0 ? 1 : 0) : at<int32_t>(p);
            at<int32_t>(p) = v;
            float xd{};
            if (id == 2 && hostmenu::u1On() && old != v)
            {
                // Round U1: saved as the port's own setting and applied at once (the game's setAspect: the projection, the
                // clip screen and the main camera; then the picture's shape and the 2D follow, u1_screen.cpp)
                hostmenu::settings().aspect = v;
                hostmenu::saveSettings();
                setAspect(frame(), xd);
            }
            if (id == 0 || id == 8)
                gamecore_sub_013AC588(frame(), xd); // (the game's slider: the value applied at once, gamecore_sub_013ADB50)
            if (id == 3 && old != v)
            {
                // Progressive Scan as the game's own confirm / revert does it (gamecore_sub_013ACD18)
                const int32_t mode = getProgressiveMode();
                if (at<int32_t>(mode) != v)
                {
                    at<int32_t>(mode) = v;
                    graphFrameBufferReInitializeRequest();
                }
            }
            if (dumpOn())
                std::fprintf(stderr, "[m2] game item %d: %d -> %d\n", id, old, v);
        }
        void open(int id) override
        {
            SpriteMenuSetSelectMenuId(menu, static_cast<uint32_t>(id)); // (the game's cursor there when its sub-screen returns)
            gamecore_sub_013AC758(menu, work, 1u, static_cast<uint32_t>(id), 0, 0, 0, 0, frame());
            std::fprintf(stderr, "[m2] game sub-screen %d opened\n", id);
        }
        void leave() override
        {
            // As the main list's Back / Return (gamecore_sub_013AC758, L_13ac9e8): the list and the frame faded out, the screen
            // to its closing state, the working values written back to the game.
            const uint32_t fr = frame();
            float xd{};
            uint32_t nd{};
            SpriteMenuSetDispFlag(menu, mainLayer, 0);
            const int32_t h = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aca1cu);
            SpriteMenuSetDispFlag(menu, SpriteMenuGetLayerNoByHash(menu, h), 0);
            at<int32_t>(work + 12u) = 3;
            gamecore_sub_013AC588(fr, xd);
            std::fprintf(stderr, "[m2] options closed (the game's Back)\n");
        }
        void sound(int which) override
        {
            const uint32_t fr = frame();
            float xd{};
            uint32_t nd{};
            if (which == 0)
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f5ccu, 0x110f5d4u>()), 0, fr, xd, nd, 0x110f5d8u);
            else if (which == 1)
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f2b4u, 0x110f2bcu>()), 0, fr, xd, nd, 0x110f2c0u);
            else
                slot::sePlaySystemSound(at<int32_t>(linked<0x13acc18u, 0x13acc20u>()), 0, fr, xd, nd, 0x13acc2cu);
        }
    };

    void dumpLayer(gptr<S1105> menu, int32_t layer)
    {
        const uint32_t cls = menu->u8_0008 == 33 ? static_cast<uint32_t>(menu) + 144u : 0u;
        if (!cls)
            return;
        const uint32_t l = at<uint32_t>(cls + 4u) + static_cast<uint32_t>(layer) * 68u;
        const uint32_t count = at<uint32_t>(l + 8u) >> 4 & 0x3ffu;
        const uint32_t t = static_cast<uint32_t>(g::i32_0118cd88);
        std::fprintf(stderr, "[m2] dump: layer %d, %u parts, +56 %08x; menu buttons", layer, count, at<uint32_t>(l + 56u));
        for (int k = 0; k < 13; ++k)
            std::fprintf(stderr, " %d", at<int8_t>(t + static_cast<uint32_t>(k)));
        std::fprintf(stderr, "\n");
        for (uint32_t i = 0; i < count; ++i)
        {
            const uint32_t e = at<uint32_t>(l + 4u) + i * 28u, d = at<uint32_t>(e);
            std::fprintf(stderr, "[m2] part %u: flags %08x id %d sub %d slot %d alpha %.2f w1 %08x w2 %08x\n", i, at<uint32_t>(d + 16u),
                         at<int32_t>(d + 20u), at<int32_t>(d + 24u), at<int32_t>(e + 12u), at<float>(e + 16u), at<uint32_t>(e + 4u), at<uint32_t>(e + 8u));
            if (at<uint32_t>(d + 16u) & 0x100u) // a slider: its definition's words (its range)
            {
                std::fprintf(stderr, "[m2] slider def:");
                for (uint32_t k = 0; k < 16; ++k)
                    std::fprintf(stderr, " %08x", at<uint32_t>(d + 4u * k));
                std::fprintf(stderr, "\n");
            }
        }
        for (int k = 0; k <= 12; ++k)
        {
            const uint32_t p = at<uint32_t>(kValueTable + 4u * static_cast<uint32_t>(k));
            std::fprintf(stderr, "[m2] value %d at %08x = %d\n", k, p, p ? at<int32_t>(p) : -99999);
        }
    }

    int64_t g_lastCall = -1000000;
    bool g_wasMain = false, g_ended = true;
}

// Every frame of the game's Options screen (gamecore_sub_013ADDA0): the selected layer and the main list's layer.
void m2OptionsFrame(gptr<S1105> menu, uint32_t work, uint32_t sp, int32_t selectLayer, int32_t mainLayer)
{
    const bool main = selectLayer == mainLayer;
    if (hostmenu::u1On() && (hostmenu::settings().aspect.load(std::memory_order_relaxed) != 0) != hostmenu::g_pictureWide.load(std::memory_order_relaxed))
    {
        // Round U1: the aspect changed off the row (a page's Reset to defaults): applied as the row does
        float xd{};
        setAspect(sp - 176u, xd);
    }
    if (!options_pages::enabled())
    {
        if (main)
            hostmenu::gameOptionsFrame(); // (round M1)
        if (dumpOn())
        {
            // (the game's own sliders' values as its list changes them: their range)
            static int last0 = -999, last8 = -999;
            const uint32_t p0 = at<uint32_t>(kValueTable), p8 = at<uint32_t>(kValueTable + 32u);
            const int v0 = p0 ? at<int32_t>(p0) : -1, v8 = p8 ? at<int32_t>(p8) : -1;
            if (v0 != last0 || v8 != last8)
                std::fprintf(stderr, "[m2] game list: brightness %d camera speed %d\n", v0, v8);
            last0 = v0, last8 = v8;
        }
        return;
    }
    // A new Options screen: the last one closed, or no frame of it in the game frame before (the main loop's frame count,
    // *0x1e1328; not a time: a slow frame, as a language change's, is the same screen)
    const int64_t now = static_cast<int64_t>(at<uint32_t>(kFrameCount));
    const bool session = g_ended || now - g_lastCall > 2 || now < g_lastCall;
    g_lastCall = now;
    g_ended = false;
    const bool enterMain = main && (session || !g_wasMain);
    g_wasMain = main;
    if (!main)
    {
        options_pages::away(); // a game sub-screen (placement, button configuration, the progressive scan prompt): the game's own
        return;
    }
    if (enterMain)
    {
        if (dumpOn())
            dumpLayer(menu, mainLayer);
        SpriteMenuSetDispFlag(menu, mainLayer, 0); // the game's list faded out; its frame, background and legend stay
    }
    const uint32_t t = static_cast<uint32_t>(g::i32_0118cd88);
    auto bit = [t](int k) { return 1u << (static_cast<uint32_t>(at<int8_t>(t + static_cast<uint32_t>(k))) & 31u); };
    const uint32_t pressed = static_cast<uint32_t>(g::i32_0118d688), repeat = static_cast<uint32_t>(g::i32_0118d690);
    if (dumpOn() && (pressed | repeat))
        std::fprintf(stderr, "[m2] pad pressed %08x repeat %08x\n", pressed, repeat);
    options_pages::Buttons b;
    b.confirm = (pressed & bit(0)) != 0;
    b.cancel = (pressed & bit(1)) != 0;
    b.up = (repeat & bit(2)) != 0;
    b.down = (repeat & bit(3)) != 0;
    b.left = (repeat & bit(4)) != 0;
    b.right = (repeat & bit(5)) != 0;
    // (L1 / R1: the menu map has no entry for them; options_pages reads them from the pad, notePad)
    Game g;
    g.menu = menu;
    g.work = work;
    g.sp = sp;
    g.mainLayer = mainLayer;
    if (options_pages::frame(b, g, session))
    {
        g::i32_0118d688 = 0;
        g::i32_0118d690 = 0;
    }
    if (static_cast<uint32_t>(at<int32_t>(work + 12u)) == 3u)
        g_ended = true; // closed: the next frame of an Options screen is a new one
}
}
