# Round W1 (2026-12-01): the lake's water in the native renderer

User report (2026-12-01 14:30, Vita3K, swimming at the boss4 lake, route lake6): the water surface flickers, and shows
"big dark polygon patches with straight edges where the surface (its reflections / ripple highlights) is missing", next to
areas where it draws; the Vita3K log prints `Unhandled write protected region was valid. Address=0x606A5010` /
`0x604A44D0` every 50-100 ms. Written on main 94da362 (commits 29efb08, 37ce45e). Numbers are measured unless marked
**estimativa, não medido**.

## 1. Summary

| what | result |
|---|---|
| Reproduced | yes. The window the user watched was round Z3b's lake run (its p1.vpk, Vita3K 14:24-14:32); that VPK and main 94da362 (this round's `pbase`) show the same water in this kit's own Vita3K tree |
| The access-violation lines | **unrelated to the water** (proven, section 2) |
| The dark straight-edged patches | **the mirror image read by layer 15**, not missing water (proven, section 3): every water draw is there in every frame; with layer 15 hidden the patches are gone |
| Why they look like holes | **root cause (proven by the game's code and its values at the lake):** `reflectionBegin` blurs the mirror before the water reads it (`*0x118c000` = 2 at the lake: 256 -> 128 -> 64 -> 128 -> 256); the native renderer read the mirror unblurred, so the reflected pillars, walls and fence were sharp dark silhouettes with straight edges on a light lake, where the PS2 shows soft, faint reflections (section 4) |
| Also fixed | the mirrored world (layer 13) took the vertex fog; 74 of its 110 surfaces have no FGE in their GIF tag, so the GS does not fog them (section 4) |
| Flicker | the water's draws, the mirror pass and the effect path are the same every frame (per-frame log over 7 597 frames, section 3); the steady shimmer was the sharp silhouettes' edges moving under the ripple bands, gone with the blur. **Not fixed**: rare single-frame events (about one a minute of swimming, before and after the fix) where a large lighter polygon shows on the water for one frame, cause not found (section 6) |
| Fix | default on, no env file; `SOTC_W1=0` the old picture; `SOTC_W1_AB=<n>` old / new in alternate windows of n frames (one run, same moments) |
| Cost | 2 extra GXM scenes a frame (128 x 128 or 64 x 64 and 256 x 256) when water is in view; frame time in section 6 |
| Grand total | 2 800 664 -> 2 800 663 |

## 2. The access-violation lines

Vita3K (macOS, 16 KB host pages) write-protects the pages of the GPU surfaces it caches; a CPU write into a protected
host page outside any surface's own range is "Unhandled write protected region was valid" (mem.cpp: it unprotects that
page and goes on). Evidence that the two addresses have nothing to do with the water:

- `SOTC_GL_LAYER_LOG=1` (run dLa) prints every render target's colour memory: all between 0x60E55890 and 0x63A0E380.
  0x604A44D0 and 0x606A5010 lie in none of them (nor in the mirror / refraction targets).
- The two addresses are 0x200B40 apart, i.e. one 2 MB step: the size vitaGL gives each display buffer
  (960 x 544 x 4 rounded up to 1 MB); they alternate as the display buffers do. Which CPU code writes there was not
  identified (**suspeita**: per-buffer data next to the display surfaces).
- Same two addresses at the same rate everywhere (Vita3K logs of round Z3b's runs on the same VPK): shrine 3 173 / 3 171,
  ride 2 021 / 2 019, lake 2 795 / 2 783; this round's main build at the lake 2 003 / 2 000.
- With the fix the lines stay (they are the display's): runs cLf 2 419 / 2 418, xLt 1 951 / 1 946 at the same two
  addresses (run nLf: the same pair moved by 0x260 / 0xB10 inside the same pages). A page of the same kind, 0x60D74000,
  showed up in the p5 / p6 runs (2 590 in nLv, 73 in nLf, 0 in cLf / xLt): not mapped (the run meant to print the
  targets' addresses ran without the switch). These lines are Vita3K bookkeeping: the console has no such traps.

## 3. What the water is made of, and what was not missing

Per-frame log (SOTC_W1_LOG, debug build p1, removed before the commit; run xLa, 7 597 frames with water):

- every lake water surface (flags 0x2200) is drawn three times: layer 9 (the refraction copy, opaque, microcode 2),
  layer 15 (the rippled mirror, Fresnel alpha, microcode 1), layer 17 (the surface itself, its texture, vertex alpha
  0x59, Normal blend);
- the mirror pass ran (6 sources, ~120 vertices) and was read in **every** frame that had water draws; the layer-15
  and layer-9 draw counts never dropped to 0 for a frame (28 count changes of the A-B-A kind in 7 596 frames: the
  game's own culling of single surfaces);
- the shadows / water-copy path (round 87 / 94 fuse) the same every frame (`[w1fx]`).

Pictures (Vita3K window shots):

- `SOTC_REFRACT_SHOW=1` (run xLr): layer 9 covers all the water, patches included: nothing is missing.
- `SOTC_HIDE_LAYERS=15` (run xLh): the dark patches are gone and the water is a plain, uniform surface: the patches are
  the mirror image.
- Mac, same route (r0's Mac runner, frame-locked shots): the GS picture (runs macGS2: `SOTC_NATIVE=2 PS2X_GS_GPU=0`,
  the CPU raster; macGL: the GS's GPU raster) shows
  the lake dark and even, the reflections of the pillars only as faint soft bars; the native one (Metal, run macN0) has
  the same light lake with dark sharp silhouettes as the Vita: the gap is in the native renderers, not in vitaGL or
  Vita3K.

## 4. Root cause and fix

`reflectionBegin` (0x109ad58; game/overrides/decomp_hot43g.cpp) puts in layer 15, before the water's draws, the
shrink / blur passes of the mirror: with `*0x118c000` levels >= 1 the 256 x 256 mirror is copied into 128 x 128, with
>= 2 into 64 x 64 and back into 128 x 128, then back into 256 x 256 (each a spriteTexFast copy, TEX1 0x60 bilinear,
CLAMP 5, colour `*0x118c010`), and only then the 32 ripple bands copy it into the buffer layer 15 reads. Layer 14
(bit-25 surfaces) reads the mirror before that. Values at the lake (`SOTC_W1_MIRLOG`, debug build p4, removed):
levels **2**, copy colour 0x80 0x80 0x80 0x80 (identity), ripple colour 0x80 x 4 (identity), H 256, the clear table
black, the root DC's clear colour 0x4d 0x5a 0x52 = the fog colour (what the native mirror is cleared with already).
So the only step the native renderer did not do was the blur.

Fix (GL renderer, the Vita's and the Mac's GL path; `native_renderer_gl.cpp`):

- the hook job carries `*0x118c000` (`mirrorLevels`, read beside the ripple clock), the layer-15 reflection draws carry
  it as `DrawState::mirrorBlur` (layer 14: 0);
- after the mirror pass, when a layer-15 draw asks for the blur: on the Vita the 4 x 4 box (two exact 2 x 2 shrinks)
  into 64 x 64 in one region pass (fx94's mode 25: the mean of four bilinear reads at +-1 texel) and one bilinear
  stretch into `mirrorBlurred` (2 scenes); one level: the 2 x 2 box into 128 x 128. The Mac's GL path does the four
  copies. The three targets are made and warmed with the others (no first scene in the middle of a frame);
- layer-15 draws bind `mirrorBlurred` on unit 2, layer-14 draws the mirror as drawn.

Not as the GS: the stretch back is one bilinear step (64 -> 256) where the GS does two (64 -> 128 -> 256); the GS's
copies also multiply each pixel by the mirror's own alpha (TCC, ALPHA 0x44 over the black clear: rgb x a per step), which
is 1 for the clear and the opaque world, so it is left out.

Second part: a model surface whose GIF tag (+0xd0: PRE, PRIM) has no FGE is not fogged by the GS. Census at the lake
(`SOTC_W1_FGE`, debug build p1, removed): layer 13 (the mirrored world) 74 of 110 surfaces without FGE, layer 3 4 of 547,
layer 18 2 of 19, layer 1 179 (the sky, handled since round 65e); the water itself (layer 17) has FGE. Natively every
world draw took the vertex fog. Now `DrawState::noVertexFog` (from `surfaceNoFog`, kept in the surface info cache) leaves
it off, GL and Metal.

Metal (the Mac's default renderer) gets the FGE part, not the blur (**não feito**: the Mac's water keeps the sharp
mirror until a Metal round).

## 5. Gates, grand total

| build | errors | spalign (sp-based) | sotc_vita_elf_room | "segment 1 overlaps" |
|---|---:|---:|---|---:|
| pbase (main 94da362) | 0 | 0 | 0001e000 | 0 |
| p6 (37ce45e: the round) | 0 | 0 | 0001e000 | 0 |

Debug builds p1-p4 (per-frame water log, FGE census, mirror parameters) passed the same gates; their code is not in the
commits. Grand total (`tools/grand_total.py`): 2 800 664 (main) -> **2 800 663** (the ripple clock's address now one
named constant, read for the blur levels too). No `alignas(16)` by-value struct, no `%zu`, no GPU pool read by the CPU
(the new targets are GPU-only), no host thread.

## 6. Runs, pictures, frame time

All runs: Vita3K 222 MHz, 3 cores, muted, this kit's own tree (`build/agent-scratch/w1`, `../vita3k-celosia-w1`), the
machine-wide Vita3K slot held, other agents' builds and runs on the machine at the same time (frame times move with them).

| run | build | route | what for | result |
|---|---|---|---|---|
| dLa | Z3b p1 (the user's VPK) | lake6 300 s | targets' addresses, bursts | AV pair not in any target; water as the user saw it |
| cLb | Z3b p1 | lake6 480 s, 4 162 continuous shots | flicker before | see below |
| xLr / xLh | Z3b p1 | lake6, REFRACT_SHOW / HIDE_LAYERS=15 | what the patches are | layer 9 everywhere; patches gone without layer 15 |
| macN0 / macGS2 / macGL / macH9 / macH14 / macH15 / macZ0 / macV0 | r0 Mac runner | lake6 frames 3950-4070 | GS reference, layers / fog off | section 3 |
| nLbase | pbase (main) | lake6 300 s, bursts | before | 0 Unhandled |
| xLa, xLb, xLc, xLab (p2) | p1 / p2 (debug) | lake6 | per-frame water log, FGE census | section 3 / 4 |
| xLm2 | p4 (debug) | lake6 | reflectionBegin's values | levels 2, colours 0x80 |
| xLab | p5 | lake6, SOTC_W1_AB=30 | old / new in one run | `[w1]` blurred 0.50 a frame |
| nLv / cLv | p5 (4-copy blur) | lake6 | after, continuous | see below |
| nLf / cLf | **p6** | lake6, bursts / continuous | after | 0 Unhandled |
| xLt | **p6** | lake6, SOTC_W1_AB=300 | frame time with / without in one run | see below |
| nSf / nRf | **p6** | shrine 420 s / ride7 600 s | nothing else broken | 0 Unhandled (vita3k.log `signal_handler. Unhandled`: 0), pictures normal (the altar with its glow; Agro mounted at frame 3088, ridden over the plain and the bridge); the shrine's mirror (its floor) is blurred too (`[w1]` 1.00 in 27 of 34 windows) |
| aSt | **p6** | shrine 420 s, SOTC_W1_AB=300 | the shrine's frame time with / without | below |

Pictures: `build/agent-scratch/w1/runs/before_after_p6.png` (left main, right p6, the same burst times 170 / 200 / 230 s
of lake6; the camera is not at exactly the same spot: the runs' timing differs). Before: a light lake with the reflected
pillars, wall and fence spikes as sharp dark shapes with straight edges (the user's "holes"). After: the same
reflections soft (light bars where the sky is reflected between the pillars, the wall's reflection a soft dark band), as
the GS picture shows them. Remaining difference against the GS's CPU raster: in open views the reflected sky stays
lighter than on the GS (not pinned down; candidates: the copies' rgb x alpha left out, the mirror's alpha).

Flicker, continuous window shots (~10 a second, 150-330 s; per shot the come-and-go score of the lower half against
both neighbours, `build/agent-scratch/w1/flick.py`; the runs do not pass the same spots at the same time):

| run | median | p90 | p99 | max |
|---|---:|---:|---:|---:|
| cLb (before) | 0.26 | 0.87 | 2.47 | 4.96 |
| cLv (p5) | 0.17 | 0.58 | 1.40 | 5.54 |
| cLf (p6) | 0.24 | 0.91 | 1.76 | 20.86 |

Looked at: the steady shimmer of the sharp silhouettes is gone; what is left are rare single-frame events (3 shots over 6
in cLf's 180 s, one of 4.96 in cLb at 410 s): in one frame Wander is drawn crisp and a large lighter polygon with
straight edges appears on the water next to him, gone the frame after (cLf c101825 at 319 s, c100825 at 220 s; cLb
c103351 at 410 s). Present before and after the fix, not caused by it, **not fixed**: cause not found (**suspeita**:
the camera at the water plane while swimming, the water's big polygons seen from just under the surface for a frame;
not checked against the GS). The draw counts of the water and the mirror do not change in such frames (section 3).

Frame time (game frame, from `[stats]` gameFps):

| run | window | mean |
|---|---|---:|
| xLt (p6), fix on (`SOTC_W1_AB=300` even windows) | t >= 130 s, 17 samples | 33.18 ms |
| xLt (p6), fix off (odd windows) | t >= 130 s, 18 samples | 33.53 ms |
| nLbase (main) | t 160-300 s | 32.57 ms |
| nLf (p6) | t 160-300 s | 39.26 ms |
| aSt (p6, shrine), fix on / off (`SOTC_W1_AB=300`) | t >= 150 s, 25 / 32 samples | 45.33 / 45.70 ms |

The within-run A/B (same moments, same machine load) shows no measurable cost in Vita3K. nLf against nLbase is 6.7 ms
slower, but the same build in xLt ran at main's rate (30-32 fps over the same span): cross-run noise from the other
agents' jobs, not the fix (the A/B is the fair number). On the console: 2 more GXM scenes a frame with water in view
(a 64 x 64 and a 256 x 256 target, ~20 -> ~22 scenes), **estimativa, não medido: < 0.2 ms of GPU a frame**.

## 7. Kit

`build/agent-scratch/w1` (setup.sh, build.sh, b.sh, chain.sh, run.sh, v3k.sh with BURST / CONT window shots, watchdog.sh,
macrun.sh for the r0 Mac runner, flick.py, the inputs). VPKs: pbase (main), p6 (the round). Vita3K tree
`../vita3k-celosia-w1` (a copy of vita3k-celosia-rec, muted).
