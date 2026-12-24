# Round K4: core 3 through CapUnlocker, on by default (2026-12-02)

Round K3 could place the light threads on core 3 (the system's, affinity 0x80000) only through our own resident kernel module,
was off by default and never ran on the console. The user installed CapUnlocker (GrapheneCt), the plugin Rinnegatamante's
GT3 and ICO ports ask for: it makes 0x80000 legal for every app, so our module is not needed for this.

## What changed (ps2_vita_runtime.cpp, 7836bb9)

- At boot a small test thread is created on core 3 alone, started and waited for (0.5 s at most).
- It ran: K3's placement applies: audio, the disc / file loaders, the log, main and the resume watcher on core 3; the game
  thread (core 0), the render thread (core 2) and the helpers (cores 1-2) are unchanged.
- It was refused (no CapUnlocker; Vita3K): K3 switches itself off and every thread keeps the cores it had in H1.
- `SOTC_K3=0` turns it off. C1's kernel hook is tried only with `SOTC_C1CORE3` set, no longer with `SOTC_K3`.

Log: `[k4] core 3: ... CORE 3 ON (CapUnlocker)` or `core 3 off (...)` at boot; with core 3 on also K3's `[k3]` line (each
thread's cores, priority and CPU ms a frame) at frame 3 000.

## What to expect (estimate from K3, not measured)

10-12 ms a frame of CPU leaves cores 1-2. The game thread is alone on core 0 already, so the frame rate itself should move by
0 to 1 ms. The room is for work that can be split later. Risks only the console shows: audio crackle or slower loads if system
threads on core 3 get in the way.

## Checks
