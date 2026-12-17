# Round ZL7 (2026-12-17): the VU0 refusal class opened, the GAMEUTIL mid entry fixed, _strtod_r walked further; few proofs closed

Branch zl7 from zl6 (1fc89032). Grand total (tools/grand_total.py --rev HEAD) **348 719 -> @TOTAL@** (@DELTA@).

## 0. Problems first

- **The VU0 class opens in the tool, but almost nothing proves.** With ZL7_VU0 / ZL7_VUX the decompiler converts 45 VU0
  functions (apply t5: 282 343 in the grand total, -66 376). The harness then finds, on synthetic calls: 9 that differ, 13 that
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

@VU@

## 5. Checks, builds, Vita3K

@CHECKS@

## 6. Left

- The 20 VU0 functions with 0 bad but unwalked branches need inputs their callees decide (callee-result variation in the harness,
  or recorded calls from a debug build: --rec).
- The 9 that differ (manager_sub_010D1100, charrootdyn_HslidecollisionCB, updateVolumeShapePQSGeo, manager_sub_0110BEB0,
  ClipCollisionDirectCallBackObjAryDoubleSide, gamecore_sub_013D79A8, Kite_GetPassageWork, gamecore_sub_014307E8): most differ at
  addresses near 0 (writes through null synthetic pointers, store order); not diagnosed.
- _strtod_r's 11 dsign-0 conditions.
