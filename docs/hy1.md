# Round HY1: Hydrus' lake on the GPU (2026-12-27)

From a play on the real Vita with 0.5.0: the Hydrus fight runs at 9-18 fps, bound by the GPU. Its slowest 512x448 scenes in `[gpu86s]` (measured on
the console, over the whole log): "q29" median 23.5 ms, p90 60; "pass 9-20" 15 / 41; "r9" p90 30. The label is only the first work after a bind; the time
is of every layer up to the next bind, so the three are the same layers with a different start.
**The gain of this round is an estimate: it was not measured on a console.**

## What is drawn there

Read with `SOTC_GL_PX98` in one Vita3K run at Hydrus (0.5.0's build). One picture = 512 x 448 pixels; M = millions of pixel-instructions.

| layer | what | cost |
|---|---|---|
| 15 | the lake's mirror, one picture, blended, by the full program (about 148 instructions, with a discard) | 34 M |
| 17 | foam and light on the water: five full-screen blended layers with mip levels | 36 M |
| 11 | the mist, up to 9.4 pictures; at full size because one draw of sparks (0.3 of a picture there) shares its layer | 36 M |
| 18 | spray, 1-7 pictures, at full size for the same reason or because it is mostly Additive | 4-26 M |
| 19 | under water: the picture laid over itself, waved, by the full program | 34 M |

## What changed: `SOTC_HY1`, a sum, default 7 on the Vita (0 on the Mac)

- **1**: the water's two passes and the waved copy through programs of their own (13-47 and 10 instructions). Same arithmetic; the waved copy adds
  nothing where the old one discarded.
- **2**: textured draws with mip levels through programs without two choices the CPU already knows (28 -> 21, 38 -> 28-30). Same arithmetic.
- **4**: round GP2's half-size particles also for a layer that holds other draws, and for one mostly Additive, from 2.5 pictures on. Draws before
  the first particle are drawn before the particles; Additive draws that write no depth, after them. Any other draw keeps the layer at full size.

`SOTC_HY1=0` is as before. A/B name `hy1` (all off in its windows). The `[hy1]` line, every 300 frames, counts what each part did.
Instruction counts: Vita3K's shader log (`tools/hy1kit/shl.py`).

## Pictures

One frozen frame of the fight (`SOTC_GL_FREEZE_LAKE=1`), the switch turned every 240 frames in the same run. Off windows repeat exactly. On against
off: mean difference 0.12-0.18 %, the largest 24 %, in the spray at the wound, which is softer (half size). Layer 18 there: 7.1 -> 2.2 pictures.

## Expected gain (estimate)

Pixel-instructions saved, at the 4-5 M a millisecond of round GP1:

- mirror and foam, in all three scenes: about 31 M, 6-8 ms
- under water, the waved copy: about 32 M, 6-8 ms
- heavy mist at half size: about 23 M, 5-6 ms; more where the console's mist is thicker than this run's

So about 6-14 ms of a slow scene: not enough for a 60 ms one. The game thread's 42-50 ms is the next limit.

**Corrected by round HY2** (docs/hy2.md): fitted on the console's worst frame the rate is about 1.7 M a millisecond, not 4-5, so the same instructions
would be worth about 2.5 times these ms. HY2 also compared the heaviest mist and the waved copy, both left open below.

## Not checked, and left

- GPU time on a console.
- The heaviest mist (9.4 pictures with sparks in its layer) before / after: the frozen frame had almost no mist.
- The water's refraction pass: never drawn in the two runs, so its new program compiled but was not seen. The waved copy under water was seen only in live
  shots with the switch on (nothing wrong in them), not against the old one on the same frame.
- Left: Hydrus' sparks close to the camera are one draw of 3.5 pictures (15 M), still at full size; half size would blur the bolts.
