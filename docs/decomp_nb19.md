# Round NB19 (2026-12-14): five n5_hosts holders exact, the sub-thread wake's body freed

Branch nb19 from nb18 (3ac9a45c). Kit: build/agent-scratch/nb19 in the nb19 worktree (NB18's kit with the paths and tree names
changed; valnb19.sh = valnb18.sh; the run watchdog is now the run's seconds + 600 s (was + 750); new: syn.sh (the Vita compiler's
syntax check of one override file), BRIEF.txt (the per-function method handed to the five function workers), chk19.log (the
checks re-run), sort/ add/ light/ sheet/ skin/ (each function's logs: chk, mut, retire)). Vita3K trees ../vita3k-celosia-nb19 and
-nb19b (fresh copies of ../vita3k-celosia by setup.sh: muted, 240 MHz, 3 cores). vita/art_local copied from the nb18 worktree
(git-ignored). The Mac rebooted at 14:33 and the network dropped at ~14:50: the warm-up build (nb19w, = nb18b byte for byte) was
done before; every check was re-run after.

## 0. Problems first

- **Task 3 not started** (SetLayoutObjAccessSwitch 461 / ThisObjOnly 262, decomp_hot46i's callbacks 01103AE8 / 01107220): the
  five exact bodies and the wake took the round.
- **isysWakeupSubThread has no instruction-exact body, by design.** Its slot is CO1's coroutine switch (decomp_subthread::wake,
  with round 139's lean frames: the port's switch, not the MIPS one), which never ran the recompiled function. Its generated body
  was kept only by co1_reach's label rule (section 2); it is retired by proof of unreachability, not by a new exact header.
- **The fast cores stay non-exact.** lightPass's T4c host core, sheetMgrResolve's round-120 native (isysSearchSymbol inline),
  pointsort's D1 core and dispSkinned's D1 / T2 palette core are the port's accepted tolerance (their rounds); each is now in front
  of the exact body only. dispSkinned's register hand-off from the core to the exact rest (afterPalette, 0x10f3e00) was read
  against the generated code but not run on the host (the core needs t2b / pf141 / s4disp).
- **The pointsort check runs out of memory in one 20 000-case run** (the driver's RSS grows past 4 GB, macOS kills it: exit 247);
  it was run as 5 x 4 000 cases (seeds 19-23). Its mutant 4 (t1 not restored) runs away (a huge loop count) instead of printing a
  difference; mutant 7 (the scan's sltu on 32 bits) is equivalent on the check's data.
- `SOTC_D1NATIVE=0` no longer changes the add, dispSkinned or lightPass (their D1 / T4c cores always hold the slot, as NB17 did
  for the motion frames). game/overrides/vita_hot_order.ld still names the deleted lightPassD1 / skinned / skinnedSw sections:
  patterns that match nothing.

## 1. The five exact bodies

Method: NB17 / NB18's (docs/decomp_nb17.md section 1): the function as the generated code writes each instruction (compares at
the generator's widths, 64-bit copies, high halves kept, the frame's saves and loads, FPU_* / the generator's VU0 statements,
lq / sq 128 bits, mult's hi / lo), loader-relocated words read live, callees through callGuest with the jal's ra and the frame's
sp; the check (tools/nb19_*check.py, nb18_leadercheck.py's driver) compiles the runner's generated function and the header for
the host and compares every call's record, the end state and all 32 MB.

| function | address | header | holder now | check (cases, differ) | callees / paths reached | wrong variants caught |
|---|---|---|---|---|---|---|
| lightPass | 0x10f4fb8 | lightpass_exact.h (327) | decomp_light: the T4c core (lightPassSw), its declines (no T4 table, the worker lane, an unregistered or bad list, moved jal words) -> t3view::list2Publish + exact. Deleted: lightPassD1 (ran only with SOTC_W1=0), the old dispatcher, D1_ALIAS, kLightPass, D1Spr::d1u64 / d1put64 | 20 000, 0 (457 145 calls) | all 20 call sites (the two jalr callbacks, iosCopyMatrix x2, the tail to 0x10f63c8); every instruction ran | 7 of 7 (24-113 each) |
| sheetMgrResolve | 0x115d170 | sheet_exact.h (340) | decomp_sym120: round 120's native (SOTC_SYM120, on) when its jal sites hold, else exact; SOTC_SYM120=0 exact; the native's `break 0` through sheet_exact::breakAt; the tail through PS2_JUMP_GUEST as the generated code | 20 000, 0 (295 150 calls, 9 796 breaks, 9 954 tails) | 9 callees; the 29 branches both ways | 6 of 6 (88-319) |
| execPointListSort | 0x142da48 | pointsort_exact.h (276) | decomp_pointsort: the D1 core when d1native / fastnative / path97 / the inline getPointDataByAreaIdx / plain RAM hold, else exact. Deleted: round 49's sort() and SOTC_FASTNATIVE's sortFast() | 5 x 4 000, 0 (~121 000 calls) | getPointDataByAreaIdx; all 12 paths | 5 of 7 (62-588; one runs away, one equivalent) |
| dispSkinned | 0x10f3cf0 | skinpal_exact.h (188: the whole function and afterPalette from 0x10f3e00) | decomp_skinpal: the D1 core (T2 palette first), its declines (outside RAM, +0x194 set, count < 0 or > 1024) -> exact; after the palette the core enters afterPalette with the loop's registers (the old resume at 0x10f3df0 re-stored +0xc over itself). Deleted: skinned, skinnedSw, D1_ALIAS, Ram / kSkinned. The lifted copy (decomp_liftd9_90) deleted | 20 000, 0 (45 198 calls) | 5 callees, every way out, bone counts 0 / 1-8 / 60-70 / 120-130 / negative / any | 7 of 7 (15-498) |
| isysAddGroupWithLinkParam | 0x1c6550 | isys_add_exact.h (233) | decomp_isys: the D2 core (renamed addGroupSw: w1LockHost and the hot order name it) when the lock is the caller's, else exact; the two recompiled(kAdd) gone (a0 / v0 128 bits put back after the core's GetThreadId / PollSema). Deleted: the non-D1 addGroup, addPlan / addDo, D1_ALIAS. The lifted copy (decomp_liftd9_90) deleted | 20 000, 0 (72 164 calls) | GetThreadId, WaitSema 13 312, SignalSema 15 021, iosJumpRecoverPoint, 001C6180; 14 branches | 6 of 6 (61-339) |

**The add's wait (task 2).** WaitSema_0x107020 sets pc = ra and calls ps2_syscalls::WaitSema -> EeScheduler::waitSemaphore ->
blockCurrent (parkCurrent + leaveThread: ps2HostCoSwitch). So a callGuest to WaitSema returns at the thread's next turn with
pc on the return address, and the exact body's host frame stays on the thread's coroutine stack across the switch (CO1, docs/
decomp_co1.md section 1): no return label is needed. No label of 0x1c6550 is a resume entry (no SOTC_DECOMP_RESUME, no
`ctx->pc = 0x1c65..` outside the lifted copy, now deleted). PF9 edits decomp_isys.cpp around lockObjSw: the header is included
mid-file before the D2 section, the edits stay away from PF9's hunks.

The checks were re-run after the reboot (kit chk19.log, sort/chk5x4k.log): the same numbers.

## 2. isysWakeupSubThread (667): its body freed

x1_dead_generated / co1_reach kept it for "labels entered through the table: 1c9e0c 1c9e4c": isysJumpSubThread jumps to
0x1c9e0c and iosWaitGPFinish / isysSleepSubThreadM call 0x1c9e4c (isysSleepSubThread, which the recompiler put inside the wake's
body). Both slots are held by natives' registrars (SOTC_DECOMP_RESUME(0x1C9E0C, .., decomp_subthread::jump),
SOTC_DECOMP_SWITCH_ONCE_FUNCTION(0x1C9E4C, .., sleep)), written over the table at install; the wake (SOTC_DECOMP_SWITCH_FUNCTION)
and the sleep never call recompiled(). tools/co1_reach.py: held_labels() (the literal addresses of the natives' registrars) and,
for a function listed as gone, cross()'s labels in it are dropped. The other labels of the body (0x1c9a78 / 0x1c9a80: its own
jump table; 0x1c9e28: the sub-threads' return address, which host::run takes as the end) are entered from nowhere else: a jump
there would stop the run loudly (ps2xDeadGenerated).

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb19w (warm-up, = 3ac9a45c) | nb18b | 0 / 0 | 0 of 2 342 | 0001e000 | 21 067 152 | 37 514 616 / 14 447 429 | - |
| **nb19a (the round's build, = 51a97b16)** | **the five exact bodies, the six bodies gone** | **0 / 0** | **0 of 2 342** | **0001e000** | **21 033 980** | **37 470 072 / 14 425 448** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb19a): nb_check 0 faults (6 996 natives), co1_reach 1 256 left out /
177 must stay / 0 wrong; nb11_retire.py --check: 219 functions, 0 paths. .text -33 172 bytes against nb18b.

## 4. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted, trees nb19 / nb19b, every run through s13/v3kslot.sh and the wd.inc watchdog (valnb19.sh; the
display was there; at most 2 Vita3K). The first batch was stopped by the coordinator for the user's meeting (its two runs deleted);
the batch below is the full re-run. I looked at every sheet (kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: in_bossn2 / tp_bossn), 2 400 s** | **boss_nb19a_1** | 66 991 | **Valus' fur and the stab, the kill (boss dead state 1 at frame 8 271; NB18 8 057, NB17 8 807: the spread), the collapse in the letterbox, "Would you like to save?", "Continue game without saving?", the light, Wander lying in the shrine, Dormin's words ("Thy next foe is..."), Wander by Mono on the altar, climbing out of the pit and standing at the shrine's top to the end** (sheets/boss_nb19a_1.png every 120 s, boss_nb19a_1_death.png every 10 s from t = 330) |
| 12 area changes, 800 s | a_nb19a_areas | 21 390 | all 12 teleports (24 [teleport] lines): the shrine's foot, the cliff over the land, the forest ruins, the plains with the wall; Wander standing, Agro trotting up; alive to the end (sheets/a_nb19a_areas.png) |
| title, 150 s | t_nb19a | 8 418 | the opening: the hawk, the cliffs, the ride in the rain, the forest, the bridge, the light (sheets/t_nb19a.png) |
| Load Game boots 1-3, 260 s | bl3_nb19a_1_1 / 2_1 / 3_1 | 3 198 / 2 872 / 3 018 | OK, OK, OK (420 / 266 / 282 frames in the last 15 s), 0 stalls; the shrine, Wander, Mono on the altar and Agro (sheets/bl3_nb19a.png) |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over, no watchdog kill; heap_gate OK on all 6
(arena peaks 81.0-102.0 MB, alloc fails 0); fcheck: 0 gaps in every flight. Not measured: how often each fast core declined into
the exact bodies in these runs (nothing logs it); the host checks stand for the exact bodies' exactness.

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | nb18 (3ac9a45c) | **nb19** |
|---|---:|---:|
| lifted batches | 181 967 | 181 401 (-566) |
| typed_a* | 3 581 | 3 581 |
| other overrides (hand code) | 114 662 | 114 735 (+73) |
| generated bodies compiled | 118 373 (830 files) | 116 075 (824 files, -2 298) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **418 599** | **415 808 (-2 791, -0.7 %)** |

By layer: the two lifted copies (dispSkinned, the add) -566; the six generated bodies -2 298 (runner_dead.txt 1 250 -> 1 256
names); the hand code +73 (the five headers, 1 364 lines, against the deleted variants: lightPassD1, skinned / skinnedSw, sort /
sortFast, the old addGroup and its helpers, the dispatchers).

## 6. What is left by weight

- SetLayoutObjAccessSwitch 461 / ThisObjOnly 262 (the apply's hand slots: their lifted text calls host code), decomp_hot46i's
  part callbacks (01103AE8 429 lifted under SOTC_LIFTD3, 01107220 262 with no holder: +0x358 set by script code; NB18's sheet proof
  if a sheet names them).
- The motion family's hand slots (GetMotionOptionNodeBooleanInfoFloatFrame 246, GetMotionRoot*Info 170 each, ...): the apply's.
- The remaining n5_hosts holders with recompiled fallbacks: decomp_sym120's isysSearchSymbol / SearchStrHashKey / 001B4760 /
  MakeStrHashValue, decomp_isys' insert / remove / forFirst / forExit / lockObj (lockObj: PF9's file region).

## 7. Leftovers

- The kit keeps the round's build (nb19a.vpk / .elf / .map), the runs and sheets, chk19.log and the per-function logs; nb19w's
  files are deleted. The Vita3K trees ../vita3k-celosia-nb19 / -nb19b stay.
- `tools/nb19_{light,sheet,sort,skin,add}check.py --cases N [--mutant K]` re-run the checks (sort: at most ~4 000 cases a run).
