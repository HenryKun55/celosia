# Round NB15 (2026-12-14): CalcNodeInterp exact; the constant hand-call class, part 2 (the kick's f0, the horse step, the camera condition)

Branch nb15 from nb14 (ce675333). Kit: build/agent-scratch/nb15 in the nb15 worktree (NB14's kit with the paths and tree names changed;
new: valnb15.sh (the lighter rule with in_bossn2.txt), the analysis scripts regtrace.py / regsrc.py / f0fix.py / icallread.py /
takenwhy.py / why.py / abiq.py / dis.sh). Vita3K trees ../vita3k-celosia-nb15 and -nb15b (fresh copies of ../vita3k-celosia: muted,
240 MHz, 3 cores). art_local copied from the nb14 worktree (git-ignored). Throwaway apply tree .claude/worktrees/nb15t.

## 0. Problems first

- **The f0 at a hand entry's return was the class's biggest holder.** The kick's callees (updateParticleGeo, 01104BA0, updateSEGeo,
  0110C530 / 0110C660), ExecChildGroupManagerObj and the horse step's stop tests were all kept because the hand entry around them
  (the kick 0x1108960, ExecObjectAnimation 0x110a130, the horse step 0x1391e30) returns f0 as the last callee left it, and nb_abi's
  OUT of those addresses holds f0. That OUT is the "taken" seed (analyse(): every function hand code names, and every address the
  ELF takes, gets v0 / f0) plus what direct callers hand on. Section 2: no direct caller reads it (a least fixpoint over the ELF's
  call graph, to any depth), and no well-typed indirect call can (the function does not return f0 as a result: on some way the value
  is the caller's own or a callee's leftover). docs/nb15_resultdead.txt lists them; the checker's entry rule leaves those results out.
  The premise is the generator's own (nb_decomp.py gives a native's "result" that nobody sets no value).
- **nb_abi's cache key leaves out the hand files.** The apply's first run reused nothing, but a second run in the same throwaway tree
  reuses build/nb1_abi.pkl whatever the hand files hold; their address literals seed nb_abi's results ("named by hand code"). NB14's
  apply took PF1's tendril names from an older cache (its two tendril natives got an f0 result although pf1_tendril.cpp is left out of
  the reading). apply.sh now deletes the cache every run and writes PF1's addresses into a comment-only header in the throwaway
  (pf1_tendril_names.h), so the interfaces stay the tree's (pf1_tendril.cpp is a PF file: not edited). A first build (nb15a) of the
  apply without them failed in pf1_tendril.cpp (the two calls with their f0 argument).
- **The z2 rule took the generated natives for hand host code.** nb_reapply.text_slots holds a function whose z2 view calls code of a
  namespace that is not generated; after an apply the z2 views call `nb::` (1 301 of them), so nb14_today.py on today's tree held
  NB14's IsEnvelopeGameLightType / IsEnvelopeGlobalLightType again. nb:: is now generated (NB15_Z2NB; the m5 reading keeps the old
  rule). The list is made against NB13's hand slots (--held, the m5 reading's set), so NB14's 18 stay in it.
- Not done: loadObj (1 943: the placement callback is read from a type table the game fills at run time, so its targets cannot be
  listed from the ELF; the indirect call reads every argument register), decomp_hot46i's 01103AE8 / 01107220 (691: the part's callback
  +0x358, set by script code, and upper halves a native boundary reads), SetLayoutObjAccessSwitch (its lifted text calls host code),
  updateParticleGeo and SetGeoDispClassLightColMan (freed, but the generator refuses them: VU0 and an indirect call; a scratchpad
  address), the motion frames, IsWaterSurfaceExistAround (PF's file), the isys remainder.

## 1. Task 1: CalcNodeInterp (0x10bb258) exact

game/overrides/nodeinterp_exact.h: the whole function as its MIPS does it, every instruction's effect on the registers and memory in
order: the runtime's own operations (PS2_VMUL / PS2_VADD / PS2_VSUB on the lanes, FPU_MUL_S / FPU_MUL_SF / FPU_ADD_S / FPU_SUB_S /
ps2FpuDivide / FPU_CVT_W_S / the compares, ps2VuRsqrt on Q and the VU status), 64-bit writes keeping a GPR's high half, lq / sq /
qmfc2 / qmtc2 / movz moving all 128 bits, mult's hi / lo, fcr31's condition bit, the saves and restores; the eight inlined quaternion
products one helper (qmul). The jal words (0x10bb324 / 3d0: memset 0x1283d0; 40c, 51c, 564, 5c0, 660, 858, 8dc:
SetQuaternionByAxisRotateVWithNoRegularize 0x1bbda8; none in nb1_linked.txt) and the relocated pairs (0x1e0ed4, the axes 0x1e0fc0 /
0x1e0fa0 constant; the three motion-object words 3b4 / 3b8, 3c0 / 530, 538 / 53c loader-written) are read from the live code words as
the recompiled code read them; the callees through callGuest with the jal's return address and the frame's sp. A type byte other than 9
/ 0x16 gives s3 = 0 and reads low RAM as the code does. Not kept: the recompiled loop's checkpoint at 0x10bb798 (natives run whole).
decomp_nodeinterp.cpp runs it where T2d's core declines or T2b is off; `recompiled(0x10bb258)` is gone (docs/nb15_removed.txt).

**The check: tools/nb15_nodecheck.py** interprets the function's own instructions from the ELF (the GPR / 128-bit ops, the FPU with
the runtime's rules (clamp, the divide's flags, the add's operand alignment), the VU0 macro ops lane by lane as ps2VuOperand normalises
them, vrsqrt by ps2VuRsqrt's rules, bnel / bgezl's nullified slots) and runs nodeinterp_exact.h compiled for the host with clang++
(-DNODEINTERP_HOST_TEST, the tree's real ps2_runtime_macros.h, the game thread's mode: round toward zero, flush to zero, on both
sides). The two callees are one deterministic stub on both sides that records every register (128-bit GPRs, hi / lo, f0-f31, fcr31,
vf0-vf31, ACC, Q, the status) and the qwords at a0 / a2 at each call, then writes its output and overwrites the scratch registers from a
seed. Compared bit for bit: every call record, the final register file, every changed 4 KB page of the 32 MB. Inputs: the three type
paths, kinds A-D (75 % of cases relink the motion-object words), weight >= 1 and < 1, roots / non-roots, the twist, negative dots,
denormal / exponent-255 lanes, realistic (unit quaternions, weights in [0, 1]) and random values. **200 000 cases, 0 differ** (all 499
non-nop instructions run; 3 000 again on this round's final tree: 0 differ). The check sees a wrong native: a swapped vopmsub 4 829 of
5 000, a product's vmul without operand normalisation 203, movz moving 64 bits 2 039, the wrong dot slot 2 059. Not covered: recorded
inputs (no recorder build this round); both f12 and +0xa60 NaN (a NaN x NaN product depends on the host's operand order).

## 2. Task 2: the constant hand-call class, part 2

**The checker (tools/nb_handcalls.py, NB15 rules, each with a knob, all off in the apply's m5 reading):**
- NB15_RESULTS: a later guest call of a known callee writes the results it always sets (v0 / f0 in its MUST and its interface: the
  recompiled body and a native's entry both leave them in the context).
- NB15_LOCAL: a call of a function of the file reads what Checker.scan finds it reads before writing (not everything it reads anywhere)
  and writes what it writes on every way to its returns (a lambda: the one defined in the caller's function); a plain `{ }` block's
  writes hold after it; `if {A} else {B}` without an exit inside holds A ∩ B; a return's event sits at the end of its statement (after
  the calls in it); an FPR as memcpy's 4-byte destination is a write; `float &f(int r) { return ctx->f[r]; }` writes on `f(n) = ..`;
  `fcr31 = c ? (fcr31 | C) : (fcr31 & ~C)` writes the condition; the generator's VU0 statement blocks are read lane by lane (a
  blend's kept lanes neither read nor written, a shuffle's unused lanes not read, vopmula's yzx / zxy, vrsqrt's two lanes, vmulq's Q).
- NB15_LOOPFLOW: NB14's flow rule inside loops too: when a return ends every way from the call (no continue, no goto, no break that
  leaves a loop before it), no loop around the call runs it again.
- NB15_RDEAD: an entry's return reads f0 / v0 only when docs/nb15_resultdead.txt does not list the registered address for it.

**tools/nb15_resultdead.py** (docs/nb15_resultdead.txt, 62 addresses): for each hand-registered address whose return does not hand
back a result (untyped(): on some way to a return the register is the caller's own or a callee's leftover, a callee that does not
always set it), the least fixpoint over the ELF's direct callers of "the value it returns is read before it is written" (a read, a
callee whose IN has it, a return reached with it unwritten: then that caller's callers); indirect calls: none (a well-typed call reads
f0 / v0 only from a function that returns it); the hand files naming the address reviewed by hand (REVIEWED: the kick's in
ExecObjectAnimation's hand body and Y3's sampler, the measuring wrappers, the replay's horse hook). The global check behind it: over
all 728 indirect calls of the ELF the ones after which f0 is read are the collision finders' callbacks
(ClipCollisionFinderWithVariableKeepCB / 4DCB), the collision DB's (manager_sub_01115D00 / 01116958 / 01128CE0 / E08 / F38), the
malloc hook, iosSyncPath's and AddSegmentCsvModChkTempFile's: float callbacks.

**The list:** tools/nb14_today.py --held (NB13's hand slots, the m5 reading's set): docs/nb14_handcalls.txt, 46 slots (NB14's 18 and
28 new, census weight 8 952). The 28 and the rule each needed:

| function | weight | file | freed by |
|---|---:|---|---|
| updateParticleGeo | 1 117 | decomp_hot46j (the kick) | RDEAD (generator refuses: VU0 + indirect call) |
| manager_sub_01104BA0 / updateSEGeo / 0110C530 / 0110C660 | 1 154 / 686 / 199 / 197 | decomp_hot46j | RDEAD |
| gamecore_sub_01394580 / 01395BC8 / 01395960 / 01394150 | 1 206 / 681 / 568 / 180 | decomp_hot46b (the horse step) | LOCAL (VU0 lanes), RDEAD; stopLimits' f1 load moved to its call (below) |
| adjustAnglePI | 55 | decomp_hot46b | LOCAL |
| gamecore_sub_01426100 / set_update_data_.. / reset_game_camera_param_.. | 319 / 285 / 114 | decomp_hot44c | RESULTS, LOCAL, LOOPFLOW |
| ExecChildGroupManagerObj | 202 | decomp_hot46i, y3_objanim | RDEAD |
| SetGeoDispClassLightColMan / glSetLightColor | 149 / 27 | decomp_hot43b | LOCAL (generator refuses the first: a scratchpad address) |
| bossStatStartDemo, _gameFlagSet, setBossAbsoluteDeath, gamecore_sub_013B7730 | 377 / 16 / 24 / 190 | sotc_replay (test aids) | LOCAL (+ RDEAD) |
| sub_0011C3B0 | 154 | decomp_mcfat | RDEAD |
| decrement_letter_refcount | 46 | decomp_isys48 | RESULTS or RDEAD |
| spriteInitObject | 11 | decomp_hot48b | RESULTS, LOCAL |
| ResetCharacterClassCtrlRelationInfos | 15 | decomp_hot46c | LOCAL |
| GAMEUTIL_is_status_change_status_manager | 9 | decomp_hot47f | RESULTS |
| getPlayerMaxGripRatio | 187 | decomp_lifebar | RESULTS |
| stagemanager_checkstageAlreadyLoadedByStrptr | 21 | decomp_hot43e | LOCAL |
| get_main_cameraman_camera_obj | 145 | decomp_scriptvm3 | LOCAL, LOOPFLOW |

decomp_hot46b.cpp: stopLimits(false)'s `lwc1 f1, 0x220(sp)` moved from inside the helper to its one call (the front stop), before
tuning()'s memory read: no register between them, the same state; the checker could not see that `!g` is true there.

**The apply** (apply-a3, kit apply.sh with the NB15 knobs off for the m5 reading; 6 994 natives, nb_check 0 faults, co1_reach 0 wrong
in the throwaway): 26 new natives (the 28 but updateParticleGeo and SetGeoDispClassLightColMan). Copied into the tree as NB14 did
(nb_native_*.cpp, nb_native.h, nb_inline.h, nb_bound.*, nb_structs.h, nb_decls.h, docs/nb1_native.txt / nb1_hostslots.txt /
nb1_outs.txt / nb10_handcalls.txt, game/runner_native.txt), then nb_apply.py with the apply's pickle (24 lifted copies, 18 typed
bodies, the z2 views' leftovers), t1_holds.py, game/runner_dead.txt by nb11_retire.py --dead only. Against nb14 113 natives changed:
the callers of the 26 call them directly, and natives whose f0 "result" was a leftover of one of the 26 through its slot (the letter
senders, the damage letters, SCRFuncBootBoss ...) no longer return one (the generator's rule: a result nobody sets is none; none is
called by hand code that reads it: the hand callers of those addresses call the slot).

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb15a | apply a1 (PF1's addresses not seeded) | 2 errors: pf1_tendril.cpp's two calls with the f0 argument (section 0) | | | | | |
| **nb15b (the round's build, = a4590bcd)** | **apply a3, CalcNodeInterp exact, hot46b's f1 load** | **0 / 0** | **0 of 2 347** | **0001e000** | **21 202 512** | **37 697 696 / 14 528 834** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb15b): nb_check 0 faults (6 994 natives), co1_reach 1 240 left out / 183 must
stay / 0 wrong; nb11_retire.py --check: 201 functions, 0 paths. .text -41 682 bytes against nb14b (21 244 194).

## 4. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted, trees nb15 / nb15b, every run through s13/v3kslot.sh and the wd.inc watchdog (valnb15.sh; the display
was there; at most 2 Vita3K). I looked at every sheet (kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: in_bossn2 / tp_bossn), 2 400 s** | **boss_nb15b_1** | 69 378 | **the save, Valus' arena with Agro, the grip on the fur and the stabs (the glow, the boss bar), the kill (boss dead state 1 at frame 8 506; NB14 8 346, NB13 8 050: in the run-to-run spread NB14 measured), the collapse, "Continue game without saving?", the white light, the shrine, Mono on the altar, Wander climbing out and standing by the altar to the end** (sheets/boss_nb15b_1.png, boss_nb15b_1_fight.png) |
| 12 area changes, 800 s | a_nb15b_areas | 27 498 | all 12 teleports, Wander and Agro on the plains and at the ruins, alive to the end (sheets/a_nb15b_areas.png) |
| title, 150 s | t_nb15b | 8 358 | the opening: the hawk, the cliffs, the ride in the rain and the forest, the bridge, the temple's light (sheets/t_nb15b.png) |
| Load Game boots 1-3, 260 s | bl3_nb15b_1_1 / 2_1 / 3_1 | 2 508 / 2 374 / 2 479 | OK, OK, OK (304 / 245 / 301 frames in the last 15 s), 0 stalls; the shrine, Wander, Mono and Agro (sheets/bl3_nb15b.png) |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over; heap_gate OK on all 6 (arena peaks 81.4-103.0
MB, alloc fails 0); fcheck: 0 gaps in every flight. Not measured: how often T2d's core declined in these runs (nothing logs it), so how
much of nodeinterp_exact.h ran on the Vita; nb15_nodecheck.py stands for its exactness.

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | nb14 (ce675333) | **nb15** |
|---|---:|---:|
| lifted batches | 193 063 | 188 993 (-4 070) |
| typed_a* | 3 866 | 3 581 (-285) |
| other overrides (hand code, the natives' text) | 114 446 | 114 599 (+153) |
| generated bodies compiled | 126 542 (847 files) | 123 204 (842 files, -3 338) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **437 933** | **430 393 (-7 540, -1.7 %)** |

By layer: the 26 natives' lifted copies (-4 070) and typed bodies (-285); CalcNodeInterp's generated body (1 614 lines) and the other
generated bodies the natives replace (-3 338); the hand code +153 (nodeinterp_exact.h against decomp_nodeinterp's fallback). Natives
6 968 -> 6 994. Census (tools/nb_census.py, kit census-after.md / .list): hand slots of the hand text 126 435 (420 functions) ->
118 787 (392).

## 6. What is left by weight

The constant hand-call class: decomp_hot47d's GetCharaRootDynamics lanes (pendulum 7 654, 010D8340 2 668, edgepoint 1 991,
parentpointxzfit 1 349, norootdynamics 1 324, swim 1 310, edgexz 1 246: PF's file), cw1's manager_sub_0111DDC0 2 397, Z1's
ClipCollisionDirectCallBackOneObj 2 208, loadObj 1 943 (the placement callback's targets: a run-time table), decomp_hot46i's part
callback (01103AE8 429, 01107220 262), SetLayoutObjAccessSwitch 461 (lifted text calls host code), windowSetMouseStatus 434,
gamecore_sub_01359898 397. The generator's refusals among the freed: updateParticleGeo 1 117 (VU0 and an indirect call),
SetGeoDispClassLightColMan 149 (scratchpad). n5_hosts holders: bossDeathEffectEnd 5 728, sotc_native's draw hooks, decomp_collision,
cloth 1 592, the motion frames (GetMotionFloatFrame 495, GetMotionRootInfo 457, NoCaribration 395, the int frames: counts outside
0..4096, iosJumpRecoverPoint, the switches' off paths), IsWaterSurfaceExistAround 1 008, skinpal 672, isysWakeupSubThread 667.

## 7. Leftovers

- The kit keeps the round's build (VPK / ELF / map), the runs and sheets, the applies' logs and census files; the throwaway worktree
  nb15t is deleted. The Vita3K trees ../vita3k-celosia-nb15 / -nb15b stay.
- To apply again: `build/agent-scratch/nb15/apply.sh <tag> NB14_FLOW=0 NB14_NEST=0 NB14_JAL=0 NB15_RESULTS=0 NB15_LOCAL=0
  NB15_LOOPFLOW=0 NB15_RDEAD=0 NB15_Z2NB=0` in a fresh .claude/worktrees/nb15t, docs/nb14_handcalls.txt made first by
  `tools/nb14_today.py --cache build/nb1_abi.pkl --held <NB13's docs/nb1_hostslots.txt> --write docs/nb14_handcalls.txt`, and
  `tools/nb15_resultdead.py --write docs/nb15_resultdead.txt` when hand entries change.
- nb_bound.* / nb_native_*.cpp are generated: a merge with the PF branches takes this round's.
