# nb6_census.md (round NB6): why every table function is not a native, before and after the round

Made by tools/nb_decomp.py (`NB6_CENSUS=<file>`: the first reason that applies, in the order the tool decides) and tools/nb_census.py (the
weight: grand_total markers of what is left of the function in the tree: its compiled generated body, its lifted sections, its typed text).
"NB5" is the apply with NB5's tools (it reproduces 5244837c exactly); "NB6 shipped" the round's apply as committed (the round's tools
merged with round MK1's scratchpad rule, the knobs NB6_CSMAY and NB6_VUIO off); "NB6_CSMAY=1" the same with the sub-thread switch's
interface fix on (its build v5 skipped the opening's and the title's cinematics: docs/decomp_nb6.md section 0); "NB6_VUIO=1" the round's
tools before the MK1 merge with the VU0 register-file interface on (built as v2, not run). One line per function (shipped):
docs/nb6_census.txt. The weights cover 1 177 158 of NB5's 1 282 572 and 1 061 183 of the shipped 1 168 659 (the rest is hand code, the
natives' own text and the files' heads).

| reason (the first that applies) | NB5 | | NB6 shipped (c14) | | NB6_CSMAY=1 (c13) | | NB6_VUIO=1, before the MK1 merge (c9) | |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| | functions | weight | functions | weight | functions | weight | functions | weight |
| VU0 macro ops (COP2 / lqc2 / sqc2) | 973 | 486180 | 758 | 469083 | 757 | 469013 | 53 | 63150 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 686 | 180101 | 686 | 180310 | 686 | 180310 | 686 | 181251 |
| slot holder: hand host code (n5_hosts) | 456 | 165133 | 456 | 165133 | 456 | 165133 | 456 | 165133 |
| callee X: a callee it cannot call | 415 | 143427 | 420 | 161274 | 205 | 62556 | 228 | 80094 |
| entered in the middle (co1_reach cross) | 57 | 89248 | 14 | 21537 | 14 | 21537 | 14 | 21537 |
| reads a register a call leaves | 123 | 37447 | 0 | 0 | 0 | 0 | 8 | 7360 |
| open round's area (PS1) | 444 | 29836 | 444 | 29836 | 444 | 29836 | 444 | 31575 |
| linked call | 34 | 16236 | 4 | 315 | 4 | 315 | 4 | 315 |
| hardware address | 38 | 6079 | 40 | 6862 | 40 | 6862 | 40 | 6862 |
| slot holder: a runtime stub (n5_hosts) | 281 | 4528 | 281 | 4528 | 281 | 4528 | 281 | 4528 |
| waits in a loop | 6 | 4031 | 6 | 4031 | 6 | 4031 | 6 | 4031 |
| interface: output sN | 4 | 3596 | 4 | 3596 | 4 | 3596 | 6 | 6353 |
| a scratchpad address reaches it (round MK1) | 0 | 0 | 15 | 2596 | 15 | 2596 | 0 | 0 |
| irreducible | 5 | 2569 | 5 | 2569 | 6 | 3113 | 6 | 3113 |
| VU0 values between callees | 13 | 2441 | 13 | 2441 | 13 | 2441 | 0 | 0 |
| syscall instruction (special 0c) | 94 | 1979 | 94 | 1979 | 94 | 1979 | 94 | 1979 |
| MMI instructions the tool does not write (mmi xx.yy) | 22 | 1695 | 21 | 1654 | 21 | 1654 | 22 | 2017 |
| indirect jump | 1 | 192 | 2 | 927 | 2 | 927 | 2 | 927 |
| COP0 instruction (op 10) | 17 | 872 | 17 | 872 | 17 | 872 | 17 | 872 |
| open round's area (VX1) | 18 | 655 | 18 | 655 | 18 | 655 | 18 | 655 |
| runs off its end | 8 | 572 | 8 | 572 | 8 | 572 | 8 | 572 |
| branch into another function | 2 | 221 | 2 | 221 | 2 | 221 | 2 | 221 |
| native | 4799 | 66 | 5186 | 72 | 5401 | 72 | 6100 | 97 |
| VU0 instructions or lanes the tool does not write | 0 | 0 | 2 | 66 | 2 | 66 | 1 | 30 |
| shl64 low | 2 | 24 | 2 | 24 | 2 | 24 | 2 | 24 |
| branch X | 1 | 15 | 1 | 15 | 1 | 15 | 1 | 15 |
| keep-out list (docs/nb4_keepout.txt) | 1 | 12 | 1 | 12 | 1 | 12 | 1 | 12 |
| slot holder in NB1's ELF: a left-out body alias (n5_hosts) | 524 | 3 | 524 | 3 | 524 | 3 | 524 | 3 |
| **all 9 024 table functions** | 9024 | 1177158 | 9024 | 1061183 | 9024 | 962939 | 9024 | 582726 |

Kinds of reason:
- **The tool's** (it can be taught): VU0, callee X, entered in the middle, reads a register a call leaves, linked call, hardware address,
  syscall, COP0, MMI, irreducible, waits in a loop, interface. This round taught it five of them (docs/decomp_nb6.md section 2); two are off in the shipped apply.
- **Hand code's** (a person decides): the slot holds or wraps hand-written host code (nb1_hostslots: 686 functions, 180 310; n5_hosts:
  456, 165 133). Their lifted / generated bodies stay because the hand code calls them (kill-switch fallbacks: 168 of the n5_hosts holders
  are `...Sw` / `...Hook` switches, 75 242 of the weight) or because a hook table wraps the slot. Converting them is deleting the switches
  and their fallbacks, one subsystem at a time, not a generator rule.
- **Other rounds'** areas: PS1's particle module (444 functions; it runs on the worker beside the game thread, NB3 left it out), VX1's (18).
- **The keep-out list**: setFadeParam alone (docs/nb4_keepout.txt).
- **Round MK1's rule**: a scratchpad address reaches the function (MK1's 10 light-manager natives and some of this round's VU0 ones).

The 757 VU0 functions left (shipped rule: no VU0 state may cross the function's edges):

| why | functions | weight |
|---|---:|---:|
| vf lanes cross its entry / returns, or reach a callee (the current matrix in vf4-vf7 and the like) | 705 | 406 211 |
| the same, and an indirect call | 38 | 59 063 |
| an indirect call only | 5 | 3 151 |
| only vi / I / R / the flags cross | 8 | 518 |
| a context switch | 1 | 70 |

NB6_VUIO=1 (before the merge) made 684 more natives (section 2e of docs/decomp_nb6.md); of the VU0 functions it leaves 43 with an indirect call (62 386), 9 whose flags cross
(694), 1 context switch (70).

What is left of "callee X" with NB6_CSMAY=1 (205 functions, 62 556; shipped: 420, 161 274, the script VM scrRun / scrRunM and the
213 functions behind them on top of these), by the callee that stops them (the root of the chain):

| callee | why it cannot be called from a native |
|---|---|
| 0x1c9e0c (isysJumpSubThread's restart, a label inside isysWakeupSubThread) | a tail jump into another function's middle: the sub-thread restart |
| iosJumpRecoverPoint | a longjmp: the stub sets pc elsewhere and the recompiled caller unwinds by returning (nb3_stubargs.py NEVER) |
| manager_sub_01116108 (decomp_skinfinder::cornersSw) | hand host code whose MIPS interface a slot call cannot carry (VU0) |
| 0x1c9e4c (isysSleepSubThread, a second entry of isysWakeupSubThread) | not a function start in the analysis (functions.csv) |
| scePrintf, sprintf | varargs stubs: what they read is not known (nb3_stubargs '?') |
| gamecore_sub_01421A68, Kite_GetPassageWork | their MIPS leaves s0-s7 / fp changed at a return ("output s..") |
| __moddi3, abort, windowSpriteNoTex ... | entered in the middle, runs off its end, hand code |
