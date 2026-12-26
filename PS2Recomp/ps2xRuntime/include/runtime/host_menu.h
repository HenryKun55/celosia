#pragma once

// Player settings menu drawn over the game (not the developer debugger).
// Opens from the game's own Options screen (round M1: its "Port settings"
// line, Square; title and pause menus), F1 on a keyboard; Select pressed
// twice only with SOTC_M1_SELECT2=1 (testers). L/R: tab, D-pad: item,
// Cross: change, Triangle: help, Circle: close (back to the game's menu
// where it was). Settings apply at once and are saved to a small text file.

#include <atomic>

#include "runtime/pad_options.h"

namespace hostmenu
{
    enum ScreenMode
    {
        kScreenFit = 0,     // keep the picture's shape (4:3, or 16:9 with the Screen Aspect Ratio 16:9: round U1), black bars
        kScreenStretch = 1, // fill the screen
        kScreenInteger = 2, // largest whole multiple (sharp pixels)
    };

    struct Settings
    {
        std::atomic<bool> exactAlpha{true}; // GPU renderer: alpha-fail pass
        std::atomic<bool> showFps{true};
        std::atomic<int> screenMode{kScreenFit};
        std::atomic<int> volume{10};   // 0..10
        std::atomic<int> language{0};  // 0 auto, 1 Portuguese, 2 English, 3.. the game text's other languages (game_text.h)
        std::atomic<bool> cpu500{false}; // round A3: the Vita's CPU at 500 MHz (K2 module), off by default
        std::atomic<bool> updateCheck{true}; // round UP1: look for a newer version of the port once a start
        // Round M2 (the options pages, docs/m2.md): the controller options (pad_options.h; read by the pad, written by the
        // Controls page: plain ints, a torn read is one stale value) and the subtitles (game_text.cpp).
        pad_options::PadOptions pad;
        std::atomic<bool> subtitles{true};    // the game's subtitles and Dormin's words shown
        std::atomic<bool> subtitleBack{false}; // a dark band behind them
        // Round M3 (docs/m3.md): the Game page's new rows.
        std::atomic<bool> pauseOnSuspend{false}; // back from the Vita's suspend in play: the pause map opened
        std::atomic<bool> skipIntro{false};      // (restart-only: read at start) the boot's logo screen without its 3 s wait
        std::atomic<int> fov{100};               // field of view, % of the game's (Display page)
        // Round U1 (docs/u1.md): the Screen Aspect Ratio as the port's own setting (settings.cfg `aspect`: 1 16:9, the
        // default, 0 4:3), over the game's saved one: 16:9 is the game's own wide view (hor+) shown across the whole screen.
        std::atomic<int> aspect{1};
        std::atomic<bool> languageChosen{false}; // the language was picked on a page (settings.cfg `language_chosen`)
    };

    // Round U1: the picture's shape now (set by the game's side where the game applies its aspect: setAspect), true =
    // 16:9; the presentation (Fit) and the 2D's width follow it. SOTC_U1=0: round M3's behaviour (always 4:3 shown).
    extern std::atomic<bool> g_pictureWide;
    bool u1On();

    Settings &settings();

    // Round M2: the port's own items as the options pages show and change them (the same code as this menu's rows).
    enum PortItem
    {
        kPortExactAlpha,
        kPortShowFps,
        kPortScreen,
        kPortVolume,
        kPortLanguage,
        kPortCpu500,
        kPortUpdateCheck,
        kPortUpdate,
    };
    void changeItem(PortItem item, int dir); // as Cross (+1) / left (-1) / right (+1) on its row; saved
    bool cpu500Refused();                    // "CPU at 500 MHz" on, the console said no
    // The update row (round UP1): its state (0 idle, 1 checking, 2 up to date, 3 no release, 4 available, 5 downloading,
    // 6 ready, 7 error), and what goes with it (the new version, the download's percent, "X again" armed, installable).
    struct UpdateView
    {
        int state = 0, percent = 0;
        bool armed = false, installable = true;
        const char *version = "";
        const char *error = "";
    };
    UpdateView updateView();

    // Loads the saved settings (call once at startup).
    void load();
    // Writes them (and the renderer adjustments, native_tuning.h) now.
    void saveSettings();
    // Reads the controller and keyboard; call once per host frame.
    void update();
    // Draws the menu when open; call inside BeginDrawing/EndDrawing.
    void draw(int screenWidth, int screenHeight);
    // The performance overlay (Debug "Performance overlay", round 20): with
    // the menu closed; nothing when off.
    void drawPerfOverlay(int screenWidth, int screenHeight);
    bool isOpen();
    // Round M1: called by the game (its Options screen, nb_native_39.cpp) every frame its main list is up, any thread.
    void gameOptionsFrame();
    // The game's Options list is up and the menu closed: the "Port settings" line is drawn and Square is the menu's.
    bool gameOptionsShown();
    // True while the menu owns the controller (open, or a button pressed in
    // it is still held): the game sees no input then.
    bool inputBlocked();
    // The player chose "Quit game".
    bool quitRequested();
    // The player chose to install a downloaded update: the game quits, and main() starts the installer last.
    bool installRequested();
    // A short line drawn at the top of the screen for `seconds` (the input
    // recorder's "MARK 3"); any thread.
    void notice(const char *text, double seconds);
}
