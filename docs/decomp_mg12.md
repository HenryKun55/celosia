# Round MG12 (2026-12-23/24): merge of the perf rounds (SP1, SP2, SP4, SP5, SP7 via sp7; SP3) onto main (no release)

Branch mg12 from main 36fb7100 (= MG11). Kit build/agent-scratch/mg12-kit (main checkout), scripts in tools/mg12kit (mkkit.sh builds the
kit from mg11-kit + tools/sp7kit + tools/sp3kit's proof scripts). The Vita3K trees are inside the kit (mg12-kit/trees/vita3k-celosia-mg12
/ -mg12b, copies of ../vita3k-celosia, shader caches seeded); memory cards are kit copies of shared/cards' Mcd001-console.ps2 and
Mcd001-m7.ps2. Every build, harness and Vita3K run went through shared/slot.sh (at most two of the three slots: the chain ran its two
lanes one after the other, SERIAL=1, beside the proof harness) and shared/v3klock.sh. Builds -j6. Not pushed, main untouched, nothing
installed on the Vita, no version bump (PS2X_PORT_VERSION stays 0.2.0). SP6 is left out, as ordered.

## 1. Merges and conflicts

| commit | merge | settled |
|---|---|---|
| a3b9023f | sp7 (d2d590cc: SP1 + SP2 (merged as pc1 in SP4), SP4, SP5, SP7 on main 36fb7100) | no conflict (sp7's base is main itself) |
| 73713c6b | sp3 (92c4ce45: SP3 on nb54 43df7eb1, older than main) | 41 files in conflict, settled as below |
| 7b855ffe and later | - | the kit (tools/mg12kit) |

SP3's conflicts and how each was settled:

- **game/overrides/nb_native_*.cpp (40 in conflict, 11 more auto-merged), nb_inline.h, nb_bound.h, nb_passthru.cpp**: no textual merge.
  SP3's change is generated (tools/sp3_passthru.py over the generator's text); its text was made on nb54's natives, while main has
  ZL14 / ZL15's (MG11). All these files were taken from the sp7 side (= main's generated text: SP1-SP7 change no generated file),
  nb_passthru.cpp dropped, then `python3 tools/sp3_passthru.py` run on the merged tree: **689 sites, 5 523 arguments cut, 109
  variants**, 25 refused (an argument with a call), 6 arity mismatches, 696 calls left alone in the kept-out climbing / collision
  natives (SP3 on nb54: 682 sites, 5 524 arguments, 110 variants). A second run and `--check` change nothing; `--undo` gives back the
  merged pre-rewrite text byte for byte (all 58 nb_native files, nb_inline.h, nb_bound.h compared). 382 natives' text changes
  (SP3: 387). The variant set differs from SP3's in 25 names (ZL15's natives call some wrappers with other masks).
- **game/overrides/nb_rt.cpp**: both sides kept: SP3's `PF13_CENSUS` counts in slot::reg / freg and ZL13's sreg / sregl / sfreg.
- **docs/rounds.json**: every row of both sides kept (the NB54 row is the same on both sides but for its trailing comma); 358 rows (MG12 makes 359),
  the file parses.
- Auto-merged and checked by hand: sotc_native.cpp (SP3's mdsPartWalk push_back beside SP2 / SP4's changes), nb_host.h /
  pf13_census.cpp (SP3's census, off by default), tools/zl11_unittest.py (SP3's pass-through variants in the harness on ZL15's
  version), tools/gb1_reach.py (nb_passthru.cpp left out of the uses).

## 2. The pass-through rewrite re-proved on the merged tree (tools/mg12kit/proofall.sh)

SP3's harness method, on mg12's own text: tools/mg12kit/apply.sh = ZL15's release apply (zl15-kit/lists, ZL15_F0OUT; SP3's apply.sh) of
mg12's HEAD in a throwaway inside the kit (zlt-mg12base: the generator's own text and nb_decomp's pickle; x1/runner, build/recomp and
sse2neon linked in, ZL7's hand header nb_vx.h put back), a copy with sp3_passthru.py run on it (zlt-mg12pt: 699 sites, 111 variants),
the natives whose text the rewrite changes (tools/mg12kit/changed.py): **386**; the harness (tools/zl11_unittest.py) built in each,
then 20 000 synthetic calls a native (NBUT_GLOB / FEDGE / DYN, seed 1212, two halves, 240 s a function), old text and new text each
against its recompiled body.

As in SP3 the apply does not give the committed text byte for byte (applydiff: 413 of 5 337 natives differ, 12 / 21 found on one side
only). Of the 382 natives the committed rewrite changes, **330 have the same old and the same new text in the apply** (proved as
they are), 377 are changed by the rewrite in the apply too; the other 52 differ from the apply's text elsewhere in their bodies
(ZL lists the recipe reads differently), and for them the mechanical argument holds (`--undo` byte for byte: the only change is
"drop the argument, call the variant").

Results (mg12-kit/verdicts.out, tools/mg12kit/verdicts.py over h1 + h2 of each harness):

| | old (merged text before the rewrite) | new (pass-through) |
|---|---|---|
| functions | 386 | 386 |
| calls made | 4 840 325 (2 732 655 + 2 107 670) | 4 841 352 (2 731 004 + 2 110 348) |
| functions with a BAD call | **56** | **56, the same 56** |
| functions 0 bad, >= 10 000 compared | 200 | 200 |
| functions 0 bad, fewer (slow / stopped / hardware) | 130 | 130 |
| float words that differ | 0 | 0 |

**Per-function verdicts: 0 differ between old and new.** The 56 BAD functions are BAD with the old text too (the same kind as
SP3's 63: debug draws (DEBUG_disp_object_info, disphalfarc, drawbar, disp_camera_lws_animation_debug_info), LWS demo objects,
cloth switches, worm-control script funcs, fog colour manager, csv writers, ...): synthetic worlds the native and the recompiled
body treat differently, not from this round; none is a climbing / collision native (those are kept out of the rewrite). Call
counts differ by a few per function only where a function's child is cut at 240 s. Mutants were not re-run (SP3's were weak /
equivalent, reported in docs/sp3.md).

## 3. Checks (mg12-kit/checks-m1.out at 7b855ffe; x1/runner)

- nb_check: **0 faults** (1 315 forwards, 6 910 natives with their results);
- co1_reach: 1 512 left out, 130 must stay, **0 wrong**;
- nb11_retire --check: 573 functions, **0 paths left**;
- gb1_reach --check: 238 listed gone, **0 reached**;
- returned (tools/mg8kit/returned_check.py, the list SP7 reported): 355 returned, 74 native again, 281 must be on their generated body:
  **201 OK, 80 BAD**, the same as main (not worse); with ZL15's list (tools/mg11kit/returned_check.py, MG11's): 201 OK, **0 BAD**.
  The 80 "BAD" of the older list are ZL12-ZL15's natives made native again, which that list does not know;
- vita_hot_order.ld: tools/nb44kit/ldmap44.py against mg12a.elf: **0 stale** (1 677 lines);
- switch defaults (code and the run logs): SOTC_SP1 on (`!= '0'`), SOTC_SP2_MOVE on (`[sp2move] on ... unset`), SOTC_SP2_CORE3 on,
  SOTC_SP4_CLIP on (`[sp4clip] ... on`), SOTC_SP5_WIND on (`[sp5wind] on 1`), SOTC_SP7_LIGHT off (mode 0 unless set); all six in
  docs/switches.json and docs/release_config.md (no new switch this round).

## 4. Grand total

`python3 tools/grand_total.py --rev <rev>` (x1/runner) -> mg12-kit/grand_total-inputs.out:

| rev | overrides | generated | total |
|---|---|---|---|
| main 36fb7100 (MG11) | 195 373 | 99 998 | 295 371 |
| sp7 d2d590cc | 195 366 | 99 998 | 295 364 |
| sp3 92c4ce45 (on nb54 43df7eb1: 320 090) | 195 088 | 125 057 | 320 145 |
| mg12 after the sp7 merge (a3b9023f) | 195 366 | 99 998 | 295 364 |
| **mg12 after the sp3 merge (73713c6b, HEAD's code)** | **195 414** | **99 998** | **295 412** |

**+41 against main**, not a drop: SP7's native light manager takes 7 (295 371 -> 295 364); SP3's rewrite adds 48, all of them
nb_passthru.cpp's target addresses (0x01xxxxxx constants counted as `ram`: the same addresses nb_bound.cpp names, once per variant;
SP3 had +55 with 110 variants). The rewrite removes no guest access the counter sees (slot::reg / freg reads are not counted) and adds
none; the +48 is bookkeeping. Folding the variants into nb_bound.cpp with one address each (SP3's note) would take it back.

## 5. Build (-j6, PGO profile in, updater on oldlibs, art_local = wbfix's)

mg12a at 73713c6b (the kit's later commits are scripts only): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses** (of 2 015),
room 0x1e000, PS2X_VITA_RELA OFF, RENDER1DIAG OFF; art **13 / 13 byte-equal** to build/release/builds/pc15.vpk; text 20 232 166 B. No env file in the package.

| file | md5 |
|---|---|
| mg12.vpk = mg12a.vpk | f5e30c498b5d24658eb63f1e27ba8cf5 |
| mg12a.elf | 8eb0a551accb1f5806a3fd56a817237e |
| mg12a.eboot | e837cf915bee5b249d92e330e5a9a529 |

## 6. Tests (Vita3K 240 MHz, mg12a, tools/mg12kit/chain.sh)

Trees mg12 / mg12b inside the kit, 240 MHz, release package, no env file; host 1-min load 6-12 during the runs. unh 0, x1dead 0,
floor 0, nb 0, v3k-crash 0 and alloc fails 0 (heap_gate OK) in every run; every run booted on the first try.

| test | result |
|---|---|
| fresh R1 vine-wall grab (grab.sh, GRAB1's route, Load Game from the console card) x3: grab_mg12a (240 s), grab_mg12ab (120 s, a shot a second), grab_mg12ac (other tree) | **HELD all three**: farthest 10.6 / 10.6 / 10.7 units from the wall's spot (MG11 10.6-10.8; 0.1.0's bug threw ~424); the [pos] lines alternate with the logger's local reading while he hangs on the wall, as in MG11 |
| Valus kill + boss-death glow + the shrine (valmg12.sh boss) | **killed**: boss dead state 2 at frame 10 123, carried to the shrine (goal at frame 12 956, t = 375 s); the shots show the collapse, the black tendrils, the white boss-death glow, the save prompt, then Wander lying in the shrine hall |
| save (valmg12.sh save) | **"Save complete."**, new file "Shrine of Worship, 5 Defeated, 1:52:55"; `[mc2] slot 1: saved ... 42 pages in 2 pieces`; arena peak 95.5 MB |
| Load Game from that save (bl3.sh) | **OK on the first try**: 1338 -> 3798 -> 4218 (420 frames in the last 15 s); t0090: Wander in the shrine hall before the altar stairs |
| PF13 (SOTC_PF13_CHECK=1 PROBE=1, the boss route) | kill at frame 10 311, shrine goal 13 122: **21 859 840 compared, 0 differ** |
| record + replay (recplay.sh) | rec_mg12a: 8 147 T / 8 146 P / 272 S / 1 MARK lines + .mcd / .settings.cfg; play_mg12a: "memory card ... as recorded", the hold at the mark. tools/mg11kit/rstate.py: 271 samples, **Wander within 0.003**, the step differs at 1 sample (tick 1200, the load: camera 291 there, 5-15 elsewhere before tick 1600, 0 after), Agro 315.9 = the logger's parent-relative reading (1, 0, 0) on one side from tick 6840 (before it Agro within 0.6, up to 13 while his AI walks at 6510-6810). Again (replayab.sh): play2_mg12a Wander 0.008, **Agro 0.97**, the same tick-1200 camera sample; **baseline main's mg11.vpk on the same recording**: Wander 3.2, Agro 315.3 (the logger reading), camera 542, step differs at 1: mg12 replays at least as closely as main. |
| an old recording (the user's console session 15) | the same as MG11 / 0.2.0: replays the card and settings, then gates on the C lines ("thread 11's disc reads not in step after 60 VBlanks ... went on"), frame 298 in 240 s |
| cloth / water (scenes.sh) | lake6_mg12a: Wander swimming at Avion's lake, ripples, body under the surface, Agro and the mantle on the shore; ride7_mg12a: **mounted this time**, Wander rides Agro across the plain and up the shrine stairs, the mantle and Agro's mane / tail in motion |
| attract demo (no input, 300 s) | the opening movie (forest ride, the bridge), the title menu, Agro's demo on the plain: no fault |
| switches in the run logs | `[sp2move] on ... (SOTC_SP2_MOVE unset)`, `[sp4clip] ... on`, `[sp5wind] on 1`; no SP7 helper (off) |

## 7. Pictures looked at

Contact sheets (tools/mg12kit/sheet.sh) of every burst (12 window captures back to back, a few frames apart) and of the periodic shots, all looked at:

| burst | what | seen |
|---|---|---|
| grab_mg12a 55 s, 75 s | climbing: Wander jumping at / hanging on the R1 vine wall, then standing at its foot | Wander lit the same in all 24 frames, no black or flashing parts, wall and ground complete |
| boss_mg12a 300 s | the fight's end: Valus walking (low camera, fog) | the colossus, the walls, the tree, Wander's sword glint the same across frames |
| boss_mg12a 400 s | after the kill: Wander lying in the shrine hall (close-up) | his body, mantle, the light streaks constant |
| lake6_mg12a 150 s | swimming in the lake | Wander's head / body under water, the ripples, the HUD constant |
| ride7_mg12a 110 s | on the plain beside Agro (he slides off and walks beside him) | Agro black, Wander lit right, shadows on the grass in every frame |
| demo_mg12a 150 s, 240 s | the opening's gallop past the colonnade; the title menu | no flicker; the menu's cursor blink only |
| rec_mg12a 90 s, 150 s | walking in the shrine's side passage | Wander, the walls and floor the same in all frames |

Periodic shots looked at: grab x3, boss (on Valus, the climb on his back, the stabs, the collapse, the tendrils, the glow, the save
prompts), save (the card screens, "Save complete."), the Load Game boot, lake6, ride7, demo, rec / play / play2 / base_mg11. **No
flicker, no black or wrongly lit characters, no missing geometry** in any of them; nothing to fix.

## 8. Kit (at the close)

build/agent-scratch/mg12-kit, after the cleanup: **mg12.vpk** (= mg12a.vpk) + md5.txt, mg12a.elf / .eboot, the check outputs
(checks-m1.out, grand_total-inputs.out, the verdicts, rstate-*.out, val.log) and the proof logs (ut-old / ut-new h1 / h2 .log, gzipped).
Deleted: runs/ (looked at first), sheets, both Vita3K trees and app copies, the card copies, the build dir, src, the apply throwaways
and the harness builds. The round's scripts are in tools/mg12kit (mkkit, apply, checks, burst, chain, sheet, replayab, proofall,
changed, verdicts).
