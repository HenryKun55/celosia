# Round ZL1a (2026-12-15): lifted functions of the A batches out, native C++ in

Branch zl1a from nb22 (bec3f1fc). Half A of the ZL split (build/agent-scratch/zl-split.txt): decomp_liftd1_00..03, 2_00..02,
3_00..04, 4_00..04, 5_00, 5_50, 6_00..02, 6_50, 7_00 (ZL1b has liftd7_01 on). Kit: build/agent-scratch/zl1a in the worktree
(NB23's kit with the paths changed); Vita3K trees ../vita3k-celosia-zl1a / -zl1ab (muted, 240 MHz). Every host check ran under
build/agent-scratch/shared/memcap.sh (2 GB cap), every build and Vita3K run under shared/slot.sh.

## 0. Problems first

- **Small step.** 16 lifted functions of 289 in the A half are gone (5 never-run copies, 11 rewritten as native C++); 273
  (66 839 markers) are left. The grand total falls 410 721 -> 394 264 (-16 457, of which -11 203 are Phase 1's five copies).
- **Most generated natives were not kept.** tools/zl1a_native.py (the NB generator: typed views, no context) wrote 79 natives for
  the A half; 66 of them call the typed cores of earlier rounds (typed::, z2::, char122::) whose bodies the host check cannot link
  without the whole runtime, so they were left out of this round, not proven. Of the 17 the check could run, two differ
  (CalcRootFitting: a call the lifted body does not make, 151 of 1 250 cases; ResetClothDynamics: the return pc, 3 cases) and four
  have weak coverage (GetMotionOptionNodeBooleanInfoFloatFrame, GetMotionGazeDirInfo, GetMotionColSphereInfo,
  ExecCharaGeometryPostprocess: random states end on the early return, 0 of 3 mutants caught): all six dropped, their lifted bodies stay.
- **Mutant coverage is partial**: 18 of 26 sign-flip mutants caught (every native with sites catches at least one); the 8 missed
  are sites the random states do not reach or flips with no effect on the outputs (e.g. an offset into memory that is zero both ways).
- **The kit's art had gone**: vita/art_local (git-ignored) was missing in this worktree, so p1-p4 packed the text-only LiveArea
  pictures (art gate 4 of 13 differ). Copied from another worktree; p5 (same code as p4) passes 13 of 13.

## 1. Phase 1: lifted copies the release never runs (84eae3eb)

tools/zl1a_drop.py, docs/zl1a_dropped.txt: screenBlur, zFog, shadowDisp (their slots hold sotc_native's hooks, installed before
sotc_decomp::install, so the lifted copy was never put in), shadowDraw, waterRefractionBegin (s4disp's variants run instead under the
native renderer). sotc_decomp::behindHook gives none of them the lifted copy. 410 721 -> 399 518.

## 2. Phase 2: eleven natives (32d50aed)

game/overrides/zl1a_native.h (structs, globals, boundary calls), zl1a_native_00.cpp (bodies and the lift_d1::X entries the
registrations name), docs/zl1a_native.txt (per function: lifted markers, native lines, gotos, frame, calls). By file:

| file | native (lifted markers -> native lines) |
|---|---|
| decomp_liftd3_00 | depthOfField 3 487 -> 329, sceGsPutIMR 44 -> 5, iosGetASinfExact 35 -> 9, getFrameBufferSize 35 -> 1 |
| decomp_liftd3_01 | manager_sub_010B0CB0 528 -> 95, GetLayoutClassWindGeometry 127 -> 63 |
| decomp_liftd3_02 | gamecore_sub_013DCB80 179 -> 173 |
| decomp_liftd4_00 | bgDraw 372 -> 27 |
| decomp_liftd4_02 | GetQuaternionFromDir 248 -> 86 |
| decomp_liftd5_00 | iosRotMatrixFromDirection 86 -> 39 |
| decomp_liftd5_50 | ParentLayoutObj 261 -> 31 |

Proof: tools/zl1a_check.py builds the lifted body (from the base commit) and the native for the host, runs both from the same random
state in a forked child (alarm, RZ+FZ float mode both sides), every callee through one recording stub (target, ra, the inputs it
reads, hashed outputs), and compares the call log, pc, outputs and all 32 MB but the dead stack. 2 000 cases each: 21 562 same,
0 differ, 438 timeouts (depthOfField's long loops, all in the lifted side), 0 crashes. Mutants: 18 of 26 caught.

## 3. Builds and gates

p4 (commit 32d50aed's tree; p5 = p4's code repacked with the art_local pictures): 0 errors, 0 overlap, 0 sp-based NEON
(of 2 321 with an alignment hint), room 0x1e000, PS2X_VITA_RELA OFF; art 13 of 13 byte-equal to install-gp1 (p5); nb_check 0
faults (6 996 natives), co1_reach 1 287 left out / 174 must stay / 0 wrong, nb11_retire --check 251 functions, 0 paths left.

## 4. Vita3K and A/B

Vita3K 240 MHz, muted (valzl1a.sh p5): the boss route through the kill (boss dead at frame 8 670), the death cinematic to the
shrine (2 400 s), title (150 s), 12 area changes (800 s), 3 Load Game boots (OK, 0 stalls, 0 jumps): 0 Unhandled, 0 x1dead, 0
Vita3K crashes; heap_gate OK (0 alloc fails), fcheck 0 gaps. Sheets (looked at, all normal: kill, cinematic, shrine, plains with
Agro, title intro, Load Game at the shrine): kit sheets/boss_p5_1_a.png, t_p5.png, a_p5_areas.png, bl3_p5.png.

A/B against nb22c (abrun.sh boss route, frame time mean / median in ms by window):

| window | pair 1 p5 | pair 1 nb22c | pair 2 p5 | pair 2 nb22c |
|---|---|---|---|---|
| approach 1 500-4 500 | 31.9 / 31.7 | 32.0 / 31.7 | 32.1 / 31.8 | 32.0 / 31.7 |
| fight 5 500-6 500 | 84.4 / 53.8 (host load 82) | 48.2 / 41.4 | 47.3 / 47.2 | 58.9 / 51.1 |
| fight 6 500-7 500 | 110.7 / 58.6 (host load 82) | 41.2 / 40.6 | 49.9 / 49.9 | 54.8 / 50.9 |

Pair 1's p5 fight ran beside another job (host load up to 82) and is not usable; pair 2 (trees swapped, load guard 6) is level on
the approach and not slower in the fight. Vita3K estimates only: the eleven natives are not in the hottest paths.

## 5. What is left in the A half

273 lifted functions, 66 839 markers. Largest: decomp_liftd6_00 (17 132), 6_01 (14 359), 3_01 (11 008), 3_00 (8 893 incl. what is
left), 4_01 (5 838), 7_00 (5 428), 4_04 (5 255), 5_00 (4 600). Next: give zl1a_check.py the typed cores (link
decomp_char122 / typed_a9 / z2 objects into the host check) so the 66 generated natives that call them can be proven; fix
CalcRootFitting's extra call and ResetClothDynamics' return in the generator.
