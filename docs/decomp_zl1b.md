# Round ZL1b (2026-12-15): the B half of the lifted batches as NB natives

Branch zl1b from NB22's docs commit (bec3f1fc). The other half (the A files of build/agent-scratch/zl-split.txt) is round
ZL1a's; this round edits only the B files (decomp_liftd7_01 ... 7_11, 7_90, 8_00-02, 9_00, 9_90, 10_00, 11_00, 12_00, 12_01,
13_00, 14_00, 15_00, 16_00, 17_00, 18_00, 20_00) and adds new files. Kit: build/agent-scratch/zl1b in the zl1b worktree (the
nb23 kit with its paths rewritten at the same length; the vita build dir copied the same way). Vita3K trees
../vita3k-celosia-zl1b / -zl1bb (setup.sh: muted, 240 MHz). Every host check ran under build/agent-scratch/shared/memcap.sh
(2 GB), every build and Vita3K run through shared/slot.sh.

## 0. Problems first

- **Slower in the fight (~1.4-3 ms game time per frame, Vita3K estimate; section 4).** Likely cause: the natives were generated with nb_decomp.py --only, so every callee outside the 38 (charrootdyn_*, CompletePlaneD, GetCharacterClass, ... most of them NB natives already) is called through a slot: the running thread's register file and PS2Runtime::callGuest (table lookup, checkpoint, the callee's Entry unpacking the registers again). The lifted copies called the same callees with PS2_CALL_GUEST_KNOWN / PS2_CALL_GUEST_DIRECT and N4 fast paths (typed, no table). nb_decomp writes native-to-native calls directly (kind nb) only for functions in its own set, so the fix is a whole NB apply that includes these functions (nb_reapply.py / nb_decomp.py --co --write over every native), not an --only batch. That rewrites the shared nb_native_* / nb_structs.h files, which round ZL1a may be regenerating too, so this round did not do it. The fight functions (pendulum, edgepoint, edgexz, parentpointxzfit, character_ikcolsearch, swim) are the candidates to revert if speed must win before that apply.

- **The proof is not bit-exact on floats.** The natives compute in plain host floats (NB's fin()) where the lifted bodies use
  the PS2 FPU helpers: 109 float words of 29 211 calls differ in batch 1 (max relative 1.19e-07, one ulp) and 496 of 10 529 in
  batch 2 (max relative 7.19e-07, a few ulps, in the VU0 functions' sums). Within nb_unittest's float tolerance, which every NB
  round used; it is not the "bit-exact" the brief asked for.
- **The mutant check catches only part of the mutants.** 56 mutants (a store moved by 4 bytes, or a condition negated, one per
  function): 32 caught, 5 stopped (the generated body or the mutant ran past the time limit), **19 not caught**. The missed
  ones sit in paths the synthetic calls do not reach (example: pendulum's frame slot fr+832 is read only on the collision
  path at the getCollisionDB call). The functions with a missed mutant are proven only on the paths the random arguments
  reach: AddCharacterClassOptionNodeSubGeometry, manager_sub_010D8340 (stopped), edgexz, edgepoint, parentpointxzfit,
  pendulum, swim, gamecore_sub_01371108, gamecore_sub_01371AC0, nico_ResetPlayerHorseRidingControl, manager_sub_010AFDC0,
  manager_sub_010EA718, manager_sub_010E4590, SCRFuncHorseEscapeFromBossMain, gamecore_sub_013FC450. No recorded calls
  exist (nb_unittest --rec needs a debug build's nb1rec.bin; none is on disk): a recording run is the next step for these.
- **The reference is the generated function, not the lifted text.** nb_unittest runs the native against the recompiler's body
  of the same address (what the lifted copy was made from, instruction for instruction). The lifted copies are deleted.
- **4 + 1 functions stopped in the generated body** during the 1 000-call runs (time limit; the native side ran): batch 1:
  manager_sub_01160F88 after 205 calls, gamecore_sub_0134B6F8 after 73, dischargeMain after 9, manager_sub_010D8340 after 924; batch 2:
  manager_sub_010EA718 after 529. Their calls up to the stop compared equal.
- **Only 38 of the B half's ~126 remaining lifted functions are converted.** What is left and why: section 5.

## 1. What was done

| step | commit | what | grand total |
|---|---|---|---:|
| 1 | 89dd7b16 | 32 lifted functions as NB natives (nb_zl1b.h / nb_zl1b_00.cpp / nb_zl1b_bound.cpp, namespace nb::zl1b), their lifted bodies deleted, 12 generated bodies to runner_native.txt; nb_unittest.py --read | 410 721 -> 373 012 |
| 2 | 1880bdd4 | 82 N4 native entries nothing calls any more deleted (tools/zl1_deadn4.py) | 373 012 -> 370 989 |
| 3 | 2fea9978 | nb_ssa.py writes VU0 functions with an indirect call; 6 more natives (nb_zl1b2*, namespace nb::zl1b2); 5 more dead N4 entries | 370 989 -> 361 721 |
| fix | af0de4a0 | nb_zl1b*.h leave slot::reg / freg / dyn to the NB apply's declarations (Vita link error) | 361 721 |

Grand total checked with tools/grand_total.py --rev on each commit: **410 721 -> 361 721 (-49 000, -11.9 %)**.

Converted per file (markers of the lifted body):

| file | functions |
|---|---|
| decomp_liftd7_01 | set_nowloadingflag |
| decomp_liftd7_02 | spriteDrawSprite, manager_sub_010D8340, spriteDrawSpriteUV2, spriteDrawSpriteST2, AddCharacterClassOptionNodeSubGeometry, manager_sub_010B03B0, texTransRequestMulti, spriteCreateObject |
| decomp_liftd7_03 | edgepoint, xzfit, manager_sub_010EA718 |
| decomp_liftd7_05 | manager_sub_01160F88 |
| decomp_liftd7_07 | character_ikcolsearch, nico_resetHorseRidingStatusForHorse |
| decomp_liftd7_08 | gamecore_sub_013F6B20, gamecore_sub_013DC5F8 |
| decomp_liftd8_00 | swim, manager_sub_010B1168, manager_sub_010AFDC0, glVertex3f |
| decomp_liftd8_01 | gamecore_sub_0134B6F8 |
| decomp_liftd9_00 | nico_ResetPlayerHorseRidingControl, gamecore_sub_013FC450 |
| decomp_liftd11_00 | glVertex2f, glBegin |
| decomp_liftd12_00 | dischargeMain, manager_sub_010B09A0, SCRFuncHorseEscapeFromBossMain |
| decomp_liftd13_00 | gamecore_sub_01371108, gamecore_sub_01371AC0 |
| decomp_liftd14_00 | pendulum, parentpointxzfit, manager_sub_010AF7C0, manager_sub_010E4590, manager_sub_010E9578, SCRFuncHorseBossCircumferenceMain |
| decomp_liftd15_00 | edgexz |

Plus 87 dead `*_n4` entries across the B files (steps 2-3).

## 2. Tools

- **tools/zl1_integrate.py <scratch tree> <tag>**: takes an nb_decomp.py --write of a chosen set (run on a scratch copy of the
  tree) into the real tree as nb_<tag>.h / nb_<tag>_bound.cpp / nb_<tag>_NN.cpp inside namespace nb::<tag> (each inner namespace
  `using namespace ::nb::X;`, so the NB apply's structs, globals and slots are found and nothing collides), rows into
  docs/nb1_native.txt / nb1_outs.txt, deletes the lifted definitions (registrations stay: the native's entry takes them),
  moves the generated symbols to game/runner_native.txt. Idempotent.
- **tools/zl1_deadn4.py <batch files>**: deletes `static inline X_n4` entries whose name occurs once in their file.
- **tools/nb_unittest.py --read**: compare only the results some direct caller reads (nb_abi's reads), so a scratch f0 no
  caller reads is not a difference.
- **tools/nb_ssa.py**: a VU0 function with an indirect call (refused since NB6) is written as call() writes one with a callee
  nb_abi does not know: every held lane to the register file before the jalr, every lane read back after it. NB6_VUIO=0 keeps
  the refusal.

## 3. Proof

- Batch 1 (32 functions, ut4: 1 000 synthetic calls each, --read): 29 211 calls compared (3 422 on hardware or unaligned
  addresses left out), **0 bad**, 4 stopped in the generated body, 109 float words differ (max rel 1.19e-07).
- Batch 2 (6 functions, ut6: 2 000 each): 10 529 calls, **0 bad**, 1 stopped, 496 float words differ (max rel 7.19e-07).
- Left out of the sets after the test: functions with differences a caller reads or with no compared call
  (manager_sub_010AF938, GetCrossPositionPlaneLine, UpdateGlobalLightDistant, ptclmanEnd, gamecore_sub_014033F0),
  AddCharacterClassSubGeometriesOfMatrix (the native hung), GetCharacterClassMotionTop/FrontDirection (2 calls compared),
  memoryCardSaveScript / spriteweaponsight (out-parameter type the generator gets wrong: did not compile), and batch 2's
  candidates with 0 compared calls (charrootdyn_HslidecollisionCB, charrootdyn_parentpointxzfitstab,
  motrootdyn_startxzfit_from_xz, updateVolumeShapePQSGeo, manager_sub_0110BEB0, ClipCollisionDirectCallBackDoubleSide,
  gamecore_sub_013B9EE8).
- Mutants: section 0.

## 4. Checks

- nb_check: 0 faults (7 034 natives); co1_reach: 1 261 left out, 174 must stay, 0 wrong; nb11_retire --check: 251
  functions, 0 paths.
- zl1bb (af0de4a0): 0 errors, 0 overlap, 0 sp-based NEON (of 2 322 hinted), room 822f1be0 0001e000, PS2X_VITA_RELA OFF.
  zl1bb was built without the git-ignored art_local (4 LiveArea pictures differed); zl1bc is the same tree with art_local:
  **art 13 of 13 byte-equal to install-gp1**, eboot.bin byte-equal to zl1bb's (md5 2800b368...), so zl1bb's Vita3K runs stand for it.
- Vita3K (zl1bb, 240 MHz, muted): the boss route through the kill (frame 8 498), the death cinematic to the shrine (last frame 61 114, t=2 405 s), title (8 538 frames), 12 area changes (19 245 frames), 3 Load Game boots (HOSTLOAD OK, 0 hangs); 0 Unhandled / x1dead / floor / Vita3K crash in every run; heap_gate OK (0 alloc fails), fcheck 0 gaps. Sheets (looked at): build/agent-scratch/zl1b-kit/sheets (boss: fight, kill, white-out, shrine; title cinematic; areas with Agro; the save loaded at the shrine).
- A/B against nb22c: four pairs, both builds at the same time, each in its own tree. Pair 1 (load 47-62) and pair 4 (load median 16-31, peaks 107): nb22c's route desynced (no kill), unusable for the fight. Pair 3: the zl1bb side never got a shared slot (watchdog), no data. Usable: pair 2 (trees swapped, load 6-10, both killed the boss) and the approach of pair 4. Approach (frames 1 000-4 000): level (pair 2: 32.18 vs 31.99 ms mean, medians 31.9 / 31.7; pair 4: 34.80 vs 34.94). Fight (frames 4 000-7 500, similar draws): **zl1bb slower**: pair 2 42.21 vs 40.29 ms mean (game side +1.4 ms, median 46.0 vs 40.5), pair 4 56.33 vs 53.06 (game side +3.3 ms, under load). Frames 7 500-9 500 differ in scene (draws 874 vs 1 041), not compared. Vita3K estimates; **the acceptance "not slower than nb22c" is NOT met in the fight**.

## 5. What is left in the B half

- The FALLBACK copies in 7_90 / 9_90 (~5.6k markers; the hand code calls recompiled() on them, e.g. decomp_collision's
  directDoubleSide).
- gamecore_sub_01421A68 (2 245: results in s0-s7), manager_sub_0109C610 (1 687: a branch into another function), callee-X,
  hardware / scratchpad addresses, irreducible control flow.
- The VU0 + indirect-call functions the test could not reach (0 calls compared: section 3) and the two with the out-parameter
  type bug.
- A recording run (nb_unittest --rec) to prove the paths random calls miss.
