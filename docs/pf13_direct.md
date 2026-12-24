# Round PF13 (2026-12-13): native-to-native calls (the slot wrappers' marshalling)

Branch pf13 from pf12 (dee0efc6). Kit `build/agent-scratch/pf13` of this worktree (PF12's scripts with this round's paths and
trees; `cenbuild.sh`, `chain13.sh`, `post13*.sh`, `watch13.sh`, `tools/census13.py`, `tools/chk13.py`, `tools/probe13.py`,
`tools/conv13.py` new), Vita3K trees
`../vita3k-celosia-pf13`, `-pf13b`, 240 MHz, 3 cores, muted. Words: **measured**, **tested**, **read** (from the code),
**estimate**.

## 1. The census (measured: cen_pf13cen)

Build pf13cen = pf12's code + `PF13_CENSUS 1` (nb_host.h: every `Slot::run` notes its target, its guest return address and
what the slot holds; pf13_census.cpp, a `[pf13cen]` block every 300 game frames, the worker's calls not counted). The boss route
(in_bossn / tp_bossn), 800 s, tree pf13; `tools/census13.py` over the 7 fight windows ending 6 002-7 802 (census_fight.txt):

- **5 867 slot calls a game frame** in the fight (the `where()` calls PF12 counted, 8 201, also hold `slot::reg / freg /
  vufile`).
- The census before this round's changes, the targets by calls a frame (the slot's function named from the ELF):

| target | calls / frame | sites | the slot holds | this round |
|---|---:|---:|---|---|
| 010f1a20 GetLayoutClass | 498.9 | 28 | decomp_layoutclass::getLayoutClassSw | **direct** (LAYOUTCLASS) |
| 001c76d0 isysGroupForNext | 310.9 | 5 | decomp_group::groupForNextSw | **direct** (GROUPNEXT) |
| 010c0a70 GetCharacterClass | 221.9 | 16 | dc2::entryCharacterClassSw | **direct** (CHARCLASS) |
| 001c5b00 gsReg | 203.3 | 11 | sotc_native::gsRegHook | not touched (the draw hook: round M4's file) |
| 01125b30 GetCollisionDBAttributeAdr | 199.1 | 7 | decomp_collision::attributeAdrSw | **direct** (ATTRADR) |
| 01166ff0 (the letter dispatch, via jalr) | 180.5 | 1 | lift_d1::manager_sub_01166FF0 (a generated native's entry) | **direct** (LETTERSEND) |
| 01165820 (its receiver, via jalr) | 139.0 | 1 | lift_d1::manager_sub_01165820 (a generated native's entry) | **direct** (LETTERRECV) |
| 001c76a8 isysObjDeleteUnLock | 124.9 | 1 | decomp_isys48::objDeleteUnLockSw | **direct** (DELUNLOCK) |
| 001c7758 isysGroupForNextForce | 124.9 | 1 | decomp_group::groupForNextForceSw | **direct** (GROUPFORCE) |
| 001ca1b0 isysGetThisSubThread | 122.0 | 11 | decomp_scriptvm3::thisSubThreadSw | **direct** (THISSUB) |
| 001c2048 getDrawScreenHeight | 114.7 | 6 | lift_d1::getDrawScreenHeight (z2's typed native) | **direct** (SCRH; Width SCRW too) |
| 001be700 iosFTOI4Vector | 92.7 | 4 | decomp_leaves::ftoi4 | **direct** (FTOI4) |
| 001bdf00 / 001be020 iosGetSinf / Cosf | 92.7 + 92.7 | 4 + 4 | decomp_math::sinOrCosSw<> | **direct** (SIN, COS) |
| 001c7110 / 001c77b8 isysGroupForFirst / Exit | 65.7 + 65.7 | 3 + 3 | decomp_isys::forFirstSw / forExitSw (a semaphore and the thread id: calls on) | not this round |
| 011399e0 entryDynamics | 55.2 | 2 | dc2::entryDynamicsSw | not this round |
| 0111c078 (cw1 sweep) | 53.6 | 2 | cw1 sweepEntry | not this round |
| 01114c70 verticesIndep | 49.9 | 2 | decomp_collision::verticesIndepSw | not this round |
| (the next 100 targets) | 5-37 each | | | not this round |

The direct targets are **2 335 of the 5 867 calls a fight frame (40%)** in these windows (2 766 a frame in the probe's fight
windows, section 4: the windows are not the same frames). Every one of them holds a native at its slot (the
"both native" pairs: the callers are generated natives, nb_native_*.cpp, through their nb_bound.cpp wrappers).

What one call cost (read, pf12e.elf / pf13a.elf, nb::slot::GetLayoutClass and its callee): the wrapper ~60 Thumb instructions
to its `blx` (a 9-register frame, where()'s call and its returned pair, the arguments written, sp / ra set, the table's
bounds and slot, pc, the host-stack test, the checkpoint's charge, the jump serial) and ~12 after it (the return pc test, sp / ra
put back, f0 / v1 / v0 read), where() 18, then the switch function (d1::on), the D-body (its counter, the fast-native test,
the arguments read back from the registers, the core, the results written, returnTo): ~120-130 instructions for a ~15-instruction
core.

## 2. What was made (every target behind its switch; on by default since section 3)

**The direct call** (game/overrides/pf13_direct.h, pf13_direct.cpp; the bodies in pf13_bodies.h; the targets in
pf13_targets.inc). A converted wrapper of nb_bound.cpp is two functions: `<name>_old13` (the call as before, noinline) and
`<name>`, which first tries `pf13::d::<name>` (always inline). That one:

1. `begin()`: the direct path may run (nothing written otherwise): not the worker thread (the stack test PF12's where() makes),
   the target's switch on for this game frame (one block `pf13::g`: the mask, refreshed when the frame changes), PF12's
   remembered register file there, a call (ra != 0, not a tail jump), **the target's slot holding the native the body stands
   for** (the table read without the runtime; anything else in the slot: a hook, the profiler's thunk, a lean copy, a switch
   that put the recompiled code back: the call as before), the host stack not deep (callGuestFnBody's slow case).
2. The argument registers written exactly as the wrapper wrote them (a0..t3 / f12..f19 / t9 for jalr).
3. `run()`: the dispatch checkpoint's charge (callGuestFnBody's `kEeDispatchCycles`, so the EE clock is the same); sp, ra and pc
   set as Slot::run sets them, before the checkpoint's slow side (the scheduler) can see the register file; for a body that
   calls on (a generated native) always. A *leaf* body (it calls nothing and reads neither sp, ra nor pc) skips them on the
   charge's fast side: nothing can read them before the call puts them back, and after it the register file is the same.
4. The body: the callee's D-body steps on typed arguments (the same core, called directly), the registers that D-body writes
   written the same way, pc = the return address; or it declines (d1native off, a switch the D-body tests off, an address
   outside main RAM, a case the D-body hands to the old body) **before writing anything**, and the native's guest entry runs
   as callGuestFnBody runs it after its checkpoint (`runKnown`: the jump serial, the call, the return pc test,
   finishGuestCall, `lost`).
5. sp / ra put back (when set); the results read back as the wrapper reads them (f0, v1, v0).

What goes away: where()'s call and its returned pair, the table read through the runtime, the indirect call, the switch
function's call, the D-body's re-reading of its arguments from the register file and its counter. What stays: the argument
and result registers (the register file after the call is the old one, bit for bit), the checkpoint, sp / ra / pc whenever
something could see them.

**The targets** (the census' order; each body is the D-body the slot's switch function runs with d1native on):

| switch (SOTC_PF13_*) | target | the body |
|---|---|---|
| LAYOUTCLASS | GetLayoutClass 0x10f1a20 | layoutClassCore's plain cases (the type byte through the table at 0x1194070: v0 the class, v1 the table word); the script / camera / light call-out cases and the rest decline (decomp_layout.cpp is round NB14's: its dozen lines are in pf13_bodies.h) |
| GROUPNEXT | isysGroupForNext 0x1c76d0 | groupNextCore (decomp_group.cpp, exposed as groupNextAt); v1, a0, a1, a2 = 0x21b900, a3, v0 |
| GROUPFORCE | isysGroupForNextForce 0x1c7758 | groupNextForceCore (groupNextForceAt; ForceRegs moved to decomp_group.h); the end case's v0 / a1 (64-bit 0) and a2, else v1, a1, a2, v0 |
| CHARCLASS | GetCharacterClass 0x10c0a70 | characterClassD1Core (object + 0x90 for the type bytes 9 / 0x16); v0 |
| ATTRADR | GetCollisionDBAttributeAdr 0x1125b30 | attributeAdrD3's step (decomp_collision.cpp attributeAdrDirect: d3AttrAddr, its counter and **the collision caches' guest-run epoch** g_guestRuns, as the D-body counts it); v0 |
| THISSUB | isysGetThisSubThread 0x1ca1b0 | d3ThisSubThreadCore (the word at 0x1e1550; scriptvm on); v1 = 0x1e0000, v0 |
| SIN, COS | iosGetSinf 0x1bdf00, iosGetCosf 0x1be020 | the D-body itself (sinOrCosD1, exposed as sinOrCosDirect: it reads the registers the original reads, f1-f5, at, t0's upper words, vf18 / vf19, and leaves f0-f5, f12, vf15-19, fcr31's C, v0, at, a3, t0); pc after its returnTo |
| SCRH, SCRW | getDrawScreenHeight 0x1c2048 / Width 0x1c2038 | the lifted entry's whole body: z2's typed native (the words at 0x21381c / 0x213818), v0 sign-extended |
| FTOI4 | iosFTOI4Vector 0x1be700 | the native itself on its registers (vf5 the source, vf6 its x16 fixed point, stored at a0); leavesOn off (its recompiled fallback reads sp / ra) or an address outside main RAM declines; pc after its returnTo |
| DELUNLOCK | isysObjDeleteUnLock 0x1c76a8 | d3DeleteUnLockCore (the object's +8 count down; isysOn); v0, v1 = 0x1ffff, a1 |
| LETTERSEND, LETTERRECV | the jalr targets 01166FF0 / 01165820 (nb_rt.cpp slot::dyn) | generated natives (nb::manager_sub_01166FF0 / 01165820) called directly with the arguments their entries read (a1 / a0, a1, and sp); not leaf: sp / ra / pc set as the jalr sets them, every register dyn writes written; v0 = the result (Entry::si), pc = ra (~Entry) |

**Switches** (pf13.h / pf13.cpp): `SOTC_PF13_<NAME>=0` one target off, `SOTC_PF13=0` all; `SOTC_PF13_AB=1` (parity) / `=2` (60-frame
blocks, the direct calls in even blocks); `SOTC_PF13_CHECK=1`; `SOTC_PF13_PROBE=<frames>` (`[pf13p]`: direct / declined / as
before, a frame, per target).

**The check** (`SOTC_PF13_CHECK=1`): at every direct call of a leaf target, after the checkpoint, the whole register file
(R5900Context) and the memory windows the body may write (GROUPNEXT / GROUPFORCE: the two walk-count bytes, found by the same
read-only walk; DELUNLOCK: the object's +8 word; FTOI4: the 16 bytes at a0) are copied; the body runs; its register file
(after sp / ra put back) and windows are kept; the copies are put back and the native's guest entry runs from the same
state as the call as before runs it (sp / ra / pc set, runKnown, sp / ra put back; the game goes on from it); the two register
files are compared byte for byte (all 32 GPRs x 128 bits, pc, HI / LO, the FPU, VU0, COP0...) and the windows too. ATTRADR's
body does not count the epoch in the check (the call as before counts it once). For the two generated natives (they call on:
what they write is not bounded) the body is the same function either way; the check compares what differs: the registers
their entry would read (the arguments, sp, pc = the target) against the typed arguments before the call, and v0, pc, ra, sp
after it against what the entry leaves. `[pf13chk]` every 300 frames, "differs" with the first differing byte.

**Tried and dropped: SLOT** (where()'s answer inline in nb_host.h's Slot and the table read from the same block, for every
one of the 962 wrappers). The wrappers' code grew from 405 KB to 598 KB (pf13h) and the fast path to its `blx` got longer
(~92 instructions against ~60 + where()'s 18: the Slot object kept in memory for the out-of-line fallback); not kept.

**The census build**: `PF13_CENSUS 1` in nb_host.h (`cenbuild.sh` sets it in the build's snapshot only); 0 in every other build.

## 3. Sameness (tested)

`SOTC_PF13_CHECK=1` (+ `SOTC_PF13_PROBE=300`), build pf13i (= 8bf51833's code but one comment; every target at its default, on), every direct
call of the game thread checked as section 2 says:

| run | route | compared | differ |
|---|---|---:|---:|
| **chk_pf13i** (tree pf13, 2 400 s) | the boss route (in_bossn / tp_bossn): the load, the fight on Valus, **the kill (boss dead state 1 at frame 8 395)**, the collapse, the tendrils, Wander carried off, the white light, "Would you like to save?", "Continue game without saving?", the shrine's light, Wander at the altar and walking and climbing in the shrine, to frame 31 424 | **51 354 797** | **0** |
| **g_pf13i_ride7** (tree pf13, 600 s) | ride7: the shrine, out on the plain, Agro called and mounted, to frame 4 749 (a slow run: host load 11-12 and the check's two register-file copies a call) | **4 336 211** | **0** |
| **g2_pf13i_ride7** (tree pf13b, 900 s) | ride7 again, at a lower host load: the shrine, Agro called, mounted, galloping on the plain, along the cliffs and through the ruins (the arches, the stairs), to frame 11 101 | **10 887 594** | **0** |

chk_pf13i by target: layoutclass 11 558 547, charclass 8 535 494, attradr 4 917 922, groupnext 4 811 179, thissub 3 210 226,
groupforce 2 958 975, delunlock 2 958 890, scrh 2 881 728, letter 2 120 884 (two entry checks a call), cos 1 956 063, sin
1 869 056, ftoi4 1 866 309, scrw 890 530, letterrecv 818 994: 0 differ in each (`tools/chk13.py`).

Before that, chk_pf13f (pf13f: the same targets but FTOI4, DELUNLOCK and the letter pair, with SLOT on) was stopped at frame
3 055 for the next build: 11 405 926 compared, 0 differ.

Sheets looked at: `sheets/chk_pf13i_route.png` (the route, every 24th shot: the shrine, Agro, the fight on Valus' fur, the
shrine's floor in the white, Wander at the altar, climbing in the shrine), `sheets/chk_pf13i_kill.png` (the fight on the fur,
the stabs, the colossus falling in the canyon, the body going black, the tendrils, the white light, both prompts),
`sheets/chk_pf13i_death.png` (the prompt, the shrine's light, Wander on the floor, Dormin's lines, the altar),
`sheets/g_pf13i_ride7_route.png`, `sheets/g2_pf13i_ride7.png` (Agro, the gallop, the ruins). 0 Unhandled /
x1dead / floor / `[nb]` / Vita3K crash words; heap_gate OK (alloc fails 0, arena peaks 94.8 / 89.1 / 102.8 MB); fcheck gaps 0.

## 4. The probe (measured: probe_pf13i, `SOTC_PF13_PROBE=300`, the fight's 4 windows ending 6 000-8 400)

| a fight frame | direct | declined (the native's entry) | as before |
|---|---:|---:|---:|
| layoutclass | 600.5 | 60.0 (the call-out cases) | 0 |
| charclass | 394.7 | 0 | 0 |
| groupnext | 329.9 | 0 | 0 |
| attradr | 202.6 | 0.1 | 0 |
| letter (01166FF0) | 181.1 | 0 | 0 |
| thissub | 156.3 | 0 | 0 |
| scrh | 156.0 | 0 | 0 |
| letterrecv (01165820) | 139.5 | 0 | 0 |
| groupforce | 129.3 | 0 | 0 |
| delunlock | 129.3 | 0 | 0 |
| cos / sin / ftoi4 | 106.4 / 106.0 / 106.0 | 0 | 0 |
| scrw | 28.1 | 0 | 0 |
| **all** | **2 765.9** | 60.0 | 0 |

"As before" is 0: the slots always held the natives the bodies stand for, on the game thread with a remembered register file.

## 5. Time (measured: the in-run A/B)

ab_pf13i: pf13i, the boss route 900 s, tree pf13b, 240 MHz, `SOTC_PF13_AB=2`: the direct calls in even blocks of 60 game
frames, the calls as before in odd ones (`BLOCK=60 tools/phases2.py`; the white light at D = 9 056). Host load 10-17 during the
run (four other Vita3K and builds); the medians are what is read.

| phase | on median (p90) | off median (p90) | over 33.3 on / off | busy on / off (median) | frames on / off |
|---|---|---|---|---|---|
| **fight** | **42.9** (54.8) | **42.7** (50.5) | 100% / 99% | **42.5 / 42.3** | 1 340 / 1 342 |
| collapse | 46.6 (78.6) | 41.3 (56.0) | 87% / 89% | 37.8 / 40.8 | 60 / 64 |
| tendrils | 41.0 (70.8) | 43.3 (83.7) | 81% / 90% | 40.7 / 42.7 | 180 / 156 |
| peak | 61.4 (66.6) | 61.2 (70.3) | 100% / 100% | 60.8 / 57.9 | 56 / 44 |
| white light | 18.4 (42.6) | 37.0 (53.5) | 34% / 56% | 14.7 / 36.6 | 184 / 197 |

Neighbouring blocks paired (`tools/pairs13.py`: each on block against the off block after it), the fight's 21 pairs: on - off
**busy median +0.50 ms** (mean +0.06), period median +0.45 ms; the on block faster in 10 of 21 pairs. **No gain is seen**: the
difference is inside the A/B's noise (PF12's fight pairs spread over several ms at this host load). The collapse, peak and
white light are one to three blocks each: no reading.

A second A/B, ab2_pf13i (tree pf13, 900 s, after the samplers), ran at host load 13-27 (fight frames ~56-60 ms, p90 ~240-250
ms: host stalls): fight on 59.6 (239.4) / off 55.7 (254.1), busy 57.7 / 53.8; its 11 fight pairs: on - off **busy median
-4.40 ms** (mean -12.3), on faster in 7 of 11. The two runs disagree in sign and both sit inside their noise: **no time
reading** from the A/Bs, in either direction.

What the numbers say (estimate, read): the direct calls take ~2 770 calls a fight frame off the slot machinery; per call the
path to the core is ~40-60 Thumb instructions shorter (section 1's ~120-130 against the direct path's ~60-80 with its tests),
~110-170 k instructions a frame. In Vita3K's JIT that is ~0.1-0.2 ms, below what this A/B can see; on the console's Cortex-A9
(444 MHz, IPC under 1) it would be ~0.3-0.5 ms (estimate, not measured: no console runs this round).

**Vita3K's instruction sampler** (measured: prof_pf13i_on, the defaults, tree pf13; prof_pf13i_off, `SOTC_PF13=0`, tree pf13b;
side by side, 700 s each, host load ~5; the game thread's samples between the snapshots at 560 s and 690 s, the fight's start
in both, `tools/vita_profile.py --busiest --minus`; prof/fight_pf13i_on.txt / _off.txt). The converted targets' whole path
(their wrappers and `_old13`, the switch functions and D-bodies or the direct bodies, the dyn wrapper and the two letter
natives, where()):

| the game thread's samples | on | off |
|---|---:|---:|
| the converted targets' paths + where() | **5.72%** | **6.75%** |
| every nb::slot* function's own samples | 7.77% | 8.16% |
| where() alone | 0.67% | 1.13% |

So the direct calls take **~1.0% of the game thread** off (~0.4 ms of a ~40 ms fight frame, estimate): the instructions are
gone, but at a size the block A/B cannot resolve. (The two 130 s windows are the same stretch of the route but not the same
frames: cw1's segmentRun is 7.7% in one and 5.9% in the other, so these shares carry about +-0.3% of their own.) The
prof_pf13i_on run's err.txt was lost (a Load Game boot of the same tree, started while it ran, refused and removed the tree's
err.txt: section 6); its shots show the same route.

## 6. Validation (the lighter rule: check run, ride7 with the check, A/B, 3 boots, one sheet set)

- Gates, pf13i (8bf51833's code but one header comment in pf13_direct.h, edited after the build): 0 errors, 0 segment overlap, 0 sp-based :128 NEON
  (of 2 288), sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF` (vita/CMakeCache.txt), .text 23 270 466 (pf13a = pf12's code:
  23 245 904; +24.5 KB). VPK art: the 13 files of install-gp1's VPK but eboot.bin and the modules byte-equal (`artcheck.sh`,
  art_local copied from pf12's worktree); the only new file is module/celosia_cr3u.suprx (as in PF10 / PF12).
- boss_pf13i_1 (pf13i, no PF13 env: every target on; shots every 2 s + densecap 0.5 s; D = 9 964): `sheets/dense_pf13i_fight.png`
  (Wander on Valus' fur and head, the stabs, the life bar and the grip ring), `dense_pf13i_death.png` (the colossus staggering
  in the canyon), `dense_pf13i_tendrils.png` (the fall, the body going black, the tendrils, Wander lifted): looked at, as
  before. Last frame 43 647; 0 Unhandled / x1dead / floor / `[nb]` / crash words; heap_gate OK (arena 94.0 MB).
- heap_gate OK and fcheck gaps 0 in chk_pf13i, probe_pf13i, ab_pf13i, ab2_pf13i, g_pf13i_ride7, g2_pf13i_ride7, boss_pf13i_1,
  prof_pf13i_on / off and the boots (arena peaks 83.1-102.8 MB).
- Load Game boots (bl2.sh, pf13i, no PF13 env, tree pf13): bl2_pf13i_1 first SHORT (92 frames in the last 15 s, host load
  26), then **OK** on its second try (bl2_pf13i_1_2: 181 frames, load 21.6, arena 84.3 MB); bl2_pf13i_2_1 **OK** (143 frames,
  load 19.3, arena 83.4 MB); the third boot's first two tries were refused before any boot (NOLOAD: the kit's sampler run held
  the same tree, my scheduling: section 5's note), then bl2_pf13ic_1_1 **OK** (153 frames, load 35.4, arena 83.4 MB): **3 of
  3 OK**; 0 Unhandled / x1dead / jumps / floor / hang, heap_gate OK.

## 7. What is left

- The fight is not at 33.3 ms. This round's direct calls are exact and cover 47% of the fight's slot calls (2 766 of ~5 870 a
  frame), but their time is below what Vita3K's A/B can see (section 5). The slot wrappers' share PF9 measured (13.8%) counted
  every sample whose *caller* was a wrapper; their own self time is ~4.3% (the named wrappers) + 2.9% (where(), PF12's) + 1.9%
  (dyn, reg, vufile, freg) of the game thread in PF9's sampler, and the part a direct call can remove is the wrapper's and
  the entry's bookkeeping, not the callee's work.
- The rest of the census (section 1): gsReg (203 a frame, the native renderer's hook: round M4's file), isysGroupForFirst /
  Exit (131: they lock with GetThreadId / PollSema / SignalSema, so they call on), entryDynamics (55), the cw1 sweep (54),
  verticesIndep (50), glVertexKick (37, decomp_walk: M4's), then a long tail of 5-36 a frame. The same pattern (pf13_bodies.h,
  `tools/conv13.py` for the wrapper) takes one at a time; their sum is smaller than this round's.
- By weight (PF10 / PF12's probes, unchanged by this round): the segment tests (~5.8 ms, PF8), the walkers' xz (~2.5-3.2 ms),
  Wander's root dynamics (2.5 ms), IK 1.9 ms, the type-1 cloths' string walk 0.53 ms, CalcRootFitting 0.8.
- The switches are on by default; `SOTC_PF13=0` (or one `SOTC_PF13_<NAME>=0`) turns them off.

## 8. Files

- game/overrides/pf13.h, pf13.cpp (switches, the check's counts, the probe), pf13_state.h (the state block), pf13_targets.inc
  (the targets), pf13_direct.h, pf13_direct.cpp (the direct call, runKnown, the check's copies, the entry check),
  pf13_bodies.h (the bodies), pf13_census.cpp (the census, PF13_CENSUS builds).
- nb_bound.cpp (the 12 converted wrappers: `<name>_old13` + `<name>`), nb_rt.cpp (slot::dyn's two targets), nb_host.h (the
  census hook, off), decomp_group.h / .cpp (groupNextAt, groupNextForceAt, ForceRegs in the header), decomp_math.cpp
  (sinOrCosDirect), decomp_collision.cpp (attributeAdrDirect).
- Kit: build/agent-scratch/pf13 (cenbuild.sh, chain13.sh, post13.sh, post13b.sh, post13c.sh, watch13.sh, rsheet.sh, dsheet2.sh,
  tools/census13.py, tools/chk13.py, tools/probe13.py, tools/conv13.py; census_fight.txt; sheets/).
