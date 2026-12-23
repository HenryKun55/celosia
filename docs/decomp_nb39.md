# Round NB39: the collision leaves / filters / water / planes, the display walk's clip / solid / kick / gl leaves / model draw / heat haze, the lights and the math leaves as host C++

Branch nb39 from nb38 (70097c30). Kit: build/agent-scratch/nb39-kit (nb38-kit's scripts with the paths changed). Vita3K
tree ../vita3k-celosia-nb39 (muted, 240 MHz, its shader cache seeded from shared/v3k-shadercache), deleted at the end of the
round after the saved cache was refreshed from it (section 7). Scripts in git: tools/nb39kit/chk.sh, mine.sh, val.sh,
patchup.sh, ldmap.py (NB38's map, its helpers), ldmap_extra.py (unused), seed_shadercache.sh, ldmap39.py (new: section 3).

Four lanes ran as forks (A collision, B display walk, C lights, D math) plus G0 (NB38's open geo_pointer item). The round
was closed by a separate agent: it finished D's and B3's proofs, fixed the Vita build, renamed the hot order, built, booted.

## 1. What changed

Markers by file: tools/nb31kit/filemarks.py 70097c30 19b52f42 (nb39-kit/filemarks.txt).

| file | before | after |
|---|---|---|
| decomp_collision.cpp (the flushes, surface boundaries, attribute lookup, plural-object filter, water probe / surface, modified-manager entry, vertex fetch, collision plane, the id / object filters, camera invisible check, SCR collision callback; their D1 / D2 / D3 cores and Sw dispatchers) | 2 713 | 1 416 |
| coll_flush.cpp / coll_leaves.cpp / coll_water.cpp / coll_plane.cpp (+ .h) / coll_filters.cpp (+ .h) / coll_camera.cpp | - | 12 / 10 / 15 / 9 (+0) / 24 (+27) / 9 |
| decomp_walk.cpp (ClipLayoutObjModel / modelClipSolid, 010F3A08 solid draw, 0108D730 glVertex's kick, glColor4f / glTexCoord2f / glVertex3fv / viewCoord, DispLayoutObjModel, 010F3EB8 heat haze strips with rounds 117 / 128 / 134 / 140's quads) | 2 178 | 476 |
| layout_clip.cpp / solid_disp.cpp / gl_kick.cpp / gl_leaves.cpp (+ .h) / layout_disp.cpp / haze_strips.cpp | - | 34 / 19 / 26 / 5 (+4) / 23 / 65 |
| decomp_light.cpp (SetWorkFromGlobalLight, GetInverseMatrixFromQuaternionPos, GetRateInOutCube, blendLights, lightMatrices, ExecGlobalLightMan with S21's records, the object light; the light pass is what is left) | 1 840 | 144 |
| light_leaves.cpp / light_blend.cpp / light_global.cpp / light_object.cpp | - | 5 / 4 / 8 / 13 |
| decomp_math.cpp (iosGetSinCosf, iosGetSinf / Cosf, iosCopyMatrix, CopyMultiMatrix, UpdateLayoutClassPastSimpleGeometry, iosGetScaleMatrixV, __ieee754_sqrtf / acosf, iosGetACosfExact) | 704 | deleted |
| math_leaves.cpp (+ .h) | - | 23 (+7) |
| decomp_layoutsimple / pf13_bodies.h / root_dyn / typed_a9.h | 360 / 61 / 40 / 72 | 354 / 60 / 37 / 68 |
| vita_hot_order.ld (section 3) | 2 904 | 2 738 |

Also: geo_pointer.cpp's pos / exchangeLW hot paths leaner (G0, 2a5fa8fa: NB38's open item, now a tie); glv117 / imm128 /
clip134 / quad140 always on (haze_strips.cpp; their switch slots stay, read by nothing, documented in sotc_decomp.h, the
On() helpers removed); **kS21Light documented as a no-op** in sotc_decomp.h (nothing reads it since light_global.cpp; the
slot and its SOTC_S21LIGHT name stay so later indices and kSwitchEnv keep their places); the T1 hold list, typed_a9 /
typed_a9_ext / typed_lift2.py, decomp_liftd9_90's A9 slot test name math_leaves::acosExact / sinCos.

**Vita build fix (b47ea2b4):** light_blend.cpp / light_global.cpp's LightRecord was 0x148 bytes on the Vita (NEON vectors
align to 8 there, to 16 on the host), so their static_asserts failed in the first build (nb39w); the tail padding is now
written out (pad148[2]). The host layout (0x150) is unchanged, so the host proofs stand.

## 2. Proofs

NB36's method (docs/decomp_nb36.md section 2): the new files and the exact old bodies from git 70097c30 in one host driver
(sse2neon, -O1 / -O2 -fno-strict-aliasing -ffp-contract=off -frounding-math), both float modes, callee stand-ins with hazard
writes, compared on the call records, the world and the registers named in each checker's header. Each run under a
20-minute alarm (chk.sh), at most three chains at once (mine.sh) inside shared/slot.sh. Outputs: nb39-kit/chk-*.

| lane / commit | checker (final output) | cases (2 seeds) | differ | mutants | host bench (estimate, old -> new ns) |
|---|---|---|---|---|---|
| G0 geo_pointer (2a5fa8fa) | nb38_geoptr_check.py (chk-geoptr-g0) | 2 x 288 000 | 0 | the moved / new ones re-run (g0ma / g0mb), all caught | pos node 30.7 -> 30.6 (tie), pos copy / frame, quat frame faster |
| A coll_flush (0d5f5bc0) | nb39_col1_check.py (chk-col1b) | 2 x 24 000 | 0 | 34 / 34 | FlushCollisionWork 171.1 -> 144.1 |
| A coll_leaves (ef6c4d58, re-run 97faa7a8) | nb39_col2_check.py (chk-col2b, chk-col2d) | 2 x 24 000 | 0 | 30 / 30 (30, the cached record at 0, alive at 2 000 cases in c2d, caught by the close at 24 000: 14 differ, c-mut30-24k.txt) | all four faster (SurfBoundary 6.6 -> 5.1) |
| A2 coll_water (76bbc1fa) | nb39_col3_check.py (chk-col3, col3m, col3m45) | 2 x 24 000 | 0 | 46 (the live ones replaced or re-run: col3m, col3m45, all caught) | probe 37.1 -> 29.9; S2 loops 322 -> 320 / 225.7 -> 227.0 (tie) |
| A2 coll_plane (10f90b97) | nb39_col4_check.py (chk-col4, col4m, col4m2) | 2 x 24 000 | 0 | 62 (the live ones replaced or re-run: col4m, col4m2, all caught) | plane cached 6.9 -> 4.6; vertices made 3247 -> 3244 |
| A3 coll_filters (97faa7a8) | nb39_col5_check.py (chk-col5 c5b) | 2 x 528 000 | 0 | 56 / 56 | CharaSurface 12.2 -> 7.1, PathJudge 10.7 -> 4.0 |
| A3 coll_camera (e20b5bae) | nb39_col6_check.py (chk-col6b) | 2 x 48 000 | 0 | 27 / 27 | cameraInvisible 10.5 -> 7.2, scrCollision 8.7 -> 8.1 |
| B layout_clip (6141312e) | nb39_walk1_check.py (chk-walk1c) | 2 x 48 000 | 0 | 37 / 37 | fast / skinned / slow faster; **solid far cull 142.9 -> 152.9 (slower, section 6)** |
| B solid_disp (bbb9f83b) | nb39_walk2_check.py (chk-walk2) | 2 x 24 000 | 0 | 32 / 32 | tie or faster (round 103 path 35.9 -> 33.2) |
| B gl_kick (a0057178) | nb39_walk3_check.py (chk-walk3 w3b, bench w3c) | 2 x 24 000 | 0 | 46 / 46 | lean kick 71.0 -> 65.7; untransformed 44.6 -> 45.1 (tie) |
| B2 gl_leaves (6ecf4f02, a0db232d) | nb39_walk4_check.py (chk-walk4e) | 2 x 96 000 | 0 | 33 / 33 | tie or faster (viewCoord 89.2 -> 80.9) |
| B2 layout_disp (6ecf4f02) | nb39_walk5_check.py (chk-walk5c) | 2 x 24 000 | 0 | 32 / 32 | faster (skinned + strips 27.5 -> 24.5) |
| C light_leaves (9a4f904e) | nb39_light1_check.py (chk-light1b) | 2 x 72 000 | 0 | 28 / 28 (1 stops the driver: caught) | setWork 66.1 -> 46.1, inverseQuatPos 89.2 -> 59.2 |
| C light_blend (f8ca2f8f) | nb39_light2_check.py (chk-light2, m4r) | 2 x 48 000 | 0 | 34 / 34 (4 re-run in m4r) | blend 218.2 -> 169.6, matrices 73.9 -> 62.3 |
| C light_global (9ae5b4fb) | nb39_light3_check.py (chk-light3) | 2 x 24 000 | 0 | 45 / 45 | 3012 -> 2964 |
| C light_object (cae6b12a) | nb39_light4_check.py (chk-light4) | 2 x 24 000 | 0 | 39 / 39 | 71.0 -> 46.5 |
| **D math_leaves (571e64a6)** | nb39_math_check.py (chk-math m6) | 2 x 216 000 (24 000 a function) | 0 | 49 / 49 | sin / cos 77.6 -> 68.9, pastSimple 37.4 -> 34.4; copyMulti 29.7 -> 30.1 / 30.3 -> 30.0 (tie); the rest within 0.4 |
| **B3 haze_strips (d20f83a7)** | nb39_walk6_check.py (chk-walk6, chk-walk6b) | 2 x 24 000 (+ 2 x 24 000 with the edge world) | 0 | 64 / 64 | native renderer 1768 -> 1672, packet 1526 -> 1488 |

The close's own work (D, B3):
- D: the fork's run (chk-math m2 / m3) passed cases and coverage but CopyMultiMatrix was ~1 ns slower (29.3 -> 30.5, both
  modes, three runs) and mutants 26 / 28 never applied (their text did not match the source). The fast run moved to a core
  (copyRun, the old copyMultiD3Core's shape) and the code's loop out of line (copyMultiCode, cold); mutants 21 / 22 / 23 /
  26 / 28 rewritten for the new text, 49 added (copyRun's row loop). m6: 0 differ, 49 / 49 caught, copyMulti a tie.
  Not walked on the new side: the other template instantiation's constant `Cos` branches, copyMulti's 2^32 count (not
  generated: impossible for the game's callers), line 271 (an llvm-cov artifact of the sse2neon macro: 272 after it shows
  the calls).
- B3: the fork's run (chk-walk6) left mutants 20, 33 and 56 alive. 20 (points' clip test 0x3F -> 0x1F) is caught at 24 000
  cases (16 differ) and in chk-walk6b at 2 000; 33 (ra after a quad) was equivalent (every path sets ra again before it is
  read: the next t.call or the exit's ra0): replaced by v0 = last + 1, caught; 56 (the screen copy's `256 <= x` -> `<`)
  needed x exactly 256: the checker's world now puts the camera's screen matrix on the right / bottom edge 1 case in 8,
  chk-walk6b re-ran both seeds and the coverage run with it (0 differ) and caught 56. Every branch walked (254's False side
  in chk-walk6's coverage run; 281 a closing brace). The B3 fork's own full re-run with the final checker (chk-walk6, tag
  w6b, stopped at mutant 48 by the close: redundant) left mutants 1 and 22 alive at 2 000 cases (the edge world shifts the
  random stream; both were caught in chk-walk6); at 24 000 cases both are caught (21 / 28 differ, chk-walk6b/c-mut1-24k.txt,
  c-mut22-24k.txt).

## 3. Build, gates, tree checks

The environment is NB38's: the main ELF as is, updater.bin linked against the previous zlib / libpng from nb39-kit/oldlibs
(patchup.sh on the kit's copy of the CMakeLists: "patchup: 1 updater line(s) on oldlibs"). The vitasdk was not changed.

Builds (buildA.sh, -j6, the PGO profile):
- nb39w: the first, cold; failed on the light static_asserts (section 1).
- nb39a, synced with the code of d20f83a7: its nm gave the new names.
- **nb39b**, synced with 19b52f42's content: the renamed vita_hot_order.ld. This is the round's build.

vita_hot_order.ld: 1 952 -> 1 798 lines. tools/nb39kit/ldmap39.py marks an entry stale when its mangled name is not a
symbol of the ELF at all (any namespace): 195 stale; 41 renamed (the first old entry naming each new function keeps its
place; the id filters map to coll_filters::idEntry<address>), 154 dropped (D1 / D2 / D3 cores, Sw dispatchers, functions
inlined or gone in earlier rounds, gl_leaves' inline color, math_leaves::copyRun inlined). decomp_light::lightPassSw is
kept (it is still a symbol). A second run on the written file: 0 stale.

Gates (nb39b):
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 834).**
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing.

md5 (nb39-kit/md5s.txt):
- nb39b.vpk 3f15bdb33c88528f81c63838272e02e6
- nb39b.elf 98a78c07151ac225eb6c6c2676c705dc
- nb39b.eboot 815c86982987196ae87939872de26675

Tree checks (checks-a.out, on the worktree at d20f83a7: the code of HEAD, the ld rename not yet in):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths left.
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

One Load Game boot only, at 240 MHz and muted, in tree ../vita3k-celosia-nb39 (its Vulkan shader cache seeded), inside
shared/v3klock.sh and shared/slot.sh, Vita3K under shared/memcap.sh, a hard 120 s wall clock (val.sh). No play time.

| run | result |
|---|---|
| bl3_nb39b_1_1 | **In game.** OK 1278 -> 2658 -> 3042, unh 0, x1dead 0, hang 0, 0 one-second stalls, load max 16.8; alloc fails 0, arena peak 85.4 MB (heap_gate OK). I looked at screenshot t0090.png (nb39-kit/nb39b-boot.png): the shrine altar, Wander standing, Mono on the altar, the window's bloom right; game 28 fps / host 27 fps. |

## 5. grand_total

**282 088 (nb38) -> 276 851: -5 237** (278 027 at e20b5bae, before the close; the close's D, B3 and the hot-order rename: -1 176). Measured with tools/grand_total.py --rev HEAD (runner build/runner) at
19b52f42. By file: section 1 (filemarks -5 237).

## 6. What is left

- layout_clip.cpp's solid far-cull path is slower on the host bench (142.9 -> 152.9 ns, chk-walk1c); the other clip paths
  are faster. Make it a tie, or accept it with the file.
- decomp_collision.cpp (1 416), decomp_walk.cpp (476: the display walk itself, the sort lists), decomp_light.cpp (144: the
  light pass) are what is left of the three big files.
- PS2Recomp/ps2xRuntime/CMakeLists.txt's unity skip list still names decomp_math.cpp (harmless: a skip of a missing file).
- The four glv117 / imm128 / clip134 / quad140 slots and kS21Light read nothing: drop them with the next switch cleanup
  (kSwitchEnv and the slot indices together).

## 7. Kit and the shader cache

build/agent-scratch/nb39-kit:
- nb39b.vpk / .elf / .eboot / .map (the round's build), nb39a.* (before the hot-order rename), md5s.txt;
- gates-nb39a/b.txt, art-nb39a/b.txt, checks-a.out, filemarks.txt, ldmap39.out, grand_total.txt;
- chk-* (the proofs' outputs and coverage dumps);
- val.log, bl3-nb39b.log, heapgate-nb39b.txt, runs/bl3_nb39b_1_1, the boot's screenshot nb39b-boot.png.

**The Vulkan shader cache** of ../vita3k-celosia-nb39 was copied back into build/agent-scratch/shared/v3k-shadercache/ (the
two rsync lines in tools/nb39kit/seed_shadercache.sh's header) before the tree was deleted. **Next round:** after setup.sh
makes the new tree, run `bash tools/<round>kit/seed_shadercache.sh ../vita3k-celosia-<name>` before the boot, with no
Vita3K on that tree.
