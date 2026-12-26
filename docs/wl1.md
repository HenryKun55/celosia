# Round WL1: the world lost while riding (2026-12-26)

**Result: not reproduced. The cause is not known. Nothing in the game's behaviour is changed and no fix is claimed.** The case stays open
(docs/release_0.4.0.md "Open: the world lost once"; the evidence is build/release/v0.4.0/ride_f3, map f3.map).

All runs are in Vita3K, none on a console.

## Counts

A "change" is one change of the stage variation while Wander rides (mounted seen in the log).

| route | runs | changes | camera place not finite |
|---|---|---|---|
| after a teleport, change forced | 12 | 359 | 0 |
| after a teleport, ride_f3's own input, nothing forced | 2 (a third never mounted) | 2 | 0 |
| **no teleport**, out of the shrine | 7 | 60 switches in 20 crossings | 0 |

- 206 of the 361 after a teleport have the stage rule's own line ("a walker held ... variation asked for: 0"). That line stops at 40 a
  run, so in e3_1 (153) and e3_3 (80) the rest are known only by the aid's counter.
- Those two runs are 233 of the 361: the horse stood against the edge z = -150 and the change came every ~80 frames. The other 128 are
  mostly crossings, as in ride_f3 (d3_3: held at x -149.9, control words all zero, the same line as frame 3318 of ride_f3).
- ride_f3 was 1 in 27. If every change had that chance, 0 in 361 would be next to impossible: so either the change needs something
  these runs did not have, or 1 in 27 was luck. The runs do not say which.

| run | build | mode | changes | rule lines |
|---|---|---|---|---|
| c2_1 | w1d | 2 | 7 | 6 |
| d3_1 | w1d | 3, first form (steering bad) | 11 | 9 (1 on foot) |
| d3_3, d3_4 | w1d | 3 | 13, 7 | 13, 8 |
| d2_3, d2_4 | w1d | 2 | 22, 17 | 22, 17 |
| e3_1 .. e3_4 | w1d | 3 | 153, 26, 80, 5 | 40, 26, 40, 6 |
| dt_00000000, dt_00000001 | w1t | 3 + forced time step | 5, 13 | 5, 13 |
| r_0, r_1 | w1u | ride_f3's input | 1, 1 | 1, 1 |
| w_1, n_1 .. n_6 | w1w | no teleport | 9, 6, 6, 24, 6, 3, 6 switches | 0 |

Void, not counted: runs where he never mounted, the first runs with a forced ride (Wander was not on the horse), and every ride that
stayed inside the shrine (o_e1, o_w1, so_*, g_*).

## Can a player meet it?

- A player does meet a variation change: riding away from the shrine the game itself goes 2 -> 0, near the foot of the ramp (about x -250,
  z -235 and x -260, z -216), as 2, 0, 2, 0 on three frames in a row, and back the same way. 20 such crossings were good.
- ride_f3's form (variation 2 still on at x = -150, the horse held, LD1's rule asking for 0) did not come up in the 7 rides without a
  teleport: the variation was 0 long before. But none of the 7 got past x = -150 (the aid's steering is poor), so this is what the logs
  suggest, not a proof.

## What was looked at for the cause

- **The bad value.** -4.5583e37, 2.16597e36, 3.61766e37 at the first frame after the change was asked for (running 0, all-exist 1,
  variation still 2). Its length is 0.17 x FLT_MAX. Over FLT_MAX it is (-0.134, 0.006, 0.106): it could be a small move times FLT_MAX (1 / 0
  in the PS2's rules), or a unit direction times a huge distance. Which one is not known.
- **The camera's time step: tested, not the cause as far as tested.** ride_f3 ran at 57-60 fps, the runs here mostly at 20-45, so a zero or
  tiny step was a suspect. The step was 0 only in the menus. Forced every 97 frames to 0, a denormal, the smallest normal and 1e-9 (dt_*, 4
  runs): the camera was never lost. The smallest normal made seven of the cameraman's words huge for a moment (+15c4, +2370..+2388) and the
  picture stayed good. The last two values had no variation change in their runs.
- **Still open:** the camera's distance or obstacle avoidance against ground that is being loaded; a move times 1 / 0 outside the
  time step; a link with docs/fx1_white.md (a walker's place at FLT_MAX on the console, origin never proven).
- **The pictures of e3_1 / e3_3 with no ground** are the test's own effect: the aid asks for variation 2 where it has no ground and the
  horse is held in the air until the rule brings 0 back. Its place stayed steady (y 1.9): it did not fall.

## Not checked

- No console run. No run at a steady 57-60 fps, ride_f3's rate. No run of the published f3 package: every build here has the watch in it,
  which changes the timing.
- No ride without a teleport past x = -150.
- 0.3.0 was not run again.
- Pictures: one to six shots of every counted run except dt_00000000 were looked at, not every shot.

## The tools

`game/overrides/sotc_replay.cpp`, test aids, off without their switches:

- `SOTC_WL1_CYCLE=<from>,<mode>,<wait>[,<x>,<z>,<yaw>]`: the change again and again while he rides. Mode 1 where the horse is, 2 puts the horse
  at the place, 3 never moves it by hand: it rides to and fro over x and the change is asked for west of it.
- `SOTC_WL1_WALK=<x>,<z>;..`: Wander walks these places on foot, then calls Agro and mounts. `SOTC_WL1_PATH=<x>,<z>;..`: then he rides these.
  `SOTC_WL1_GAIT=<steps between CROSS>,<radius>`.

`tools/wl1kit/`: `mkkit.sh` (a kit from f040-kit's scripts), `cycle.sh`, `out.sh`, `chain2.sh .. chain9.sh` (the runs above), `stop.sh`; `wl1_watch.*` and
`instrument.py`: the watch, put in a build snapshot only (`DIAG=1 bash bf.sh <name>`), never in a package. It names the first camera
function after which a word is huge or not finite, prints the last 128 camera functions and logs an odd time step.

If it happens again in a DIAG build, the `[wl1w]` lines name the function. The next useful run is mode 3 at 60 fps on an idle Mac.
