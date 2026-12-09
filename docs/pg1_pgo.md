# Round PG1 (2026-12-08): NB4's slowdown is not PGO; it is lost T4b hooks (STOPPED EARLY, WIP)

Branch pg1 from ae1d735c (m5nb). Kit build/agent-scratch/pg1 (NB4's, paths changed; build.sh takes SRCN / BD / PGO; srcb = the base
69455557 by git archive, mksrcb.sh). Vita3K trees ../vita3k-celosia-pg1, -pg1b, -pg1c.

## 0. Not done (the run was stopped before these)
- No retrained profile committed; no p1 / b1 / p2 builds; no solo A/B; no validation (routes, bl2 boots, pictures); no package.
- Instrumented builds made: gb (base, 0 errors, spalign 0, its own room 0x10000) and gn (67c57afc). One training run done
  (gb shrine 300 s: 271 .gcda, 5 211 frames, 0 Unhandled, Wander at the altar). The rest of the chain was stopped (no process left).
- Resume: `orch_b.sh` / `orch_n.sh` (training chain shrine 300, ride7 600, lake6 420, new 300 -> mkprof.sh -> b1 / p1), `after_gb.sh`
  (n6 = 67c57afc with the old profile), then `abr.sh 1 5 b0 n6 p1 b1` (solo rotations, NB4's method). p2 = 30316ae4 with prof-n.

## 1. PGO was not the cause (evidence)
- The base's lifted units had no usable profile either: recompiling base units with -Wcoverage-mismatch (scratch pgocheck.sh):
  decomp_liftd7_02 150 of 150 lift_d1 functions mismatch, decomp_liftd6_00 97 of 97, decomp_liftd1_03 105 of 105 (all regenerated
  since I1's training). .text.hot sections: base 1 251, n5 1 237 (the 14 lost are inline helpers). So NB4 moved code from unprofiled
  lifted units to unprofiled native units.
## 2. The cause: three T4b writer hooks lost in the conversion
Vita3K sampling profiles, shrine 60-230 s, 240 MHz, busiest thread, normalised per game frame (docs/pg1_profdiff_b0_n5.txt):
n5 = +3.2 % of b0's frame. The recompiled DispDispObjGroupModel_0x10f52c8 +1.90 % and clipD1Core +1.64 % appear, while
decomp_walk::dispDispObjGroupModel -1.37 % and t3::clip -1.12 % shrink: the hand display walk falls back to the recompiled walk.
Why: round T4b added `t4b_hooks::` calls by hand inside three lifted functions of decomp_liftd6_00.cpp (manager_sub_010EF930 geo,
FlushLayoutObjImmediate release, SetLayoutObjAccessSwitchThisObjOnly flag). NB4 converted them from the MIPS; the natives define
the same `lift_d1::` symbols, so t4b_hooks::writersMissing() still says 0x00, but the host records miss those stores and the walk
resumes in the recompiled code (silently: t4b::report() runs only at a walk's end). Also a correctness risk (stale records after
FlushLayoutObjImmediate).
Fix (67c57afc): tools/nb_reapply.py keeps out any lifted function whose generated body calls a non-generated namespace
(t4b_hooks, cw1, z1coll); apply made again: 4 097 natives, nb_check 0 faults, co1_reach 3 058 / 271 / 0, grand total 1 410 588.
## 3. Second cost: the slot-call plumbing
Natives' own code is cheaper (natives +0.90 %, lifted/typed -3.09 %), but calls through slots cost +1.9 % (nb::slot::*,
slotcall::where) plus EeScheduler::thread +0.47 %, currentContext +0.25 %, veneers. 30316ae4: EeScheduler::currentContextFast
(inline cache hit) and a kept scheduler pointer in where(). Not built or measured. nb::tick out of line: +0.19 % (not changed).
Note: nb_reapply.py copies nb_rt.cpp from --src; use --src of this tree to keep 30316ae4.
## 4. SOTC_SUBSYS_PROF=1
Not a silent profiler: both b0 and n5 die at boot with "No exact recompiled function for guest PC 0x0" (NB4's runs/prof_*).
