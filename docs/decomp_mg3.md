# Round MG3 (2026-12-17): one build of every lane's last closed branch (nb33 + gb9 + zl7)

Branch mg3 from nb33 (d255b669), worktree .claude/worktrees/agent-a4783bf998a5ab32d, kit build/agent-scratch/mg3-kit (main checkout),
scripts in tools/mg3kit (mkkit.sh, checks.sh, valmg3.sh, chain.sh). Not pushed, main untouched, nothing installed on the Vita.

## 0. Problems first

- **Short test list (user order, 19:40).** Kept: the boss route, the save + Load Game test and the PF13 check run alone. Dropped:
  title, areas12, the 3 extra Load Game boots and the all-PF-checks run. The save test's Load Game boot is the one boot. chain.sh was
  stopped after the save run (its parents killed; the save test's load step went on by itself). The PF13 run went in parallel, in a
  second Vita3K tree (../vita3k-celosia-mg3b, setup.sh mg3b), once Vita3K allowed 4 at once.
- **The host was loaded.** Other agents' Vita3K runs and builds were on the machine. The 1-minute load was up to 92 in the boss run,
  27 in the Load Game boot and 42 in the PF13 run. Every Vita3K run had frames of several seconds: boss 14 over 5 s, save 5, PF13 9.
  The PF13 run's flight recorder holds 2 HANG reports (no game frame for 6 s at 1 688 s and 1 704 s). In both, the game thread is
  inside a frame ("a frame under way", guest pc 001cb2c0) and sceGxmFinish once took 3.5 s, so the run was starved by the host,
  not stuck. It went on to frame 25 864. Check mode runs at about 10 fps (NB31's PF13-alone run: 24 947 frames in 2 400 s).
- **Which card file the Load Game boot read is not in a picture.** That run takes a shot every 30 s from 60 s, which misses the card
  menu. GB9 saw the menu open on the new file. The boot reached the shrine.

## 1. Merges (in order)

| commit | merge | settled |
|---|---|---|
| b6282c66 | gb9 (3f54095c) onto nb33 (d255b669) | Conflicts: docs/rounds.json (every row of both sides kept) and game/runner_dead.txt, written again by `tools/nb11_retire.py --dead`, not merged as text. Auto-merged: switches.json / .md, decomp_walk.cpp and y3_objanim.cpp. |
| c4baca14 | zl7 (f817dc6a) | Conflict: docs/rounds.json (rows kept). runner_dead.txt written again by `nb11_retire --dead`: 4 names dropped (section 2), **1 488** listed dead. |
| 01fd9fd7 | — | the kit, tools/mg3kit |

**y3_objanim.cpp** is the one file both lanes changed. NB33 moved Y3's direct entries to key_sample.cpp. GB8 changed the damage
shortcut's slot test: it now checks that updateDamageGeo's slot holds `gb8d::kDamageGeoNative`, and the `recompiled()` path is gone.
The hunks do not touch each other, and git merged them by itself. In Vita3K, none of the three runs with Valus (boss, save, PF13)
printed a `[y3] the old body` line. So every slot test passes, the damage test included.

## 2. Functions with more than one owner

| function | owners | settled |
|---|---|---|
| manager_sub_01148548 (the card's save writer) | GB8: `SOTC_REMADE(0x01148548u, manager_sub_01148548, gb8c::cardSave)`. ZL: a native in nb_native_23.cpp (runner_native.txt). | **The GB8 slot wins.** The remade registrar holds the function's table slot, so every call goes to gb8c::cardSave. Nothing calls nb::manager_sub_01148548 directly (grep). ZL's native stays compiled and listed in runner_native.txt, so the name is not in runner_dead.txt. The save test (section 5) ran through gb8c::cardSave. |
| ps2___moddi3 (0x123a18) | GB2: `SOTC_REMADE(0x00123A18u, ps2___moddi3, gb2::moddi3)`. ZL6: native `__moddi3` in nb_native_03.cpp. | **GB2 wins**, for the same reason: it holds the slot, and nothing calls nb::__moddi3 directly. Not in runner_dead.txt any more (ZL6's native body is the generated body's replacement): one of the 4 names dropped. |
| DEBUG_disp_cylinder_object / sphere_object / box_object | GB1 lists them as "gone" (docs/gb1_removed.txt). ZL7 made them proven natives. | **The ZL natives stay**, the MG2 rule for GB1 × ZL: nb11_retire --dead leaves out every name runner_native.txt lists. These are the other 3 of the 4 names dropped. gb1_reach --check: 0 of 238 reached. |

## 3. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner` at c4baca14: **294 969**

| branch | total | mg3 below it by |
|---|---:|---:|
| nb33 | 304 218 | 9 249 |
| gb9 | 359 704 | 64 735 |
| zl7 | 347 456 | 52 487 |
| MG2 | 309 816 | 14 847 |

Layers:

| layer | markers |
|---|---:|
| overrides | 241 451 |
| lifted batches | 129 493 |
| typed | 3 350 |
| other | 108 606 |
| generated bodies compiled (476 files) | 53 504 |
| stubs (1 488 left-out bodies) | 14 |

## 4. Proofs and tree checks

No function body was rewritten by the merge. Every lane's proven code is the lane's own text, so the lanes' proofs stand and were not
re-run (as in MG2). The only text the merge made by hand is in the files with conflicts: rounds.json, and runner_dead.txt (from the tool).

Tree checks (checks-c1, HEAD c4baca14, 0 dirty):
- nb_check: 0 faults (1 316 forwards, 7 112 natives);
- co1_reach: 1 488 left out, 158 must stay, 0 wrong;
- nb11_retire --check: 548 functions, 0 paths;
- gb1_reach --check: 238 listed gone, 0 reached.

## 5. Build mg3a (the sources of c4baca14: 01fd9fd7 adds only tools/mg3kit; an rsync --checksum dry run found no content difference between src/ and the worktree)

- **Gates:**
  - 0 errors, 0 overlap;
  - 0 sp-based :128/:256 NEON (of 2 151 with an alignment hint);
  - room 82264c48 0001e000;
  - PS2X_VITA_RELA OFF.
- **Art:** 13/13 byte-equal to install-gp1.
- The PGO profile is in the build. The boss, save and load runs pass only log and test-input variables; the PF13 run adds its two check switches.

| file | md5 |
|---|---|
| mg3a.vpk | 615e42e3b38ca3744df8aa4cb53efe7a |
| mg3a.elf | 3301532505c347f530f4e0e93638e0ee |
| mg3a.eboot | 1864006be4b7209b74b3330f15090d10 |

## 6. Vita3K (240 MHz, muted; trees ../vita3k-celosia-mg3 and -mg3b, V3K_CAP_MB 5120)

Every run: unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0, `[y3] the old body` 0. heap_gate OK on all four, alloc fails 0.

| run | result |
|---|---|
| boss route (boss_mg3a) | Valus killed (boss dead state 2 at frame 8 168), "Continue game without saving?" answered, shrine reached. 2 400 s, 56 797 frames. Sheet: the ground, Agro, Valus's back, the fall, the tendrils, the prompt, the shrine, Wander in the shrine. |
| save test (save_mg3a, in_bosssave.txt) | Kill at frame 8 535. "Would you like to save?" Yes, slot 1. The overwrite prompt starts on "No" (known): it stays on No, the UP wraps to the tenth file, and the game is saved there as a new file. **"Save complete."** with "Shrine of Worship, 5 Defeated, 1:54:09". Then the shrine, Mono on the altar, Agro and Wander. The card copy changed in 2 699 bytes. 2 405 s, 56 616 frames. |
| Load Game from that card (bl3_savemg3a_1_1) | **OK** (1 115 -> 3 382 -> 3 858, 476 frames in the last 15 s). hang 0, stalls 0, load max 27. Sheet: the shrine light, then Wander walking in the shrine. |
| PF13 check alone (boss_mg3a_pf13, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1) | Kill at frame 7 904, shrine reached. 2 400 s, 25 864 frames (check-mode speed). **574 807 compared in the last count window, 38 805 069 in all, 0 differ.** Last [pf13chk]: layoutclass 132 216, groupnext 51 519, charclass 88 955, sin 50 028, cos 50 096, thissub 41 033, attradr 65 002, ftoi4 50 028, delunlock 32 770, letter 13 160, each 0 differ. letterrecv and strandcb: 0 calls in that window. [pf13p]: "all direct 21.8 fallback 0.0 old 0.0 a frame", so the direct path ran (MG2's gap is closed). 2 HANG reports from host starvation (section 0). |

Not run, by order: title, areas12, 2 more Load Game boots, all-PF-checks run, A/B.

## 7. Kit

build/agent-scratch/mg3-kit holds:
- mg3a.vpk / .elf / .eboot / .map and md5.txt;
- sheets/: boss_mg3a, save_mg3a, save_mg3a_prompt, save_mg3a_prompt2, load_mg3a, boss_mg3a_pf13;
- logs/ for each run (err, env, load, flight, hang; save_mg3a/card-after-save.ps2);
- build / gates / art logs, val.log, bl3-savemg3a.log, heapgate-mg3a.txt, fcheck-mg3a.txt, checks-c1.out.
