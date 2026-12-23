# Round ZL11: the ZL natives on the game's real calls

Branch zl11 (from mg4 82b8bac1). Question: do the natives ZL10 found BAD on synthetic arguments (1 041) differ on the game's real
inputs, and what of the 1 246 it could not prove (short / no compared call)? Answer: of the 2 063 targets still native in mg4,
**181 differ on real calls (real-BAD), 693 never differ (real-OK), 171 were reached but could not be compared, 1 018 were not reached**
on the routes. The 181 + 171 (+3 the generator then refuses) are returned to their recompiled bodies in the release.

## 1. Recording (tools/zl11/)

- `mkrec.py` puts a hook (`ZL11_HOOK`, zl11_rec.h) at the top of each target native in a snapshot of the tree (2 061 of 2 063:
  001dda28 and 0116a310 have no definition), built on the Mac runner (`macbuild.sh`, PCH off, unity skips).
- `zl11_rec.cpp`: on a call it copies the thread's R5900Context, sets the native's arguments, and write-protects the 32 MB of guest RAM
  (16 KB Mac pages); the fault handler copies each page as it was before the call's first touch. Records nest; a window of 300 game
  frames has one full RAM + scratchpad dump; a record is its context and its touched pages (XOR the window's dump, zlib). At most 2 000
  distinct calls a function, 40 a window; a call open more than 600 frames / 2 s is abandoned and the function no longer recorded
  (013fa800 spriteselweapon and 14 others: counted as not compared).
- Routes (`macrun.sh`, deterministic input scripts at game frames, a copy of the m7 card, muted):
  - **boss**: boot, Load Game, teleport to the colossus, the fight to its death, the shrine, save (in_bosssave / tp_bossn, MG4's):
    to frame 16 200, 288 086 records of 1 018 functions;
  - **walk**: boot, Load Game, the shrine and the walk out over the plain (in_ride12, tp_late): to frame 6 300, 134 557 records of 864
    functions. Riding was attempted (ride7, in_ride11 / 12 with SOTC_RIDE_STEER): Wander never mounted Agro in these runs (no ride
    recorded); Agro's own AI and bridle code ran (nico_execHorseBriddle and others recorded).

## 2. Replay (tools/zl11_unittest.py NBUT_REC2, tools/zl11/replay.sh)

Each recorded call: the window's dump plus the call's pages rebuilt, the call run through the generated body and the native (NBUT_FAST,
NBUT_EXACT), memory written, v0 / v1 / f0 and globals compared. A call over NBUT_CALLMS (2 s) is slow; after 4 slow calls the rest of
that function is counted slow. Two replay processes at most (slot.sh + memcap 2 GB). Logs: zl11-kit ut-boss*.log, ut-walk*.log.

## 3. Verdicts (tools/zl11/verdicts.py -> docs/zl11_real_verdicts.txt, one line per function)

| | real-OK | real-BAD | not compared | not reached |
|---|---|---|---|---|
| ZL10 bad (1 037 in mg4) | 333 | 146 | 31 | 527 |
| ZL10 short / none compared (1 026) | 360 | 35 | 140 | 491 |
| all 2 063 | 693 | 181 | 171 | 1 018 |

- not compared: recorded, but every call was on hardware / unaligned addresses, slow, crashed in the harness, or its harness child stopped
  (hung or exited), or the recorder abandoned it. Held as real-BAD (returned).
- ZL10's first-difference class (281 sampled; tools/zl11/verdicts.py's classifier: 117 word / pointer, 78 <=4 ulp, 39 FLT_MAX, 27
  float > 4 ulp, 11 sign, 6 other): word / pointer -> 16 real-BAD (+2 float), 33 real-OK, 3 not compared, 65 not reached; <=4 ulp -> 17
  real-BAD, 26 real-OK; FLT_MAX -> 6 real-BAD, 19 real-OK; sign -> 0 real-BAD, 8 real-OK.
- The 181 real-BAD by their first real difference: 86 <=4 ulp, 28 float, 65 whole word / pointer, 1 FLT_MAX vs finite, 1 other (upper
  half of v0). The <=4 ulp ones are returned too (not shown unobservable by their callers).

## 4. The return (docs/zl11_returned.txt: 355)

- New apply `tools/zl11/ret_apply.sh zl11c` (MG4's recipe, docs/mg4_zl_skip.txt + the 352 -> docs/zl11_skip.txt, freeze without them
  -> docs/zl11_freeze.txt). docs/zl2_add.txt / zl2_add_a.txt no longer force 5 of them native (glVertex2f, spriteDrawSprite,
  gamecore_sub_013F6B20, manager_sub_010E1808, UpdateLayoutClassPastGeometry). The generator then refuses 3 more
  (nico_player_edgecolfit_Shoulder, nico_player_pendulum_Shoulder, nico_player_pendulum_Leg: "VU0 values between callees"): returned.
  6 756 natives remain (7 111 before).
- Into the tree (`tools/zl11/take.sh zl11a zl11c`): the tree's nb_native_*.cpp are a rearrangement of the base apply's (same lines), so the
  new nb_* files are taken whole, PF13's nb_bound / nb_structs edits put back (`rejfix.py` for the hunks whose context moved);
  runner_native.txt by `nb_apply.py`, runner_dead.txt by `nb11_retire --dead` (unchanged, 1 488).
- The hand files are not merged (three-way merges of the apply's restored lifted bodies over the later rounds' edits conflict by the
  hundred: `merge3.sh`). Instead, the smallest fixes:
  - `game/overrides/zl11_return.cpp` (`mkforward.py`): the 346 lifted entries the function table holds (lift_d1::X, whose lifted body
    NB1 deleted) forward to the generated body X_0x<addr>; the 9 with no lifted entry are their generated body;
  - 21 nb_bound.cpp z2c:: interfaces whose typed body the tree no longer has call through the table (`z2cslot.py`, nb_host.h Slot);
  - 9 Z2 / A8 typed forwards (z2_native.inc, typed_a8.inc) call nb::zl11r:: (zl11_return.h), the table's call;
  - pf13_bodies.h: the letter path's direct call of manager_sub_01166FF0 (returned) goes back to the table's call;
  - slot::manager_sub_010AE658 kept in nb_bound (zl1a_native_00.cpp calls it).
- Left native: the 693 real-OK and the 1 018 not reached (docs/zl11_real_verdicts.txt lists them).

## 5. Gates (build zl11d, kit build/agent-scratch/zl11-kit)

- Vita build: 0 errors, 0 overlap, 0 sp-based NEON, RELA off; art 13/13 (0 differ).
- nb_check 0 faults, co1_reach 0 wrong, nb11_retire --check 0 paths, gb1_reach --check 0 reached.
- Vita3K (222 MHz, 3 cores, muted, seeded shader cache, console card copy, in_load): Load Game boot in 120 s, booted on try 1, in the shrine
  at ~29 fps; screenshot zl11-kit/load_zl11_t0120.png (Wander and Mono at the altar, picture right).
- grand_total HEAD: **268 822 -> 369 104 (+100 282)**: 355 generated bodies compiled again (832 compiled bodies, was 477).

## 6. Left

- Riding was not recorded (Wander never mounted): natives reached only while riding are "not reached".
- 1 018 targets not reached on these two routes stay native unproven on real calls.
- The 171 not compared (mostly slow init / IOP / thread code) are returned conservatively; some may be fine.
