#pragma once

// Round M3 (docs/m3.md): what the game is doing, for the controller options that act only in play (the control mapping,
// the gyro, the touch zones, the pause after a suspend) and the restart-only options.
//
// - A menu: the game's SpriteMenu pad update took input (manager_sub_0110F9D0 with its input flag, nb_native_20.cpp; a hand
//   edit in a generated file: docs/m3.md) in the last 120 ms, or the port's options pages are up. Every game menu (title,
//   pause map, Options, saves, prompts, the game's Button Configuration) reads its buttons there; play does not.
// - Aiming: the player's sight-on (the bow, the sword raised to the light: doit_nico_sight_on, nb_native_38.cpp, a hand
//   edit) ran in the last 120 ms.
// - The game's own player buttons (setDefaultPlayerControlButton / its Button Configuration: ten PS2 pad masks at 0x1465964),
//   read by the pad from guest RAM for the control mapping (pad_options.h actions).

#include <cstdint>

namespace play_state
{
    // SOTC_M3 (env / env.txt), read once: on unless "0" (and only with the options pages on, SOTC_M2).
    bool enabled();

    void noteMenuPad(); // game thread: a game menu read its buttons this frame
    void noteAiming();  // game thread: the player's sight-on ran this frame
    bool inMenu();      // any thread
    bool aiming();      // any thread
    bool inPlay();      // !inMenu() and no options page

    // The game's player buttons (ten PS2 pad masks, active high), from guest RAM (0 when not known yet).
    void setGuestRam(const uint8_t *rdram);
    uint16_t gameButton(int index);     // (0 too when the entry is not one PS2 button: that action is not mapped)
    uint32_t gameButtonRaw(int index); // the entry as the game keeps it

    // Round V2's resume (ps2_resume's count): with "Pause when the Vita suspends", the pause map is opened (START held for a
    // few pad reads) at the next pad read in play. SOTC_M3_RESUME_AT=<seconds> (tests): as if a resume came then.
    uint16_t resumePause(); // the PS2 mask to press now (0 or START)

    // The restart-only options: the port reloads its own program (the Vita: sceAppMgrLoadExec of app0:eboot.bin; the
    // Mac: exec of itself) after the game's loop ends the usual way (as "Quit game").
    void requestRestart();
    bool restartRequested();
    void restartNow(int argc, char **argv); // main(), after the runtime returned: does not return when it works
}
