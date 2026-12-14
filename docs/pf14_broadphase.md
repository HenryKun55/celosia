# Round PF14 (2026-12-14): a broad phase for the fight's collision queries, exact

Branch pf14 from pf11 (beae6b52, the M4 merge of PF6/7/8/9/10/12). Kit `build/agent-scratch/pf14` of this worktree (M4's scripts with
this round's paths; `chain14.sh`, `tools/probe14.py`, `tools/pairs14.py`, `tools/chk14.py` new), Vita3K trees `../vita3k-celosia-pf14`,
`-pf14b`, 240 MHz, 3 cores, muted. Words: **measured**, **tested**, **read** (from the code), **estimate**.

## 0. Short

- **The broad-phase ideas do not apply here, by the census** (section 2): no segment test and no fill is asked twice with the same
  inputs in a frame (0.2 and 0 a frame), so there is nothing for a memo or a fill cache to return; the camera's segments are asked
  one at a time, each chosen by the answer before (PF4), so they cannot go through one walk without the camera's own code ahead of
  them; two thirds of the objects a segment meets are left out by their bound already, and what they cost is small.
- **What the queries' time is**, read from the code and counted: the triangles the walks and the skinned loops put through the
  triangle cache (~900 `segTry` and ~860 skinned candidates a fight frame). Which triangles a fill takes depends on what that cache
  holds ("known"), and that depends on the order of every lookup before it: none of these lookups can be skipped or reordered
  and stay exact. The pure tests around them are what an exact change can make cheaper.
- **Made** (cw1_coll.cpp, each behind `SOTC_PF14_<NAME>`, section 3): **FILLDUP** (on by default: the fill walk's "already in the list"
  as a table, not a scan of the list for each candidate), **SEGGROUPS** and **FILLMASK** (NEON masks over a posed part's groups and over
  the walkers' pose spheres; off by default: not faster in these Vita3K runs). Tried and dropped: SEGLEAF (a leaf block's planes in
  NEON: +0.35 ms in the segment walk), POSE (the dense row in NEON: posing is ~0.2 ms a frame), FILLKNOWN ("known" as a bit per
  name: not faster; its upkeep runs on every cache write for ~400 lookups saved a frame).
- **Sameness** (section 4): `SOTC_PF14_CHECK=1` with every change on: **0 differ** on the boss route through the kill to Wander in play
  in the shrine (238 095 segment tests, 93 458 fills) and on ride7 (118 029 / 40 484).
- **Time** (section 5, Vita3K 240 MHz, a loaded host): the default set's block A/B (FILLDUP), fight **46.1 (52.8) on / 46.4 (53.2) off**,
  busy 45.6 / 46.0, paired busy difference mean +0.32 / median -0.50 ms (on lower in 7 of 12 pairs): the frame cannot show it; the
  probe's fill walks 506 / 553 us a frame (-0.05 ms). SEGGROUPS / FILLMASK (NEON) level or slower in the parity probe; SEGLEAF +0.35 ms.
- **30 fps is not reached**; by the census the fight's collision queries (segment tests and fills together) are ~7.7 ms a frame in
  these loaded-host runs, and no exact change of this kind takes more than a few tenths of a millisecond off them.

## 1. Where the time is (measured, m4c, the boss route)

`probe_m4c`: m4c (the merged build) with `SOTC_PF8_PROBE=300 SOTC_PF10_PROBE=300 SOTC_PF4_SEGLOG=1`, the fight's windows ending
6 000-8 100 (the kill at 8 320). The host's 1-minute load was 11-23 during the run (two other rounds' Vita3K and builds): every
microsecond here is inflated against a quiet host (PF8's pf8q, quieter: segment tests 5.5 ms where this run reads 7.9).

| scope (PF8's probe) | us a frame | calls a frame |
|---|---:|---:|
| segment tests (ClipCollisionDirectCallBack) | 7 945 | 21.4 |
| - the trees' walks | 2 776 | 65.1 walks (1 620 nodes, 1 133 blocks) |
| - a colossus' skinned parts | 2 314 | 118.8 parts |
| - the judges (object 204, id 7.6) and the classes (328) | 578 | |
| the walkers' ground fills (getCollisionDB) | 3 477 | 3.0 |
| - the fills' tree walks (all fills) | 1 701 | 8.4 |
| - the fills' skinned parts (all fills) | 1 858 | 15.4 |

Callers of the segment test (PF4's SEGLOG, a frame): the camera 0140ef8c 5.3-6.4 and its other checks 0140e6a4 / 0140f2ac ~2,
Wander's probe 01434b04 4.9-6.0, the colossus' 0137d200 / 0137d2fc 1.2-3.8, scripts / AI 01437498 2.4-2.9, 0143329c 1.0, the rest
below 0.5 each. PF10's probe in the same run: the walkers' xz 3.2 ms (getCollisionDB 1.7, slidecollision 0.4, the keep / landing /
wall finder ~0.1 each); Wander's kinds parentpointxzfit 1.95, pendulum 0.53, xzfit 0.39 ms.

## 2. The census (measured: probe_pf14a, `SOTC_PF14_PROBE=300`)

pf14a (the probe and SEGGROUPS on), the same route, the fight's five windows ending 6 186-7 386 (the kill at 8 025), a frame:

| segment tests | | fills (`fill`: GetCollisionDBCallBack and the walkers' getCollisionDB) | |
|---|---:|---|---:|
| calls | 21.2 | calls | 4.0 |
| **byte-equal to an earlier one this frame** (a, b, group, the four filters, the user word) | **0.2** | **byte-equal to an earlier one this frame** (a, b, radius, finder, group, filters, the 17 user words) | **0** |
| objects met | 329 | objects met (all fills, objectNear) | 58 |
| - inside their bound | 113 | - inside their bound | 18 |
| parts tested | 688 | parts tested | 124 |
| - surfaces' sphere met | 81 | - skinned parts walked | 15.5 |
| - skin sphere met (instance, posedPart) | 119 | skinned triangles looked at | 1 117 |
| - the posed part's box met | 17.3 | - far, the instance has nothing made: left | 76 |
| groups of 8 (posed parts in the box) | 283 | - far: "known" asked | 413 |
| - near | 129 | - **candidates** (near, flagged or known: put through the cache) | **863** |
| triangles' own sphere tested | 38 | - their own sphere met | 36 |
| **segTry** (a rigid triangle looked up in the cache) | **899** | the tree walks' candidates (tryTriangle) | 582 |
| - its sphere met (cross1) | 206 | - "already in the list" scan steps (Out::has) | 10 848 |
| us: all / the skinned parts / the walks | 5 365 / 1 960 / 1 915 | us: all / skinned / walks | 2 387 / 967 / 946 |

Read with the code:
- **Repeats**: none worth a memo; and a memo would need every byte the first answer read (the objects' bounds, the parts' matrices,
  the trees, the posings) to be compared, which is the test's own work. A fill cache across the walkers' calls: no fill is asked
  twice with the same inputs (each walker fills its own finder once).
- **The camera's segments in one walk** (PF4's design): the camera asks one segment and chooses the next by its answer (PF4 section
  1); a bundle needs the camera's code (nb_native_49's camera functions) as host code that knows its candidates ahead. Not this round.
- **The objects' and parts' broad phase**: two thirds of the objects are out by their bound, and a part's sphere is one matrix x point
  and one nearRun. What stays after them is state, not tests: `instance()` (its use stamp and its compare), `posedPart()` (the part
  posed at its first query of the generation, from the bone matrices of that moment), the cache lookups (`triangleOf`, `triangleIn`)
  with their stamps and their choice of a way. The skinned "known" test (PF8) reads that cache, so any change in the order or the
  number of these calls can change a later fill's list: they stay as they are, in the same order. Only the pure tests between them
  are open to an exact change.
- **Posing** is small: `usSegPose` (instance() and posedPart(), with PF7's take) 150-270 us a frame (probe_pf14c, par_pf14d).

## 3. What was made (cw1_coll.cpp, cw1_coll.h, decomp_collision.cpp: the census)

`SOTC_PF14_<NAME>=0` / `=1` turns one off / on, `SOTC_PF14=0` all; `SOTC_PF14_AB=1` (even game frames) / `=2` (even 60-frame blocks),
and `SOTC_M4_AB`'s old blocks (`m4Old()`), turn them off on the other side; `SOTC_PF14_CHECK=1`; `SOTC_PF14_PROBE=<frames>`.

- **FILLDUP** (on by default). A fill's tree walk asks, for each candidate that passed every test, whether its surface is in the
  finder's list from the part's first entry on (`Out::has`: a scan of the part's entries, ~10 800 steps a fight frame for 582
  candidates). With the switch the walk keeps its own table (`Dup`: 512 slots, stamped per walk) of the surfaces it stored (index
  below the capacity: the ones `has` can see) and asks it. Exact while nothing but the walk writes the list between: used only when
  the query has no sphere judge and its triangle judge is one `passes()` answers without a call; a full table goes back to the scan.
  Every `triangleOf` and every test before the question is as before.
- **SEGGROUPS** (off by default). In segSkinned's PF8 path, a posed part's group spheres 32 at a time through PF8's conservative NEON
  mask (`sphereMask`, PF8's `segSkinMask` on any arrays: a group is left out only where nearRun would leave it out, with margins over
  both forms' rounding), made again when the segment changed (`r.ver`); nearRun on each group left, in the same order.
- **FILLMASK** (off by default). In the walkers' skinned loop (PF8's FILLSKIN path), the far test of the triangles' spheres over their
  poses (`whole = (int)(w * scale + radius)`, `whole^2 < |off|^2`) 32 at a time in NEON (`fillFarMask`: whole from the sum raised by
  1e-5 of itself + 1e-5, the truncation monotone; |off|^2 lowered by 1e-5 of itself; a NaN, an infinity or a lane near the limit is
  left to the scalar test); the window made again after a judge asked by call. A host test on 64 M random lanes (AArch64 NEON,
  boundary cases included): 0 lanes marked far that the scalar test keeps, 99.93% of the far ones marked.
- **The check** (`SOTC_PF14_CHECK=1`): each segment test runs with the changes, then without them (the game goes on from the second):
  hit or not, the surface's name, the touch (point, u, v, plane) and the triangle's geometry compared bit for bit; each fill runs
  twice the same way and the finder's lists (count and every (object, word)) compared. `[pf14chk]` every 300 game frames.
- **The probe** (`SOTC_PF14_PROBE=<frames>`): counts and microseconds a frame (the table of section 2, the walks' nodes and blocks, the
  posing), windows aligned to multiples of <frames>, one line per A/B side (each side's own frames: with `SOTC_PF14_AB=1` a 60-frame
  window holds 30 of each); the census of byte-equal repeats (decomp_collision.cpp's ClipCollisionDirectCallBack entry and `fill`).
  Off: one predictable branch a site.

Tried and dropped:
- **SEGLEAF**: segLeaf's uniform-scale plane test on the four lanes in NEON with the spheres' (the same operations in the scalar
  order). Few lanes pass the spheres' test, so it added ~25 NEON instructions a block to save a scalar test on a few lanes: the
  segment walk +350 us (median of the 60-frame blocks) in probe_pf14c (`SOTC_PF14_AB=2 SOTC_PF14_PROBE=60`, section 5c).
- **POSE**: posedPart's dense row (every distinct skinned vertex) in NEON, in Matrix::point's order (no fused multiply-add on the
  Cortex-A9; checked in the object). Dropped before measuring: the posing is 150-270 us a frame.
- **FILLKNOWN**: "known" as one bit a name and an instance generation, kept by `triangleIn` (the cache's only writer). Its upkeep
  runs on every cache write (both A/B sides), the lookups it saves are ~400 a frame: within the noise in the parity A/B
  (parnm_pf14d, fill skinned +48 us median on the on side); not kept.

## 4. Sameness (tested)

`SOTC_PF14_CHECK=1` with **every change on** (`SOTC_PF14_SEGGROUPS=1 SOTC_PF14_FILLMASK=1`, FILLDUP at its default), build pf14e (= dba34b97's
code), every segment test and every fill of the game thread checked as section 3 says. `tools/chk14.py` (kit).

| run | route | compared | differ |
|---|---|---:|---:|
| **chk_pf14e** (tree pf14, stopped by hand at 1 085 s) | the boss route (in_bossn / tp_bossn): the load, the fight on Valus, **the kill (boss dead state 1 at frame 8 357)**, the collapse, the tendrils, the white light, the prompts, the shrine's light, Wander in play on the shrine's floor (shot t1005, frame ~20 000), to frame 20 348 | segments **238 095**, fills **93 458** | **0** |
| **g_pf14e_ride7** (tree pf14, 600 s) | ride7: the shrine, Agro called and mounted, galloping on the plain, through the ruins and the arches, to frame 11 157 (sheets/g_pf14e_ride7.png, looked at) | segments **118 029**, fills **40 484** | **0** |
| chk_pf14b (pf14b: SEGGROUPS, SEGLEAF, FILLMASK with the bit table, FILLDUP; stopped at 585 s) | the boss route through the kill (frame 9 485) to frame 15 184 | segments 182 576, fills 76 142 | 0 |

No `[pf14chk] ... differs` line in any of them; 0 Unhandled / x1dead / floor / `[nb]` / Vita3K crash words. The check runs each query
twice, as PF8's does (the changes on, then off; the game goes on from the second): the second run meets the cache the first left,
whose lookups were the same ones in the same order.

## 5. Time (measured)

All on the boss route, Vita3K 240 MHz, 3 cores, the host loaded throughout (1-minute load 12-26: two other rounds' Vita3K, builds;
this kit's second lane). `m4tab.py --block=60` (phases from W, M4's offsets; cells: the period's median (p90), % of frames over
33.3 ms, the game thread's busy ms median / mean), `tools/pairs14.py` (each on block against the off block after it in the fight's
window, the blocks' busy medians), `tools/probe14.py` (the [pf14p] lines by side, means and medians of the windows).

**(a) The default set (FILLDUP), the in-run block A/B**: ab_pf14e, pf14e, `SOTC_PF14_AB=2 SOTC_PF14_PROBE=60` (the probe on both sides),
W = 8 095, stopped at frame 10 038 (past the white light).

| phase | on | off | over 33.3 on / off | busy on / off (median / mean) | frames on / off |
|---|---|---|---|---|---|
| fight | 46.1 (52.8) | 46.4 (53.2) | 100% / 98% | 45.6 / 47.3 ; 46.0 / 49.2 | 760 / 741 |
| collapse | 33.3 (47.1) | 33.7 (44.6) | 49% / 54% | 29.9 / 31.9 ; 31.6 / 33.5 | 77 / 99 |
| tendrils | 42.1 (57.3) | 44.1 (55.7) | 93% / 83% | 41.8 / 48.0 ; 42.9 / 48.8 | 163 / 173 |
| peak | 55.2 (67.8) | 38.9 (55.8) | 100% / 100% | 54.7 / 56.7 ; 38.8 / 42.4 | 60 / 40 (one block each: no reading) |
| white light | 29.9 (32.5) | 19.7 (33.4) | 3% / 10% | 29.1 / 18.0 ; 6.0 / 15.4 | 180 / 205 (three blocks: no reading) |

Paired blocks in the fight's window (frames 6 020-7 520): 12 pairs, busy difference (on - off) **mean +0.32 ms, median -0.50 ms, the
on block lower in 7 of 12** (single pairs from -3.6 to +4.5 ms: the host). The probe's fill walk (the scope FILLDUP acts in), medians
of the windows: **on 506 us, off 553 us a frame** (-47 us); the other scopes have no change of this round in them and move by
±100-400 us between the sides (the host). **Read: FILLDUP takes ~0.05 ms a frame off the fills' walks; the frame cannot show it.**

**(b) The parity A/B with the probe by side** (`SOTC_PF14_AB=1 SOTC_PF14_PROBE=60`: in each 60-frame window 30 frames of each side;
pf14d, where every change of that build was on by default: SEGGROUPS, FILLMASK, the bit table (FILLKNOWN), FILLDUP), the fight's
windows ending 6 060-8 000, us a frame, medians of the windows (means in brackets):

| scope | par_pf14d on | off | parnm_pf14d (FILLMASK=0) on | off | the change acting in it |
|---|---:|---:|---:|---:|---|
| fills' skinned loops | 1 348 (1 438) | 1 189 (1 200) | 1 028 (1 082) | 980 (1 055) | FILLMASK, FILLKNOWN |
| fills' tree walks | 682 (774) | 763 (856) | 217 (344) | 244 (268) | FILLDUP |
| segments' skinned parts | 2 357 (2 935) | 2 394 (2 843) | 1 564 (2 230) | 1 576 (2 135) | SEGGROUPS |
| segments' tree walks | 3 784 (4 222) | 3 937 (4 432) | 328 (544) | 336 (586) | none (the noise) |
| posing (instance + posedPart) | 181 | 158 | 142 | 151 | none |

(The two runs met different fights: Valus' kill at 9 901 / 8 119, the camera's segments over the arena's trees 3.8 ms against 0.3.)

**(c) The first build's block A/B** (ab_pf14c: SEGGROUPS, SEGLEAF, FILLMASK with the bit table, FILLDUP; `SOTC_PF14_AB=2`, no probe,
W = 8 487): fight **on 41.5 (44.6) / off 41.0 (44.1)**, busy 41.2 / 40.9; paired busy difference mean +0.25 ms, median +0.70 ms, the on
block lower in 2 of 12. Its probe twin (probe_pf14c, `SOTC_PF14_PROBE=60`, medians of the blocks): the segment walk **3 547 on / 3 198
off** (SEGLEAF), the segments' skinned parts 3 444 / 4 045 (SEGGROUPS; noisy), the fills' skinned loops 1 279 / 1 196, the fills'
walks 1 102 / 1 176.

Read: SEGLEAF lost (dropped); FILLMASK and the bit table did not win (FILLMASK kept off; the bit table dropped); SEGGROUPS is level
(kept off); FILLDUP wins a little in its scope in three of four readings (on).

## 6. Validation

- **Gates** (pf14e = dba34b97's code; kit `gates-pf14e.txt`): 0 errors, 0 segment overlap, spalign 0 of 2 288 (sp-based :128 NEON),
  sotc_vita_elf_room 0001e000, PS2X_VITA_RELA OFF (CMakeCache), .text 23 318 444 (m4c 23 312 860).
- **VPK art** (`artcheck.sh pf14e`, art_local copied from pf11's worktree): 13 / 13 files byte-equal to install-gp1's VPK (but eboot.bin
  and the modules); the only new file module/celosia_cr3u.suprx, as in M4. pf14e.vpk md5 c68aeea24a73aedd45c3e5d0b1b07949, eboot
  e91bfebdc53ad2dcafc4c3d9e04239f0.
- **Load Game boots** (`bl2.sh`, the console's env, tree pf14): **3 / 3 OK** (bl2-pf14e.log): boot 1's first try SHORT (95 frames in the 15 s, host load 35), its second try
  OK (480); boots 2 and 3 OK on the first try (208, 270 frames). 0 Unhandled / x1dead / hang / floor / 1-second stalls in every try.
- **heap_gate** (heapgate-pf14e.txt): **OK in all 8 runs** of pf14e (alloc fails 0; arena peak 83.0-85.8 MB in the boots, 92.8-98.5 MB in the route runs).
- **fcheck** (fcheck-pf14e.txt): 16 flight files (each run's flight.txt and its kept predecessors), **gaps 0** in every one.
- **0 Unhandled / x1dead / floor / [nb] / Vita3K crash words** in chk_pf14e, g_pf14e_ride7, ab_pf14e, boss_pf14e_1 (val.log).
- **Sheets, looked at** (kit `sheets/`): `dense_pf14e_fight.png` (boss_pf14e_1, D = 9 062: Wander on Valus' fur, the life bar, the
  grip ring), `dense_pf14e_death.png` (Valus staggering), `dense_pf14e_tendrils.png` (the fall, the body going black, the tendrils,
  Wander lifted), `boss_pf14e_1_after.png` (the altar with Mono, Wander at it, climbing the shrine's walls, walking its floor),
  `g_pf14e_ride7.png` (Agro, the gallop, the ruins): as M4's.

## 7. A finding: NEON under a loaded host in Vita3K

Vita3K's 240 MHz mode (Vita3K/vita3k/cpu/src/dynarmic_cpu.cpp, `AddTicks`, read) charges one tick per guest instruction and sleeps
when the host ran ahead; when the host is behind for more than 2 ms it resets the window and keeps no credit. So a run whose host is
busy (this round's: 1-minute load 12-26 from other rounds' Vita3K and builds) measures host time wherever the JIT's code is slower
than 240 M guest instructions a second. The NEON changes of this round lower the guest instruction count (SEGGROUPS: ~30 NEON
instructions for four groups against ~4 x 25 VFP ones; FILLMASK likewise) but measured neutral or slower in these runs: dynarmic's
NEON is slower on the host per instruction than its VFP. On a quiet host (the throttle binding) and on the console (a Cortex-A9's
NEON) they should be at least neutral: **estimate**, not measured. Both stay in the code, off, for a console A/B
(`SOTC_PF14_SEGGROUPS=1 SOTC_PF14_FILLMASK=1`).

## 8. What is left

- **30 fps is not reached**, and not through these queries alone: by the census the fight's segment tests and fills are ~7.7 ms a
  frame in these loaded runs (less on a quiet host: PF8's pf8q, quieter, read ~9 ms for both with its heavier probe), most of it the
  triangles they must put through the triangle cache in the order they do (~900 rigid lookups, ~860 skinned candidates a frame). An exact change cannot drop or reorder
  those lookups: the skinned "known" test reads that cache's state (PF8 section 6 said the same of the walkers' candidates).
- A bigger cut needs one of: (1) the camera's decision code (nb_native_49's camera functions) as host code that knows its candidate
  segments ahead, so one walk serves them (PF4's design); (2) a rule for "known" that does not depend on the 1 024-way cache (a
  sameness break: the walkers' lists would change where a triangle is far by its pose sphere and near by its own; it needs its own
  proof that the walking is the same to a player, not bit-identity); (3) the console's own A/B of SEGGROUPS / FILLMASK (NEON on a
  Cortex-A9; section 7).
- Measurement: every reading here was made at host load 12-26 (other rounds' Vita3K and builds). The block and parity A/Bs pair
  frames, but a change of ~0.05-0.2 ms is below what the frame period shows at this load; only the probe's per-scope times by side
  resolve it. A quiet host (no other Vita3K, no builds) is needed before reading anything below ~0.5 ms from the frame period.
- Kit: `build/agent-scratch/pf14` (chain14.sh, tools/probe14.py, tools/pairs14.py, tools/chk14.py; runs/: probe_m4c, probe_pf14a,
  chk_pf14b, ab_pf14c, probe_pf14c, par_pf14d, parnm_pf14d, chk_pf14e, g_pf14e_ride7, ab_pf14e, boss_pf14e_1, bl2_pf14e_*).
