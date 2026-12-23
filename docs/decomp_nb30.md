# Round NB30 (2026-12-16): T2's copy of the strand solver deleted, T2's cloth driver calls y2's exact solver

Branch nb30 from mg2 (f218f5d3). Kit: build/agent-scratch/nb30-kit (in the main repository: mg2-kit's scripts with the paths
and tree names changed, buildA.sh, vitagl, the card copies). Vita3K tree ../vita3k-celosia-nb30 (setup.sh: muted, 240 MHz),
deleted at the end of the round. Procedures as in docs/decomp_nb29.md and docs/decomp_mg2.md.

## 0. Problems first

- **The deleted T2 copy was not the PS2 function.** T2's own strand solver (t2_cloth.cpp's t2::strands, round T2b) ran the
  mantle every frame outside the demos. Measured against the PS2 function (nb28's lifted body of gamecore_sub_013B8DC8) in the
  proof's worlds, it **differed in 14 839 of 30 600 accepted cases** (about half: an approximation of the frames' math, the
  anchor y written after the driver). The new path gives the PS2 function's bits (section 3).
- **The checker's first mutant run was broken for mutants 4, 6, 7, 8 and 9.** Those mutants change the text of one of
  gatherStrands' decisions, and the checker then failed its own assertion while instrumenting that decision: rc 1 without one
  case run, which would have read as "caught". Fixed in 0de5458a (a decision whose text a mutant changed is not counted);
  the five were run again (tag b) and are caught by real differences or a crash (section 3).
- **A crashed job did not fail a run.** Mutants 6 and 12 crash one of the two jobs (SIGSEGV: side B reads a relocated vector
  outside the host's RAM image); the first runs printed 1 000 cases, 0 differ, rc 0 for 12. Fixed in the same commit: a job
  with a non-zero exit prints `JOBFAIL` and fails the run. The 48 000-case and coverage runs had every job's 0 exit (48 000 /
  24 000 cases counted).
- **The shared slots were full at the start** (other rounds' Vita3K runs and ZL applies); the previous agent ran out of room
  before any heavy job started. Host load 6-15 through the build and the proofs.

## 1. What was picked, and why

docs/decomp_nb29.md section 7's first item: T2's strand core was a second copy of the solver that round NB29 wrote whole in
C++ (y2_strands.h) for the cases without a callback. One solver is less code and the PS2 function's own bits.

## 2. What changed (6ea14daa)

- **game/overrides/t2_cloth.cpp / t2_chara.h**: T2's copy of the solver (t2::strands, t2::StrandIn, ~100 lines) deleted. The
  driver's kStrands case calls `ClothDynIn::strands(strandsArg)` after the step and before the velocities, where the PS2
  driver calls the solver.
- **game/overrides/t2b_cloth.inc** (getClothDynamics' native driver): gatherStrands no longer copies the solver's inputs
  (bones, anchor, relocated vectors, the parameter block's lengths and angles, the sine table); it records the guest's call
  (cloth, owner, parameter block, the callback sp) and points the hook at `y2::strands`, which reads the records live as the
  MIPS does. The declines are as before: a limit record outside RAM, the parameter block or bone 0 outside RAM / misaligned,
  the solver's table entry not y2's, a demo per-point callback for the scale's sign (the old driver runs those), a relocated
  vector outside RAM. The anchor y written after the driver is gone (the solver writes it itself).
- **game/overrides/y2_cloth.cpp / y2_cloth.h**: `strandsDomain` is now "the table's entry for 0x13B8DC8 is strandsEntry"
  (the old test - SOTC_MOTION, the five jal sites, char122::quat::on, GetQuaternionByAxisDirZY's table entry - was T2's copy's
  precondition: its callees stood for those; the y2 solver has its callees as host code either way).

nb30a's text: 20 070 756 bytes (mg2a's build carried more lanes; see section 6 for the marker count).

## 3. Proof (tools/nb30_t2check.py, tools/nb30kit/chk.sh)

The checker drives T2's driver as the tree has it against the PS2 function in the same place, in nb29_strandcheck.py's worlds
(its driver, callees, worlds and hazards imported). One 32 MB RAM per side, the same world:

- **A, the reference**: rows' current -> before, t2::clothStep, **nb28's lifted body of gamecore_sub_013B8DC8** (its branches
  instrumented; other registers random), t2::clothVelocity;
- **B, the new driver**: gatherStrands (the tree's text, extracted), then t2::clothDynamics (the tree's t2_cloth.cpp), whose
  kStrands case calls y2::strand::solve (the tree's y2_strands.h);
- **C, measured, not a gate**: the deleted T2 copy (mg2's t2_cloth.cpp / t2_chara.h / gather), to say how far it was.

Compared A / B: all 32 MB but the dead frame below sp, the quaternion calls' inputs in order, the LFSR state and its used flag,
the old body's callee-saved registers and pc = ra, and gatherStrands' decision against the domain computed independently.
Half the jobs run in the host's default float mode, half in the game thread's (ps2SetEeFloatingPointMode).

| run | cases | result |
|---|---:|---|
| t2check30 (tag a) | 48 000 | **0 differ**; **30 600 accepted** by gatherStrands (0 outside the solver's contract), 15 135 declined, 2 265 not offered (R 0); 30 482 quaternion calls; the deleted T2 copy differs from the PS2 function in **14 839 of the 30 600** |
| the same with llvm-cov (seed 301) | 24 000 | **0 differ**; 15 252 accepted; clothDynamics: below |
| bench (-O3, seed 302) | 4 000 | 2 554 worlds; y2::strand::solve **529.4 ns** a call, the old T2 copy 165.0 ns (ratio **3.21**); host estimate under load |
| mutants 1-12 (2 000 cases each, 30 min limit) | 24 000 | **12 / 12 caught**, none timed out |

Branches:
- **the old body's branch ways**: every one reached but two, which T2's domain cannot reach: 0x13b95cc taken (R 0 at the
  per-point callback walk) and 0x13b95e4 taken (C 1 there). gatherStrands declines a cloth whose callback word is set for its
  scale's sign, so the callback walk is reached here only where the step itself writes a callback word or the scale
  (hazards 4, 5, 7: a strand over the callback words / the parameter block); those worlds have C 2-3 and R >= 1 at the walk.
  R 0 at the walk would need the set over the anchor vector (hazard 0) at the same time, which a strand set offered by
  gatherStrands (R >= 1, its records from the conversion) does not have. Those two ways run in the per-point demos, which go
  the old driver (y2::strandsEntry) and were proven in round NB29 (86 / 86 ways).
- **gatherStrands' 8 decisions**: both ways of all 8 reached (48 000 run: 0:44576/1159 1:44023/553 2:42930/1093 3:34760/8170
  4:32703/2057 5:31075/1628 6:30858/217 7:30600/258, false / true).
- **llvm-cov of t2::clothDynamics**: the row copy, the step and the kStrands case walked (15.2k calls); the kConstrain, kKeep
  (and its `c.cols >= 2`) and kThree cases never taken: those are T2's other cloths (the reins' cylinders, the keep strings,
  the constraint cloths), offered by other gathers; this checker's worlds are strand cloths only. That code is unchanged by
  this round (T2's own rounds proved it). y2_strands.h's own coverage is NB29's (322 / 337 lines, the 27 sides not taken all
  contract exits).

Mutants (MUTANTS in the checker; differing cases of 2 000):

| # | mutant | caught by |
|---:|---|---|
| 1 | no solver in the kStrands case | 1 262 differ |
| 2 | the solver after the velocities | 1 220 |
| 3 | owner / parameter block swapped | 1 262 |
| 4 | the callback's sign test `>= 0` | 49 (tag b) |
| 5 | callback b's word at +4 | 513 |
| 6 | no relocated-vector test | a job crash (SIGSEGV: a relocated vector outside the host RAM image), JOBFAIL (tag b) |
| 7 | no limit-record test | 32 (tag b) |
| 8 | bone 0 not tested for 16-alignment | 304 (tag b) |
| 9 | no table-entry test | 36 (tag b) |
| 10 | the grid word for the set | 1 262 |
| 11 | no before-copy in the driver | 1 262 |
| 12 | relB's test on relA | a job crash (as 6), JOBFAIL (tag b) |

## 4. Builds and gates

| build | commit | errors / overlap | sp-based NEON | room | size text | elf / vpk |
|---|---|---|---|---|---:|---|
| **nb30a** | **c5e3eb80** (source as 6ea14daa) | **0 / 0** | **0 of 1 999** | **8225b648 0001e000** | **20 070 756** | **36 240 964 / 13 888 090** |

PS2X_VITA_RELA OFF; art: 13 of 13 files byte-equal to install-gp1's VPK (art_local). Tree checks at 0de5458a (checks-a.out):
nb_check 0 faults (1 317 forwards, 7 109 natives); co1_reach 0 wrong (1 478 left out, 160 must stay); nb11_retire --check 533
functions, 0 paths; gb1_reach --check 238 listed gone, 0 reached.

| file | md5 |
|---|---|
| nb30a.vpk | c6bff1d36a49c05b157d9bf64dc516ee |
| nb30a.elf | 5ed27e1d1894ae6a6b967b53d070a504 |
| nb30a.eboot | 8c6495c81bc681f89e2e54afb68df2f8 |

## 5. Vita3K

nb30a, 240 MHz, muted, one Vita3K at a time (shared/v3klock.sh in a shared slot), memcap V3K_CAP_MB 5120, tree
../vita3k-celosia-nb30 (deleted). Host load 11-16 through the runs. Every run: unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0,
no "[y2] strands outside the contract" line; heap_gate OK (alloc fails 0, arena peaks 85.7-97.1 MB); fcheck clean.

| run | result |
|---|---|
| boss route, 2 400 s (boss_nb30a, SOTC_T2_LOG=600) | 68 727 frames: the shrine with Agro, the ride, the climb on Valus, **the kill** (boss dead state 2 at frame 9 133), the white light, "Continue game without saving?", the shrine, Wander walking and climbing in the shrine. **`[t2b] dyn-strands` 2.00 a frame (declined 0.00)** in 64 796 of the 65 702 per-frame lines (14.00 in 30, 0 in 876: the loads and cut-scenes); the new strandsDomain passes in release. Sheet sheets/boss_nb30a.png looked at: **the mantle on Wander's back hangs and moves right** (from behind in the shrine, while climbing, in the stab cut-scene). |
| 1 Load Game boot (bl3_nb30a_1_1) | OK: last 15 s 420 frames, hang 0, stalls 0. Sheet: Wander standing at the altar (the mantle from the front), Mono, Agro. |
| boss route, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1 alone (boss_nb30a_pf13) | 30 679 frames (the check's two register-file copies a call: 7-14 fps), **the kill** (state 2 at frame 8 173), climbing in the shrine. PF13 compared below. |

PF13, the first run that compared it since MG2 (decomp_mg2.md section 0): **49 264 190 calls compared, 8 868 262 differ, all of
them GetCharacterClass (charclass 8 868 262 / 8 868 262)**; every other target 0 differ: layoutclass 12 134 500, groupnext
4 721 915, attradr 4 239 523, thissub 4 199 412, cos 3 158 844, delunlock 3 085 698, sin 3 072 847, ftoi4 3 069 178, letter
1 991 731, letterrecv 722 280. Every difference line: target 0x010c0a70, ra 0x010f090c, register file byte 48 = **gpr 3 (v1)**
(direct 0x11 / 0xa, through the slot 0x7 / 0x1c). Cause (a merge finding, not NB30's code): PF13's direct body
(pf13_bodies.h GetCharacterClass) was proven against the D1 core, which writes only v0; since NB22 the slot holds
leaves_core::characterClass, the exact body, which also writes a0 = the type byte, a1 = object + 0x90 and v1 = 9 or
type ^ 0x16 as the MIPS does. v0 (the result) agrees in every call; the direct path leaves v1 / a0 / a1 as they were. The
caller at 0x10f090c (nb_native_17.cpp) passes v1 on into the guest calls that follow (iosScaleMatrixV, manager_sub_010EFD08,
iosCopyMatrix) as their incoming register file; none of the runs showed a visible effect, but it is not exact. Fix (a next
round): the direct body writes a0 / a1 / v1 as leaves_core::characterClass does, or SOTC_PF13_CHARCLASS=0 by default.

## 6. grand_total

309 816 (mg2, f218f5d3) -> **309 782** (tools/grand_total.py --rev HEAD, 0de5458a): **-34**. overrides other 112 063
(ram 45 672, ctx 42 364, acc 14 658, mac 8 659, call 710).

## 7. Speed

The exact solver is slower than the copy it replaces: on the host (-O3, the checker's worlds) **529 ns a call against
165 ns (3.2x)**, measured on a shared host under load (an estimate, not a console number). The mantle calls it once a frame
per strand cloth outside the demos: a few hundred ns to a few µs a frame, against a 40 ms console frame. Accepted by the
coordinator: the copy was not the PS2 function (section 0). Most of the difference is the PS2 VU operand clamp on every
add / sub / mul (ps2VuClampNF) and the exact rsqrt that the copy skipped; nb30_t2check.py's NB30_NOCLAMP=1 / 2 bench
experiments measure that, nothing in the tree uses them. No console A/B in this round.

## 8. What is left

- **Item 2: direct host callbacks.** The demos' per-point callbacks still go through nb::slot::dyn (a native's jalr into the
  function table: guest registers for a0-a3 / t1 / sp / ra). The seven targets are nb natives reading a0 / a1 / sp; a direct
  host call needs their natives' signatures. Those demos also still run getClothDynamics' old driver (gatherStrands declines).
- **Item 3: the strandsDomain gate.** This round reduced it to one test (the table's entry for 0x13B8DC8 is y2's); the
  gate itself and gatherStrands' declines to the old driver stay. Removing them (every call through the native driver, the
  demos included) needs item 2 first. Then the next hand override by tools/nb29_rank.py.
- **PF13's GetCharacterClass direct body is not exact in v1 / a0 / a1** (section 5): to fix or turn off by default.
- **A console A/B** of the exact solver against mg2a: not run (no console runs in this phase).

## 9. Kit

build/agent-scratch/nb30-kit (main repository): nb30a.vpk / .elf / .eboot / .map, md5.txt; checks/ (t2check30-*-a / -b:
the proof, coverage, bench, mutants); checks-a.out (tree checks and grand_total); build / gates / art logs; val.log, the bl3
log, heapgate-nb30a.txt, fcheck-nb30a.txt; sheets/. Scripts in git: tools/nb30_t2check.py, tools/nb30kit/chk.sh,
tools/nb30kit/val.sh.
