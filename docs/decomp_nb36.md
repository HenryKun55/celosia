# Round NB36: cloth strip, power charge, area grid, option pose, geometry step, leg / aim IK, sword blur, collision edges, rotation velocity, 3D spring, sub-geometries, quaternion copy, group fix, camera condition and animal move as host C++

Branch nb36 from nb35 (c5768da7). Kit: build/agent-scratch/nb36-kit (nb35-kit's scripts with the paths changed). Vita3K
tree ../vita3k-celosia-nb36 (muted, 240 MHz), deleted at the end of the round. Scripts in git: tools/nb36kit/chk.sh (one
checker's proof set, each run under a 20-minute alarm; PARTS / MUTS re-run a part), mine.sh (at most 2 proof chains at once),
val.sh (the one Load Game boot, 120 s wall clock), patchup.sh (see section 3).

## 1. What changed

| file | before | after |
|---|---|---|
| decomp_hot46d.cpp (gamecore_sub_01397110, updatePowerWork, gamecore_sub_0135AE50, their D1 bodies) | 984 markers | deleted |
| cloth_strip.cpp / power_charge.cpp / area_grid.cpp | - | 7 / 66 / 18 |
| decomp_hot47a.cpp (the option nodes' root pose / child positions, the character geometry step, their D1 / D2 bodies) | 1 520 | deleted |
| option_pose.cpp / geometry_step.cpp | - | 13 / 48 |
| decomp_hot46e.cpp (nico_IK_legCalcAndSetUpper, manager_sub_010E1068, DispWithSwordBlur) | 991 | deleted |
| leg_aim_ik.cpp / sword_blur.cpp | - | 56 / 51 |
| decomp_hot48c.cpp (GetCollisionDBEdgeInfoNext3, AI_GetRotVelocity, GAMEUTIL_get_spring_interpolate_value3D_extend, AddCharacterClassSubGeometries, CopyMultiQuaternion, their D3 bodies) | 1 087 | deleted |
| coll_edges.cpp / rot_velocity.cpp / spring3d.cpp / sub_geoms.cpp / copy_quats.cpp | - | 17 / 6 / 15 / 7 / 1 |
| decomp_hot44c.cpp (gamecore_sub_013448C0 group fix, gamecore_sub_0141F310 camera condition, gamecore_sub_013E30D0 animal move) | 937 | deleted |
| group_fix.cpp / cam_condition.cpp / animal_move.cpp | - | 28 / 18 / 22 |
| vita_hot_order.ld (old symbols renamed to the host functions, D1 / D2 / D3 / Sw / lambda entries dropped) | 3 038 | 3 004 |

The new files are struct views of the game's records with host_kit's float / vector functions in the PS2's order. They
write only what a caller or callee observes (nb_abi). vita_hot_order.ld: spring3d::spring, rot_velocity::rotVelocity and
sub_geoms::add take the slots of springCoreD3, rotCoreD3 and addSubGeometries. power_charge::Charge::search is listed but
inlined in this build (no symbol, the entry matches nothing).

## 2. Proofs

The method is NB35's (docs/decomp_nb35.md section 2): the new file and the exact old body from git c5768da7 in one host
driver (sse2neon, -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math), both float modes. A stand-in shared by
both sides handles the callees, with hazard writes and scrambled caller-saved registers. Compared: the call records, the
world, and the registers named in each checker's header.

| functions | checker | cases | differ | branches | mutants | host bench, estimate (old -> new ns, mode 0) |
|---|---|---|---|---|---|---|
| cloth strip / updatePowerWork / area grid | nb36_hot46d_check.py | 2 seeds x 72 000 (24 000 a function) | 0 | all of the new side; old side: 2 impossible sides | 36 / 36 (2 equivalent replaced) | 492 / 77 / 131 -> 404 / 60 / 98 |
| rootNodes / childNodes / geometry step | nb36_geomstep_check.py | 2 x 72 000 | 0 | all | 44 / 44 (6 equivalent replaced) | 131 / 243 / 134 / 136 / 181 -> 99 / 173 / 104 / 111 / 160 |
| legUpper / aimIk / swordBlur | nb36_hot46e_check.py | 2 x 72 000 | 0 | all of the new side; 5 old-body lines never run | 35 / 35 (1 equivalent replaced) | 258 / 1 538 / 3 973 -> 193 / 1 201 / 2 492 (aimIk mode 1: 1 272 -> 1 295, a tie) |
| edges / rotVelocity / spring / add / copy | nb36_hot48c_check.py | 2 x 120 000 | 0 | all but one impossible side of sub_geoms (`n > 0` false with n != 0 parts in use); 7 old-body sides impossible | 33 / 33 (3 equivalent replaced) | 52.2 / 111.0 / 132.7 / 48.9 / 21.6 -> 39.8 / 118.3 / 132.0 / 31.8 / 20.9 |
| groupFix / camCondition / animalMove | nb36_hot44c_check.py | 2 x 72 000 | 0 | all but the Y1 gate (off in the checker) and one impossible side | 36 / 36 (2 equivalent replaced: 11, 15) | 38.2 / 86.8 / 83.0 / 75.1 / 274.8 / 326.8 -> 47.0 / 85.3 / 70.3 / 65.1 / 216.7 / 259.9 |

Notes:
- **Known slowdowns (host bench).** AI_GetRotVelocity (rot_velocity.cpp) is about 7 % slower than the old body: 111 -> 118
  ns, and 121-134 -> 126-146 ns on re-runs under load. It already uses a force-inlined divide. Making host_kit::fdiv
  force-inline was tried and changed nothing, so it was reverted. The cost is in the call boundary, not in the math. Kept;
  it goes when AI_GetInterRatio is a host function. groupFix path 0 is 38.2 -> 47.0 in mode 0, but 43.4 -> 40.2 in mode
  1: noise under load 30-45.
- **Mutants** that stop the driver (a crash or the alarm) count as caught, as in NB34 / NB35.
- **Checker fixes:** nb36_hot48c_check.py mutants 3 / 4 now match coll_edges.cpp's text (bbecc356). In
  nb36_hot44c_check.py, mutants 11 and 15 compared only the low 32 bits of sign-extended words, so they were equivalent.
  They were replaced.
- Outputs: build/agent-scratch/nb36-kit/chk-hd, chk-gs, chk-h46e, chk-48c (chk-b: the mutant 3 / 4 re-run), chk-hc.

## 3. Build, gates, tree checks

**Environment.** On 2026-12-17 at 23:19, a third party upgraded the vitasdk: zlib 1.3.2 -> 1.4 and libpng 1.6.58 ->
1.6.59 (vitasdk/var/log/pacman.log). After that, updater.bin no longer links ("segment 1 overlaps"). tools/nb36kit/patchup.sh
links only the updater against the previous packages, unpacked from the pacman cache into nb36-kit/oldlibs. It patches the
kit's copy of the CMakeLists and runs from b.sh. The vitasdk itself was not changed. The main ELF links neither library.

Build nb36d: buildA.sh, synced at 8e8ace42 with 0 dirty files. Two earlier builds are superseded. nb36b included the hot44c
WIP. nb36c was built before hot44c was committed, and its boot was cancelled before Vita3K started.

Gates:
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 886).**
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing; art_local md5 68c1f96486e33211ed7ee810e11dafca.

md5:
- nb36d.vpk 3ab1a25af1cc9ac01b0128469a24c2e8
- nb36d.elf e39314bfb406461fc7f7048314f7ff59
- nb36d.eboot cf21f59c68821ec256845b943f758aba

Tree checks (checks-d.out, run on a clean detached checkout of 8e8ace42):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths.
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

The user's order for lane rounds applied: one Load Game boot only, at 240 MHz and muted. It ran in tree
../vita3k-celosia-nb36, inside shared/v3klock.sh and shared/slot.sh, with Vita3K under shared/memcap.sh and a hard 120 s
wall clock (val.sh). Two earlier val.sh calls never started Vita3K. The nb36c call was cancelled while it waited for a
slot. The first nb36d call stopped in 3 s because the kit's run.sh / v3k.sh had lost their exec bit (now chmod +x).

| run | result |
|---|---|
| bl3_nb36d_1_1 | The game loaded the world (the disc reader's 63-70 MB reads) and ran to frame 2 418. unh 0, x1dead 0, hang 0, alloc fails 0, arena peak 84.9 MB (heap_gate OK). The 120 s clock stopped Vita3K before bl3.sh's own 60 s after-load window ended, so its verdict line says NOLOAD, as in NB35. I looked at screenshot t0090.png (nb36-kit/nb36d-boot.png): in game at the shrine, Wander lying on the floor in the light from the entrance, the picture right. |

## 5. grand_total

**296 492 (nb35) -> 291 312: -5 180.** Measured with tools/grand_total.py --rev HEAD at 8e8ace42 (runner build/runner).
By file: tools/nb31kit/filemarks.py c5768da7 8e8ace42 (the table in section 1).

## 6. What is left

- The guest boundaries of the new files: the callees' registers, the calls, and the jal / relocation reads. power_charge
  (66), leg_aim_ik (56), sword_blur (51) and geometry_step (48) carry the most. They go when their callees are host
  functions.
- rot_velocity.cpp is about 7 % slower on the host bench (section 2).

## 7. Kit

build/agent-scratch/nb36-kit:
- nb36d.vpk / .elf / .eboot / .map, and md5s.txt;
- gates-nb36d.txt, art-nb36d.txt, checks-d.out;
- chk-* (the proofs' outputs and coverage dumps);
- val.log, bl3-nb36d.log, heapgate-nb36d.txt, and the boot's screenshot (nb36d-boot.png).
