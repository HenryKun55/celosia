# Round MG10 (2026-12-22): the 0.2.0 merge (mg9 + nb48 + zl13c + grab1)

Branch mg10 from mg9 (69af3e7a). Kit build/agent-scratch/mg10-kit (main checkout), scripts in tools/mg10kit. mg8-kit and mg9-kit were
deleted at their close, so mkkit.sh now puts the kit together from nb49-kit's build / run scripts, tools/valkit's boss route,
tools/gb9kit's save test and this folder's scripts (MG9's, renamed; ZL13's returned_check.py; grab.sh, GRAB1's scripted wall grab).
The user gave this round the Mac (14 of 18 cores): no shared slot.sh load wait (noslot.sh keeps the >= 30 GB disk check), at most two
Vita3K at once (v3klock3.sh), builds -j10, no nice. Not pushed, main untouched, nothing installed on the Vita, no release published.

## 1. Merges

| commit | merge | settled |
|---|---|---|
| dd6fd9b9 | nb48 (30f6bc9a: NB45, NB46, NB47, NB48 on par1 3cdcc936) | `git merge nb48`: conflict in docs/rounds.json only (the MG9 row and the NB45-48 rows kept; the file parses). |
| 73d15d8a | zl13c (80f86354: ZL13 / ZL13b / ZL13c on zl12 4308d614) | `git merge zl13c`: conflict in docs/rounds.json only (rows kept). game/overrides/nb_rt.cpp auto-merged: PERF5's `pf12::onWorker()` in nb::tick and ZL13's `sreg` / `sregl` / `sfreg` are in different functions. |
| ab31f8fc | grab1 (376e9125: the fix ef012a7a + docs/grab1.md) | `git merge grab1`: conflict in docs/rounds.json only. cw1_coll.cpp / .h and decomp_collision.cpp are byte-equal to grab1's (`git diff grab1 HEAD` on them is empty). |
| 0768028c | - | the 0.2.0 notes (section 4) |
| 59aae1d3 and later | - | the kit (tools/mg10kit) |

nb49 had no docs commit (docs/nb49.md) when the first build was done: not merged.

### Why the ZL and NB lines combine as a plain merge

As in MG7 (docs/decomp_mg7.md, section 1): the two sides share only docs/rounds.json and nb_rt.cpp. NB45-NB48, PERF4, PERF5 and PAR1
changed no generated NB file (no nb_native_*.cpp, nb_bound.*, nb_structs.h, nb_inline.h, nb_native.h, typed_a8.inc, zl11_return.*,
runner_native.txt) and none of the generator's tools (nb_decomp.py, nb_ssa.py, nb_abi.py, nb_unittest.py); ZL13 changed no hand
rewrite of the NB line. So the generated files are ZL13's (runner_native.txt 6 853 lines, zl13c's), the hand files the NB line's.
runner_dead.txt is the NB line's (NB46 regenerated it with x1/runner): `python3 tools/nb11_retire.py --dead`: 1 512 names, 0 added,
0 dropped (unchanged, not hand-edited).

## 2. Checks (mg10-kit/checks-c1.out at 59aae1d3; the code = 0768028c; runner build/agent-scratch/x1/runner, the build's)

- nb_check: **0 faults** (1 315 forwards, 6 851 natives);
- co1_reach: 1 512 left out, 151 must stay, **0 wrong**;
- nb11_retire --check: 572 functions, **0 paths left**; `--dead`: 1 512 names, 0 added, 0 dropped;
- gb1_reach --check: 238 listed gone, **0 reached**;
- returned list (tools/mg10kit/returned_check.py = ZL13's: docs/zl12_verdicts.txt + docs/zl13_verdicts.txt): 355 returned - 95 native
  again = **260, all OK** (253 through a zl11_return.cpp forward, 7 unregistered), 0 BAD (returned-check.out);
- owners.py: 5 232 addresses, 15 with two owners (as MG8 / MG9);
- vita_hot_order.ld: tools/nb44kit/ldmap44.py against mg10a's ELF: **0 stale** (ldmap44-mg10a.out);
- tools/grab1_localw_check.cpp re-run on the merged tree (clang++ -O1 -ffp-contract=off, sse2neon): 20 000 cases + the wall's,
  **0 differ**; mutants 1-5: 18 773 / 4 627 / 17 807 / 2 468 / 19 381 differ (all caught, GRAB1's numbers). cw1_coll.cpp / .h and
  decomp_collision.cpp are byte-equal to grab1's (grab1-check.out).

## 3. Grand total

`python3 tools/grand_total.py --rev <rev>` (x1/runner, the dead list of each revision):

| rev | total |
|---|---|
| mg9 / grab1 | 324 855 |
| nb48 | 323 648 |
| zl13c | 343 059 (its own dead list: 1 488 names) |
| **mg10 (HEAD)** | **318 458** |

318 458 <= 323 648 (the smallest input): NB45-48's -1 207 and ZL13's generated-body cut (-5 190 against nb48: generated bodies
125 057 -> 119 788, overrides 198 591 -> 198 670) add up. overrides 198 670, generated 119 788.

## 4. The 0.2.0 notes

PS2X_PORT_VERSION 0.2.0 (MG9's; param.sfo APP_VER 00.20). vita/notes/whatsnew.txt rewritten, [en] / [pt], player-facing: the R1
wall-grab fix, more of the game as rewritten native code and some work on a second CPU core, picture / gameplay as 0.1, the usual
report request, saves folder, Select twice. MG9's `# DRAFT` line removed.

## 4b. Build mg10a (synced 59aae1d3, 0 code changes after 0768028c; -j10; PGO profile in; updater on oldlibs)

- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON** (of 1 881 with a hint), room 0x1e000, **PS2X_VITA_RELA OFF**, RENDER1DIAG OFF.
- Art against build/release/builds/nb48c.vpk: 13 compared, **11 byte-equal, 2 differ by design**: notes/whatsnew.txt (the 0.2.0
  notes) and sce_sys/param.sfo (APP_VER 00.20). No env file in the package. art_local md5 68c1f96486e33211ed7ee810e11dafca (wbfix's).

| file | md5 |
|---|---|
| celosia-0.2.0.vpk (= mg10a.vpk) | 4fe9fe76244c199e71c0703acd89e5e1 |
| mg10a.elf | 7a50084e0abed0903e97431c5ccf60fc |
| mg10a.eboot | 7701b4eb3bd43f45d2bf61e87a588ffb |

## 5. Vita3K (release package, no env file in it; 240 MHz; trees ../vita3k-celosia-mg10 / -mg10b, shader caches seeded)

Two Vita3K at once (lane mg10: grab, boss, grab again; lane mg10b: save, Load Game, PF13), SOTC_PAR1 default on. Host 1-min load
6.7-18.7 during the runs (other projects at low priority). unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0, alloc fails 0 (heap_gate OK)
in every run. fps are Vita3K's on a shared host, not console numbers.

| test | result |
|---|---|
| (d) fresh R1 vine-wall grab (grab.sh = GRAB1's h11a route: Load Game from the console card copy, teleport beside the first R1 wall at frame 2000, R1 held from 2090, stick up, TRIANGLE every 60 frames) | **HELD** twice (grab_mg10a, 240 s; grab_mg10ab, 120 s with a shot every second): every [pos] line after frame 2090 within 10.6 units of the wall's spot (farthest (-301.4, 5.3, 298.5) at frame 3510), the hold's local readings at frames ~2250-2400 (the logger reads the parent-relative point while Wander hangs on the wall). Never near the 0.1.0 bug's (-664, 38, 77) (a ~424-unit throw). Same picture as GRAB1's proof run h11a. Shots: grab_mg10ab/t0050.png (Wander on the vine wall, hands on it), t0052.png (the route's TRIANGLE: he leaps off, lands at the foot), t0053.png, grab_mg10a/t0080.png / t0150.png (standing at the foot of the wall, alive). |
| (b) boss / colossus 1 (boss_mg10a, NB10's route, sound on) | **Valus killed** (dead state 2 at frame 10 293); Wander carried to the shrine (goal at frame 13 111), stopped 75 s later. Fight frames 5 857-10 027 in 150 s: **27.8 fps** (Vita3K estimate, load 10-19; MG8 28.3, MG9 21.7 on a loaded host). Shots: t0250.png (Wander on Valus' head, life bar, grip ring, sword icon), t0440.png (the shrine cut scene, light through the arches). |
| (c) save run (save_mg10a) | Kill at frame 8 405; "**Save complete.**": new file **"Shrine of Worship, 5 Defeated, 1:52:48"** under "Blasted Lands" (t0305.png); `[mc2] slot 1: saved at 294.97 s: 42 pages in 2 pieces`, stopped 8 s later. Card copy changed in 2 697 bytes (MG9 2 701). Arena peak 95.0 MB. Fight 28 fps (t200-230). t0230.png: Valus' collapse cut scene. |
| (a) Load Game boot from the save run's card (bl3_savemg10a_1_1, PAR1 on) | **OK on the first try**: 1338 -> 3618 -> 4278, 660 frames in the last 15 s (44 fps), load max 13.7, hang 0, stalls 0. MG9's SHORT stalls at frame ~1 330 did not appear; the PAR1-off rerun was not needed. t0090.png: the shrine, Wander before the altar stairs, light through the columns: right. |
| (e) PF13 (boss_mg10a_pf13, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1) | Kill at frame 8 103, shrine goal at 10 853, stopped 75 s later: **16 055 262 compared, 0 differ**. t0530.png: the shrine hall. |

## 6. Kit

build/agent-scratch/mg10-kit: celosia-0.2.0.vpk, mg10a.vpk / .elf / .eboot, md5.txt, runs/ (err.txt, shots, load, env per run; the
save card), build / gates / art logs, checks-c1.out, grand_total-inputs.out, grab1-check.out, ldmap44-mg10a.out, returned-check.out,
owners-mg10.out, heapgate / fcheck per run, grab-*.verdict, bl3 log, val.log, *.goal. Build dir, src/, oldlibs and both Vita3K trees
deleted at the close.

## 7. What is left

- nb49 (no docs commit when mg10a was built) goes into the next merge.
- A console run of 0.2.0 by the user (the wall grab on the real Vita; PAR1's core-1 work is not modelled by Vita3K).
