# Round NB11 (2026-12-12): the n5_hosts class, switch retirement: the hand natives without their recompiled fallbacks

Branch nb11 from pf3 (1f0c0ce0); the code is commit f45dfed0. Kit: build/agent-scratch/nb11 in the nb11 worktree (PF1's kit scripts with the paths and tree names
changed; new: valnb11.sh (the round's validation, two lanes, non-solo slots), art.sh (the art gate)). Vita3K trees
../vita3k-celosia-nb11 and -nb11b (copies of ../vita3k-celosia, muted, 240 MHz, 3 cores). art_local copied from the gp1 worktree
(git-ignored). Every Vita3K run through build/agent-scratch/s13/v3kslot.sh, never solo.

## 0. Problems first

- **The plan of NB10 section 10 ("delete the off path, keep the hand native") is not what holds most of the n5_hosts weight.** The
  weight of a holder is its generated body (and its lifted / typed copies), and the hand code reached that body on three kinds of
  path: (1) a switch off (the off path proper: SOTC_HOTLIST*, SOTC_MOTION, SOTC_CAMCOLL, SOTC_COLLPROBE, SOTC_LEAVES, SOTC_D1NATIVE ...,
  all class A, on by default, absent from the console env files); (2) a code-site / jump-table check constant on the shipped disc
  (`jalTarget(...) == k`, `sites()`, a guest jump table's word "not one of the cases"); (3) **cases the hand code never implemented**
  (a layout class GetLayoutClass computes by a call, a cache not made yet, an object type without a native case, an address outside
  main RAM ...). Deleting (1) alone frees a function only when it has no (3). Three read-only agents triaged the 105 heaviest holders
  outside decomp_collision / sotc_native (scratchpad notes; summary in section 2): 69 have only (1) / (2) paths (~70 k weight), the rest
  have (3) or label entries.
- **decomp_collision**: every "layout class by a call" fallback was a missing case, not an off path; the three getters GetLayoutClass
  calls (GetScriptLayoutClass, the camera object's cast and class, GetLightClass) are pure, so layoutClass() now has every kind (section 1).
  Three functions made complete this way (ClipCollisionDB, GetCollisionDBPlane, GetCollisionDBAttributeAdr) **keep their generated
  body this round**: their lifted copies (SOTC_DECOMP_LIFT_FALLBACK_D9) are named by other lifted / typed functions' slot tests
  (A8_HOLDS(..., lift_d1::X), t1_holds_list.cpp, typed_a6_rt.h's a10Holds), which T1's freeze verifies; deleting them needs those tests
  retargeted (next round). The same for Z3's two entries (UpdateLayoutClassParentGeometry, charrootdyn_updateCharacterClassParentGeometry).
- **PF4 is editing decomp_collision.cpp** (its segment-test log at the ct1seg entry). This round's hunks there are in other functions
  (layoutClass, the flush / entry / attribute / vertex / plane / clip helpers and their dispatchers, G's byte stores); the camera's
  segment test, its filters and directDoubleSide are not touched.
- **co1_reach.py's hooked() took return-address range bounds in sotc_native.cpp for hooks** (`ra >= 0x0109E2A0u && ra < 0x0109FB08u`,
  the draw hooks telling their callers apart): two of this round's functions (the bloom chain 0x109e2a0, DispWithSwordBlur 0x13fdd68)
  were "still reachable". Such bounds name no slot; the tool now drops them (must-stay 211 -> 204; x1_dead_generated.py's list is the
  same with and without it: 0 added). gamecore_sub_013F8958 (the life bar's fade) stays: sotc_native.cpp names it in a pc range table.
- **Kill by PID left orphans**: killing a first validation's wrappers (valnb11.sh / boss.sh / one.sh) left their v3k.sh / vita3k.sh /
  Vita3K children running outside the slot system for ~10 minutes; found and killed by PID (all mine), their run folders deleted.
  The validation that counts (nb11c) was started after. Later the load-gated lanes of valnb11.sh waited for hours in their gate
  loops (load 40-180 all night); on the coordinator's order (09:36) they were killed by PID and the rest ran without the gate
  (section 4).
- Two route runs were spoiled by the load and run again: the bkill route (the teleports before the save had loaded) and lake6
  (Wander elsewhere at the teleport frame); lake6's rerun was made beside a run of the pf3 baseline on the same tree: both swim.
- runner_dead.txt is written by the tools only: `tools/nb11_retire.py --dead` runs x1_dead_generated.py --write and leaves out the
  names game/runner_native.txt has (nb_apply.py's rule: a native defines those symbols). A first hand `sed` on the file was refused by
  the permission system; nothing was hand-edited.

## 1. What changed (the hand code)

**decomp_collision.cpp**
- `layoutClassOf(object, kind)`: GetLayoutClass (0x10f1a20) as host code from its jump table (0x1194070, constant in the ELF) and the
  three pure getters its call cases reach: kinds 10 / 17 / 19 the object + 0x20, kinds 9 / 11 / 13 / 22 + 0x90, any other kind none.
  `layoutClass()` / `d3LayoutClass()` are always true now. FlushCollisionWork's own table (0x1194130) has the same cases: it uses
  layoutClassOf too (a1 = 0xb for kind 11 as GetScriptLayoutClass leaves it).
- EntryModifiedManager (0x11478b8): `entryModified()` writes through G at any address (new `G::put8` / `put16` with the runtime's slow
  stores outside main RAM); the guest call and the recompiled code are gone.
- FlushModifiedManager (0x1147798): an index size other than 1 / 2 / 4 runs the original's error path natively
  (iosJumpRecoverPoint(0x1195960) as a guest call, then the count zeroed).
- FlushCollisionWorkByWorkStruct (0x1124410), FlushCollisionWork (0x10f1d60), manager_sub_01114C70 (0x1114c70),
  CollisionObjectJudgeCallbackExceptPluralObj (0x11288d0; outside main RAM the same loop through G; its D1 alias now names the D3
  body), GetCollisionDBPlane, GetCollisionDBAttributeAdr, ClipCollisionDB: the switch reads (leaves, camcoll, collprobe), the code-site
  checks and the "layout class by a call" branches deleted.
- Their `...Sw` dispatchers call the D1 / D2 / D3 body directly (d1native's read gone); those bodies' refusals go to the old hand body,
  which is complete now.

**The hot* / scriptvm* natives**: every `if (!sotc_decomp::hotList*On() / hotListOn() / scriptVmOn()) return fallback(k...)` guard
deleted (80 guards in 32 files), and the `fallback` helpers nothing calls any more. kick (0x1108960) and
GetObjectAnimationFloatFrame (0x10b1458): their "a table word the generated code does not know" defaults removed: every word of
their jump tables (0x1195030, 48 words; 0x1193270, 48 words), read from the ELF, is a case they have.

**SOTC_MOTION / site checks**: ctrlTurn, ExecCharaGeometry, the gaze, getAmbientColorC, the strand solver (gamecore_sub_013B8DC8),
the motion predict (and its hotlist47 choice), the walk, AI_GetSmallAnimalAIParam, GetClothDynamics (also cloth122's read). The
strand solver's old body (~2 700 lines: the recompiled code's statements lifted onto host locals) is deleted: the D1 copy (Y2's solver
first) is the function, its D1 alias names the D1 body. xz (0x10e7610): X1's xz always (the x1 / d1native / motion reads and the
recompiled code behind them gone). dc2's cloth step (0x11370e8): the D1 core always (fastnative's read and dc2old::step gone). Z3's
two entries call Z3's bodies (always true) without SOTC_Z3's read.

**The removal itself**: docs/nb11_removed.txt (119 functions, `gone`), read by tools/co1_reach.py's remade() and so by
x1_dead_generated.py: their generated bodies leave the build (game/runner_dead.txt 1 072 -> 1 191 names; a stray call of the stub runs
the registered hand native, ps2xDeadGenerated). The 119: the 61 whose last paths this round deleted, and 58 hand natives whose files keep
no path to their recompiled code at all (no switch, no fallback, no label: the softfloat helpers, mktime, the garbage tick, the script
VM's condition / control functions, the sort list, the bridle / key / option-node samplers ...) that x1 had kept only because a native
file might call recompiled() with a variable.

**tools/nb11_retire.py**: `--check` (every path still in the tree from the hand code to a listed function's recompiled code:
recompiled / recompiledCall / callRecompiled / fallback / coFallback / dc2old::original with an argument naming the address, `ctx->pc
= <label>` inside it, the generated symbol used as other than a compare, the lifted copy named; 0 paths for the 119), `--apply` (the
lifted copies and their registrations, then the typed bodies nobody calls: not needed this round, the five functions with lifted copies
stay), `--dead` (runner_dead.txt from x1_dead_generated.py without the natives).

## 2. The triage (the 105 heaviest n5_hosts holders outside decomp_collision / sotc_native)

| batch (by NB10 census weight) | holders | only switch / code-site / constant-table paths | done this round | left (reason) |
|---|---:|---|---:|---|
| 1-35 (heaviest) | 35 | 24 (~56 300) | 23 | textrans (its record paths run a copy of the generated code #included into the file); condSw, geoQuatPos, calcNodeInterp, cloth, texAnim, updateSimple, ring, ikquat, updateLayoutClassGeometry, dispDispObjGroupModel, waterAround (missing cases / labels / memo) |
| 36-70 | 35 | 21 (~14 100) | 16 | eulerYXZ (quat), solidDisp, modelClip (outside main RAM only), layoutGeoEntry (lifted copy named by slot tests), wake (no path, not listed here); recordFill, camParamCopy, bridle three, execGlobalLightMan (bounds / aliasing guards); motionMatrix, curveEval, glVertexKick, geoQuat, areaRefresh, corners, modelClipSolid, skinned, geoPos, objectLight (missing cases / labels) |
| 71-105 | 35 | 27 (~10 700) | 18 | invMatrix, axisDirZY(Exact), diffQuat, heap120 alloc (outside main RAM), parentGeoEntry (lifted copy), sheetMgrResolve (boot, live site checks), s13motion rootInfo / rootIntFrame (pass-throughs); blendLights, bridle head, floatFrame (bounds); motionFloatFrame, frameEnd, lightPass, isys add, cloth velocity (missing cases / labels) |
| the second set (any weight) | - | - | 58 | hand natives whose files keep no path to their recompiled code at all (no switch, no fallback, no label) |
| decomp_collision | 43 | - | 6 (+3 complete, generated body kept) | see section 0 and 6 |
| left on purpose | | | | bossDeathEffectEnd (the death cinematic), gsReg / gsRegEnd / graphFrameInit (display: PF4's area), the life bar's fade (a pc range table in sotc_native.cpp names it) |

## 3. Builds and gates (Vita, m6's PGO profile, -j6, nice 20)

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb11a0 | pf3 as it is (the baseline) | 0 / 0 | 0 of 2 337 | 0001e000 | 23 139 996 | 40 181 628 / 14 671 280 | without art_local |
| nb11b | the first 61 | 0 / 0 | 0 of 2 365 | 0001e000 | 22 068 680 | 38 810 396 / 15 029 831 | 13 files, 0 differ |
| **nb11c (validated)** | **all 119** | **0 / 0** | **0 of 2 365** | **0001e000** | **21 944 718** | **38 643 460 / 14 948 976** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure: nb_check 0 faults (6 951 natives), co1_reach 1 191 left out / 204 must stay /
0 wrong. .text -1 195 278 bytes against the baseline.

## 4. Validation (Vita3K 240 MHz, 3 cores, muted)

Build nb11c (= f45dfed0 with art_local). valnb11.sh (two lanes) ran ride7, the boss route and shrine with the load gates; the host's
1-minute load stayed 40-180 all night (other rounds' Vita3K and builds), the gates held the rest for hours, and on the coordinator's
order the rest ran without them (valnb11r.sh; bl3.sh = bl2.sh without its load wait, a HOSTLOAD verdict with OK frames counting), at
most 2 Vita3K of this round, every run through v3kslot.sh. I looked at every run's shots (kit sheets/).

| check | run | frames | host load max | result |
|---|---|---:|---:|---|
| **the boss route, real stabs (mkbossn / tp_bossn), 2 400 s** | boss_nb11c_1 | 17 240 | 184 | **Wander on Valus, the fight, the kill (frame 10 462), the white light, "Would you like to save?", "Continue game without saving?", the shrine, Dormin's next hint, Wander walking** (sheets/boss_nb11c_1.png); from t 640 s the host load (96-184) held the game at 0-5 fps, it recovered as the load fell; 9 HANG reports in its flight file at those multi-second frames (PF3e's boss runs had 3 / 6 the same way) |
| the bkill route (in_boss8s / tp_boss9), first | bkill_nb11c | 27 672 | ~60 | spoiled: the save loaded late under load, the teleports ran with Wander at 0, 0, 0 (not in the arena); no fight |
| **the bkill route again** | bkill2_nb11c | 53 807 | lower | **the fight, the kill (frame 8 545), the white light, "Thy next foe is...", the shrine, Wander at the altar** (sheets/bkill2_nb11c.png) |
| ride7 600 s | g_nb11c_ride7 | 17 269 | ~45 | mounted, riding past the walls |
| shrine 420 s | g_nb11c_shrine | 5 998 | ~60 | Wander and Mono at the altar |
| news 300 s | new_nb11c_1 | 15 699 | | New Game, the opening skipped, the pause map |
| newplays 600 s | s_nb11c_newplay | 21 338 | | the bridge, the hall, the mask ("But those idols cannot be destroyed by the mere hands of a mortal"), Wander at the altar |
| title 150 s | t_nb11c | 5 865 | | the flyover (the canyon, the clouds) |
| lake6 420 s, first | g_nb11c_lake6 | 14 958 | ~60 | spoiled: at the teleport frame (2 000) Wander stood elsewhere (y 3.24 against 11.31) with Agro away (the VBlank-timed menu presses under load); after the teleport neither moved and the camera stayed on a deer in a field |
| **lake6 A/B, side by side on tree nb11** | g2_nb11a0_lake6 (pf3's code) / g2_nb11c_lake6 | 16 338 / 11 444 | | **both: the teleport from the shrine steps with Agro beside him, Wander swimming in the lake** (sheets/lakeab.png: pf3 top, nb11c bottom) |
| 12 area changes 800 s | a_nb11c_areas | 5 837 | ~60 | the area changes the load let it reach (the first ~4 of 12), Wander and Agro on the plains, alive to the end |
| **10 Load Game boots** | bl3_nb11c_1..10 | 1 107-3 138 | 31-79 | **10 of 10** (OK 4, HOSTLOAD:OK 6; boot 2's first try HOSTLOAD:SHORT, repeated); 0 Unhandled / x1dead / jumps / floor / hang, stalls 0-3 |

Every nb11c run: **0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words; heap_gate OK on all 21** (arena peaks 76-103 MB,
alloc fails 0; heapgate-nb11c.txt and bkill2's own); **fcheck: gaps 0 in every flight.txt** (fcheck-nb11c.txt). Timing not measured
(no A/B; the load would have spoiled it).

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | pf3 (1f0c0ce0) | **nb11** |
|---|---:|---:|
| lifted batches | 201 192 | 201 192 |
| typed_a* | 4 047 | 4 047 |
| other overrides (hand code) | 115 301 | 113 873 |
| generated bodies compiled | 238 020 (1 053 files) | 159 768 (934 files) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **558 576** | **478 896 (-79 680, -14.3 %)** |

(The coordinator's 558 538 is M10's figure; pf3's own tree counts 558 576.) By subsystem (generated weight left out, NB10 census; plus
the hand text deleted): the hot* natives (hot43*-hot48*) ~44 000, decomp_gc13b8dc8 3 454 + 880 hand, the script VM (scriptvm2/3/4)
3 337, x1 / charageo / ctrlturn / ctrlwalk / gaze / ambient / motionpredict / aiparam ~11 600, decomp_collision 1 136 + 114 hand,
rest81 2 410, dc2 757, softfloat / time / gctick / sort list / geodisp ~1 200 ... (the full list: section 7).

Functions whose generated MIPS body is still compiled: 1 053 of 9 076 -> 934 (11.6 % -> 10.3 %); natives unchanged (6 951); the 119
functions of the list run host code only.

## 6. What is left by weight (n5_hosts, NB10 census weights)

337 holders, 86 858 weight (from 456 / 165 133). Top: decomp_collision 12 769 (37: directDoubleSide 4 499 (the recompiled code is its
body, memoised), the water probe / surface 2 988 (the hit paths), ClipCollisionDB / Plane / AttributeAdr 2 253 (complete, lifted copies
named by slot tests), the camera filters), sotc_native's draw hooks 11 348 (screenBlur, modelDisp, zFog, shadowDisp: the table rule of
NB10 section 10), bossDeathEffectEnd 5 728 (the death cinematic's 4 KB of drawing at a label), texTransResolve 4 020, cam126 3 785
(geometry kinds), decomp_walk 3 600 (labels), condSw 3 082, decomp_quat 2 947 (outside-RAM paths), decomp_light 2 879.

Next, in order: (1) retarget the slot tests that name the five lifted copies (A8_HOLDS / t1_holds_list / a10Holds to the hand holder)
and delete those copies with nb11_retire.py --apply (3 271 generated + their lifted / typed text); (2) the 8 "outside main RAM only"
holders: G-style slow paths (~3 900); (3) the defensive-bound holders: the bound's case natively (~3 900); (4) per missing case:
condSw's types, the geometry-pointer kinds, the water hit paths; (5) the constant hand-call class (VU0 lanes 19 638, scratch registers
27 730) per NB10 section 10 (not started this round).

## 7. The 119 functions

docs/nb11_removed.txt (address, name). Generated weight (NB10 census) by namespace: hot46j 5 371, hot46e 4 750, hot46c 4 213, hot46b
4 116, hot46a 3 582, gc13b8dc8 3 454, hot46i 3 078, hot48a 2 746, charageo 2 650, rest81 2 410, hot43g 2 245, hot43e 2 146, hot44c 2 142,
hot43d 2 105, ctrlturn 2 065, x1geo 1 984, hot47c 1 677, scriptvm2 1 650, motionpredict 1 612, hot47a 1 605, hot46d 1 598, hot44d 1 493,
ctrlwalk 1 401, hot46h 1 382, scriptvm3 1 191, decomp_collision 1 136, hot47i 1 134, hot43i 964, gaze 927, hot43a 910, hot47f 866,
hot47b 833, softfloat (anon) 798, hot48c 775, hot48b 775, hot47j 761, dc2 757, hot43b 732, ambient 679, hot44b 555, scriptvm4 496,
skeleton 456, aiparam 453, hot47g 402, char122 382, chara 355, time 285, gctick 128, geodisp 27: 78 252 in all.
