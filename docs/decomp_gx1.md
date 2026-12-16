# Round GX1 (2026-12-15): the console GPU by scene, and three picture-identical cuts

Branch gx1 from pl1 (bb7baffa: PL1's core map on m5w). Kit `build/agent-scratch/gx1` of this worktree (M5w / PL1's scripts with
this round's paths; `valgx1s.sh`, `fzcmp.py` new; its own vitaGL tree `gx1/vitagl`: build/vitagl-src 464876a + celosia.patch, the
flags of every round), Vita3K trees `../vita3k-celosia-gx1`, `-gx1b`, 240 MHz, 3 cores, muted. Words: **measured** (console or
Vita3K, said which), **read** (from the code or the shader log), **estimate**.

## 0. Short

- The Barba fight on the console is GPU-bound: ~50 ms of GPU a present, ~12 scenes a frame (WB10 log, PL1). **The picture's first
  scene (layers 0-8, 512x448) is 28 ms of it** (36 in some frames); the shadow darken + layers 9 to the bloom 8.4; the bloom add and
  the last layers 3.8; the low background 2.45; the bloom chain ~4 (five small scenes); shadows ~2; the display 1 (section 1).
- **New log, env.txt only: `SOTC_GPU_SCENES=<n>`** prints a `[gpuscn]` table every n timed frames: each scene of the frame with its
  target, size, depth load/store, GPU ms a frame and a scene, its share of the GPU and its draws. `SOTC_GPU_SPLIT=1|2` (measuring
  only: slower) breaks the picture's scene at every layer (2: and class) so that each layer gets its own GPU time.
- **In the picture's pixel work, the colossi's fur is ~45%** (Vita3K px98, Valus fight: two alpha-test passes over the same hair,
  34 instructions a pixel each), the additive particles ~19%, the low background ~10%, full-screen overlays ~10%.
- **Three cuts, all default on, all the same picture** (Vita3K: frozen frames with the three flipping every 240 frames, 0 pixels
  differ, section 3):
  - `gx1at` (`SOTC_GX1_AT`): the lean alpha-test programs through programs of their own without the guard and the always-false
    terms, the cut-out's two sides from the CPU. **Fur 34 -> 20 / 21 instructions a pixel; the mipped ones ~50 -> 36 / 37**
    (Vita3K's shader log of the build).
  - `gx1empty` (`SOTC_GX1_EMPTY`): a draw whose every pixel is under the cut-out (alpha < 0.02) is left out. Up to ~9 draws a frame in the Valus fight.
  - `gx1depth` (`SOTC_GX1_DEPTH`): the picture's last scene without the depth / stencil load (nothing left in it tests depth):
    ~1.1 MB of load a frame less.
- **Estimate (not measured): 3-8 ms of GPU a frame where fur fills the screen, ~0.3-0.5 ms elsewhere.** Not 30 fps alone in the
  Barba fight (~17 ms needed). Console kit `console/install-gx1` with the in-run A/B `SOTC_AB_FLAG=gx1all` and the per-scene log.

## 1. The console's GPU by scene (WB10 Barba log, presents 9 000-14 000; measured)

84 `[gpu86s]` lines (one frame's scenes each, timed by vitaGL's scene notifications read every 0.5 ms; a scene's time is from the
end of the one before or its submission, whichever is later). ms a scene, mean over the lines that have it:

| scene (bind label) | target | ms | what it draws |
|---|---|---|---|
| bg 0-99 | backgroundLow 256x256 | 2.45 | layer 1, the far landscape and sky |
| pass 0-8 | color 512x448 | 28.2 (36.1 in 12 lines) | layers 0-8: the world, Wander, the colossus (fur) |
| r24 | fxAtlas0 320x128 | 1.43 | the shadow mask (SH) |
| r1 | fxAtlas1 320x128 | 0.56 | the shadow volumes (SV) |
| r9 | color 512x448 | 8.4 | the shadow darken + layers 9 .. the bloom (particles, water) |
| q15 | gsBloom0 256x256 | 1.45 | the bloom mask (81 instructions a pixel) |
| q0 | gsBloom1 128x128 | 0.39 | bloom reduction |
| q0 | gsBloom2 64x64 | 0.48 | bloom reduction |
| r23 | gsBloom3 64x64 | 0.75 | the temporal step |
| r20 | bloomAtlas 192x128 | 0.9 | the bloom blurs |
| r19 | color 512x448 | 3.8 | the bloom add + the remaining layers (overlays, HUD) |
| display | 960x544 | 1.0 | the upscale |

Sum ~50 ms. In ~14% of the frames a screen blur adds a q13 path (blurOut, 27 ms when present: the blur's own picture). The small
scenes cost 0.4-0.8 ms each whatever they draw (a scene's fixed cost plus its load / store).

**What is known and what is estimated.** Known (console): each scene's time as above, by bind label. Not known yet (the console has
not run the per-scene log): the split of the 28 ms scene by layer; that needs `SOTC_GPU_SPLIT=1` on the console (each layer then a
scene of its own: its time includes one more scene's fixed cost and depth load / store, so it ranks, not sums). Estimated (Vita3K
px98, pixels x instructions, the Valus fight, frame 6 001 before this round): fur 45% (plainSkCut at1 621 k pixels x 34 +
plainSoftSk at2 the same), the additive particles of layer 18 18.8% (1.09 M pixels), the low background 10.2%, the full-screen
untextured layer 27 7.4%, opaque meshes ~7%. Vita3K's GPU times (`[gpuscn]` runs there) are the host's and are not the console's;
the tables only show that the log works (12.3 scenes a frame, every scene timed).

## 2. What was made (code)

- `native_renderer_gl.cpp`, namespace gpu86 (Vita): `SOTC_GPU_SCENES` / `SOTC_GPU_SPLIT`; each bind keeps its target's name,
  the depth keep set for it (`noteKeep` beside every `vglCeloDepthKeep`) and its draws (`gpu86::drew()` in drawMesh / drawRun /
  quad / quadRegion); every timed frame's scenes accumulate by "name [label]" and print sorted by their place in the frame.
  `gx1SplitAt`: the split's 16x16 target ("split", cleared), the picture bound again after it.
- **gx1at.** `kWorldFragment` gets `AT` / `ATHI`: with CUT, `away = alpha < uAlpha.x [|| alpha >= uAlpha.y]` (ATHI), discard or the
  SOFT result as before; built with NOSCREEN (no guard, the vertex program without the screen varying). 24 programs, slots 43-66
  (`kAtSlot + 8 x kind (LOD, NOLOD, UNTEX) + 4 x skinned + 2 x SOFT + ATHI`). In `pass()`: a draw through a lean CUT or SOFT program
  (not BG-fogged, no guard, not a GP2 or volume draw) takes the AT program of its kind; the first pass sends `max(0.02f, x)` (x AREF
  or 0) and AREF as y when all its pixels are under AREF; the alpha test's second pass goes through its own AT program with
  {0.02, AREF}. The CUT programs computed `max(0.02, uAlpha.x)` in f32 and compared in f32 (their disassembly): the same float,
  the same compare. The `y > 0` term and the guard were false for these draws.
- **gx1empty.** Before the program choice: a textured / untextured draw (not a volume, fresnel or debug draw) whose greatest
  alpha (mesh / run vertex alpha / 128 x opacity x the texture's greatest alpha / 255 x 2, round 45's formula) is under
  0.02 - 1/256 is left out: every program cuts such a pixel (discard, or the SOFT / particle programs' 0 x colour + the target)
  and writes no depth.
- **gx1depth.** Before the picture's last `pass()`: when no draw from that layer on is a world draw (all screen / background,
  none with the screen depth test, no volume), `keepDepth(color, 0)` instead of 1 (load). Valus and Barba: the last scene never
  needed it (`[gx1]` "needing it 0.00" in the fight).
- Tuning `gx1At` / `gx1Empty` / `gx1Depth` (Vita defaults on; Mac: gx1Empty on, the others off: no CG programs there),
  `SOTC_GX1_AT` / `_EMPTY` / `_DEPTH`; A/B names `gx1at`, `gx1empty`, `gx1depth` and the group `gx1all` (sotc_native.cpp, a
  `[gx1ab] frame F: cuts on|off (at a empty e depth d)` line at each change); `[gx1]` stats line beside `[gp1]`;
  `tools/gx1_ab.py` (pl1_ab.py's split by `[gx1ab]` state). px98 names the AT programs `at<Lod|Plain|Untex>[Sk]<Cut|Soft>[Hi]` with
  the shader log's instruction counts.

Shader log (Vita3K, `vita3k-celosia-gx1/shaderlog`, read): NOLOD SOFT 21 lines (20 instructions a pixel: `CMP.lt.f32` on the
alpha against the uniform, against plainSoft's 37 lines with three compares and nine OR / AND juggling the booleans), NOLOD SOFT
ATHI 22 (a `VADD.gezero` + a predicated `CMP.lt`), NOLOD CUT 22 lines with KILL (19), UNTEX CUT 19 (16), LOD 38 / 39 (the LOD
read stays). px98, Valus fight, the same route: fur off 1.34 M pixels x 68 instructions (both passes) = 90.8 Mpx-instr; on
2.27 M pixels x 36 = 81.6 (frames differ: a pixel of fur ~47% cheaper in instructions).

## 3. Correctness (Vita3K, build gx1b / gx1c; measured)

Method: `SOTC_GL_FREEZE=<hand-over>,<draws>` (the render thread draws one frame again and again) with `SOTC_AB_FLAG=gx1all
SOTC_AB_PERIOD=240` (the three cuts off in every other window of 240 game frames), window shots every 3-4 s; `fzcmp.py` compares
the picture area (1920x900 below the title bar, above the fps overlay) of every shot with the first, ImageMagick AE fuzz 0.

| frozen frame | shots | windows flipped | pixels differing |
|---|---|---|---|
| Valus fight, hand-over 6 300 (369 draws; Wander on the fur, close: the fur through the AT programs) | t0320-t0392 (19) | ~5 | **0** in every shot |
| the same run after the kill (the white-out: the game's own fade drawn over the frozen frame) | t0412-t0900 (123) | ~30 | 0 in 63, 3.86 (a few pixels at Wander's arm) in 59, scattered across windows of both states (not by state: the palette uploads still applied) |
| Barba's arena corridor, hand-over 3 250 (391 draws) | t0260-t0316 (15), t0320-t0480 (41) | ~4, ~12 | **0** within each group (Wander's pose changed once at 320 s: his palette is still uploaded while frozen) |
| title, hand-over 1 100 (the white flash with the eagle, 163 draws) | t0086-t0198 (29) | ~28 | **0** |

(The Barba route in Vita3K reaches the arena, not the fight: Barba himself is not in these frames.) Runs through the rounds' routes
with build gx1c (cuts on): section 4.

## 4. Validation (build gx1c = commit 804ee250 + the git-ignored art; Vita3K 240 MHz, 3 cores, muted)

| run | result | looked at |
|---|---|---|
| boss route (mkbossn: in_bossn2 / tp_bossn, Load Game from Mcd001-m7's copy), 2 400 s | last frame 55 946, booted try 1, unh 0, x1dead 0, floor 0, Vita3K crash 0; the fight, the kill, the tendrils, the collapse, the shrine (`sheets/boss_gx1c_1.png`); `[gx1]` in the fight: **107-123 first and ~78 second passes a frame through the AT programs, 9 draws left out, the last scene's depth load cut in every frame (needing it 0)** | every 24th shot |
| Barba route (barba.sh), 300 s | last frame 9 066, huge 0, the arena corridor (`sheets/wb_gx1c_barba.png`) | yes |
| Avion intro (ROUTE=avion), 300 s | last frame 7 570, huge 0, the arena's grass and fence (alpha-tested: through the AT programs) as before | yes, full size too |
| title, 150 s | last frame 3 832, the flyover (`sheets/t_gx1c.png`) | yes |
| areas12 (12 area changes), 800 s | last frame 9 173, unh 0 (`sheets/a_gx1c_areas.png`) | yes |
| 3 Load Game boots (bl3.sh) | **3 of 3 OK** (1 787 / 2 958 / 1 900 frames, stalls 0) | |
| heap_gate / fcheck over every run | 9 OK, alloc fails 0; flight recorders consistent | |

All runs muted (Vita3K audio-volume 0, PS2X_NO_SPU2_AUDIO=1), one Vita3K at a time beside SG1's two (`valgx1s.sh`: valgx1.sh's
two lanes in one).

Gates: 0 errors, no "segment 1 overlaps", 0 sp-based NEON alignment accesses (of 2 303 with a hint), `sotc_vita_elf_room` 0001e000,
PS2X_VITA_RELA off (no packed velf). nb_check 0 faults (6 996 natives), co1_reach 1 267 left out / 175 must stay / 0 wrong,
nb11_retire --check 0 paths. **Art 13 of 13 byte-equal to install-gp1.** gx1c.elf text 21 279 422 (pl1c 21 255 186 + the log and
the programs), VPK 14 606 734.

## 5. Console kit: `build/agent-scratch/console/install-gx1`

`install.sh` (install-pl1's: backup of err / log / env / settings / flight and the memory card first, then eboot.bin, the 4 user
modules that differ from install-pl1's VPK, the env file; each file size- and md5-checked), `x/env.txt` (install-pl1's measuring
env + `SOTC_GPU_SCENES=300`), `x/env-ab.txt` (+ `SOTC_AB_FLAG=gx1all SOTC_AB_PERIOD=600`), `full/celosia-gx1-full.vpk` (the 5 graphics
libs of console/m4full/module), README.txt with the md5s. No frame cap.

What to read from it: `python3 tools/gx1_ab.py err.txt --from <fight frame> --min-period 30` (period, game, render, present by
state); the `[gpuscn]` tables (the first console split of the GPU by scene with the target names); `[gpu86]` busy.

## 6. What is left (by weight, for the next GPU round)

- The picture's first scene: after the fur, the additive particles of layer 18 (~19% of its pixel work: GP2's half-size picture
  for the Additive layers, default off until the picture is checked) and the low background (layer 1 at 256x256: its programs still
  CUT with the guard).
- `SOTC_GPU_SPLIT=1` on the console in the fight: each layer's GPU time, to rank them on the console and not by px98.
- The bloom chain's five small scenes (~4 ms): merged into fewer scenes (the temporal step is multi-stable: picture risk, default
  off); the bloom one frame late (removes the picture's split at the bloom: a different picture, a debug-menu toggle at most).
- The q13 screen-blur path (27 ms in ~14% of the frames) when the blur is active.
