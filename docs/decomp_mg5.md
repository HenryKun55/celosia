# Round MG5 (2026-12-18): the release-candidate merge (mg4 + nb42 + gb11 + perf2)

Branch mg5 from mg4 (82b8bac1, total 268 822). Kit build/agent-scratch/mg5-kit (main checkout), scripts in tools/mg5kit (mkkit.sh,
checks.sh, valmg5.sh, goal.sh, chain.sh). Not pushed, main untouched, nothing installed on the Vita. zl10 is NOT merged (ZL11 re-judges
its natives on real inputs). The coordinator changed perf1 to perf2 mid-round (perf2 holds perf1); perf1 was already merged, perf2 went
on top.

## 0. Problems first

- **PF13 check: `delunlock` differs on every call** (section 6 (c)). Not made by the merge: NB41's isys_objects::objDeleteUnLock (the
  slot's native for isysObjDeleteUnLock 0x1c76a8) writes only the object's +8 word; PF13's direct body (pf13_bodies.h) still also
  writes v0 / v1 / a1 as the original does. The check compares the whole register file, so v0 differs (direct 0x20000, the slot's
  native leaves the caller's v0). The registers are dead at the one call site (iosDlSwap, ra 0x1bffd8: `lw $v0, 0($s1)` next,
  `daddu $a1, $zero, $zero` two later; nb_native_07's slot call ignores the return and only threads v1 on), so the game is the same
  either way and the release runs the direct body (as the original). Every other compared function: 0 differ. Left for the NB lane
  (make the direct body the slot native's, or the check's compare skip those registers); MG5 changes no function body.
- **Two owners of 0x13f8958** (gamecore_sub_013F8958, the life bar's flash fades): GB11 (gb11s::shake, SOTC_REMADE) and NB42
  (lifebar_ring::fade). NB42's wins (section 2).
- **GB8's updateDamageGeo test lost with y3_objanim.cpp**: NB40 folded y3_objanim.cpp into obj_anim.cpp; MG4's y3_objanim.cpp had
  GB8's test (the slot holds gb8d::kDamageGeoNative). obj_anim.cpp still had the old test (`recompiled(kDamageGeo) != nullptr` ->
  no shortcut), which with GB8's native in the slot would have turned the object-animation shortcuts off. Carried over (section 2).
- **The host was loaded** (other agents' Vita builds: load 40-73 during the boss and save runs). The save run has 1 HANG report (no
  game frame for 6 s at 446 s; log writes took 1-5 s: the host, not the game). Frame rates of these runs are not performance data.
- **Vita3K windows**: every run ends at its goal (goal.sh). The first two runs showed the kit's vita3k.sh kept its screenshot loop
  going to the cap after Vita3K was gone (no window open, but the slot held): vita3k.sh now ends when its Vita3K ends
  (tools/mg5kit/vita3k.sh); the two wrappers were stopped by PID. Runs: save 550 s, boss 705 s, Load Game ~75 s, PF13 900 s (cap).

## 1. Merges (in order)

| commit | merge | settled |
|---|---|---|
| 4427db0a | nb42 (d13a2e4a: NB40 .. NB42 on nb39) | Conflicts: docs/rounds.json (rows kept), game/overrides/y3_objanim.cpp (deleted by NB40, modified on mg4 by GB8: deleted, GB8's test moved into obj_anim.cpp). vita_hot_order.ld as nb42 (ldmap40/41/42's renames). |
| 231ac436 | gb11 (fc013471: GB10 + GB11 on mg4) | Conflicts: docs/rounds.json (rows kept). 0x13f8958's two owners (section 2). runner_dead.txt by `nb11_retire --dead`: 1 512 names, 0 added, 0 dropped (the same as gb11's). |
| 82cc0765 | perf1 (fba9ad8d) | Conflicts: docs/rounds.json (rows kept). |
| 5c15a3e3 | perf2 (5536ac8d, holds perf1) | Conflicts: docs/rounds.json (PERF1's row once, PERF2's added). sound_mixer.cpp / .h, ps2_vita_runtime.cpp, cw1_coll.cpp, pointsort_core.h (point_data.cpp, NB42's, includes it) auto-merged. |
| 0750eb69 | - | the kit (tools/mg5kit) |

## 2. Functions with more than one owner

A scan of every SOTC_REMADE / SOTC_DECOMP_* registration by address (the merged tree against mg4, nb42 and gb11): the only new address
registered twice was 0x13f8958; the other 15 are the lift fall-backs that were already in mg4 / nb42 / gb11. None of GB10 / GB11's 23
natives is in game/runner_native.txt (no ZL / NB generated native for them); their other names in game/overrides are callers
(nb_bound slot calls, obj_anim's sampler cases through t.call), not owners.

| function | owners | settled |
|---|---|---|
| gamecore_sub_013F8958 (0x13f8958) | GB11: `SOTC_REMADE(0x013F8958u, gamecore_sub_013F8958, gb11s::shake)` in gb11c_native.cpp; its generated body in docs/gb11_removed.txt / runner_dead.txt. NB42 (A4): `SOTC_DECOMP_FUNCTION(..., lifebar_ring::fade)`, the two flash fades running the ring (0x13f8668) in place. | **NB42 wins** (MG4's rule for haze strips): registered **SOTC_REMADE** in lifebar_ring.cpp, since its generated body is GB11's retired stub (the native answers the stub; SOTC_DECOMP=0 / SKIP cannot hand the slot back). GB11's registration dropped (gb11c_native.cpp); gb11_shake.h stays for GB11's proof (tools/gb11c_shake.py). Both proven against the old body (tools/nb42_lifebar_check.py; tools/gb11c_shake.py). |
| updateDamageGeo (0x1107420) | GB8 native (gb8d::damageGeo, since mg3); NB40's obj_anim.cpp shortcut assumed no native | obj_anim.cpp's fast::holds now tests `guestFunction(rt, kDamageGeo) != gb8d::kDamageGeoNative` (GB8's text from y3_objanim.cpp; the one hand edit of a merge besides the macro above). |

## 3. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner` at 5c15a3e3 (the code of the round's build): **247 363** (mg5-kit/checks-c2.out).

| step | total |
|---|---:|
| mg4 | 268 822 |
| nb42 alone / gb11 alone | 263 464 / 260 751 |
| mg5 at 0750eb69 (nb42 + gb11 + perf1) | 247 363 |
| mg5 at 5c15a3e3 (+ perf2) | **247 363** (perf2 changes no counted marker) |

268 822 - 13 387 (nb39 -> nb42) - 8 071 (mg4 -> gb11) = 247 364: the lanes' cuts add up (1 apart: the 0x13f8958 registration line).

| layer | markers |
|---|---:|
| overrides (586 files) | 202 788 |
| lifted batches | 128 704 |
| typed | 3 321 |
| other | 70 761 |
| generated bodies compiled (453 files) | 44 561 |
| stubs (1 512 left-out bodies) | 14 |

## 4. Tree checks (checks-c2.out, HEAD 5c15a3e3, 0 dirty)

- nb_check: 0 faults (1 316 forwards, 7 111 natives);
- co1_reach: 1 512 left out, 151 must stay, 0 wrong;
- nb11_retire --check: 572 functions, 0 paths left;
- gb1_reach --check: 238 listed gone, 0 reached.
- vita_hot_order.ld: tools/nb42kit/ldmap42.py against mg5w's and mg5a's ELF: **0 stale** (1 732 lines).

## 5. Builds (the main ELF as is, updater.bin on nb37-kit's oldlibs via tools/nb36kit/patchup.sh; the vitasdk untouched; PGO profile in)

- mg5w: the code of 0750eb69 (nb42 + gb11 + perf1). 0 errors, 0 overlap, 0 sp-based NEON (of 1 815), room 0x1e000, RELA off, art 13 / 13.
- **mg5a**: the code of 5c15a3e3 (+ perf2) = HEAD's code. The round's build.
  - **0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 815 with an alignment hint)**, room 0x1e000, PS2X_VITA_RELA OFF.
  - **Art 13 / 13 byte-equal** to install-gp1 (art_local md5 68c1f96486e33211ed7ee810e11dafca).

| file | md5 |
|---|---|
| mg5a.vpk | be05d821d11c68ff758d3da8b7b0bdf6 |
| mg5a.elf | f2176affb19c2f2261c5aef7c0836bc9 |
| mg5a.eboot | 7facc5d802535c56f8bb1145bbf6a494 |

## 6. Vita3K (240 MHz, SOUND ON: no PS2X_NO_SPU2_AUDIO, Vita3K audio-volume 0; trees ../vita3k-celosia-mg5 / -mg5b, shader caches seeded)

Every run stopped at its goal (goal.sh), caps 900 s. unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0; heap_gate OK, alloc fails 0.

Order: tree mg5b ran (b) save then (c) PF13; tree mg5 ran (a) boss then (b) Load Game (after the save run's card). Two Vita3K at most.

| test | result |
|---|---|
| (a) boss route (boss_mg5a, tree mg5, in_bossn2 / tp_bossn) | Valus killed (boss dead state 2 at frame 8 902, game t 580 s). "Would you like to save?" -> No, "Continue game without saving?" answered, Wander carried to the shrine (frame 11 568, t 630 s: goal), stopped 75 s later (t 705 s, 15 918 frames). 0 HANG reports, arena peak 97.4 MB. Host load 40-73 during the fight (other agents' Vita builds): the overlay's game fps in the fight 0-25 (mean of [stats] t 300-580: 10.0; MG4 at load 25-35: 14.3), 50-60 at the prompts and the shrine: not performance data. Sheets: sheets/boss_mg5a.png (the fight on Valus's fur, the tendrils, the two prompts, Wander lying in the shrine, the shrine), sheets/boss_mg5a_shrine.png. |
| (b) save (save_mg5a, in_bosssave.txt, tree mg5b, a copy of Mcd001-m7) | Kill, "Would you like to save?" Yes, slot 1, overwrite prompt (starts on "No", UP wraps to the tenth file: saved there as a new file, as MG4), **"Save complete."** with "Shrine of Worship, 5 Defeated, 1:54:12"; `[mc2] slot 1: saved at 541.76 s: 42 pages in 2 pieces` (goal), stopped 8 s later (t 550). The card copy changed in 2 700 bytes (logs/save_mg5a/card-after-save.ps2, the same count as MG4). 1 HANG report (6 s without a game frame at 446 s, load peak 70, log writes 1-5 s: host starvation). Overlay at Save complete: game 60 fps. Sheets: sheets/save_mg5a.png (the kill, the tendrils, the white-out, the prompt, the card list, the overwrite prompt), runs' t0545 = Save complete. |
| (b) Load Game from that card (bl3_savemg5a_1_1, tree mg5) | **OK** (418 -> 2 838 -> 3 558; 720 frames in the last 15 s = 48 fps). hang 0, 1-second stalls 0, load max 15.8, arena peak 87.0 MB. Overlay: game 59 fps / host 60 in the shrine. Sheet: sheets/load_mg5a.png (the shrine's light shaft). |
| (c) PF13 check alone (boss_mg5a_pf13, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1, tree mg5b, cap 900 s) | Kill at frame 8 955 (faster than MG4's 9 576 at 995 s), "Continue without saving", the shrine, "In the seaside cave... it moves slowly" (the next foe), Wander climbing the altar; ended at the cap (t 895, 18 888 frames). **26 409 777 compared; 0 differ in every function but `delunlock`** (1 524 733 of 1 524 733 calls, all v0 / v1 / a1 only: section 0). 24 885 044 compared outside delunlock, 0 differ: layoutclass 6 454 518, charclass 4 995 425, attradr 2 609 891, groupnext 2 580 028, thissub 2 353 749, letter 1 592 578, cos 1 205 223, sin 1 099 819, ftoi4 1 095 073, letterrecv 871 780, strandcb 26 960. [pf13p]: "all direct 20.7 fallback 0.0 old 0.0 a frame". 62 [pf13chk] windows. 0 HANG. Sheet: sheets/boss_mg5a_pf13.png. |

Not run (merge rule): title, areas12, extra Load Game boots, all-PF-checks, A/B.

## 7. Kit

build/agent-scratch/mg5-kit: mg5a.vpk / .elf / .eboot / .map, md5.txt, sheets/ (boss_mg5a, save_mg5a, load_mg5a, boss_mg5a_pf13),
logs/ per run, build / gates / art logs, checks-c1/c2.out, ldmap42-*.out, val.log, *.goal. Build dirs, src/, runs/ and both Vita3K
trees deleted at the close.

## 8. What is left

- The PF13 `delunlock` difference (section 0) for the NB lane.
- ZL10 / ZL11's natives go into the next merge.
