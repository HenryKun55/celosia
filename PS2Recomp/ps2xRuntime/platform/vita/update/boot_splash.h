#pragma once

// The boot splash: the game's picture (sce_sys/pic0.png, which the system already shows from the bubble tap) with the
// port's version, its author and what is known about updates, until the game draws something of its own. It adds no
// wait: a thread of its own reads and puts it together while vitaGL starts; if it is late, it is not shown.
namespace boot_splash
{
    void begin();     // starts the thread (as early as possible)
    void showFirst(); // vitaGL is up: shown now if it is ready
    bool active();    // drawn in place of the game's (black) picture
    void draw(int screenWidth, int screenHeight); // inside BeginDrawing / EndDrawing
    void end();       // the game draws: everything freed (inside BeginDrawing / EndDrawing)
}
