// m3_play.cpp: round M3 (docs/m3.md): the game's side of play_state (runtime/play_state.h). Hand edits in generated files
// call here (a regeneration must keep them):
//  - nb_native_20.cpp manager_sub_0110F9D0 (the SpriteMenu's pad update, where it takes input): m3NoteMenuPad;
//  - nb_native_38.cpp doit_nico_sight_on (the player's sight-on, each frame it is on): m3NoteAiming;
//  - nb_native_33.cpp bootscelogo (the boot's logo screen, its 3 s hold): m3SkipIntro;
//  - nb_native_25.cpp manager_sub_01164858 (a view's angle to its screen distance: the projection and the clip screen): m3Fov.
#include "nb_native.h"
#include "runtime/host_menu.h"
#include "runtime/play_state.h"

#include <cstdio>

namespace nb
{
void m3NoteMenuPad()
{
    if (play_state::enabled())
        play_state::noteMenuPad();
}

void m3NoteAiming()
{
    if (play_state::enabled())
        play_state::noteAiming();
}

// "Skip intro" (Game page, restart-only: read once, at the logo screen): the logo fades in and out without its 3 s hold.
bool m3SkipIntro()
{
    static const bool skip = []
    {
        const bool on = play_state::enabled() && hostmenu::settings().skipIntro.load();
        if (on)
            std::fprintf(stderr, "[m3] skip intro: the logo screen without its hold\n");
        return on;
    }();
    return skip;
}

// "Field of view" (Display page, live): the game's view angle times the player's %, 100 % (the default) the game's own value
// bit for bit. One place for the projection and the clip screen both (update_clip_screen, get_dist_from_eye_to_screen), so
// the culling follows the wider view.
float m3Fov(float degrees)
{
    const int pct = hostmenu::settings().fov.load(std::memory_order_relaxed);
    if (pct == 100 || !play_state::enabled())
        return degrees;
    const float out = degrees * static_cast<float>(pct) / 100.0f;
    return out > 170.0f ? 170.0f : out;
}
}
