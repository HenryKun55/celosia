# Round ZL2 (2026-12-15): ZL1a and ZL1b on one branch, the whole NB apply, recorded proof, bit-exact floats

Branch zl2 from NB23 (8dd1028d) with zl1a and zl1b merged in. Kit: build/agent-scratch/zl2k in the zl2 worktree (NB24's kit with
its paths rewritten); Vita3K trees ../vita3k-celosia-zl2 / -zl2b (muted, 240 MHz). Every host check, recording and script ran under
build/agent-scratch/shared/memcap.sh (2 GB, never raised), every build and Vita3K run through shared/slot.sh (nice 20, -j4).

## 0. Problems first

- **Grand total: 361 698, under the target 361 721 by 23 markers only, and above the merge's 344 689.** Proving ZL1b's natives
  made 15 of its 38 fall back to their lifted copies (put back from nb23 with the N4 entries they call): that costs more markers
  than the A half's 46 new natives save. Section 3.
- **38 of the 107 functions fell back** (34 whose mutant no recorded or synthetic call caught, 4 that differ from the generated
  body on synthetic calls). Among them the fight functions pendulum, parentpointxzfit, character_ikcolsearch: they run their
  lifted copies again, as in nb23.
- **32 of the 107 functions are not reached on the recorded boss route** (sceGs*, the ios matrix stack's unused entries, the horse
  scripts...). Those kept are proven on synthetic calls only; all of them are straight-line bodies or had their mutant caught.
- **Speed not measured: A/B pending - host loaded** (no usable pair; section 5).

## 1. Commits

| commit | what | grand total |
|---|---|---:|
| 44a149cf | merge zl1a onto nb23 (conflict: docs/rounds.json only; both rows kept) | |
| 507e0d2a | merge zl1b onto zl2 (conflict: docs/rounds.json only; both rows kept) | 344 689 |
| 7bd9194f | tools: nb_decomp.py ZL2_ADD / ZL2_EXACT, nb_unittest.py NBUT_EXACT=1 and per-function FDIFF, nb_recorder.cpp NB1_REC_N / NB1_REC_FRAMES | |
| e82a330d | nb_rt.h padd / psub (the PS2 FPU adder's alignment), fdiv: a divisor with a zero exponent is zero | |
| 73f560b8 | the whole NB apply with 69 of the 107 functions as natives; 38 fall back; ZL1b's nb_zl1b* files deleted | 361 698 |
| (docs) | this file, rounds.json row | 361 698 |

## 2. The apply (goal 2: ZL1b's natives call the other natives directly)

ZL1b's natives were an nb_decomp --only batch: every callee outside the 38 went through a slot (callGuest). tools/nb_reapply.py --co
(the M8 / M10 / NB14-NB18 procedure, in a throwaway plain directory .claude/worktrees/zl2t: rev's tree, m5 69455557's game/ and docs/
over it, NB knobs off) with a new knob ZL2_ADD (files of addresses added to the candidates) writes them with the rest of the natives,
so native-to-native calls are direct (kind nb). Control run first (no adds): identical to nb23 but for CheckLegalCollisionGP, which
NB20's partclock_exact.h text keeps as a hand slot; freed in the throwaway only (zl2k/zl2_free.txt), then 68 generated files equal,
2 reason-only doc lines differ.

The 107 candidates: ZL1b's 38, and 69 A-half functions of ZL1a's list (zl2k/zl2_add_a.txt: functions whose hostslot reason is a
site list, not "reads registers after a call"). Final: 7 065 natives, nb_check 0 faults, co1_reach 0 wrong, nb11_retire --check 0
paths. ZL1a's own natives (zl1a_native_00.cpp) called five functions that are natives now through nb_bound's slot:: wrappers, which
the apply no longer writes; they use ZL1a's zslot wrappers (same slot call).

## 3. Proof (goal 3)

**Recording.** tools/nb_recorder.cpp in a debug build of the same tree (zl2r), the boss route (in_bossn2), dumps at game frames 2 000,
5 600, 6 400, 7 400 (NB1_REC_FRAMES=1; the light counter the recorder used is not one of these functions), 40 calls per function and
phase (NB1_REC_N), the 107 targets only: 12 193 records, 75 of the 107 functions reached (zl2k/reccount.txt).

**Replay.** tools/nb_unittest.py --read --rec (the recorded calls on the recorded RAM) plus 2 000 synthetic calls each, NBUT_EXACT=1.
Final set: 69 functions, 37 224 calls (6 937 recorded), **0 differ, every float word bit-equal**. 16 runs stop at the time limit (a
loaded host) or in the generated body on random arguments; their calls up to the stop are equal.

**Mutants.** tools/zl2_mutants.py (new): one mutant per function (first `if` negated, else an offset +4, else a float literal x2), in
a scratch copy (.claude/worktrees/zl2m), the same recorded + synthetic calls, exact. Run m1 on the 103 functions left after the 4
differing ones: 84 mutants, 47 caught, 21 stopped (3 of them in the native: the mutant faulted or hung, counted caught), 16 missed, 19
functions without a mutant site (straight-line or empty bodies: every call runs all of it). Run m2 on the 16 missed with 6 000
synthetic calls each: none caught. The functions whose mutant was missed, or stopped in the generated body before any difference,
fall back.

| group | functions | natives kept | of them mutant caught | straight-line, no site | fell back: mutant not caught | fell back: differ |
|---|---:|---:|---:|---:|---:|---:|
| ZL1b (B half) | 38 | 23 | 20 | 3 | 14 | 1 |
| A half (ZL1a's list) | 69 | 46 | 30 | 16 | 20 | 3 |
| total | 107 | 69 | 50 | 19 | 34 | 4 |

Fell back, mutant not caught: ZL1b: manager_sub_010AFDC0, manager_sub_010B03B0, manager_sub_010B09A0, manager_sub_010B1168,
manager_sub_010D8340, manager_sub_010E4590, parentpointxzfit, pendulum, manager_sub_010EA718, gamecore_sub_0134B6F8,
character_ikcolsearch, dischargeMain, SCRFuncHorseEscapeFromBossMain, gamecore_sub_013FC450. A: DecodeSection,
RelocateElfInfoHeader, sceVif1PkAddGsData, sceGsSetDefTexEnv, iosApplyRotMatrix, MultiCurrentQuaternion, DivQuaternion, iosGetACos,
iosGsResetCRTC, __ieee754_fmodf, InitCharacterObj, GetCharacterClassOptionNodeLocalQuaternionPos, manager_sub_010C6D30,
manager_sub_010C6EE8, manager_sub_010D1100, updateParticleGeo, manager_sub_01105938, iosRotMatrixAxis, gamecore_sub_013D89A8,
nico_gazeHeadIK4.

Fell back, differ (synthetic calls only; the recorded calls were equal): kernel_sub_001BA690 (a sign bit), iosGetScaleInverseVector
(a divisor of exponent 255: the generated body divides by Inf / NaN and clamps to -FLT_MAX, the native's fin() reads it as FLT_MAX
and gives -0), MVHIST_Update, manager_sub_01160F88 (one ulp at FLT_MAX). ZL1a's CalcRootFitting and ResetClothDynamics were already
dropped by ZL1a.

ZL1b deleted the lifted copies of its natives, so its 15 fallen-back functions got them back from nb23 (8dd1028d), with the 8 N4
entries they call (zl2k/restore_lifted.py); manager_sub_01160F88's copy called a typed body that is gone and calls the native
UpdateAnimationClassPastSimpleInfo instead.

## 4. Exactness (goal 4)

ZL1b's 1-6 ulp float differences came from two things:

- **The PS2 FPU adder's alignment.** When the magnitudes subtract (add of opposite signs, sub of equal signs) the PS2 keeps of the
  smaller operand only the bits down to half a unit of the larger one's last place (ps2FpuAlignOperandsRef), then truncates.
  nb_rt.h padd / psub do the same (the same masks; when the magnitudes add the alignment changes nothing in round toward zero, round
  29's proof); nb_decomp.py writes FPU add / sub through them for the functions ZL2_EXACT names (the 107 and two callees,
  manager_sub_010ADA10 and GetMotionColSphereInfoIntFrame, whose subs / adds GetMotionColSphereInfo's recorded calls showed one ulp
  off). Plain mul, div (nearest, as before) and the VU0 macro ops were already exact.
- **fdiv's zero test.** ps2FpuDivide takes a divisor with a zero exponent (a denormal too) as zero; nb_rt.h tested b == 0.0f.

Result: 0 float words differ on the final set (NBUT_EXACT=1: every word bit-equal), against 605 in ZL1b's runs. Nothing kept is
inexact; the 4 functions that differ on synthetic inputs fell back (section 3) rather than being made exact.

## 5. Checks

Build zl2d (the committed tree 73f560b8):

- Gates: 0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 310), room 0001e000, PS2X_VITA_RELA OFF; art 13 of 13
  byte-equal to install-gp1.
- Repo: nb_check 0 faults (7 065 natives), co1_reach 0 wrong, nb11_retire --check 0 paths.
- Vita3K (240 MHz, muted, own trees): the boss route through the kill (frame 8 634), the death cinematic, to the shrine (frame
  40 408); title (frame 8 418); 12 area changes (24 teleports); 3 Load Game boots (all OK). 0 Unhandled, 0 x1dead in every run;
  heap_gate OK in all 6, fcheck 0 gaps. Sheets looked at: zl2k/sheets/boss_zl2d_1.png, t_zl2d.png, a_zl2d_areas.png, bl3_zl2d.png
  (kit copies in build/agent-scratch/zl2-kit).

A/B against nb23c (Vita3K 240 MHz, muted, the boss route, one Vita3K at a time, pairs in alternating order and trees, a run only
when the host's 1-minute load is below 10, a pair unusable when a run saw 10 or more):

**A/B: pending - host loaded.** Other projects kept the host's load at 20-170 for the whole window (19:17-23:04); no pair was
usable:

| pair | run | verdict | max load | approach 1 000-3 000 mean / median ms | fight 3 000-8 000 mean / median ms |
|---|---|---|---:|---:|---:|
| 1 | ab_zl2d_1 | Game Over at 8 580 (route desynced under load) | 117 | 57.3 / 34.2 | 203.2 / 47.3 |
| 1 | ab_nb23c_1 | skipped (load 13.9 after the first run) | | | |
| 2 | ab_nb23c_2 | kill at 10 871 | 58 | 32.4 / 32.1 | 41.5 / 38.6 |
| 2 | ab_zl2d_2 | no kill (load 171) | 171 | | |
| 3, 4 | | skipped: load 74 and more | | | |

These numbers are not a comparison (unequal, heavy load). For reference only, the validation boss run of zl2d (max load 109):
approach 34.0 / 32.5, fight 47.3 / 48.9. A consolidated quiet-window A/B against nb23c is left to the coordinator. What should
help: ZL1b's 23 kept natives now call other natives directly; the fight's pendulum / parentpointxzfit / character_ikcolsearch
run their nb23 lifted copies again.

## 6. Tools

- tools/nb_decomp.py: ZL2_ADD, ZL2_EXACT.
- tools/nb_unittest.py: NBUT_EXACT=1 (bit-equal floats), per-function FDIFF lines.
- tools/nb_recorder.cpp: NB1_REC_N (calls per function and phase), NB1_REC_FRAMES=1 (dumps at game frames).
- tools/zl2_mutants.py: the mutant check above (nb_inline.h mutants share a batch).
