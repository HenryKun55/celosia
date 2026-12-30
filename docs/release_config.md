# Release configuration (no env file)

Round F1, 2026-11-27. What the game does when `ux0:data/celosia/env.txt` is absent or empty, which options the player has,
the escape hatches, and how to turn the debug output on. The per-switch record is `docs/switches.json` (field `f1`) and the
classification is `docs/switches.md`.

## With no env file

- **Every proven round is on by its code default.** That is the 278 class-A switches that were on already plus the 15 that
  round F1 turned on: `D1NATIVE`, `DT1`, `W1`, `W2`, `W3`, `X1`, `X2`, `X3`, `Y1`, `Y2`, `Y3`, `Z1`, `Z2`, `Z3`, `Z4` (round X1,
  2026-12-01, deleted Z2 with Y2's cloth driver it lived in, and T2C / T2D, folded into T2B).
  Their sub-knobs are now constants with their built-in values: W1 all four parts, X3 part 2 (the batched wake-ups), Y1 / Z1
  parts 7, Z2 0x1F, Z3 0x7F, DT1's worker pinned to core 1 at priority 140 with the palette copied at the hook and no
  wake-ups from the hook, C2's scene prefetch level 2 (C2's scene is part of W1). `SOTC_NATIVE` is set to 1 by
  `ps2_vita_runtime.cpp` at start.
- **Nothing debug runs.** The debug / profiling / check switches (class D) default off. `[w1]`, `[x3]` and `[dt1]` lines
  are off by default since F1. In a release build (`PS2X_VITA_RELEASE=ON`) every class-D read goes through `ps2_diag::env`,
  which is a constant `nullptr` there, so none of them can be turned on and their code is compiled out. The boot-time
  profilers (`SOTC_K2`, `SOTC_K2REMAP_DRY`, `SOTC_K2_PATH`, `SOTC_C1CORE3_EXPECT`) are behind `!ps2_diag::kRelease`.
- **Core 3 when the player has CapUnlocker** (round K4, docs/decomp_k4.md): a test thread at boot decides; with it the audio, loader,
  log, main and watcher threads run on core 3, without it they keep cores 1-2. `SOTC_K3=0` turns it off. Not yet proven on the console.
- **Particles drawn only where they can show** (round GP1, docs/gp1_particles.md): each particle cut to the texture cells its
  alpha can show, the invisible ones not drawn, and on the Vita a fragment program of their own; the same pixels. On with no
  env; `SOTC_GP1=0` turns it off (the console A/B's baseline; A/B name `gp1`).
- **Particle layers at half size** (round GP2, docs/gp2_title_gpu.md, the Vita): a layer made of particles only (the title's mist)
  drawn into a picture of half the size each way, depth-tested against the picture's own depth buffer read as a texture, and laid
  over the picture once. On with no env; `SOTC_GP2=0` turns it off (the console A/B's baseline; A/B name `gp2`); `SOTC_GP2_MIN`
  (default 1 picture) is the least screen area of a layer for it; `SOTC_GP2_FINE` (default 2048 pixels) keeps the small particles at the
  picture's size.
- **Hydrus' lake** (round HY1, docs/hy1.md, the Vita): the water's passes, the waved screen copy and the draws with mip levels through
  shorter programs, and half-size particles also in layers that hold other draws. On with no env; `SOTC_HY1=0` turns it off, 1 / 2 / 4
  its parts (A/B name `hy1`).
- **Moving textures** (round VX1, docs/vx1.md): rain, clouds and water scroll again. On with no env; `SOTC_TEXANIM_A0=0` is as 0.6.3 (they stand still).
- **The haze strips' own blend** (round VX1): no white bars on Wander's limbs beside Hydrus. On with no env; `SOTC_HAZE_BLEND=0` is as 0.6.3.
- **settings.cfg kept through a cut-off save** (round VX1): `settings.cfg.bak` is the last whole one, read when settings.cfg is empty or cut off. On with no env;
  `SOTC_SETTINGS_SAFE=0` is as 0.6.3.
- **The picture nearer the original's** (round VX1, docs/vx1.md; not yet seen on a console): thirteen corrections, all on with no env. `=0` turns each off:
  `SOTC_LIGHT_MODEL`,
  `SOTC_NEAR_MODEL`,
  `SOTC_GLOW_ROUNDS`,
  `SOTC_FRAME_CLEAR`,
  `SOTC_2D_TEXEL`,
  `SOTC_SHADOW_AWAY`,
  `SOTC_SHADOW_FADE`,
  `SOTC_FOG_CUT`,
  `SOTC_SURFACE_TEST`,
  `SOTC_PTCL_FLOOR`,
  `SOTC_RIM`,
  `SOTC_GLOW_CLEAR`,
  `SOTC_CLEAR_QUAD`.
- **Turning palettes** (round VX1): off on the Vita, for speed; `SOTC_TEXANIM_PAL=1` turns them on.
- **A smaller picture under load** (round HY2, docs/hy2.md, the Vita): 352 x 308 while the GPU has been over 44 ms a frame for half a second, only at the
  1.0 resolution. On with no env; `SOTC_HY2=0` turns it off, 2 keeps it always small (A/B name `hy2`). The `[gpu5s]` line (the GPU's three slowest
  scenes, every 5 s) is on too; `SOTC_GPU86_LOG=0` turns the record off, and with it the smaller picture.
- **Hydrus' thick mist** (round MI1, docs/mi1.md, the Vita): particle layers with another draw between their particles also at half size, the
  GPU's own depth test there, and the thickest at 120 x 104 in the smaller picture. On with no env; `SOTC_MI1=0` turns it off, 1 / 2 / 4 its
  parts (A/B name `mi1`).
- **Lean alpha-test programs and the empty draws** (round GX1, docs/decomp_gx1.md, the Vita): alpha-tested draws (the fur, the
  grass) through programs with no guard and no always-false terms; draws whose every pixel is under the cut-out left out; the last
  scene without the depth load when nothing tests depth after it. The same pixels. On with no env; `SOTC_GX1_AT=0`,
  `SOTC_GX1_EMPTY=0`, `SOTC_GX1_DEPTH=0` turn each off (A/B names `gx1at`, `gx1empty`, `gx1depth`, all three `gx1all`).
  Measuring only: `SOTC_GPU_SCENES=<frames>` (`[gpuscn]` table), `SOTC_GPU_SPLIT=1` (a scene per layer, slower).
- **Worker cores** (round PL1, docs/decomp_pl1.md): with core 3 ours the helpers leave the render thread's core. `SOTC_PL1_CORES`
  (default 1; 0 = the old map, 2 = cores 1 + 3; A/B name `pl1cores`).
- **Fight GPU: loads, stores and lean programs** (round GX2, docs/decomp_gx2.md, the Vita): the picture's last scene (the bloom's add)
  loads no depth (`SOTC_GX2_LAST`), the scene before it stores none (`SOTC_GX2_STORE`), the background's guarded cut-out draws
  through lean AT programs (`SOTC_GX2_BG`), the plain soft draws through the particles' program (`SOTC_GX2_SOFT`). The same pixels
  (frozen-frame compare, 0 differ). On with no env; `=0` turns each off (A/B names `gx2last`, `gx2store`, `gx2bg`, `gx2soft`, all
  `gx2all`). **Off with no env:** `SOTC_GX2_NOFOG=1` (both without the vertex fog's mix where there is no vertex fog: may move a pixel
  by one level on the console's half floats; A/B `gx2nofog` with the =1).
  Debug: `SOTC_GL_FREEZE_BLUR=1` freezes the first frame with a screen blur.
- **GPU cuts the player may turn on** (round GX3, docs/decomp_gx3.md, the Vita): Settings > Graphics > "GPU cuts (change the
  picture a little)", **all OFF with no env and no settings.cfg**: "Lighter fur" (`SOTC_GX3_FUR=1`, key `gx3_fur`: every other inner
  fur shell left out, the next at 1.25x opacity), "Faster bloom" (`SOTC_GX3_BLOOM=1`, `gx3_bloom`: the bloom mask made at 64 x 64
  inside the temporal step, 3 of the chain's 5 scenes left out), "Lighter screen blur" (`SOTC_GX3_BLUR=1`, `gx3_blur`: half the
  blur's copies), "Lean far-scenery shading" (GX2's `SOTC_GX2_NOFOG=1`, `gx2_nofog`), and the existing Resolution item (0.75x).
  The row "All GPU cuts" turns the five on or off together. A/B names `gx3fur`, `gx3bloom`, `gx3blur`, `gx3res` (0.75x against the
  menu's scale), group `gx3all` (with gx2nofog). Debug: `SOTC_GX3_FUR_ALPHA` (the kept shell's opacity factor, default 1.25).
- **The A/B is a measuring layer** (round GP2): `SOTC_AB_FLAG`'s windows hold switches apart from the player's settings; the menu
  shows and changes the player's values and settings.cfg keeps them (before GP2 a save during a window kept the window's value).
- **Test-only, unproven and dead paths are off.** Class F (C1CORE3 / C1MAP / K2REMAP / M1 / G1 and the rest, now
  including K1, SEG80's every-caller reuse and CHAR104 on the Vita) stays off with no env. Round F1 deleted the class-E
  paths (see `switches.md`); round Z3a (docs/decomp_z3a.md) deleted class C (`CHARLOD78`, `OBJ96`) and these class-F
  rounds with their code: the A12-A14 typed stages, the B1-B10 carrier rounds and T1LOOP, C1KEYS / C1RIG, P1-P4, R1, DC2's
  bodies, PTCL79. None of them is in the code or behind any variable any more.
- **Player options** come from `ux0:data/celosia/settings.cfg`, else from the menu defaults below.

## Menu options (class B)

Graphics page of the native renderer's settings (round M1: the game's Options screen, "Port settings", Square) and the System tab of the host menu. Defaults
with no `settings.cfg`:

| option | default | variable (dev build only) |
|---|---|---|
| Preset | High (3) | `SOTC_PRESET` |
| Render scale | 1.0 | `SOTC_RENDER_SCALE` |
| Bloom (on / strength) | on, 1.0 | `SOTC_BLOOM_SCALE` |
| Bloom rounds / spread | 1 / 1 | `SOTC_BLOOM_ROUNDS`, `SOTC_BLOOM_SPREAD` |
| Glow mode | 1 | `SOTC_GLOW_VITA` |
| Glow, depth of field, shadows, particles, screen blur, feedback, reflections, refraction, heat haze, vertex fog | on | `SOTC_NATIVE_NO*` |
| Depth fog | on | `SOTC_NATIVE_ZFOG` |
| Fog amount | 1.0 | `SOTC_FOG_AMOUNT` |
| Body shadows | on | `SOTC_BODY_SHADOWS` |
| Frame rate | no cap of any kind (round IN1 deleted Steady 20 and the 30 fps cap): each picture at the first display refresh after it is ready (60 Hz vsync); a `settings.cfg` with `frame_rate` / `cap30` loads without them | none |
| Alpha test | on | `SOTC_ALPHA_TEST` |
| Texture filter | 2 (trilinear) | `SOTC_TEXTURE_FILTER` |
| Model detail | 0 | `SOTC_MODEL_DETAIL` |
| Performance cuts (camera collision, draw distance, far characters, effects, LOD, particles) and "Max performance" | off | `SOTC_SAC_*`, `SOTC_SACRIFICES` |
| CPU at 500 MHz (System tab) | off | `SOTC_CPU500` |
| MSAA, effect detail | 0 (Metal only, nothing on the Vita) | `SOTC_MSAA`, `SOTC_EFFECT_DETAIL` |

In a release build these variables are ignored: the menu and `settings.cfg` are the only source. In a dev build a variable
still overrides the saved value for one run (tests).

## Kill switches (escape hatches)

One variable per round that F1 turned on. `SOTC_<NAME>=0` in `env.txt` turns that round off and brings back the code that
ran before it. They are read with `std::getenv`, so they work in a release build too. They exist because 11 of the 15 rounds
never ran on the real console: their proof is Vita3K checks only (0 differences in each round's own check).

| kill switch | what goes back | ran on the console |
|---|---|---|
| `SOTC_D1NATIVE=0` | the hand natives' old bodies (D1-D3) | yes (A/B 2026-11-24, base of every console run since) |
| `SOTC_W1=0` | the display walk's guest calls, C2's scene list off | yes (run-20261126-wxon) |
| `SOTC_W2=0` | the character pipeline's math one bone / node at a time | yes (run-20261126-wxon) |
| `SOTC_W3=0` | the script objects' pass as guest code | yes (run-20261126-wxon) |
| `SOTC_X1=0` | ExecCharaGeometry's old body | no |
| `SOTC_X2=0` | the animal scripts / AI_OptFloatFrameSample as guest code | no |
| `SOTC_X3=0` | the display walk's draw side as before X3 | no |
| `SOTC_Y1=0` | the small animals' AI library as guest code | no |
| `SOTC_Y2=0` | Wander's mantle solver as guest code, getClothDynamics through D1's driver (round X1 deleted Y2's driver) | no |
| `SOTC_Y3=0` | the object animation library as guest code | no |
| `SOTC_Z1=0` | the characters' collision library as guest code | no |
| `SOTC_Z3=0` | the root-dynamics helpers as guest code | no |
| `SOTC_Z4=0` | the frame change's renderer bookkeeping as before | no |
| `SOTC_DT1=0` | modelDisp's host part on the game thread (no core-1 worker) | no |
| `SOTC_T2=0` | the characters' pose / layout / skinning / motion keys / palette through the old PS2-shaped paths (round T2, docs/decomp_t2.md) | no |
| `SOTC_T2B=0` | the cloths / strands (step, velocities, constraint, string keep, mantle solver, mesh) and ExecCharaGeometry's node quaternions through the old PS2-shaped cores (round T2b, docs/decomp_t2.md section 6); since round X1 it also turns off T2c / T2d (getClothDynamics to D1's driver, ExecCharaGeometry's root / gaze through the old statements, CalcNodeInterp to the recompiled function) | no |
| `SOTC_T1=0` | round T1 / T1b (docs/decomp_t1.md): the typed adapters' slot / code tests read the table again (no frozen table) | no |
| `SOTC_T1GC=1` | round T1b: opt in to T1's heap policy (the garbage pass only around disc reads, after a failed allocation, or forced) instead of every frame; off by default (it let one allocation return 0 in a T1 ride) | no |
| `SOTC_T4=0` | round T4 / T4c (docs/decomp_t4.md, docs/decomp_t4c.md): the display walk runs in the recompiled code for the whole call (round T4c: no per-read branch in the native walk; its light pass then runs in the recompiled code too) | no |
| `SOTC_T4B=0` | round T4b / T4c (docs/decomp_t4b.md, docs/decomp_t4c.md): the writers keep no host object records and the display walk and the light pass run in the recompiled code for the whole call (round T4c: the PS2 views deleted) | no |
| `SOTC_CR3=0` | round CR3's flight recorder off: no ux0:data/celosia/flight.txt (the last coarse events, written every 50 ms) and no exception handler (crash.txt, with kubridge on the console); docs/cr3_flight.md | no |
| `SOTC_HW1=0` | round HW1's hang watchdog off (no reports in ur0:data/celosia_hang.txt / ux0:data/celosia/hang.txt when the game stops; docs/decomp_hw1.md) | no |
| `SOTC_AU1=0` | round AU1 (docs/decomp_au1.md): the sound driver's reply gives the mixer's envelope as mixed so far (a note keyed on in a burst of ticks can read as died away and lose its voice) and a key off acts at once (a note released before any of it was mixed) | no |
| `SOTC_WATER2=0` | round W2 (docs/w1_water.md, section 9): the lake's water as round W1 drew it (pale walls on black in the reflection, no distance fog on it, no rings round Wander, wrong fog on triangles crossing the near plane, the last frame's picture over the under-water view) | no |
| `SOTC_SG1=0` | round SG1 (docs/decomp_sg1.md): textures drawn with their file's palette again, not the palette the game rescales at run time (the colossi's vital-point sigils always shown at full strength, their eyes' colour changes and the scripts' texture fades lost; skinned two-texture surfaces again without their second pass: the sigils' glyph missing) | no |
| `SOTC_T4B_CHECK=1` / `SOTC_T4_CHECK=1` | rounds T4 / T4b / T4c's checks (getenv, release too; all check code in game/overrides/t4c_check.h): every field taken from a host object record / every list node / the clip result / list 1's key compared with the guest word it replaces (`[t4bchk]` / `[t4chk]`, counters in `[t4b]` / `[t4]` every 600 walks with the `[t4c]` fallback line; `SOTC_T4B_LOG=1` the counters alone); costs a guest read per field | no |
| `SOTC_SP1=0` | round SP1 (docs/sp1.md): the sleeping script sub-threads' host frames back in the unordered_map of vectors (not the flat table with the frames inline), and WaitSema back through the kernel stub every call (not the uncontended path); the console A/B's baseline | no |
| `SOTC_SP4_CLIP=0` | round SP4 (docs/sp4.md): the display walk's group-pass clips all made on the game thread again (no helper thread clipping the pass's objects ahead on cores 1 / 3); the console A/B's baseline | no |
| `SOTC_SP5_WIND=0` | round SP5 (docs/sp5.md): wind::at() as before (the zones found sorted in a zeroed 80-entry array with a memmove a call, not left in place with a byte order index); the same winds; the console A/B's baseline | no |
| `SOTC_VB1_2DZ=0` | round VB1 (docs/vb1.md): 2D primitives drawn without a depth test again even when their GS TEST asks for one (Hydrus' electric sparks seen through the lake ledge's walls) | no |
| `SOTC_VB1_BUILD_PRIO=0` | round VB1 (docs/vb1.md): the shape builder thread at priority 191 again (below SP2_CORE3's hook worker on cores 1 and 3: more scenery models late, not drawn until built) | no |
| `SOTC_DX1=0` | round DX1 (docs/dx1.md): the heat haze strips made on the game thread again, with Heat haze off too (then thrown away by the renderer) | no |
| `SOTC_VB2_ASKED=0` | round VB2 (docs/vb2.md): world models (and their textures) drawn before their build is done left out of the frame again, and their builds queued behind the packet builds (ground streaming in missing for a frame or more while riding: the one-frame water plane / grey slab flashes) | no |
| `SOTC_L1=0` | round L1 (docs/l1.md): the game's text stays the original English whatever the options menu's Language says (no translated pieces drawn into the text textures) | no |
| `SOTC_M1_SELECT2=1` | round M1 (docs/m1.md): opt-in for testers, off by default: Select pressed twice opens the port's settings menu again, as before M1 (the menu is reached from the game's Options screen, its "Port settings" line, Square) | no |
| `SOTC_M2=0` | round M2 (docs/m2.md): the game's Options screen is the game's own list again with round M1's "Port settings" line (Square opens the port's menu) instead of the port's category pages (Game, Display, Graphics, Sound, Controls, Accessibility) | no |
| `SOTC_M3=0` | round M3 (docs/m3.md): the options pages are round M2's again (no CONTROL MAPPING page, no gyro / touch zones / layout presets, no restart-only rows or restart page, M2's button map) and the pad is M2's path | no |
| `SOTC_U1=0` | round U1 (docs/u1.md): the picture is always shown 4:3 again, the game's saved Screen Aspect Ratio and Progressive Scan set the projection as before (16:9 squeezed), the HUD full width, the left stick's mapping before U1 (no Range row) | no |
| `SOTC_L2=0` | round L2 (docs/l2.md): the languages are only the packs found in app0:lang/ again (with the 0.4.0 VPK: English only), no "Not installed" rows, no download, no first-start offer, nothing read from ux0:data/celosia/lang/ | no |
| `SOTC_U3=0` | round U3 (docs/u3.md): at 16:9 the in-play HUD (life bar, grip ring, weapon icon, Time Attack clock, the colossus' bar) back about the centre as U1 put it, instead of by the right / left edge | no |
| `SOTC_2D_REGION=0` | round U3 (docs/u3.md): the life bars' frames repeat their whole texture again (at a raised maximum life they show in pieces), not the region the game asks for | no |
| `SOTC_SP7_LIGHT=1` | round SP7 (docs/sp7.md): opt-in, off by default: walk 1's layout colour managers made ahead on a helper thread (core 3); the same lights; its in-run A/B is a loss (the default, the serial walk with the native manager, is faster) | no |
| `SOTC_X1_WARM=0` | round X1 (docs/x1.md): the program variants of the programs added since round 98 are made at their first draw in play again, not while the renderer starts | no |
| `SOTC_X1_SEED=1` | round X1 (docs/x1.md): opt-in, off by default until a console has drawn with it: the package's compiled shaders (app0:shader_cache, found by the hash of the source text) are given to vitaGL directly, so the first start compiles none; nothing is written to ux0 | no |
| `SOTC_VGL_RINGS_KB=v,x,f` | round X1 (docs/x1.md): opt-in, unset by default: the sizes of GXM's VDM, vertex and fragment ring buffers in KB (vitaGL's are 128,2048,512) | no |

The switches are independent in the code. X1, W2 and X3 were only ever checked with D1NATIVE on (W2 acts inside D1's bodies):
if D1NATIVE has to go, turn X1, W2 and X3 off with it. Round F1 checked the all-off set (every kill switch `=0`) in Vita3K.

The older class-A rounds keep their own `SOTC_<NAME>=0` in the switch table (`sotc_decomp.h`), as before F1.

## Debug output (dev builds)

A dev build (`PS2X_VITA_RELEASE=OFF`, what the scratch scripts build) reads every class-D variable from `env.txt` as before:

- frame summary: `SOTC_FRAME_LOG=1` (`[frame]` lines), `SOTC_FRAME_SLOW_MS=<ms>`;
- `SOTC_CW1_LOG=<frames>`: round CW1's collision world (`[cw1]`: calls and time a frame). The round has no kill switch: the code it replaced is deleted
  (docs/decomp_cw1.md);
- a round's own log: `SOTC_<ROUND>_LOG=<frames>` (for example `SOTC_W1_LOG=1`, `SOTC_X3_LOG=1`, `SOTC_DT1_LOG=600`,
  which F1 turned off by default). The rounds' own checks (`SOTC_<ROUND>_CHECK=1`) and the difftest (`SOTC_DIFFTEST`)
  were deleted in round Z1b (docs/decomp_z1b.md); the only checks left are T4 / T4b's (`SOTC_T4_CHECK`, `SOTC_T4B_CHECK`, above);
- `SOTC_UP1_TEST="key=value;..."`: the updater's tests (round UP1, docs/decomp_up1.md). The round has no kill switch: the player's "Look for
  updates" (settings.cfg `update_check=0`) turns the check off;
- `SOTC_AS1_HOLD=<ms>`: the boot splash's first frame held that long, for recordings (round AS1, docs/decomp_as1.md). The round has
  no kill switch: without `app0:splash/*` the splash is the still pic0.png;
- `SOTC_X1_SHADER_LOG=0`: round X1's `[x1]` lines off (each shader compiled at run time, and the count at boot; docs/x1.md). The
  measuring build (`-DPS2X_VITA_X1DIAG=ON`, never shipped) also reads `SOTC_X1_PARTIAL=<frames>` and `SOTC_X1_RAZOR=0|1|10-13`;
- profilers: `SOTC_P2BRACKET=1`, `SOTC_PROF129=1`, `SOTC_K2=1` + `SOTC_M1PMU=<n>` (console), `SOTC_SUBSYS_PROF=1`;
- recorder / replay / route aids: `SOTC_INPUT_*`, `SOTC_REC_*`, `SOTC_TELEPORT`, `SOTC_RIDE_STEER`, `SOTC_VITA_EAT_USER_MB`.

A release build (`cmake -DPS2X_VITA_RELEASE=ON`) has none of these: `ps2_diag::env` is a constant `nullptr` there.
