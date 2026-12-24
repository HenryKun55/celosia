# Round MG11 (2026-12-23): merge of nb54 + zl15 onto mg10 (no release)

Branch mg11 from mg10 (6ed47ad3). Kit build/agent-scratch/mg11-kit (main checkout), scripts in tools/mg11kit. The Mac was shared with
the perf rounds SP1 / SP2 and another project: every build and Vita3K run went through the shared shared/slot.sh (load < 12, >= 30 GB
free) and shared/v3klock.sh (2 Vita3K for all rounds), builds -j6. Not pushed, main untouched, nothing installed on the Vita, no
version bump (PS2X_PORT_VERSION stays 0.2.0, whatsnew.txt unchanged).

## 1. Merges

| commit | merge | settled |
|---|---|---|
| 2d0f96e0 | nb54 (43df7eb1: NB49, NB50, NB51, NB52, NB53, NB54 on nb48) | conflict in docs/rounds.json only (the MG10 / ZL13 / GRAB1 rows and the NB49-54 rows kept; the file parses). game/overrides/nb_structs.h auto-merged: NB's 38 unused gvar / address lines removed, none of the 38 names is used anywhere else in game/overrides after the merge. |
| 08b52f88 | zl15 (3d7f2549 = bc5eb549 + one kit-only commit: tools/zl15/ab.py, mkverd.py, vk_boot.sh; ZL14 + ZL15 on zl13c) | conflict in docs/rounds.json only. nb_structs.h auto-merged again: it is zl15's minus NB's 38 lines (0 lines added against zl15). |
| e24e42b4 and later | - | the kit (tools/mg11kit) |
| 660d8730 | - | the PF13 check fix (section 4) |

Why it is a plain merge (as MG7 / MG10): NB49-NB54 changed no generated NB file (nb_native_*.cpp, nb_bound.*, nb_native.h, nb_inline.h,
zl11_return.*, runner_native.txt) and no generator tool; ZL14 / ZL15 changed no hand rewrite of the NB line. The generated files are
zl15's, the hand files the NB line's.

- **runner_native.txt** = the union of the natives lists: zl15's 6 912 names contain all of mg10's 6 853 and nb54's 6 832 (0 missing
  on either side), so the union is zl15's file unchanged (nb_check: 6 910 natives with their results).
- **runner_dead.txt** = the NB line's (mg10's, 1 512 names). `nb11_retire.py --dead` on the merged tree would add one name
  (bgDraw_0x1085258, now unreached); not taken in this merge (the builds and tests used the 1 512-name list), left for the next round.
- **GRAB1's fix kept**: game/overrides/cw1_coll.cpp / cw1_coll.h / decomp_collision.cpp are byte-equal to grab1's (`git diff grab1
  HEAD` on them is empty). tools/grab1_localw_check.cpp re-run (clang++ -O1 -ffp-contract=off, sse2neon): 20 000 cases + the wall's,
  **0 differ**; mutants 1-5: 18 773 / 4 627 / 17 807 / 2 468 / 19 381 differ (all caught, GRAB1's numbers) -> mg11-kit/grab1-check.out.
- **docs/rounds.json**: every row of the three sides kept (351 rows before MG11's).

## 2. Checks (mg11-kit/checks-c1.out at 08b52f88; x1/runner, the build's)

- nb_check: **0 faults** (1 315 forwards, 6 910 natives; re-run at 660d8730: 0 faults);
- co1_reach: 1 512 left out, 130 must stay, **0 wrong**;
- nb11_retire --check: 572 functions, **0 paths left**;
- gb1_reach --check: 238 listed gone, **0 reached**;
- returned list (tools/mg11kit/returned_check.py = ZL15's: docs/zl12-zl15_verdicts.txt): 355 returned - 154 native again = **201, all
  OK** (198 through a zl11_return.cpp forward, 3 unregistered), 0 BAD (returned-check.out);
- owners.py: 5 232 addresses, 15 with two owners (as MG8-MG10);
- vita_hot_order.ld: tools/nb44kit/ldmap44.py against mg11b's and mg11c's ELF: **0 stale** (1 677 lines).

## 3. Grand total

`python3 tools/grand_total.py --rev <rev>` (x1/runner, each revision's dead list) -> mg11-kit/grand_total-inputs.out:

| rev | overrides | generated | total |
|---|---|---|---|
| mg10 | 198 670 | 119 788 | 318 458 |
| nb54 | 195 033 | 125 057 | 320 090 |
| zl15 | 212 819 | 110 716 | 323 535 |
| mg11 at 08b52f88 (the merges) | 195 378 | 99 998 | 295 376 |
| **mg11 (HEAD, with the PF13 fix)** | **195 373** | **99 998** | **295 371** |

295 371 is 24 719 under the lower input (nb54, 320 090). The two lines each cut their own part of the same base, so the merge keeps
both cuts: mg10 318 458 + the NB line's cut (nb54 - nb48 = 320 090 - 323 648 = -3 558, all in hand files) + the ZL line's cut
(zl15 - zl13c = 323 535 - 343 059 = -19 524, mostly generated bodies) = 295 376, exactly the merged tree's count: no part of one side
was counted twice or undone by the other. The "overlap" (what both inputs hold from their common ancestor) is counted once; zl15's own
total is high only because its overrides are still zl13c-era (no NB45-NB54). The PF13 fix takes 5 more (195 378 -> 195 373).

## 4. The PF13 check fix (660d8730)

The first build's PF13 run (boss_mg11b_pf13) reported **1 782 376 differ out of 16 459 783**, all of them `groupnext`
(isysGroupForNext, 0x1c76d0): `register file byte 48 (gpr 3: direct 0000000001209a80, as before 00000000001aa7c0)`. Cause: NB50
rewrote isys_core.h and dropped the scratch registers no reader needs (tools/nb_abi.py OUT is v0 only); the slot's body
isys_core::forNext now writes only v0, while PF13's direct call (pf13_bodies.h) still wrote v1 / a0-a3 as the old body did. The game
did not differ (v1 / a0-a3 are read by no caller; the kill, the shrine, the save all ran right), the check did. pf13_bodies.h's direct
call now writes v0 only, as the slot's body. Rebuilt as mg11c; PF13 again: **20 633 318 compared, 0 differ**.

## 5. Builds (-j6, PGO profile in, updater on oldlibs, art_local = wbfix's)

| build | code | notes |
|---|---|---|
| mg11a | 08b52f88 | packed without art_local (the worktree had none; the art gate caught it: 4 pictures differ, no splash): not used |
| mg11b | 08b52f88 | the first test build: 0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 910), room 0x1e000, RELA OFF, RENDER1DIAG OFF; art against celosia-0.2.0.vpk: **13 compared, 0 differ** |
| **mg11c** | 660d8730 | the delivered build: same gates (0 / 0 / 0 of 1 910, RELA OFF, RENDER1DIAG OFF), art **13 / 13 identical** to celosia-0.2.0.vpk (whatsnew.txt and param.sfo too: no version bump this round), no env file in the package |

| file | md5 |
|---|---|
| mg11.vpk = mg11c.vpk | ead26a99506942df8c263c1deef8cc7c |
| mg11c.elf | 361670cf7fd32cc5d508dd90c2b947f6 |
| mg11c.eboot | 255cc710e1b60304a91159cd473067b5 |
| mg11b.vpk | 5b5269274e4234cb5d6d255e74c37b1f |

## 6. Tests

Vita3K 240 MHz, release package, trees ../vita3k-celosia-mg11 / -mg11b (shader caches seeded). Host 1-min load 9-24 during the
runs (SP1 / SP2 and another project shared the Mac): fps here are starved-host estimates, not console numbers. unh 0, x1dead 0,
floor 0, nb 0, v3k-crash 0 and alloc fails 0 (heap_gate OK) in every run.

| test | build | result |
|---|---|---|
| fresh R1 vine-wall grab (grab.sh, GRAB1's h11a route) | mg11b x3, mg11c x1 | **HELD** every time: farthest 10.7 / 10.6 / 10.6 / 10.8 units from the wall's spot (0.1.0's bug threw ~424). grab_mg11bc/t0051.png: Wander on the vine wall, hands on it; t0053.png: he leaps off and lands at the foot (the route's TRIANGLE); grab_mg11c/t0068.png: climbing the wall; grab_mg11b/t0080.png: standing at the foot, alive. |
| colossus grab + Valus killed -> shrine (valmg11.sh boss) | mg11b | **killed** (dead state 2 at frame 13 280), carried to the shrine (goal frame 16 134). Fight 5 705 -> 12 672 in 350 s, ~20 fps at host load 21-24 (MG10 27.8 at 7-19); two long frames (3.1 s at 10 687, 0.5-0.7 s at ~7 930) while host fps fell with the game's. t0400.png: Wander on Valus (fur, life bar, grip ring); t0505.png: the collapse; t0515.png: the black tendrils; **t0525.png: the boss-death glow** (white light, streaks); t0600.png: the shrine cut scene. |
| save (valmg11.sh save) | mg11b | **"Save complete."**, new file "Shrine of Worship, 5 Defeated, 1:58:58" (t0680.png); `[mc2] slot 1: saved ... 42 pages in 2 pieces`; card copy changed in 2 714 bytes (MG10 2 697); arena peak 99.3 MB. |
| Load Game from that card (bl3.sh) | mg11b, mg11c | **OK on the first try** both: 1218 -> 3738 -> 4338 (600 frames in the last 15 s) and 1278 -> 2762 -> 2892 (130, host load 19.7); hang 0, stalls 0. t0090.png of each: the shrine, Wander before the altar stairs, Agro beside. |
| PF13 (SOTC_PF13_CHECK=1 PROBE=1, boss route) | mg11b | 16 459 783 compared, **1 782 376 differ (all groupnext gpr 3)**: the stale check, section 4 |
| PF13 again | mg11c | kill at frame 10 164, shrine goal 12 327: **20 633 318 compared, 0 differ**. t0880.png: the shrine hall. |
| input record + replay (recplay.sh; NB52's sotc_replay.cpp) | mg11b | rec_mg11b: Load Game, walk, a MARK: 8 023 T / 8 023 P / 268 S / 1 MARK lines + .mcd / .settings.cfg. play_mg11b: "memory card ... as recorded", the hold at the mark's ticks; tools/mg11kit/rstate.py: 163 samples, **steps equal at every sample**, Wander within 0.29, Agro 0.31, camera 75.0 (the 431 "max" of replay_compare.py is the logger's parent-relative reading on one side). Baseline, the same recording replayed by celosia-0.2.0 (base_mg11c): Wander 0.23, Agro 0.28, camera 20.9, steps equal: the same kind of drift (camera the most). play_mg11b/t0120.png: Wander walking the shrine. |
| an old recording replayed | mg11b | the user's console session 15 (grab1-kit, platform vita, with C / O disc-read lines): it replays the card and settings, then gates on the C lines (`thread 11's disc reads not in step after 60 VBlanks ... went on`) at every tick: 1 frame a second, frame 296 in 240 s. old_mg11b/t0200.png: the boot's "Sony Computer Entertainment America Presents" at 1 fps. **The same as 0.2.0**: baseold (celosia-0.2.0, the same recording) gates the same way, the same messages (8 by tick 8, 20 392 reads), 197 frames at t 140 against mg11b's 196. NB52 kept the C / O gating byte for byte; such a recording (written by a build whose recorder still logged C / O) cannot run at speed on any LD1+ build, before or after this merge. |
| cloth (Wander's mantle, Agro) | mg11b | lake6_mg11b/t0060.png: Wander and Agro at Avion's lake (mane, tail, the mantle); ride7_mg11b/t0110.png: the mantle in the wind on the plain (the ride route did not mount, as documented in docs/collision_s6.md); boss / load shots: the mantle right. |
| water | mg11b | lake6_mg11b/t0150.png: Wander swimming, ripples, his body seen under the surface. |
| shrine with SOTC_CHAR104=1 on the Mac (macbuild.sh / macshrine.sh, Load Game) | Mac runner of 08b52f88 | shrine_c104: `[char104] 11.7 characters in 3.3 batches a frame on the worker, 0.49 ms`, conflicts 0, no [worker91] FAULT, unh 0; `[worker91]` 1 992 jobs a frame, 0 refused. Pictures against SOTC_CHAR104=0 (shrine_c0) at the same seconds: the same scene (frame_6.png of both: Wander before Mono on the altar; frame_4.png walking); the PNGs are not byte-equal (timed captures, a frame or two apart). |

## 7. Kit (at the close)

build/agent-scratch/mg11-kit: mg11.vpk (= mg11c.vpk), mg11c.vpk / .elf / .eboot (the delivery), mg11b.vpk / .elf (the first test build), md5.txt, gates /
art / build logs, checks-c1.out, grand_total-inputs.out, grab1-check.out, ldmap44-*.out, returned-check.out, owners-mg11.out,
heapgate / fcheck per run, grab-*.verdict, bl3 logs, recplay / base / baseold / scenes outputs, val.log, *.goal, the screenshots of
every run (runs/<run>/t*.png, the Mac's runs/shrine_*/shots), the recording made here (runs/rec_mg11b/rec). Deleted at the close:
the err.txt / flight / Vita3K logs of the runs, the build dirs (vita/, mac/), src/, oldlibs, mg11a.*, both Vita3K trees and their
Vita3K.app copies, the old recording's copy, the kit's card copies, the .map files. Kit size at the close: **1.7 GB** (screenshots 1.5 GB).

## 8. What is left

- runner_dead.txt: bgDraw_0x1085258 is unreached in the merged tree (nb11_retire --dead adds it); the next lane round can take it.
- PF13's other direct bodies were not checked against NB50-NB54's register drops one by one; the PF13 run covers the ones the boss
  route calls (layoutclass, groupnext, charclass, thissub, delunlock: 0 differ).
- A console run of the merged build by the user (PAR1 / CHAR104's core-1 work is not modelled by Vita3K).
