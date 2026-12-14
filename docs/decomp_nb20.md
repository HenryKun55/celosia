# Round NB20 (2026-12-14): twelve functions exact, the access switch and the part callbacks out of the lifted text

Branch nb20 from nb19 (560f819c). Kit: build/agent-scratch/nb20 in the nb20 worktree (NB19's kit with the paths and tree names
changed; valnb20.sh = valnb19.sh; build.sh at -j4; new: hotdead.py (section 4), chk20.log (the five checks re-run by the
central agent), access/ part/ sym/ ins/ for/ (each worker's logs: chk, mut, retire)). Vita3K trees ../vita3k-celosia-nb20 and
-nb20b (fresh copies of ../vita3k-celosia by setup.sh: muted, 240 MHz, 3 cores). art_local copied from the nb19 worktree
(git-ignored). Five function workers ran in parallel on the same tree, two of them on decomp_isys.cpp (Edit-only, disjoint
regions).

## 0. Problems first

- **The motion family's hand slots (task 4, first half) were not started.** They are the native generator's work (the apply,
  docs/decomp_nb15.md section 7), not an exact header; the round went to tasks 1-3 and the hot order.
- **The fast cores stay non-exact where they were kept.** sym120's searchKey / searchSymbol (round 120), resolveImports (D2) and
  makeHash (D3), isys' forFirst / forExit D1 cores: the port's accepted tolerance (their rounds), each now in front of the exact
  body only. Two of them compared a 64-bit value by its low word (searchKey's key, makeHash's string pointer): such a value now
  goes to the exact body. The isys insert / remove cores and the access switch's typed GetTwoWayLink shortcuts are gone outright
  (the exact bodies are short).
- **Switches no longer read:** `SOTC_D1NATIVE` for forFirst / forExit, resolveImports and makeHash (their cores always hold the
  slot, as NB19 did for the add); `SOTC_SYM120_LOG` no longer changes resolveImports' path; the `[sym120]` stats line lost
  modules / imports / retried / resolved.
- **Two branch ways are unreachable by construction** and the checks list them as such: the insert's second `a0` test in mode 0
  (0x1c62bc taken: the entry's bnez already proved it non-zero) and kernel_sub_001B4760's 0x1b47b0 taken (count - 1 == -1 after a
  non-zero count).
- The brief's note that isysSearchSymbol has a `break 0` was wrong: the break is sheetMgrResolve's (sheet_exact.h, NB19).
- One Load Game boot (bl3_nb20b_1_1) was SHORT under host load (1-min load 58.8, 92 frames in the last 15 s, 0 Unhandled); bl3.sh's
  retry (1_2) was OK. The sheet shows the shrine in both.

## 1. The twelve exact bodies

Method: NB17-NB19's (docs/decomp_nb17.md section 1): the function as the generated code writes each instruction, loader-relocated
words read live, callees through callGuest with the jal's ra and the frame's sp, tail jumps through PS2_JUMP_GUEST; WaitSema /
SignalSema plain calls (CO1's coroutines, docs/decomp_nb19.md section 1). Each check (tools/nb20_*check.py) compiles the runner's
generated function and the header for the host and compares every call's record, the end state and all 32 MB, and counts both
ways of every conditional branch of the generated code.

| function | address | header | holder now | check (cases, differ) | reached | wrong variants |
|---|---|---|---|---|---|---|
| SetLayoutObjAccessSwitch | 0x10f13a0 | access_exact.h (214, with ThisObjOnly: one shared part, the label offset 0 / 0x1808 and the jump table 0x1193f30 / 0x1194230) | decomp_access.cpp (new, 18): SOTC_DECOMP_FUNCTION; T4b's hook at the +0x1b8 load as the lifted copy had it; T4B_HOOKS_IN(kFileAccess) | 20 000, 0 (42 584 calls, 7 993 hook calls) | 9 callees incl. the recursion through the slot; 6 table labels, a table word outside, a kind outside the table; 8 branches both ways | 8 caught |
| SetLayoutObjAccessSwitchThisObjOnly | 0x10f2ba8 | access_exact.h | decomp_access.cpp | 20 000, 0 (8 851 calls) | 5 callees, all table ways, 4 branches | 7 caught |
| manager_sub_01103AE8 (the part's clock) | 0x1103ae8 | partclock_exact.h (388, both) | decomp_hot46i.cpp: SOTC_DECOMP_FUNCTION (was the lifted copy under SOTC_LIFTD3) | 20 000, 0 (52 391 calls) | 8 callees (a jal read live, relinked targets), the VU0 rsqrt block 1 310 cases, 5 branches | 5 of 5 (13-391) |
| manager_sub_01107220 (the time step) | 0x1107220 | partclock_exact.h | decomp_hot46i.cpp (had no holder) | 20 000, 0 (57 580 calls, 278 jumps out of the table) | 6 callees, the +0x68 callback (jalr through the slot), the table at 0x1194fd0 read live, 11 branches | 5 of 5 (57-2 397) |
| SearchStrHashKey | 0x1cbe70 | sym_exact.h (304, the four) | decomp_sym120.cpp: round 120's core (64-bit key only), else exact | 20 000, 0 | empty / hit / chain / miss, odd high halves | 4 of 4 |
| isysSearchSymbol | 0x1b5f28 | sym_exact.h | the same | 20 000, 0 (18 004 calls) | key 0, found, not found | 4 of 4 |
| MakeStrHashValue | 0x1cbdb8 | sym_exact.h | D3's core (RAM string, 64-bit pointer), else exact | 20 000, 0 (92 655 calls) | strcmp 17 948, strlen 74 707, the null string, both passes | 4 of 4 |
| kernel_sub_001B4760 (resolve imports) | 0x1b4760 | sym_exact.h | D2's core, else exact | 20 000, 0 (41 978 calls) | every branch both ways but the impossible one, movn | 5 of 5 |
| kernel_sub_001C6180 (link insert) | 0x1c6180 | isys_link_exact.h (285, both) | decomp_isys.cpp: exact only (the mode-1 core deleted) | 20 000, 0 (4 633 calls) | iosJumpRecoverPoint (other modes), modes 0 / 1 / 1 with a high half / 2 / any, 16 branches | 6 of 6 |
| kernel_sub_001C6408 (link remove) | 0x1c6408 | isys_link_exact.h | exact only (the typed core deleted) | 20 000, 0 | 7 branches both ways | 6 of 6 |
| isysGroupForFirst | 0x1c7110 | isys_for_exact.h (206, both) | decomp_isys.cpp: the D1 core (now forFirstSw itself), its declines (a link / object out of range, the lock another thread's: v0 / a0 put back at 128 bits) -> exact | 20 000, 0 (48 326 calls) | GetThreadId, WaitSema 13 333, SignalSema 14 993; nested / waited; empty group, removed links, flagged objects, found / not | 5 caught |
| isysGroupForExit | 0x1c77b8 | isys_for_exact.h | the D1 core, else exact | 20 000, 0 (48 326 calls, 14 993 SignalSema tail jumps) | both branches both ways, the lock both ways | 6 caught |

The central agent re-ran all five checks at 20 000 cases on the committed tree (kit chk20.log): 0 differ everywhere.

**The access switch's resume.** The lifted copies ran the recompiled body when entered with pc != entry (t4b_hooks::resumed): no
label of either function is entered from outside (x1_dead_generated: mid-slots kept 0; no `ctx->pc` or literal names an inner
label), and with CO1 a guest call's host frame survives a thread switch. t4b_hooks::resumed() is deleted; writersMissing() now
compares slots 0x010F13A0 / 0x010F2BA8 to decomp_access's functions, and the file bit kFileD7 is kFileAccess (the same bit 2:
kFileAll stays 3, the records stay on in release). The N3 direct-target tables of decomp_liftd5_00 / liftd6_01 listed
lift_d1::SetLayoutObjAccessSwitch: the entry is removed (no PS2_CALL_GUEST_DIRECT names 0x10F13A0; a mismatched entry would turn
N3 off for the whole game).

**Deleted hand code:** sym120's non-D1 resolveImports / makeHash, resolveImportsSw / makeHashSw / resolveImportsD1 / makeHashD3,
two D1_ALIAS lines, kSearchKey / kResolveImports / kMakeHash, Ram::u8 / put8; isys' insertAfter, the insert and remove cores,
the non-D1 forFirst / forExit, forFirstD1 / forExitD1 and the old dispatchers, forFirstCount / forExitCount, two D1_ALIAS lines,
sane(); t4b_hooks::resumed; five lift_decls.h lines. Known-function compares that named a deleted lifted copy now name the
generated symbol (decomp_liftd6_00's 0x1103AE8 call, decomp_liftd9_90's isysGroupForFirst jalr), as NB17 did.

## 2. Retire

docs/nb20_removed.txt lists the twelve. tools/nb11_retire.py and tools/co1_reach.py read docs/nb<NN>_removed.txt for NN 11-99
(they matched nb1[1-9] only: this round's list would have been ignored). `nb11_retire --apply`: 5 lifted copies, 5
registrations, 2 typed bodies (typed_a7.inc); `--dead`: runner_dead.txt 1 256 -> 1 267 names (11 added; manager_sub_01103AE8's
generated body was already listed); `--check`: 231 functions, 0 paths.

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb20w (warm-up, = 560f819c) | nb19a | 0 / 0 | 0 of 2 342 | 0001e000 | 21 033 980 | 37 470 072 / 14 425 322 | - |
| nb20a | the twelve bodies, the round's retire | 0 / 0 | 0 of 2 342 | 0001e000 | 21 016 432 | 37 440 360 / 14 408 236 | 13 files, 0 differ |
| **nb20b (the round's build, = 366660c0)** | **+ the hot order's dead patterns dropped** | **0 / 0** | **0 of 2 342** | **0001e000** | **21 016 432** | **37 440 360 / 14 408 236 (ELF byte-identical to nb20a)** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure: nb_check 0 faults (6 996 natives), co1_reach 1 267 left out / 175 must
stay / 0 wrong. .text -17 548 bytes against nb19a.

## 4. The hot order

build/agent-scratch/nb20/hotdead.py <map> <ld> <source dirs>: a line of game/overrides/vita_hot_order.ld is dropped when none of
its section patterns names an input section in the link map (the map's echo of the script left out) and the function's own
identifier (the last name of the mangled nested name) is in no source file of game/overrides, PS2Recomp/ps2xRuntime or the
runner (comments stripped); plain C library names (vitaGL, newlib, pthread) are kept. On nb20a's map: 261 of 2 943 lines (the
D1 / D3 variants deleted by the decomp rounds: lightPassD1, skinned / skinnedSw, addGroupD1, forFirstD1 / forExitD1, emitterD1,
the finder / clip / wind / particle variants, ...). nb20b relinked with the shorter script: ELF byte-identical.

## 5. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted (audio-volume 0, PS2X_NO_SPU2_AUDIO=1), trees nb20 / nb20b, every run through s13/v3kslot.sh and
the wd.inc watchdog (valnb20.sh; the display was there: 1 Resolution line; at most 2 Vita3K). I looked at every sheet (kit
sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: in_bossn2 / tp_bossn), 2 400 s** | **boss_nb20b_1** | 62 927 | **Valus' fur, the kill (boss dead state 1 at frame 8 149; NB19 8 271, NB18 8 057: the spread), the collapse, the tendrils, the light, "Would you like to save?", "Continue game without saving?", Wander lying in the shrine, Mono on the altar, Dormin's words ("In the seaside cave..."), climbing out of the pit and standing at the shrine's top to the end** (sheets/boss_nb20b_1.png every 120 s, boss_nb20b_1_death.png every 10 s from t = 300) |
| 12 area changes, 800 s | a_nb20b_areas | 18 258 | all 12 teleports (24 [teleport] lines): the title, the forest, the plains with the wall, the cliff edge; Wander standing, Agro walking up; ground drawn; alive to the end (sheets/a_nb20b_areas.png) |
| title, 150 s | t_nb20b | 8 358 | the opening: the hawk, the cliffs, the forest, the ride in the rain, the light (sheets/t_nb20b.png) |
| Load Game boots 1-3, 260 s | bl3_nb20b_1_1 (SHORT, host load 58.8) / 1_2 / 2_1 / 3_1 | 2 287 / 3 018 / 2 538 / 3 258 | SHORT then OK, OK, OK (360 / 480 / 420 frames in the last 15 s); the shrine, Wander, Mono on the altar and Agro (sheets/bl3_nb20b.png) |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over, no watchdog kill; heap_gate OK on all 7
(arena peaks 81.5-102.0 MB, alloc fails 0); fcheck: 0 gaps in every flight. Not measured: how often each fast core declined into
the exact bodies (nothing logs it); the host checks stand for the exact bodies' exactness.

## 6. grand_total

`tools/grand_total.py` on the tree:

| part | nb19 (560f819c) | **nb20** |
|---|---:|---:|
| lifted batches (with lift_decls.h) | 181 401 | 180 432 (-969) |
| typed_a* | 3 581 | 3 548 (-33) |
| other overrides (hand code) | 114 735 | 114 722 (-13) |
| generated bodies compiled | 116 075 (824 files) | 114 710 (813 files, -1 365) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **415 808** | **413 426 (-2 382, -0.6 %)** |

By layer: the five lifted copies -969 and two typed bodies -33; eleven generated bodies -1 365 (01103AE8's was already left out);
the hand code -13 (the five headers and the new holder, 1 415 lines, against the deleted cores and variants, and the hot order's 261
dead lines: 432 counted references).

Corrected in NB21: the first version of this table said other 115 154 / total 413 858 (-1 950), counted on nb20a's tree before
the hot order's 261 dead lines were dropped; `tools/grand_total.py` on the committed tree (366660c0) prints 114 722 / 413 426.

## 7. What is left by weight

- The motion family's hand slots (GetMotionOptionNodeBooleanInfoFloatFrame 246, GetMotionRoot*Info 170 each, ...): the apply's.
- iosDlLockObj (PF9's lockObjSw region) and any other n5_hosts holder still falling back to recompiled code (`grep -n
  "recompiled(" game/overrides/*.cpp`).
- The fast cores in front of the exact bodies (sym120, isys D1, lightPass T4c, pointsort, skinpal, the motion cores): each could
  be proven exact or dropped where the exact body is cheap enough.

## 8. Leftovers

- The kit keeps the round's build (nb20b.vpk / .elf / .map / .eboot), the runs and sheets, chk20.log, hotdead.py / hotdead.txt
  and the workers' logs; nb20w's and nb20a's files are deleted. The Vita3K trees ../vita3k-celosia-nb20 / -nb20b stay.
- `tools/nb20_{access,part,sym,ins,for}check.py --cases N [--mutant K]` re-run the checks.
