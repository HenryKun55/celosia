# Round ZL6 (2026-12-16/17): the refusal classes weighed; "midentry" taken first; one native more (__moddi3)

Branch zl6 from zl5 (7011107e). Grand total (tools/grand_total.py --rev HEAD) **349 194 -> 348 719** (-475).

## 0. Problems first

- **Small gain.** The midentry unlock freed 7 functions (t1); 5 of them could not be proven (the printf family runs only with a
  kernel call / an output callback the harness cannot make; _strtod_r has 24 of its 157 branch conditions never walked), so they
  went to docs/zl6_skip.txt. Only __moddi3 stays (624 markers in the census, -475 in the grand total).
- **ZL6_JTAB is in the tool but off (default 0).** Every function it frees (StartAnimationSubObjInfinitePart, iosTransTex,
  PlayScriptAnimationSequence, manager_sub_010FBAF0, ...) changes the interfaces of existing natives (a float result or argument
  where zl5 had none: 52 natives in apply t3, update_camera_region_geometry / add_object_animation_camera_region / kInit in t5),
  and StartAnimationSubObjInfinitePart itself differed on synthetic call 1417. Not provable in this round.
- **A latent risk found, not fixed:** GAMEUTIL_set_param_*_interp_ratio_cntrl jumps to 0x10849C0, inside the native
  manager_sub_01084978; if that path ever runs, the native's entry check (badEntry) aborts. Not seen on the boss route.
- **The recompiler's PMULTW / PMTHI / PMFHL are not PS2 semantics** (an unsigned multiply; lo / hi summed, not set). The MMI
  refusals left (PMULTW, QFSRV) stay lifted: a native can't be proven against a wrong reference.
- The Mac froze at 19:38 (user reboot); applies t2 and a harness run were lost and redone (t3, p1).

## 1. The census (apply c0 = zl5 reproduced: zl_cmpgen 77 same, 0 differ)

Refusal classes weighed by their grand-total markers (tools/nb_census.py on census-c0):

| class | markers |
|---|---:|
| handslot | 80.8 k |
| VU0 | 65.2 k |
| n5 hosts | 26.9 k |
| **midentry** (functions another function enters mid-body) | **21.5 k** (12 functions) |
| callee X | 9.6 k |
| waits | 4.0 k |
| irreducible flow | 3.5 k |
| special 0c | 1.9 k |
| op 10 | 0.9 k |

handslot / VU0 / n5 hosts are whole-subsystem work (not one round). midentry was the heaviest that fits a round, so it went first
(the coordinator's order). Midentry's 21.5 k: nico_gazeHeadIK4 and manager_sub_010F3FB0 (VU0, stay refused for that), _strtod_r
3 906, manager_sub_0109C610 2 519, __moddi3 624, the printf family, ... Real mid entries left: the 0109C5B0 / 0109C610 pair,
0141D188 (doit_cameraman enters it at 141d200), 0134B2C8 / 0139E4B0 / 0011B458 (unresolved tables), 0134B3E8.

## 2. The decompiler changes (knobs; off = zl5's apply byte for byte)

Proof of "off": apply k0 (ZL6_MIDENTRY=0 ZL6_JTAB=0, docs/zl5_skip.txt) against HEAD (zl5): tools/zl_cmpgen.sh **77 same, 0 differ**
(run twice, before and after the JTAB work).

- **ZL6_MIDENTRY (tools/nb_decomp.py midentry(), default 1).** The old rule took co1_reach.cross() at face value. Two faults:
  (1) a chunk symbol `entry_<start>_0x<end>` was read as the function at <end>, and the chunk's own start counted as a mid label:
  that held __moddi3 for nothing; midentry() now takes <start> and drops the start label. (2) ZL6_NOTENTERED=<file>: labels proven
  never entered (docs/zl6_notentered.txt): 0x130060 inside _strtod_r. Its three `lui 0x13; addiu 0x60` pairs (Sync 105c58/105c64,
  SetTextureWithFrameBuffer 106594/1065bc, SetDrawnTextureEnvironment 10670c/106734) build a GS environment struct address used as
  data (each is cut by `addiu s0, ...; or s0, 0x20000000`, or sits behind a `b` delay slot with the addiu reached only from the
  beqz at 105c38): never a jump target.
- **ZL6_JTAB (tools/nb_abi.py far_bound(), default 0).** A switch whose bound check (`sltiu`) is more than 16 instructions before
  its `jr` had no bound; far_bound() takes it from the function's start to the scaling `sll`, only in the compiler's shape (sltiu
  c, i, n; beq c, zero; neither i nor c written between; straight line). Right on the two it was made for
  (StartAnimationSubObjInfinitePart 47 entries / 9 targets, iosTransTex 45), but left off: section 0.
- tools/zl6_apply.sh: zl5_apply.sh + docs/zl6_skip.txt + ZL6_NOTENTERED; memcap 5120.

## 3. The harness (tools/nb_unittest.py) and the proof

New switches (all off by default, so old runs repeat):
- **NBUT_COV=1**: the native units with clang source coverage; each child writes cov-<pid>.profraw. tools/zl6_cov.py <ut dir>
  <names>: merges them, prints "X of Y branch conditions taken both ways" and every condition taken one way only, with its text.
- **NBUT_WIDE=1**: argument registers with an upper word of their own (64-bit library routines see more than sign extensions).
- **NBUT_STR=1 / 2**: text in two argument registers (numbers as strtod reads them, printf conversions, plain text, any bytes),
  in half / every synthetic call.
- **NBUT_MAG=1**: 64-bit numbers of every size in a0..a3, pairs sharing upper words or top bits, INT64_MIN, all-ones words; the
  double's edge strings and 16-40 digit numbers over the whole exponent range.
- **NBUT_CALLMS=<ms>**: a synthetic call that runs longer (CPU time) is abandoned and counted apart (SLOW, not compared).
- A CALLS line per function: compared calls, those on hardware / unaligned addresses (left out), slow, bad.
- tools/zl2_mutants.py: ZL6_MUTSITE=k (the k-th `if (`), and (7) the first parameter passed on plus one (functions without an if).

Applies: t1 (MIDENTRY: 7 new, 5 changed), t3 (+ JTAB: 11 new, 57 changed), t5 (+ skip list: 4 new, 6 changed), t6 / t7 (JTAB off:
2 new, 3 changed), **t8 final: 7 110 natives (zl5 7 109), 1 new: __moddi3; nothing else changed** (zl_fncmp zl5 -> t8).

Proof of __moddi3 (NBUT_EXACT=1, synthetic calls, no recorded ones: the boss route calls it from natives):
- Runs (NBUT_WIDE=1 NBUT_MAG=1 NBUT_STR=1 NBUT_CALLMS=3000, fresh seeds): p1 (t5, 20 000 calls), p2 (t7, 21 000), **p4 (t7, seed 47:
  400 000 calls compared, 0 left out, 0 slow, 0 bad, 0 float words)**. Its text is the same in t7 and t8 (zl_fncmp).
- Branches (NBUT_COV, tools/zl6_cov.py on p4): **35 of 52 conditions taken both ways; the other 17 proven one-way**
  (nb_native_03.cpp lines as in HEAD):
  - 4560 / 4588 `n13 == 0`, 4701 / 4719 `n50 == 0`, 4783 / 4797 `n64 == 0` (the divu-by-zero traps): each divisor is normalized
    first (shifted left by its leading zeros, or already with bit 31 set; udiv(1, 0) is 0xFFFFFFFF), so its upper half is at least
    0x8000: never 0.
  - 4644 / 4666 / 4811 `fr == 0`: fr is the remainder's stack slot (libgcc's `rp = &w`), sp - 32: never 0.
  - 4682 `(int32_t)w2 == 0` false: it sits in the else of `(int32_t)w2 != 0` (libgcc's deliberate 1 / 0): always true there.
  - 4651 `w11 < sx64(n1)` and 4655 `n3 < low(w2)`, true: reached only when the divisor's absolute value has bit 63 set (n6 == 0),
    i.e. the divisor is INT64_MIN; and only past `sx64(n1) < w11`, so the dividend is INT64_MIN too: equal upper words, both low
    words 0. Both reached 1 510 times (INT64_MIN pairs), false each time, as they must be.
  - 4577 `n20 >= n16` false (Knuth's second correction, divisor's upper word not 0): n10 = n1 >> (32 - n6) < 2^(n6-1) and
    n13 >= 2^15, so n14 < 2^(n6-16) and n16 = n14 * n15 < 2^n6 <= 2^31 <= n9 <= n20: never false (177 visits).
  - 4705 `n53 >= n52` false (and 4710 / 4715 behind it): divisor below 2^32. If n44 <= 15, n47 = n1 >> (32 - n44) < 2^15 <= n50, so
    the first digit n14 is 0 and n52 = 0; if n44 >= 16, the divisor's low half n51 = (n42 << n44) & 0xFFFF is 0 and n52 = 0.
  - 4741 `n62 < n57` true (the second step's second correction): there n44 <= 15 (else n51 = 0), n56 < 2^(n44+16), the digit
    < 2^(n44+1), n51 < 2^16 (n44 = 15: n51 is 0 or 2^15), so n57 < 2^31 <= n49 <= n62.
  A brute-force search (3 M random operands of that path) found no input for 4577 either.
- Mutants (tools/zl2_mutants.py, 3 000 calls each, 600 s limit): the k-th `if (` negated for k = 0, 3, 8, 15, 25, 40: **6 of 6
  caught** (k = 15: 161 bad calls of 3 000).

Not kept (docs/zl6_skip.txt, with zl4's / zl5's lines):
- _strtod_r: 0 bad in 30 000 calls (run p3b, NBUT_STR=2 NBUT_MAG=1: 20 351 fully compared; atof 26 170, strtod 20 454, strtodf
  20 548 fully compared, 0 bad), its mutants caught for k = 0, 3, 8, 25, 40, 90 (k-th if; k = 15 only by time-outs, k = 60 missed in 3 000 calls), and 24 of 157
  branch conditions never walked (Gay's correction loop: the approximation's sign `dsign` never 1, the largest-double and subnormal
  steps) and not proven impossible. atof / strtod / strtodf are zl5's text again.
- sub_00107FF8, sceVsnprintf, sceSnprintf, sceVprintf, kprintf: 0 calls compared (the output callback is a slot::dyn call; DIntr /
  EIntr kernel calls); kprintf's caller sub_00112400 differed in kernel memory at 0x10b8.
- StartAnimationSubObjInfinitePart, PlayScriptAnimationSequence, manager_sub_010FBAF0: JTAB's (section 0).

Checks on HEAD (3ca51e3e): zl_cmpgen t8 vs HEAD 77 same / 0 differ, nb_check 0 faults (7 110 natives), co1_reach 0 wrong,
nb11_retire --check "251 functions, 0 paths left", nb11_retire --dead "1200 names (0 added, 0 dropped)".

## 4. Builds

- **zl6b (HEAD 3ca51e3e, the round's build)**: 0 errors, 0 overlap, 0 sp-based NEON (of 2 306), room 0001e000, PS2X_VITA_RELA OFF,
  art 13/13 equal to install-gp1 (art_local). md5: vpk 58bf0355a8a874a03f005780676053fd, elf 8d34a1fd720b5b3eb269d9bb3fd53251,
  eboot d8a065806d4b6bf1fb435581d0256db3.
- zl6a (dda0e5fa, apply t7: __moddi3 + _strtod_r natives): same gates; validated before _strtod_r went to the skip list (section 5).

## 5. Vita3K (240 MHz, muted, ../vita3k-celosia-zl6, shared/v3klock.sh; the user's order: boss route + 1 Load Game boot)

Host load 4-14 (quiet for once).

- **zl6b boss route (boss_zl6b_1)**: the kill (boss dead state 1 at frame 8 019; zl6a 8 454, zl5b 7 916) and the death to the
  shrine, frame 77 780 in 2 400 s, 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words. Sheets (build/agent-scratch/zl6-kit/
  sheets): the ground and Agro, Valus's fur, the white flash, "Raise thy courage to defeat it", the shrine, Wander waking and
  climbing, standing at the shrine: right.
- **zl6b Load Game boot (bl3_zl6b_1_1)**: OK on the first try (last 15 s 360 frames, 1 800 in 60 s), 0 Unhandled, 0 hang, 0 stalls;
  title -> Load Game -> the shrine with Wander and Agro: right.
- heap_gate OK in both (alloc fails 0, arena peak 94.0 MB).
- zl6a (with _strtod_r native) also passed both before the skip: boss kill at 8 454, frame 75 678; boot OK (531 frames last 15 s).
- A/B zl6b vs zl5b: not run (the user's fast-validation order: boss route + 1 boot only).

## 6. Left

- _strtod_r: inputs (or reasons) for its 24 conditions: then it, atof, strtod, strtodf go native (3 906 markers).
- JTAB: prove the interface ripple (the float results it finds), then StartAnimationSubObjInfinitePart and iosTransTex.
- The printf family: a harness that runs slot::dyn output callbacks and DIntr / EIntr.
- midentry's real mid entries (0109C5B0 / 0109C610, 0141D188, the three unresolved tables).
- GAMEUTIL -> 0x10849C0 inside native manager_sub_01084978 (badEntry if ever run).
- A/B zl6b vs zl5b (not run: fast-validation order).
