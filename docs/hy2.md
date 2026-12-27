# Round HY2: a smaller picture while the GPU is overloaded (2026-12-27)

Aim: the whole GPU frame of the Hydrus fight at 45 ms or less, the game thread's own limit there. Round HY1's shorter programs are not enough: outside
the water the worst frame still has about 33 ms, so no cut of the water alone gets there.
**All times below are estimates from the console's 0.5.0 log; this round was not measured on a console.**

## 1. The budget, line by line

The worst frame of the log (present 23880, 123 ms, of which the water's scenes 90) against the pixel-instruction table of the heaviest lake seen in
Vita3K (151 M). That fits 1.68 M a millisecond, not round GP1's 4-5: HY1's gain in ms was put too low.

| line | 0.5.0 | with HY1 | with HY1, at 352 x 308 |
|---|---|---|---|
| mirror | 20.3 | 6.4 | 3.0 |
| water base | 2.4 | 2.4 | 1.1 |
| foam, five layers | 21.5 | 16.5 | 7.8 |
| mist, 9.4 pictures | 21.5 | 7.3 | 3.4 |
| spray, 7.1 pictures | 15.5 | 6.7 | 3.1 |
| near sparks, 3.5 pictures | 8.9 | 8.9 | 4.2 |
| layers 0-8: land, columns, Hydrus | 17 | 17 | 8.0 |
| layers 9-11 before the mist, the final passes | 9 | 9 | 4.3 |
| fixed size: mirror scene, bloom, shadows, display | 7 | 7 | 7 |
| **whole frame, ms** | **123** | **81** | **42** |

At 0.75 (384 x 336) the last column is 49. It assumes that the time follows the pixels; the vertices' part does not shrink.

## 2. What it does: `SOTC_HY2` (default 1 on the Vita)

- **1**: when frames have kept the GPU busy 44 ms or more for half a second, the picture is drawn at 352 x 308 and shown stretched. Back to 512 x 448
  when 3 s in a row stay under 18 ms (about 30 at the full size), 10 s after the change at the least, longer each time it comes straight back.
- **2**: always small (to look at it). **0**: as before. Only at the 1.0 resolution: a player's own lower one is left alone.
- A/B names: `hy2` (small / full), `hy12` (three windows: both rounds, HY1 alone, neither). `SOTC_HY2_MS=<over>,<under>`: other limits, for tests.
  `SOTC_HY2_FAKE=<from>,<to>,<ms>[;...]`: a made-up GPU time in given frames, for tests.

**No sub-rectangles** (docs/decomp_gx3.md, section 0): there are two sets of the 24 picture-sized targets, both made at the start. A change swaps their
names: nothing is made or freed and the GPU is not waited for. Every effect still reads its picture by its whole UV. The bloom's history, the mirror
and the haze are of a fixed size and serve both sets, so they do not start over.

- **Memory**: about 8 MB. vitaGL's pools had 63 MB free at Hydrus on the console. Under 16 MB to spare it is not made (a `[hy2]` line says so).
- **Render targets**: the console makes 48 at most. Targets this configuration never draws on are no longer warmed up. 36 were alive in Vita3K at Hydrus
  with both sets. Over 42 before the first change, the small picture is not used.
- **Replayed over the console's log** (`tools/hy1kit/govsim.py`): 4 changes in 21 minutes, small from the fight's start to its end, none in the middle,
  and none in the 9 minutes before Hydrus. With 24 ms in place of 18 it was 16 changes, several inside the fight.

## 3. The GPU record without an env

`[gpu5s]`, every 5 s: the picture's width, a frame's GPU time and its three slowest scenes. A thread reads the GPU's progress every 2 ms, and every
0.5 ms only around the one frame printed. By reading, about 500 short wake-ups a second; its cost on the console was not measured.
`SOTC_GPU86_LOG=1` prints everything as before; `=0` reads nothing, and then the picture never gets small.

## 4. Pictures (Vita3K, one frozen frame a run, three states in turn)

- **The heaviest mist** (layer 11 at 11 pictures, sparks included; `SOTC_GL_FREEZE_LAKE=3`). The water's layers: 139 M in 0.5.0, 77 M with HY1, 38 M with
  both. HY1 against 0.5.0: 0.23 % mean difference, the mist the same, the spray at the wound softer. The small picture: 0.66 %, softer all over, the
  thinnest bolts a little broken; colours and brightness the same. This is the comparison HY1 had left open.
- **Under water** (`=2`): HY1 at the full size is at most 2 levels of 255 from 0.5.0 (the waved copy 34 M -> 2 M). The small picture: 0.22 %.
- The A/B changed between the sets many times: no wrong frame in the shots taken (one every 3 s), and each state came back to the same picture.
- Vita3K does not implement the call behind vitaGL's free-memory figures, so the `[hy2]` line's MB mean nothing there. The console's are good.

## 5. The change in the running game, with round DW1

One Hydrus run (Vita3K, `y5.vpk`, `tools/hy1kit/auto.sh`), the GPU's time made up as 60 ms twice, nothing frozen, DW1 on, 0 unhandled calls:

| change | log | where | seen |
|---|---|---|---|
| full to small | frame 2158 | above the lake, HUD on | filmed |
| small to full | frame 2515, 10 s later | above the lake, HUD on | filmed |
| full to small | frame 3018 | under water, sparks, HUD on | filmed |
| small to full | frame 3586, 20 s later | under water, Hydrus' scene | **not filmed**: the film ended 0.8 s before. Stills before and after it only |

In the three filmed changes no frame is black, stretched, broken or flashing, and the HUD does not move. The last hold was 20 s and not 10 because the load came
back within 20 s of the return, as the rule says.

**DW1 and the waved copy, by reading.** DW1 only moves when the waving grid's draw is recorded: the jobs are joined before the frame is handed over, so
it is in its own frame's list. The renderer swaps the sets before it looks at that list and makes the copy from the picture while it draws it. Both the
copy and the draw therefore use the set of their own frame.

Three single frames at scene cuts under water look odd (one with the fog of above water, two with the water's surface over the picture). No change of size was
near them. They were not compared with 0.5.0, so whether they are older is not known.

## 6. Not checked

- GPU time on a console, and the cost of the record there.
- The change back to the full size under water, frame by frame (section 5).
- The rule with a real GPU load: the times above were made up, and the console's were only replayed (`govtest.py`).
