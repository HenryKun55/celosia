# nb8_census.md (round NB8): why every table function is not a native, m8 against NB8's shipped apply (c5)

Made as docs/nb6_census.md: tools/nb_decomp.py (`NB6_CENSUS=<file>`, the first reason in the order the tool decides) and tools/nb_census.py
(the weight: grand_total markers of what is left of the function in the tree). "m8" is M8's apply c1 (6f5de640, weighed in the m8 worktree);
"NB8" the shipped apply c5 (this round's tools, NB6_VUIO on by default, the keep-out list with three more functions). A reason marked [vu]
is that of a function with VU0 instructions. One line per function (NB8): docs/nb8_census.txt.

| reason (the first that applies) | m8 functions | m8 weight | NB8 functions | NB8 weight |
|---|---:|---:|---:|---:|
| VU0 macro ops (COP2 / lqc2 / sqc2) | 757 | 469013 | 53 | 63150 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 686 | 180310 | 686 | 181374 |
| slot holder: hand host code (n5_hosts) | 456 | 165133 | 456 | 165133 |
| callee X | 202 | 62014 | 202 | 62477 |
| open round's area (PS1) | 416 | 22893 | 416 | 24612 |
| entered in the middle (co1_reach cross) | 14 | 21537 | 14 | 21537 |
| callee X [vu] | 3 | 542 | 26 | 17617 |
| open round's area (PS1 [vu]) | 28 | 6943 | 28 | 6963 |
| interface: output sN | 4 | 3596 | 6 | 6353 |
| hardware address | 38 | 6079 | 38 | 6079 |
| slot holder: a runtime stub (n5_hosts) | 281 | 4528 | 281 | 4528 |
| waits in a loop | 6 | 4031 | 6 | 4031 |
| irreducible | 6 | 3113 | 6 | 3113 |
| VU0 values between callees | 13 | 2441 | 0 | 0 |
| special 0c | 94 | 1979 | 94 | 1979 |
| scratchpad address [vu] | 5 | 1361 | 6 | 1638 |
| scratchpad address | 10 | 1235 | 10 | 1235 |
| indirect jump | 2 | 927 | 2 | 927 |
| op 10 | 17 | 872 | 17 | 872 |
| mmi 00.00 | 1 | 802 | 1 | 802 |
| hardware address [vu] | 2 | 783 | 2 | 783 |
| open round's area (VX1) | 18 | 655 | 18 | 655 |
| runs off its end | 8 | 572 | 8 | 572 |
| keep-out list (docs/nb4_keepout.txt) | 1 | 12 | 4 | 400 |
| mmi 08.1a [vu] | 0 | 0 | 1 | 363 |
| linked call | 4 | 315 | 4 | 315 |
| mmi 09.0c | 2 | 308 | 2 | 308 |
| branch into another function | 2 | 221 | 2 | 221 |
| mmi 28.02 | 4 | 141 | 4 | 141 |
| mmi 28.18 | 3 | 109 | 3 | 109 |
| native | 5401 | 72 | 6089 | 97 |
| mmi 3c.08 | 2 | 67 | 2 | 67 |
| mmi 3e.08 | 2 | 64 | 2 | 64 |
| VU0 lane a callee leaves [vu] | 1 | 36 | 0 | 0 |
| mmi 08.10 | 1 | 35 | 1 | 35 |
| vu fn 32 [vu] | 1 | 30 | 1 | 30 |
| mmi 28.10 | 1 | 29 | 1 | 29 |
| shl64 low | 2 | 24 | 2 | 24 |
| mmi 3e.17 | 1 | 23 | 1 | 23 |
| mmi 3c.17 | 1 | 23 | 1 | 23 |
| mmi 09.13 | 1 | 19 | 1 | 19 |
| mmi 08.01 | 1 | 17 | 1 | 17 |
| mmi 08.00 | 1 | 17 | 1 | 17 |
| branch X | 1 | 15 | 1 | 15 |
| slot holder in NB1's ELF: a left-out body alias (n5_hosts) | 524 | 3 | 524 | 3 |
| **all 9 024 table functions** | 9024 | 962939 | 9024 | 578750 |
