# Round RENDER2: fewer GL calls on the render thread, the picture proven the same

Branch render2 from render1 (562e3e71). All figures come from Vita3K at 240 MHz, sound on (volume 0), console settings.
They are **Vita3K estimates, not console numbers**. The counts (draws, program switches, state sets) are exact calls the
render thread made; they are what should carry over to the console.

## Method

- **The measuring build** (`-DPS2X_VITA_RENDER1DIAG=ON`, never shipped) got two RENDER2 additions in
  `PS2Recomp/ps2xRuntime/src/lib/native/render1_diag.cpp`:
  - every state set is checked against vitaGL's own state (its `shared.h` globals: `depth_test_state`, `depth_func`,
    `blend_sfactor_rgb`, `server_texture_unit`, ...); a set that leaves it as it was is counted as `same`, and an
    `[r2]` line gives calls / redundant per GL function;
  - one frame in 600 (from 1 500) is traced draw by draw (`[r2t]`: program, texture, blend as drawn, depth test /
    write, buffer, alpha-test second pass, layer). `tools/render2kit/r2trace.py` and `r2keys.py` read the trace.
- **The check** (measuring build only, `r2CheckFrame`): one frame in 600 every sorted run is drawn twice, first in the
  frame's own order, read back (A), then again sorted over it, read back (B). The second drawing's fragments only pass
  where they are at the depth the first left (LEQUAL), so B differs from A exactly at the pixels where the sorted
  order would leave the other of two fragments at the same depth. A count of differing pixels per run is printed
  (`[r2c]`). This compares the full picture (all 960 x 544 RGBA), per frame, not screenshots.

## What the trace showed (r2d0 = render1 + measuring)

Order-free draws are draws with blending off, depth test LEQUAL and depth write on, and no alpha-test second pass.
Their pixel is the nearest fragment whatever the order (except exact depth ties, which the check covers).

| layer | draws (loop) | order-free | why the rest is not |
|---|---:|---:|---|
| L2 | 122 | 107 (16 runs) | Normal-blend SOFT draws in between |
| bg | 120 | 20 | 100 are Normal blend |
| **L3** | 92 + 78 second passes | **0** | alpha-tested two-pass draws: the second pass blends with no depth write |
| L5 | 54 | 48 | |
| **L6** | 37 | **0** | Normal blend, skinned, 30 with a second pass |

So L3 and L6 cannot be sorted without changing the picture: their program switches (2 per draw: first pass, second
pass), depth func (LESS / LEQUAL, `glAt98`), depth mask and blend toggles are real changes, in a fixed order. Sorting
pays in L2 (and a little in L5).

Of the frame's 1 298 state sets, 567 were redundant (vitaGL redoes each one: a depth enable is 2-4 `sceGxmSet` calls,
a stencil enable 4, a blend set rebuilds the blend info): 375 `glActiveTexture`, 52 `glDisable`, 40
`glBlendEquationSeparate`, 29 `glEnable`, 27 `glDepthMask`, 17 `glDepthFunc`, 17 `glBlendFuncSeparate`, 10
`glStencilMask`. vitaGL keeps no check of its own.

## What was kept (all in native_renderer_gl.cpp)

1. **State sets only on a change** (`r2gl::`): `glEnable`, `glDisable`, `glDepthMask`, `glDepthFunc`,
   `glBlendFunc(Separate)`, `glBlendEquation(Separate)`, `glColorMask`, `glStencilMask` and `glActiveTexture` are
   redirected (Vita only) to inline checks against vitaGL's own state variables. Nothing can drift: the test reads
   vitaGL's state itself, and a set is left out only when it would write the values already there.
2. **Order-free runs sorted** (`r2Flush`): in the picture's and the background's passes, an order-free draw is held
   back (`R2Rec`: the loop's choices for it) and the run is made sorted by program, then vertex buffer, then texture
   (the trace gave this order the fewest changes: program first, texture first made ~32 more buffer switches a
   frame). The run is flushed at any draw that is not order-free, at a layer change and at the pass end. The vertex
   buffer bind and the program / per-draw uniforms were moved after the draw's choices (GL state set order does not
   change a draw). With a debugging switch or per-draw log on, nothing is held back.
3. vita_hot_order.ld without `Renderer::quad_t.constprop.1` (no longer emitted; 0 stale).

## The check: 0 differing pixels

r2d1 (r2b's sources + measuring), 120 s each, 6 check frames per route:

| route | runs checked | runs reordered | draws | runs with differing pixels | pixels |
|---|---:|---:|---:|---:|---:|
| shrine (Load Game) | 30 | 21 | 654 | 0 | 0 |
| plain (ride7) | 347 | 41 | 1 175 | 0 | 0 |
| boss (lake6, boss4 arena) | 24 | 20 | 643 | 0 | 0 |

Screenshots looked at (same picture; only Wander's pose / the camera differ, timing):
`build/agent-scratch/render2-kit/shots/` (d_r2d0 / d_r2d1 shrine, dp_r2d1 plain, db_r2d1 boss, A/B t0120).

## Per pass, before -> after (measuring builds, frames 3 600-4 800)

Shrine (the same view in both runs: 588 / 586 draws):

| segment | draws | program switches | state sets | redundant |
|---|---:|---:|---:|---:|
| pass:bg | 136 -> 136 | 84 -> 84 | 195 -> 34 | 161 -> 0 |
| L2 | 82 -> 77 | 30 -> **6** | 65 -> 5 | 58 -> 0 |
| L3 | 171 -> 177 | 135 -> 135 | 406 -> 319 | 89 -> 0 |
| L5 | 58 -> 46 | 18 -> 16 | 65 -> 28 | 36 -> 0 |
| L6 | 74 -> 84 | 70 -> 69 | 178 -> 130 | 45 -> 0 |
| **frame** | **588 -> 586** | **394 -> 365** | **1 298 -> 731** | **567 -> 8** |

Wall ms per pass (L3 3.9 -> 4.1, bg 3.0 -> 3.1, L6 2.3 -> 2.4) did not move beyond noise: each run's host load
differs and the measuring build's wrappers cost their own time.

Plain and boss (the routes do not hold the same view from run to run, so the draws differ; the state sets are the
like-for-like figure): plain state sets 1 630 -> 645 (redundant 894 -> 8), boss 1 685 -> 666 (redundant 1 022 -> 9);
plain program switches 459 -> 307 with 757 -> 561 draws, boss 160 -> 158.

## A/B (release r1a vs r2a, ABBA, 120 s, sound on, Vita3K estimates)

Render-thread sampler weight a frame, normalised by `sceGxmDraw` (the same work in both builds):

| run | load mean / max | frames | total k | own (loop + useProgram) k | sceGxmDraw k | total / Gxm | own / Gxm |
|---|---|---:|---:|---:|---:|---:|---:|
| ab2 r1a_1 | 18.7 / 19.9 | 1 323 | 4 346 | 828 | 1 012 | 4.29 | 0.818 |
| ab2 r2a_1 | 22.2 / 24.3 | 1 309 | 3 862 | 724 | 904 | 4.27 | 0.801 |
| ab2 r2a_2 | 20.0 / 22.1 | 1 327 | 3 865 | 730 | 904 | 4.28 | 0.808 |
| ab2 r1a_2 | 20.8 / 22.3 | 1 319 | 3 873 | 737 | 901 | 4.30 | 0.818 |
| ab3 r2a_1 (snaps 85 / 118) | 21.8 / 26.8 | 1 136 | 3 914 | 735 | 916 | 4.27 | 0.802 |
| ab3 r1a_2 (snaps 85 / 118) | 21.4 / 25.8 | 1 126 | 3 959 | 757 | 921 | 4.30 | 0.822 |

Excluded: ab1 (the 75 / 115 s snaps were lost when a host-loaded second skipped the snap second: fixed in
`vita3k.sh`, `-ge`; and two of its runs booted late, still loading at 75 s), ab3 r1a_1 / r2a_2 (late boots: 306 and
127 frames in the window, loading hitches). No clean run had a load mean over 40.

Result: in all 6 clean runs the renderer's own code is 0.818-0.822 -> 0.801-0.808 of `sceGxmDraw` (about -2 %), the
whole render thread 4.29-4.30 -> 4.27-4.28 (about -0.5 %). A small Vita3K gain; GXM is HLE there, so the 567 fewer
state calls a frame (each 1-4 `sceGxmSet` calls on the console) and the 29 fewer program switches are the figures to
judge the console by. Not measured on the console.

## Not done / reverted

- **Merging draws (item 3)**: planFrame already merges neighbours with the same state and matrix (`glMergeDraws`). The
  sort moves draws inside the loop, after planFrame, so it adds no merges; draws with different matrices cannot be one
  draw (a uniform per draw). Not changed.
- **planFrame (item 4)**: profiled (ab1 r2a_1, PC histogram `tools/render2kit/pctop.py`): flat, no hot line over 5 %;
  the samples sit on the mesh / texture `IdMap` probes, the member -> record -> `Draw` reads and the prefetches already
  there (round 74). Memory-bound; no safe cut found in this round. Unchanged (0.36-0.41 M a frame).
- **shadowDispDraw (item 5)**: not on the critical path. The game thread's join on the hook worker is 0.02 ms a frame
  at the shrine, 0.04 on the plain, 0.18 at the boss (r2d1 frame logs; the worker's jobs 6-8 ms a frame). On the
  console the worker (cores 1-2, priority 150) can take core 2 from the render thread; that cannot be seen in Vita3K
  (affinity is not modelled). Not cut.
- Nothing was reverted: both kept changes lower the counts and the A/B did not lose.

## Gates (r2b = HEAD)

r2b (the release, HEAD sources + the fixed hot order): 0 errors, 0 overlap, 0 sp-based NEON (of 1 884), RELA off;
art 13/13; nb_check 0 faults, co1_reach 0 wrong, nb11_retire 0 paths, gb1_reach 0 reached; hot order 0 stale;
grand total 245 428 (= render1).
r2b md5: vpk 0f48991c8ba0f62b61dc6a12b0775c7d, elf 7499e31e91fe3fe59d5d60fb0ad3ea98, eboot
d12258ca312291ba7268457b3c4adfcf. r2b differs from the A/B's r2a only in link order (the one stale hot-order line
removed); it was not booted again in Vita3K.

Kit: `tools/render2kit` (chain1-5, ab.sh, abtab.sh, abrender.py, r2trace.py, r2keys.py, pctop.py, hotstale.py,
synchk.py, vita3k.sh with the snap fix); build artefacts in `build/agent-scratch/render2-kit`.
