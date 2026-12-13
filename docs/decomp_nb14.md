# Round NB14 (2026-12-12/13): the constant hand-call class, part 1; GetMotionMatrix with a1 = 0; the libm error paths

Branch nb14 from nb13 (3deea3e0). Kit: build/agent-scratch/nb14 in the nb14 worktree (NB13's kit with the paths and tree names
changed; new: apply.sh (M10's apply procedure in the throwaway worktree .claude/worktrees/nb14t), natdiff2.py (natives changed
between two applies, the chunk-end braces ignored), valnb14.sh (the lighter validation: the boss route, title, areas12, 3 Load Game
boots)). Vita3K trees ../vita3k-celosia-nb14 and -nb14b (fresh copies of ../vita3k-celosia: muted, 240 MHz, 3 cores). art_local copied
from the nb13 worktree (git-ignored). Commits: b098a4b9 (tools), 2adb2df5 (the apply and the natives), then the docs.

## 0. Problems first

- **The class lives mostly in other rounds' files.** Of the constant hand-call class (census weights on this tree at the start: 26 366
  "reads a scratch register" + 18 179 "a later guest call reads VU0 lanes" = 44 545), the whole VU0-lane part (pendulum 7 654,
  manager_sub_010D8340 2 668, edgepoint, parentpointxzfit, norootdynamics, swim, edgexz, charnodeparent, xzfit) is held by one hand
  caller, decomp_hot47d.cpp (GetCharaRootDynamics), which PF10 / PF12 are editing; manager_sub_0111DDC0 (2 397) by cw1_entries.cpp
  (PF12); ClipCollisionDirectCallBackOneObj (2 208) by Z1's hook inside its lifted text (z1coll::enter: not convertible by the
  generator, PG1's rule). Left for later (section 6).
- **The apply reads m5's hand files, not today's.** M8's procedure (kept since) runs tools/nb_reapply.py in a throwaway tree whose
  game/ and docs/ are m5's (69455557) plus every file m5 does not have; the hand-slot decisions (docs/nb1_hostslots.txt) come from that
  text. A callee kept for a register read in m5's version of a hand file stays kept after today's version stopped reading it. NB14 adds
  docs/nb14_handcalls.txt: the hand slots that no rule holds in today's hand text (section 1).
- **An apply on today's tree is not M10's apply.** The baseline apply (old rules, no list: tag base) differs from the tree in 51
  natives: the throwaway now carries NB11-NB13's hand files and the later rounds' (PF1, ...), so nb_abi's "results wanted" set grew
  and 50 natives return a value they did not before (v0 or f0 as the MIPS leaves it: GAMEUTIL_set_custom_boss_interest_position,
  the tendrils' gamecore_sub_0137EB38 / 01381E38 / 01383180 ..., read by nobody or by `xd`); and 0x1384f58 (the tendril's sub-thread
  body) became a hand slot by PF1's registerFunction, which would have put its generated body back and, through x1_dead_generated, a
  stub under PF1's kill switch. Kept as a native by hand (nb14_today.py EXTRA: natives only take its address); pf1_tendril.cpp is left
  out of the apply's reading (it is written against M10's interfaces) and its two calls take the new f0 result (unused).
- **nb_handcalls.py's reads were text, not flow.** After a call it read every later case of a switch (`break` only stopped the
  writes), every write inside a nested block was ignored, and `call(jalTarget(rdram, site), ...)` counted as an indirect call reading
  every argument register. The kick (decomp_hot46j's manager_sub_01108960) calls its 48 types' updates from a switch: each callee
  "read" the other 47 cases' registers. Fixed (section 1); the fixes are used only on today's text (the apply's m5 reading keeps the
  old rules: NB14_FLOW=0 NB14_NEST=0 NB14_JAL=0 in apply.sh's knobs), so no m5 decision moves.
- **Review list, not acted on** (nb14_today.py: natives that today's hand text would keep): decomp_ctrldef.cpp (NB13's condSw cases)
  reads a0 / a1 / a2 / a3 / t0-t3 / f12 / f13 / fcc after calls of 0x110d868 and 0x11327f8, decomp_lifebar.cpp (NB13's ring) h_t0 /
  fcc / f12 after the four ring functions (0x13f7178, 0x13f75d0, 0x13f78a8, 0x13f7f38) and 0x13f8380: each read is either a later
  callee's input the checker cannot see written (h_t0: the high half of t0 a callee stores) or a real one; they need reading against
  the MIPS by NB13's files' owner.
- Not done: nodeinterp (CalcNodeInterp, 1 649: an exact native of the whole 1 614-line VU0 function is a round of its own), the motion
  frames, IsWaterSurfaceExistAround (decomp_collision / probe84: PF's area).

## 1. Task 1: the constant hand-call class

**The checker** (tools/nb_handcalls.py, Checker.scan / after / target):
- NB14_FLOW: a `break` or `return` on every way from the call (at the call's nesting or an outer one, not under an unbraced if / else
  / loop / ?: / && / ||, no goto before it) ends the way there: a return after its statement, a break at the end of the innermost switch
  or loop around it. Only when no loop around the call can run it again (a braced loop of the function, or an unbraced loop statement
  around the call's statement or around a block that holds it).
- NB14_NEST: a block opened after the call keeps its own writes (a read later in the same block comes after them; dropped when it
  closes); a switch's block is entered at its labels, so each case / default starts again from the writes before the switch; a break /
  continue whose switch or loop opened after the call is no barrier for the levels outside it. Every loop around the call: its header
  read whole, its body from the top to the call with the body's writes counting.
- NB14_JAL: `jalTarget(rdram, <constant site>)` as a call's target is the ELF's jal word at that site (nb_abi.dynlink: the
  loader-written ones stay unknown).
On today's tree the checker's "calls" grow from 106 to 122 constants (hc_today_*.txt in the kit); every new one was a keep for one of
the three imprecisions.

**The list** (tools/nb14_today.py; nb_reapply.py's step 3 is now the function text_slots(), the same rules on any tree): every hand slot
of NB13's docs/nb1_hostslots.txt that no rule of today's hand text holds (registrations, registerFunction, tables, bodies under lifted
names, lifted or z2 text calling host code, keep-outs, every constant through the checker), with the checker run against two nb_abi
programs (this tree's and the throwaway's): docs/nb14_handcalls.txt, 18 lines. nb_reapply.py drops them from the slots
(NB14_TODAY=0: the rule before).

**The apply** (apply-a3, kit apply.sh; 6 968 natives, nb_check 0 faults, co1_reach 0 wrong in the throwaway): new natives, NB10 census
weight of the generated + lifted bodies they replace:

| function | weight | why it was a hand slot (m5's text) |
|---|---:|---|
| kickLWS | 1 569 | the kick's other 47 cases (FLOW) |
| updateWindGeo / updateWindBoxGeo | 797 / 748 | the same |
| manager_sub_010AFAE0 / 010B0F08 | 542 / 521 | decomp_hot46i's cycleFrame: a register by a computed number past a break (FLOW) |
| manager_sub_01104868 | 508 | the kick (FLOW) |
| gamecore_sub_01426218 / get_mode_condition_segment_camera_place_status | 212 / 191 | decomp_hot44c: a jalTarget call and a loop (JAL, NEST) |
| SequenceKickCameraVibration | 211 | the kick (FLOW) |
| CharaCtrlSetOutsideScriptCtrlStatus | 147 | the kick (FLOW) |
| SetGeometryPointerNodePosState | 117 | the kick (FLOW) |
| _setRootXYZHPB | 78 | decomp_hot47f (NEST) |
| SetCurrentQuaternion | 13 | the table of jal sites GetMotionMatrix's check had (deleted, section 2) |
| IsEnvelopeGameLightType / IsEnvelopeGlobalLightType / KickParticleGetResourceId / resetMicroCodeManager | 8 / 8 / 9 / 7 | the kick, decomp_hot48b (FLOW) |
| **17 natives** | **5 686** | |

updateVolumeShapePQSGeo (618) is freed too but the generator refuses it (VU0 macro ops). The tendril's 0x1384f58 stays a native.
Copied into the tree: nb_native_*.cpp, nb_native.h, nb_inline.h, nb_bound.*, nb_structs.h, nb_decls.h, docs/nb1_native.txt /
nb1_hostslots.txt / nb1_outs.txt / nb10_handcalls.txt, game/runner_native.txt; then tools/nb_apply.py on the tree with the apply's
pickle (16 lifted copies, 10 typed bodies, 1 adapter, the z2 views' leftovers deleted), t1_holds.py, and game/runner_dead.txt by
nb11_retire.py --dead only. 68 natives differ from nb13's text: 17 new, 51 changed (the 50 interface results of section 0 and the
callers that now call the new natives directly instead of through their slot).

The class after the round (census on this tree, same rules): "reads a scratch register" 21 559 (105 functions), the VU0 lanes 18 179
(9); 26 366 -> 21 559 in the first.

## 2. Task 3: GetMotionMatrix with a1 = 0 (decomp_skeleton.cpp, motionMatrixNoQuats)

The recompiled code's statements of that path in order (GetMotionMatrix_0x10b1d60.cpp: 0x10b1d60..0x10b1dc4 and 0x10b1f68..0x10b20e0):
the frame and its saves, SetCurrentQuaternion (the loader-relocated lui / addiu pair read live), iosUnitCurrentMatrix,
iosTransCurrentMatrix(t0); the root's sibling word kept at sp + 0xa8, iosPushCurrentMatrix, MultiCurrentQuaternion(a3); a3's
quaternion normalised in place (vrsqrt with the status word) and made into the matrix at sp + 0x50 (vopmula / vmadd / vmove, the
generator's PS2_V* statements verbatim), vf0 at sp + 0x80, the root's +0x10 times t1's qword at sp + 0x90, 1.0 at sp + 0x9c;
iosTransCurrentMatrix, iosMulCurrentMatrixR, iosGetCurrentMatrix; the child walk 0x10b8798 unless the child is -1, iosPopCurrentMatrix,
the sibling walk unless -1; the saves back. Every register the code writes to the context is written the same; every value it
re-reads from the context after a call is re-read. The beqz on s4 is taken (s4 = a1 = 0; the three callees before it never write s4:
nb_abi MAY). Every jal site of the function (23) and of the Fast path's bone walk read from the ELF: each word is its target, none in
nb1_linked.txt, so the site checks (fastSites in this path, motionMatrixSites) and the SOTC_MOTION / SOTC_SKELETON_FAST off paths
(class A, docs/switches.json) are gone with the `recompiled(0x10b1d60)` they led to; motionMatrixSites deleted.

## 3. Task 4: the libm error paths (decomp_math.cpp, decomp_hot43b.cpp)

- __ieee754_sqrtf / sqrtf: sign set: (x - x) / (x - x) as the code (sub.s, div.s through ps2FpuDivide: the EE's largest float and the
  divide flags in fcr31), v0 1; exponent 255 with the sign clear: the code's integer loop (sqrtBits, 0x1df4c8..0x1df540). Proof:
  **tools/nb14_sqrtcheck.py** interprets the function's own instructions from the ELF (mfc1 .. mtc1, its branches and delay slots, bnel's
  nullified slot) and runs sqrtBits cut out of decomp_math.cpp and compiled for the host on the same inputs; f0's bits and v0 compared.
  **Every exponent-255 positive pattern (8 388 608) and 200 000 random positive normals: 0 differ.** The check sees a wrong loop: the
  same text with its final rounding step removed gives 2 986 differences in 6 003 inputs.
- __ieee754_acosf / acosf: |x| > 1: its 0 / 0, v0 0x3eff0000 (the lui in the beqz's delay slot); its sqrtf calls can no longer refuse.
- __ieee754_asinf: |x| > 1: its 0 / 0; the tiny path's "huge + x <= 1" never holds (1e30 plus a number below 2^-27 is 1e30 or the float
  below it under the EE's truncating add): the fallback deleted.
docs/nb14_removed.txt: GetMotionMatrix and these five. nb11_retire.py --check: 200 functions, 0 paths.

## 4. Builds, gates, validation

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb14a | apply a1 (no GetMotionMatrix / libm) | 5 errors: pf1_tendril.cpp against the baseline's interfaces (section 0) | | | | | |
| **nb14b (the round's build, = 2adb2df5)** | **apply a3, GetMotionMatrix a1 = 0, libm** | **0 / 0** | **0 of 2 347** | **0001e000** | **21 244 194** | **37 757 544 / 14 554 239** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb14b): nb_check 0 faults (6 968 natives), co1_reach 1 261 left out / 183 must
stay / 0 wrong; nb11_retire.py --check: 200 functions, 0 paths. .text -75 742 bytes against nb13f (21 319 936).

**Vita3K** (240 MHz, 3 cores, muted, trees nb14 / nb14b, every run through s13/v3kslot.sh and the wd.inc watchdog; the display was
there the whole round; the slots were shared with M4's / PF12's solo runs, so the runs came in three waves). I looked at every sheet
(kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: tp_bossn, real stabs), 2 400 s** | **boss_nb14b_5** (in_bossn2) | 47 735 | **the save, Valus' arena, the grip and stabs (the stab's glow, the boss bar falling), the kill (boss dead state 1 at frame 8 346, NB13: 8 050), the collapse, "Would you like to save?", "Continue game without saving?", the white light, the shrine, Mono on the altar, Wander climbing out and walking on the shrine's top to the end** (sheets/boss_nb14b_5.png) |
| the boss route | boss_nb14b_1 (in_bossn) | 96 018 | not a fight: the four STARTs came before the title (frame 145 at VBlank 300; NB13 249), the attract demo played, the save loaded at frame 9 895, after the route's frame-numbered aids: Wander dropped on Valus and gripping, no kill, standing in the arena to the end |
| the boss route | boss_nb14b_2 (in_bossn) | (stopped at t 180 s) | the STARTs reached the file list, the route's wait for the title menu word never held; stopped by PID, its folder deleted. in_bossn2.txt: in_load.txt's presses (CROSS every 90 VBlanks until 3D), then in_bossn's own entries unchanged |
| the boss route | boss_nb14b_3 / boss_nb14b_4 (in_bossn2) | 17 012 / 10 652 | the save at frame ~1 000, the grip and stabs, then Wander thrown off Valus: **Game Over** (Retry / Quit, the route does not press on); stopped by PID at the Game Over screen |
| 12 area changes, 800 s | a_nb14b_areas | 17 718 | all 12 teleports, Wander and Agro on the plains and at the ruins, alive to the end (sheets/a_nb14b_areas.png) |
| title, 150 s | t_nb14b | 5 482 | the opening: the ride, the rain, the bridge, the temple's light (sheets/t_nb14b.png) |
| Load Game boots 1-3, 260 s | bl3_nb14b_1_1 / 2_1 / 3_1 | 1 880 / 2 658 / 2 717 | OK, OK, OK (121 / 294 / 279 frames in the last 15 s), 0 stalls; the shrine, Wander and Mono (sheets/bl3_nb14b.png) |

**The Game Overs against NB13 (the coordinator's check, after the first hand-back).** The same route (in_bossn2.txt, tp_bossn.txt),
interleaved nb13f / nb14b / nb13f / nb14b / nb13f / nb14b on trees nb14 / nb14b (kit abrun.sh: 1 500 s budget, ended by PID 2 400
frames after the kill or at Game Over: 5 [pos] samples in a row with the game clock stopped; nb13f's VPK copied from the nb13 kit,
md5 08ee8854...; at most 2 Vita3K, every run through v3kslot and the watchdog):

| run | build | load | result | Wander before it (kit abinfo.py: [pos] samples; on = in the boss's frame, gripping) |
|---|---|---:|---|---|
| ab_nb13f_1 | nb13f | 1 004 | **kill at 8 067** | gripping from 7 740, 467 frames into the route's grip window (R1 held 590), 1 drop |
| ab_nb14b_1 | nb14b | 1 006 | **neither** in 1 500 s (39 000 frames) | 2 drops, then the route's aid took him as gripping (his place 0, 0, 0) and dropped no more: he kept the grip on Valus' fur low on the body, stabbing, never on the weak point |
| ab_nb13f_2 | nb13f | 1 043 | **kill at 8 005** | gripping from 7 680, 405 frames into the window, 1 drop |
| ab_nb14b_2 | nb14b | 1 029 | **kill at 11 820** | on the boss's back, 20 frames into a window, 1 drop |
| ab_nb13f_3 | nb13f | 1 016 | **kill at 8 091** | gripping at 8 040, 491 frames into the window, 4 drops |
| ab_nb14b_3 | nb14b | 1 030 | **kill at 8 066** | gripping from 7 980, 466 frames into the window, 1 drop |

**Counts (first wave):** nb13f 3 kills of 3, 0 Game Overs; nb14b 2 kills of 3, 0 Game Overs, 1 without either. With the first
wave's fights: nb14b 3 kills / 2 Game Overs / 1 neither in 6.

**The bisection (the coordinator's second check: the spread of the kill frame, not the count).** nb13f killed in the route's first
grip window after the damage aid (frames 7 600-8 190) every time; nb14b once in six. Variants, each built in this kit from a throwaway
worktree (bv.sh) and run on the same route (abrun.sh, at most 2 Vita3K):
- **V2** (the apply from M10's hand text, apply-v2.sh): it differs from nb14b in only 13 natives (GAMEUTIL_set_custom_boss_interest_
  position and 12 of the tendrils', which run after the kill); the other "50" of section 0 are the callers of the 17 new natives,
  calling them directly. Not run: it is nb14b before the kill.
- **V1** = nb13's source + GetMotionMatrix a1 = 0 + the libm paths (no apply); **V1a** = nb13 + GetMotionMatrix only; **V3** = nb14b
  without GetMotionMatrix / libm (the 17 natives only).
- **V0** = nb13's source unchanged (3deea3e0), built in this kit: the control. Its .text is byte-identical to nb13f's (objcopy
  compare: 0 bytes differ); .rodata differs in 13 bytes, the build date and the version string, both only printed.

| build | kills (frame) | in the first window |
|---|---|---:|
| nb13f (NB13's VPK, nb13 kit) | 8 050 (NB13's run), 8 067, 8 005, 8 091, 8 024, **9 632** | 5 of 6 |
| **V0: the same code rebuilt here** | **9 211, 11 263, 9 360, 15 853** | **0 of 4** |
| nb14b | 8 066, 8 346, 11 820, neither, Game Over x 2 | 1 of 6 |
| V1 (GetMotionMatrix + libm) | 8 382, 10 271 | 0 of 2 |
| V1a (GetMotionMatrix only) | 8 114 | 1 of 1 |
| V3 (the 17 natives only) | 8 463 | 0 of 1 |

**Result: not an NB14 regression.** The same code as nb13f, rebuilt here, kills outside the first window 4 times of 4 (V0), as
erratic as nb14b. nb13f's own sixth fight is out of the window too (9 632). Every build made from this round's changes is in the
same range as V0: 2 of 10 in the window against 0 of 4. The tight cluster is a property of runs of that one package, not of the game
code. The fight depends on something outside the code (the first drop lands where Valus has walked by frame 5 800, which differs
from run to run in every build: 275-378 on x), so no native was reverted or changed. The 2 Game Overs are within that spread: V0 has none in 4 and
nb14b none in its last 3. Not found: why nb13f's package lands in the window more often. Its eboot differs from V0's only in those
13 bytes; the four user modules differ by 40-119 bytes of the same size (their headers / build stamps).
Every A/B run: 0 Unhandled / x1dead / [nb] / crash, fcheck 0 gaps; heap_gate OK on 5 (arena peaks 92.6-94.8 MB) and "FAIL" on
ab_nb14b_3 by its rising rule only: the run ends 2 400 frames after the kill, so its last third is the shrine's load (83.3 -> 94.5 MB,
a peak inside the other runs' 92.6-95.9 MB; boss_nb14b_5, the same fight run to 2 400 s, passes at 95.9).

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words; heap_gate OK on all 9 (arena peaks 80.7-107.2 MB, alloc fails
0); fcheck: 0 gaps in every flight.txt.

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | nb13 (3deea3e0) | **nb14** |
|---|---:|---:|
| lifted batches | 197 918 | 193 063 (-4 855) |
| typed_a* | 3 907 | 3 866 (-41) |
| other overrides (hand code, the natives) | 114 002 | 114 446 (+444) |
| generated bodies compiled | 128 170 (856 files) | 126 542 (847 files, -1 628) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **444 013** | **437 933 (-6 080, -1.4 %)** |

By layer: the 17 new natives' lifted copies and typed bodies -4 896, their generated bodies and the six retired n5_hosts holders'
(GetMotionMatrix 816, __ieee754_sqrtf 156, sqrtf 16, __ieee754_acosf 244, acosf 16, __ieee754_asinf 227) -1 628; the other overrides
+444 (the 17 natives' generated C++ and the 50 interface results, GetMotionMatrix's a1 = 0 path, sqrtBits).

Functions whose generated MIPS body is still compiled: 856 of 9 076 -> 847 (9.3 %); natives 6 951 -> 6 968 (the tendril's body
kept, SetCurrentQuaternion and 16 of section 1's list new).

## 6. What is left by weight

Census on this tree (tools/nb_census.py with the apply's census-a3.txt; kit census-after.md / .list): hand slots of the hand text
126 435 (420 functions), VU0 macro functions 65 279, n5_hosts holders 50 962 (167 with weight), entered in the middle 21 537.

**The constant hand-call class** (39 738 left: "reads a scratch register" 21 559 in 105 functions, the VU0 lanes 18 179 in 9):
1. decomp_hot47d.cpp's GetCharaRootDynamics (PF10 / PF12's file now): pendulum 7 654, manager_sub_010D8340 2 668, edgepoint 1 991,
   parentpointxzfit 1 349, norootdynamics 1 324, swim 1 310, edgexz 1 246, charnodeparent 512, xzfit 125 (a later guest call reads
   vf10.yzw: the lanes the kinds' blends leave), manager_sub_010D3950 508. With the file free: give the natives' OUT those lanes (NB10
   section 10's plan) or show the later callee's read is a blend's kept lane.
2. The kick's f0 (decomp_hot46j): updateParticleGeo 1 117, manager_sub_01104BA0 970, updateSEGeo 686, 0110C530 / 0110C660 396: the
   kick's registered address returns f0 to callers whose nb_abi OUT holds it and the callees do not always set it. Needs the f0 chain
   followed up the callers (most OUT f0 is a pass-through nobody reads) or the kick's own end writing what the code leaves.
3. cw1_entries.cpp's manager_sub_0111DDC0 2 397 (PF12), Z1's ClipCollisionDirectCallBackOneObj 2 208 (its lifted text calls z1coll::).
4. loadObj 1 943 (decomp_hot43e: the placement callback's indirect call in the same loop reads every argument register; loadObj's own
   IN has f15-f19), decomp_hot46b's horse step group (gamecore_sub_01394580 1 206, 01395BC8 681, 01395960 568, 01394150 180: whole
   local helpers read after the calls), decomp_hot46i (SetLayoutObjAccessSwitch 461, 01103AE8 429, 01107220 262,
   ExecChildGroupManagerObj 202), decomp_hot44c (01426100 319, set_update_data_... 285, reset_... 114), windowSetMouseStatus 434,
   gamecore_sub_01359898 397, sotc_replay's test aids (bossStatStartDemo 377 ...).

**n5_hosts holders, top:** bossDeathEffectEnd 5 728, sotc_native's draw hooks (screenBlur 4 926, modelDisp 2 209, zFog 1 775,
shadowDisp 847), decomp_collision (directDoubleSide 4 499, the water probe 1 526 / 1 462 ...), CalcNodeInterp 1 649 (task 2, not done:
an exact native of the whole VU0 function), cloth 1 592, decomp_walk (DispDispObjGroupModel 1 062, modelClipSolid 719, solidDisp 544),
IsWaterSurfaceExistAround 1 008 (probe84, PF's area), skinpal 672, isysWakeupSubThread 667, the motion frames (GetMotionFloatFrame 495,
GetMotionRootInfo 457, NoCaribration 395: a count outside 0..4096 and five jal-site checks, the int frames 388 / 271 / 277).

Next, in order: (1) the kick's f0 (2 169, one caller, no other round's file); (2) loadObj and the horse step group once their
helpers' reads are read (the checker's whole-body rule); (3) the motion frames' counts; (4) CalcNodeInterp's exact native; (5)
GetCharaRootDynamics's lanes when PF10 / PF12 have merged.

## 7. Leftovers

- The kit keeps nb14b.vpk / .elf / .map (the round's build), the runs and sheets, the applies' logs and census files; the throwaway
  worktree nb14t, the build directory and the source snapshot are deleted. The Vita3K trees ../vita3k-celosia-nb14 / -nb14b stay.
- To apply again with the list: `build/agent-scratch/nb14/apply.sh <tag> NB14_FLOW=0 NB14_NEST=0 NB14_JAL=0` in a fresh
  .claude/worktrees/nb14t (git worktree add --detach), docs/nb14_handcalls.txt made by tools/nb14_today.py on the tree **before** the
  apply's output is copied in (it compares against that tree's docs/nb1_hostslots.txt; --held names another).
- nb_bound.cpp / nb_bound.h / nb_native_*.cpp are generated: a merge with PF12 (which edits nb_rt.cpp, not these) takes this round's.
- The A/B kit (abrun.sh / ablane.sh / abinfo.py, bv.sh, apply-v2.sh) for a longer count if wanted; the variant worktrees and build
  directories are deleted.
- The review list of section 0 (decomp_ctrldef / decomp_lifebar reads after native calls) for NB13's files' owner; the condSw ones
  look like checker leftovers (a0 is set before each call in the cases read).
