// u1_screen.cpp: round U1 (docs/u1.md): the game's Screen Aspect Ratio as real widescreen on the Vita's 16:9 screen.
//
// The game's 16:9 (set_screen_wide_and_progressive, 0x1164468) is the PS2's anamorphic mode: the projection and the clip
// screen get 4/3 more horizontal view (the eye's distance divided by *0x118fe64 = 1.333, the vertical angle unchanged: hor+),
// drawn into the same 512 x 448 picture for a 16:9 TV to widen. Before U1 the port always showed that picture at 4:3 ("Fit"),
// so 16:9 looked squeezed (thin) and players saw no widescreen; with Progressive Scan on too the factor was 1.333 x 0.75 = 1,
// the 4:3 view again. Now:
//  - setAspect (0x14195d8, nb_native_48.cpp, a hand edit) takes the aspect from the port's setting (settings.cfg `aspect`,
//    16:9 by default) instead of the game's saved one, and Progressive Scan no longer changes the projection (the port's
//    picture is the same whatever the game's video mode; on the PS2 the 0.75 matched the 480p mode's wider pixels);
//  - the picture is shown 16:9 across the screen when the aspect is 16:9 (ps2_runtime.cpp drawHostFrame, Fit);
//  - the 2D (HUD, menus, subtitles, windows: sotc_native.cpp flush2D) is drawn 3/4 as wide about the centre, so it keeps its
//    shape on the wider picture; full-screen 2D (fades, cinema bars, backdrops) still covers the whole screen.
// Round U3 (docs/u3.md): the in-play HUD is 3/4 as wide too, but against the edges it sits by, not about the centre (u3HudSide).
// SOTC_U1=0: all as before (hostmenu::u1On). SOTC_U1_PROG=1: Progressive Scan's 0.75 kept (the A/B of the proof).
#include "nb_native.h"
#include "runtime/host_menu.h"
#include "runtime/ps2_diag.h"
#if defined(PLATFORM_IOS)
#include "ios_bridge.h"
#endif

#include <cstdio>
#include <cstdlib>

namespace nb
{
// setAspect's aspect: the port's setting (written into the game's option word too, so the game's own screen and save agree).
int32_t u1Aspect(int32_t game)
{
    int32_t v = game;
    if (hostmenu::u1On())
    {
        v = hostmenu::settings().aspect.load(std::memory_order_relaxed) != 0 ? 1 : 0;
        _optionWorkSet(2, v);
    }
    const bool wide = v != 0;
    if (hostmenu::g_pictureWide.exchange(wide, std::memory_order_relaxed) != wide)
        std::fprintf(stderr, "[u1] screen aspect ratio %s (the game's %d)\n", wide ? "16:9" : "4:3", game);
    return v;
}

// setAspect's progressive flag: 0 in the port (the projection as the interlaced mode's), the game's with SOTC_U1_PROG=1.
int32_t u1Progressive(int32_t game)
{
    static const bool keep = [] { const char *e = ps2_diag::env("SOTC_U1_PROG"); return e && e[0] == '1'; }();
    return hostmenu::u1On() && !keep ? 0 : game;
}

// iOS full-screen Hor+ widescreen: scales the PS2 horizontal projection factor from 16:9 (4/3)
// to the iPhone's native landscape aspect ratio (e.g. 2.17:1 -> 1.63x) with zero stretching.
float u1WideFactor(int32_t wide, int32_t prog, float baseFactor)
{
#if defined(PLATFORM_IOS)
    if (hostmenu::u1On() && wide != 0 && prog == 0)
    {
        const float wideAspect = ps2x_ios_wide_aspect();
        const float f = wideAspect / (4.0f / 3.0f);
        g::f32_0118fe64 = f;
        static float logged = 0.0f;
        if (logged != f)
        {
            logged = f;
            std::fprintf(stderr, "[u1:ios] native Hor+ aspect=%.4f factor=%.4f\n",
                         static_cast<double>(wideAspect), static_cast<double>(f));
        }
        return f;
    }
#else
    (void)wide;
    (void)prog;
#endif
    return baseFactor;
}

// Round U3: where the 2D of a script (its sub-thread's first function) goes on the 16:9 picture: 1 the right edge, -1 the left,
// 0 about the centre. The four scripts of the in-play HUD (started by PlayerSprStatusBegin, BossSprStatusBegin and
// timeAttackTimeScriptBegin) draw all of it, each from its own sub-thread: every sprite, gauge, flash and animation of an element has its script, whatever its own place or width.
// SOTC_U3=0: all about the centre, as U1.
int u3HudSide(uint32_t script)
{
    static const bool on = [] { const char *e = ps2_diag::env("SOTC_U3"); return !(e && e[0] == '0'); }();
    if (!on || !hostmenu::u1On())
        return 0;
    switch (script)
    {
    case 0x013F93D8u: return 1;  // playerlifebar_script: the life bar, the grip ring and its flashes
    case 0x013FA800u: return 1;  // spriteselweapon: the weapon's icon (New Game+'s items too)
    case 0x014006D8u: return 1;  // timeAttackTimeScript: the Time Attack clock, top right
    case 0x013FA370u: return -1; // bosslifebar_script: the colossus' life bar
    default: return 0;
    }
}
}
