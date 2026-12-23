# Round ZL5 (2026-12-16): no Load Game regression in zl4a; the "hardware address" and "mmi" refusals were mostly not; 33 natives more

Branch zl5 from zl4 (dcda765e). Grand total (tools/grand_total.py --rev HEAD) **353 282 -> 349 194** (-4 088).

## 0. Problems first

- **The host was loaded the whole round** (load 35-185, other projects). Every Vita3K number below is slow because of it; the
  verdicts are about crashes, freezes and pictures, not speed. A/B against zl4a: **pending - host loaded** (load never under 10).
- **SCRExecBossPreProcess** (an existing native whose text changed: it calls the new natives directly) has only 621 compared calls:
  its generated body stops on synthetic arguments (time limit inside the body). 0 differ in those, its mutant caught. No recorded
  calls in this round (native-to-native calls are not recorded).
- **Two existing natives whose text changed back** (gamecore_sub_0133B450, effect_blood_set): h2/h3 made them call the new natives
  directly; their mutants were not caught (their bodies' branches need a game state the synthetic calls do not make). In the final
  apply (h4) both are **zl4's text again** (their callees CompareString16 / gamecore_sub_01386770 went back to lifted), so nothing
  unproven changed there.
- Not unlocked this round: "scratchpad address" (17; a native needs a scratchpad accessor and per-thread scratchpads), "waits in a
  loop" (6; thread main loops), the 3 MMI ops left (PMULTW, QFSRV in iosMulMvec / iosApplyM_Mat, kernel_sub_001B7D98's 00.00 MADD).

## 1. Step 1: zl4a's Load Game boots (verdict: host load, no regression)

Interleaved 3-boot tests (build/agent-scratch/zl5 step1.sh: zl2d, zl4a, zl2d, zl4a ..., one Vita3K at a time, V3K_CAP_MB=6144,
240 MHz, muted), 4 rounds each at host load 35-92:

| build | 1 | 2 | 3 | 4 |
|---|---|---|---|---|
| zl2d | OK | SHORT | SHORT | OK |
| zl4a | OK | SHORT | OK (load 35.75, the only quiet one) | OK |

The SHORT runs are host starvation in both builds: render draws of 1.8-4 s, game 0-2 fps in the shrine cinematic, the hang
report in zl2d too. heap_gate OK in all 8, the pictures right (sheet step1_boots.png). zl4a boots as zl2d does: no native to hunt.

## 2. The decompiler changes (both behind knobs; off = zl4's apply byte for byte)

Proof of "off": apply c0 (ZL5_HWFLOW=0 ZL5_MMI=0 on zl4's lists) against zl4's generated files: tools/zl_cmpgen.sh 76 same, 0 differ.

- **ZL5_HWFLOW (tools/nb_decomp.py hwflow).** hwuse refused a function when a `lui` with a hardware-looking upper half (0x1000,
  0x1200, ...) was followed by an `ori` / `addiu` on its register. The GS packet builders (manager_sub_010934B8..01095420) and the
  debug line objects build GIF / DMA tag words that way (`lui 0x1000; ori 0x8002; dsll32` -> a 64-bit data word), never an address.
  hwflow follows the lui's register (S) and what ALU / immediate ops make of it (D) through the same 64-byte window: an address is a
  load / store base or a jump target in S, a call argument in D and S, or a D value still live at the end (the old rule's case);
  a shift by 32 or more, mfhi / mflo, a load or a lui over it end it. Never stricter than the old rule (first version lost
  sub_0010A1A0, whose `lui a1, 0x1000` is a plain call argument; fixed). Census "refused hardware address" 40 -> 23.
- **ZL5_MMI (tools/nb_ssa.py, game/overrides/nb_rt.h mmi_*).** The lane-wise MMI ops paddw, psubw, paddsw, psubsw, pceqw, padduw,
  paddub, pxor, psllw, psrlw (per 64-bit half), pextlh / pextlb (the low halves' words) and ppach / ppacb (rt's halves low, rs's
  high) become `mmi_*` helpers on 64-bit halves. tools/zl5_mmitest.cpp checks the helpers against the recompiler's own PS2_* macros
  (sse2neon, what the lifted code runs): 20 M random + edge registers, every shift amount, **300 M comparisons, 0 differ**; a
  swapped op and swapped halves are caught. Census "refused mmi" 21 -> 3.
- docs/zl5_add.txt: ZL2_EXACT (the PS2's adder) for the new GS / line builders and the two VU0 effect functions (manager_sub_010942D0
  differed by one ulp with the host adder; exact with it).

## 3. The apply and the proof

tools/zl5_apply.sh (zl_apply.sh on c82fecda with ZL4's lists + ZL5_EXACT_ADD + docs/zl5_skip.txt). Applies: c0 (knobs off) = zl4;
h1 (lost sub_0010A1A0), h2 (37 new), h3 (+ docs/zl5_add.txt), **h4 final: 7 109 natives (zl4 7 076), 33 new, 2 changed**.

New natives: the 17 ios* MMI vector helpers (iosMvecAllOnes .. iosSwClipMvec), 12 GS packet builders (manager_sub_010934B8,
01093680, 01093848, 01093A08, 01093C40, 010942D0, 01094748, 01094B90, 01094E08, 01095070, 01095248, 01095420), lineObjectCreatef,
lineObjectCreate, debugLineObjectCreateAttributre, effect_blood_frame [vu]. Changed: lineObjectDispImmediatef and
SCRExecBossPreProcess (they call the new natives directly).

Back to lifted (docs/zl5_skip.txt, with ZL4's 8): manager_sub_01093E50 (one ulp in a float word on every synthetic call, bf7ffffe
generated / bf800000 native, with the exact adder too), CompareString16 and debugLineObjectCreateAndSetAttributreIfChange (mutant not
caught), gamecore_sub_01386770 (no call reaches the comparison: the mutant stopped).

- NBUT_EXACT=1 tools/nb_unittest.py, synthetic calls (no recorded calls: native-to-native calls are not recorded, and the boss route
  calls these from natives): run u1 (h1, 42 functions, 900 s each): 225 825 calls, bad only in 01093E50 / 010942D0 (both one ulp);
  run u3 (h3, 4 functions, 20 000 each): 010942D0 0 bad, 01093E50 still bad (-> skip); **run u4 (h4 final, the 33 new + 2 changed,
  NBUT_SEED=7 = fresh calls): 680 621 calls, 20 000 for each of 34 functions + 621 for SCRExecBossPreProcess, 0 bad, 0 float words
  that differ (bit-exact)**. nb_unittest.py NBUT_SEED (unset = the old calls).
- tools/zl2_mutants.py (new fallback mutants: an MMI op swapped, a member read + 1, a stored literal + 1): m1 + m2 on h3,
  41 mutants: 36 caught, 4 missed (CompareString16, 010927E8 -> skip; 0133B450, effect_blood_set -> zl4 text again), 1 stopped
  (01386770 -> skip). Every final new or changed native has its mutant caught.
- Checks on HEAD: zl_cmpgen h4 vs HEAD 77 same / 0 differ, nb_check 0 faults (7 109 natives), co1_reach 0 wrong, nb11_retire --check
  "251 functions, 0 paths left", nb11_retire --dead "1200 names (0 added, 0 dropped)".

## 4. Build zl5b (HEAD 4d91a8b5)

0 errors, 0 overlap, 0 sp-based NEON (of 2 306), room 0001e000, PS2X_VITA_RELA OFF, art 13/13 equal to install-gp1 (art_local),
text 20 448 952 (zl4a 20 482 844).

## 5. Vita3K (240 MHz, muted, ../vita3k-celosia-zl5, V3K_CAP_MB=6144)

All at host load 60-140 (other projects), so every fps number is the host's, not the build's.

- **Boss route (boss_zl5b_1)**: the kill (boss dead state 1 at frame 7 916; zl5a 7 796, zl4 8 638) and the death to the shrine,
  frame 23 628 in 2 400 s, 0 Unhandled, 0 x1dead, 0 floor. Sheet: ground, Agro, Valus's fur, the white flash, the shrine, Wander
  waking and climbing the stairs: right.
- **Title (t_zl5b)**: the opening flyover and the forest ride, frame 2 089 in 155 s; right.
- **areas12 (a_zl5b_areas)**: 4 of its teleports done in 796 s (host-limited: game 0-15 fps), 0 Unhandled, one HANG report at
  775 s (zl5a's run at the same load had 8); pictures right (the plain, Agro, the forest arch).
- **Load Game boots (bl3_zl5b 1..3)**: **3 of 3 OK on the first try** (last 15 s 678 / 260 / 202 frames), 0 Unhandled, 0 hang;
  title -> Load Game -> the shrine with Wander and Agro, right.
- heap_gate: OK in all 6 runs (alloc fails 0, arena peak 106.5 MB).
- The first validation (zl5a = apply h2, before the skip list) also passed boss / title / areas12; its boots went FROZE 3 times at
  load 160-185 (no frames at all for 60 s, then OK at load 124-136 on try 4) - the same host starvation as step 1.
- A/B zl5b vs zl4a: **pending - host loaded**.

## 6. Left

- manager_sub_01093E50's one ulp (its sin / cos products), CompareString16 / 010927E8 / 01386770 tests that reach the comparison.
- scratchpad (17), waits in a loop (6), PMULTW / QFSRV / MADD (3), "special 0c" (93), "callee" (39), "op 10" (17).
- A/B zl5b vs zl4a on a quiet host.
