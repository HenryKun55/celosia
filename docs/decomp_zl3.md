# Round ZL3 (2026-12-16): the whole NB apply in git, the control run, the census of the lifted functions

Branch zl3 from zl2 (d315e5e5). A first try (ZL3) ran out of room; this round (ZL3b) had a narrow scope: the apply procedure as a
tool in git, proved on ZL2's final set, and the census of the 396 lifted functions. No native was added, nothing was retired, no build
and no Vita3K run: the grand total is zl2's, 361 698.

## 0. Problems first

- **No new natives.** Goal 3 (fix the biggest refusal reason, re-apply, prove, retire, gates, Vita3K) was not started: the three
  shared slots were held by other rounds for over an hour before the c0 apply could start (host load 70-110), and the round's scope
  was the tool and the census.
- **The hand-tree files the apply edits do not match zl2** (z2_native / z2_decls / z2_views.inc, typed_a*.inc, t1_holds_list.cpp):
  by design. The apply edits m5's copies of them; the rounds after m5 edited them by hand (NB14, NB15, ZL2's fallen-back lifted copies
  put back from nb23), so the apply's copies were never committed. tools/zl_cmpgen.sh counts only the generated files
  (ZL_CMP_HAND=1 lists the others).

## 1. The apply in git (goal 1)

| file | what |
|---|---|
| tools/zl_apply.sh | `zl_apply.sh <tag> <rev> [VAR=value ...]`: ZL2's procedure (docs/decomp_zl2.md section 2), path-independent (finds this checkout and the main checkout from git). Throwaway plain directory `<main>/.claude/worktrees/zlt-<tag>`: rev's tree, generated NB files removed, m5 (69455557) game/ + docs/ over it, sotc_worker.*, decomp_subthread.cpp, nb4_keepout / nb14_handcalls / nb15_resultdead.txt from rev, ZL3_FREE appended to nb14_handcalls.txt, then `tools/nb_reapply.py --co` with this checkout's tools, NB14-NB18 knobs off, PYTHONHASHSEED=0; ZL2_ADD / ZL2_EXACT / NB6_CENSUS pass through. Log and `.done` (exit status) in build/agent-scratch/zl. |
| tools/zl_cmpgen.sh | `zl_cmpgen.sh <tag> [<rev>]`: byte comparison of the generated files (game/overrides/nb_*, docs/nb1_native / nb1_outs / nb1_hostslots / nb9_viaslot / nb10_handcalls.txt, game/runner_native.txt, game/runner_dead.txt) against rev; exit 0 when none differs. |
| docs/zl2_add.txt, zl2_add_a.txt, zl2_exact_x.txt, zl2_free.txt | ZL2's final lists (23 ZL1b natives, 46 A-half functions, 2 exact callees, CheckLegalCollisionGP freed), formerly only in the lost zl2 worktree. |

Control run c0 (ZL2's final set on d315e5e5):

```
ZL2_ADD=docs/zl2_add.txt,docs/zl2_add_a.txt ZL2_EXACT=docs/zl2_add.txt,docs/zl2_add_a.txt,docs/zl2_exact_x.txt \
ZL3_FREE=docs/zl2_free.txt NB6_CENSUS=<file> \
  bash build/agent-scratch/shared/slot.sh bash build/agent-scratch/shared/memcap.sh bash tools/zl_apply.sh c0 d315e5e5
bash tools/zl_cmpgen.sh c0 d315e5e5   ->   76 same, 0 differ
```

7 065 of 7 349 candidates converted (= zl2's 7 065 natives), nb_check 0 faults, co1_reach 0 wrong; 10 min of apply under the 2 GB
memcap. macOS has no `timeout`: a time limit is `perl -e 'alarm shift; exec @ARGV' <seconds> <cmd>`.

## 2. Census of the lifted functions (goal 2)

docs/zl3_census.txt: every function with a section in a decomp_liftd*.cpp batch of zl2 (396), its markers (grand_total markers of what
is left of it: generated body + lifted section + typed text, from tools/nb_census.py --list on c0's NB6_CENSUS) and its reason, sorted
by markers. Two kinds: **held** (a list or hand code keeps it out before the decompiler looks: 276 functions, 126 619 markers) and
**refused** (tools/nb_decomp.py refuses it: 120 functions, 32 314 markers). The VU0 class is counted as held: the decompiler's
candidate filter drops it before conversion (f.vu), it is not a refusal reason of the conversion.

| kind | reason | functions | markers |
|---|---|---:|---:|
| held | hand code holds / wraps the slot (nb1_hostslots: site lists, "reads registers after a call in ...") | 210 | 57 805 |
| held | VU0 macro ops (COP2 / lqc2 / sqc2) | 21 | 37 458 |
| held | entered in the middle (co1_reach cross) | 9 | 18 887 |
| held | slot holder: hand host code (n5_hosts) | 30 | 12 032 |
| refused | callee X (a callee is not a native; +1 with VU0: 138) | 25 | 11 075 |
| refused | hardware address | 26 | 4 181 |
| refused | waits in a loop | 5 | 3 744 |
| refused | interface: output sN (sets callee-saved registers for its caller) | 3 | 3 509 |
| refused | irreducible control flow | 4 | 2 949 |
| refused | scratchpad address (5 of them with VU0) | 15 | 3 028 |
| refused | indirect jump | 2 | 927 |
| refused | varargs: no read-only format string | 1 | 732 |
| refused | MMI ops (mmi 08 / 09 / 28 / 3c / 3e: 128-bit integer ops; 2 with VU0) | 19 | 1 151 |
| refused | returns through the return address a call left | 2 | 368 |
| held | keep-out list (nb4_keepout.txt) | 3 | 356 |
| refused | op 10 (COP0) | 7 | 242 |
| refused | branch into another function | 1 | 155 |
| refused | special 0c (syscall) | 7 | 91 |
| held | open round's area (VX1) | 3 | 81 |
| refused | shl64 low | 2 | 24 |

Biggest functions: nico_gazeHeadIK4 10 431 (midentry, VU0), st_opflow 8 673 (VU0), pendulum 7 654 (handslot, VU0), InitCharacterObj
5 027 (VU0), ClipCollisionDirectCallBackDoubleSide 4 499 (host), manager_sub_01105938 4 490 (VU0), manager_sub_010EA718 4 342 (VU0),
_strtod_r 3 906 (midentry), manager_sub_010EFD08 3 653 (handslot), manager_sub_010D1100 2 851 (VU0).

"callee X" by the refused callee at the root of the chain:

| callee | its own reason | callers refused for it | their markers | its own markers |
|---|---|---:|---:|---:|
| gamecore_sub_01421A68 | output s0-s7 fp f20 [vu] | 4 (+ 0141FEA0 -> 0141EA78 through 01422A28) | 2 682 (+ 1 110) | 2 245 |
| StartAnimationSubObjInfinitePart | indirect jump | 2 | 1 768 | 735 |
| Kite_GetPassageWork | output s2 [vu] | 1 | 613 | 512 |
| kernel_sub_001C2CE0 | branch into another function | 2 | 495 | 155 |
| iosTransTex | indirect jump | 1 | 470 | 192 |

## 3. What is next

- **The refusal reason worth the most markers that a decompiler change alone can reach: "output sN"** (a function that leaves
  callee-saved registers set for its caller). gamecore_sub_01421A68's chain is ~6 000 markers (its own 2 245, the four callers
  refused for it 2 682, 0141FEA0 / 0141EA78 behind 01422A28 1 110), Kite_GetPassageWork's 1 125 more. A first batch: teach
  tools/nb_decomp.py to return the sN outputs through the native's out struct (as it does for v1 / f0 extra results), re-apply with
  tools/zl_apply.sh, then the ZL2 proof (NBUT_EXACT=1 recorded + synthetic, zl2_mutants), retire through nb_apply / nb11_retire --dead,
  gates, Vita3K routes. Its [vu] flag must be checked first: if the body uses VU0 macro ops the VU0 filter holds it anyway.
- The two held classes are bigger but are not the decompiler's: VU0 (37 458; needs VU0 macro ops in the decompiler, round VX-sized)
  and the handslot site lists (57 805; the hand code that reads registers after a call must change first, round NB26's area).
- A/B: none (nothing changed in the build).
