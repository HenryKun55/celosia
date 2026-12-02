# Round W1 (2026-12-01): the lake's water in the native renderer

> **Corrected by round W2 (2026-12-02, section 9).** Read section 9 first. Wrong in what follows: the mirror's blur does not
> multiply by alpha (section 8's "rgb x a passes"; that is what drew the pale shapes); layers 9 and 15 do take the vertex fog
> (section 8: "no gain: reverted"); no GS / native pair here is of the same frame, and every native number of the Mac runs was
> taken with the water reading the **last frame shown** at 4 x resolution (the checkout's own `celosia_settings.cfg`), so the
> "+100 % ... +16 %" table says nothing about the Vita; the GS raster used as the reference reads no mipmaps, which the lake's
> surface needs.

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
| Fix | default on, no env file; `SOTC_WATER=0` the old picture; `SOTC_WATER_AB=<n>` old / new in alternate windows of n frames (one run, same moments) |
| Cost | 2 extra GXM scenes a frame (128 x 128 or 64 x 64 and 256 x 256) when water is in view; frame time in section 6 |
| Grand total | 2 800 664 -> 2 800 663 |
| W1b (section 8) | the water's darkness: the dark particle planes under the water were a pale, frame-to-frame changing veil (near-plane fog); native water luma +100% (p6) -> +16% against the GS at the same frames; the 1-frame "crisp Wander + lighter polygon" events are that veil (proven by a per-frame A/B run) |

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
| xLab | p5 | lake6, SOTC_WATER_AB=30 | old / new in one run | `[w1]` blurred 0.50 a frame |
| nLv / cLv | p5 (4-copy blur) | lake6 | after, continuous | see below |
| nLf / cLf | **p6** | lake6, bursts / continuous | after | 0 Unhandled |
| xLt | **p6** | lake6, SOTC_WATER_AB=300 | frame time with / without in one run | see below |
| nSf / nRf | **p6** | shrine 420 s / ride7 600 s | nothing else broken | 0 Unhandled (vita3k.log `signal_handler. Unhandled`: 0), pictures normal (the altar with its glow; Agro mounted at frame 3088, ridden over the plain and the bridge); the shrine's mirror (its floor) is blurred too (`[w1]` 1.00 in 27 of 34 windows) |
| aSt | **p6** | shrine 420 s, SOTC_WATER_AB=300 | the shrine's frame time with / without | below |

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
| xLt (p6), fix on (`SOTC_WATER_AB=300` even windows) | t >= 130 s, 17 samples | 33.18 ms |
| xLt (p6), fix off (odd windows) | t >= 130 s, 18 samples | 33.53 ms |
| nLbase (main) | t 160-300 s | 32.57 ms |
| nLf (p6) | t 160-300 s | 39.26 ms |
| aSt (p6, shrine), fix on / off (`SOTC_WATER_AB=300`) | t >= 150 s, 25 / 32 samples | 45.33 / 45.70 ms |

The within-run A/B (same moments, same machine load) shows no measurable cost in Vita3K. nLf against nLbase is 6.7 ms
slower, but the same build in xLt ran at main's rate (30-32 fps over the same span): cross-run noise from the other
agents' jobs, not the fix (the A/B is the fair number). On the console: 2 more GXM scenes a frame with water in view
(a 64 x 64 and a 256 x 256 target, ~20 -> ~22 scenes), **estimativa, não medido: < 0.2 ms of GPU a frame**.

## 7. Kit

`build/agent-scratch/w1` (setup.sh, build.sh, b.sh, chain.sh, run.sh, v3k.sh with BURST / CONT window shots, watchdog.sh,
macrun.sh for the r0 Mac runner, flick.py, the inputs). VPKs: pbase (main), p6 (the round), p9 (W1b, b5a8290). Vita3K tree
`../vita3k-celosia-w1` (a copy of vita3k-celosia-rec, muted).

## 8. Follow-up W1b: the water's darkness and the 1-frame events (commit b5a8290)

The coordinator's review of p6: the silhouettes were gone, but the water stayed much lighter than the GS's (milky grey
against dark), and the flicker score was back at the baseline. Same-spot measurements only this time.

**Metric.** Mean luma (Rec. 601) of the water region (crop 380 x 200 + 0 + 235 of the 512 x 448 picture) in the Mac's
frame-locked both-mode runs (`SOTC_NATIVE=2 SOTC_NATIVE_GL=1 PS2X_GS_GPU=0`: the GS's CPU raster `frame_N` and the native
GL picture `native_N` of the same frame; `build/agent-scratch/w1/waterluma.sh`). The GS's own level moves 29-38 between
runs (the runs do not replay the same moment), so each line compares within one run.

| run | change (native only) | GS | native | native vs GS |
|---|---|---:|---:|---:|
| mD | p6 (blur, rgb x a left out) | 37.2 | 74.2 | +100% |
| mD3 | + the blur's passes rgb x a (as the GS's TCC 1 / ALPHA 0x44 copies) | 30.6 | 49.3 | +61% |
| mD5 | + vertex fog on layers 9 / 15 (microcodes 1, 2 have FGE) | 35.3 | 56.7 | +61% (no gain: reverted) |
| mHL10_11_12 | layers 10, 11, 12 hidden | 30.4 | 30.0 | -1% |
| mHL10 / mHL12 / mHL14 / mHL16 / mH18 | one layer hidden | 29-32 | 45-48 | +53..+60% |
| mHL11 | layer 11 hidden | 34.9 | 37.9 | +9% |
| mPs4 | particle type 4 (layer 11's splash / mist) skipped | 32.6 | 54.1 | +66% |
| mPs2 | particle type 2 skipped | 38.2 | 33.8 | -12% |
| mNf2 | type 2 without vertex fog | 38.2 | 26.8 | -30% |
| **mC** | **type 2 drawn, particle triangles cut at the near plane on the CPU (the fix)** | 31.5 | 36.5 | **+16% (+5.0 of 255)** |

**Root cause (proven by the runs above, the GS pixel probe and a native log).** The GS probe (`PS2X_PROBE`, with FGE and
the fog value added for the run, not committed) at two water pixels shows, between the refraction copy and the mirror
read, 14 near-black trifans (texel x colour (3, 7, 5), alpha 23 / 15 / 7 / 0 in pairs, ALPHA 0x44, TEST ATST NEVER
FB_ONLY, FGE 1, fog 211-239 of 255): they take the water from ~(43, 50, 46) down to ~(9, 13, 11), which is why the GS's
lake is dark (`PS2X_GS_SKIP_TBP` of their texture on the GS: GS water 31 -> 45). Natively they are particle type 2,
layer 11, 14 particles of size 2, colour (0.011, 0.017, 0.015), alpha 0 .. 0.2, centred at the camera's x / z at
heights 3.8 .. 5.0 (the water at 5): their centres' clip w is 0.003 .. 0.15 (log `[w1ptw]`, debug build, removed), so
two corners of every plane lie behind the camera. The vertex shader carries the fog as F x w and w (screen-linear fog,
as the GS); behind the camera F is taken at w = 1e-3, and the GPU's near-plane cut interpolates F x w across a w of
the other sign: at the cut F came out far outside 0..1 and the fog mix ran past the fog colour. The dark planes became a
pale veil over the whole lake, and since the centres' w swings around 0 as the camera bobs at the surface, the veil
changed from frame to frame.

**Fix.** `ptclVtxDraw` cuts each particle triangle at w = 0.1005 (the renderers' near plane is w = 0.1: z = w - 0.2)
before it is written; the new corners get their own position, UV, colour and so their own fog in the vertex shader.
Wholly-behind triangles are dropped (the GPU drew nothing of them either). The room reserved per particle goes from 12
to 24 vertices (the unused part goes back). With the mirror blur's rgb x a passes it is under `SOTC_WATER` (default on);
`SOTC_WATER_AB=<n>` alternates both. Not done: the GS's fog at the planes' near edge is 237 / 211 where the cut gives 255
(the GS's own handling of vertices behind the camera is not reproduced); this is the +16% left.

**The flicker.** Vita3K run cLn (p9 = b5a8290, lake6, `SOTC_WATER_AB=1 SOTC_WATER_AB_MARK=1`: the old picture in every other
frame, a magenta square on the old frames; 1 366 continuous window shots, 150-330 s, sorted by the mark,
`build/agent-scratch/w1/abpairs.py`):

| frames | shots | lower-half luma | come-and-go median / p90 / p99 / max |
|---|---:|---:|---|
| old (p6's picture: no cut, no rgb x a) | 642 | 48.7 | 0.63 / 1.80 / 3.76 / 8.19 |
| new (b5a8290) | 724 | 38.1 | 0.52 / 1.76 / 4.01 / 6.84 |

579 adjacent old / new pairs, one frame apart: the old frame is 11.2 luma lighter on average, up to 29.0 (c100428 /
c100429 at 212 s). Same-spot pictures: `runs/cLn_pairs.png` (left old with the mark, right new, one frame later). The
old frames are exactly the user's events: a light straight-edged veil with Wander crisp on top of it (the veil hides the
water's own picture of him), and the new frame dark with Wander seen through the water as on the GS. On the Mac, run
mAB (`SOTC_WATER_AB=1`, frame-locked, GS | native pairs at the same frame: `runs/mAB_sheet.png`) shows the same: old native
frames 67.8 / 64.5 against the GS's 35.2 / 35.1, new 41-46. The top remaining come-and-go events in the new frames
(cLn 198 / 202 s, `runs/cLn_new_events.png`) are the camera passing under the bridge's arch, not the water. The
per-state scores in the A/B run are over every other frame, so they do not compare with cLb / cLf above.

**Same-spot GS / native pictures (Mac, frame-locked):** `runs/mC_pairs.png` (GS left, native right, three moments, the
fix), `runs/mHL11_vs_mD5.png` (layer 11 hidden / p6), `runs/mPs2_vs_4.png` (type 2 / type 4 skipped), `runs/mSk_pair.png`
(the GS without the dark planes).

**Left as it is.** The Mac's native picture has no wake rings around Wander where the GS has them (Mac GL; the Vita
draws them, cLn); not looked into. Metal gets the particle cut (it runs in the hook) but not the blur.

**Sanity (p9):** shrine nSn 420 s and ride7 nRn 600 s: 0 Unhandled, vita3k.log `signal_handler. Unhandled` 0, pictures normal (the altar and its glow, `runs/nSn_sheet.png`; Agro mounted at frame 7501 and ridden over the plain into the gorge, `runs/nRn_sheet.png`).

**Gates (p9 = b5a8290):** 0 errors; spalign 0 sp-based; `sotc_vita_elf_room` 0001e000; overlaps 0. Grand total
2 800 663 (unchanged). Frame time: the cut is a few multiply-adds per particle vertex on the CPU (**estimativa, não
medido: < 0.05 ms a frame**).

## Merge note (coordinator, 2026-12-01)

The switches were renamed at the merge with Z3a/Z3b: `SOTC_W1` was already the kill switch of round W1 (display, w1_disp.h), so this round reads `SOTC_WATER=0` (old picture), `SOTC_WATER_AB=<n>` and `SOTC_WATER_AB_MARK=1`.

## 9. Round W2 (2026-12-02): the water compared with the GS pass by pass

The user looked at lake6 in Vita3K on a build with W1 / W1b: still not solved (large pale shapes with edges on the dark
water). Written on branch w2 (from round S1, c820e59). Numbers are measured unless marked **estimativa, não medido**.

### 9.1 Answers

1. **Are the pale shapes in the GS picture?** No. The GS shows the reflections the other way round: dark soft bars (the pillars,
   the walls) on a slightly lighter sky. Ours showed the walls pale on black, and 1.7 times too strong. On 514 swimming
   frames, each against the GS raster of the **same** game frame: the correlation of the large shapes on the water was
   **0.21 before (negative, i.e. inverted, in 29 % of the frames) and is 0.94 now** (no frame negative); section 9.4.
2. **What flickers while swimming?** The wake rings round Wander: they come and go from frame to frame (depth fighting with
   the foam). Their frame-to-frame change was 12 % median / 40 % p90 of their energy against the GS's 3 % / 11 %; now 3 % / 8 %.
   Besides: for some frames after the camera goes under water the picture from above stayed on screen, reddish streaks beside
   Wander at sword strokes, and triangles that cross the near plane went past the fog's colour.
3. **Fixed:** eight causes, section 9.3, each found by comparing one pass of the GS with the same pass of ours.

### 9.2 How it was compared (and why W1 went wrong)

`PS2X_SNAPSHOT_FRAMES` saves what is shown at the moment; with the GS's CPU raster that is many frames behind the native
picture, so W1's "same-frame" pairs were not (seen at once with the camera turning). New, Mac only:

- `SOTC_PAIR_DUMP=<dir>:<from>:<to>[:<every>]`: at the frame's end the game thread waits for the native renderer, VU1, GIF and
  the raster, then writes the GS's 4 MB and the native picture of that frame (`tools/w2_pairs.py` decodes both). With
  `SOTC_BLOOM_DUMP=1` also the native picture before each layer, the mirror, the copies.
- `SOTC_PAIR_TRACE=1`: the GS's draws of those frames, registers and first vertices, one line per run of equal state, and the
  target after every pass.
- `PS2X_GS_MIPS=1`: mipmaps in the CPU raster (it had none). The lake's surface texture (layer 17, TEX1 MXL 2, K -1.5) has
  levels of mean alpha **6, 75 and 123 of 128**: clear near the camera, covering what is under it from ~11 units on. Without
  mipmaps the GS picture shows the bottom of the lake up to the horizon, which is not the PS2's picture; the native renderer
  had this right.
- `PS2X_GS_ROUND=1`: the GS's blends and fog rounded instead of cut (section 9.5). `PS2X_GS_FROM_FRAME=<n>`: no 3D before that
  frame (runs reach the lake sooner). Input script: `RS_UP` / `RS_DOWN`.
- The run's directory needs its own `celosia_settings.cfg`, the Vita's: the checkout's has `dbg_water_source=2` (the water reads
  the last frame shown), `render_scale=4`, `msaa=2`.

"The GS" here is always this project's CPU raster with the two things above switched on, not a capture of a PS2 or PCSX2 (there is
none on this machine).

Run: the boss4 lake, swimming and treading water with the camera turned left / right / up / down by script
(build/agent-scratch/w2/in_swim.txt), `SOTC_WATER2_AB=1`: round W1's picture in odd frames, W2's in even ones, both against the GS of
their own frame. No alignment by eye.

### 9.3 Causes and fixes (all under `SOTC_WATER2`, default on; `=0`: round W1's picture)

| # | what was wrong | evidence | fix |
|---|---|---|---|
| 1 | **The pale shapes.** W1b's mirror blur multiplied each copy by its alpha. The GS's copies have ABE 0: the colour as it is. The sky's alpha in the mirror is ~44 of 128, the cleared and the solid parts' 128: four passes made the sky black and left the walls | trace: TEX0 TCC 1, ABE **0** on the four copies; mean of the mirror 94.6 -> 95.0 on the GS, 95.9 -> **12.9** ours | modes 27 / 28 copy the colour; mean difference of the blurred mirror against the GS's buffer 0.7-1.4 levels. The stretch back now has the GS's two bilinear steps, in one pass |
| 2 | **The reflection 1.7 times too strong.** Its alpha factor is VU 0x3f3 w, an integer; ours read 0x3f2 w (the packet's +0x3c, the material's 128.0, instead of +0x4c) | the packet's words: 75 of 128 at the lake; the GS's vertex alphas (20-51) = 89 x 75 / 128 x (0.2 + 0.8 (1 - \|n . v\|)) | `reflectionTint[3]` from +0x4c; measured alpha of layer 15 over the screen then within 0.02 of the GS's |
| 3 | **No distance fog on the water.** Layers 9 and 15 are drawn with FGE 1; ours left it out: a hard dark line at the far shore | trace: FGE 1, F 67..255 on every triangle of both | the full program's modes 2 / 3 mix the fog colour by the vertex F |
| 4 | **The rings round Wander missing or winking (the flicker).** Layer 17's two-texture surfaces (foam, highlights) have TEST 0x51401: ATST NEVER, AFAIL FB_ONLY, so no Z. Ours wrote it, and the rings lie at y 4.99998 under the surface at 5 | trace; stage pictures: GS 124 ring triangles, ours specks of them, others each frame | `noDepthWrite` for layer 17 |
| 5 | **The dark planes under the water too pale near the camera.** The microcode cuts each triangle at the screen's edges and works out F, clamped, at each new corner; W1 cut at the near plane only, so the far corner's fog ran on to the bottom of the screen | stage means of the same frame after layer 11: GS 42.0, ours 49.7 | `frustumTri`: triangles with F under 255 at one corner and over it at another are cut at all edges (at most 24 a draw). Then (another run) GS 42.6, ours 44.4 |
| 6 | **Fog past the fog's colour on triangles that cross the near plane** (all layers): F of a corner behind the camera was taken at w = 1e-3 | same mechanism as W1b's particles; old frames with native luma 74 against the GS's 56 for one frame | the vertex programs carry F x w = base x w + scale, unclamped, at corners nearer than w 0.1: a straight line through w = 0, so the GPU's cut finds F right; the fragment programs clamp the quotient |
| 7 | **The picture from above staying on screen under water.** Two layers read a copy of the picture so far: refractionEnd's waves (19) and the haze strips (23); one copy was made, at the layer recorded first (23), so the waves laid the **last** frame's over the picture at 96 / 128. The copy was also blurred through 128 x 128, which on the GS only the water's (layer 9) is | trace: one plain 512 x 448 -> 256 x 256 copy per use | a copy for each of the two layers, not blurred (one pass less where there is one) |
| 8 | **Reddish streaks beside Wander at sword strokes.** DispWithSwordBlur / DispWithTorchBlur draw the screen copy too; ours gave them the last texture asked for, a character's | `glEnd` from 0x13fe690 in layer 23, 54 vertices, texture of a character; on the GS tbp 336 | their return addresses take the screen copy |

Not the GS's: a water triangle's F between a clamped and an unclamped corner when the GS would have cut it at its guard band
(±400 pixels round the screen's centre) first.

### 9.4 Before and after against the GS (Mac GL renderer, the Vita's shaders in GLSL; same frames)

Run s3, frames 3700-4299, the camera under water left out (3965-4050): 257 even frames (W2) and 257 odd ones (W1).
Region: the water left of the HUD (x 0-376, y 250-432). Large shapes: luma, 5 x 5 mean, a smooth trend taken off.

| | GS | before (W1) | after (W2) |
|---|---:|---:|---:|
| correlation of the large shapes with the GS's, median (p10) | 1 | **+0.21** (-0.23) | **+0.94** (+0.89) |
| frames with the shapes inverted (correlation < 0) | | 29 % | 0 % |
| contrast (standard deviation of the shapes), median | 4.1-4.2 | 2.3 | 4.3 |
| strongest edges: swing / width, median | 18.6-19.2 / 9 px | 12.0 / 10 px | 19.2 / 11 px |
| mean luma | 38.0 | 34.8 (-9 %) | 43.6 (+15 %, section 9.5) |
| ripple energy round Wander (frames 3700-3959) | 1.40 | 0.69 | 1.59 |
| its change from frame to frame, median / p90 (relative) | 3 % / 11 % | **12 % / 40 %** | **3 % / 8 %** |
| its correlation with the GS's over the frames | | 0.37 | 0.99 |
| come-and-go of the region above the GS's own, p99 / max (levels) | | 1.59 / 2.08 | 0.55 / 0.68 |

Answer to "edges": the GS's reflections have edges as soft as ours had (9 against 10 pixels): the shapes' **place and sign** were wrong,
not their softness.

### 9.5 What still differs from the GS

- The water (and, less, the rest of the picture) is lighter by ~5 levels of 255, evenly. The GS cuts every blend (>> 7) and fog (>> 8)
  downwards; some fifteen passes lie over one water pixel (seven dark planes, the foam's). With `PS2X_GS_ROUND=1` the GS picture
  itself goes from 5.6 levels darker than ours to ~8 lighter (run r1), so the offset is within what the rounding does. Not imitated.
- With the camera under water looking up, the GS's bloom of the sky is stronger (frames 4355-4366: 119 against 90). Not looked into.
- Wander's legs under the surface are paler on the GS. Not looked into.
- Metal (the Mac's default renderer) has fixes 2, 4, 5 and 8 (made in the hooks), not 1, 3, 6 and 7.

### 9.6 Vita3K (p3 = commit db03a45, 222 MHz, 3 cores, muted, this kit's own tree; other agents' jobs on the machine)

| run | route | what for | result |
|---|---|---|---|
| xA | swim (camera turned by script) 420 s, `SOTC_WATER2_AB=300 SOTC_WATER_AB_MARK=1`, 1 366 window shots | before / after in one run | 0 Unhandled; the after windows as the Mac's, above and under water |
| xL | lake6 420 s, the same switches, ~930 window shots | the user's route | 0 Unhandled; `out/vita3k_before_after.jpg`, `out/vita3k_flicker_strip.jpg` |
| nL | lake6 480 s, defaults | the final picture | 0 Unhandled; pictures looked at (`out/vita3k_lake6.jpg`). 125-270 s at ~2 fps: every thread of the process slow (render 100-580 ms a frame, a frame's hook jobs 130 ms), load average 25-40 on the host; before and after it 27-30 fps. Not seen in xL (the same route and build, 23-30 fps) |
| nS | shrine 420 s, defaults | nothing else broken | 0 Unhandled; the altar, 20-24 fps (`out/vita3k_shrine.jpg`) |
| nR | ride7 600 s, defaults | nothing else broken | 0 Unhandled, Agro mounted at frame 3767, the plain and the cliffs looked at (`out/vita3k_ride7.jpg`). 217-335 s: frames of 1-11 s each with the host at a load average of 35-54 (load.txt); two shots there are black with the fps line on them, which is what the host thread draws when no frame came for 3 s (ps2_runtime.cpp, `gsPresent > 3.0`: the GS's own, empty, picture) (**inference from the code, not reproduced**). Before and after it 20-40 fps and normal pictures |

Load Game boots (`bl2.sh`, shrine, the frames still advancing 60 s after the load): **4 of 4 OK**, then stopped (the machine's two
Vita3K slots were held by other rounds for over 25 minutes); ten were planned.

The magenta mark of the old windows is not drawn while the camera is under water (no water surface in view): those shots are
sorted by the frame number. Ripple energy round Wander from shot to shot (~4-10 shots a second, so with his own motion in it; xL,
373 / 384 shots): change 5.2 % median / 17.7 % p90 before, **1.9 % / 9.3 % after**; energy 1.06 -> 1.43. The plain change from shot
to shot of the region (0.9 -> 1.2 levels median) is the camera's and the reflections' motion and compares two different stretches
of the run: no statement from it.

Frame time, the same runs (gameFps of the `[stats]` lines lying in one window of 300 frames):

| run | W2 on | W2 off |
|---|---:|---:|
| xL | 40.88 ms (17 samples) | 41.44 ms (19) |
| xA | 33.97 ms (12) | 33.78 ms (13) |

No cost visible in Vita3K. On the console: the same number of GPU passes above water (the stretch back reads four texels a pixel
over 256 x 256 instead of one; the haze copy at layer 23 is one pass shorter), one or two operations more a vertex and a fragment,
one pass more with the camera under water; **estimativa, não medido: < 0.3 ms of GPU a frame with the lake in view.** The changed
shader sources are compiled by the console at the first boot (the VPK carries no seed for them). A first version of the stretch-back
program with two `if`s hung libshacccg (p2 never booted in Vita3K): the program in the tree has none.

### 9.7 Gates, grand total, files

p3: 0 errors; spalign 0 sp-based (of 2 099); `sotc_vita_elf_room` 0001e000; "segment 1 overlaps" 0. Grand total
(`tools/grand_total.py`) 2 727 458 -> 2 727 460. The shrine's altar (Mac, frames 2301-2964, both states): no difference seen against
the GS; its pool was not in view. Other lakes: not looked at.

Pictures: `build/agent-scratch/w2/out/` (pairs_1 / pairs_2: PS2 | before | after at eight moments, two from above, one under water;
flicker strips from the Mac with the GS over each, and from Vita3K). Kit: `build/agent-scratch/w2` (macbuild.sh, macrun.sh, pair.sh,
seq.py, shapes.py, rings.py, cmpst.py; vrun.sh, cont.sh, vflick.py, ftime.py).
