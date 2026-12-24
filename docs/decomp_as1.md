# Round AS1 (2026-12-08): the boot splash, animated; the update notes on a screen of their own

Base: in1's head 500e48e6. Branch as1. Kit: build/agent-scratch/as1. No game code is touched. The grand total stays at
1 678 764 (tools/grand_total.py, same before and after).

## 1. What the user asked for (three steps, all applied)

1. **The approved animation** (art-final/README.txt, "ANIMATED SPLASH"; preview art-final/anim.py, splash_anim.mp4).
   - The poster is pushed in from 1.04 to 1.00 over 3 s.
   - Over 0.6-2.2 s the thin logo fades in from 4 px of blur to sharp and settles 12 px upwards.
   - All of it ease-out cubic. It must never delay the boot.
2. **The splash stands alone** (2026-12-08):
   - No text on it. It holds, then fades out to black (0.6 s, ease-in) before the game's loading picture. It is never cut
     straight into loading. 3.5 s at most.
   - The update / build notes get a screen of their own after it, shown only when there is something to tell. It waits
     for a button or a short time, then fades out too.
3. **No fade-in from black** (2026-12-08): the animation continues the system's picture (sce_sys/pic0.png) as if pic0 were
   its first frame, pixel for pixel. The poster at a quarter of its light goes behind the notes.

## 2. How it works (platform/vita/update/boot_splash.cpp)

- **Pictures**: `tools/make_vita_splash.py <poster> <logo>` writes into `vita/art_local/splash` (git-ignored, like the
  rest of art_local).
  - **bg.png** 998x566: the poster without the logo, cut as the old pic0 was but 4 % larger, 8-bit palette.
  - **pic0.png** 960x544: bg.png's middle (19, 11), the same palette and pixels. It goes into art_local/sce_sys and
    art-final/sce_sys. The old pic0 (with the logo) is kept as `art-final/pic0_with_logo.png`, to revert.
  - **logo.png** 454x660: the logo 430 px wide in four levels of blur (Gaussian 4, 2, 1, 0 px, blurred premultiplied),
    one under the other.
  - CMake packs bg.png and logo.png as `app0:splash/*` when they exist. Without them, the still pic0.png holds and
    fades out the same way.
  - `vita/notes/whatsnew.txt` (committed) holds the "what's new" text, `[en]` and `[pt]`. **Rewrite it for every
    release.**
- **The first frame**:
  - The system shows pic0.png from the bubble tap until the game's first frame.
  - The splash's first frame draws bg.png's middle texel for texel: its own GL texture, nearest filtering while the
    clock is at 0, no tint. Then bilinear as the push-in starts.
  - Nothing is drawn earlier. The picture UP1 drew at the end of InitWindow was followed by about 100 ms of black in
    Vita3K. The main loop's one black frame is also skipped while the splash is up.
- **The loader thread** (UP1's, priority 160, cores 1 and 2):
  1. Reads the poster: 155-210 ms in Vita3K. The splash's first picture comes from the main loop at about 2.0 s, long
     after that.
  2. Then the logo.
  3. Then, if needed, the notes: a picture as wide as the screen and as high as its text, made with UP1's font.
  If the splash ends first, the loader frees what it was still making (an atomic hand-over).
- **The timeline**, on the splash's own clock:
  1. Push-in, and the logo from 0.6 s.
  2. The fade-out starts at 2.5 s if the game already has its first picture, at 2.9 s at the latest: 3.5 s at most.
  3. Then the notes, if needed: fade in 0.3 s, wait for X / O / START or 8 s, fade out 0.4 s.
  4. The game's picture.
  - The clock moves at most 120 ms between two pictures: a stall slows it and never makes it jump. At 50 ms it fell 1 s
    behind in Vita3K, because the game's first frames are uneven.
- **The game is never waited for.**
  - It runs behind the whole time. Its frames are drawn under the splash / notes, and shown once they are over.
  - If the game draws before the splash could show, the splash is not shown at all.
  - The game's controls are held only while the notes are up (`hostmenu::inputBlocked()`).
- **When the notes show**: on the first start of a version, and when the update check has found a newer release that was
  not told yet.
  - "A version" means `ps2xPortVersion()`, without the dev hash: dev builds do not show them again.
  - The record is `ux0:data/celosia/notes_seen.txt` (version, newer release told), written when the notes close.
- **Who presents.**
  - vitaGL is one GL for the whole process, behind one recursive mutex. The render thread already presents from its
    own thread.
  - **Drawing from another thread is not safe during the native renderer's init**, 0.47 s on the main thread:
    `Renderer::init()` makes GL calls without the lock (glUseProgram, then glUniform1i ...). So nothing is drawn there.
  - The pictures come from the main thread's loop (it sleeps in 4 ms steps during the boot; `frameDue()` is one atomic
    read; `present()` draws a whole frame under the lock), 30 a second.
  - Once the game's own frames come from the render thread, those carry the splash. The main thread then only fills a gap
    of 100 ms: its pictures had taken the GL lock and the swap from the render thread (A/B in section 3).

## 3. Results (Vita3K, 222 / 240 MHz, 3 cores)

Base b0 = 500e48e6 built in the same kit. The final build is **a10**. Gates of a10 and b0: 0 errors, 0 sp-based NEON
alignment accesses, `sotc_vita_elf_room` 0001e000, no "segment 1 overlaps".

| check | result |
|---|---|
| **The seam** (a debug run holding the first frame 1.5 s, `SOTC_AS1_HOLD=1500`; the Vita3K window recorded at 2x with ScreenCaptureKit) | the system's picture ("Please wait, loading...") against our first frame: **mean 0.0000, max 0, 0 pixels differ** (three frames over 0.8 s). The first moving frame differs by 5.2 on average (the push-in starts) |
| The splash on screen (without notes) | its clock 3.45-3.53 s; real 3.86-3.96 s (stalls of the boot over 120 ms, longest 420-450 ms, slow it); 33 pictures a second |
| The order on screen | pic0 (system) = first frame, push-in, logo, hold, fade to black, the game's loading picture (black with its spinner), "Sony ... Presents"; with notes: the notes over the poster at 25 %, 8 s or a button, fade, then the game (by then at its title: its intro ran behind the notes) |
| 10 Load Game boots (bl2.sh, a10) | **10 OK** (last 15 s: 300-540 frames), 0 Unhandled, 0 hang reports, 0 stalls of 1 s or more; no freeze |
| Time to the world load (vblank at the `[disc]` trigger, 10 boots each) | a10 mean 840 (820-855); a5 (main thread yielding, before the design change) 830 (803-843); in1's d4 (= the base, in1's tree) 834 (816-852): the same within the spread |
| A/B b0 / a10, 3 pairs alternated (shrine, 40 s) | GAMECORE entered a 3.46 / 3.72 / 3.71 s, b0 3.50 / 4.15 / 3.84 s; game frames at t=15 a 656 / 634 / 619, b0 677 / 657 / 655. The Mac's load rose from 6 to 12 through the series and each a ran after its b0; the 10-boot vblank figures above show no change in the time to the load. Labelled: not proven either way at this noise |
| Earlier A/B that changed the design | the main thread presenting at 30 a second through the whole boot (a4): the game's first own picture about 0.3 s later (5.42 against 5.12 s, 3 pairs). Yielding to the render thread (a gap of 100 ms) (a5): 4.94 against 4.86 s, within noise |
| Memory | the splash's textures: poster 2.2 MB (GPU pools 40 425 -> 42 636 KB), logo 1.2 MB, the notes about 1.5 MB when shown (960 x the height of their text); all given back at its end. Later, same moment of the same route: vgl used vram 69.7 / 69.3 MB in both builds, heap 91.3-91.4 / 96.9-97.1 MB in both |
| Routes shrine, ride7, lake6 (a10) | 0 "Unhandled"; Agro mounted on ride7; pictures looked at |
| Grand total | 1 678 764 before and after (no game code) |
| Size | VPK 31.6 -> 32.3 MB (bg.png 323 KB, logo.png 259 KB; pic0.png 224 -> 299 KB); code +16 KB |

Captures (scratchpad of the session): as1_a10_splash_no_notes.mp4 and as1_a10_splash_with_notes.mp4, 30 fps, made from the window's
own frames (build/agent-scratch/as1: cap.sh + winrec.swift; seam3.py-style comparisons in this report).

## 4. Not done / open

- **The console**: not run there (the rules). Vita3K kept pic0 on screen until the game's first frame. Whether the console shows
  black between the system's picture and the first frame (vitaGL sets its display buffers in vglInit) is not known; with UP1's early
  picture Vita3K showed about 100 ms of black, which is why it is gone.
- The first frame is pixel-identical only while the clock stands at 0; the push-in then samples bilinearly, so the dithered poster
  softens very slightly as it starts moving (mean 5 on the first moving frame, mostly the movement itself).
- With "Show FPS" on, the FPS line is drawn over the splash too (it is drawn after it in the host frame).
- While the notes are up (first start of a version), the game's own intro runs unseen behind them.
- `vita/notes/whatsnew.txt` is a short text of this round: the user should write each release's notes.
- art-final/splash_anim.mp4 (the approved preview) still shows the fade from black that the user removed.
