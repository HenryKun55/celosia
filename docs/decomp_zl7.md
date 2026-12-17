# Round ZL7 (2026-12-17): the VU0 refusal class opened, the GAMEUTIL mid entry fixed, _strtod_r walked further; few proofs closed

Branch zl7 from zl6 (1fc89032). Grand total (tools/grand_total.py --rev HEAD) **348 719 -> 347 456** (-1 263; ZL6 -475). Natives 7 110 -> 7 112: DEBUG_disp_cylinder_object, DEBUG_disp_sphere_object,
DEBUG_disp_box_object new (VU0 class); manager_sub_01084978 back to lifted (the GAMEUTIL mid entry).

## 0. Problems first

- **The VU0 class opens in the tool, but almost nothing proves.** With ZL7_VU0 / ZL7_VUX the decompiler converts 45 VU0
  functions (apply t5: 282 343 in the grand total, -66 376). The harness then finds, on synthetic calls: 8 that differ, 14 that
  cannot be run far enough (signal 11 in the generated body, every call slow or ending at a call with no body, or under 20 000
  calls), and of the 23 with 0 bad in >= 20 000 calls only 3 with every branch condition walked (the DEBUG_disp_* trio). The others
  branch on values their callees return (get_cur_camera_target, ClipCollisionDirect, GetCollisionEdgePointerOtherSideDBData ...),
  which on the ELF image are always the same: 73 of their 472 branch conditions walked. They stay lifted (docs/zl7_skip.txt, each
  with its reason). The large grand-total drop of t5 is therefore mostly NOT kept.
- **_strtod_r stays lifted**: 141 of 157 conditions walked (zl6: 133), 5 more proven one-way, 11 still unwalked (section 3).
- **Two harness faults found and fixed** (they hid results): zl2_mutants counted caught mutants as missed (nb_unittest.py prints only
  the last 5 000 characters of the harness's stdout, and NOBODY / SLOW lines pushed the BAD lines out), and NBUT_STRFILE split every
  text longer than 511 bytes into pieces.
- The Mac restarted at 10:11 (all runs lost: q3 / q4 / m1, rerun). At 12:35 the coordinator capped ZL rounds at 2 ut processes
  (host load ~48): harness runs went to 2 jobs and one at a time; two short probes had run outside a slot before that (1 job, 60 s).

## 1. The decompiler knobs (all off = zl6's apply byte for byte: apply k1 vs zl6, tools/zl_cmpgen.sh 77 same / 0 differ)

- **ZL7_VU0** (tools/nb_decomp.py): indirect calls no longer refuse a VU0 function.
- **ZL7_VUX** (docs/zl7_vux.txt) + game/overrides/nb_vx.h: VU0 lane arithmetic as the recompiled code does it (nb::vx add / sub /
  mul / max / min / abs / div / sqrt / rsqrt / itof / ftoi); tools/zl7_vutest.cpp proves each helper bit-exact against the
  recompiler's macros.
- **ZL7_FREEZE / ZL7_NEW** (docs/zl7_freeze.txt, docs/zl7_new.txt): zl6's 7 110 natives are kept byte for byte; only ZL7_NEW's
  functions are new text.
- **ZL7_LT0** (default 1, only in ZL7_NEW's functions): bltz / bgez / blez / bgtz of a 64-bit value test its low word, as the
  recompiled text does (RC_S32); slti / slt stay 64-bit compares.
- **ZL7_MIDADD**: manager_sub_01084978 goes back to lifted: GAMEUTIL_set_param_*_interp_ratio_cntrl jumps to 0x10849C0 inside it
  (zl6's latent badEntry risk, section 0 of decomp_zl6.md). The typed hand files (typed_a1.inc, z2_native.inc) get its typed body
  back; its lifted section returns to decomp_liftd2_00.cpp.

## 2. The harness (tools/nb_unittest.py) and the mutants (tools/zl2_mutants.py)

New switches (off by default: old runs repeat):
- **NBUT_DYN=1**: PS2_CALL_GUEST_KNOWN runs the table's body for a jal word's target (utFind), as the runtime does; the unlinked
  import placeholder 0x1b7b60 is modelled as an ABI function (v0 / f0 from a0 / f12, memory kept).
- **NBUT_PHMEM=1**: the placeholder model also reads 64 bytes behind each pointer-looking a0..a3 (what a function hands the linked
  function, e.g. a matrix on its stack, becomes visible in v0 / f0).
- **NBUT_FROZEN=<file>**: zl6's natives answer the generated side's direct calls (as the game's table does), only those in the
  tested functions' direct-call closure, each run over the calling side's memory; slot:: calls of frozen functions go through utFind.
- **NBUT_GLOBALS=1**: the scalar globals each tested native names (g::i32_XXXXXXXX ...) get, in half the synthetic calls, 0 / 1 /
  2-3 / -1 / a small number / a float / an image word; both sides alike.
- **NOBODY**: a call to an address with no body abandons that synthetic call (counted apart, not compared) instead of the run.
- **Soft deadline**: the synthetic loop ends 10 % before the alarm, so the children write their coverage.
- **NBUT_STRPTR / NBUT_STRPOOL / NBUT_STRFILE / NBUT_STRREG**: strtod's endptr (null one call in 8), newlib's reent with Bigint free
  lists (k 0..9, 16 blocks each), texts of a file (whole lines, up to 1 023 bytes), the string's register.
- NBUT_WIDE is not used for game functions: the MIPS64 ABI sign-extends int arguments (it is for 64-bit library routines).
- The harness runs round toward zero with denormals flushed, as the game's threads do (nb_unittest.py fpmode()).
- zl2_mutants: **ZL7_MUTVX=k** (the k-th nb::vx op swapped: add <-> sub, mul -> add, max <-> min, abs -> operand, div -> mul,
  sqrt -> abs, rsqrt -> div, itof / ftoi scale x2); reads each batch's whole ut.log (batchNN.ut.log kept).

## 3. _strtod_r

Runs (NBUT_EXACT=1, NBUT_STR=2, NBUT_STRREG=5, NBUT_STRPTR=4,6, NBUT_STRPOOL=1, NBUT_CALLMS=3000, NBUT_FROZEN):
q3 (strtod_texts.txt, seed 83): 59 658 compared, 0 left out, 0 bad (342 slow); q5 (tools/zlkit/strtod_hard.py texts, seed 85):
40 000, 0 bad; q6 (tools/zlkit/strtod_edge.py, seed 86): 40 000, 0 bad. **141 of 157 branch conditions walked** (q5 + q6).

Proven one-way (nb_native_04.cpp lines as in HEAD):
- 7430 `default`: the switch's cases cover every value its index can take.
- 7734 `fr + 32 >= 0` always true: it holds y, the first <= 9 digits: <= 999 999 999 < 2^31.
- 7740 `(int32_t)w2 < 0` never: z, digits 10..16, < 10^7.
- 7821 `n49 != 0` always true: n48 = e1 & ~15 >= 16 there, so n49 = n48 >> 4 >= 1.
- 7915 `n66 > 0` always true: n66 = bb2 - i with i = min(bb2, bd2, bs2) <= bs2 = n58 >= 0 and bb2 = bs2 + j; j = 54 - bbbits >= 1
  (bbbits <= 53), or j = bbe + 1075 >= 1 for a subnormal (bbe >= -1074; rv = 0 leaves before the loop). So n66 >= j >= 1.

Not walked (11): 7956, 7967, 7969, 7975, 7984, 7987, 8017 (mantissa), 8032, 8073, 8093, 8101. Every one needs dsign = 0 (the
approximation above the decimal value) in Gay's correction loop, with i > 0 or at a power of two / the smallest subnormal. In the
game's mode (round toward zero, flush to zero) the first approximation is never above the value: the ELF's tens[0..22] are exact
and every bigtens / tinytens entry is at or below its power of ten (-0.15 .. -0.85 ulp, read from the ELF), every product /
quotient rounds down, and digits past the 16th are cut; dsign = 0 arises only after correction steps (288 times in q5, all with a
non-zero mantissa). Not proven impossible, so _strtod_r, atof, strtod, strtodf stay lifted.

## 4. The VU0 functions

Runs on t5 (NBUT_DYN, NBUT_FROZEN, NBUT_CALLMS=3000): q4 (45 functions, 25 000 calls, seed 84), q7 (the 23 with 0 bad, +
NBUT_GLOBALS, seed 87), q8 (the three below, + NBUT_PHMEM, seed 88).

| result | functions |
|---|---|
| **native (proven)** | DEBUG_disp_cylinder_object, DEBUG_disp_sphere_object, DEBUG_disp_box_object |
| differ | manager_sub_010D1100 (11), charrootdyn_HslidecollisionCB (5), updateVolumeShapePQSGeo (11), manager_sub_0110BEB0 (274), ClipCollisionDirectCallBackObjAryDoubleSide (27), gamecore_sub_013D79A8 (1), Kite_GetPassageWork (3), gamecore_sub_014307E8 (17) |
| can't be run far enough | InitCharacterObj, getAverageNormal, charrootdyn_parentpointxzfitstab, motrootdyn_startxzfit_from_xz, gamecore_sub_013D71F8 (signal 11 in the generated body); st_opflow, nico_pendulumtest (every call slow); memoryCardSaveScript, gamecore_sub_013B9EE8 (every call reaches a call with no body); updateParticleGeo, manager_sub_01105938, manager_sub_0112A690, gamecore_sub_01386770, spriteweaponsight (under 20 000 fully compared) |
| 0 bad, branches unwalked | the other 20 (73 of 472 conditions walked in q7 with NBUT_GLOBALS; manager_sub_010EA718 and DebugDispCollisionFinder also stop in q7) |

Every one of the 42 is in docs/zl7_skip.txt with its numbers; zl7_new.txt / zl7_vux.txt hold the three.

The three DEBUG_disp_* natives (nb_native_09.cpp, text identical in t5 and f1: zl_fncmp 0 differ):
- **Calls** (NBUT_EXACT=1, q8, NBUT_GLOBALS + NBUT_PHMEM, seed 88): 25 000 each; 23 633 / 23 655 / 23 603 fully compared (the rest on
  hardware or unaligned addresses), 0 slow, **0 bad**, 0 float words differ. Earlier runs on t5: q1, q4 (25 000), q7 (25 000), 0 bad.
- **Branches**: cylinder 4 of 4, sphere 1 of 1 (both on a global, g::i32_01185d04 / g::i32_01185d00: walked only with NBUT_GLOBALS),
  box straight-line.
- **Mutants** (3 000 calls, 600 s each): ZL7_MUTVX k = 0 (3 of 3 caught), k = 40 (3 of 3), the classic rule (if negated / +4 -> +8:
  3 of 3); k = 10 caught box's and missed cylinder's / sphere's: there op 10 is `vx::add(x, vx::mul(0.0f, 0.0f))`, add -> sub is x - 0
  = x (equivalent but for x = -0); replaced by k = 12 (`vx::add(x10, vx::mul(x13, x6))`): 2 of 2 caught.
- These three draw a debug shape: their only effect is a matrix on their stack handed to a linked function (the placeholder
  0x1b7b60). Without NBUT_PHMEM nothing they compute is compared (the stack below sp is dead to the harness, callers do not read their
  f0): the first mutant run missed 17 of 20 for that reason.

## 5. Checks, builds, Vita3K

Apply f1 (the final one: docs/zl7_skip.txt, zl7_new / zl7_vux = the three): zl_fncmp zl6 (1fc89032) -> f1: 7 110 -> 7 112 natives,
only-A manager_sub_01084978, only-B the three, **0 differ**; f1's three texts equal t5's (the tested ones). Hand files: handpatch
f1 against control k1 (decomp_liftd2_00.cpp: manager_sub_01084978's section back; z2_native.inc); every other lifted section and
typed_a1.inc as in zl6. Checks on HEAD: zl_cmpgen f1 78 same / 0 differ, nb_check 0 faults (7 112 natives), co1_reach 0 wrong,
nb11_retire --check "251 functions, 0 paths left", --dead "1200 names (0 added, 0 dropped)".

**Build zl7a** (HEAD e1f008b7): 0 errors, 0 overlap, 0 sp-based NEON (of 2 306), room 0001e000, PS2X_VITA_RELA OFF, art 13/13 equal to
install-gp1 (art_local). md5: vpk 7118fcee13c1a92d90e623936b039eae, elf 4c9a456cc48e0e47ad2f3da6c6e41f26,
eboot 52d8efbac2b3812206dfb42225c198ad (kit: build/agent-scratch/zl7-kit). A first zl7a build failed (49 errors): the restored lifted
sections needed typed_a1.inc's declarations that t5's hand change had removed; fixed by the handpatch above.

**Vita3K** (240 MHz, muted, ../vita3k-celosia-zl7, shared/v3klock.sh; boss route + 1 Load Game boot only):
- boss_zl7a_1: the kill (boss dead state 1 at frame 8 003; zl6b 8 019), the collapse, "Continue game without saving?", the shrine,
  frame 72 767 in 2 400 s; 0 Unhandled / x1dead / floor in the game's log (Vita3K's log: 5 "write protected region was valid"
  notices). Sheet (zl7-kit/sheets/boss_zl7a_1.png): the ground, Valus's fur, the climb and the stabs, the fall, the save prompt, Mono
  on the altar, Wander at the shrine: right.
- bl3_zl7a_1_1 (Load Game boot): OK on the first try (last 15 s 480 frames, 1 800 in 60 s), unh 0, hang 0, stalls 0; Wander, Agro
  and Mono at the shrine: right.
- heap_gate OK in both (alloc fails 0, arena peak 96.8 MB / 85.4 MB).
- The first validation attempt ran nothing (the kit's v3k.sh / bl3.sh still named zl4 / zl5 trees); fixed and rerun.

## 6. Left

- The 20 VU0 functions with 0 bad but unwalked branches need inputs their callees decide (callee-result variation in the harness,
  or recorded calls from a debug build: --rec).
- The 8 that differ (manager_sub_010D1100, charrootdyn_HslidecollisionCB, updateVolumeShapePQSGeo, manager_sub_0110BEB0,
  ClipCollisionDirectCallBackObjAryDoubleSide, gamecore_sub_013D79A8, Kite_GetPassageWork, gamecore_sub_014307E8): most differ at
  addresses near 0 (writes through null synthetic pointers, store order); not diagnosed.
- _strtod_r's 11 dsign-0 conditions.
