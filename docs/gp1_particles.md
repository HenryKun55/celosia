# Round GP1 (2026-12-08): the particles' GPU cost (the title's flyover at 10-14 fps on the console)

Branch gp1 from m5 6bf59760 (ig1 + hx1 + as1, the package install-m5b on the console). Kit: `build/agent-scratch/gp1` of this
worktree (m5's scripts, every path and every kill pattern rewritten to this tree's own Vita3K configs: vita3k-celosia-gp1,
-gp1b, -gp1c; new: the `title` route = no input, the title screen left alone). State words: **measured** (a number from a
run), **tested** (a check passed), **written** (compiles, never run), **estimate**.

## 0. Failed checks and open problems first

- **Not measured on the console.** Every speed number for the console is an **estimate** from Vita3K's pixel model and the
  m5b console log; Vita3K cannot time the console's GPU. install-gp1's env-medir.txt has the `gp1` A/B for that (section 5).
- **Not bit-exact.** The same frozen frame with the round on and off differs by 1 level of 255 on 2-3% of its pixels (2 levels
  on 1-4 pixels), scattered over the mist: the particle program's F16 rounding and the colour bytes rounded at the new corners.
  Not visible in the sheets; said here because the round's claim is "the same picture", not "the same bits".
- **The cut costs the hook worker 0.1-3.2 ms a frame** (Vita3K solo A/B; the lake the most). A first version (every fan cut to
  the box and the octagon, g7) cost +9 to +17 ms there and made the game thread wait (1.8 ms of joins in the mask scene): replaced
  by g8's fan scaling, which gives back a third of g7's pixel cut (5.22 M against 4.35 M particle pixels a frame on the title).
- **The 30 fps target is probably not reached on the title by this round alone** (estimate 30-42 ms a frame, section 3). The next
  step is in section 2 (the particles at half resolution, which needs the scene's depth at that size).
- px98 counts the particle program as 16 instructions (a placeholder; Vita3K's shader log says 18 a pixel). Left as is: it only
  changes the estimate's ~8%.
- tools/grand_total.py: 1 706 647 before and after (renderer and particle work: no PS2-shaped code added or removed).


## 1. What the console's slow scene is (measured, console logs of 2026-12-08, build m5b)

- `run-20261208-m5b-medir` (SOTC_GPU86_LOG, `[gpu86s]` every 60 presents, `[pass87]` every 120, the A/B rotation
  reflect / shadows / bloom / sblur / ptcl, 40 frames each). Presents ~480-1940 are **the title screen**, not the opening
  after New Game: its `[pass87]` layer signature (L1 d2 v168, L2 d56 v47697, L3 d65 v29148, L12 d5 v5088, L15 d4 v798,
  L17 d4 v798, L18 ...) is the one Vita3K's run with the console's settings.cfg shows on the title (frames 405-420 of
  cs_m5b), and it stays the same for ~1 500 frames (the player waited on the title: its background is the flyover over the
  land with the eagle, the dark clouds, the canyon's mist).
- `[gpu86]` there, by A/B window (lag of the GPU line against the game frame 15, the windows' middle 25 frames): all on
  **61.6 ms** median a frame, ptcl off **19.5 ms** (the windows' frames 8-32; 18 samples each). The other features off do
  not come down to it (bloom 33.7, shadows 35.4, sblur 51.3, reflect 63.2: they mix with the scene's own changes).
- `[gpu86s]`: the scene named `[r9]` (a 512 x 448 picture's scene that starts with a region quad of mode 9 and then draws
  every layer after it: L12, L15, L17 and **L18, the particles**) is 57-99 ms of the GPU; the others 1-8 ms.
- Later in that run (frames ~3400-5300, in the game) the same A/B gives ptcl off 32-40 ms against 54-60 ms on: the
  particles are ~20 ms there too.

**Which particles** (Vita3K, the console's settings.cfg, the title left alone: `t_m5b`, SOTC_GL_PX98 every 15 frames,
SOTC_PTCL_DRAWLOG=2). Over frames 406-1306 of the title:
- ~270 particles a frame, type 4 (the lit fans: a centre and four corners, four triangles, 12 vertices), Normal blend,
  layer 18, all of one texture (PSMT4 64 x 64, a soft cloud whose alpha falls to 0 at its edge), vertex alpha 0.02-0.06
  (alpha byte 3-8 of 128), 10-16 units wide; plus ~14 streaks (type 3).
- Their pixels (px98: each draw's triangles clipped and projected, no depth test): **7.76 M a frame = 33.8 times the
  512 x 448 picture**, 87% of the frame's px98 cost; drawn with the plain SOFT program (`plainSoft`: one-level read, the
  cut-out without discard, the vertex fog's mix).
- The fragment program (libshacccg's output in Vita3K's shader log, `vk13-d5bcf930...dsm`): 37 lines, ~33 per pixel after
  PHAS; most of the difference to the plain program (12) is the uniform alpha test and the guard compiled to predicate
  juggling (CMP / OR / AND chains), which a particle never uses (its uAlpha is 0, it has no guard).
- So the cost is fill: ~34 layers of a 33-instruction blended program over the whole picture. px98's model (pixels x
  instructions) puts the title at ~305 Mpx-instr a frame against ~45 without the particles; the console's 61.6 / 19.5 ms
  fit that ratio (**estimate**: ~4-5 Mpx-instr per ms of the console's GPU).

## 2. The design: draw the particles only where they can show, with a program of their own

Both parts keep the picture (the same pixels up to one level of rounding, section 4); nothing is drawn at a lower resolution
and nothing is merged.

1. **A particle is cut to the part of its texture that can show** (sotc_native.cpp, ptclVtxDraw). The renderer's cut-out
   (`alpha < 0.02` drawn as nothing by the SOFT programs: 0 x colour + the picture) means a pixel of a particle shows only
   where texel alpha / 255 x 2 x vertex alpha / 128 >= 0.02, i.e. texel alpha x vertex alpha >= 326.4. With vertex alphas of
   3-8, only texels over 41-109 of the cloud's 127 can show: its soft rim never does.
   - Each texture's level 0 is reduced, when it is unpacked (the build thread), to 16 x 16 cells, each the greatest alpha
     any bilinear read inside it can take (the texels of the cell and one texel around, the repeat's wrap included:
     `gp1MakeGrid`).
   - A particle's region: the cells whose alpha x its vertex alpha >= 285 (an eighth under 326.4, for the GPU's F16
     rounding); their box and the octagon around them (u + v and u - v ranges), as texture positions
     (`gp1Region`, rows scanned; for the whole texture made once per texture and least alpha: `gp1Full`).
   - No cell: the particle is not drawn (16% of the title's particles).
   - Fans (types 4, 5: most of the mist): the four corners are pulled towards the centre along the fan's own triangle edges,
     by the least scale whose texture rectangle still holds the region's box (`gp1Cut`, shape 1): the same 12 vertices, each
     new triangle inside its old one, so its colour runs over it as before. (Cutting fans to the octagon, 36 vertices, saved
     more pixels but cost the drawing thread too much: section 3.)
   - Quads and streaks (types 1, 2, 3) are cut to the box and the octagon in texture space: a triangle's texture position, position and colour are linear over it, so a cut corner is the same
     weighted sum of its corners for every particle of the same shape (type, vec, texture) and least alpha: the cut is made
     once as weights (`gp1BuildTmpl`, kept per shape on the drawing thread) and applied as sums (`gp1Cut`). Type 7 (its
     own cell offsets) is cut directly (`gp1Poly`). Every pixel left gets the same texture position and colour (colours
     rounded once to a byte at the new corners: at most half a level, times alphas of 0.02-0.06).
   - A particle under ~2 048 pixels on the screen (its corners' parallelogram projected, an upper bound) is drawn whole:
     its cut costs the drawing thread more than it saves the GPU.
2. **The particles' own fragment program** (native_renderer_gl.cpp, `kParticleFragment`, slots 39-40): the plain SOFT
   program's arithmetic as a particle draw runs it (no guard, the cut-out at the fixed 0.02, the vertex fog's mix only when
   the draw has vertex fog), through the vertex program without the screen varying. Taken only where the plain SOFT program
   would have been (`softUsed`, NOLOD, no background fog, no alpha-test pass, no guard). libshacccg's output (Vita3K's
   shader log `vk13-f0cb958c...dsm`): **20 lines, 18 per pixel** (with the fog mix) against ~33.
3. Switch: `Tuning::gp1Particles`, on with no env; `SOTC_GP1=0` turns it off; A/B name `gp1` (its windows turn it off).
   `[gp1]` line (with `[r92]`, every 300 frames): particle draws through the particles' program.

Not done (the next steps if the console still drops): the particles at half resolution into a target of their own (4x
fewer pixels, but on the Vita it needs the scene's depth at that size: no depth textures in vitaGL, so a depth-only redraw
of the scene, and Vita3K loses a picture taken up again after drawing elsewhere, so it could not be checked here).

## 3. Numbers (Vita3K; the GPU's time is an estimate from the pixel model)

All on the title left alone with the console's settings.cfg (route `title`, SOTC_EMULATOR=0, px98 every 15 frames), frames
406-1306 (the flyover: the eagle in the dark sky, the canyon's mist), averages over 61 measured frames. Runs are not frame-exact
(Vita3K's timing): the same frames carry about the same particles, not the same ones.

| build | particles a frame | of them not drawn | particle pixels a frame (px98) | program, instructions a pixel | px98 cost a frame (all draws) |
|---|---|---|---|---|---|
| m5b (`t_m5b`) | 287 | 0 | **7.76 M** (33.8 pictures) | plainSoft, ~33 | 305 Mpx-instr |
| g1 (box cut, own program) | 274 | 16% | 4.89 M | ptclFog, 18 | 122 * |
| g2 / g7 (box + octagon for every shape) | 269 (g2) | 16% (g2) | 4.41 / 4.35 M | ptclFog, 18 | 116 / 113 * |
| **g8 = the package** (fans pulled to their centre, octagon for quads / streaks) | 285 | 16% | **5.22 M** (22.8 pictures, **-33%**) | ptclFog, 18 | **124 *** (-59%) |

\* px98's table counts the particle program as 16 instructions (a placeholder written before Vita3K's shader log gave 18 a
pixel; 20 lines with the per-draw ones): the real cost is ~8% over the particle rows. Not changed after the validation started
(it is a measuring number only).

Why g8 gives back some of g7's cut: g7 cut every fan triangle to the box and the octagon (36 vertices a fan instead of 12),
and the drawing thread paid for it: Vita3K's solo A/B (`gp1` windows, host load under 7) measured the hook worker's `jobs`
at **+9.4 ms a frame on the title and +17.3 ms in the opening's mask scene** (22.6 against 5.3 ms, with 1.8 ms of joins on the
game thread). g8 pulls a fan's four corners towards its centre along its own triangles' edges (the same 12 vertices, each
triangle inside its old one) to the least scale that holds the region's box. Same solo A/B on g8:

| scene (Vita3K, solo, the `gp1` A/B in one run) | worker `jobs` on / off | game thread on / off | joins on |
|---|---|---|---|
| title flyover (ab_t_g8, frames 400-3300) | 7.6 / 6.5 ms | 13.1 / 13.6 ms | 0.0 |
| opening to the altar (ab_np_g8, frames 600-8950) | 8.5 / 8.2 ms | 22.2 / 22.5 ms | 0.0 |
| the mask scene (ab_np_g8, frames 8950-11700) | 6.7 / 4.4 ms | 21.7 / 21.7 ms | 0.0 |

The game thread is within noise; the worker (its own core) pays 0.3-2.3 ms here (3.2 ms in the lake, section 4), and no
frame waits on it.

**The console's GPU (estimate).** On the console's title the particles are 61.6 - 19.5 = ~42 ms a frame (section 1). g8 draws
0.67 of their pixels with 18 instead of ~33 instructions (~0.58 with a few blend instructions added to both): ~0.39 of the
cost, **~16 ms**, so the title at **~36 ms a frame (~28 fps)** instead of ~62 (16 fps). Range by the unknowns (the blend's
own instructions, texture and tile costs the model leaves out): 30-42 ms. In the game (console frames ~3400-5300) the
particles were ~20 ms: ~8 ms if they are the same kind of soft clouds (not checked per scene).


## 4. Validation

Builds (all built WITH the PGO profile, game/pgo, -j6): **g8 = the package** (commit b08af103, art from vita/art_local =
install-m5b's), **c9 = its check build** (the same source with SOTC_GP1_CHECK 1, built from src/ edited, then put back).
Gates, both: 0 errors, 0 sp-based NEON alignment accesses (of 2 789 with a hint), `sotc_vita_elf_room` 0001e000, no
"segment 1 overlaps". No alignas(16) by-value struct and no %zu were added. Earlier builds g0-g7 / c3 / c4 / c8 / d9 were steps
(section 3) and a diagnostic (d9: the cut's parts switched off one at a time, which showed the cut's application was the
worker's cost, not the lookups or the regions).

**The same frame both ways (c9, tested).** SOTC_GL_FREEZE holds one frame of the title while the `gp1` A/B turns the round on
and off every 240 frames (the check build makes every particle draw both ways and the renderer draws the one the switch names),
window captures (1920 x 1030 of the picture, retina) compared pixel by pixel:

| frozen frame (title) | what it shows | pixels that differ on / off | by how much |
|---|---|---|---|
| hand-over 700 | the eagle in the dark clouds | 61 681 (3.1%) | 1 level: 61 679, 2 levels: 2 |
| hand-over 1100 | the misty canyon | 52 175 (2.6%) | 1 level: 52 175 (2 levels: 1) |
| hand-over 1500 | the canyon wall, the eagle, mist | 43 218 (2.2%) | 1 level: 43 214, 2 levels: 4 |

Captures in the same state are identical (0 pixels). Sheets (left on, middle off, right the difference x 60):
`build/agent-scratch/gp1/sheets/frozen700_gp1on_gp1off_diffx60.png`, `frozen1100_...`, `frozen1500_...`: the differences
are single-level noise scattered over the misty areas (F16 rounding of the two programs and the colour bytes rounded at the
new corners), no edge, no shape. **Not bit-exact; not visible.**

**The check (c9, `[gp1check]`, SOTC_GP1_CHECK_EVERY=7).** Every 7th frame, each cut or culled particle's rectangle sampled
12 x 12 times; the points outside the region read from the texture's own level 0 (bilinear, repeat) x 2 x the particle's alpha:

| route (c9) | particles cut or not drawn (sampled frames) | points of their left-out parts sampled | at alpha 0.02 or more | greatest alpha found there (where) |
|---|---|---|---|---|
| title, console settings (tc_c9, 150 s) | 197 542 | 13 577 488 | **0** | 0.01569 (frame 4739, texture ...5b, uv 0.854 0.563) |
| shrine (c_c9_shrine, 300 s) | 56 156 | 4 326 946 | **0** | 0.01556 (frame 420, the cloud texture ...34, uv 0.542 0.375) |
| ride7 (c_c9_ride7, 600 s) | 106 558 | 8 047 145 | **0** | 0.01556 (as above) |
| lake6 (c_c9_lake6, 420 s) | 249 584 | 13 186 523 | **0** | 0.01569 (frame 3724, texture ...46, uv 0.708 0.292) |

The largest left-out value is under 0.0175 (the threshold with its eighth to spare) everywhere: what is left out would have been
drawn as nothing. For fans the drawn part is larger than the region the check tests (they are scaled to its box), so the check
is conservative there. 0 Unhandled in every check run.

**10 Load Game boots (bl2.sh, g8, tree gp1b): 10 of 10 OK on the first try**, frames advancing 45-60 s after the world load
(last 15 s: 235-480 frames), 0 Unhandled, 0 hangs, 0 stalls over 1 s; host load up to 39 in boots 7-9 (other agents), under
the 40 that would void them.


**Routes (g8, Vita3K 240 MHz, 3 cores, the kit's settings files):**

| run | Unhandled | what the pictures show (sheets in build/agent-scratch/gp1/sheets, against m5's m5b runs at the same seconds) |
|---|---|---|
| newplay_g8 (New Game, the opening played, 600 s) | 0 | the eagle, the bridge, the shrine's gate, the corridor, the hall, the altar, the mask scene's mist and the end at the altar at the same seconds as m5b: `newplay_m5b_top_g8_bottom.png`, `mask220_m5b_left_g8_right.png` (the mist's density and colour the same) |
| t_g8 (the title left alone, 150 s, console settings) | 0 | the flyover the same: `title_m5b_top_g8_bottom.png` (the dark band at the right edge of g8's t15 is the eagle passing the camera, seen in g5's and g7's runs at other seconds too) |
| g_g8_shrine (300 s) | 0 | the same: `shrine_m5b_top_g8_bottom.png` |
| g_g8_ride7 (600 s) | 0 | Agro mounted and ridden over the plain: `ride7_m5b_top_g8_bottom.png` (the route's path drifts run to run, as before) |
| g_g8_lake6 (420 s) | 0 | swimming in the lake, the water and the mist as m5b's: `lake6_m5b_top_g8_bottom.png`. Its fps dips (11-13 in two shots) came with host load 15-18 from other agents' builds; the solo A/B below has the lake within noise |

Frames over 100 ms: 6-14 in the runs with the machine quiet; 320 in t_g8 (px98 measuring every 15 frames) and 516 in g_g8_lake6
(host load 15-18) and in c_c9_shrine (the check build's sampling).


**Game thread and worker against the round off (Vita3K solo A/B, the `gp1` windows in one run, host load under 7):**

| run | game thread on / off | worker `jobs` on / off | joins on |
|---|---|---|---|
| title (ab_t_g8) | 13.1 / 13.6 ms | 7.6 / 6.5 ms | 0.0 |
| opening (ab_np_g8, to the mask scene) | 22.2 / 22.5 ms | 8.5 / 8.2 ms | 0.0 |
| mask scene (ab_np_g8) | 21.7 / 21.7 ms | 6.7 / 4.4 ms | 0.0 |
| shrine, Load Game (ab_s_g8) | 30.4 / 30.8 ms | 10.6 / 10.5 ms | 0.0 |
| lake6 (ab_l_g8) | 25.6 / 25.7 ms | 9.1 / 5.9 ms | 0.2 |

Game thread within noise everywhere; the worker +0.1 to +3.2 ms (the lake the most). (A run-to-run comparison of g8's shrine against m5's
g_m5b_shrine had shown 36.6 against 31.2 ms: other runs on the machine; the solo A/B above settles it.)


## 5. What the console measurement should show

Install install-gp1 (build g8 = commit b08af103) and run env-medir.txt (SOTC_AB_FLAG=reflect,shadows,bloom,sblur,ptcl,gp1,
rotating, 40 frames each) on the title left alone for ~2 minutes, then Load Game.

- **The `gp1` windows are the m5b baseline** (the round off) and the "all on" windows are gp1. If the fix works, on the title
  (the flyover, presents ~500-1900 in the m5b log):
  - "all on" `[gpu86]` gpu frame ~30-42 ms (**estimate**; m5b's all on was 61.6 ms median), the `gp1` windows back at
    ~55-65 ms, `ptcl` windows still ~19.5 ms (they draw no particles either way);
  - in `[gpu86s]` the `[r9]` scene (the one holding layer 18) at ~20-30 ms instead of 57-99;
  - the frame log's `cpu worker` 1-3 ms higher than m5b's in the flyover (the cuts are made there), the game thread the same,
    no `joins` added.
- In the game (Load Game) the `gp1` windows should cost a few ms of GPU against "all on" where there is mist; ~0 where there are
  no particles.
- The plain env.txt run should show the title at roughly 25-30 fps (**estimate**) instead of 10-16.
- If "all on" and `gp1` windows come out the same on the console, the cost is not the pixels this round removed (then:
  the parameter buffer / tiling of the particles' large triangles, or the blend itself) and the next step is the
  half-resolution particle target of section 2.


## 6. Files

- game/overrides/sotc_native.cpp: Gp1Grid / gp1MakeGrid / gp1Region / gp1Full / gp1BuildTmpl / gp1Tmpls (texture alpha cells
  and the cuts), ptclVtxDraw's cut, `state.particle`, the `gp1` A/B name, the check build (SOTC_GP1_CHECK, compiled out).
- PS2Recomp/ps2xRuntime/src/lib/native/native_renderer_gl.cpp: kParticleFragment, slots 39-40, the program choice, `[gp1]`,
  px98 names; the check build's gp1Check skip; DrawState::particle in sameState.
- PS2Recomp/ps2xRuntime/include/runtime/native_renderer.h (DrawState::particle, gp1Check), native_tuning.h (gp1Particles),
  native_renderer.cpp (SOTC_GP1).
- docs/switches.json (SOTC_GP1, SOTC_GP1_CHECK_EVERY), docs/release_config.md.
- tools/grand_total.py: 1 706 647 before and after (no PS2-shaped code added or removed; the round is renderer work).
