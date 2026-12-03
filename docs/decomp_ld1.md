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

Not by the teleport. Open until the walk and ride out of the shrine without a teleport is tested (section 6).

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
