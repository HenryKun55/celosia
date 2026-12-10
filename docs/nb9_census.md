# nb9_census.md (round NB9): why every table function is not a native, NB8 against NB9's shipped apply (c3)

Made as docs/nb8_census.md: tools/nb_decomp.py (`NB6_CENSUS=<file>`, the first reason in the order the tool decides) and tools/nb_census.py
(the weight: grand_total markers of what is left of the function in the apply's tree). "NB8" is docs/nb8_census.md's NB8 columns (apply c5),
"NB9" the shipped apply c3 (this round's tools: the sub-thread jump / sleep and the recover points as ordinary calls, v0 / v1 slot inputs,
the wrapper tables' functions converted and called through their slots). [vu]: a function with VU0 instructions. One line per function
(NB9): docs/nb9_census.txt. Weights of NB9 cover 477 676 of the tree's 595 864; the rest is hand code, the natives' text and the files' heads.

| reason (the first that applies) | NB8 functions | NB8 weight | NB9 functions | NB9 weight |
|---|---:|---:|---:|---:|
| slot holder: hand host code (n5_hosts) | 456 | 165133 | 456 | 165133 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 686 | 181374 | 485 | 132518 |
| VU0 macro ops (COP2 / lqc2 / sqc2) | 53 | 63150 | 54 | 64554 |
| open round's area (PS1) | 416 | 24612 | 443 | 28012 |
| entered in the middle (co1_reach cross) | 14 | 21537 | 14 | 21537 |
| callee X | 202 | 62477 | 62 | 20203 |
| open round's area (PS1 [vu]) | 28 | 6963 | 29 | 7035 |
| interface: output sN | 6 | 6353 | 6 | 6353 |
| hardware address | 38 | 6079 | 38 | 6079 |
| slot holder: a runtime stub (n5_hosts) | 281 | 4528 | 281 | 4528 |
| waits in a loop | 6 | 4031 | 6 | 4031 |
| irreducible | 6 | 3113 | 6 | 3113 |
| callee X [vu] | 26 | 17617 | 6 | 2488 |
| special 0c | 94 | 1979 | 93 | 1858 |
| scratchpad address [vu] | 6 | 1638 | 6 | 1638 |
| scratchpad address | 10 | 1235 | 10 | 1235 |
| indirect jump | 2 | 927 | 2 | 927 |
| op 10 | 17 | 872 | 17 | 872 |
| mmi 00.00 | 1 | 802 | 1 | 802 |
| hardware address [vu] | 2 | 783 | 2 | 783 |
| open round's area (VX1) | 18 | 655 | 19 | 662 |
| runs off its end | 8 | 572 | 8 | 572 |
| returns through the return address a call left | 0 | 0 | 3 | 424 |
| keep-out list (docs/nb4_keepout.txt) | 4 | 400 | 4 | 400 |
| mmi 08.1a [vu] | 1 | 363 | 1 | 363 |
| linked call | 4 | 315 | 4 | 315 |
| mmi 09.0c | 2 | 308 | 2 | 308 |
| branch into another function | 2 | 221 | 2 | 221 |
| mmi 28.02 | 4 | 141 | 4 | 141 |
| mmi 28.18 | 3 | 109 | 3 | 109 |
| native | 6089 | 97 | 6418 | 96 |
| mmi 3c.08 | 2 | 67 | 2 | 67 |
| mmi 3e.08 | 2 | 64 | 2 | 64 |
| mmi 08.10 | 1 | 35 | 1 | 35 |
| vu fn 32 [vu] | 1 | 30 | 1 | 30 |
| mmi 28.10 | 1 | 29 | 1 | 29 |
| shl64 low | 2 | 24 | 2 | 24 |
| mmi 3e.17 | 1 | 23 | 1 | 23 |
| mmi 3c.17 | 1 | 23 | 1 | 23 |
| mmi 09.13 | 1 | 19 | 1 | 19 |
| mmi 08.00 | 1 | 17 | 1 | 17 |
| mmi 08.01 | 1 | 17 | 1 | 17 |
| branch X | 1 | 15 | 1 | 15 |
| slot holder in NB1's ELF: a left-out body alias (n5_hosts) | 524 | 3 | 524 | 3 |
| VU0 lane a callee leaves [vu] | 0 | 0 | 0 | 0 |
| VU0 values between callees | 0 | 0 | 0 | 0 |
| **all 9 024 table functions** | 9024 | 578750 | 9024 | 477676 |
