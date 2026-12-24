# Round RENDER1: the render thread, measured per pass

Branch render1 from mg6 (038db514). Commits:
- 4c473b49: the diag build plus three CPU-side cuts.
- f0fcbf82: the hot-order line.

All numbers come from Vita3K at 240 MHz with sound on (volume 0), on the shrine at the Load Game point. They are **Vita3K estimates, not console numbers**.

## Method

### The diag build (`-DPS2X_VITA_RENDER1DIAG=ON`, off by default)
- Source: `PS2Recomp/ps2xRuntime/src/lib/native/render1_diag.cpp`.
- It cuts the render thread into 64 segments of time.
- GL wrappers count, per segment: draws, texture binds, program switches, uniform sends, state sets, fbo switches, vertex-buffer calls and clears.
- It prints `[r1]` tables every 600 frames.
- The shipped package has none of it: the `R1_SCOPE` / `R1_ENTER` macros are empty unless `SOTC_RENDER1_DIAG` is defined.

### The sampler (VITA3K_PROFILE)
- Snaps are taken at 75 and 115 s.
- `tools/render1kit/rtw.sh` gives the render thread's weight a frame.
- `tools/render1kit/fnw.py` gives the per-function weight a frame.

## Per pass, before (r1d0b = mg6 + diag)

Frames 1800..2400, render thread 31.3 ms a frame wall (host load 15.6 / 21 mean / max).

| segment | ms | draws | tex | prog | uni | state | fbo | vbuf |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| outside (wait / present / hooks) | 11.34 | 3 | 2 | 7 | 2 | 14 | 1 | 25 |
| setup | 2.97 | 2 | 3 | 2 | 9 | 20 | 2 | 14 |
| pass:bg | 3.40 | 136 | 132 | 84 | 10 | 195 | 1 | 339 |
| pass:mirror | 0.61 | 9 | 6 | 8 | 4 | 37 | 1 | 47 |
| pass:colour (setup) | 0.26 | 1 | 10 | 4 | 4 | 38 | 1 | 6 |
| ev:bloomMask | 0.56 | 9 | 7 | 6 | 37 | 77 | 6 | 48 |
| ev:shadow | 0.33 | 5 | 3 | 4 | 19 | 48 | 3 | 24 |
| colour L2 | 1.94 | 83 | 54 | 31 | 43 | 66 | 0 | 644 |
| colour L3 | 4.24 | 171 | 85 | 134 | 142 | 406 | 0 | 534 |
| colour L5 | 2.00 | 69 | 41 | 21 | 96 | 75 | 0 | 673 |
| colour L6 | 2.64 | 75 | 49 | 71 | 102 | 184 | 0 | 589 |
| colour L7 / L8 / L15 / L17 / L18 / L20 | 0.29 / 0.01 / 0.06 / 0.25 / 0.34 / 0.06 | 31 total | | | | | | |
| **frame** | **31.3** | **595** | **410** | **389** | **499** | **1311** | **16** | **3083** |

The heaviest segments are:
- colour layer L3 (171 draws, 134 program switches, 406 state sets);
- pass:bg;
- L6;
- L2 / L5.

There are only 16 fbo switches a frame. Render targets and copies are not the cost here.

## After (r1d2 = render1 + diag)

- The counts are the same: draw 599, tex 412, prog 391, uni 508, state 1316, fbo 16.
- This is by design. The cuts are CPU-side: no draw, state or target was removed, so the picture is unchanged.
- The wall ms were 48.1 a frame (L3 5.81, bg 4.59, L6 3.74). That run was host-starved, with load up to 57, so its ms cannot be compared with the before table.
- The judgment below uses sampler weight normalised by sceGxmDraw. That call is the same work in both builds, so it tracks host speed.

## What was cut (kept)

All three cuts are in native_renderer_gl.cpp.

1. **useProgram: O(1) slot table.**
   - Before: a linear search over the program slots on every draw's useProgram.
   - Now: `std::array<int8_t,2048> slotOfProgram`, built once after the programs are made.
   - Result: 103-128 → 14-17 k a frame.
2. **uniform4: inlined, fixed size.**
   - Before: the out-of-line `Renderer::uniform4`, with a variable count, a compare and a memcpy.
   - Now: `uniform4r1<kCount>`, always_inline, with a word-OR compare and a fixed-size copy. The same glUniform4fv calls are made.
   - Result: `Renderer::uniform4` (198-256 k a frame) is gone; the draw loop grew by about 100-120 k.
   - The stale hot-order line was dropped (vita_hot_order.ld 1706 → 1705, 0 stale).
3. **The draw loop's 8 debug switches are read once a pass.**
   - These are function statics, which cost an acquire on every check.
   - They were read per draw; now they are read before the layer loop.

## Reverted

- **resolveOrder** (caching orderRec / orderMesh for drawAt / meshAt / recAt):
  - planFrame was 0.404 → 0.409 M a frame, so no win.
  - It was reverted before r1a.
- **Not attempted** (budget):
  - Batching or sorting L3 by state: this changes the draw order and blending.
  - Direct sceGxm: the GXM calls are HLE in Vita3K, so their weight there says nothing about the console.

## A/B (ABBA ×2, mg6a vs r1a, 120 s, sound on)

Render-thread weight in k a frame (Vita3K estimates):

| run | load mean/max | total | own code (loop + u4 + useProgram) | sceGxmDraw | own / Gxm | total / Gxm |
|---|---|---:|---:|---:|---:|---:|
| ab1 mg6a_1 | 21.4 / 25.3 | 4593 | 1033 | 1015 | 1.018 | 4.53 |
| ab1 r1a_1 | 19.0 / 22.6 | 4373 | 830 | 1016 | 0.817 | 4.30 |
| ab1 r1a_2 | 34.2 / 50.0 | 3802 | 724 | 882 | 0.821 | 4.31 |
| ab1 mg6a_2 | 32.4 / 36.7 | 4801 | 1073 | 1050 | 1.022 | 4.57 |
| ab2 mg6a_1 | 25.0 / 30.2 | (excluded: GXM samples missing, 7 k) | | | | |
| ab2 r1a_1 | 22.9 / 28.2 | 4414 | 838 | 1025 | 0.818 | 4.31 |
| ab2 r1a_2 | 29.5 / 38.9 | 4335 | 823 | 1008 | 0.816 | 4.30 |
| ab2 mg6a_2 | 21.7 / 27.6 | 5089 | 1153 | 1126 | 1.024 | 4.52 |
| diag r1d0b (mg6) | 23.7 / 30.6 | 4093 | 911 | 888 | 1.026 | 4.61 |
| diag r1d2 (render1) | 48.4 / 57.2 | 4875 | 909 | 1111 | 0.818 | 4.39 |

Results:
- The renderer's own code is **-20 %** against the same GXM work: 1.02 → 0.82, steady in all 7 clean runs.
- The whole render thread is **about -5 %**: total / Gxm 4.53-4.61 → 4.30-4.39.
- **Estimate:** 5 % of a Vita3K render thread of about 19 ms is about 1 ms a frame. This has not been measured on the console, and the console share is unknown because GXM is HLE here.
- planFrame (360-455 k) and memcpy (from firmware, LR 0x88xxxxxx) did not change.

## Picture

Compared at Load Game / shrine, 90 and 120 s, mg6a vs r1a, and looked at: the same picture (bloom, fog, Mono, the doorway light). Only Wander's idle pose differs, which is timing.

Screenshots in `build/agent-scratch/render1-kit/shots/`:
- abab1_mg6a_1-t0090.png
- abab1_r1a_1-t0090.png
- abab2_mg6a_2-t0120.png
- abab2_r1a_1-t0120.png
- and the rest of the set.

## Gates (r1a)

- 0 errors, 0 overlap, 0 sp-based NEON (of 1 884), room 0x1e000, RELA off, DIAGCOUNT off, RENDER1DIAG off.
- art 13/13.
- nb_check 0 faults, co1_reach 0 wrong, nb11_retire 0 paths, gb1_reach 0 reached.
- hot order 0 stale.
- Grand total 245 428 (= mg6).

md5:
- r1a.vpk 039c1340b625b676599a99214f3779bf
- r1a.elf 960c183da556c45bea36ca7e1d272419
- r1a.eboot 1a9964e7934035843da81a877e848909
- baseline mg6a.vpk c7386b32dd024862987d57d2f18ebb28

## Notes for next rounds

- In Vita3K, sceGxmDraw is about 22 % of the render thread, but it is HLE. Its console weight is unknown, so direct-GXM work needs a console measure first.
- The draw loop proper (pass lambda, about 0.8 M a frame) and planFrame (about 0.4 M) are now the largest parts we own.
- Colour layer L3 has 134 program switches and 406 state sets for 171 draws. Sorting it by state is the next candidate, but the order must keep its blending.
- The hook worker thread (218) spends 41 % of its time in shadowDispDraw. That is not on the render thread.

Kit: `tools/render1kit` (ab.sh, bd.sh, prof.sh, rtw.sh, fnw.py, pchist.py, chainR.sh, round2.sh, ...).
