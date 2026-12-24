# Round NB12 (2026-12-12): the n5_hosts class, part 2: the five lifted copies, the outside-RAM and missing cases, textrans

Branch nb12 from nb11 (df54c201); the code is commits 08ac5ba0, 8208f984, 19c50e95, 5f54db17, 168d0dc6, 389a9796, f28277b4 and 3aab605a (eight batches). Kit: build/agent-scratch/nb12
in the nb12 worktree (NB11's kit with the paths and tree names changed; new: valnb12.sh (the round's validation, two lanes, non-solo
slots), wd.inc (a wall-clock watchdog for every run), screen.inc (every run waits for a display, re-checked every 20 min),
valnb12r.sh (a resume; not used in the end)). Vita3K trees ../vita3k-celosia-nb12 and -nb12b (copies of NB11's trees, muted,
240 MHz, 3 cores; settings.cfg put back to NB11's .orig copies). art_local copied from the nb11 worktree (git-ignored).

## 0. Problems first

- **The kit's run length was a loop count, not the wall clock.** vita3k.sh counted `sleep 1` iterations, each followed by a
  screencapture; under host load a shot can take seconds, so a "600 s" run could last far longer (PF6's 7 h overrun). Now the loop
  ends by `date +%s` (shots at the next due second, none skipped), and one.sh / bl3.sh start a watchdog (wd.inc) that kills the run's
  whole process tree and that tree's Vita3K, by PID, at secs + 3 boot tries + 300 s (tested on a dummy run: killed at its budget).
  bl3.sh had `SOTC_CAP20=1` (a frame cap) in its env: removed (the round's rule: no frame cap).
- **nb11_retire.py --apply would have broken the build.** Its "nobody calls this typed body" test counted only `typed::name(`; the
  typed bodies call each other unqualified (`name(ram, rt, ...)` inside namespace typed), so the first --apply deleted 12 typed
  bodies that typed_a7 / a8 / a9 / a11 still call (GetCollisionDBPlane, GetCollisionDBAttributeAdr, GetSCRCharaAIWorkPtr, ...).
  Caught before any build, reverted, the test fixed (both forms counted); the second --apply deleted 7 that nothing calls, later 4 more.
- **nb11_retire.py --check missed a path.** `recompiled(kSelf)` in s11_motion.cpp names a constant of s11_motion.h, and kSelf has other
  values in ten other files, so neither the file's own constants nor the tree-wide unique-value rule resolved it: GetMotionRootFloatFrame
  looked path-free. The check now reads the k-constants of the headers a file includes; NB11's 119 still have 0 paths with it.
- **co1_reach's hook rule kept bodies that no hook keeps.** sotc_native.cpp's mdstrace / mdsjoin tables (round 61's debugging
  wrappers, SOTC_MDS_TRACE / SOTC_NATIVE) are installed by installSotcNativeLate, after sotc_decomp::install: they wrap the native or
  lifted function in the slot, never a generated body. hooked() now drops those two namespaces from sotc_native.cpp's text
  (must-stay 199 -> 189); three lifted functions' bodies (ClipPoint, clipByMinMaxCube, setShadowEffect) were held by that rule alone.
- **The sotc_worker's isys range.** sotc_worker.cpp runs `recompiled(target)` for every target in 0x1bf000..0x1c9000 (and
  texTransRequest) on its shells: a left-out body there would run the hand native on a worker. No function of that range is left out
  (spriteNoTexFast's off path was deleted, its body stays).
- **Off limits, not done**: solidDisp and modelClipSolid (NB11's "outside main RAM" list) are in decomp_walk.cpp (PF6 / PF7's file);
  the camera's filters in decomp_collision.cpp (filterEntry<N>, the segment test's callbacks); bossDeathEffectEnd; sotc_native's draw
  hooks; the transMicroCode census table in sotc_overrides.cpp.
- Slot queue: PF7 held all four Vita3K slots solo from 12:28 and five PF6 / PF7 jobs were queued before this round's; a first
  validation of nb12b was cancelled (by PID, none of its runs had started) when nb12c, a superset, was built; nb12c's was cancelled
  the same way when nb12d (the third batch) was built, its first two runs (the boss route, ride7) killed about 8 minutes in with
  their wrappers, v3k.sh's cleanup restoring the trees, the slots released, their run folders deleted.
- **The Mac lost its display at 15:18** (`/dev/console` owned by root, `system_profiler SPDisplaysDataType` with no Resolution line:
  Vita3K aborts with "Cannot create window: no screens available"). nb12d's validation had run 9 of its 17 runs by then (all clean:
  section 3); the two runs that started at 15:18 failed to create their window and were stopped by PID (not game failures, not counted,
  their folders deleted). On the coordinator's order (15:20) the kit waits for a screen before every run (screen.inc, checked every
  20 min) and the round went on with code, builds and gates: batches 4-8 (nb12e .. nb12i). The validation of the last build (the
  whole set again) waits for the display: started for nb12g at 15:46, moved to nb12h at 15:53 and to nb12i at 16:08 (no run had started).
  At 17:08, with still no display, the waiting validation was stopped by PID (no run had started) and the round handed back:
  **batches 4-8 are built and gated but not run in Vita3K**; to run them: `cd build/agent-scratch/nb12 && nohup bash ./valnb12.sh
  nb12i &` (every run waits for a display by itself; screen.log says when it waits).

## 1. What changed

**Task 1: the five lifted copies NB11 kept** (ClipCollisionDB, GetCollisionDBPlane, GetCollisionDBAttributeAdr,
UpdateLayoutClassParentGeometry, charrootdyn_updateCharacterClassParentGeometry). Their slot tests:
- `A7/A8/A9_HOLDS(0x11257a0 / 0x1125b30, lift_d1::...)` -> `A7/A8/A9_HOLDSN(addr, decomp_collision::collisionPlane / attributeAdr,
  A10H_PLANE / A10H_ATTR)`: typed_a6_rt.h's a10HoldsNative is true exactly when a10Holds took the native for the lifted copy before
  (a10typed on, the mask bit set (off by default: the default mask is CAM | PARENT | LOCALQP), the slot holding the native or its D1
  dispatcher). a10Holds lost its two PLANE / ATTR lines.
- `A11_HOLDSX(0x11257a0, lift_d1::GetCollisionDBPlane)` (decomp_liftd14_00.cpp): `false`. The slot holds collisionPlaneSw, never the
  lifted copy, and 0x11257a0 is in t1_nofold.inc, so T1_FOLD gave that same false.
- `PS2_CALL_GUEST_KNOWN(0x111b9f0, lift_d1::ClipCollisionDB, ...)` (4 sites in ClipCollisionDirectCallBackDoubleSide's lifted text):
  known = decomp_collision::clipCollisionDBSw, what the slot holds (a direct call while it does, the table otherwise: the same callee).
- t1_holds_list.cpp regenerated by tools/t1_holds.py (52 -> 49 slot pairs; the three were no-fold addresses, never verified by the
  freeze). Then nb11_retire.py --apply: the 5 lifted sections and their SOTC_DECOMP_LIFT_FALLBACK registrations, lift_decls.h's five
  lines (by hand: tools/lift_decls.py over the batches finds 532 definitions against the header's 1 338 lines, so it was not re-run),
  and the typed bodies nobody calls.

**Task 2: the "outside main RAM" holders.** decomp_quat's Ram, decomp_heap120's Ram, decomp_modelclip's q / put: main RAM directly,
any other address through the runtime's slow paths (ps2_guest_mem::read32 / read128 / write*, with the function's ctx and runtime), as
the recompiled code's loads and stores go. The `!inRam(...) -> recompiled()` lines are gone, with the switch reads in the same
conditions (camcoll, heap120: class A). All 12 decomp_quat holders (eulerYXZ, invMatrix, axisDirZY / Exact, diffQuat, axisRotate,
upVector, absVector, atanf, the two atan2f, atan2Exact), heap120's alloc and insert, modelClip. Not done: solidDisp and modelClipSolid
(decomp_walk.cpp, off limits).

**texTransResolve (task 4's textrans).** Every record with work is a case of round 46's record() (type 1, type 0 with a texture and
no CLUT request) or round 47's clutRecord() (type 0 with a CLUT request); their only refusals were the switches hotlist46 / 47 and a
check of the jump tables they assume, and those tables (0x1192850 / 0x1192900 / 0x1192970; 0x1192490 / 540 / a30, 0x11925f0 / 660 / ae0,
0x11926d0 / 790 / b50) are the ELF's words (verified once from build/recomp/game/SOTC.elf: 0 differ). So the copy of the generated code
compiled into decomp_textrans.cpp (`#include "texTransResolve_0x10a54f0.cpp"`), round 41's walk (to the first record with work, then
the recompiled function from its loop head) and the motion / hotlist44 reads are gone. The walk's back-edge checkpoints stay (the EE
clock charged); they never leave the function (PS2Runtime::eeCheckpointDueAt is false always), so no label of the old body is entered.

**Natives with no path at all** (a function-level scan of the 1 137 remaining n5_hosts holders, then each host file read): AI_GetRotVelocity,
kbGetStatus, usbdevFrameInit, GAMEUTIL_doit_interp_value_cntrl, __floatdisf, dptofp. isysWakeupSubThread (labels entered through the
table) and the life bar's fade (sotc_native's pc range table) stay; GetMotionRootFloatFrame has the kSelf path above.

**Second batch.**
- decomp_motion: GetMotionVersion / GetMotionNbOptionNodes / GetMotionOptionNodePhysicalId's "plain motion without its resource" case
  natively, as the code does it: iosJumpRecoverPoint (the jal at 0x10b3a78 / 0x10b3790 / 0x10b38e8, its message from the lui / addiu
  pair, a1 the record's first word) in the function's frame, then on as with one (the value read through +0xc as the code reads it
  after the call; the id compared read before the call). The motion switch's off paths of those three, GetMotionNodeBasePos /
  BaseQuaternion, getBlendLastMotion and AddCharacterClassOptionNodeSubGeometries (its jal site verified from the ELF) deleted.
- cam126: GetMatrixFromQuatPos, ExchangeLWQuaternion and GetMotionNodeQuaternionPos with their qwords at any guest address (ldqAny /
  stqAny: okAddr's range directly, else the slow paths), the geo126 off paths deleted.
- Off paths only (class A switches): FlushPadHistory (motion), floorf, UpdateLayoutClassPastSimpleGeometry (leaves), getMotionFloatFrame
  (leaves, motion), execSCRBaseFunc (scriptvm).
- Constant code / data verified from the ELF and the checks deleted: the mc FAT's free count (the jal at 0x11c850), areaRefresh's case
  table (0x14680c0: its six words are the three cases the native has).

**Third batch.**
- cam126: GetGeometryPointerPosition / Quaternion / QuatPos with every kind of their jump tables (0x11955c0 / 0x11955f0 / 0x1195640,
  the ELF's words). The kinds the natives lacked are calls of other guest functions in the original, done as it does them (the same
  argument registers, f12 / f13 from the pointer, the jal's target read at the site): 0x1139768, 0x1125460, 0x11252c0, 0x1128108
  (f12 = 1 - f12 when +0x10 is set, with the f0 / at it leaves), 0x1128288, 0x1138ef0, 0x1119800, 0x11254d8, and QuatPos's kinds 8 /
  10 (the position then the quaternion getter); QuatPos's kind 11 or more by its error call (iosJumpRecoverPoint). Every pointer at
  any guest address (GA: okAddr's range directly, the slow paths otherwise). The lifted copies of Quaternion and QuatPos deleted.
- decomp_light's Mem: an I/O (special) address through the runtime's slow paths; every other address as before (main RAM and its
  mirrors masked, the scratchpad: the runtime's fast paths do the same). So SetWorkFromGlobalLight, GetInverseMatrixFromQuaternionPos
  and GetRateInOutCubeVolumeWithInverseMatrix (its jal site verified from the ELF) take any pointer.

**Fourth to sixth batch** (built and gated while the Mac had no display).
- decomp_light: blendLights (any light count: the loops take s2 as the code does; any pointer through Mem; its memset jal verified),
  ExecGlobalLightMan (the Mem-based body takes any pointer and any count of globals, its re-read of the count as the code; the S21 body
  hands those cases to it; three jals verified), the light matrices manager_sub_010F5F60 (any pointer through Mem; three jals verified).
- The script VM's frame end (gamecore_sub_013CF258) and GetScriptClass: their jump tables (0x146ac20, 24 words; 0x1194cc0, 28 words)
  are the natives' cases (the ELF's words), the "another table" fallbacks gone. iosGetRandom: the rnd139 off path (class A) deleted.
  GetAnimationClass: type 13 natively (GetScriptAnimationClass at its jal, + 0x2e0).
- texSearchMopByName: its strcmp jal and its format table (0x1193000, 26 words: the three cases) verified from the ELF, the checks
  gone. getPointDataByAreaIdx: a walker outside main RAM read through the slow path. GetCharacterClassNodeQuaternionPos: the class and
  the outputs through cam126's GA (w32 / r8 / w8 added), the geo126 off path gone.
- The bridle walks (gamecore_sub_013978E8 / 013976B8): the exact walks take any grid and any shape / object address (bridle's Ram with
  the slow paths) and the counts as the code does: 32-bit words counted down to -1 (n rows; n - 1 points a row; modulo 2^32, so 0
  columns is 2^32 - 1 points, as on the PS2); round 122's plain walks keep their checked grid (and a frame in main RAM).
- objectLight (manager_sub_010F4A18): GetLayoutClass as round NB11's host table (kinds 10 / 17 / 19 + 0x20, 9 / 11 / 13 / 22 + 0x90, any
  other 0; it used to know only the two kinds whose case is direct and ran the recompiled function for the getter kinds and a class of
  0), the code going on with whatever class it gets; every pointer through Mem; its five jal sites verified.

**The removal**: docs/nb12_removed.txt (63 functions, `gone`), read with docs/nb11_removed.txt by co1_reach.remade(),
x1_dead_generated.py and nb11_retire.py. game/runner_dead.txt by `nb11_retire.py --dead` only: 1 191 -> 1 257 names (the 63 + the
three the co1_reach fix freed). `nb11_retire.py --check`: 182 functions (NB11's 119 + NB12's 63), 0 paths. co1_reach: 1 257 left
out, 187 must stay, 0 wrong.

## 2. Builds and gates (Vita, m6's PGO profile, -j6, nice 20)

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb12a | task 1 | 0 / 0 | 0 | 0001e000 | 21 862 772 | 38 535 168 / 14 897 361 | 13 files, 0 differ |
| nb12b | 08ac5ba0 | 0 / 0 | 0 of 2 346 | 0001e000 | 21 624 424 | 38 228 412 / 14 766 208 | 13 files, 0 differ |
| nb12c | 8208f984 | 0 / 0 | 0 of 2 346 | 0001e000 | 21 586 696 | 38 180 608 / 14 746 661 | 13 files, 0 differ |
| nb12d | 19c50e95 | 0 / 0 | 0 of 2 345 | 0001e000 | 21 561 142 | 38 148 716 / 14 729 873 | 13 files, 0 differ |
| nb12e | 5f54db17 | 0 / 0 | 0 | 0001e000 | | | |
| nb12f | 168d0dc6 | 0 / 0 | 0 of 2 343 | 0001e000 | | | |
| nb12g | 389a9796 | 0 / 0 | 0 of 2 343 | 0001e000 | 21 531 418 | 38 108 548 / 14 712 243 | 13 files, 0 differ |
| nb12h | f28277b4 | 0 / 0 | 0 of 2 343 | 0001e000 | 21 524 482 | 38 103 100 / 14 707 694 | 13 files, 0 differ |
| **nb12i (the round's build)** | **3aab605a** | **0 / 0** | **0 of 2 347** | **0001e000** | **21 516 922** | **38 092 500 / 14 708 207** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb12i): nb_check 0 faults (6 951 natives), co1_reach 1 257 left out / 187 must
stay / 0 wrong. .text -427 796 bytes against nb11c (21 944 718).

## 3. Validation (Vita3K 240 MHz, 3 cores, muted)

Vita3K 240 MHz, 3 cores, muted, at most 2 Vita3K of this round, every run through s13/v3kslot.sh (non-solo), no load gate, every
run under the wall-clock watchdog (none fired). I looked at every run's shots (kit sheets/).

**nb12d (19c50e95: batches 1-3), 9 of 17 runs before the display went away (15:18):**

| check | run | frames | host load max | result |
|---|---|---:|---:|---|
| **the boss route, real stabs (mkbossn / tp_bossn), 2 400 s** | boss_nb12d_1 | 78 037 | 28 | **Wander on Valus, the fight, the kill (frame 8 591), the collapse, "Would you like to save?", "Continue game without saving?", the white light, the shrine, Mono on the altar, Wander climbing out and walking on the shrine's top to the end** (sheets/boss_nb12d_1.png) |
| **the bkill route (in_boss8s / tp_boss9), 1 500 s** | bkill_nb12d | 50 030 | 12 | **the fight, the kill (frame 10 274), the collapse, the white light, the shrine, Wander climbing and outside** (sheets/bkill_nb12d.png) |
| ride7 600 s | g_nb12d_ride7 | 22 278 | 17 | mounted, riding past the walls and the stairs (sheets/g_nb12d_ride7.png) |
| shrine 420 s | g_nb12d_shrine | 12 577 | 26 | Wander and Mono at the altar |
| lake6 420 s | g_nb12d_lake6 | 14 958 | 28 | the teleport from the shrine, Wander swimming in the lake |
| 12 area changes 800 s | a_nb12d_areas | 28 818 | 22 | all 12 teleports (2 000 + 11 x 900 frames), Wander and Agro on the plains, alive to the end |
| Load Game boots 1-3 | bl3_nb12d_1_1 / 2_1 / 3_1 | 3 078 each | 19 / 10 / 12 | OK (420 frames in the last 15 s), 0 stalls |

Every nb12d run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words; heap_gate OK on all 9 (arena peaks 85-104 MB,
alloc fails 0); fcheck gaps 0 in every flight.txt. news, newplays, title and boots 4-10 had not run when the display went away.

**nb12i (3aab605a: batches 1-8, the round's build): not run.** The Mac had no display from 15:18 to at least 17:08; the whole set
(valnb12.sh nb12i) waited for one and was stopped at hand-back. Until it runs, the Vita3K evidence is nb12d's above (batches 1-3, 9 of
17 runs, all clean); batches 4-8 (blendLights, ExecGlobalLightMan, the light matrices, objectLight, the script VM's frame end,
GetScriptClass, iosGetRandom, GetAnimationClass, texSearchMopByName, getPointDataByAreaIdx, GetCharacterClassNodeQuaternionPos, the
bridle walks) have gates only.

## 4. grand_total

`tools/grand_total.py` on the tree:

| part | nb11 (df54c201) | 08ac5ba0 | 8208f984 | 19c50e95 | **nb12 (3aab605a)** |
|---|---:|---:|---:|---:|---:|
| lifted batches | 201 192 | 200 551 | 200 551 | 199 431 | 199 431 |
| typed_a* | 4 047 | 3 907 | 3 907 | 3 907 | 3 907 |
| other overrides (hand code) | 113 873 | 113 689 | 113 666 | 113 719 | 113 640 |
| generated bodies compiled | 159 768 (934 files) | 148 367 (904) | 145 526 (887) | 142 956 (881) | 139 083 (868 files) |
| stubs | 14 | 14 | 14 | 14 | 14 |
| **GRAND TOTAL** | **478 896** | **466 530** | **463 666** | **460 029** | **456 077 (-22 819, -4.8 %)** |

(Between: 5f54db17 458 711, 168d0dc6 457 957, 389a9796 457 652, f28277b4 456 636.)

By subsystem (NB10 census weight of what left the build: generated + lifted + typed): decomp_textrans 4 020, cam126 3 511 (the
three geometry pointer getters 3 065, matrix / exchange / node 335, ccNodeQP 111), decomp_quat 2 947, decomp_collision 2 253 (the three
lifted copies), decomp_light 2 446, bridle 1 024, dc1mot / decomp_motion 1 060, the script VM 717 (frame end 486, GetScriptClass 106, execSCRBaseFunc
125), r139 94, texsearch 98, pointdata 68, GetAnimationClass 63, the three lifted bodies freed by co1_reach 1 085,
z3rd 1 018, decomp_hot46d 733, decomp_modelclip 527, decomp_heap120 493, softfloat / keyboard (anon) 312, padhist 300,
hot48c 149, hot47j 100, mcfat 97, motionframe 83, leaves 55, copymatrix 53: 23 306 in all (22 221 of it the 63 listed functions,
all n5_hosts holders).

Functions whose generated MIPS body is still compiled: 934 of 9 076 -> 868 (10.3 % -> 9.6 %); natives unchanged (6 951).

## 5. What is left by weight (n5_hosts, NB10 census weights)

274 holders, 64 637 weight (NB11: 337 / 86 858; the 63 listed functions are all n5_hosts holders, 22 221 of it). Top, with what holds each:
- sotc_native's draw hooks 11 348 (screenBlur, modelDisp, zFog, shadowDisp: NB10 section 10's table rule), bossDeathEffectEnd 5 728
  (the death cinematic's label): off limits this round.
- decomp_collision 10 516: directDoubleSide 4 499 (the recompiled code is its body, memoised), the water probe / surface 2 988 (the hit
  paths: `!layoutClass`, the slow segments), the camera filters (filterEntry<N> with `recompiled(address)`), the camera checks (jal
  sites): the segment test's area, left alone.
- decomp_walk 3 600 (solidDisp, modelClipSolid, the walk's labels): PF6 / PF7's file.
- cam126 274: rootKey (its recompiled function cached at the first call).
- decomp_ctrldef's condSw 3 082: ~30 condition types with guest calls, the abort word, shared -10000 tails, cvt.s.w, a relocated read,
  their own compare order (decomp_ctrldef.cpp's header lists them): each case read from the MIPS.
- decomp_light 433: lightPass (no host light table from T4c).
- nodeinterp 1 649, cloth 1 592, texAnim 1 551, lifebar ring 1 169, layoutSimple 1 303 (a negative count: the MIPS's own loop), layout
  1 084 (o == 0 / a negative count), ikquat 1 096, curve 984, skeleton 884
  (GetMotionMatrix with a1 = 0), recordFill 827 / camParamCopy 669 (overlapping copies: the compiler's struct copy in its run order),
  isys / isys48 2 262 (the worker's isys range: decide with sotc_worker's owner), decomp_math's sqrt / acos refusals (negative, |x| > 1:
  newlib's error paths, matherr) ~1 000.
- The constant hand-call class (NB10 section 10: VU0 lanes 19 638, scratch registers 27 730): not started.

Next, in order: (1) lightPass and the motion frames (GetMotionFloatFrame* / IntFrame, ~1 600); (2) the motion
accessors' `missing` users (0x10c6710, the option nodes) with recoverPoint (~600); (3) condSw's types; (4) the water hit paths and the
geometry pointer kinds once PF's segment-test work is merged; (5) the constant hand-call class.

## 6. Leftovers

- Run the whole validation on nb12i when the Mac has a display: `cd build/agent-scratch/nb12 && nohup bash ./valnb12.sh nb12i &`
  (two lanes, trees ../vita3k-celosia-nb12 and -nb12b kept for it; heapgate-nb12i.txt / fcheck-nb12i.txt / val.log / bl3-nb12i.log at
  the end). Until then batches 4-8 have gates only.
- The kit keeps nb12d.* (the partly validated build) and nb12i.* (the round's build); the other builds' ELF / map / VPK were deleted.
- sotc_worker.cpp's isys range (recompiled(target) on its shells) holds 2 262 of the class's weight in decomp_isys / decomp_isys48:
  a decision for sotc_worker's owner (PF6 / PF7).
