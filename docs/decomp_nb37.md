# Round NB37: rotation velocity's inter ratio, the geometry kick, node HPB / quaternion position, the script pass, the script VM's tail / class / control helpers, the quaternion helpers and GetMotionMatrix as host C++

Branch nb37 from nb36 (6311fbd1). Kit: build/agent-scratch/nb37-kit (nb36-kit's scripts with the paths changed). Vita3K
tree ../vita3k-celosia-nb37 (muted, 240 MHz), deleted at the end of the round. Scripts in git: tools/nb37kit/chk.sh,
mine.sh, val.sh, patchup.sh (as in NB36), ldmap.py / ldmap_extra.py (the vita_hot_order.ld renames, read from the
build's symbols).

## 1. What changed

Markers by file: tools/nb31kit/filemarks.py 6311fbd1 90b644f4.

| file | before | after |
|---|---|---|
| rot_velocity.cpp (AI_GetRotVelocity; AI_GetInterRatio now a host function: no guest call, no frame) | 6 | 4 |
| decomp_hot46j.cpp (manager_sub_01108960, the geometry pointer kick, and its cases) | 980 markers | deleted |
| geo_kick.cpp | - | 168 |
| decomp_hot44d.cpp (_setNodeHPB, _setNodeHPBIllegal, manager_sub_010AC4A0, manager_sub_01102638; their D1 / D3 bodies, Sw dispatchers) | 1 619 | deleted |
| node_hpb.cpp / node_quat_pos.cpp / script_pass.cpp | - | 23 / 36 / 16 |
| decomp_scriptvm3.cpp (the frame end's five helpers, GetScriptClass, GetScriptCharacterClass, GetScriptLayoutClass, ExecScriptLayoutObj, CheckLetter, isysGetThisSubThread, the script control status, checkScriptControlDef; D3 cores, dispatchers) | 1 234 | deleted |
| script_tail.cpp / script_class.cpp (+ script_class.h) / script_ctrl.cpp | - | 64 / 35 (+6) / 13 |
| decomp_quat.cpp (atanf, atan2, iosGetATan2fExact, the quaternion helpers, GetArbitraryDirectionInverseMatrix, GetQuaternionByAxisDirZYExact, iosGetArbitraryUpVectorElement, iosAbsVector; rounds 39-43 / 122 / 136 paths, D1 / D2 bodies) | 1 034 | deleted |
| quat_helpers.cpp (namespace decomp_quat kept: other files test the slots against its names) | - | 18 |
| decomp_skeleton.cpp (GetMotionMatrix: rounds 26 / 41 / 49 / NB14 bodies, the D3 dispatcher; regularizeMatAry's dead registration) | 1 102 | deleted |
| motion_matrix.cpp | - | 8 |
| decomp_char122.cpp (its dead quat wrappers) / t2b_cloth.inc / typed_a6.h / typed_a7.h / decomp_cam126.cpp / decomp_scriptvm2.cpp (callers renamed) | 387 / 237 / 99 / 141 / 988 / 1 115 | 319 / 234 / 96 / 132 / 984 / 1 110 |
| vita_hot_order.ld (old symbols renamed to the host functions from the build's nm, D1 / D3 / Sw / d1h / d3h entries dropped) | see section 3 | |

Also: sotc_pf141.h, s3_chara.cpp, decomp_pose82.cpp and sotc_decomp.h comments name the new files.
tools/nb11_retire.py --check: a file's template parameter (dc2_chara.cpp's `template <uint32_t kFn> original`) is no
longer read as a constant. motion_matrix.cpp's `kFn = 0x010B1D60` had made kFn one value tree-wide, so the check reported
dc2_chara.cpp:40 as a path to GetMotionMatrix's recompiled code (a false path: dc2old::original<> is instantiated only
for the cloth functions, which the original<...> pattern checks).

## 2. Proofs

NB36's method (docs/decomp_nb36.md section 2): the new file and the exact old body from git in one host driver
(sse2neon, -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math), both float modes, callee stand-ins with hazard
writes, compared on the call records, the world and the registers named in each checker's header. Each run under a
20-minute alarm (chk.sh).

| functions | checker | cases | differ | branches | mutants | host bench, estimate (old -> new ns, mode 0) |
|---|---|---|---|---|---|---|
| AI_GetRotVelocity with AI_GetInterRatio inline | nb37_rotvel_check.py | 2 seeds x 24 000 | 0 | all (new and old side) | 16 / 16 | 101.8 -> 95.9 (mode 1: 91.6 -> 87.8); NB36's 7 % slowdown gone |
| the geometry kick (manager_sub_01108960, 6 case words benched) | nb37_geokick_check.py | 2 x 24 000 | 0 | all of the new side; 5 old-body lines never run | 36 / 36 | 66.8 / 268.9 / 255.1 / 132.9 / 64.2 / 157.5 -> 48.6 / 236.8 / 202.8 / 131.1 / 50.7 / 135.4 |
| setNodeHPB / setNodeHPBIllegal / nodeQuatPos / scriptPass / nodeQuatPos core | nb37_hot44d_check.py | 2 x 120 000, twice (8032df26, then f05f0e5b) | 0 | all | 40 / 40, then 40 / 40 | 126.5 / 164.8 / 49.1 / 50.0 / 49.6 / 116.0 -> 121.2 / 144.1 / 45.6 / 36.4 / 45.5 / 118.5 (scriptPass a tie: 122.2 -> 107.9 on the first run) |
| the script VM's 15 functions (script_tail / script_class / script_ctrl) | nb37_script_check.py | 2 x 360 000 (24 000 a function) | 0 | all of the new side; 4 old-body lines never run (the recompiled fallback) | 49 / 49 (2 equivalent replaced) | faster or a tie on all 11 benched (charaTail 74.2 -> 60.7; charaClass 18.8 -> 19.0, a tie) |
| the quaternion helpers (13 functions) | nb37_quat_check.py | 2 x 312 000 (24 000 a function) | 0 | all lines but the two Sw forwarders and atanfOf<Fpu>'s polynomial; the 8 branch sides not taken are in atanfOf<Fpu> (atan2 with an Inf / NaN pattern) | 40 / 40 (second run quat2, after 3 survivors of the first) | faster or a tie but atan2 32.3 -> 33.4 / diffQuat 46.3 -> 47.4 (mode 1: 33.7 -> 35.6 / 45.4 -> 45.9) and axisDirZYExact mode 0 350.9 -> 369.6 (mode 1: 359.7 -> 326.9): noise under load 30+ |
| GetMotionMatrix | nb37_skel_check.py | 2 x 24 000 | 0 | all of the new side; old side: the old file's other variants' sides | 30 / 30 (7 equivalent replaced) | pose 1 028 -> 901, no quaternions 130.9 -> 121.8, the rig's pose 35.8 -> 33.9 |

Notes:
- **atanfOf<Fpu>.** A 24 000-case coverage run of atan2 alone (chk-quat-fn1, seed 371) still never reached the
  polynomial of the Fpu instantiation: with one argument an Inf / NaN pattern the ratio the code passes to atanf stays
  below 2^-29 (atanf returns it) in every case the checker draws, pick 7 (huge y, non-finite x) included. The sides are reached in the Raw instantiation
  (same template text). Both seeds' 312 000 cases agree with the old body.
- **Mutants** that stop the driver (a crash or the alarm) count as caught (skel mutant 16: both jobs died).
- GetMotionMatrix's first proven version (909ae23f) was ~8 % slower on the no-quaternion path (129 -> 140 ns); 179f97c7
  (local copies of the thread / block) was proven again in full (chk-skel) and is faster on every path.
- Outputs: build/agent-scratch/nb37-kit/chk-rv, chk-gk, chk-h44d (h44d / h44db), chk-sc, chk-quat (quat2 the final run),
  chk-quat-fn1, chk-skel.

## 3. Build, gates, tree checks

The environment is NB36's: the main ELF as is, updater.bin linked against the previous zlib / libpng from nb37-kit/oldlibs
(patchup.sh on the kit's copy of the CMakeLists). The vitasdk was not changed.

Builds (buildA.sh, -j6, the PGO profile):
- nb37a, synced at 90b644f4 (0 dirty sources): the code, with the old vita_hot_order.ld. Its nm gave the new names.
- **nb37b**, synced at 27ff4985: the renamed vita_hot_order.ld (only the link ran again). This is the round's build.

vita_hot_order.ld: 2 039 -> 1 995 lines. 40 entries renamed (ldmap.py reads each new function's mangled name from
nb37a's symbols), 45 dropped: D1 / D2 / D3 cores, Sw dispatchers, decomp_hot44d's d1h / d3h helpers (nodeQuatPosD3Plan included),
regularizeMatAry (its slot is leaves_core's, inlined), and four functions this build inlines (no symbol):
geo_kick::Kick::call (now const), decomp_quat::atan2Of<Raw>, decomp_quat::d1q::axisRotateD1Core / eulerYXZD1Core.
Several old entries naming one new function keep the first (hottest) place. motion_matrix::pose and noQuats take
d3MotionMatrixCore's place.

Gates (nb37b):
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 859).**
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing; art_local md5 68c1f96486e33211ed7ee810e11dafca.

md5:
- nb37b.vpk 43b692fe74991c65ce8f381c798804de
- nb37b.elf 35e9913cd059540418baf29cedebd03b
- nb37b.eboot f29f2f04bce783c2197479e0cea2ebed

Tree checks (checks-a.out, on the worktree at c8d3a68a: the same code as 90b644f4 but comments; nb11_retire run again
after its fix, 3dc407af):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths (before the fix: 1 false path, section 1).
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

The user's order for lane rounds applied: one Load Game boot only, at 240 MHz and muted, in tree ../vita3k-celosia-nb37,
inside shared/v3klock.sh and shared/slot.sh, Vita3K under shared/memcap.sh, a hard 120 s wall clock (val.sh). No retry.

| run | result |
|---|---|
| bl3_nb37b_1_1 | **Not in game within the 120 s.** Load 24-30 during the run, with other jobs on the Mac (four arm-vita gcc compiles, four `ut` runs, node processes). The game accepted the load. At 113 s it was reading the world from the disc (piece 4 282, frame 912), and then the clock stopped Vita3K. unh 0, x1dead 0, hang 0, 1 one-second stall, alloc fails 0, arena peak 80.6 MB (heap_gate OK). I looked at screenshot t0090.png (nb37-kit/nb37b-boot.png): the Load Game screen, "Would you like to load? Shrine of Worship, 4 Defeated", Yes selected, the picture right. |

Frames came more slowly than in NB36's boot (bl3_nb36d_1_1, load 15-27 at its start):

| frame | NB36 (s) | NB37 (s) |
|---|---|---|
| 100 | 59.0 | 69.9 |
| 300 | 62.4 | 76.7 |
| 500 | 66.9 | 90.9 |
| 700 | 70.4 | 101.4 |
| 900 | 74.1 | 112.4 |

That is about 2x slower over the menus. Host contention is the likely cause, but this boot cannot rule out a slowdown in
the build. One more boot on a quieter Mac is needed to see the world, and it needs the user's go (one boot a round).

## 5. grand_total

**291 312 (nb36) -> 285 592: -5 720.** Measured with tools/grand_total.py --rev HEAD at 7caae496 (runner build/runner).
By file: section 1. The override files account for -5 676 (filemarks, 6311fbd1 -> 90b644f4). The other -44 is
vita_hot_order.ld: grand_total counts its R5900Context mangled names, and the rename dropped 44 such entries.

## 6. What is left

- **The Vita3K boot did not reach the world in 120 s** (section 4): one more Load Game boot on a quieter Mac, with the
  user's go.

- The guest boundaries of the new files: geo_kick (168) and script_tail (64) carry the most, then node_quat_pos (36)
  and script_class (35). They go when their callees are host functions.
- quat_helpers.cpp: the checker never reaches atanfOf<Fpu>'s polynomial (section 2); a case generator that makes the
  ratio land there, or a proof that it cannot, is open.

## 7. Kit

build/agent-scratch/nb37-kit:
- nb37b.vpk / .elf / .eboot / .map (the round's build), nb37a.* (the code before the hot-order rename), md5s.txt;
- gates-nb37a/b.txt, art-nb37a/b.txt, checks-a.out, filemarks.txt;
- chk-* (the proofs' outputs and coverage dumps);
- val.log, bl3-nb37b.log, heapgate-nb37b.txt, runs/bl3_nb37b_1_1, and the boot's screenshot (nb37b-boot.png).
