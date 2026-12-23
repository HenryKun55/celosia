# Round NB22 (2026-12-14/15): proven fast cores in front of the exact bodies

Branch nb22 from nb21 (a8a1468b). Kit: build/agent-scratch/nb22 in the nb22 worktree (NB21's kit with the paths and tree names
changed; the vita build dir copied from NB21's with its paths rewritten (same length), vitaGL copied from gx1's kit (hw1's is gone;
the link maps of nb21b and nb22a show the same 502 vitaGL input sections, only four debug sections differ in size); new: BRIEF.txt
(the method handed to the seven function workers), prof.sh / p2sum.py (the P2 bracket profile on Vita3K's clock), capmem.sh (a 2 GB
RSS cap on a host check's process tree: macOS has no `ulimit -v`), chk22.sh / chk22.log (every check re-run centrally), ab22.sh /
ab22w.sh (the A/B pairs), hotstale.py / hotfix.py / hotgone.py (the hot order), shelved/ (the motion cores, not kept), sheets/,
the workers' logs in motA/ motB/ node/ sortskin/ sym/ leaves/ isys/). Vita3K trees ../vita3k-celosia-nb22 / -nb22b (setup.sh: muted,
240 MHz, 3 cores).

## 0. Problems first

- **The round does not reach nb21w's (nb20's) speed.** In the quietest pair (5) nb22c is ~1.3-2.3 ms slower than nb21w on the
  approach and ~0.5-1.5 ms in the fight; against nb21b it is level (pairs 3-4: -0.5 / -2.8 and +1.3 / +2.4 ms, both ways). Roughly
  half of NB21's loss is back, not all of it (section 4; Vita3K estimates with other rounds' Vita3K runs and builds beside them:
  load averages 4-25, pairs 2 and 6's fight windows are unusable).
- **The motion family's loss is not recoverable by an exact core.** The profile delta nb21b - nb21w (section 1) puts ~1 ms of the
  fight in GetMotionIntFrame (+377 us/frame) and motionKeys / floatFrame (+640 incl.). Both motion workers proved bit-exact cores
  (intFrame with curveEval inline, motionKeys with curveEval's common formats inline; 20 000 cases, 0 differ) but they are only
  3-8 % faster than the exact bodies on the host (~470 host instructions per channel are the clamped FPU / VU0 decode exactness
  needs) and not faster on Vita3K (intFrame 962 vs 979 us/frame, motionKeys 810 vs 553). They are NOT kept (shelved/ in the kit).
  NB20's cores were fast because they decoded with plain host floats. Note: release's curveEval (0x10ac6c8) is itself a core
  (curveEvalSw -> D1 -> curveD2: a finite check, then plain float math): not exact, not in this round's list.
  optionNodes' core (exact, 1.1x host, larger Vita code) is not kept either; its 14 callee calls a call dominate.
- **Grand total rises: 410 207 -> 410 721 (+514).** The proven cores are written on the context (READ / WRITE / ctx->) as the
  exact bodies are, so each adds markers (+1 220 for the seven new headers and sym_core's makeHash), against -346 for the hot order (466
  lines that name no input section of the release link (nb22c's .text byte-equal to nb22b's: the lines ordered nothing;
  NB20 did the same with 261 lines; +14 for the cores' lines) and -360 for the unproven D1 / D2 cores the proven ones replace. Without the hot-order lines
  it would be +874. Dropping cores to make it fall would cost the speed this round is for (section 6).
- **nb21_sortcheck / nb21_skincheck / nb21_isyscheck (default mode) now stop at their slot test by design** (they assert the
  old registration text); tools/nb22_{sort,skin,isys}check.py replace them. The exact headers' own checks still pass.
- **Not compared: 7 of 20 000 sheetMgrResolve cases** where random back links made a cyclic sheet list and both sides ran past
  20 000 calls (nb22_sheetcheck stops such a case; one side alone past the cap counts as a difference). An earlier version of that
  check had no cap and grew to tens of GB before it was killed by the user; every host check since runs under capmem.sh.
- **Compiler note (node worker):** clang moved an FPU multiply across ps2FpuDivide's fesetround without `-frounding-math` (1 case
  in 20 000: the core and the exact body equal, the generated code 1 ulp off). nb22_nodecheck compiles with -frounding-math;
  GCC on the Vita could do the same kind of motion in generated and hand code alike (not new, not measured).
- **W1's host lock**: decomp_isys.cpp's w1LockHost compares the add's slot against `isys_core::addGroup` now (else it would
  silently switch off). Round D2's add plan / do cores stay for it (unproven, only W1 runs them).
- The remaining unproven cores in front of exact bodies: lightPass T4c (structural, NB21), and two cores other natives call
  directly: D2's chainTailCore (decomp_hot48b, transMicroCodeD3) and D1's groupNextCore / nextAt (decomp_hot44c, decomp_w3).

## 1. Profile first (P2 brackets, Vita3K clock)

prof.sh: the boss route with SOTC_P2BRACKET=1 SOTC_P2BRACKET_CLOCK=1 and the round's 26 functions as SOTC_P2BRACKET_EXTRA (us per
frame, self, minus ~0.6 us bracket cost per call; frames 3 000-8 000, the climb and the fight). nb21b and nb21w ran one after the
other with seven host checks beside them: Vita3K estimates, +-30 % noise.

| function | calls / frame | nb21b self | nb21w self | delta (what NB21's drop cost) |
|---|---:|---:|---:|---:|
| GetMotionIntFrame | 21 | 577 | 200 | +377 |
| motionKeys + floatFrame (floatFrame incl.) | 12 / 7 | 833 incl. | 193 incl. (keys inlined) | +640 |
| optionNodes | 23 | 860 | (inside ExecCharaGeometry) | ~+300 |
| sheetMgrResolve (+ isysSearchSymbol inside) | 0.1 (+197) | 443 + 106 | 53 (inlined) | +500 |
| execPointListSort | 2.4 | 383 | 82 | +301 |
| CalcNodeInterp | 23 | 308 | 145 | +163 |
| isysAddGroupWithLinkParam | 96 | 306 | 244 | +62 |
| InitLayoutObjMatrix | 1 | 176 | 146 | +30 |
| push / pop layer | 148 | 192 / 225 | 140 / 166 | +111 |
| iosCopyMatrix, ftoi4, regularizeMatAry, chainTail, ForNextForce, GetCharacterClass | | | | within noise |

## 2. The cores

Method (BRIEF.txt): the slot function as release runs it (core + its declines to the exact body) against the generated function,
both compiled for the host (clang -O1, the tree's macros, the stub runtime), from random states (realistic + hostile), every call's
record, the end state (GPRs at 128 bits, FPRs, fcr31, hi / lo, VU0), all 32 MB; 20 000 cases, 0 differ, every branch way, mutants
of the core caught; --bench: ns / call core / exact / generated (host -O2). Registers in locals, callees inlined only with their
frame bytes, scratch registers and memory writes. Re-run centrally on the final tree (chk22.log, seed 222): 0 differ everywhere.

| function | core (holder) | check | core share | mutants | host ns: core / exact / generated | kept |
|---|---|---|---|---|---|---|
| sheetMgrResolve 0x115d170 | sheet_core.h (decomp_sym120): isysSearchSymbol inline as sym_core's proven lookup; declines a moved jal | nb22_sheetcheck 20 x 1 000, 0 differ (7 cyclic cases not compared) | 93-96 % | 8 caught | 7.5-8.5 / 12-15 / 18-20 per entry | yes |
| MakeStrHashValue 0x1cbdb8 | sym_core::makeHash: strcmp / strlen inline as the runtime's stubs; the clock charge after it unchanged | nb22_symcheck 20 000, 0 | 84 % | 6 | 22-25 / 318-380 / 375-397 | yes |
| SearchStrHashKey | - | (a core passed 20 000 but was 0.90x) | | | | no |
| execPointListSort 0x142da48 | pointsort_core.h: getPointDataByAreaIdx / getPointData inline with their frame and registers | nb22_sortcheck 20 000, 0 (692 360 callee runs) | 97.2 % | 9 | 4 141 / 10 679 / 8 976 | yes |
| dispSkinned 0x10f3cf0 | skinpal_core.h: the palette loop in locals, operand clamps once per row (lane-wise, idempotent); S4 / pf141 in front | nb22_skincheck 20 000, 0 | all palette loops | 11 | 526 / 717 / 724 | yes |
| CalcNodeInterp 0x10bb258 | nodeinterp_core.h: memset / SetQuaternionByAxisRotate / sin / cos inline; declines a changed jal word | nb22_nodecheck 20 000, 0 | 97.7 % | 14 | 408 / 791 / 642 (17 nodes, blend) | yes |
| AddSortObj 0x110dc20 / iosDlChainTailCurrent 0x1bfe88 | dl_core.h (decomp_dl: addSortObjSw / chainTailSw call it; D2's addSortCore deleted) | nb22_dlcheck 20 000 each, 0 | 100 % | 10 | 7.8 / 11.3 / 11.1; 4.4 / 7.4 / 4.7 | yes |
| isysAddGroupWithLinkParam / ForFirst / ForExit / ForNext / ForNextForce / InitLayoutObjMatrix | isys_core.h (decomp_isys / decomp_group; the insert and ForNext inline while the table holds the natives; GetThreadId / WaitSema / SignalSema real calls; round 6's native and D2's ForNextForce core deleted) | nb22_isyscheck 20 000 each, 0 | 100 % | 15 of 17 (2 equivalent) | 30.5 / 32.7 / 33.3; 11.2 / 14.8; 11.8 / 14.7; 2.6 / 3.8; 2.4 / 2.9; 49.8 / 50.6 | yes |
| GetCharacterClass 0x10c0a70 | leaves_core.h (dc2's slot; dc2's D1 core and decomp_chara's v0-only native deleted) | nb22_leafcheck 20 000, 0 | 100 % | 2 | 3.2 / 3.3 / 3.8 | yes |
| iosDlPushLayer / PopLayer | leaves_core.h (decomp_leaves): the frame saves, at, a2 at 64 bits; declines the printf paths | 20 000 each, 0 | 100 % realistic | 8 | 6.0 / 10.3; 4.9 / 10.0 | yes |
| iosCopyMatrix, iosFTOI4Vector, strcmp, regularizeMatAry | leaves_core.h (decomp_math, decomp_leaves, decomp_skeleton; the unproven byte loop / A9 core / D1 core deleted) | 20 000 each, 0 | 91-100 % | 6 | 4.0 / 5.3; 3.5 / 3.6 (Vita code 41 vs 106 instructions); 6.1 / 6.7; 49 / 47 | yes |
| GetMotionIntFrame / motionKeys / floatFrame / rootFloatFrame / optionNodes | motionA_core.h / motionB_core.h | 20 000, 0 (exact) | 97-100 % | 13 | 1.03-1.08x host; not faster on Vita3K | **no** (shelved) |

The exact headers' own checks (2 000 cases): nb17_motioncheck (9 functions), nb15_nodecheck, nb19_sortcheck, nb19_skincheck,
nb21_leafcheck, nb21_dlcheck, nb21_groupcheck, nb19_addcheck, nb20_forcheck, nb19_sheetcheck, nb21_physcheck, nb21_isys48check,
nb19_lightcheck, nb21_symcheck (20 000): 0 differ.

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art |
|---|---|---|---|---|---|---|---|
| nb22a | all cores incl. the motion ones | 0 / 0 | 0 of 2 321 | 0001e000 | 21 046 260 | 37 463 020 / 14 412 147 | 13, 0 differ |
| nb22b | motion cores out, the hot order's core lines | 0 / 0 | 0 of 2 321 | 0001e000 | 21 026 674 | 37 436 036 / 14 405 635 | 13, 0 differ |
| **nb22c (= ca59aef9's code)** | **+ 466 dead hot-order lines removed** | **0 / 0** | **0 of 2 321** | **0001e000** | **21 026 674 (byte-equal to nb22b's)** | **37 436 036 / 14 405 635** | **13, 0 differ** |

PS2X_VITA_RELA OFF; nb_check 0 faults (6 996 natives); co1_reach 1 287 left out / 174 must stay / 0 wrong; nb11_retire --check
251 functions, 0 paths. .text +65 278 bytes against nb21b. Console kit: nb22c.vpk md5 2009ceba135c45ccbc02e64f0ef4a4da,
nb22c.elf a35b5716f09baac277ae90842df11bd3, nb22c.eboot 5a59fca89dfc82de928b81d0da2cdee8 (baselines: nb21w.vpk
c1514e81b2ee52392a3466d9ea05915e, nb21b.vpk eeb17487a45e543634b26cf4c2eee47d).

## 4. Validation (Vita3K) and the A/B

val22.sh nb22b nb21w (240 MHz, muted, display present before each batch); I looked at every sheet (kit sheets/):

| check | run | frames | result |
|---|---|---:|---|
| boss route (mkbossn), 2 400 s | boss_nb22b_1 | 53 468 | Valus' fur, the kill (frame 9 698), the collapse, the tendrils, "Would you like to save?", "Continue game without saving?", the light, Wander lying in the shrine, the cut-scene ("Raise thy courage..."), climbing out, standing at the top to the end |
| 12 area changes, 800 s | a_nb22b_areas | 17 751 | 24 teleport lines; the forest with Agro, the plains with the wall, the cliff edge; ground drawn |
| title, 150 s | t_nb22b | 6 678 | the hawk, the cliffs, the forest, the ride, the light |
| 3 Load Game boots, 260 s | bl3_nb22b_1/2/3_1 | | OK, OK, OK at the first try (380 / 373 / 120 frames in the last 15 s); the shrine, Wander, Mono, Agro |

Every run: 0 Unhandled / x1dead / floor / crash words; heap_gate OK on all 6 (arena peaks 80.6-101.7 MB, 0 alloc fails); fcheck 0
gaps. nb22c's .text is nb22b's, so these runs stand for it.

A/B: abrun.sh's boss route (ends 2 400 frames after the kill), the two builds at the same time on the two trees; abfps.py:

| pair | A on nb22 / B on nb22b | load | kills | 1 000-3 000 mean / median (A / B) | 3 000-8 000 mean / median (A / B) |
|---|---|---|---|---|---|
| 1 | nb22b (2 400 s) / nb21w | ~5-15 | 9 698 / 9 697 | 43.56 / 33.30 vs 42.83 / 32.30 (nb22b +0.7 / +1.0) | 58.91 / 43.50 vs 55.41 / 40.20 (+3.5 / +3.3) |
| 2 | nb21w / nb22b | ~20+ | - / 8 262 | 95.16 / 55.40 vs 106.33 / 60.70 (unusable) | 104.74 / 59.60 vs 113.65 / 59.60 (unusable) |
| 3 | nb22b / nb21b | | 7 958 / 8 520 | 42.67 / 41.40 vs 43.22 / 41.20 (nb22b -0.6 / +0.2) | 59.88 / 50.20 vs 62.67 / 55.00 (-2.8 / -4.8) |
| 4 | nb21b / nb22b | | 9 578 / - | 47.12 / 43.10 vs 48.45 / 43.40 (nb22b +1.3 / +0.3) | 78.36 / 51.10 vs 80.75 / 51.20 (+2.4 / +0.1) |
| **5** | **nb21w / nb22c** | **4.9-6.9 (quiet)** | 8 910 / 13 133 | **35.65 / 35.70 vs 37.98 / 37.00 (nb22c +2.3 / +1.3)** | **45.97 / 42.00 vs 46.51 / 43.50 (+0.5 / +1.5)** |
| 6 | nb22c / nb21w | 6.9 -> 25 | 8 796 / - | 37.04 / 36.70 vs 36.23 / 35.80 (nb22c +0.8 / +0.9) | 95.08 / 60.25 vs 70.89 / 40.90 (load spike: unusable) |

Reading (Vita3K estimates): against nb21w (nb20's speed) nb22 is still ~1-2 ms slower on the approach and ~0.5-1.5 ms in the fight
in the usable pairs (NB21 measured +1.6 / +2.3-4.2); against nb21b it is level to ~2.8 ms faster in the fight. **The acceptance
"at least as fast as nb21w" is not met.**

## 5. grand_total

| part | nb21 | **nb22 (ca59aef9)** |
|---|---:|---:|
| lifted batches | 180 341 | 180 339 |
| typed_a* | 3 548 | 3 548 |
| other overrides (hand code) | 112 970 | 113 484 (+514) |
| generated bodies compiled | 113 334 (793 files) | 113 334 |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **410 207** | **410 721 (+514)** |

By file: the new headers +1 149 (isys_core 240, nodeinterp_core 198, pointsort_core 198, sheet_core 182, leaves_core 180, dl_core
104, skinpal_core 47), sym_core +71, the deleted cores -360 (decomp_group -198, decomp_dl -81, decomp_skeleton -41, dc2 / chara /
leaves -40), the hot order -346 (+14 core lines, -360 dead lines).

## 6. What is left

- The motion family (~1 ms of the fight on Vita3K): exact cores do not help; the cost is the clamped decode. Ways: prove curveEval's
  D2 core (or make it exact and fast at once), then let intFrame / motionKeys call it directly; or accept the exact cost.
  The proven intFrame / motionKeys / optionNodes cores are in the kit (shelved/, with their checks) for that day.
- The grand total: the cores could be written on typed views instead of the context to stop adding markers; or the cores
  with ~1.0x host gain (isys add 1.07x, InitLayoutObjMatrix 1.02x, regularizeMatAry 1.04x) dropped (-163) if a quiet A/B says
  they do not help on the Vita.
- Unproven cores other natives call directly: D2's chainTailCore (hot48b, transMicroCodeD3), D1's groupNextCore / nextAt
  (hot44c, w3), D2's add plan / do cores (W1's host lock); lightPass T4c (structural).
- A quiet A/B (no other rounds' Vita3K / builds beside it) to settle the per-core numbers; the P2 profile is +-30 % under load.

## 7. Leftovers

The kit keeps nb22c (vpk / elf / map / eboot), nb21w.vpk / nb21b.vpk, the runs and sheets, chk22.log, shelved/, the workers'
logs. The Vita3K trees ../vita3k-celosia-nb22 / -nb22b are deleted at the end of the round.
