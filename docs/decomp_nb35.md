# Round NB35: motion change, expression, string keep, animal steering, gaze, IK quaternions and root dynamics as host C++

Branch nb35 from nb34 (11f8ab40). Kit: build/agent-scratch/nb35-kit (nb34-kit's scripts with the paths and tree names
changed). Vita3K tree ../vita3k-celosia-nb35 (setup.sh: muted, 240 MHz), deleted at the end of the round. Scripts in git:
tools/nb35kit/chk.sh (one checker's proof set; PARTS / MUTS re-run a part), mine.sh (at most 2 proof chains of this round at
once), val.sh (the one Load Game boot, 120 s wall clock).

## 1. What changed

| file | before | after |
|---|---|---|
| decomp_hot47i.cpp (manager_sub_010CF210, the motion change's match path) | 391 markers | deleted |
| motion_change.cpp (the same, host C++) | - | 32 |
| decomp_hot47f.cpp (doit_expression, gamecore_sub_013BA790 and their D2 bodies) | 561 | deleted |
| expression.cpp (doit_expression) | - | 30 |
| string_keep.cpp (gamecore_sub_013BA790, a string point kept at its length) | - | 2 |
| decomp_hot43i.cpp (gamecore_sub_013DD228, the small animals' steering) | 633 | deleted |
| animal_steer.cpp | - | 25 |
| decomp_gaze.cpp (manager_sub_010C6238, the gaze added to a pose; round 41 body, D1 / D3 bodies) | 586 | deleted |
| gaze.cpp | - | 12 |
| decomp_ikquat.cpp (CalcNodeQuaternionWithIK, its D1 body, the round 80 SOTC_IK80_LOG timer) | 915 | deleted |
| ik_quat.cpp | - | 17 |
| decomp_hot47d.cpp (GetCharaRootDynamics) | 976 | deleted |
| root_dyn_step.cpp | - | 151 |
| decomp_curve.cpp (the D3 interface d2c::curveCore / d3CurveTakes / d3CurveReadsMiss / d3CurveDefault: its callers are gone) | 20 | 7 |
| decomp_motionpredict.cpp / decomp_rest81.cpp (call the new functions) | 117 / 113 | 115 / 111 |
| vita_hot_order.ld (the old symbols renamed or dropped) | 3 066 | 3 038 |

The method is NB33 / NB34's (game/overrides/host_kit.h). The frames and records are struct views through host pointers
(Block / Thread), with no READ / WRITE / GPR macros. The vector and float math uses host functions that do the PS2's
operations in the PS2's order, so the bits are the PS2's.

What each function still writes is only what a caller or callee observes (nb_abi; tools/nb32kit/cfc1scan.py: nothing reads
the FPU / VU0 flags):
- every general register as the old body left it at each call and at the exit, and hi / lo where the handle walks multiply;
- the FPU registers callers or callees read;
- the VU0 registers named in each file's header;
- every frame slot a callee can see, as the MIPS writes it.

Each file's header lists what stays guest-shaped and why. In every case the callees are still guest functions, so the
call boundary (the callGuest targets, ra constants, relocated lui / lw sites) is what the remaining markers are.

## 2. Proofs

Each checker compiles the new file and the exact old body from git 11f8ab40 into one host driver. The driver uses the
tree's ps2_runtime_macros.h (sse2neon) and builds with -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math. Each job
alternates the host's default float mode and the game thread's.

The callees go through a stand-in shared by both sides. It records:
- the target, ra and sp;
- every general register at 128 bits;
- the FPU and VU0 registers the callee may read;
- hashes of the frame window and the world.

Then, from that record, the stand-in returns values, writes the callee's outs, one time in six writes a "hazard" into a
record the body reads later, and scrambles the caller-saved registers.

Compared:
- after each call, the call records;
- every case, the world (a 256 KB arena, the frame window, the low 8 KB and, for motion_change, its code page
  0x010CF000-0x010D0400);
- every case, the registers each function's header names, and pc.

| function | checker | cases | differ | branches | mutants | host bench, estimate (old -> new ns, mode 0) |
|---|---|---|---|---|---|---|
| manager_sub_010CF210 (motion change) | nb35_motionchange_check.py | 48 000 (2 seeds x 24 000) | 0 | all | 28 / 28 (2 equivalent replaced: 10, 21; see the note) | paths 0-3: 110.1 / 130.3 / 157.5 / 132.9 -> 59.2 / 82.9 / 58.6 / 93.0 |
| doit_expression | nb35_hot47f_check.py | 48 000 (2 seeds x 24 000) | 0 | all | 31 / 31 for both files (1 equivalent replaced: 15) | 202.1 -> 172.2 (mode 1 195.0 -> 182.4) |
| gamecore_sub_013BA790 (string keep, worlds 0-3) | (same) | 48 000 | 0 | all | (same set) | 57.3 / 62.3 / 61.9 / 172.3 -> 47.4 / 47.9 / 86.7 / 159.7 before the fix below; after it, quiet repeated runs: 46.5 / 46.6 / 55.3 / 129 -> 31.5 / 31.6 / 57.4 / 118 |
| gamecore_sub_013DD228 (animal steering) | nb35_steer_check.py | 48 000 | 0 | all but the Y1 gate | 28 / 28 (2 equivalent replaced: 3, 13) | 232.8 / 233.5 -> 183.4 / 189.2 |
| manager_sub_010C6238 (gaze) | nb35_gaze_check.py | 48 000 | 0 | all | 24 / 24 (1 equivalent replaced: 13) | 625.7 / 1 462.0 -> 512.1 / 1 223.6 |
| CalcNodeQuaternionWithIK | nb35_ikquat_check.py | 48 000 (and 48 000 again after a world fix) | 0 | all but one impossible side | 28 / 28 (5 equivalent replaced: 18, 21, 23, 26, 27) | no IK 40.2 -> 34.7 (mode 1 36.4 -> 36.0, a tie); IK step 191.4 -> 156.8 |
| GetCharaRootDynamics (kinds 9 / 10 / 11 / 18 / 22 / 24) | nb35_rootdynstep_check.py | 48 000 | 0 | all but one impossible side of the old body | 30 / 30 (4 equivalent replaced: 3, 13, 19, 22) | 162.0 / 170.0 / 165.4 / 170.3 / 164.5 / 162.4 -> 146.4 / 152.9 / 153.3 / 157.1 / 148.6 / 141.7 |

Notes on the table:
- **Branches.** The coverage runs (4 000 cases a function, llvm-cov) reached every line and top-level branch side of both
  bodies, except:
  - animal_steer.cpp: the Y1 gate (y1ai::on() is false in the checker; the Y1 typed body is another file, off by default).
  - ik_quat.cpp: the IK step's re-read of the slot handle (`off == 0`, `tbl == 0`) cannot be taken: the entry just read
    the same memory, with no write or call in between. Old side: the SOTC_IK80_LOG timer, a stub (that knob is deleted).
  - root_dyn_step's old body, 4 lines: inside `0 < +0x34` the old code tests `+0x34 < 0`, which cannot hold.
- **string_keep's bench.** The first full chain had world 2 (the length keep moves the point on every call) slower than the
  old body. 42f31395 keeps the anchor / d / kept point in registers and uses the K vector ops on VU0 results (the clamp is
  idempotent). The re-proof (chain b, seeds 36 / 360: 48 000 + 48 000 cases, 0 differ; coverage all; 31 / 31 mutants) is
  on that code. Quiet repeated benches: worlds 0, 1 and 3 are 10-33 % faster, world 2 is still about 2 ns (4 %) slower
  than the old body (55.3 -> 57.4). The chain's own bench ran under load 40-60 and is noise.
- **Mutants that stopped the driver** (a hang past the alarm or a crash) count as caught, as in NB34: motion_change 2, 17,
  21, 22 and 25. The crashes are the mutated code walking garbage: the old body never does on the same worlds.
- **motion_change's mutants.** The full chain (chk-mc, at 3a0f73b8's world) ran mutants 1-10, all caught, and was then
  stopped at the coordinator's request (it had run 90 minutes). Mutants 11-28 come from the quick sweep (2 000 cases each,
  chk-mc/quick-sweep.txt), all caught; 13, 21 and 22 were re-run on the final world and caught.
- **Checker fixes found on the way** (each checker's header):
  - motion_change: the first sweep left mutants 1, 5, 13 and 22 alive. The world now has handle offsets past bit 17, more
    null-holder handles and lo-site variety, a null word naming the motions' block, the transition compare's equal case,
    and the limit word equal to the wanted motion. Mutants 10 and 21 were equivalent and were replaced.
  - hot47f: the keep's limit is sometimes exactly the inverse length (the compare's equal case).
  - ik_quat: the empty table is a real record set (mutant 1 had survived).

## 3. Build, gates, tree checks

Build nb35b: buildA.sh, synced at 42f31395 (the code is the same as the round's last commit, 3a0f73b8, which only changes a
checker). nb35a (synced at 2e341a84, before the string_keep speed fix) is superseded. art_local was copied from
agent-a1f8e7046ee84ee91; its md5 (`find . -type f | sort | xargs md5 -q | md5 -q`) 68c1f96486e33211ed7ee810e11dafca equals
that worktree's copy.

Gates:
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 897).**
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing.

md5:
- nb35b.vpk a33de9c3d4d514afc73d16ecbe9c6ff1
- nb35b.elf 07adfe6673803b7927b7be90edf08e26
- nb35b.eboot 0117102917fee455c5c34c74dc3a5908

Tree checks (checks-b.out, at 3a0f73b8):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths.
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

Per the order for lane rounds: one Load Game boot only, 240 MHz, muted, tree ../vita3k-celosia-nb35, inside
shared/v3klock.sh and shared/slot.sh, Vita3K under shared/memcap.sh, a hard 120 s wall clock (val.sh).

| run | result |
|---|---|
| bl3_nb35b_1_1 | The game loaded the world (the disc reader's 26-31 MB reads) and ran to frame 2 358; unh 0, x1dead 0, hang 0, alloc fails 0, arena peak 84.9 MB. The 120 s clock stopped Vita3K before bl3.sh's own 60 s after-load window ended, so its verdict line says NOLOAD. Screenshot t0090.png looked at: in game at the shrine, Wander lying on the floor by the light from the entrance, the picture right. |

## 5. grand_total

**300 330 (nb34) -> 296 492: -3 838.** Measured with tools/grand_total.py --rev HEAD at 3a0f73b8.

By file (tools/nb31kit/filemarks.py 11f8ab40 HEAD): see the table in section 1.

## 6. What is left

- The guest boundaries of the new files (motion_change 32, expression 30, animal_steer 25, ik_quat 17, gaze 12,
  root_dyn_step 151, string_keep 2): the callees' registers, the calls, the jal / relocation reads. They go when the callees
  are host functions (GetMotionResourceFrames, GetMotionMatrix, GetSkeletonFocusNode, manager_sub_010C32E8, the AI_*
  helpers, curveEval, the root dynamics kinds' steps).
- string_keep world 2 (the keep moving the point every call) is about 4 % slower than the old body on the host.
- decomp_hot44a.cpp was looked at and left: cw1_entries.cpp / pf10 call its D3 core (decomp_hot44a::movedPointDirect)
  directly.

## 7. Kit

build/agent-scratch/nb35-kit:
- nb35b.vpk / .elf / .eboot / .map (nb35a too) and the md5s above;
- gates-nb35b.txt, art-nb35b.txt, checks-b.out;
- chk-mc / chk-hf / chk-st / chk-gz / chk-ik / chk-rs (the proofs' outputs and coverage dumps);
- val.log, bl3-nb35b.log, heapgate-nb35b.txt and the boot's screenshot.
