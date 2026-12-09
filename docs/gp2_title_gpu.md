# Round GP2 (2026-12-09): the title's GPU cost, part 2 (the mist at half size) and the A/B as a measuring layer

Branch gp2 from gp1 4a9d2461. Kit: `build/agent-scratch/gp2` of this worktree (GP1's scripts, every path and every kill
pattern rewritten to this tree's own Vita3K configs: vita3k-celosia-gp2, -gp2b, -gp2c, -gp2d; new: `diag.sh` (the title with
extra env), `fzab.sh` (a frozen frame with the `gp2` A/B), `fzsheet.sh` (two shots compared), `px98avg.py`). State words:
**measured** (a number from a run), **tested** (a check passed), **written** (compiles, never run), **estimate**.

## 0. Failed checks and open problems first

- **Not measured on the console.** Every console number here is an **estimate** (Vita3K's pixel model and GP1's console log);
  install-gp2's env-medir.txt has the `gp2` A/B for it (section 6).
- **Not bit-exact, by design.** The mist is drawn at half resolution: the same frozen frame on / off differs by 7-13 levels of
  255 at most on the title (0.03-0.2% of pixels over 5 levels, 1-5% over 2), as soft grain in the mist (section 5). I cannot
  tell them apart at 1x; at 2-3x the finest specks are softer.
- **The lake: an unexplained difference, so the lake is left out.** With g22 the lake's half-size layer (layer 11, the
  underwater glow: 12 Additive draws to 1 Normal) gave the swimmer's submerged body a different look in two of three frozen
  frames (up to 23-36 levels; `sheets/frozen_lake8500_g22_ab_diffx30.png`, `frozen_lake8700_g22_ab_diffx30.png`, zooms
  `frozen_lake8500_zoom.png`, `frozen_lake8700_topright_zoom2x.png`: the submerged legs fainter in one state, a strip of sky
  under a cliff misted in one state and clear in the other). Which state is which could not be pinned down (the frozen frames
  are not the same from run to run, and the marker runs did not reach their frame under the machine's load). Not found in the
  time left: whether Vita3K's depth texture or something of the lake's frame (shadows and the glow at 8, the water's copy at 9,
  all before the layer) is the cause. **g26 (the package) leaves a layer with more Additive draws than Normal ones in the
  picture** (`[gp2]` line: "mostly Additive"; the lake's events with `SOTC_GL_EVENT_LOG`, run `ev_lake_g26`: layer 11 with 1
  Normal and 10-11 Additive draws stays in the picture): the swimming looks as before. Still at half size at the lake: layer
  11 while it is one Normal draw of ~200-290 vertices (the walk to the water, frames ~2 100-3 600 of lake6), and the title's
  mist (Normal draws, at times one Additive). Those frames were not compared frozen.
- The check view 9 (`SOTC_GP2_DEBUG=9`: the layer drawn in the picture itself with the depth texture's test alone) is not a
  usable verdict in Vita3K: on the title it gives a mist ~4 levels stronger over the canyon walls
  (`check_depthtex_title1100_diffx30.png`) where the shipped half-size path differs by 0.3-0.5 of a level with no shape on the
  same frame; it reads the depth surface of the scene it draws into. At the lake it also differs over the body
  (`check_depthtex_lake5200_diffx30.png`, 14 levels), for what that is worth.
- **Boots of the package (g26): 9 of 10 OK; boot 3 SHORT in all 5 tries; extra boots OK, HOSTLOAD:FROZE, OK** (section 5):
  all while other rounds' builds loaded the machine (load 25-88; game thread 150-230 ms a frame in those tries against 34-42
  in the OK ones); the same code without the Additive rule (g22) booted 10 of 10 on the first try on a quieter machine. Read
  as host load, **not proven**.
- **Vita3K boot retries:** four first tries did not reach the first frame within v3k.sh's 150 s and were retried
  automatically: `fz1100_g14d15`, `fz1100_g21x`, `bl2_g21_1_1` (tree gp2b), `g_g26_shrine`. Their logs were overwritten by
  the retry.
- The render thread costs +0.5-0.7 ms a frame in Vita3K's solo A/B (section 5): the layer's projection and one more pass.
  Measured on g21; g22 / g26 differ only in which particles / layers are taken.
- `[pass 0-20]` is not a separate expensive layer: it is the particles too (section 1), so its fix is this one.
- The rest of the title's frame (layer 3's alpha test drawn twice, the full-screen vignette through the 30-instruction
  untextured cut-out program, the bloom chain's 81-instruction 256 x 256 mask) is ~50 Mpx-instr a frame and untouched; cuts
  there change pictures at the pixel level (the alpha test's single pass) or are small (~2 ms estimate); not done.
- tools/grand_total.py: 1 706 647 before and after (renderer and settings work).

## 1. What the title's `[pass 0-20]` scene is (measured)

Console log `run-20261209-gp1-medir` (build gp1), `[gpu86s]` every 60 presents:
- Presents ~480-700 (the first part of the title: the eagle in the dark clouds, before the flyover over the canyon) have nine
  scenes: `mirror 0-99; pass 0-20; q15; q0; q0; r23; r20; r19; display` (`[scene93]`). `[pass 0-20]` is the picture's whole
  pass from layer 0 to the bloom's event at layer 20 (no mid-frame break before it in that part), 42.7-43.9 ms in the gp1-on
  windows (presents 600, 660), 43.3 in a gp1-off one. From present ~720 the flyover's frames break the same pass at the water
  / haze copy (layer 9: `pass 0-8; r24; r1; r9`), and the particles land in the `[r9]` scene GP1 measured (20-29 ms with gp1).
- What is in it: Vita3K's pixel estimate of the same frames (px98, the title with the console's settings.cfg, frames 406-1306,
  build gp1 = `d_g8`): layer 18 (the particles, ~5 draws of ~280 soft clouds) **5.75 M pixels a frame, 92 of 141 Mpx-instr
  (65%)**; then layer 3's alpha-tested draws twice (the GS alpha test's two passes: 2 x 0.28 M px, 19 Mpx-instr), layer 27
  (a full-screen black vignette, alpha 0-128, through the untextured cut-out program: 0.29 M px, 8.7), layer 2 (opaque terrain,
  7.4), layer 20 (a full-screen fog-colour quad at alpha 20/128, 2.3), the bloom chain's quads (q15 5.3).
- So `[pass 0-20]` is the same cost as `[r9]`: the mist, in a frame that does not break the pass earlier. No sky / cloud bank /
  background layer of its own is expensive (the sky is the 256 x 256 background image stretched: one quad).

## 2. The design: the particle layer at half size, tested against the picture's own depth

A native port draws soft, low-frequency effects (mist, smoke) into a smaller picture of their own and lays it over the scene
once; GP2 does that for a display-list layer made only of particles (`Tuning::gp2HalfParticles`, on with no env; `SOTC_GP2=0`
off; A/B name `gp2`). native_renderer_gl.cpp:

1. **Which layers** (each frame, before the frame's effects are ordered): a layer (2-31) whose draws are all particles
   (`DrawState::particle`, Normal or Additive, not 2D / background / reflection / lit; none fogged by the zFog slices), with
   at least `SOTC_GP2_MIN` (1) picture of screen area (its triangles projected, corners held to the picture: `gp2Pixels`, a
   bound). It becomes an event (-9) at its layer, sorted after the other effects at that layer (they come before its draws).
   A layer with other draws stays in the picture as before (in the game most particle layers share their layer: `[gp2]`
   line, "with other draws").
2. **The half-size picture** (`ptclHalf`, 256 x 224 at 1x; no depth buffer of its own): cleared by a quad of its own to
   (0, 0, 0, 0), then the layer's particles drawn into it as premultiplied colour and coverage: the program gives
   (colour x As, As) for a Normal draw and (colour x As, 0) for an Additive one, blended ONE, 1 - As / ONE, ONE (the same
   factors for colour and alpha). Laid over the picture once (quad mode 29, bilinear, `QuadBlend::Premul`: colour + picture x
   (1 - alpha), the picture's alpha kept for the bloom's mask). Normal (picture x (1 - As) + colour x As) and Additive
   (picture + colour x As) both leave the picture times a factor plus a colour, so their sum in the half-size picture is the
   same sum as drawing them on the picture one by one; only the half resolution and the rounding of an 8-bit picture differ.
3. **The depth test without a depth buffer at that size.** vitaGL has `vglTexImageDepthBuffer`: a texture over a framebuffer's
   own depth buffer (GXM's DF32M, linear, stored at the scene's end: the picture's scene before the event is kept with
   `keepDepth 3`). The particles' program (`kParticleHalfFragment`, slots 41-42 with / without the vertex fog's mix) reads it at
   the pixel's place (point sampling, `tex2D<float>`: a half read near 1 has steps of 5e-4, too coarse for the far terrain)
   and leaves a pixel that lies behind the picture's (w x (1 - depth) > 0.1, w the particle's view depth: the GPU's LEQUAL on
   1 - 0.1 / w) as nothing. One read of the full-size depth per half-size pixel: at silhouettes the mist ends on a 2-pixel
   step, smoothed by the bilinear composite.
4. **Small particles stay sharp** (sotc_native.cpp, `ptclVtxDraw`): a particle under `SOTC_GP2_FINE` (2048) pixels of the
   512 x 448 picture (GP1's bound for its "small" particles) goes to a second draw of the batch, `DrawState::particleFine`,
   drawn in the picture after the composite (blends of 0.02-0.06 in another order: under one level apart). On the title they
   are almost none; at the lake they are the swimmer's splash droplets (with 256, build g21, the droplets came out soft: the
   frozen lake frame's difference 23 levels at most, 74 pixels over 12; with 2048, build g22: 17, 30).
5. Costs on the drawing side: the layer splits the picture's scene once more (its colour and depth stored and loaded), one
   quad over the whole picture (the composite) and one over the half-size picture (its clear). Vita3K's shader log of the
   program with the fog mix: 29 instructions a pixel after PHAS (GP1's full-size program: 18), on a quarter of the pixels.

What went wrong on the way (Vita3K, the same frozen frame with the `gp2` A/B; all in this round's runs):
- glClear on the half-size picture left the last frame's particles in it in Vita3K: they piled up frame after frame (the mist
  over everything, fan edges showing). Found with the debug views (`SOTC_GP2_DEBUG` 6 / 7: the half-size picture's alpha /
  colour shown alone; 12 / 13: the half-size program drawn into the picture itself, with / without the GPU's depth test, which
  looked right). Cleared now by a quad of its own (works on the console too).
- A first version kept "how much is left" (from 1) with separate alpha factors (ZERO, 1 - As): with the clear above it
  lost the picture; the premultiplied form uses the same factors for colour and alpha.
- The depth read compiled as a half (`SMP2d.f16`): `tex2D<float>` reads it as a float (`SMP2d.f32`).

## 3. The A/B as a measuring layer (the menu flipping to "Custom", settings.cfg saved with particles=0)

The A/B (`SOTC_AB_FLAG`, sotc_native's `abSwitches`) wrote its windows' values into `tuning()` itself, against a copy of the
settings made at its first frame: the menu showed "Custom" in every window that turned off a preset's switch (particles,
bloom...), changing a setting in the menu was undone by the next frame (the copy did not follow it), and a save (any menu
change saves) wrote the window's value: the console's settings.cfg of 2026-12-09 has `particles=0` (and the menu "Custom").

Now (native_renderer.cpp, native_tuning.h): the A/B works out its windows on a copy of the player's values
(`abUserTuning()`: tuning() with every switch it holds at the player's value) and `abApply(want, user)` holds only what differs
(byte by byte over the plain Tuning struct: the player's value kept, the A/B's written to tuning(); a switch wanted at the
player's value again is let go). `AbUserView` (an RAII object, one recursive lock with the A/B) puts the player's values back
into tuning() while it lives and takes what was changed meanwhile as the player's: the menu's `update()` and `draw()` (while
open) and `save()` run inside one. So the menu shows and changes the player's values, the preset shown is the player's,
settings.cfg keeps the player's, and the A/B follows a change made in the menu (its windows start from the new value). The
rounds 77 / 124 special cases in `save()` (the file's own sac_* / preset values under their A/Bs) are gone: the view covers them.
`gfx124preset` now applies its preset onto the copy every frame. Nothing changes without SOTC_AB_FLAG.

Tested in Vita3K (`abtest_g18`: the title, `SOTC_AB_FLAG=ptcl,gp2 SOTC_AB_ROTATE=1 SOTC_AB_PERIOD=40`,
`SOTC_AB_SAVE_TEST=300`, settings with gfx_preset=2 and particles=1), in a `ptcl` window:
`[abtest] update 541: live particles 0 preset shown Custom | player's particles 1 preset Medium`,
`[abtest] in the menu's view: particles 1, preset shown Medium`, after the save the live value back at 0 (the window goes
on), and settings.cfg read back: `gfx_preset=2`, `particles=1`.

The console's settings.cfg already has particles=0 from the GP1 measurement: the README asks to turn Particles back on once.

## 4. Numbers

Vita3K's pixel estimate (px98: each draw's triangles clipped and projected, times its program's instructions; no depth test,
no blend cost), the title left alone with the console's settings.cfg (`SOTC_EMULATOR=0`), the same frames (the title runs by
frame count): GP1's build (`d_g8`) against GP2's (`t_g21`), means over the measured frames (every 15th):

| frames (title) | build | particle pixels a frame | of it at half size | px98 cost a frame (all draws and quads) |
|---|---|---|---|---|
| 406-700 (the eagle in the dark clouds: the console's `[pass 0-20]`) | gp1 | 4.90 M at 512 x 448 | - | 120.6 Mpx-instr |
| | gp2 | 1.14 M at 256 x 224 | all | 77.8 |
| 406-1306 (GP1's window: clouds, then the canyon flyover) | gp1 | 5.75 M | - | 141.3 |
| | gp2 | 1.36 M (+ 4 k small ones at full size) | 99.7% | 90.7 |
| 1306-2000 (the canyon, the eagle by the cliffs) | gp1 | 5.10 M | - | 153.6 |
| | gp2 | 1.31 M | all | 110.7 |

The particles' pixels **-77%**; with the half-size program's 29 instructions against GP1's 18 (px98 counts GP1's as 16, a
placeholder), the particles' px98 cost 92 -> 39 Mpx-instr, the frame's 141 -> 91 (-36%), the new quads (the composite over the
picture, the half-size clear) 2.3 of it. The rest of the title's frame is what was there before (layer 3's two alpha-test passes
19, the vignette 8.7, the opaque terrain 7-16, the bloom chain's 256 x 256 mask 5.3).

**The console's GPU (estimate).** GP1's console run: the title ~45-50 ms of GPU with gp1, ~17-21 ms with the particles off:
the particles ~28 ms. Scaled by pixels (0.23) that is ~6.5 ms, by pixels x instructions (0.38) ~10.6 ms; with the composite
(229 k pixels, a texture read), the clear and one more split of the picture's scene (its colour and depth stored and loaded:
~1.8 MB each way) ~1-2 ms: **the particles ~8-13 ms instead of ~28, the title ~27-34 ms a frame**, about 30 fps where the
game thread allows it (the title's game thread on the console: 14-18 ms). The first part of the title (`[pass 0-20]`, 43 ms)
the same way: ~20-25 ms. Not measured: the console A/B (`gp2` windows) says it.

**The drawing thread.** The layer's choice projects its particles' vertices (~1 000-2 300 a frame on the title) once a frame,
and the small particles' second draw; the solo A/B in section 5 gives the game thread and the worker.

## 5. Validation

Builds (PGO profile, -j6; art from vita/art_local = install-gp1's, byte-equal in the VPK): **g26 = the package** (commit
3bf70b84: g22 plus the mostly-Additive layers left in the picture, the `[gp2]` line's areas, debug views 8 / 9), **g22**
(9d26ae2e: g21 with SOTC_GP2_FINE 2048), **g21** (b985d682, FINE 256), steps g1-g20 and g23-g25 (the bugs of section 2, the
debug views). Gates of g21, g22 and g26: 0 errors, 0 sp-based NEON alignment accesses (of 2 789 with a hint), `sotc_vita_elf_room`
0001e000, no "segment 1 overlaps". No alignas(16) by-value struct, no %zu added; nothing reads a GPU pool from the CPU (the depth
is read by the GPU, as a texture).

**The same frame both ways (tested).** `fzab.sh`: the title (console settings, `SOTC_EMULATOR=0`) frozen on a hand-over
(SOTC_GL_FREEZE) while the `gp2` A/B turns the round off every other 240 frames; window shots every 3 s, the picture area
compared (`fzsheet.sh`: greatest difference in levels of 255, pixels over 1 / 2 / 5 / 12 levels of 1 478 400). Shots in the same
state are identical (0). The eagle's pose moves between shots in some runs (its palette is still uploaded while the frame is
frozen): those pairs were not used.

| frozen frame | build | greatest | over 1 level | over 2 | over 5 | over 12 | sheet (left / middle the two states, right the difference x 30) |
|---|---|---|---|---|---|---|---|
| title, hand-over 700 (the eagle in the clouds) | g21 | 7 | 637 k (43%) | 43 k (2.9%) | 302 | 0 | `sheets/frozen700_gp2_ab_diffx30.png` |
| title, hand-over 1100 (the canyon) | g21 | 11 | 608 k | 81 k (5.5%) | 3 389 | 0 | `sheets/frozen1100_gp2_ab_diffx30.png`, `frozen1100_gp2_zoom3x.png` |
| | g22 | 10 | 486 k | 24 k | 442 | 0 | `sheets/frozen1100_g22_ab_diffx30.png` |
| | **g26** | 13 | 476 k | 46 k | 1 163 | 13 | `sheets/frozen1100_g26_ab_diffx30.png` |
| title, hand-over 1500 (the cliffs, the eagle) | g21 | 8 | 400 k | 35 k | 586 | 0 | `sheets/frozen1500_gp2_ab_diffx30.png` |
| lake6, hand-over 5200 (swimming, the splash) | g21 | 23 | 334 k | 30 k | 1 703 | 74 | `sheets/frozen_lake5200_gp2_ab_diffx30.png`, `frozen_lake5200_zoom2x.png` |
| | g22 | 17 | 343 k | 28 k | 949 | 30 | `sheets/frozen_lake5200_g22_ab_diffx30.png`, `frozen_lake5200_g22_zoom2x.png` |

(All sheets in `build/agent-scratch/gp2/sheets` of this worktree.) What differs, looked at in 2x / 3x crops: on the title, the
mist's finest specks (1-2 pixel grains in the soft clouds) come out a little softer at half size; the difference image is a
scatter of such dots, no edge, no shape, no colour shift (the mean difference 0.3-0.5 of a level). At the lake (g21) the
swimmer's splash droplets came out softer, which is why g22 keeps GP1's "small" particles (under 2 048 pixels) at full size:
in g22's frozen lake frame the droplets are sharp both ways and the rest is the splash ring's softer grain. **Not bit-exact;
I cannot tell the two apart at 1x; at 2-3x the grain is softer.** The particles' silhouettes against the canyon walls and
the eagle show no halo in these frames (the depth test at half size, smoothed by the bilinear composite).

Against GP1's sheets (the round off = GP1's picture): the title (`t_g21`, `sheets/title_g21_contact.png` against GP1's
`title_m5b_top_g8_bottom.png`), the opening (`newplay_g21` / `newplay_g22`), shrine / ride7 / lake6 show the same scenes, the
same mist density and colour (runs are not frame-exact: the same seconds, not the same frames).

Where the round acts (the `[gp2]` line, per frame): the title ~1 layer a frame in the flyover (0.00 in the menus; the layer's
area 7.6-27 pictures); the lake (lake6) 0.85 with g21 / g22 (the underwater glow, 6-9.5 pictures), with g26 only the walk to
the water; the shrine, ride7 and the opening ~0 (their particle layers share their layer with other draws or cover under one
picture).

**Routes, the package build g26** (Vita3K 240 MHz, 3 cores; kit settings files; 0 "Unhandled" in every err.txt; the machine
was loaded by other rounds' builds: host load up to 63; sheets in `build/agent-scratch/gp2/sheets`):

| run | last frame | frames over 100 ms | host load (max) | what the pictures show |
|---|---|---|---|---|
| newplay_g26 (New Game, the opening played, 610 s) | 28 518 | 114 | 33 | the corridor, the mask scene's mist, Dormin's light, the end at the altar with control given (`newplay_g26.png`) |
| t_g26 (the title left alone, console settings, px98 every 15 frames, 155 s) | 5 419 | 326 (px98's frames) | 23 | as g21's (`title_g21_contact.png`); px98: 1.39 M half-size particle pixels a frame, 91.7 Mpx-instr |
| new1-3_g26 (New Game, START at 2500 skips the opening, 240 s each) | 11 718 / 12 558 / 9 618 | 99 / 64 / 295 | 32 / 34 / 34 | the skip, the game at the altar, the map (`shrine_new_g26.png`) |
| g_g26_shrine (Load Game, 300 s) | 9 618 | 21 | 13 | the shrine (`shrine_new_g26.png`); one Vita3K boot retry (section 0) |
| g_g26_ride7 (600 s) | 7 145 | 1 573 (load 63) | 63 | Agro mounted and ridden (`ride7_g26.png`) |
| g_g26_lake6 (420 s) | 7 480 | 847 (load 58) | 58 | to the water and swimming, the lake's mist (`lake6_g26.png`) |

The same routes on g22 (one constant apart from g21, the Additive rule apart from g26), with the machine quieter: newplay
23 465 frames, shrine 10 218, ride7 22 518, lake6 15 018, new1-3 ~13 100-13 460, all 0 Unhandled (`newplay_g22.png`,
`ride7_shrine_g22.png`, `lake6_g22.png`). And g21's: `newplay_g21_contact.png`, `shrine_g21.png`, `ride7_g21.png`,
`lake6_g21.png`, `new1_g21.png`, all 0 Unhandled.

The frozen lake walk (g26, layer 11 one Normal draw at half size; `fzl2800_g26w`, `fzl3200_g26w`): the `gp2` toggles change
2-6 levels at most; one shot pair has a 32-level change in the sky's glow at the top-left that does not repeat with the
toggles (`frozen_lakewalk2800_g26_diffx30.png`; not attributed).

**Load Game boots (bl2.sh, tree gp2b).** A boot is OK with 100 frames or more in the last 15 of the 60 s after the world
load; SHORT with fewer; FROZE with none; HOSTLOAD when the host's load reached 40 during the run (bl2 then tries again, up to 5).

- **g26 (the package): 9 of 10 boots OK**, 0 Unhandled, 0 hang reports, 0 stalls over 1 s in the OK ones. **Boot 3 failed all 5
  tries**: SHORT, SHORT, HOSTLOAD:SHORT, HOSTLOAD:SHORT, SHORT (63-92 frames in the last 15 s, host load 28-63; game thread
  150-230 ms a frame, the render thread 45-60, where the OK boots run 34-42 and 21-25). **Boot 7** was SHORT twice (load 36 and
  25) and OK on its third try (476 frames); **boot 10** HOSTLOAD:OK, then OK. The OK boots' last 15 s: 383, 320, 114, 246, 179,
  476, 448, 278, 404 frames (host load 12-39). The shrine boots do not draw anything at half size (`[gp2]` 0-0.13 layers),
  and the slow tries came while other rounds' Vita builds held the machine (cc1plus x 12, load to 88): I read them as Vita3K
  starved, not as the round; **not proven**. Two extra boots after it (`g26r`): **OK** (303 frames, load 33), then
  **HOSTLOAD:FROZE** (frames 858 -> 1 227 -> 1 227, host load 52-77 the whole run, no hang report written, err.txt ends at
  [stats] t=53 with gameFps 1.8); bl2 voids it under its load rule. Its next try did not start: Vita3K aborted at launch three
  times (`vk::Device::createPipelineCache: ErrorInitializationFailed`, its pipeline cache file in tree gp2b written at the
  killed run's end); with that file deleted the try after it was **OK** (135 frames, load 28). Reported here, not retried
  away.
- g22 (same code apart from the Additive rule): **10 of 10 OK on the first try** (last 15 s 255-424 frames, host load 10-28).
- g21: 10 of 10 OK (one Vita3K boot retry in its first boot, section 0).

**Game thread and drawing (Vita3K solo A/B, the `gp2` windows of 240 frames in one run, host load 2-4, build g21):**

| run | game thread on / off | worker `jobs` on / off | render thread on / off (mean; median) | joins on |
|---|---|---|---|---|
| title (ab_t_g21, frames 400-3300) | 16.5 / 17.0 ms | 7.4 / 7.5 | 7.7 / 7.1 | 0.0 |
| title (ab_t_g21, frames 3300-7600) | 17.6 / 17.8 | 7.8 / 7.6 | 9.1 / 8.6 (9.0 / 8.5) | 0.0 |
| opening (ab_np_g21, to the mask scene) | 19.0 / 19.4 | 7.6 / 7.7 | 12.5 / 11.8 (13.7 / 12.1) | 0.1 |

The game thread within noise. The render thread +0.5-0.7 ms in Vita3K (the layer's projection, one more pass over the
layer's draws, the extra target and its quads; in the opening, where the round seldom acts, the windows' content differs: an
upper bound). Title runs at the same frames with `SOTC_GP2=0` and with the small particles off (`SOTC_GP2_FINE=0`) draw the
same number of draws; the round adds 2 targets a frame.

## 6. What the console measurement should show

Install install-gp2 (build g26 = commit 3bf70b84) and, as with GP1, first the plain env.txt run, then env-medir.txt
(`SOTC_AB_FLAG=reflect,shadows,bloom,sblur,ptcl,gp1,gp2` rotating, 40 frames each) on the title left alone for ~2 minutes, then
Load Game.

- **The `gp2` windows are GP1's picture** (the console's run of today): the "all on" windows are GP2. On the title (estimate):
  - `[gpu86]` gpu frame: "all on" ~27-34 ms where GP1's all-on was ~45-50; the `gp2` windows back at ~45-50; the `ptcl` windows
    still ~17-21 (no particles either way); the `gp1` windows now GP2 without GP1's cut (more half-size pixels: between the two).
  - `[gpu86s]`: the scene that held the particles (`[r9]` in the flyover, `[pass 0-20]` in the first part) drops by the
    particles' share, and two new scenes show: `fbo ... 256x224 [q29]` (the half-size picture: its clear quad, then the
    particles) and the picture's next scene, `512x448 [q29]` (the composite, then the layers after 18), each a few ms.
  - The frame log's `cpu worker` and the game thread as GP1's (the CPU side adds one projection of the layer's vertices on the
    render thread, ~2 000 a frame, and the small particles' second draw).
- The plain env.txt run: the title at ~30 fps (estimate; the game thread on the title is ~14-18 ms on the console, so 30 fps
  if the GPU stays under 33 ms).
- In the game (Load Game) little changes: the particle layers there share their layer with other draws or cover under one
  picture (`[gp2]` line: "with other draws" / "under 1.00 pictures"); the GPU there was ~30 ms and the game thread the limit.
- If "all on" and `gp2` come out the same on the console, the particles' cost is not their pixels (then: the tiling of their
  large triangles, which half size does not change, or the scene splits); the `[gpu86s]` scenes say which.

## 7. Files

- PS2Recomp/ps2xRuntime/src/lib/native/native_renderer_gl.cpp: kParticleHalfFragment (slots 41-42), quad mode 29,
  ptclHalf / sceneDepthTexture / ptclHalfLayers / gp2Stats / gp2Pixels / gp2MinPictures / gp2Debug, the layers' choice (event
  -9), doPtclHalf, pass()'s half-size branch (the depth texture on unit 4, the program, the blend, no GPU depth test), the
  `[gp2]` line, px98 names and counts.
- PS2Recomp/ps2xRuntime/src/lib/native/native_renderer.cpp: SOTC_GP2; abApply / abUserTuning / AbUserView.
- PS2Recomp/ps2xRuntime/include/runtime/native_tuning.h (gp2HalfParticles, the A/B layer's API), native_renderer.h
  (DrawState::particleFine).
- PS2Recomp/ps2xRuntime/src/lib/host_menu.cpp: AbUserView in update / draw / save; SOTC_AB_SAVE_TEST; rounds 77 / 124's
  special cases in save() gone.
- game/overrides/sotc_native.cpp: abSwitches on a copy (abApply at its end; gfx124preset applied every frame), the `gp2` A/B
  name, ptclVtxDraw's small particles' second draw (gp2FinePixels).
- docs/switches.json (SOTC_GP2, SOTC_GP2_MIN, SOTC_GP2_FINE, SOTC_GP2_DEBUG, SOTC_AB_SAVE_TEST), docs/release_config.md.
- tools/grand_total.py: 1 706 647 before and after (renderer and settings work: no PS2-shaped code added or removed).
