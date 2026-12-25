#pragma once

// Round M2 (docs/m2.md): the game's Options screen as a modern options menu. When the game's Options screen (title or
// pause) shows its main list, the port hides that list (the game's own background and frame stay) and draws, in the
// game's look, a list of categories (Game, Display, Graphics, Sound, Controls, ...) and a page for each: the game's own
// items (brightness, aspect ratio, audio, vibration, camera / aim inversion, camera speed, ...) and the port's player
// settings side by side. The game's items keep the game's values and code: they are read and written through the
// game's option table (game/overrides/m2_options.cpp); Screen Placement and Button Configuration open the game's own
// sub-screens. The input is the game's own menu input (its decoded pad bits, auto-repeat and button mapping), on the game
// thread; the pages are drawn by the host (raylib) from a snapshot. SOTC_M2=0: off (round M1's "Port settings" line).

#include <cstdint>

namespace options_pages
{
    // SOTC_M2 (env / env.txt), read once: on unless "0".
    bool enabled();

    // The game's Options items as the game keeps them (implemented by the game side, m2_options.cpp). Ids are the
    // game's main list ids: 0 Screen Brightness, 1 Screen Placement, 2 Aspect Ratio, 3 Progressive Scan, 4 Audio,
    // 5 Vibration, 6 Vertical Camera Control, 7 Horizontal Camera Control, 8 Camera Speed, 9 Vertical Aim Control,
    // 10 Horizontal Aim Control, 11 Button Configuration.
    struct GameItems
    {
        virtual ~GameItems() = default;
        virtual bool has(int id) = 0;            // the item has a value in this screen
        virtual int value(int id) = 0;           // its value (pairs: the choice's sub id; sliders: the step)
        virtual void set(int id, int value) = 0; // a new value (applied the way the game applies it)
        virtual void open(int id) = 0;           // the game's own sub-screen (1 placement, 11 button configuration)
        virtual void leave() = 0;                // the game's Return / Back: the values applied, the screen closes
        virtual void sound(int which) = 0;       // the game's menu sounds: 0 move, 1 decide, 2 back
    };

    struct Buttons
    {
        bool confirm = false, cancel = false, up = false, down = false, left = false, right = false, l1 = false, r1 = false;
    };

    // One frame of the Options screen's main list (game thread). `fresh`: the first frame of this Options screen (or
    // the first after a game sub-screen). Returns true when the menu is the port's (the game's pad bits are to be
    // cleared: the game's list sees nothing).
    bool frame(const Buttons &b, GameItems &game, bool fresh);
    // A game sub-screen is up (placement, button configuration, a prompt): the pages are hidden until frame() again.
    void away();
    // The pad's pressed buttons at each read (PS2 masks, active high, before the Controls page's map): L1 / R1 switch
    // pages (the game's menu input has no bits for them).
    void notePad(uint16_t pressed);
    // Round M3: the controls held at each read (pad_options::Control bits, touch zones included, before any mapping): the
    // CONTROL MAPPING page's capture.
    void noteControls(uint32_t controls);
    // Round M3's live proof (SOTC_M3_CYCLE=<reads>; game thread, each pad read): in play, the port's rows step one by one.
    void testCycle();
    // The port's pages are shown (the host draws them; any thread).
    bool shown();
    // Draws the shown page (host thread, inside BeginDrawing / EndDrawing).
    void draw(int screenWidth, int screenHeight);
}
