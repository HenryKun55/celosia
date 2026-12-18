# Round NB40: the stage leaves, the small animals' script / AI step / AI parameter, the object animation shortcuts, the motion step / light layout / asinf, Agro's body step, the control definition walker and the ambient colour as host C++

Branch nb40 from nb39 (46a3c8fe). Kit: build/agent-scratch/nb40-kit (nb39-kit's scripts with the paths changed). Vita3K tree
../vita3k-celosia-nb40 (muted, 240 MHz, its shader cache seeded from shared/v3k-shadercache), deleted at the end of the round
after the saved cache was refreshed from it (section 7). Scripts in git: tools/nb40kit (chk.sh, mine.sh, val.sh, patchup.sh,
ldmap.py, ldmap_extra.py, ldmap39.py, seed_shadercache.sh, ldmap40.py: new, section 3).

Six lanes ran as forks (A Agro's step, B obj_anim / hot43b, C stage leaves / animal script, D ctrl walk, E animal step, F AI
parameter / ambient colour). The round was closed by a separate agent: it committed D and E after their proofs, fixed the old
checkers, removed the unused kW1CalcLight slot, renamed the hot order, built, booted.

## 1. What changed

Markers by file: tools/nb31kit/filemarks.py 46a3c8fe e559df1f (nb40-kit/filemarks.txt).

| file | before | after |
|---|---|---|
| decomp_hot47j.cpp (StageManagerCheckAreaExist, the ground probe manager_sub_01118340, GAMEUTIL_doit_interp_value_cntrl, GetSkeletonFocusNode; D2 / D3 cores, Sw dispatchers) | 652 | deleted |
| stage_leaves.cpp | - | 31 |
| decomp_scriptvm4.cpp (the small animals' script body gamecore_sub_013E3840) / decomp_x2.cpp (round X2's body / sample, SOTC_X2) | 615 / 361 | deleted |
| animal_script.cpp | - | 67 |
| y3_objanim.cpp / .h (ExecObjectAnimation's channel shortcuts) | 762 / 5 | deleted (folded into obj_anim.cpp; key_sample.h) |
| obj_anim.cpp | 149 | 226 |
| decomp_hot43b.cpp (manager_sub_010D1A10, CalcLightLayoutObj with round 83's cache, walk83Light begin / end) | 644 | deleted |
| motion_step.cpp / light_layout.cpp / math_leaves.cpp (__ieee754_asinf) / decomp_char122.cpp (its quat asin gone) | - / - / 23 / 319 | 10 / 30 / 24 / 314 |
| decomp_hot46b.cpp (Agro's body step gamecore_sub_01391E30) | 720 | deleted |
| horse_step.cpp | - | 17 |
| decomp_aiparam.cpp (AI_GetSmallAnimalAIParam: round 41 body, D2 core / adapter, Sw) | 364 | deleted |
| ai_param.cpp | - | 3 |
| decomp_ctrlwalk.cpp (manager_sub_010CA230: round 41 body, D3 walkD3, dispatcher) | 512 | deleted |
| ctrl_walk.cpp | - | 123 |
| decomp_hot43d.cpp (gamecore_sub_013E1E48, animalStep, with Y1's getters) | 518 | deleted |
| animal_step.cpp / y1_ai.h (animalStep part removed, parts 3) | - / 13 | 89 / 10 |
| decomp_ambient.cpp (getAmbientColorC: round 41 body, S19 host walk and log, D1 body, Sw) | 353 | deleted |
| ambient_color.cpp | - | 19 |
| vita_hot_order.ld (section 3) | 2 738 | 2 706 |

Also: the switch cleanup (e9a650d0: glv117 / imm128 / clip134 / quad140 / kS21Light slots removed with their kSwitchEnv /
g_switch / switchNames entries and the empty r117all / r128all groups; decomp_math.cpp dropped from the unity skip list);
sotc_p2's unused kW1CalcLight direct bracket slot and its w1CalcLight name removed (nothing opened it since light_layout.cpp).

**Old checkers.** tools/nb33_keysample_check.py now uses key_sample.h's names (keyVec3Direct / posKeyLerpDirect / LerpRegs; a
check run: 4 x 2 000 cases 0 differ). tools/nb34_objanim_check.py cannot be deleted: every later checker imports it as a helper
module (run_all, STUB_H, SOTC_DECOMP_STUB, OTHER_STUBS, DRIVER, sse). Run directly it now exits with "superseded by
nb40_objanim_check.py" (its build read y3_objanim.h). Deleting it briefly at the close broke the D and F mutant runs in flight
(ModuleNotFoundError counted as caught): those mutants were re-run (chk-ctrlwalk bm2r, chk-ambient ar, then F's own b / c).

**Open:** decomp_aiparam::aiParamBatchY1 (round Y1's batch of five AI parameter calls) stays under that name in ai_param.cpp,
because animal_step.cpp calls it (its proof ran with it). Moving the caller to ai_param::run needs a re-proof of animal_step.

## 2. Proofs

NB36's method (docs/decomp_nb36.md section 2): the new files and the exact old bodies from git 46a3c8fe in one host driver
(sse2neon, -O1 / -O2 -fno-strict-aliasing -ffp-contract=off -frounding-math), both float modes, callee stand-ins with hazard
writes, compared on the call records, the world and the registers named in each checker's header. Each run under a
20-minute alarm (chk.sh), at most three chains at once (mine.sh) inside shared/slot.sh. Outputs: nb40-kit/chk-*.

| lane / commit | checker (output) | cases | differ | mutants | host bench (estimate, old -> new ns) |
|---|---|---|---|---|---|
| C stage_leaves (ddec185c) | nb40_stage_check.py (chk-stage b) | 2 x 96 000 | 0 | 45 / 45 | all faster |
| C animal_script (6bb05c5c) | nb40_animal_check.py (chk-animal b) | 2 x 24 000 | 0 | 45 / 45 | frame 234.8 -> 197.4 |
| B obj_anim (8fc776bd) | nb40_objanim_check.py (chk-objanim) | 2 x 24 000 | 0 | 52 / 52 | - |
| B motion_step / asinF (329f70c1) | nb40_hot43b_check.py (chk-hot43b b) | 2 x 48 000 | 0 | 35 / 35 | - |
| B light_layout (329f70c1) | nb40_light_check.py (chk-light b) | 2 x 24 000 | 0 | 46 / 46 | - |
| A horse_step (8a8260af) | nb40_horse_check.py (chk-horse h3) | 2 x 24 000 | 0 | 52 / 52 (10 caught at 24 000) | - |
| F ai_param (c4d460c2) | nb40_aiparam_check.py (chk-aiparam a / b) | 2 x 48 000 | 0 | 40 / 40 (equivalent 16 / 38 replaced in b) | one call 72.7 -> 47.3, batch 357 -> 237 |
| D ctrl_walk (dafe3d2f) | nb40_ctrlwalk_check.py (chk-ctrlwalk a / b, am1 / am2 / bm1 / bm2 / bm2r) | 4 x 24 000 | 0 | 49 / 49 (3 / 17 / 39 replaced in b; 29-49 re-run in bm2r) | one list 163.1 -> 134.4 |
| E animal_step (7e7db083) | nb40_step_check.py (chk-step a / b, m1 / m2 / b1 / b2) | 4 x 24 000 | 0 | 58 / 58 (m1 / m2's 9 survivors replaced in b1 / b2) | state 0xd 219.6 -> 127.0, 0xe 215.8 -> 131.1 |
| F ambient_color (a63afc56) | nb40_ambient_check.py (chk-ambient b / c) | 2 x 24 000 | 0 | 48 / 48 (equivalent 1 / 20 / 27 replaced in c; 48 caught at 24 000: c-mut48-24k.txt) | grid 132.8 -> 120.1, no grid 43.2 -> 33.5 |

Coverage (llvm-cov, the c-cov runs): no branch side of the new files untaken (ctrl_walk.cpp, animal_step.cpp and
ambient_color.cpp: 0; the only zero counts are sse2neon's folded compile-time macro branches). layout_clip (NB39's open item):
8 bench pairs average -0.2 ns, a tie; accepted.

## 3. Build, gates, tree checks

The environment is NB39's: updater.bin linked against the previous zlib / libpng from nb40-kit/oldlibs (patchup.sh). The
vitasdk was not changed.

Builds (buildA.sh, -j6, the PGO profile):
- nb40w: the first (8a8260af + WIP), cold.
- nb40a, synced with the code of 9ff80e41 + D / E / F's files (the code of a63afc56): its nm gave the new names.
- **nb40b**, synced with e559df1f (the renamed vita_hot_order.ld). This is the round's build.

vita_hot_order.ld: 1 798 -> 1 778 lines. tools/nb40kit/ldmap40.py (ldmap39.py with NB40's map): 40 stale, 20 renamed
(stage_leaves / animal_script / motion_step / light_layout / math_leaves::asinF / horse_step::Step / ctrl_walk / animal_step /
ai_param::entry / ambient_color::entry), 20 dropped (the Sw / D1 / D2 / D3 duplicates of a placed function, hot46b's callAt /
normalize, hot43d's Step::run / call). A second run on the written file: 0 stale.

Gates (nb40b):
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 845)**, no static_assert failure.
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing.

md5 (nb40-kit/md5s.txt):
- nb40b.vpk 506ca17168e9574670cb6ae9f5c724ca
- nb40b.elf fabd1b6da7d898379fb18ac82614cb2d
- nb40b.eboot 2811b56793103a1618465263074b91b7

Tree checks (checks-a.out, on e559df1f, clean):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths left.
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

One Load Game boot only, at 240 MHz and muted, in tree ../vita3k-celosia-nb40 (its Vulkan shader cache seeded), inside
shared/v3klock.sh and shared/slot.sh, Vita3K under shared/memcap.sh, a hard 120 s wall clock (val.sh). No play time.

| run | result |
|---|---|
| bl3_nb40b_noinput | **Not counted.** The kit lacked in_shrine.txt and the card copy (setup did not copy them from nb39-kit), so no input reached the game: the title's opening flyover played (player 0, 0, 0). The files were copied from nb39-kit and the boot run once more. |
| bl3_nb40b_1_1 | **In game.** OK 1166 -> 2658 -> 3078, unh 0, x1dead 0, hang 0, 0 one-second stalls, load max 15.7; alloc fails 0, pool refusals 334 (as nb39b), arena peak 85.0 MB (heap_gate OK). I looked at screenshot t0090.png (nb40-kit/nb40b-boot.png): the shrine altar, Wander standing, Mono on the altar, the window's bloom right; game 27 fps / host 27 fps. Player at -300.1 11.3 -278.6, as nb39b. |

## 5. grand_total

**276 851 (nb39) -> 271 772: -5 079.** Measured with tools/grand_total.py --rev HEAD (runner build/runner) at e559df1f.
By file: section 1 (filemarks -5 079).

## 6. What is left

- decomp_aiparam::aiParamBatchY1 (section 1): move animal_step.cpp to ai_param::run and re-prove, or keep the name.
- tools/nb34_objanim_check.py is a helper module only now; the shared helpers could move to their own file.
- decomp_collision.cpp (1 416), decomp_walk.cpp (476), decomp_light.cpp (144), decomp_char122.cpp (314) are the next big
  override files.

## 7. Kit and the shader cache

build/agent-scratch/nb40-kit:
- nb40b.vpk / .elf / .eboot / .map (the round's build), nb40a.* (before the hot-order rename), md5s.txt;
- gates-nb40a/b.txt, art-nb40a/b.txt, checks-a.out, filemarks.txt, ldmap40.out;
- chk-* (the proofs' outputs and coverage dumps);
- val.log, bl3-nb40b.log, heapgate-nb40b.txt, runs/bl3_nb40b_1_1, the boot's screenshot nb40b-boot.png (and the no-input run: runs/bl3_nb40b_noinput, bl3-nb40b-noinput.log);
- in_shrine.txt / in_load.txt / in_bossn2.txt / Mcd001-console.ps2 copied from nb39-kit (next kit: copy them in setup).

**The Vulkan shader cache** of ../vita3k-celosia-nb40 was copied back into build/agent-scratch/shared/v3k-shadercache/ (the two
rsync lines in tools/nb40kit/seed_shadercache.sh's header) before the tree was deleted. **Next round:** after setup.sh makes the
new tree, run `bash tools/<round>kit/seed_shadercache.sh ../vita3k-celosia-<name>` before the boot, with no Vita3K on that tree.
