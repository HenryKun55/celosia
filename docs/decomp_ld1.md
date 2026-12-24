# Round LD1 (2026-12-03): loading like a native game, and nothing in a frame waits

Base: co1 9cb3d90 (the code of co1's p9). Scratch: `build/agent-scratch/ld1` in this worktree.

## 1. The ride freeze

**What happens.** The game keeps a "stage variation" number (0x14663B4). It says which set of ground pieces exists. The game's
scripts change it when Wander crosses lines around the shrine: 1 inside, 2 around the altar, 0 outside.

- A walker (Wander, or the horse he rides) does not move while its 150-unit ground piece is neither loaded nor wanted
  (StageManagerCheckAreaExist, 0x1365450).
- The stage manager wants only pieces around the camera, and only pieces of the variation of now (0x1362208).
- The ride7 route teleports Wander from the altar to the plain. No line is crossed, so the number stays 2.
- With 2 there is no piece east of x = -150. Agro steps in there, and nobody ever asks for that ground.

**Dump of a frozen ride** (c9_2, co1's p9): the request queue is empty, no load script runs, the loader thread sleeps. The camera
is at x = -155.9, 6 units from the edge, and the wanted list has no piece east of it. So no wake-up was lost.

**Why some rides pass.** If Agro crosses one of the lines first, the number goes back to 0 (c9_1 at frame 3 918, c9_3 at 3 153).

### Proof (forced, build p1: the base code plus debug switches)

| run | variation set to | Agro put at x = -148 | result |
|---|---|---|---|
| f2_1, o2_1 (riding), to2_1, to2_2 (on foot) | 2 (old rule) | yes | **froze, 4 of 4**; after the number was set to 0: moved again, 4 of 4 |
| f0_1, f0_2, o0_1, o0_2, o0_3 (riding), to0_1 (on foot) | 0 (old rule) | yes | no freeze, 6 of 6 |
| n2_1, n2_3 (riding), tn2_1a (on foot) | 2 (new rule) | yes | no freeze, 3 of 3: the game asked for variation 0 by itself |

Not counted: f2_2 (the test put Agro back inside the shrine's ring, the scripts set 2 again), o2_2, n2_2, o2_3 (Wander never
mounted), tn2_1 (the run ended before the test step, host load 50).

**Old against new function** (check build: both run on the same data, every list, mark and flag compared): ride route 13 800 calls,
shrine 3 000, lake6 6 600, on foot 8 400: 0 different.

### Can a player reach it?

Not by the teleport. Walks out of the shrine without a teleport (old rule, check build c11): 4 on foot (wW_1, wE_2, wW_2, wE_3) and 3 riding (rE_1, rW_1, rE_2)
left it; the number went back to 0 in 7 of 7, no freeze. Void: wE_1 (two runs collided), rW_2 (never left). Not done: 5 of each kind.

## 2. The fix in the game (stage_manager.cpp)

`gamecore_sub_01362208` (10 KB of MIPS) is C++ now. Its rule is the same, plus:

1. The camera's pieces leave out the walker's ground, the variation has ground there, and the camera is within 250 units: the
   pieces are chosen around the walker.
2. The variation has no ground there, but another one has: that variation is asked for, as the scripts do.
3. No variation has ground there: the walker goes back to the last place with ground. It never runs over missing ground.

A walker still waits while its piece is really on its way. That wait ends with the read.

## 3. Load paths (where the game's data comes from)

| path | today | new |
|---|---|---|
| NICO.DAT (2.67 GB: models, textures, motions, collision, stage pieces, sound banks, streams) | iosCdSt* -> sceCdRead -> CD.cpp worker -> guest buffer -> guest memcpy | disc.cpp: one loader thread, 64 KB pieces; built, not validated |
| sound streams | iosIopRead -> sceCdReadIOPm -> CD.cpp | disc.cpp `readAt` |
| KERNEL / MANAGER / GAMECORE.XFF (boot) | IosCdvdManagerSimulation, sceCd*, relocation | open |
| segment decoding (0x115C500) and the 13 request kinds (0x115E4C0) | lifted MIPS on the game thread's core | open |
| memory card | libmc2 (lifted) over our card image | open |
| movies | none: NICO.DAT and three XFF are the only data; references to sceMpeg / sceCdSt to be proven absent by an address scan | open |

## 4. A pause of the whole process (the PS button, standby)

While the console pauses the game, no thread runs. Then time jumps. What can break (read from the code; "console" = only the
console can show it):

| part | what happens after the pause | state |
|---|---|---|
| disc file (disc.cpp) | the handle is dead; the read fails | the loader opens it again and tries until it works; only the thread that asked waits |
| emulated clock | it followed the real clock, at most 8 VBlanks behind | a gap of 2 s or more is now left out (one late frame). Its math broke after a 17 hour pause or 17 hours of play: fixed |
| VBlank and timer limits | stay behind real time; VBlanks then come at the clock's speed | unchanged; V2's "move them all" stalled a load once. Cause not found by reading. My guess: a disc reply that came before its thread waited was thrown away (CO1 keeps it now) |
| parked guest threads | their wake-up is an event in our queue, not a timer | unchanged |
| worker threads (render, hook, DT1, builds, loader, sound) | all waits re-check within 1 to 20 ms or sleep on a semaphore | no wait found that depends on time passing |
| display queue | the next picture's slot could lie minutes ahead | V2: the pacing chain starts again; a slot is at most 30 refreshes ahead |
| GPU (GXM) | contexts are kept by the system | console |
| sound | SDL blocks per buffer; the mixer goes on | console; in Vita3K muted |
| pad | read again each frame | no state found |
| memory card | one file handle; writes failed after a pause | V2: opened again before a write, retried up to 5 s; a pause in the middle of a write: not tested |
| logs | one handle each | V2: opened again |
| clocks (444 / 222 / 222 / 166), CapUnlocker's core 3 | the system resets them | V2 sets the clocks again; core 3: console |
| HW1's watchdog (branch hw1) | it counts its own looks, not time | a pause does not count; not tested here |
| files the game opens at other times (shader cache, settings) | opened and closed per use | no change |

### Test

`build/agent-scratch/ld1/pause.sh` stops my own Vita3K process (SIGSTOP), waits, and lets it go on (SIGCONT). Nothing runs and the
host's clock jumps, as on the console. It does not close file handles: that is SOTC_TEST_SUSPEND's part.
(results in section 6)

## 5. How long the screen shows nothing new (SOTC_PIC_LOG)

Vita3K, build p14 (m3 + LD1), one run each, NOT the base build, machine shared. Moments named from button times and pictures.

| moment | nothing new for | why |
|---|---|---|
| start-up | 0.2 to 0.43 s, four times | the game thread itself is busy (209 ms frame: draw 0.1, wait 0.0); not named yet |
| title | 1.1 to 1.2 s drawn the same, then 0.9 + 0.35 s held | still title; held pictures (WV1) |
| Load Game 743-789 | 1.27 s | the menu waiting for the route's button (pressed 786, changed 789): out of the table |
| world appears | 0.16 to 0.28 s, three times | held pictures |
| riding, to frame 3 200 | 0.16 to 0.44 s, four held | held pictures; later frames not counted (my own build loaded the machine) |
| area jump (lake6) | 0.50 s, then 0.65 + 0.34 s held | the test's teleport frame; held pictures |
| attract, scene changes | 1.12 and 1.24 s held (frames 7 520, 13 801) | held pictures |
| pause of the process | one late frame | - |

Console (older logs): frame 3 waits 0.65 to 0.80 s; its log names it: "27 targets made (their first scene) in 555 / 676 / 647 ms".
p15 makes them one by one on the idle render thread; boot15_1 in Vita3K: 27 in 66.5 ms, longest 12.4, all before the first frame. Console: untested.
The 0.19 to 0.21 s (frames 448 / 456) and 0.11 to 0.13 s (691 to 724) waits: not named.
The hand-over's "2.6 s" is a sum over about 100 menu frames of 50 ms, not one wait.

## 6. Pause tests (process stopped with SIGSTOP, p13)

Start-up and load 10 of 10, shrine 10 of 10 (one of 5 min), on foot on the plain 10 of 10 (one of 5 min): frames go on, one late frame,
no catch-up, no watchdog report. On the plain Wander moves after the pauses (after one there is only one position line).
Not done: riding, lake, saving, title apart, sound (muted), SOTC_TEST_SUSPEND (dead handles) on this build.
