# Round NB21 (2026-12-14): the fast cores proven or dropped, twenty more functions exact

Branch nb21 from nb20 (0997fd32). Kit: build/agent-scratch/nb21 in the nb21 worktree (NB20's kit with the paths and tree names
changed; new: BRIEF.txt (the two methods handed to the eight function workers: an exact body, a fast core), chk21.sh / chk21.log
(every check re-run by the central agent on the final tree), val21.sh (valnb21.sh's runs with the A/B baseline's boss route beside
them), abfps.py (frame times over a frame window of SOTC_FRAME_LOG_ALL runs), sheets/, each worker's logs in isys/ sym/ sortskin/
light/ motion/ isys48/ dlgroup/ leaves/). Vita3K trees ../vita3k-celosia-nb21 / -nb21b (setup.sh: muted, 240 MHz, 3 cores).
The Claude Code session restarted at ~19:10 mid-round: the workers were resumed from their transcripts, the warm-up build
(nb21w, = 94e6d203, byte-equal in size to nb20b) restarted.

## 0. Problems first

- **The dropped cores cost frame time: ~1.6 ms on the approach, ~2.3-4.2 ms in the fight (~5-10 %) on Vita3K** (section 5, two
  pairs with the trees swapped, both the same way). The motion family's (floatFrame, motionKeys, CalcNodeInterp), pointsort's,
  dispSkinned's palette, sym120's and isys' cores are gone and their exact bodies run instead. A Vita3K estimate, not a console
  number; not split by core. If that is too much, the way back is a provable fast version of the hottest (section 7), not the
  old cores.
- **lightPass' T4c core is kept, not proven.** It is structural (W4): the display walk's list 2 lives in T3's host pool (the
  guest buckets are not filled), late95's parallel particle geodisps join mid-pass, the nodes come from T4b's tables; the
  return state cannot equal the generated function's. Its declines still go to list2Publish + lightpass_exact. Only dead code
  around it went (objectLightD1, seven constants, the s23Walk lambda).
- **Cores still in front of exact bodies, not proven** (kept for speed, every decline runs the exact body): AddSortObj (D2),
  iosDlChainTailCurrent (D2), isysGroupForNext (D1) / ForNextForce (D2), InitLayoutObjMatrix (round 6's native with C2),
  GetCharacterClass (the v0-only native and dc2's D1 core), regularizeMatAry (D1), strcmp's byte loop, iosFTOI4Vector's A9 core,
  lightPass T4c. They are listed in section 7.
- **MakeStrHashValue keeps a clock charge** (40 x (len + 2) EE cycles for a non-null string) after the exact body: round 120's
  boot hang came back without it (the exact body charges nothing: no checkpoints, strlen a stub). The clock is not guest state.
- **isysLetterObjDiscardLetterAll / discard_all_letter_in_post** were done beyond the plan and added to nb21_removed.txt.
  iosDlPushLayer / iosDlPopLayer / iosgluGetCameraContext got exact bodies too (no recompiled() path left) but their generated
  bodies stay live: a hook file names them (co1_reach: sotc_native.cpp / sotc_overrides.cpp).
- One way of one branch is impossible by construction and the check lists it: discardLetterAll's 0x1c8328 taken (the second
  sltiu sees the type the first test passed). regularizeMatAry with a zero low word under a non-zero high half is not run (the
  generated loop runs 2^32 rounds; the exact body is the same do-while).
- Two NB19 notes are now moot: dispSkinned's never-run hand-off into afterPalette is deleted with the core, and pointsort's check
  still runs as 5 x 4 000 cases.

## 1. The fast cores (task 1)

Method (BRIEF.txt, kind A): compare the slot function as release runs it (core + declines) with the generated function, bit
for bit (every call's record, all GPRs at 128 bits / FPRs / hi lo, all 32 MB); if only scratch registers or frame bytes differ,
make the core write them; else drop the core so the slot is the exact body, with its helpers, counters and switches.

| function | core | verdict | why / check | holder now |
|---|---|---|---|---|
| isysSearchSymbol 0x1b5f28 | round 120 | **proven** (core rewritten: the frame's two saves, v0 / v1 / a0 / sp as the original; a key with an odd high half -> sym_exact) | nb21_symcheck 20 000, 0 differ, 3 984 declines, both ways of both branches; 5 mutants caught | sym_core.h (new) |
| kernel_sub_001B4760 0x1b4760 | D2 | **proven** after a rewrite: the old core was not exact (with the link's prev 0 it still reset the old record and cleared link +8 / +0xc; no frame, a2, 128-bit sq / lq, movn's high half, a0 / a1) | 20 000, 0 differ, every branch but the impossible 1b47b0 taken, movn both ways; 6 mutants | sym_core.h |
| sheetMgrResolve 0x115d170 | round 120 | dropped | scratch a1 / a2 / v0 / v1 not written, the tail through callGuest | sheet_exact |
| SearchStrHashKey 0x1cbe70 | round 120 | dropped | the exact body is the same work | sym_exact |
| MakeStrHashValue 0x1cbdb8 | D3 | dropped | strcmp / strlen not called | sym_exact + the clock charge |
| isysGroupForFirst / ForExit 0x1c7110 / 0x1c77b8 | D1 | dropped | inline GetThreadId (s11rt) and PollSema where the MIPS calls GetThreadId / WaitSema; no frame (`--core`: 857 of 2 000 differ) | isys_for_exact |
| isysAddGroupWithLinkParam 0x1c6550 | D2 | dropped | the same, the insert inline (166 of 2 000 differ) | isys_add_exact |
| execPointListSort 0x142da48 | D1 | dropped | getPointDataByAreaIdx inlined, own v1 / a3 / t / f1 / vf5-7 / ACC / frame values | pointsort_exact |
| dispSkinned 0x10f3cf0 | D1 + T2 palette | dropped | the VU0 operand clamps left out (Inf / NaN / overflow differ), disp / model / palette read once; T2's palette runs on lane 0 of the game thread (not a parallel lane). S4's paletteWritten and pf141's notes (no guest state) stay in front | skinpal_exact |
| GetMotionFloatFrameNoCaribration 0x10ad1b0 | D3 floatFrame | dropped | host IEEE / NEON, clamps left out, callees inlined | motion_exact |
| GetMotionIntFrame 0x10b3e98 | D1 | dropped | the same | motion_exact |
| GetMotionRootFloatFrame 0x10b4478 | D2 + S11 | dropped | the same | motion_exact |
| manager_sub_010B81F8 (motion keys) | D3 | dropped | curveEval / decodeKey inlined | motion_exact |
| manager_sub_010BC4F0 (option nodes) | DC1 / D1 | dropped | GetMotionVersion / PhysicalId / OptionNodeId inlined | motion_exact |
| CalcNodeInterp 0x10bb258 | T2d | dropped | plain IEEE, no VU0 clamps, SetQuaternionByAxisRotate inlined (T2d measured ~3e-5 rad); synchronous | nodeinterp_exact |
| iosDlPushLayer / PopLayer | D2 | dropped | no s0-s3 / ra frame saves, at (r1) not written, a2 32 bits | leaves_exact |
| iosCopyMatrix 0x1b9148 | D1 | dropped (the exact body is the slot) | | leaves_exact |
| lightPass 0x10f4fb8 | T4c | **kept: structural** (section 0) | nb19_lightcheck 2 000, 0 differ on the exact body | decomp_light |

The exact bodies behind every dropped core were re-checked on the final tree (chk21.log): nb21_isyscheck (the three isys slots,
20 000 each), nb21_sortcheck (5 x 4 000), nb21_skincheck (20 000, the holder compiled in: S4 hook 20 000 calls, pf141 on in
10 000 cases), nb19_sheetcheck, nb17_motioncheck (the nine motion functions), nb15_nodecheck, nb19_lightcheck: 0 differ.

Switches no longer read where the cores went: `SOTC_ISYS_STATS`, `SOTC_SYM120` (decomp_sym120; sotc_native's r120all still
names it), `SOTC_SYM120_LOG` and the `[sym120]` stats line, `SOTC_PATH97`, `SOTC_D1NATIVE` / `SOTC_FASTNATIVE` / `SOTC_T2` /
`SOTC_T2B` / `SOTC_CURVE_STATS` for these slots, `SOTC_LEAVES` for the camera contexts, push / pop and ftoi4, `SOTC_ISYS` for the
seven isys48 functions, `SOTC_AB` for the dl / group functions. Deleted helpers the cores left unused elsewhere (central):
t2b::palette / publishPalette, t2::palette, t2::nodeInterp with its cl:: helpers and t2_chara.h's NodeInterpIn / InterpKind,
char122::keys::intKeysC1. Left: t2b_cloth.inc's kInterp count (always 0; a perf file), s11rt::g_packed (s11_motion.h still
reads it for decomp_cam126).

## 2. The twenty exact bodies (task 2)

Method: NB17-NB20's (docs/decomp_nb20.md section 1). Each check compiles the runner's generated function and the header for the
host and compares every call's record, the end state and all 32 MB, counting both ways of every conditional branch.

| function | address | header | holder | check (cases, differ, calls) | mutants caught |
|---|---|---|---|---|---|
| isysDeleteObjManager | 0x1c5e60 | isys48_exact.h (638, the seven) | decomp_isys48: the slot | 20 000, 0 (202 829 calls), 22 branches both ways | 4 |
| isysRequestDeleteObj | 0x1c7548 | isys48_exact.h | the slot (the `ctx->pc = 0x1C757C` path gone) | 20 000, 0 (59 796; 11 709 jalr callbacks) | 2 |
| isysGroupForFirstForce | 0x1c7260 | isys48_exact.h | the slot | 20 000, 0 (48 087) | 2 |
| isysObjWaitSema | 0x1c7a18 | isys48_exact.h | the slot (UNCHECKED: the semaphore count) | 20 000, 0 (33 188) | 2 |
| isysObjSignalSema | 0x1c7a90 | isys48_exact.h | the slot (UNCHECKED) | 20 000, 0 (10 063 tail jumps) | 2 |
| discard_all_letter_in_post | 0x1c8888 | isys48_exact.h | the slot | 20 000, 0 (123 010) | 2 |
| isysLetterObjDiscardLetterAll | 0x1c82d8 | isys48_exact.h | the slot (D2 / D3 variants deleted) | 20 000, 0 (20 637; 1 239 other table words) | 3 |
| AddSortObj | 0x110dc20 | dl_exact.h (241, the three) | decomp_dl: D2 core, its declines (before any write) -> exact | 20 000, 0, 9 branches | 6 |
| iosDlChainTailCurrent | 0x1bfe88 | dl_exact.h | D2 core, else exact | 20 000, 0, 4 paths | 4 |
| iosDlGetLayer | 0x1c0198 | dl_exact.h | the slot | 20 000, 0 | 1 |
| isysGroupForNext | 0x1c76d0 | group_exact.h (251, the three) | decomp_group: D1 core, else exact | 20 000, 0, 4 branches | 3 |
| isysGroupForNextForce | 0x1c7758 | group_exact.h | D2 core, else exact | 20 000, 0 | 2 |
| InitLayoutObjMatrix | 0x10f5820 | group_exact.h (from the entry, 0x10f5858 or 0x10f5860) | round 6's native; its three fallbacks -> exact from the same label | 20 000, 0 (222 609 calls; 13 357 / 3 392 / 3 251 by entry) | 6 |
| get_cur_camera_context | 0x1160f68 | leaves_exact.h (292, nine) | decomp_leaves: the slot | 20 000, 0 | 1 |
| strcmp | 0x128e6c | leaves_exact.h (pc = ra; the runtime's strcmp: the generated body is that stub) | the byte loop, else exact | 20 000, 0 | 1 |
| iosFTOI4Vector | 0x1be700 | leaves_exact.h | the A9 core (a9cmp on), else exact | 20 000, 0 | 1 |
| iosCopyMatrix | 0x1b9148 | leaves_exact.h | decomp_math: the slot | 20 000, 0 | 2 |
| regularizeMatAry | 0x10c1a98 | leaves_exact.h | decomp_skeleton: the D1 core (vf0.w 1, count in range), else exact | 20 000, 0, both branches both ways | 3 |
| GetCharacterClass | 0x10c0a70 | leaves_exact.h | the native; decomp_chara's out-of-RAM fallback -> exact | 20 000, 0 | 3 |
| GetOptionNodePhysicalNodeId | 0x10c6710 | optnode_exact.h (82) | dc1_motion's native; decomp_motion's two recompiled() -> exact | 20 000, 0 (31 161 calls), 3 branches both ways | 8 |

Also exact, their bodies not retired (hook files): iosgluGetCameraContext (20 000, 0, 20 000 tail jumps), iosDlPushLayer
(20 000, 0, 8 692 LoaderSysPrintf calls), iosDlPopLayer (20 000, 0, 7 447), mutants 2-3 / 14-17 / 18-21.

All re-run by the central agent at 20 000 cases on the committed tree (kit chk21.log): 0 differ everywhere.

**Labels.** No inner label of the twenty is entered from outside: the only `ctx->pc` / literal names of 0x10f5858 / 0x10f5860 /
0x1c757c were the deleted fallback lines; isys48's jump tables (0x1e4060 / 0x1e40b0) are entered only by the function's own jr,
which the exact body follows (PS2_JUMP_GUEST for a word outside the known targets). sotc_worker's ownFunction asks recompiled()
for the isys range on the worker lane: with the body gone it gets null and keeps the slot (as NB20's forFirst / forExit).

## 3. Retire

docs/nb21_removed.txt lists the twenty. `nb11_retire --apply`: 2 lifted copies (isysObjWaitSema / SignalSema, decomp_liftd9_90),
2 registrations, 2 typed bodies (typed_a6.inc / typed_a7.inc); `--dead`: runner_dead.txt 1 267 -> 1 287 names (20 added);
`--check`: 251 functions, 0 paths.

## 4. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb21w (warm-up, = 94e6d203) | nb20b | 0 / 0 | 0 of 2 342 | 0001e000 | 21 016 432 | 37 440 360 / 14 408 249 | - |
| nb21a | the round's code | 0 / 0 | 0 of 2 324 | 0001e000 | 20 961 396 | 37 364 464 / 14 361 175 | 13 files, 0 differ |
| **nb21b (= 0a69fedc)** | **+ 3 dead hot-order lines (hotdead.py)** | **0 / 0** | **0 of 2 324** | **0001e000** | **20 961 396** | **37 364 464 / 14 361 172 (8 bytes differ from nb21a: the version string's commit hash)** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure: nb_check 0 faults (6 996 natives), co1_reach 1 287 left out / 174 must
stay / 0 wrong. .text -55 036 bytes against nb20b.

## 5. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted (audio-volume 0, PS2X_NO_SPU2_AUDIO=1), trees nb21 / nb21b, every run through s13/v3kslot.sh and
the wd.inc watchdog; the display was there (1 Resolution line). I looked at every sheet (kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn), 2 400 s** | **boss_nb21a_1** | 54 177 | **Valus' fur, the kill (boss dead state 1 at frame 7 953; NB20 8 149), the collapse, the tendrils, "Would you like to save?", "Continue game without saving?", the light, Wander lying in the shrine, the shrine, climbing out and standing at the top to the end** (sheets/boss_nb21a_1.png every 120 s, boss_nb21a_1_death.png every 20 s from t = 300) |
| 12 area changes, 800 s | a_nb21a_areas | 13 740 | all 12 teleports (24 lines): the forest with Agro, the plains with the wall, the cliff edge; ground drawn; alive to the end |
| title, 150 s | t_nb21a | 8 118 | the opening: the hawk, the cliffs, the forest, the ride in the rain, the light |
| Load Game boots 1-3, 260 s | bl3_nb21a_1_1 / 2_1 / 3_1 | 3 078 / 2 958 / 3 018 | OK, OK, OK at the first try (540 / 360 / 480 frames in the last 15 s); the shrine, Wander, Mono on the altar, Agro |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over, no watchdog kill; heap_gate OK on all 6
(arena peaks 81.1-107.6 MB, alloc fails 0); fcheck: 0 gaps in every flight. The runs are nb21a's; nb21b's ELF differs only in the
version string.

**A/B (the dropped cores' cost).** abrun.sh's boss route (ends 2 400 frames after the kill), the round's build and nb21w (= nb20b)
at the same time on the two trees, then the trees swapped; abfps.py over frames 1 000-3 000 (the load and the approach) and
3 000-8 000 (the climb and the fight, before either kill). Other rounds' Vita3K runs (M5) ran beside them: Vita3K estimates only.

| pair | trees (A / B) | kills (A / B) | frames 1 000-3 000: mean / median ms (A -> B) | frames 3 000-8 000: mean / median / share > 40 ms (A -> B) |
|---|---|---|---|---|
| 1 | nb21w on nb21b / nb21a on nb21 | 8 697 / 7 953 | 30.84 / 30.50 -> 32.39 / 32.10 (+1.6) | 38.99 / 35.80 / 45.8 % -> 42.29 / 38.10 / 48.0 % (+3.3 / +2.3) |
| 2 | nb21w on nb21 / nb21b on nb21b | 8 098 / 8 399 | 32.67 / 30.40 -> 34.32 / 32.00 (+1.6) | 51.08 / 40.50 / 50.6 % -> 53.85 / 44.70 / 57.4 % (+2.8 / +4.2) |

Both pairs, both trees: the round's build is **~1.6 ms (~5 %) slower on the load and the approach and ~2.3-4.2 ms (~6-10 %)
slower in the fight** (Vita3K, 240 MHz, with other Vita3K runs beside it: an estimate, not a console number). The "jobs" column
(the worker lane) did not move (6.2-6.8 ms): the cost is on the game thread, where the dropped cores ran (motion frames / keys /
CalcNodeInterp per character per frame, dispSkinned, pointsort's ~300 points a frame, the isys locks). Which core costs what was
not split (one variant build a core family would). 0 Unhandled / x1dead in all four runs.

## 6. grand_total

`tools/grand_total.py` on the committed tree:

| part | nb20 (0997fd32) | **nb21** |
|---|---:|---:|
| lifted batches (with lift_decls.h) | 180 432 | 180 341 (-91) |
| typed_a* | 3 548 | 3 548 (0) |
| other overrides (hand code) | 114 722 | 112 970 (-1 752) |
| generated bodies compiled | 114 710 (813 files) | 113 334 (793 files, -1 376) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **413 426** | **410 207 (-3 219, -0.8 %)** |

(nb20's column as corrected at the start of this round: docs/decomp_nb20.md section 6.) By layer: two lifted copies -91; twenty
generated bodies -1 376; the hand code -1 752 (the dropped cores and the old natives, ~4 500 lines, against 1 500 lines of new
headers).

## 7. What is left by weight

- The cores still in front of exact bodies, not proven (section 0's list); AddSortObj / ForNext run hundreds of times a frame,
  GetCharacterClass is called by every character function: each needs a proof or an A/B'd drop. lightPass' T4c is structural.
- If the A/B says the dropped motion / sort / skin cores matter: provable fast versions (the same clamp macros, per-bone
  re-reads, registers in locals written back at the end), each checked as sym_core.h was.
- Generated bodies kept by hook files (co1_reach: "named in a file that installs hooks": shadowDraw, spriteDrawSprite, screenBlur,
  iosDlPushLayer / PopLayer, iosgluGetCameraContext, ...) and by decomp_collision / decomp_walk's natives (ClipCollisionDirectCall
  BackDoubleSide 1 858, DispDispObjGroupModel 1 062, 0108D730 780, the camera / water collision checks): perf branches' files.
- The rest of round 48's natives behind decomp_isys48's shared fallback (isysDeleteGroupAllObj, isysObjDeleteUnLock, 001BF590,
  isysGetGroupSrhNext, open / close_letter_post, texTransRequest), decomp_reloc (LoaderSysRelocateOnlineElfInfo 195,
  ResolveRelocation 126, RelocateCode 125), decomp_hot48b (graphFrameInit 159, gsRegEnd 140), texReset 138, decomp_scriptvm
  (scrRunM / scrRun / SCRFuncConditionExecFunc), decomp_cloth 01137F78 591, decomp_cam126 (010AD048, LocalQuaternionPos,
  ParentId), GetLayoutClass 90.
- iosDlLockObj (PF9's lockObjSw region), untouched.
- The motion family's hand slots (GetMotionOptionNodeBooleanInfoFloatFrame, GetMotionRoot*Info): not started.
- decomp_light's non-D1 light bodies (objectLight, lightMatrices, execGlobalLightMan, ... ~1 100 lines) run only with
  SOTC_D1NATIVE=0: deletable when that kill switch is retired for light.

## 8. Leftovers

- The kit keeps nb21b (vpk / elf / map / eboot), nb21w.vpk (the A/B baseline), the runs and sheets, chk21.log, the workers'
  logs; nb21a's files are deleted. The Vita3K trees ../vita3k-celosia-nb21 / -nb21b stay.
- `tools/nb21_{isys,sym,sort,skin,phys,isys48,dl,group,leaf}check.py --cases N [--mutant K]` re-run the checks
  (nb21_isyscheck --core shows the NB20 cores differ).
