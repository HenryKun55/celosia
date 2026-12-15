# Round GX2 (2026-12-15): the fight's GPU, more picture-identical cuts

Branch gx2 from m6 (382a7387: m5w + GX1 with PL1 + SG1 + AU1). Kit `build/agent-scratch/gx2` of this worktree (m5w's scripts with
this round's paths, NB22's vitaGL tree `gx2/vitagl`: build/vitagl-src + celosia.patch; new: `fz.sh` / `fzs.sh` / `fzcmp.py` (the
frozen-frame proof), `shlog.py` (fragment programs of Vita3K's shader log), `sh1.sh`, `memcap.sh` (a 2 GB RSS cap for host
scripts), `kit.sh`), Vita3K trees `../vita3k-celosia-gx2`, `-gx2b`, 240 MHz, 3 cores, muted. Words: **measured** (console or Vita3K,
said which), **read** (from the code or the shader log), **estimate**.

## 0. Short

- **Four cuts default on (Vita), the same picture; a fifth (`gx2nofog`) made but default OFF** (Vita3K frozen frames with the five
  flipping every 240 game frames: 0 pixels differ between the states, section 3; gx2nofog is off because the console's half floats
  may move a pixel by one level, which Vita3K cannot show). A/B names `gx2last`, `gx2store`, `gx2bg`, `gx2soft`, `gx2nofog` (needs
  `SOTC_GX2_NOFOG=1`), the group `gx2all` (`[gx2ab] frame F: cuts on|off (...)`; `python3 tools/gx1_ab.py err.txt --tag gx2ab ...`).
  - `gx2last` (`SOTC_GX2_LAST`): **the picture's last scene loads no depth / stencil.** GX1's gx1depth set the keep after that scene
    had begun: in the frames with the Vita bloom mask the last scene is begun by the bloom's add inside bloomMask, before gx1depth's
    `keepDepth(color, 0)`. `[gpuscn]` in the Valus fight: `color [r19] depth L` before, `depth -` now. ~1.15 MB of load a frame less
    (512 x 448 x 5 bytes).
  - `gx2store` (`SOTC_GX2_STORE`): **the scene before it stores none** (the shadows' darkening + the layers up to the bloom + the mask:
    `color [r9] depth LS` before, `depth L` now): nothing loads that depth after it once gx2last holds. ~1.15 MB of store a frame less.
  - `gx2bg` (`SOTC_GX2_BG`): **the low background's guarded cut-out draws (layer 1, 256 x 256) through AT programs with the guard**:
    the guard and the cut-out as one discard, no `max` and no always-false `y > 0` terms. Shader log: **32 -> 21 lines after PHAS**.
  - `gx2nofog` (`SOTC_GX2_NOFOG=1`, **default off**): gx2bg's and gx2soft's programs without the vertex fog's mix where the draw has
    no vertex fog (its factor is w / w), as GP1's PFOG 0 for the particles: **guard 21 -> 15, soft 18 -> 12 lines after PHAS**. The
    programs compute that factor as w x rcp(z) in half floats (`VRCP`, then `VF16MUL`: shader log), which can come out 1 - 2^-11
    instead of 1 on the console: the mix then moves a colour by up to ~0.12 of a level, enough to change the rounding of some pixels
    by one level. Vita3K showed 0 pixels in the fight frames, but it is not the console's half-float hardware, so this one stays a
    candidate (estimated gain < 0.1 ms: 4-5 background draws and ~2 soft draws a frame use it).
  - `gx2soft` (`SOTC_GX2_SOFT`): **the plain SOFT draws that are not particles** (GX1's NOLOD SOFT AT program, no alpha-test pass)
    **through GP1's particle program** (the same 0.02 cut-out as a constant, the same colour): 20 -> 16 instructions a pixel on px98's
    scale (with the fog mix; 12 with gx2nofog). Up to 564 k pixels a frame on the way to the fight (px98, frame 4 201).
- **The additive particles of layer 18 (`ptclFog A`) were already lean**: GP1's particle program, 18 lines after PHAS, no guard,
  no alpha test; nothing picture-identical left in their program. Their overdraw is the GS's: a lower-resolution picture for them is
  GP2's half-size path (default off for Additive layers: it changes pixels) - not taken here.
- **The q13 screen blur is not 27 ms of extra work** (section 2): the 27 ms "blurOut [q13]" scene carries the picture's layers 5-8
  that come after the blur (the picture's first scene is then only layers 0-4). Its real overhead, from the console's WB10 log, is
  **~6-8 ms a frame** (56.4 ms GPU with an early blur against 48.6 without), made of a full-screen copy, `steps` full-screen blended
  quads and one more scene's depth store + load - all needed by the picture. No picture-identical cut found; ideas that change pixels
  (half-size steps, fewer steps) are not made (they would be default-off switches).
- **Estimate (not measured, labelled per cut in section 4): ~0.6-1.4 ms of GPU a frame in the colossus fights** (gx2bg 0.4-0.9,
  gx2last + gx2store 0.2-0.5), up to ~1 ms more where the plain soft draws fill the screen (gx2soft). Console kit
  `console/install-gx2` with the in-run A/B `SOTC_AB_FLAG=gx2all`.

## 1. Where the fight's GPU goes (Vita3K px98 + [gpuscn], read with the console's WB10 / GX1 tables)

Baseline m6a (the install-m6 VPK), boss route into the Valus fight, `SOTC_GL_PX98=600 SOTC_GPU_SCENES=300` (`runs/boss_m6a_px`):

| class (px98, frame 7 201) | draws | pixels | instructions a pixel | note |
|---|---|---|---|---|
| fur: atPlainSkCut + atPlainSkSoftHi (GX1's AT programs), 63.6% of the frame's px98 work | 58 + 58 | 2.10 M each | 19 / 21 | the second pass is already "pass-less" (depth LESS: only the first pass's survivors shade) |
| `ptclFog A` (layer 18, additive) | 5 | 608 k | 16 (18 lines after PHAS) | GP1's particle program |
| `bg plainCut` with the guard (layer 1, 256 x 256) | 136 + 12 | 262 k | 34 (32 lines after PHAS, KILL) | **gx2bg** |
| `ns O mip` (opaque, mipped) | 20 | ~230 k | 28 | the world |
| frame 4 201: `atPlainSoft A` (on the way) | 6 | 564 k | 20 | **gx2soft** |

`[gpuscn]` (Vita3K, the fight, 12 scenes a frame): `color [pass 0-8] S`, `fxAtlas0 [r24]`, `fxAtlas1 [r1]`, `color [r9] LS`, the bloom
chain (`gsBloom0-3`, `bloomAtlas`: their own scratch depth, keep 0), `color [r19] L`, `display`. The colour surfaces always load and
store (vitaGL); only depth / stencil is ours to keep. Of that, the r19 load and the r9 store were the only waste left in every frame
(every other scene's load / store is read later).

## 2. The q13 screen-blur path (console WB10 log, presents 9 000-14 000; measured)

`scratchpad/q13.py` over the `[gpu86s]` lines (one frame's scenes each): in the frames with the blur early in the frame the scenes are
`pass 0-4` + `blurOut [q13]` + `color [q13 ...]`, and the q13 scene holds layers 5-8. GPU a present: **56.4 ms with an early blur
(12 lines), 48.6 ms without a q13 scene (60 lines), 54.2 ms with a late one (12 lines)**: the blur's overhead is ~6-8 ms, not 27.
Its parts (read, `doBlurApart` / `blurOut` / `swapPicture`): (1) a full-screen copy of the picture so far (mode 13: the alpha travels
with it for the bloom mask), (2) `b.steps` full-screen copies, Over-blended, through the plain mode-3 program (minimal: a texture
read and a blend), (3) one more scene on the picture, with its depth stored and loaded (the layers after it test depth). Each is read
later by the picture. A copy at half size, fewer steps or the blur one frame late each changes pixels; none is made.

## 3. Correctness: the frozen-frame proof (Vita3K, build gx2c with all five on; measured)

Method (GX1's): `SOTC_GL_FREEZE=<hand-over>,<draws>` (the render thread draws one frame again and again while the game goes on) with
`SOTC_AB_FLAG=gx2all SOTC_AB_PERIOD=240` (the five cuts off in every other window of 240 game frames), window shots every 3 s,
`fzcmp.py`: the picture area (1920 x 900) of every shot against one reference, ImageMagick AE fuzz 0. A span of identical shots longer
than two windows holds both states.

| frozen frame | span | A/B flips in it | pixels differing |
|---|---|---|---|
| Valus fight, hand-over 6 300 (460 draws: Wander on the fur, close; the fur, layer 18's particles, the low background with the guard) | t0357-t0408 (18 shots, ~54 s) | 3 (6 480 off, 6 720 on, 6 960 off) | **0** in every shot |
| the same, later (the game's own upload changed ~92 k pixels at t0411, see below) | t0411-t0429 (7) | 1 | **0** |
| Valus fight, hand-over 7 200 (455 draws: the most layer-18 particles of the baseline's px98 frames) | t0303-t0348 (16, ~48 s) | 3-4 (7 440 off, 7 680 on, 7 920 off) | **0** |
| the same run after the kill (the white-out: the game's fade over the frozen frame, 60 fps) | t0360-t0612 | ~60 | two pictures 147 pixels apart (at Wander, at most 14 levels), in runs of up to 6 shots (18 s, 4+ windows): not by A/B state (the palette uploads still apply, as GX1's) |
| title, the first hand-over from 1 100 with a screen blur (`SOTC_GL_FREEZE_BLUR=1`: hand-over 2 071, 178 draws, the q13 path; the eagle flyover) | t0088-t0220 (45) | ~30 (60 fps, a flip every 4 s) | two pictures 1 pixel apart (16 x 8 box, 18 levels), in runs of up to 8 shots (24 s, 6 windows): not by state |
| Barba route, hand-over 3 250 (421 draws: the white flash with Wander and Agro on the way in) | t0150-t0330 (61) | ~45 | **0** |
| boss route, hand-over 4 200 (469 draws: the shrine's entrance; px98 of the frozen frame: `atPlainSoft A` 8 draws 518 k pixels and 163 guarded background draws, both taken by gx2soft / gx2bg in the "on" windows) | t0180-t0219 (13) | ~3 | at most 0.13 of a pixel's channels (a few channels, 1 level, in a 333 x 16 band at the top), then the game's own white fade (t0222 on) |
| the same frame, one cut flipping at a time (`fzs2.sh`, windows of 120 frames, shots every 2 s): gx2soft / gx2nofog / gx2bg | t0170-t0210 | 3-6 each | gx2soft 0 in the frozen span; gx2nofog 0.08 once; gx2bg 0.4-2.4 channel-equivalents (1-2 levels) spread over the frame, several distinct values, not two |
| the same frame with the five cuts **off** all run and no A/B (`fzs3.sh`, an A/A) | t0170-t0260 | none | the same kind of one-level flicker (418 697 / 418 698 against the reference, alternating) during the fade |

The shrine-entrance frame is not a still picture in Vita3K even without the cuts: the game's white fade starts ~50 s after the freeze
and the bloom's temporal step keeps moving single pixels by a level (the A/A run). Its numbers neither prove nor disprove a one-level
change; the fight frames above (fur, particles, background with the guard, gx2last / gx2store every frame) and the title's blur frame
are the proof: 0 pixels across several flips. px98 of the same frozen frame on (frame 4 801) against off (frame 4 201): **57.5 against
66.4 M pixel-instructions (-13.4%)**.

The t0411 change in the first run is one picture to another within the same state (the 6 720 "on" window had the first picture):
the game's own upload, not the cuts. `[gx2]` in these runs: gx2bg 26-59 draws a frame (4-5 without the fog mix), gx2soft 2-8, the
last scene without the load in every frame (needing it 0), the store cut in 67-100% of the frames (the others: the shadows' event
not the one before the bloom), `broken 0`.

## 4. Instructions and the estimate (Vita3K's shader log; read / estimate)

`shlog.py` over `vita3k-celosia-gx2/shaderlog` (build gx2a, cleared first), lines after the first PHAS (the per-pixel part):

| program | before | after | draws a frame (Valus fight, [gx2]) |
|---|---|---|---|
| background CUT with the guard, NOLOD (plainCut) | 32 (35 lines, KILL) | **21** (`atgPlainCut`, 23 lines) | 26-59 |
| the same without the fog mix | 32 | **15** (`atgPlainCutNf`, 16 lines) | 4-5 |
| background CUT with the guard, LOD | (lodCut with the guard, 44+) | 33 (39 lines) | rare in the fight |
| plain SOFT (GX1's atPlainSoft) -> particle program | 18-19 (21-22 lines) | 18 with the fog mix, **12** without (14 lines) | 2-8 (564 k pixels in frame 4 201) |
| the last scene's depth load / the scene before's store | 1.15 MB each a frame | 0 | 1 + 1 |

px98's scale (instructions a pixel the estimate uses): bg 34 -> 21 / 18 (`kGx2GuardInstr`), soft 20 -> 16 / 12.

**Estimate, not measured** (the console runs the per-scene log with the A/B; these turn px98's work into console ms with the GX1
table, where the low background scene is 2.45 ms and the picture's first scene 28 ms):
- gx2bg: the background's guarded draws are most of that scene's pixel work; ~38% fewer instructions -> **0.4-0.9 ms** a
  frame in the fights (if that scene is shader-bound; less if it is bound by its texture reads).
- gx2last + gx2store: 2.3 MB a frame less memory traffic -> **0.2-0.5 ms** (a scene's load / store is part of the 0.4-0.8 ms the small
  scenes cost on the console).
- gx2soft: 564 k pixels x 4 instructions = 2.3 M pixel-instructions where they show (on the way to the colossi and the title, not
  in the fight) -> **0.3-0.6 ms** there.
- gx2nofog (default off): 4-5 background draws and ~2 soft draws a frame, 3-6 instructions a pixel less -> **< 0.1 ms**.
- The same frozen frame in Vita3K's px98 (fzs, all five flipping): 66.4 M pixel-instructions with the cuts off, 57.5 with them on
  (-13.4%; the soft draws and the background) - a Vita3K count, not console time.
- Not 30 fps alone: the console's fight is ~50 ms of GPU a frame (GX1).

## 5. What was made (code)

- `native_tuning.h`: `gx2Last`, `gx2Store`, `gx2Bg`, `gx2NoFog`, `gx2Soft` (on on the Vita, off elsewhere: no CG programs / vitaGL
  keep there); `native_renderer.cpp`: `SOTC_GX2_*` in both env lists; `sotc_native.cpp`: the A/B names and the `gx2all` group.
- `native_renderer_gl.cpp`:
  - `kWorldFragment`: `NOFOGMIX` (the fog mix left out); with `AT` and `NOSCREEN 0` the guard joins the cut-out's discard. Six
    programs at slots 67-72 (`kGuardSlot + 3 x nofog + kind`), on the main vertex program (with the screen varying); `kMainSlots` 73.
  - In `pass()`, after GX1's choice: a background draw with the guard through a lean CUT program (not skinned, no alpha-test pass,
    not all under AREF, no BG fog) takes the guard's AT program; its uAlpha is `max(0.02, x)` as GX1's. A non-particle draw on GX1's
    NOLOD SOFT AT program (no second pass, not all under AREF, uAlpha then 0.02) takes GP1's particle program (`kParticleSlot`).
  - The event loop: before it, `gx2LastFree` (fewScenes, the bloom in the same frame and last, no draw from the bloom's layer on that
    is a world draw / screen-depth-tested / a volume: GX1's test) and `gx2StoreAt` (the event run before the bloom, when it is the
    shadows'). `finalKeep(true)` (the bloom's add) keeps 0 instead of 1. The shadows' darkening keeps 1 (load, no store) and arms a
    check: vitaGL's scene count (`vgl_celo_scenes`) must not change between the darkening's scene and the bloom mask, else `[gx2]
    frame F: a scene begun between ...` and `broken` (never seen).
  - `[gx2] per frame:` beside `[gp1]` every 300 frames; px98 names `atg<Lod|Plain|Untex>Cut[Nf]` with the counts above.
  - `SOTC_GL_FREEZE_BLUR=1` (debug): the frozen frame is the first from n with a screen blur.
- `tools/gx1_ab.py --tag gx2ab`: the same split for this round's lines.
- `docs/switches.json` / `docs/release_config.md`: the five switches and `SOTC_GL_FREEZE_BLUR`; also the ones GX1 / PL1 left out:
  `SOTC_GX1_AT`, `SOTC_GX1_EMPTY`, `SOTC_GX1_DEPTH`, `SOTC_GPU_SCENES`, `SOTC_GPU_SPLIT`, `SOTC_PL1_CORES`.

## 6. Validation (Vita3K 240 MHz, 3 cores, muted)

Build gx2c = commit c8c34c7c (all five on) + the git-ignored art:

| run | result | looked at |
|---|---|---|
| boss route (mkbossn: in_bossn2 / tp_bossn, Load Game from Mcd001-m7's copy), 2 400 s, `SOTC_GPU_SCENES=300` | last frame 58 834, booted try 1, unh 0, x1dead 0, floor 0, Vita3K crash 0; the fight, the kill, the collapse, the shrine (`sheets/boss_gx2c_1.png`); `[gx2]` in the fight: gx2bg 26-56 draws a frame, gx2soft 2-8, the last scene without the load in every frame (needing it 0), broken 0; `[gpuscn]` r19 `depth -`, r9 `depth L` | every 12th shot |
| Barba route (barba.sh), 300 s | last frame 8 924, huge 0, unh 0, the arena corridor (`sheets/wb_gx2c_barba.png`) | yes |
| Avion intro (ROUTE=avion), 300 s | last frame 8 924, huge 0, unh 0, the arena's grass and fence (`sheets/wb_gx2c_avion.png`) | yes |
| title, 150 s, `SOTC_GPU_SCENES=300` | last frame 7 406, unh 0, the flyover (`sheets/t_gx2c.png`); `[gx2]`: gx2soft 41 draws a frame, gx2bg 89, the q13 blur scenes there (`blurOut [q13] LS`) | yes |
| areas12 (12 area changes), 800 s | last frame 18 078, unh 0 (`sheets/a_gx2c_areas.png`) | yes |
| 3 Load Game boots (bl3.sh) | **3 of 3 OK** (stalls 0, hang 0; the third under host load 53) | |
| heap_gate / fcheck | every gameplay run OK (alloc fails 0); fzt_gx2c (the title frozen at a blur frame for 260 s) "arena rising 81 -> 93 MB" - the freeze keeps the uploads while the attract demo moves on, the unfrozen title run peaks 81.7; flight recorders: 24 of 24 with 0 gaps | |

Build gx2d = commit e546a6f8 (gx2nofog default off; the kit's build) + the art: the Valus frozen frame again (hand-over 6 300, 491
draws, gx2all flipping): **0 pixels over t0268-t0333 (23 shots, 4+ flips)** and over the next 7 shots; title 150 s last frame 8 418,
unh 0 (`sheets/t_gx2d.png`; `[gx2]` gx2bg 118 draws a frame, gx2soft 37, none without the fog mix); 1 Load Game boot OK (stalls 0);
heap_gate OK on all three. These runs went through the shared `slot.sh` / `memcap.sh` (the rule from 2026-12-15 10:30).

Gates (gx2c and gx2d, the same): 0 errors, no "segment 1 overlaps", 0 sp-based NEON alignment accesses (of 2 303 with a hint), `sotc_vita_elf_room`
0001e000, PS2X_VITA_RELA off (no packed velf). nb_check 0 faults (1 311 forwards, 6 996 natives), co1_reach 1 267 left out / 175 must
stay / 0 wrong, nb11_retire --check 231 functions, 0 paths. **Art 13 of 13 byte-equal to install-gp1** (gx2c and gx2d). gx2c.elf text 21 268 046
(m5wa 21 242 748 + SG1 / AU1 / GX1 / this round), VPK 14 605 281; gx2d the same sizes within a few bytes.

## 7. Console kit: `build/agent-scratch/console/install-gx2`

`install.sh` (install-m6's: the backup of err / log / env / settings / flight / nb_stop and the memory card first, no install if the
card's backup fails; then eboot.bin, the 4 user modules that differ from install-m6's VPK, the env file; each file size- and
md5-checked), `x/env.txt` (install-m6's measuring env), `x/env-ab.txt` (+ `SOTC_AB_FLAG=gx2all SOTC_AB_PERIOD=600`),
`full/celosia-gx2-full.vpk` (gx2d's VPK + the 5 graphics libs of install-m6/full/module), `celosia-gx2.vpk`, README.txt, md5.txt. No
frame cap. md5 (gx2d): eboot.bin f6b64f4a92cc1b8e422d30d8c831bf90, celosia-gx2.vpk c63d3511561003a62391b9b855a187b6,
full/celosia-gx2-full.vpk cfb2e2782bb8699419bbe17115db4115 (all in md5.txt).

What to read from it: `python3 tools/gx1_ab.py err.txt --tag gx2ab --from <fight frame> --min-period 30`; `[gpuscn]`: `color [r19]`
should read `depth -` and `color [r9]` `depth L` in the fight; the bg scene's ms against install-m6's.

## 8. What is left (by weight)

- The fur is still the picture's biggest pixel work (two passes, 20 / 21 instructions): only fewer pixels help (a coarser second
  pass = pixels change: a menu toggle at most).
- Layer 18's additive particles: their program is minimal; GP2's half-size picture for Additive layers changes pixels (default off).
- The q13 blur: ~6-8 ms when present, all of it read by the picture (section 2).
- The bloom chain's five small scenes (~4 ms on the console): merging them changes the temporal step (picture risk).
