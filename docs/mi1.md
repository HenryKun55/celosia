# Round MI1: the heavy mist and spray of the Hydrus fight on the GPU (2026-12-27/28)

Branch from main db2e1d51. Switch `SOTC_MI1` (default 7 on the Vita, 0: as before). Kit `build/agent-scratch/mi1-kit`, scripts in `tools/mi1kit`.
**Nothing of this round ran on a console. Every millisecond below that is not from the user's log is an estimate.**

## 0. Failed, open, not checked: first

- **By the estimate the worst frames do not come well under 40 ms.** Over the 46 heavy frames sampled in the console's log: median 43.7 -> 35.2 ms, nine
  in ten under 55.8 -> 42.5, the worst 61.7 -> 54.7; frames over 40 ms 28 -> 10. What is left there is other scenes: land, columns and Hydrus 7-17 ms,
  the water about 9, the display.
- **The console's heaviest case was never met in Vita3K**: a layer of 13-15 pictures with a draw in the way. The largest one here had 4.3. That it is the
  slow `q29` is read from log lines side by side (section 1), not seen; which draw is in its way on the console is not known.
- Two guesses are inside the estimate: 1 ms for each cut of the scene, and a quarter of a cut layer's pixels in the dearer program.
- Subtract particles, the land (layers 0-8), the water and the foam are as they were.
- With less GPU time, HY2's smaller picture may come later or go back to the full size sooner. Not replayed over the log.
- **Seen, not of this round**: in Hydrus' death scene his body is speckled and partly see-through (sheet `death_off_on.jpg`). The same with `SOTC_MI1=0`.
  Not looked into.

## 1. What the slow scenes hold (the user's console log, `tools/mi1kit/console.py`)

A `[gpu5s]` scene is named by its **first** draw and holds everything up to the next target. `q29` is the clear, or the laying-over, of the half-size
particle picture. So there are two of them:

| scene | what it holds | console, ms |
|---|---|---|
| 352x308 `q29` | the laying-over, **then the water's mirror, foam and spray, and any particle layer left at the full size** | median 8.9 |
| the same, while `[hy1]` counts a layer "left in the picture with draws in the way" (13-15 pictures) | the same and that layer | 21.5-25.8 average, 40.0 worst |
| 176x154 `q29` | the half-size particles themselves, at 12 pictures and more | 14-22.7 |
| `pass 0-8` | land, columns, Hydrus | 7-17, steady |

So `q29` is not only mist. The largest cost was a particle layer that round HY1 did not take to the half size: one other draw between its particles was
enough. The second is the half-size mist itself: each pixel read the depth as a texture and threw itself away in the program.

## 2. What was made (`SOTC_MI1`, bits)

| bit | what |
|---|---|
| 1 | A layer with a draw in the way is cut there: the particles before and after it go to the half size as separate runs, and that draw goes into the picture in its place. At most 3 runs, each of 2.5 pictures of area or more; else as before. |
| 2 | The half-size picture has a depth buffer of its own, filled once from the scene's. The GPU tests it; the program no longer reads the depth. 22 -> 15 instructions, with fog 29 -> 22 (Vita3K's shader log). |
| 4 | Only in HY2's small picture, with bit 2: a run of 12 pictures or more goes to 120 x 104 in place of 176 x 154 (0.46 of the pixels), and back when under 8. |

One render target more (36 alive in Vita3K at Hydrus; the console makes 48).

A/B names: `mi1` (on / off), `mi17` (three windows: all, without bit 4, none). A `[mi1]` line every 300 frames. For tests only: `SOTC_MI1_LOG=<n>`
(what lies between the particles of each heavy layer), `SOTC_MI1_THICK=<pictures>` (bit 4 from there on), `SOTC_GL_FREEZE_LAKE=4` (freeze on a cut layer).

## 3. Checked in Vita3K

- **The thickest mist, frozen** (run z5_m3, small picture, one layer of 7.9 pictures, bit 4 made to start at 3): between the three states no pixel
  differs by more than 14 of 255, the mean by 0.1. Mist layer: 6 M pixel-instructions with none, 5 M with bits 1 and 2, 2 M with all (the count puts
  every pixel in, so what the depth test saves is not in it). This frame's camera is inside the mist; bit 4's softness on a thin edge was seen only live.
- A second frozen frame (z3_m3, several small runs, bits 1 and 2): 17 of 255 at most, on very few pixels.
- **A cut layer, frozen** (z4_m4, 1145 draws; the spray layer with other draws between its particles, a run of 2.6 pictures, bit 4 made to start at 3):
  spray 5 M -> 2 M, the mist layer of the same frame 6 M -> 5 M (bits 1 and 2) -> 3 M (all). Largest difference 69 of 255, on the thin foam ring round
  Wander, drawn softer; about 0.1 % of the pixels change by more than 20 (sheet `split_frozen.jpg`, with the difference times 6).
- **The fight to its end** (w_m3): Hydrus killed (by the test's command, not by the sword), his death scene played to the return to the game; w0_m3 is the same with `SOTC_MI1=0`. No picture fault
  of this round seen in the sheets.
- 0 unhandled calls in all runs. Build: 0 errors, no overlap, no NEON through the stack pointer with a false alignment.
- The emulator's fps say nothing about the Vita's GPU and were not used.
- The final package is m4. It differs from m3 only in when `SOTC_GL_FREEZE_LAKE=4` freezes, so m3's runs were not repeated on it.
- Two runs at once in this kit share one Vita3K tree and spoil each other: the first z5 was thrown away and repeated.
