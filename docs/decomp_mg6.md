# Round MG6 (2026-12-18): the release-candidate merge (mg5 + nb44 + perf3; PF13's delunlock made exact)

Branch mg6 from mg5 (3a6f2969, total 247 363). Kit build/agent-scratch/mg6-kit (main checkout), scripts in tools/mg6kit (mkkit.sh,
checks.sh, valmg6.sh, goal.sh, chain.sh, vita3k.sh: MG5's, from mg5-kit). Not pushed, main untouched, nothing installed on the Vita.
zl10 / zl11 are NOT merged (ZL11 waits on the user).

## 0. Problems first

- **The first boss / save runs were host-starved** (another agent's `./ut` jobs: load 70-104 from ~18:12). Both reached the 900 s
  cap at frame ~6 700 without the kill (game fps 0-5 for minutes, a 6.7 s wall-clock gap); before the load rose they ran 35-47
  fps. They are kept as runs/logs boss_mg6a_try1 / save_mg6a_try1 (unh 0, x1dead 0, v3k-crash 0, heap gate OK) and are not
  results. The chain was stopped before its next runs (`touch stop`), and run again from 18:47 at load 9-19: every result below is
  from that second pass.
- No problem found in the merge itself: no new two-owner address, runner_dead.txt unchanged, hot order 0 stale.

## 1. Merges (in order)

| commit | merge | settled |
|---|---|---|
| 88119cfe | nb44 (4e12bfae: NB43 a527f743 + NB44 on nb42; nb42 already in mg5) | Conflicts: docs/rounds.json only (rows of both sides kept). vita_hot_order.ld auto-merged as nb44's (mg5 had it as nb42; ldmap43 / ldmap44's renames: 1 732 -> 1 708 -> 1 706 lines). The 9 deleted files (dc1_motion, decomp_ctrlturn / layout / layoutsimple / leaves / modelclip / nodeinterp, nodeinterp_core.h / exact.h) went with no mg5 edits in them. obj_anim.cpp (GB8's damage test) untouched by nb44: the test is still `guestFunction(rt, kDamageGeo) != gb8d::kDamageGeoNative`. |
| 7be41d13 | perf3 (b510bc37 on perf2; mg5 holds perf2) | Conflicts: docs/rounds.json only (PERF3's row added). Net change: a18d0ad2 (t2b::layoutT2 / skin without copies: t2_bridge.cpp, t2_core.cpp, t2_chara.h), 6cd08929 (neon_fcmp.h; cw1_coll.cpp, layout_clip.cpp, t3_display.cpp), 1c7665ea (the measuring build's DIAGCOUNT memcpy / memset bytes: off in this build), docs and tools. **clipPolygon's inline is not back**: gb9_mgr.h / gb9_native.cpp have no diff against mg5 (4b55d64b / 06e9da19 reverted by 7e78f2d6 / 7133f6a4 inside perf3), no `appendFits` / c188p text in game/. |
| 53b39f85 | - | PF13's delunlock (section 2) |
| be8a08ed, 53dc002a | - | the kit (tools/mg6kit; valmg6.sh: the PF13 run stops at the boss goal too) |

runner_dead.txt: `python3 tools/nb11_retire.py --dead` after both merges: 1 512 names, 0 added, 0 dropped (unchanged; not hand-edited).
runner_native.txt: not touched by either branch.

### Functions with more than one owner

A scan of every SOTC_REMADE / SOTC_DECOMP_* registration by address in game/overrides (the merged tree against mg5): 15 addresses
registered in two files, the same 15 as mg5 (the lift fall-backs). The one that moved: 0x10f1a20 (GetLayoutClass) is now
layout_geometry.cpp's (NB43 D2) beside decomp_liftd9_90.cpp's lift fall-back (was decomp_layout.cpp's). No new address has two
owners; perf3 registers nothing new.

## 2. PF13's `delunlock` (isysObjDeleteUnLock 0x1c76a8): the native writes what the original writes

MG5 found the PF13 check's delunlock compare differing in every call: NB41's isys_objects::objDeleteUnLock wrote only the object's
+8 word, PF13's direct body (pf13_bodies.h) and the original also write v0 (the new count bits), v1 (0x1ffff) and a1 (the word).

**Chosen: the native writes the same values** (isys_objects.cpp: t.set(2, count), t.set(3, 0x1ffff), t.set(5, word), all 32-bit
sign-extended with the upper halves kept, as SET_GPR_S32 in the direct body). The compare is unchanged (the whole register file).

Why not the dead-set route: tools/nb43kit/postcall.py at the single caller (iosDlSwap, ra 0x1bffd8) gives 0 reads of v0 / v1 / a1
before a write up to the next jal, but that is not enough for v1: v0 and a1 are written there (lw v0 at 0x1bffd8, daddu a1 at
0x1bffe0), v1 is not, and the next callee isysGroupForNextForce (0x1c7758) returns on its empty-group path (beqz v0 at 0x1c7760 ->
jr ra at 0x1c77ac) without writing v1, so v1 goes on into the loop's exit paths (isysGroupForExit, isysDeleteGroupAllObj, ...). A
proof would have to follow several callees; writing three registers is cheaper and leaves nothing to prove. The release runs PF13's
direct body (which already wrote them), so the release's behaviour is unchanged; only the slot native's path (direct off) changes.

Proof: tools/nb41_isys_check.py now records v0 / v1 / a1 (both 64-bit halves) after isysObjDeleteUnLock (NB41's old body, the
D3 exact one, writes them): **20 000 cases, 0 differ** (4 952 unlock calls; mg6-kit/chk-nb41-delunlock.out). Mutant (v1 =
0x1fffe): 164 of 696 cases differ (caught; tree put back, the committed file is the 0x1ffff one). Grand total: the file
went from GPR_U32 to the Thread helpers, so the change counts -2 markers.

In the game (section 6 (c)): **delunlock 1 144 749 of 1 144 749 compared, 0 differ** (MG5: 1 524 733 of 1 524 733 differed).

## 3. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner` at be8a08ed (the code of the round's build): **245 428**
(mg6-kit/checks-c1.out).

| step | total |
|---|---:|
| mg5 | 247 363 |
| nb43 (nb42 -> nb43) | -1 917 |
| nb44 (nb43 -> nb44) | -5 |
| perf3 (perf2 -> perf3) | -11 |
| delunlock (section 2) | -2 |
| **mg6** | **245 428** |

| layer | markers |
|---|---:|
| overrides (589 files) | 200 853 |
| lifted batches | 128 704 |
| typed | 3 321 |
| other | 68 826 |
| generated bodies compiled (453 files) | 44 561 |
| stubs (1 512 left-out bodies) | 14 |

## 4. Tree checks (checks-c1.out, HEAD be8a08ed, 0 dirty)

- nb_check: 0 faults (1 316 forwards, 7 111 natives);
- co1_reach: 1 512 left out, 151 must stay, 0 wrong;
- nb11_retire --check: 572 functions, 0 paths left;
- gb1_reach --check: 238 listed gone, 0 reached.
- vita_hot_order.ld: tools/nb44kit/ldmap44.py against mg6a's ELF: **0 stale** (1 706 lines; ldmap44-mg6a.out).

## 5. Build (the main ELF as is, updater.bin on nb37-kit's oldlibs via tools/nb36kit/patchup.sh; the vitasdk untouched; PGO profile in)

**mg6a**: the code of be8a08ed (synced, 0 dirty). -j6.
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 884 with an alignment hint)**, room 0x1e000, PS2X_VITA_RELA OFF.
- **Art 13 / 13 byte-equal** to install-gp1 (art_local md5 68c1f96486e33211ed7ee810e11dafca, copied from the wbfix worktree's).

| file | md5 |
|---|---|
| mg6a.vpk | c7386b32dd024862987d57d2f18ebb28 |
| mg6a.elf | a1dbd3118b983e9b42c4756937a21bf5 |
| mg6a.eboot | 994f153e93daa99399aa4d6d567fb68e |

## 6. Vita3K (240 MHz, SOUND ON: no PS2X_NO_SPU2_AUDIO, Vita3K audio-volume 0; trees ../vita3k-celosia-mg6 / -mg6b, shader caches seeded)

Every run stopped at its goal (goal.sh), caps 900 s. unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0, HANG 0 in all four; heap_gate OK
(alloc fails 0). Host load 9-19 (1-min) during the second pass; fps are Vita3K's, not console numbers.

Order: tree mg6b ran (b) save then (c) PF13; tree mg6 ran (a) boss then (b) Load Game (from the save run's card). Two Vita3K at most.

| test | result |
|---|---|
| (a) boss route (boss_mg6a, tree mg6, in_bossn2 / tp_bossn) | Valus killed (boss dead state 2 at frame 10 243, t ~345 s; MG5: frame 8 902 at 580 s on a loaded host). "Continue game without saving?" answered, Wander carried to the shrine (frame 13 094, t 390: goal), stopped 75 s later (t 470, 17 478 frames). Arena peak 94.3 MB. Game fps in the fight (mean of [stats] t 200-345): **22.5** (12-32; MG5 10.0 at load 40-73, MG4 14.3); 55-60 at the prompts and the shrine. Shots (looked at): sheets/boss_mg6a_fight_t0300.png (Wander on Valus's fur, life bar and grip ring; overlay game 26 / host 26 fps, Vita3K 27 FPS), sheets/boss_mg6a_shrine_t0410.png (Wander lying in the shrine, the shadow figures; game 52 / host 58), sheets/boss_mg6a.png. |
| (b) save (save_mg6a, in_bosssave.txt, tree mg6b, a copy of Mcd001-m7) | Kill at frame 8 487, "Would you like to save?" Yes, slot 1, saved as the tenth file: **"Save complete."** with "Shrine of Worship, 5 Defeated, 1:52:45"; `[mc2] slot 1: saved at 292.37 s: 42 pages in 2 pieces` (goal), stopped 8 s later. The card copy changed in 2 698 bytes (logs/save_mg6a/card-after-save.ps2; MG5 2 700). Arena peak 95.5 MB. Shot: sheets/save_mg6a_complete_t0295.png (overlay game 32 / host 31 fps), sheets/save_mg6a.png. |
| (b) Load Game from that card (bl3_savemg6a_1_1, tree mg6) | **OK** (1 158 -> 3 678 -> 4 158; 480 frames in the last 15 s = 32 fps, with the PF13 check run beside it). Arena peak 87.1 MB. Shot: sheets/load_mg6a_t0090.png (Wander and Agro in the shrine, the light through the columns; overlay game 38 / host 40 fps). |
| (c) PF13 check (boss_mg6a_pf13, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1, tree mg6b) | Kill at frame 8 356, "Continue without saving", the shrine at frame 11 167 (goal, t 490), stopped 75 s later (t 565, 15 018 frames). **18 687 098 compared, 0 differ in every function**, delunlock included: layoutclass 4 893 366, charclass 3 907 209, groupnext 1 889 128, thissub 1 850 493, attradr 1 612 210, letter 1 229 506, **delunlock 1 144 749**, letterrecv 704 078, cos 544 918, ftoi4 441 188, sin 435 373, strandcb 34 880 (50 [pf13chk] windows). Shot: sheets/boss_mg6a_pf13_t0480.png ("Continue game without saving?", game 60 fps), sheets/boss_mg6a_pf13.png. |

Not run (merge rule): title, areas12, extra Load Game boots, all-PF-checks, A/B.

## 7. Kit

build/agent-scratch/mg6-kit: mg6a.vpk / .elf / .eboot / .map, md5.txt, sheets/, logs/ per run, build / gates / art logs,
checks-c1.out, ldmap44-mg6a.out, chk-nb41-delunlock.out, val.log, *.goal. Build dirs, src/, runs/ and both Vita3K trees deleted at
the close.

## 8. What is left

- ZL10 / ZL11's natives (waiting on the user's ZL11 decision).
- A console A/B of mg6a against mg5a (PERF3's compares are a Vita-side gain; Vita3K numbers here are estimates on a loaded host).
