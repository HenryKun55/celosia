# Round GX3 (2026-12-15): GPU cuts the player may turn on (fights)

Branch gx3 from gx2 (79198f4a). Kit `build/agent-scratch/gx3` of this worktree (m5w's scripts with this round's paths, NB23's
vitaGL tree; new: `fz.sh` (a frozen frame with an A/B flag flipping), `fzcmp.py` (shots grouped by picture, each labelled with the
A/B state from the `[stats] t= / frames=` lines), `pxdiff.sh`, `sbs.sh` (OFF | ON | difference x8), `va.sh` (a tree's chain),
`fur_patch.py`, `swdoc.py`), Vita3K trees `../vita3k-celosia-gx3`, `-gx3b`, 240 MHz, 3 cores, muted. Every host script ran under
`memcap.sh`, every build and Vita3K run under `slot.sh`. Words: **measured** (Vita3K, said so), **read** (from the code or a
log), **estimate** (not measured; the console has not run this build).

## 0. Short

- The Barba / Valus fights cost ~50 ms of GPU a frame on the console (GX1 / GX2); 30 fps needs 33.3. GX1 / GX2 took what keeps
  the picture identical. GX3 adds **five player options that change the picture a little, all OFF by default** (no env, no
  settings.cfg: the picture is GX2's), in Settings > Graphics > "GPU cuts (change the picture a little)" / "Cortes de GPU (mudam
  um pouco a imagem)", group 9 of the Graphics tab, plus a row "All GPU cuts" that turns the five on or off together:

| option (menu, settings.cfg key, env) | what it changes | A/B name | estimate on the console (not measured) |
|---|---|---|---|
| Lighter fur (`gx3_fur`, `SOTC_GX3_FUR=1`) | inside each stack of a colossus's fur shells every other inner shell is left out (never the first or the last); the shell after it is drawn at 1.25x opacity | `gx3fur` | ~1.5-3 ms in fur close-ups (Vita3K px98 of the frozen Valus close-up: 104.0 -> 95.3 M pixel-instructions, -8.4%) |
| Faster bloom (`gx3_bloom`, `SOTC_GX3_BLOOM=1`) | the bloom's 256 x 256 mask and its 128 / 64 reductions (3 of the chain's 5 scenes) left out: the 64 x 64 mask made inside the temporal step from 16 nearest picture texels a pixel (region mode 31) | `gx3bloom` | ~2 ms every frame with the bloom (the console's 1.45 + 0.39 + 0.48 ms scenes, less ~0.1 for the taps) |
| Lighter screen blur (`gx3_blur`, `SOTC_GX3_BLUR=1`) | the screen blur's copies halved (rounded up), the same span and averaging (steps 4 -> 2 in most blur frames) | `gx3blur` | ~2-3 ms in blur frames (2 of the q13 path's ~6 full-screen passes; GX2 measured the path at 6-8 ms) |
| Resolution 0.75x (the existing `render_scale` item) | the picture's targets at 384 x 336 (56% of the pixels) | `gx3res` (0.75x against the menu's value) | ~8-12 ms in the fights (the picture's scenes are pixel-bound: the first is ~28 ms) |
| Lean far-scenery shading (`gx2_nofog`, GX2's `SOTC_GX2_NOFOG=1`) | GX2's programs without the vertex fog's mix | `gx2nofog` | < 0.1 ms (GX2) |

  All five together: **~13-19 ms a fight frame, estimate** (they overlap little: fur and resolution both shrink the picture's
  first scene, so less than the sum there). If it holds on the console, ~50 ms -> ~31-37 ms: about 30 fps in the fights with all
  on, not certain. The console A/B (`env-ab.txt`: `SOTC_AB_FLAG=gx3all SOTC_AB_PERIOD=600`) measures it.
- The picture with every option off is GX2's: every GX3 path is behind its switch (read; section 2's last paragraph). A
  cross-build frozen compare (gx2d against gx3d, the title at the same hand-over) differs only in the eagle's pose, a game-state
  difference between two runs, not a renderer one.
- **Resolution in the A/B:** going back from 0.75x to 1.0x is refused when vitaGL's pools are full (an old guard, `fitTargets`);
  in Vita3K's fights it happened at every first off window, after which both windows run at 0.75x. The console README says how
  to read the A/B if the `render scale refused` line shows up (section 4). A player who lowers the resolution in a fight may
  likewise keep 0.75x until the pools have room (the Resolution item's behaviour since round 25, not new).
- A dynamic resolution (lower only when over budget) was not made: every effect reads the picture by its full UV (bloom masks,
  blur copies, glow, mirrors, the display), so drawing into a smaller viewport of the same targets would need each of them to
  read a sub-rectangle; and changing the targets' size in play costs a `glFinish` + new targets (a hitch of its own, `fitTargets`).
  The fixed 0.75x option is the existing Resolution item; it takes effect at the next frame.

## 1. The options in the code (read)

- `native_tuning.h`: `gx3Fur`, `gx3Bloom`, `gx3Blur` (false on every platform). `native_renderer.cpp`: the env names in both
  lists, the menu items `gx3_fur`, `gx3_bloom`, `gx3_blur`, `gx2_nofog` and the action row `gx3_all` (On / Off / Partly n of 5;
  it sets the four switches and 0.75x / 1.0x, then the preset that matches), group 9; `host_menu.cpp`: group 9's name and help,
  English and Portuguese.
- Fur (`planFrame`, `native_renderer_gl.cpp`): the frame's draws in order are cut into runs of the same layer and texture whose
  draws are alpha-tested, not overlay / screen / background / volume / additive, their meshes skinned (or not there this frame);
  a run's signature is its drawn meshes' vertex counts in order. A run whose signature equals the run just before it (other
  texture) continues a stack (Valus: three runs of 5 drawn packets, textures 248 / 247 / 249, the same 18 / 156 / 1110 / 174 /
  1380 vertices, ~0.6 M pixels each, both alpha-test passes). In a stack of n, shells 1, 3, ... that are not the last are left
  out (their plan has no mesh), the shell after each gets `Planned::opacity` = 1.25 (`SOTC_GX3_FUR_ALPHA`, debug), which scales
  the draw's opacity in the uniform and in the alpha bounds the passes use (`gx1Empty`, `alphaTestMerge`, the least alpha).
  Stacks of 2 lose nothing. `[gx3]` counts shells left out and kept.
  (First try grouped by record: Valus's shells are a record a packet, so it found no stack of 3; regrouped by texture runs.)
- Bloom (`gsBloomChain`, chain94 path): with `gx3Bloom` and region program 31 built, one region pass into `gsBloom[3]` (64 x 64)
  in place of the 256 mask (mode 15), the two copies and the temporal step (mode 23): mode 31 takes 16 nearest texels of the
  picture (4 x 4 over the 8 x 7 block a mask texel covers), their alpha >= 0.5 counted as the mask (mode 15's test), the colour
  `maskColour` x coverage, then the temporal blend with the atlas history exactly as mode 23 (`uA.x` the share, `histUv`). A
  build failure only logs "[native:gl] round GX3 region program 31 did not build (gx3bloom does nothing)".
- Blur (`gx3Steps`): both blur loops (`doBlur`, `doBlurApart`) take `steps = (b.steps + 1) / 2` with the option, copy i at
  `(steps - i) / steps` of the same turn / zoom / shift, alpha 1 / (i + 1) as before.
- A/B (`sotc_native.cpp`): `gx3fur`, `gx3bloom`, `gx3blur`, `gx3res`, `gx3all` (with gx2nofog); on windows force the option on,
  odd windows off, `[gx3ab] frame F: options on|off (...)`; `tools/gx1_ab.py --tag gx3ab` reads them.
- Frozen frames (debug, `SOTC_GL_FREEZE`): from build gx3d the frozen frame is drawn at the size asked at each hand-over (so
  `gx3res` flips in a frozen frame too; before, the frozen frame kept its first size).

## 2. Side by side (Vita3K, measured): frozen frames, the option flipping every 240 game frames

`fz.sh` / `va.sh`: `SOTC_GL_FREEZE=<hand-over>,<draws>` + `SOTC_AB_FLAG=<name> SOTC_AB_PERIOD=240`, window shots every 3 s;
`fzcmp.py` groups the shots (0 pixels apart) and labels each with its window's state; one shot of the stable OFF group and one of
the stable ON group; `sbs.sh` puts OFF | ON | |ON - OFF| x 8 side by side (the picture area, 1920 x 1000 of the window). Files in
`build/agent-scratch/gx3-evidence/sbs/`.

| option | frame | groups (shots) | OFF vs ON (RMSE of the picture area, 0-1) | look |
|---|---|---|---|---|
| gx3fur (gx3c) | Valus close-up on the fur, hand-over 6300, 892 draws (`valus_gx3fur.png`) | ON 16, OFF 12, alternating with the windows | 0.0047 | the fur a little sparser and lighter at its tips; no bald patch, the same coat |
| gx3all without res (gx3c) | Valus, Wander on the fur, hand-over 6300, 498 draws (`valus_gx3all_nores.png`) | ON / OFF stable groups after the game's own uploads settled | 0.0067 | only the fur differs to the eye |
| gx3bloom (gx3a) | the shrine, Mono and Agro at the window, hand-over 2400, 447 draws (`shrine_gx3bloom.png`) | ON 17, OFF 19 | 0.0032 | the same glow; the difference is faint, around the bright opening |
| gx3blur (gx3a) | title flyover blur frame (`SOTC_GL_FREEZE_BLUR=1`, hand-over 2077, 182 draws, steps 4) (`title_gx3blur.png`) | ON 23, OFF 23 | 0.0059 | the same smear; edges a few levels apart |
| gx3res (gx3d) | no frozen pair: growing the picture back to 1.0x is refused in the fight (`render scale refused: 512x448 needs ~22.0 MB, vitaGL's pools have 0.0 MB free`, three runs), so a frozen frame stays at 0.75x after the first on window. In its place two shots of the same route at the same second, not the same frame: all OFF 1.0x (boss_gx3d t300) against all ON 0.75x (boss_gx3con t300) (`valus_res_allon_notsameframe.png`) | - | - | softer edges and fur, the same picture otherwise |
| gx3all at Barba (gx3a, gx3d) | hand-over 4 301 / 4 477 (312 draws): the arena's white fade, 66 shots one picture in both states (nothing of the options in a white frame); no better Barba frame was frozen in time. Barba itself: the ON and OFF validation runs (section 3) | - | - | - |

px98 (Vita3K, the same frozen frame, measured): Valus close-up (892 draws) **104.0 M pixel-instructions OFF, 95.3 ON (gx3fur)**;
Valus far (498 draws) 38.1 OFF, 32.7 ON (gx3all at 1.0x: fur + nofog). px98 counts the PS2's 512 x 448 pixels, so it does not see the resolution (79.9 M in both states of fzr_gx3d). The title's frozen frame at hand-over 1 500 on gx2d and on gx3d (all off) differ only inside the eagle (its pose: the attract demo is not the same frame in two runs; RMSE 0.023, the white sky 0 apart), so the all-OFF identity rests on the code (every GX3 path is behind its switch; with them off `Planned::opacity` is 1.0, an exact multiply, `gx3Steps` returns the game's steps, region program 31 is built but not drawn) and on the A/B runs' OFF windows matching the pictures of GX2's frozen frames in kind.

## 3. Checks

| check | gx3c (validation build) | gx3d (kit build) |
|---|---|---|
| gates: errors / overlap / sp-based NEON / room / RELA | 0 / 0 / 0 of 2 303 / 0001e000 / off | the same |
| art (13 files byte-equal to install-gp1) | - | 13 of 13 (gx3a too) |
| nb_check / co1_reach / nb11_retire --check | 0 faults (1 311 forwards, 6 996 natives) / 1 267 left out, 175 must stay, 0 wrong / 231 functions, 0 paths | the same tree |
| boss route to the shrine, options OFF | boss_gx3c: Game Over in the fight (the route's input timing at 9-15 fps under host load, not the build) | boss_gx3d: fight, kill, white-out, shrine, play on; unh 0, frame 26 135 at t=760 (the watchdog ended it after the shrine) |
| boss route to the shrine, all ON (settings-on.cfg: the four switches + 0.75x) | boss_gx3con: fight, kill, shrine, play on; frame 27 066, unh 0; `[gx3]` render scale 0.75, 1 bloom chain a frame from the 64 x 64 mask, 1 fur shell left out a frame in the fight, blurs halved | - |
| Barba (the seam route) | wb_gx3c / wb_gx3con: huge 0, unh 0, Barba's corridor and arena | - |
| title 150 s | t_gx3c / t_gx3con: unh 0 (ON sheet: flyover normal) | - |
| Load Game boots | OFF 3 of 3, ON 3 of 3 with frames (unh 0, hang 0; host load 41-65 during them: HOSTLOAD) | gx3d all ON: 1 boot with frames (try 2; try 1 SHORT at host load 85), unh 0, hang 0 |
| frozen-frame runs | 7 runs, unh 0 | 3 runs, unh 0 |

Sheets: `gx3-evidence/sheets/` (boss_gx3d, boss_gx3con, boss_gx3c, wb_gx3con, wb_gx3c, t_gx3con).

## 4. Console kit

`build/agent-scratch/console/install-gx3` (install-gx2's layout): `x/eboot.bin`, `x/module/` (celosia_a3u / c1u / k2u / p2u:
differ from install-gx2's), `x/env.txt` (install-gx2's = m6's measuring env, no frame cap), `x/env-ab.txt` (+ `SOTC_AB_FLAG=gx3all
SOTC_AB_PERIOD=600`), `full/celosia-gx3-full.vpk` (+ install-m6's 5 graphics libs, also in `full/module/`), `celosia-gx3.vpk`,
`install.sh`, `README.txt`, `md5.txt`. Build gx3d = 58aec4b0. **Read before measuring the A/B:** going back from 0.75x to the
menu's 1.0x is refused when vitaGL's pools are full (`[native:gl] render scale refused` in err.txt; in Vita3K it happened at every
first off window in the fight): from then on both windows run at 0.75x and `gx3all` compares the other four options only. If the
line appears, the resolution's part is the difference between a fight played with the menu at 1.0x and one at 0.75x (env.txt).

## 5. Open

- The estimates above are not console numbers: the console A/B with `env-ab.txt` (`gx3all`, 600-frame windows) gives the fight's
  GPU a frame by state (`tools/gx1_ab.py err.txt --tag gx3ab`), the per-option names for each part.
- A dynamic resolution (only when over budget) needs every picture reader to take a sub-rectangle (section 0).
- Fur: other colossi's stacks are found by the same rule (any run-signature match of 3 or more); only Valus was looked at.
