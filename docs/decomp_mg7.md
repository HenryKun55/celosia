# Round MG7 (2026-12-18): the release-candidate merge (mg6 + zl12: ZL11 / ZL12's returned natives in the release)

Branch mg7 from mg6 (038db514, total 245 428). Kit build/agent-scratch/mg7-kit (main checkout), scripts in tools/mg7kit (mkkit.sh,
checks.sh, valmg7.sh, goal.sh, chain.sh, vita3k.sh: MG6's, renamed; returned_check.py and owners.py new). Not pushed, main untouched,
nothing installed on the Vita.

The decision (the user's): correctness beats the marker count. The release takes ZL11's returns (natives that differ on the game's
real recorded calls, or that could not be compared) and ZL12's 74 re-nativized ones, so the grand total rises.

## 1. Merges

| commit | merge | settled |
|---|---|---|
| 038e2673 | zl12 (4308d614: ZL12 on ZL11 07428c80 on mg4) | `git merge zl12`: conflicts in docs/rounds.json only (rows of both sides kept). Auto-merged: PS2Recomp/ps2xRuntime/CMakeLists.txt (ZL12's `-frounding-math` on nb_*.cpp, Mac and Vita) and game/overrides/pf13_bodies.h (the letter path's manager_sub_01166FF0 back to the table's call). |
| 8bd17b7f, 48dba63c | - | the kit (tools/mg7kit; pf13again.sh: the PF13 run again when the host load allows) |

### Why a git merge and not a re-run of the apply on top of mg6

The two sides touch three common files (docs/rounds.json, CMakeLists.txt, pf13_bodies.h). mg5 / mg6 (NB40-44, GB10-11, PERF1-3,
MG6's delunlock) changed **no** generated NB file (no game/overrides/nb_*, runner_native.txt, z2_native.inc, typed_a8.inc,
zl11_return.*) and none of the generator's tools (nb_decomp.py, nb_ssa.py, nb_abi.py, nb_apply.py, nb_reapply.py, zl_apply.sh).
ZL11's hundreds of conflicts were the apply's restored lifted bodies against later hand edits; ZL11 / ZL12 avoided them with
zl11_return.cpp forwards, so nothing of that kind reaches this merge.

**The apply re-run as the proof.** ZL12's release apply was re-run from this tree after the merge (zl9_apply.sh with ZL12's final
lists: NB6_SKIPLIST docs/zl12_skip.txt, ZL7_FREEZE docs/zl12_freeze.txt, ZL12_EXACT docs/zl12_exact.txt, ZL9_RAWF=1, ZL6_EXACT_ADD
docs/zl9_exact.txt, ZL9_NEW docs/zl9_new.txt; tag mg7z, log mg7-kit/zl/apply-mg7z.log, nb_check 0 faults, generator total
1 307 360 -> 498 229 as zl12g). Its output against the merged tree: all 68 nb_* files the same but nb_bound.cpp / nb_bound.h /
nb_structs.h (the PF13 hand edits that take.sh puts back, identical to zl12's: `git diff zl12 HEAD` on them is empty), and
docs/nb1_native / nb1_outs / nb1_hostslots / nb9_viaslot / nb10_handcalls.txt byte-equal. So the merge equals "re-run ZL12's apply on
mg6, then the hand edits"; the throwaway was deleted.

nb_apply.py was not re-run (runner_native.txt is zl12's, which nb_apply.py wrote from the same apply), so ZL12's note does not bite:
z2_native.inc keeps ZL11's AI_GetTimeFromAccelC3 forward (nb::zl11r::, line 4011), which z2_stubs.inc's t_AI_GetTimeFromAccelC3 calls.

runner_dead.txt: `python3 tools/nb11_retire.py --dead`: 1 512 names, 0 added, 0 dropped (unchanged; not hand-edited).
runner_native.txt: zl12's (6 832 lines, mg6 7 113: -281).

### The returned list (tools/mg7kit/returned_check.py)

docs/zl11_returned.txt (355) minus the 74 docs/zl12_verdicts.txt calls `native` = **281 functions, all 281 on their generated body**
(0 BAD): none in runner_native.txt or runner_dead.txt, each has its generated body in the runner, and every registration of its address
in game/overrides is a lifted entry that zl11_return.cpp forwards to that body (274) or there is none (7). No mg5 / mg6 hand file
registers any of them.

### Functions with more than one owner

tools/mg7kit/owners.py (every SOTC_REMADE / SOTC_DECOMP_* registration by address, per file): mg7 5 232 addresses, **15 in two files,
the same 15 as mg6** (the lift fall-backs; the scan output equal line for line). No new address with two owners.

## 2. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner` at 8bd17b7f (the build's code): **324 855** (mg6 245 428: **+79 427**).
The rise is the returns: generated bodies compiled 453 -> 734 (+281), their layer 44 561 -> 125 043 (+80 482); overrides 200 853 ->
199 798 (-1 055: the returned natives' typed / z2 text gone, zl11_return.cpp forwards in). ZL12 reported 369 104 -> 348 249 on its mg4
base; mg5 / mg6's own drops (-23 394) carry over.

| layer | markers |
|---|---:|
| overrides (588 files) | 199 798 |
| lifted batches | 128 704 |
| typed | 3 321 |
| other | 67 771 |
| generated bodies compiled (734 files) | 125 043 |
| stubs (1 512 left-out bodies) | 14 |
| **total** | **324 855** |

## 3. Tree checks (mg7-kit/checks-c1.out, HEAD 8bd17b7f, 0 dirty)

- nb_check: 0 faults (1 314 forwards, 6 830 natives);
- co1_reach: 1 512 left out, 151 must stay, 0 wrong;
- nb11_retire --check: 572 functions, 0 paths left;
- gb1_reach --check: 238 listed gone, 0 reached.
- vita_hot_order.ld: tools/nb44kit/ldmap44.py against mg7a's ELF: **0 stale** (1 706 lines; ldmap44-mg7a.out). No hot-order entry
  named a returned native.

## 4. Build (the main ELF as is, updater.bin on nb37-kit's oldlibs via tools/nb36kit/patchup.sh; the vitasdk untouched; PGO profile in)

**mg7a**: the code of 8bd17b7f (synced, 0 dirty). -j6. nb_*.cpp built with -frounding-math (ZL12).
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 876 with an alignment hint)**, room 0x1e000, PS2X_VITA_RELA OFF.
- **Art 13 / 13 byte-equal** to install-gp1 (art_local md5 68c1f96486e33211ed7ee810e11dafca, copied from the wbfix worktree's).

| file | md5 |
|---|---|
| mg7a.vpk | 6722cc9ea2bf90c5acd57f0ad0dbefbb |
| mg7a.elf | 54455b863867e49a4f2befa1630d225e |
| mg7a.eboot | 601fd87d7c46263c49239c9f8cd7f978 |

## 5. Vita3K (240 MHz, SOUND ON: no PS2X_NO_SPU2_AUDIO, Vita3K audio-volume 0; trees ../vita3k-celosia-mg7 / -mg7b, shader caches seeded)

Every run stopped at its goal (goal.sh) or its cap (900 s). unh 0, x1dead 0, floor 0, nb 0 in all; heap_gate OK (alloc fails 0) in
all. fps are Vita3K's on a shared host (other agents' `./ut` jobs and a parallel round's build: load 13-48), not console numbers.

Order: tree mg7 ran (a) boss then (b) Load Game (from the save run's card); tree mg7b ran (b) save then (c) PF13 (three tries).

| test | result |
|---|---|
| (a) boss route (boss_mg7a, tree mg7, in_bossn2 / tp_bossn; load 15-17) | Valus killed (boss dead state 2 at frame 8 397, t ~258 s; MG6 frame 10 243 at 345 s). Wander carried to the shrine (frame 11 211, t 305: goal), stopped 75 s later (t 385, 15 069 frames). v3k-crash 0. Arena peak 95.6 MB. Game fps in the fight (mean of [stats] for frames 5 800-8 400): **25.6** (19.6-30.6; MG6 22.5); 60 at the prompts and the shrine. Shots (looked at): sheets/boss_mg7a_fight_t0220.png (Wander on Valus's fur, the boss life bar, grip ring; overlay game 29 / host 28 fps, Vita3K 29 FPS), sheets/boss_mg7a_shrine_t0330.png (Mono on the altar in the shrine cut scene; game 60 / host 58). |
| (b) save (save_mg7a, in_bosssave.txt, tree mg7b, a copy of Mcd001-m7; load 14-27) | Kill at frame 8 074, "Would you like to save?" Yes, slot 1: **"Save complete."**, the new file "Shrine of Worship, 5 Defeated, 1:54:09" under "Blasted Lands"; `[mc2] slot 1: saved at 437.59 s: 42 pages in 2 pieces` (goal), stopped 8 s later. The card copy changed in 2 698 bytes (logs/save_mg7a/card-after-save.ps2; MG6 2 698). Arena peak 93.5 MB. v3k-crash 0. **One hang report**: no game frame for 6 s at frame 5 299 (just after the arena teleport), ~1 fps from t 170 to 220, then 5-30 fps through the fight, while the 1-min load went 16 -> 27; the game thread in iosSendMsg (0x1b10dc, a lifted body this merge did not touch); the boss run (same build, same route, load 15-17) passed that point at 30+ fps. Read as host starvation, not proven. Shot: sheets/save_mg7a_complete_t0445.png (overlay game 54 / host 55 fps). |
| (b) Load Game from that card (bl3_savemg7a_1_1, tree mg7) | **OK** (1 218 -> 3 558 -> 3 978; 420 frames in the last 15 s = 28 fps; load up to 29.7). unh 0, jumps 0, hang 0, 1 s stalls 0. Arena peak 87.1 MB. Shot: sheets/load_mg7a_t0090.png (Wander in the shrine before the altar stairs, the light through the columns; overlay game 34 / host 35 fps). |
| (c) PF13 check (boss_mg7a_pf13, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1, tree mg7b) | Try 1 (20:01, load 20-40) and try 2 (20:24, started at a 1-min load of 22, 5-min 27; load 45 from t 330) were starved: 1-15 fps, the 900 s cap before the kill (frames 8 972 / 7 396), 15 226 504 and 11 913 877 compared, **0 differ** (logs/boss_mg7a_pf13_try1 / _try2). tools/mg7kit/pf13again.sh then waited for both the 1-min and the 5-min load under 25. **Try 3** (21:57, load 29-38 by then): kill at frame 9 570, the shrine at frame 12 403 (goal, t 575), stopped 75 s later (t 655, 16 458 frames). **19 526 334 compared, 0 differ in every function** (54 windows): charclass 5 428 868, layoutclass 5 416 401, groupnext 2 237 948, thissub 1 880 775, attradr 1 872 121, delunlock 1 275 711, cos 532 460, ftoi4 426 839, sin 420 491, strandcb 34 720. Fight ~14-20 fps (check mode, loaded host). v3k-crash 1: Vita3K logged one `Invalid read of uint32_t at address: 0x8` at boot (21:57:39, while the IOP modules load) at PC 0x812c18da, pte_osSemaphoreCancellablePend (the SDK's pthread library, not game code); the run went on normally. Not seen in the other three runs. Shot: sheets/boss_mg7a_pf13_t0555.png ("Continue game without saving?", game 61 fps). |

Not run (merge rule): title, areas12, extra Load Game boots, all-PF-checks, A/B.

## 6. Kit

build/agent-scratch/mg7-kit: mg7a.vpk / .elf / .eboot / .map, md5.txt, sheets/, logs/ per run, build / gates / art logs,
checks-c1.out, ldmap44-mg7a.out, returned-check.out, owners-mg7.out, zl/apply-mg7z.log, val.log, *.goal. Build dirs, src/, runs/ and
both Vita3K trees deleted at the close.

## 7. What is left

- ZL12's generator gap (f0 / v0 / v1 passed through slot calls): the 281 returned functions stay on their generated bodies until a
  round fixes it with its own full re-proof.
- A console A/B of mg7a against mg6a: the returned bodies cost time on the Vita; Vita3K numbers here are estimates.
- The save run's 55 s stall after the arena teleport (section 5): host starvation by the look of it (the boss run passed the same point
  at 30+ fps), but a console run of the save route would settle it.
