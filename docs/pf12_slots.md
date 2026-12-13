# Round PF12 (2026-12-12): the slot machinery's lookup, and what the fight's other named weights turned out to be

Branch pf12 from pf10 (f2780fdc). Kit `build/agent-scratch/pf12` of this worktree (PF10's scripts with this round's paths and
trees; `r12.sh`, `lane2.sh`, `prof12.sh`, `val12.sh`, `tools/probe12.py` new; `ab.sh` / `tools/phases2.py` take
`SOTC_PF12_AB=2`'s 60-frame blocks with `BLOCK=60`), Vita3K trees `../vita3k-celosia-pf12`, `-pf12b`, 240 MHz, 3 cores, muted.
Words: **measured**, **tested**, **read** (from the code), **estimate**.

## 1. nb::slotcall::where: what it did per call (read)

Every native that calls through the function table (`nb::Slot`, nb_host.h: 962 sites, every `nb::slot::<name>` wrapper of
nb_bound.cpp), every `slot::vufile()` (1 083 sites: a native's VU0 registers), `slot::reg` / `freg` (1 636) and `slot::dyn`
asks `where()` for the running EE thread's register file. The function (nb_rt.cpp, PF2's form) was, per call: the worker test
(the frame address against the worker's stack: a frame pointer forced), two one-time statics (the runtime, SOTC_PF2_WHERE), PF1's
A/B side (`pf1ab::on()`, the frame parity), the scheduler's way cache (`m_currentThreadId`, the way's id and thread), the thread's
invocation stack (`invocations.empty() ? context : back().context`), the `{c, rt}` pair returned through memory: ~45 Thumb
instructions with a 7-register push / pop, a 36-byte frame and 12 loads (pf10j.elf). In the fight it runs **~8 300 times a game
frame** (measured, `SOTC_PF12_WHEREPROBE`, below), 2.93% of the game thread in PF9's sampler.

The answer changes only when the scheduler changes what it would find: the current thread id (11 writes in EeScheduler.cpp), a
thread's invocation stack (push_back, emplace_back, pop_back, clear, reserve: an interrupt / callback handler on top of a thread),
the thread map (erase, clear). Between two of those, every call returns the same pointer.

## 2. What was made (SOTC_PF12_WHERE, on by default since section 3)

- `runtime/pf12_ctxcache.h`: `pf12rt::g_ctx[2]` (the remembered register file; [1] is the check's shadow) and `inval()`;
  EeScheduler.cpp calls `inval()` on the same line as each of the 19 writes above (every `m_currentThreadId =`, every
  `invocations.` change, every `m_threads.erase / clear`; grep-complete for the file, and no other file writes them).
- `where()` (pf12_slots.cpp) is a leaf: `g_ctx[0]` loaded, the worker test by the stack pointer (`pf12::onWorker`: the same
  stack range as `onWorkerByStack`, without forcing a frame pointer), `{c, rt}` stored: 18 instructions, no push (pf12d.elf).
  Anything else (nothing remembered, the worker, the switch off, the check / probe) is a call of `whereRest`, which holds
  nb_rt.cpp's old body verbatim after its worker test (so the switch's off side costs the old body plus ~10 instructions) and
  remembers the scheduler's answer when the switch is on for this frame and a thread runs (never the boot context).
- nb_rt.cpp: the old function renamed `whereOld` (the check's reference and the boot path); `slot::reg`, `freg`, `vufile` take
  the remembered value inline (`pf12::ctx()`), without a call of `where()`.
- Switches (pf12.h / pf12.cpp): `SOTC_PF12_WHERE=0` or `SOTC_PF12=0`: as before; `SOTC_PF12_AB=1` (parity) / `=2` (60-frame
  blocks, the old side in odd blocks); `SOTC_PF12_CHECK=1`: every call goes to the old lookup and the shadow (kept and forgotten
  exactly as `g_ctx[0]`) is compared with its answer, pointer for pointer, at every call where it is set (`[pf12chk]` every 300
  frames, "differs" with both pointers); `SOTC_PF12_WHEREPROBE=1`: the calls, the shadow's hits and its fills counted a frame;
  `SOTC_PF12_PROBE=<frames>`: the `[pf12p]` line (also the old D1 cloth driver's three calls timed, dc2_chara.cpp).
- The A/B's caveat (read): after an "on" block ends, a value remembered in it stays until the scheduler's next change (12.5
  times a frame, section 4), so the first ~650 calls of an "off" block can still take the short path.

## 3. Sameness (tested)

`SOTC_PF12_CHECK=1 SOTC_PF12_WHERE=1`, build pf12d (= the default-on commit's code but its default), every `where()` call of the
game thread compared (the shadow, kept and forgotten exactly as the published value, against the old lookup's answer, pointer for
pointer, and the runtime pointer):

| run | route | compared | differ |
|---|---|---:|---:|
| **chk_pf12d** (tree pf12, 2 400 s) | the boss route (in_bossn / tp_bossn): the load, the fight on Valus, **the kill (boss dead state 1 at frame 7 965)**, the collapse, the tendrils, Wander carried off, the white light, "Would you like to save?", "Continue game without saving?", the shrine's light, Wander at the altar and walking in the shrine, to frame 37 737 | **178 627 073** | **0** |
| **g_pf12d_ride7** (tree pf12, 600 s) | ride7: the shrine, Agro called, mounted, galloping on the plain and through the ruins, to frame 8 953 | **34 866 239** | **0** |

Sheets looked at: `sheets/chk_pf12d_route.png` (the route at 1 / 19 shots), `sheets/chk_pf12d_death.png` (shots t1100-1185: the
fight, the colossus falling, the tendrils, Wander lifted, the white light, both prompts, the shrine's light),
`sheets/g_pf12d_ride7.png`. 0 Unhandled / x1dead / floor / `[nb]` / Vita3K crash words in both runs; heap_gate OK (alloc fails 0,
arena peak 96.3 / 94.7 MB); fcheck gaps 0.

## 4. How often the answer changes (measured: probe_pf12d, `SOTC_PF12_WHEREPROBE=1`, the fight's 7 windows ending 6 000-8 100)

| a game frame in the fight | |
|---|---:|
| `where()` calls (game thread; the worker's calls never reach the count) | **8 201** |
| of them answered by the remembered value | 8 189 (99.85%) |
| the scheduler's changes that made it look again (fills) | 12.5 |

## 5. Time (measured: the in-run A/B)

ab_pf12d: pf12d, the boss route 900 s, tree pf12b, 240 MHz, `SOTC_PF12_AB=2 SOTC_PF12_WHERE=1`: the remembered value in even blocks
of 60 game frames, the old lookup in odd ones (`BLOCK=60 tools/phases2.py`; the kill at D = 10 196). Host load 30-41 during the
run (other rounds' Vita3K and builds), so the p90s carry 100-300 ms host stalls; the medians are what is read.

| phase | on median (p90) | off median (p90) | over 33.3 on / off | busy on / off (median) | frames on / off |
|---|---|---|---|---|---|
| **fight** | **38.0** (143.5) | **40.9** (150.6) | 93% / 100% | **37.4 / 40.3** | 1 902 / 1 920 |
| collapse | 34.9 (140.4) | 37.3 (121.8) | 58% / 100% | 33.0 / 37.1 | 64 / 60 |
| tendrils | 39.7 (105.3) | 40.5 (102.5) | 81% / 86% | 38.7 / 39.9 | 156 / 180 |
| peak | 91.6 (302.3) | 56.2 (104.3) | 100% / 100% | 91.4 / 55.6 | 44 / 56 |
| white light | 35.0 (90.0) | 30.4 (69.9) | 61% / 35% | 33.2 / 15.0 | 197 / 184 |

Neighbouring blocks paired (`tools/pairs12.py`: each on block against the off block after it, so the host's drift cancels), the
fight's 31 pairs: on - off **busy median -1.95 ms** (mean -3.77), period median -2.70 ms; the on block faster in 22 of 31 pairs.
The peak and the white light are one or two blocks each (44-197 frames): no reading.

Read with care (estimates):
- The off side is not exactly the old code: `where()` loads the (empty) remembered value and calls `whereRest`, which tests the
  worker and the mode again before the old body: ~20 Thumb instructions and one call more a call than before (pf12e.elf), and
  `slot::vufile / reg / freg` one call level more. At ~8 200 calls a frame that inflates the difference somewhat.
- After an on block, the value it remembered serves the next block's calls until the scheduler's next change (12.5 a frame, so
  the first ~650 calls): that shrinks the difference.
- The old lookup was 2.93% of the game thread in PF9's sampler (~1.3 ms of a ~45 ms frame, estimate); a saving larger than that
  is the A/B's noise, not the change. The reading: ~1-2 ms a fight frame, the fight still ~38 ms (not 33.3).

## 6. Validation (the lighter rule of 2026-12-12 23:20: check run, A/B, ride7 with the check, 3 boots, one sheet set)

- Gates, pf12e (= 3b0d7d0d, the default-on commit): 0 errors, 0 segment overlap, 0 sp-based :128 NEON (of 2 284),
  sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`, .text 23 245 904 (pf10's 23 238 386: +7.5 KB). VPK art: the 13 files of
  install-gp1's VPK but eboot.bin and the modules byte-equal (`artcheck.sh`, art_local copied from pf10's worktree); the only
  new file is module/celosia_cr3u.suprx (as in PF10).
- boss_pf12e_1 (pf12e, no PF12 env: `[pf12] SOTC_PF12_WHERE 1`, `where mode 1`; shots every 2 s + densecap 0.5 s; D = 9 800):
  sheets/dense_pf12e_fight.png (Wander on Valus' fur and head, the stab, the life bar and the grip ring, the colossus rearing),
  dense_pf12e_death.png (the colossus staggering in the canyon), dense_pf12e_tendrils.png (the fall, the body going black, the
  tendrils, Wander lifted): looked at, as before. 0 Unhandled / x1dead / floor / `[nb]` / crash words; heap_gate OK (arena 94.6
  MB); fcheck gaps 0.
- Load Game boots (bl2.sh, pf12e, no PF12 env, tree pf12b): bl2_pf12eb_1 **OK** (420 frames in the last 15 s, host load 24.5, arena 85.7 MB), bl2_pf12eb_2 **OK** (234 frames, load 12.1, arena 85.2 MB), bl2_pf12eb_3 **OK** (113 frames, load 19.6, arena 83.2 MB): **3 of 3 OK**, each on its first try; 0 Unhandled / x1dead / jumps / floor / hang, heap_gate OK.
- heap_gate OK and fcheck gaps 0 in chk_pf12d, g_pf12d_ride7, probe_pf12d, ab_pf12d (arena peaks 92.8-99.7 MB).

## 7. The round's other targets: what the measurements say (not rewritten this round)

**Wander's climbing kinds (parentpointxzfit 1.0 ms, pendulum 0.9 ms inclusive by PF10's probe).** Their own bodies are small:
in PF9's sampler of the fight `lift_d1::parentpointxzfit` is 0.01% and `lift_d1::pendulum` 0.01% of the game thread self time
(`charrootdyn_parentpointxzfitstab` 0.01%). Read from decomp_liftd14_00.cpp: parentpointxzfit (0x10e48b8, 880 bytes of MIPS) and
pendulum (0x10e4fe8, 6.5 KB) are a sequence of collision queries and their glue: getCollisionDB (cw1's ground fill), the
slide (charrootdyn_slidecollision), ClipCollisionFinder / WithKeep, the landing surface, the water status, the plane fits, 4
GetPointDistanceFromPlane, 4 surface planes. Their ~1.9 ms is those queries (cw1, host code since CW1 / PF8). A native,
data-oriented rewrite of the two bodies can save at most their self time (~0.02% of the frame, ~10 us): not done; the weight is
the collision queries (target 4 / PF8's line).

**The old D1 cloth driver for type-1 cloths without a callback (~1 ms).** Split by this round's probe (`SOTC_PF12_PROBE=300`,
dc2_chara.cpp, probe_pf12d, the fight):

| a fight frame, the old D1 driver | calls | us |
|---|---:|---:|
| type 1 without a callback: flip + step (011370E8, already D1's native core) | 38.0 | 160 |
| type 1 without a callback: the constraint (01137858's type-1 path 0x1137960: GetGeometryPointerPosition, clothmath_doubleTensionMove along the string, or 01137448) | 38.0 | 185 |
| **type 1 without a callback: the velocities and the string walk (01137640, recompiled; from 0x1137728 isysGroupForFirst / GetLayoutClass / GetQuaternionByAxisDirZY / UpdateLayoutClassSimpleGeometry / isysGroupForNext / Exit per object)** | 38.0 | **526** |
| the 3 others (type 1 with a callback T2 does not know) | 3.0 | 24 + 117 + 15 |

So 0.53 ms of the ~0.87 ms is 01137640, most of it the string walk's guest calls per object, not the velocity loop. An exact
native path means the walk with its callees as native calls on the same floats (the recompiled code's VU0 sqrt / rsqrt, the
division, GetQuaternionByAxisDirZY's own arithmetic, the group lock), and the loops' EE checkpoints charged as the recompiled
loops charge them (PS2_CHECKPOINT_DUE_AT at each back edge: skipping them moves the EE clock). T2d's `t2::clothString` does this
walk in plain Vita float math (its deviation measured), which a bit-for-bit check against the old driver cannot pass. Not done
this round: the next cloth step, with this table as its target (~0.5 ms).

**The walkers' fill / slide / wall finder (3.2 ms).** Not started (time went to the proof and the A/B of target 1).

## 8. What is left

- The fight is ~38 ms in Vita3K 240 MHz with this round (A/B fight median, the on side); 33.3 ms is not reached.
- By weight (PF10's probe, this run's): the segment tests (~5.8 ms, PF8), the walkers' xz (~2.5-3.2 ms: the ground fill 1.5),
  Wander's root dynamics (2.5 ms, mostly the same queries), IK 1.9 ms (round NB13's), the type-1 cloths' string walk 0.53 ms
  (section 7), CalcRootFitting 0.8.
- The slot machinery beyond the lookup: the `nb::slot::<name>` wrappers' own time is ~13.8% of the game thread in PF9's sampler
  (the argument registers, the table lookup, the dispatch checkpoint, sp / ra put back, per call): the cost of natives calling
  each other through the PS2 register file. Calls resolved natively (native to native, no register file) is the structural cut.
- The switch is on by default; `SOTC_PF12_WHERE=0` or `SOTC_PF12=0` turns it off.

## 9. Files

- PS2Recomp/ps2xRuntime/include/runtime/pf12_ctxcache.h (new), src/lib/Kernel/EeScheduler.cpp (`inval()` at the 19 sites, the
  definition of `g_ctx`).
- game/overrides/pf12.h, pf12.cpp (switches, check counts, probe), pf12_slots.h, pf12_slots.cpp (`where`, `whereRest`,
  `whereMiss`, `pf12::ctx`, `pf12::onWorker`), nb_rt.cpp (`whereOld`, reg / freg / vufile), dc2_chara.cpp (the D1 driver's probe).
- Kit: build/agent-scratch/pf12 (r12.sh, lane2.sh, val12.sh, prof12.sh, tools/probe12.py, tools/pairs12.py, sheets/).
