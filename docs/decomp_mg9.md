# Round MG9 (2026-12-22): the 0.2.0 candidate merge (main 0.1.0 + par1: PERF4, PERF5, PAR1)

Branch mg9 from main (2d53c9f6: mg8 + the 0.1.0 notes). Kit build/agent-scratch/mg9-kit (main checkout), scripts in tools/mg9kit (MG8's,
renamed; mkkit.sh copies from mg8-kit; chain.sh runs save alone, then boss alone, then PF13 beside Load Game; goal.sh waits up to 9 999 s
for its run to start; loadab.sh: Load Game with PAR1 on / off). Not pushed, main untouched, nothing installed on the Vita, no release.

**MG9 is NOT releasable yet.** The shipped 0.1.0 has a bug at the first R1 climbing wall: the grab teleports Wander to (-664, 38, 77).
Round GRAB1 is hunting it. mg9 has the same code there, so 0.2.0 must wait until GRAB1's fix is merged (and the Load Game point of
section 5 is re-checked on a quiet host).

## 1. Merge

| commit | what |
|---|---|
| 28984595 | `git merge par1` (3cdcc936: PERF4 5715efd6, PERF5 f85eda9a, PAR1 on top of mg8): **clean**, no conflict (the 0.1.0 notes are only on main). |
| 88c6de15 | PS2X_PORT_VERSION 0.1.0 -> **0.2.0** (CMakeLists.txt; param.sfo APP_VER is made from it: **00.20**). vita/notes/whatsnew.txt: a **DRAFT** of the 0.2.0 notes [en] / [pt] (marked `# DRAFT` in the file), to be rewritten before the release. |
| c8e0b01a, 9782ab30, this round's docs | the kit (tools/mg9kit) |

Note on the draft: it says "animation curves and character motion are cheaper, GL state changes skipped, part of the scene preparation on
a second core", as the brief asked. What the merged rounds really changed: PERF4 (chara_links scan in one pass, prefetch dedupe,
wind::at), PERF5 (the nb slot wrappers a little cheaper), PAR1 (the display walk's prefetch records on a worker on core 1). The GL state
cuts (RENDER1 / RENDER2) were already in 0.1.0. Reword before shipping.

## 2. Checks (mg9-kit/checks-c1.out at c8e0b01a, 0 dirty; same code as the build)

- nb_check: 0 faults (1 314 forwards, 6 830 natives);
- co1_reach: 1 512 left out, 151 must stay, 0 wrong;
- nb11_retire --check: 572 functions, 0 paths left;
- gb1_reach --check: 238 listed gone, 0 reached;
- returned list (tools/mg9kit/returned_check.py): **281 OK** (274 through a zl11_return.cpp forward, 7 unregistered), 0 BAD;
- owners.py: 5 232 addresses, 15 with two owners, byte-identical to mg8's output;
- vita_hot_order.ld: ldmap44 against mg9a's ELF: **0 stale** (1 704 lines).

## 3. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner`: **324 855 -> 324 855** (=; PERF4 / PERF5 / PAR1 added no marker).

## 4. Build mg9a (synced 9782ab30, 0 dirty; -j4; PGO profile in; updater on nb37-kit's oldlibs)

- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON** (of 1 876 with a hint), room 0x1e000, **PS2X_VITA_RELA OFF**, RENDER1DIAG OFF.
- Art: 13 files compared, **11 byte-equal, 2 differ by design**: notes/whatsnew.txt (the 0.2.0 draft) and sce_sys/param.sfo (one byte:
  APP_VER 00.10 -> 00.20). art_local md5 68c1f96486e33211ed7ee810e11dafca (copied from the wbfix worktree). MG8's 13 / 13 was against
  the same gp1 package, whose notes were still the pre-0.1.0 text.

| file | md5 |
|---|---|
| mg9a.vpk | d80d19360cbd54799b5e741a2b236c69 |
| mg9a.elf | 94355a57720b768422547d7cc3c74bf7 |
| mg9a.eboot | 1d2d1523ad04a3cb96a0e01178a8c179 |

## 5. Vita3K (240 MHz, sound on at Vita3K volume 0, SOTC_PAR1 default on: "[par1] worker on core 1" in every run)

The host was busy the whole night (other projects' Vita builds, four `./ut` jobs, eslint): 1-min load 12-38 during the runs, and the disk
filled once (ENOSPC). **fps here are not usable as speed numbers.** unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0, alloc fails 0 in all.

| test | result |
|---|---|
| (b) save (save_mg9a, tree mg9b) | Kill at frame 8 726; "Save complete.": new file **"Shrine of Worship, 5 Defeated, 1:53:05"** under "Blasted Lands"; `[mc2] slot 1: saved at 335.77 s: 42 pages in 2 pieces` (goal), stopped 8 s later. Card copy changed in 2 701 bytes (MG8 2 700). Arena peak 97.0 MB. 0 hang reports. A 30 s slowdown at frames 6 004-6 075 (t 165-195, game 0.6-3 fps, **host fps 5 as well**) while the host load went 14 -> 25: read as host starvation (MG7 / MG8 saw the same). Fight frames 5 800-8 200: 20.0 fps with that stall, 26-28 fps outside it. |
| (a) boss (boss_mg9a, tree mg9) | **Valus killed** (dead state 2 at frame 9 238), Wander at the shrine at frame 11 860. Started at load 12, then the load went to 20-37 for the whole run: fight 21.7 fps (13.4-29.6), **not a valid fps** (MG8 28.3 at load 21-32). The run hit its 900 s cap: goal.sh had timed out (3 600 s) while the run waited an hour for a slot; fixed (9 999 s). |
| (c) PF13 (boss_mg9a_pf13, tree mg9b) | Kill at frame 7 925, shrine at 10 501 (goal), stopped 75 s later. **14 820 379 compared, 0 differ** (43 windows): charclass 4 207 872, layoutclass 4 149 241, groupnext 1 662 274, thissub 1 582 532, attradr 1 481 423, delunlock 901 702, cos 333 230, sin 241 976, ftoi4 237 489, strandcb 22 640. |
| (b) Load Game from the save run's card (tree mg9) | 3 tries: **SHORT** (1218->1337->1340, load max 30.8), **SHORT** (1218->1339->1432, load 38.5, one 6 s hang report: game thread running guest code, render "presents", Vita3K I/O calls taking 0.3-1.6 s), **OK** (1218->1713->1834, load 35.8). Both SHORT tries stall at frame ~1 330, right after the world load, with the *render* thread's draw taking 1-4 s a frame (not the game thread). Shot: the shrine, Wander before the altar stairs, light through the columns: right. |
| Load Game, PAR1 on / off (loadab.sh) | **Inconclusive.** PAR1 on: 2 SHORT (59 and 54 frames in the last 15 s; load 26 / 35); then the disk filled (NOLOAD x3); the PAR1-off side never ran. Stopped at the coordinator's close. |

Reading: MG8 passed Load Game on the first try at load max 21.9 (44 fps); MG9's tries ran at load 26-38. The stalls point at the render
thread under a starved host (PAR1 changes only game-thread / core-1 work), but **this is not proven**: re-run Load Game on a quiet host
(load < 12), PAR1 on and off (`SOTC_PAR1=0`), before 0.2.0 ships.

Screenshots looked at (mg9-kit/sheets): save_mg9a_ground_t0100.png (Wander at the save altar, mossy stone, the plain behind),
save_mg9a_fight_t0240.png and boss_mg9a_fight_t0330.png (Valus with the boss life bar, grip ring, sword icon), save_mg9a_stall_t0175.png
(the slow spot, picture right), save_mg9a_complete_t0345.png ("Save complete."), boss_mg9a_shrine_t0895.png (Wander climbing the shrine
wall after the route's last inputs), boss_mg9a_pf13_shrine_t0865.png (the shrine cut scene, falling stones), load_mg9a_t0090.png (Load
Game at the shrine). Agro is not on these routes.

## 6. Kit

build/agent-scratch/mg9-kit: mg9a.vpk / .elf / .eboot, md5.txt, sheets/, logs/ per run (err.txt.gz, load, env, hang reports; the save
card), build / gates / art logs, checks-c1.out, ldmap44-mg9a.out, returned-check.out, owners-mg9.out, heapgate / fcheck per run, val.log,
*.goal, *.verdict. Build dir, src/, runs/, oldlibs and both Vita3K trees deleted at the close.

## 7. What is left

- GRAB1's fix for the first R1 wall (teleport to (-664, 38, 77)): merge it, then rebuild 0.2.0.
- Load Game on a quiet host, PAR1 on and off; the boss fps on a quiet host.
- Rewrite the 0.2.0 notes (section 1).
- A console A/B of PAR1 (its gain is ~0.3 ms of the game thread in Vita3K; core-1 contention is not modelled there).
