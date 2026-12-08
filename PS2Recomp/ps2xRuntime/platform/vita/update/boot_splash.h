#pragma once

// The boot splash (round UP1; round AS1: animated, and the update notes on a screen of their own, docs/decomp_as1.md). The
// poster and the logo fade in, hold and fade out to black; then, only when there is something to tell, the notes. The game
// starts behind it and is never waited for: its frames are drawn under the splash and show once it is over. A thread of its
// own reads the pictures while vitaGL starts; if the game draws before the splash could show, it is not shown at all. Its
// first picture is the system's (sce_sys/pic0.png, shown from the bubble tap): nothing is drawn before the main thread's
// loop (a picture drawn at the end of InitWindow was followed by black in Vita3K; pic0 stays on screen until then).
namespace boot_splash
{
    void begin();     // starts the thread (as early as possible)
    bool active();    // drawn over the game's picture
    // Inside BeginDrawing / EndDrawing, over the game's picture. gameReady: that picture is the game's own (it has drawn
    // something). Frees everything by itself once it is over.
    void draw(int screenWidth, int screenHeight, bool gameReady);
    // The main thread's pictures while the boot goes on: frameDue() in its loop (cheap), then present() draws and shows a
    // whole frame (under the GL lock; nothing once it is over). Its first picture, then one every other refresh until the
    // game's own frames carry it (from then on only a gap of 100 ms).
    bool frameDue();
    void present();
    bool blocksInput(); // the notes are up: the game's controls are held
}
