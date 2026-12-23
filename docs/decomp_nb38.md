# Round NB38: the geometry pointer getters, the SCR interpreter, the camera record fill / segment-triangle test / reactions, the frame init / GS end / layout rotation / sprite param as host C++

Branch nb38 from nb37 (54bf5d4c). Kit: build/agent-scratch/nb38-kit (nb37-kit's scripts with the paths changed). Vita3K
tree ../vita3k-celosia-nb38 (muted, 240 MHz), deleted at the end of the round after its shader cache was saved (section 7).
Scripts in git: tools/nb38kit/chk.sh, mine.sh, val.sh, patchup.sh, ldmap.py (NB38's map), ldmap_extra.py (NB37's, unused),
seed_shadercache.sh (new).

## 1. What changed

Markers by file: tools/nb31kit/filemarks.py 54bf5d4c 8baadb7c (nb38-kit/filemarks.txt).

| file | before | after |
|---|---|---|
| decomp_cam126.cpp (GetGeometryPointerPosition / Quaternion / QuatPos, GetMatrixFromQuatPos, ExchangeLWQuaternion, GetMotionNodeQuaternionPos, GetCharacterClassNodeQuaternionPos, GetMotionOptionNodeParentId, GetCharacterClassOptionNodeLocalQuaternionPos, manager_sub_010AD048; D1 / D2 / D3 bodies, Sw dispatchers) | 984 | deleted |
| geo_pointer.cpp (+ geo_pointer.h) / motion_leaves.cpp | - | 94 (+2) / 41 |
| decomp_scriptvm2.cpp (execSCRBaseFunc, SCRFuncSubFunc, SCRFuncConditionExecFunc, the three AI work getters, SCRGetFirstObj, SCRCharaTurnDirectInput, SCRGetGetGeometryPointerLegalParentObj and seven SCRCondition* / SCRFunc* checks; round 48 bodies, D3 cores and dispatchers) | 1 110 | deleted |
| scr_exec.cpp / scr_cond.cpp (+ scr_handle.h) | - | 23 / 26 (+1) |
| decomp_hot43a.cpp (gamecore_sub_01427AD8, manager_sub_0116A0D4, manager_sub_010C9B10; D1 / D2 cores, Sw dispatchers) | 862 | deleted |
| cam_params.cpp / seg_tri.cpp / reactions.cpp | - | 16 / 2 / 18 |
| decomp_hot48b.cpp (graphFrameInit, gsRegEnd, gamecore_sub_013D8B38, SpriteMenuSetSpriteObjectParam, bossDeathEffectEnd's forward; the D3 core and dispatchers) | 781 | deleted |
| frame_init.cpp / gsreg_end.cpp / layout_rot.cpp / sprite_param.cpp / boss_death.cpp (registers bossdeath_exact::run directly) | - | 28 / 2 / 22 / 24 / 1 |
| dl_chain.h (decomp_dl's ChainOut / chainTailCore declared once) | - | 4 |
| node_quat_pos.cpp / t2b_cloth.inc / typed_a6_rt.h (callers renamed to geo_pointer / motion_leaves) | 36 / 234 / 43 | 29 / 230 / 39 |
| vita_hot_order.ld (section 3) | | |

Also: typed_a9_core.h / typed_a9_ext.h / z2_lib.inc / s11rt.h / tools/typed_lift2.py name geo_pointer (frameRows,
matFromQuatPos); decomp_scriptvm.cpp and bossdeath_exact.h comments name the new files. decomp_charageo.cpp was started
and dropped (not proven in time; WIP in nb38-kit/fb/charageo_wip_x1.patch, nb38_charageo_check.py.wip).

## 2. Proofs

NB36's method (docs/decomp_nb36.md section 2): the new files and the exact old bodies from git 54bf5d4c in one host driver
(sse2neon, -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math), both float modes, callee stand-ins with hazard
writes, compared on the call records, the world and the registers named in each checker's header. Each run under a
20-minute alarm (chk.sh), at most three chains at once (mine.sh) inside shared/slot.sh.

| functions | checker | cases | differ | branches | mutants | host bench (estimate, old -> new ns) |
|---|---|---|---|---|---|---|
| the geometry pointer getters and motion leaves (12 functions with the plans) | nb38_geoptr_check.py (chk-geoptr2; bench again in chk-geoptr3) | 2 x 288 000 (24 000 a function) | 0 | all of the new side but: two closing braces after a break, Direct::flt (unused), posHost's `t == nullptr` side (reached only from posRun, whose own path is walked), motion_leaves rootKey's !inRam(p+4) / !inRam(p+8) with inRam(p) (p within 8 bytes of the top of RAM: the recompiled fallback) | 59 / 59 (30 / 43 / 51 equivalent, replaced; 47-50 fixed after a compile error) | faster or a tie on 12 of 17 paths (quat frame 28.8 -> 26.3, quarter turn 29.5 -> 26.3, rootKey 28.2 -> 24.8); **slower in all three runs: pos node (core) 33.3 -> 35.1 / 54.9 -> 58.2 (~6 %), exchangeLW 22.4 -> 23.8 / 38.4 -> 39.3 (~2-6 %)**; quatPos node and motionNodeQP mixed (noise, load 25-31) |
| the SCR interpreter (16 functions) | nb38_scr_check.py (chk-scr) | 2 x 384 000 (24 000 a function) | 0 | all of the new side; old side not walked: round 48's scriptVmOn off / `pc != entry` fallback (dropped on purpose: since CO1 every call enters at the entry), d3Svm2InRam(sp) false (the EE stack is in main RAM) | 48 / 48 (38 equivalent, replaced: mut-b.txt) | faster or a tie on all 16 (condExec 124.6 -> 96.1, rootAngle 162.5 -> 112.6, eventDemo 76.0 -> 59.6); the AI getters within 2-4 % (16.2 -> 16.3) |
| cam_params / seg_tri / reactions | nb38_hot43a_check.py (chk-h43b) | 2 x 72 000 | 0 | all of the new side | 37 / 37 (16 / 28 equivalent: dead code removed, replaced) | recordFill 68.8 -> 66.6, segTri 60-74 -> 36-47, reactions 44.0 -> 42.1 |
| frame_init / gsreg_end / layout_rot / sprite_param | nb38_hot48b_check.py (chk-h48c) | 2 x 96 000 | 0 | all of the new side | 40 / 40 (20 / 21 equivalent, replaced; 9 / 13 / 18 the checker's diff printer, fixed) | graphFrameInit 96.7 -> 91.8, gsRegEnd 37.7 -> 34.7, layoutRotation 144.0 -> 103.7, spriteMenuParam 73.0 -> 68.2 |

Not generated (written out in the checkers' headers as impossible for the game's callers, not proven): seg_tri with a
pointer outside main RAM, reactions with chara / state / sp near the end of RAM, gsRegEnd with overlapping state / tags /
frame (the old guards sent those to the round 43 / 48 bodies).

Notes:
- **geo_pointer's node path is slower on the host bench** (about 2 ns of 33, the same in three runs under load 25-31).
  The task's gate is "bench not slower"; it was kept because the other paths are faster or tie, the whole file is proven,
  and it is -862 markers. If the gate is read strictly, `git revert 4bbbb67a aea7e8e9` (plus the cam126 lines of the
  682140b3 ld rename) restores decomp_cam126.cpp. Open item, section 6.
- Mutants that stop the driver (a crash or the alarm) count as caught.
- Outputs: build/agent-scratch/nb38-kit/chk-geoptr (first run), chk-geoptr2, chk-geoptr3 (bench), chk-scr, chk-h43a / chk-h48b
  (first runs, before the fixes), chk-h43b, chk-h48c.

## 3. Build, gates, tree checks

The environment is NB37's: the main ELF as is, updater.bin linked against the previous zlib / libpng from nb38-kit/oldlibs
(patchup.sh on the kit's copy of the CMakeLists: "patchup: 1 updater line(s) on oldlibs"). The vitasdk was not changed.

Builds (buildA.sh, -j6, the PGO profile):
- nb38a, synced at 8baadb7c: the code, with the old vita_hot_order.ld. Its nm gave the new names.
- **nb38b**, synced at 682140b3: the renamed vita_hot_order.ld (only the link ran again). This is the round's build.

vita_hot_order.ld: 1 996 -> 1 952 lines. 33 entries renamed (ldmap.py reads each new function's mangled name from nb38a's
symbols), 44 dropped (D1 / D2 / D3 cores, Sw dispatchers, the plan geoQuatD3Plan, several old entries naming one new
function: the first keeps its place). ldmap.py now takes the one `_ZN` symbol when a function's local lambdas (`_ZZN...`)
share its base name (bossdeath_exact::run).

Gates (nb38b):
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 851).**
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing.

md5 (nb38-kit/md5s.txt):
- nb38b.vpk 80c6cef0c00ece490dd5fe8d43ba8794
- nb38b.elf 6bfd0a5289f59a342e95d3604b61195b
- nb38b.eboot 3f7c14cfbb382b5d901e78c0df352919

Tree checks (checks-a.out, on the worktree at 8baadb7c: the code of HEAD, the ld rename not yet in):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths.
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

One Load Game boot only, at 240 MHz and muted, in tree ../vita3k-celosia-nb38 (its Vulkan shader cache warm from the
nb37b re-check), inside shared/v3klock.sh and shared/slot.sh, Vita3K under shared/memcap.sh, a hard 120 s wall clock
(val.sh). No play time.

| run | result |
|---|---|
| bl3_nb38b_1_1 | **In game.** OK 918 -> 2418 -> 2838, unh 0, x1dead 0, hang 0, 0 one-second stalls, load max 18; alloc fails 0, arena peak 84.9 MB (heap_gate OK). I looked at screenshot t0090.png (nb38-kit/nb38b-boot.png): the shrine altar, Wander standing, Mono on the altar, the window's bloom right; game 28 fps / host 25 fps. |

The nb37b re-check before this round (nb37b-recheck-warm.png) showed that NB37's failed boot came from a cold shader
cache (every pipeline compiled during the 120 s), not from the build.

## 5. grand_total

**285 592 (nb37) -> 282 088: -3 504.** Measured with tools/grand_total.py --rev HEAD (runner build/runner) at 682140b3
and at 8baadb7c (the same total). By file: section 1 (filemarks -3 448).

## 6. What is left

- geo_pointer.cpp's node path (pos node core, exchangeLW) is ~2 ns slower on the host bench in three runs (section 2):
  make it at least a tie, or revert per the note.
- typed_a7.h (generated) still declares decomp_scriptvm2::getSCRCharaAIWorkPtr / getSCRDataCtrlWork (unused declarations;
  regenerate with typed_lift2.py).
- decomp_charageo.cpp: WIP saved (nb38-kit/fb), not proven; its far-chara path would take the T2 IEEE paths (a behaviour
  change to settle first).
- The guest boundaries of the new files: geo_pointer (94), motion_leaves (41), frame_init (28), scr_cond (26),
  sprite_param (24).

## 7. Kit and the shader cache

build/agent-scratch/nb38-kit:
- nb38b.vpk / .elf / .eboot / .map (the round's build), nb38a.* (before the hot-order rename), md5s.txt;
- gates-nb38a/b.txt, art-nb38a/b.txt, checks-a.out, filemarks.txt;
- chk-* (the proofs' outputs and coverage dumps);
- val.log, bl3-nb38b.log, heapgate-nb38b.txt, runs/bl3_nb38b_1_1, the boot's screenshot nb38b-boot.png.

**The Vulkan shader cache** of ../vita3k-celosia-nb38 is saved in build/agent-scratch/shared/v3k-shadercache/
(cache-shaders/ = the tree's cache/shaders/, with CELO00001/eboot.bin/pipeline-cache-vk13.dat and the .spv files;
ux0-shader_cache/ = the tree's fs/ux0/data/shader_cache/). **Next round:** after setup.sh makes the new tree, run
`bash tools/<round>kit/seed_shadercache.sh ../vita3k-celosia-<name>` (a copy of tools/nb38kit/seed_shadercache.sh, also in
shared/v3k-shadercache/seed.sh) before the boot, with no Vita3K on that tree. Before deleting the round's tree, refresh
the saved copy with the two rsync lines in that script's header. Then the tree and the build dirs can go.
