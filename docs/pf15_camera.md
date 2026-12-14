# Round PF15 (2026-12-14): the camera's segment tests on a native path, exact

Branch pf15 from pf14 (89fc560f = M4 merge + PF14). Kit `build/agent-scratch/pf15` of this worktree (PF14's scripts with this round's
paths and trees; `chain15b.sh`, `tools/probe15.py`, `tools/pairs15.py`, `tools/chk15.py` new), Vita3K trees `../vita3k-celosia-pf15`,
`-pf15b`, 240 MHz, 3 cores, muted. Words: **measured**, **tested**, **read** (from the code), **estimate**.

## 0. Short

- **The camera's segment tests, counted** (section 1): 7 a frame in the fight (`a f g g e h i`), ~25% of the fight's segment-test time
  (2.2 of 8.6 ms in a loaded probe run); each meets ~23 objects of the camera's group, 7 inside their bound and ~60 of Valus' parts;
  Valus' skinned parts are most of each test's time. Each test is chosen by the camera's code after the answer before, and Wander's
  logic (his ground fill, the water probe) runs between the first test and the rest.
- **The decision code is host code already** (NB1's generated natives): what was guest-shaped on the path is the hand-written hop
  cameraCheckDirect -> ClipCollisionDirectCallBack (a guest dispatch through the function table). Made host code: **DIRECT**.
- **Shared across the camera's tests of one update, exactly** (section 3): the group's objects, classes, bounds and every part's two
  spheres in world space, gathered once a window (**GATHER**), and the native object judge asked after the bound (**LATE**). One walk
  for several segments is not exact here (section 4): every candidate goes through the triangle cache, whose stamps and evictions the
  walkers' "known" test reads later, and no segment is known before the answer before it.
- **Sameness** (section 5): `SOTC_PF15_CHECK=1` (each camera call the new way and the old way: v0, the hit record, the judge data, the
  whole register file; each camera segment with and without GATHER / LATE; every window entry against memory): **0 differ** through the kill to the shrine (chk_pf15g: 375 572 calls, 429 453 segments, 10 078 314 window entries) and on ride7
  (115 526 / 134 227 / 1 540 125).
- **Time** (section 6, Vita3K 240 MHz): the **quiet-host solo** block A/B (load 1.6-4.8) fight **48.1 (53.6) on / 47.3 (52.8) off**,
  paired busy difference mean +0.79 / median +2.20 ms (on lower in 3 of 12); **the camera's own time 1 433 on / 1 349 off us a frame**
  (+6%: the window's making costs what its reuse saves). The loaded block A/B (load 17-32) read the other way (1 601 on / 1 663 off,
  frame 53.1 / 52.6). **So GATHER and LATE are off by default** (exact, kept for a console A/B: `SOTC_PF15_GATHER=1 SOTC_PF15_LATE=1`);
  DIRECT (the same work less one dispatch) stays on. Defaults build pf15h (857b558d): gates, art, 3 boots, heap gate, fcheck.
- **30 fps is not reached**: the fight is ~47-48 ms on a quiet host (52-53 loaded); the camera's tests are ~1.4-2.2 ms of it, and an
  exact change of their path can only reach their object loop (~0.1 ms), which gathering does not make cheaper in Vita3K.

## 1. The camera's segment tests (measured: the census, `SOTC_PF15_PROBE=300 SOTC_PF14_PROBE=300`)

The census probe (pf15_camera.cpp) times every camera segment test by its call site (the return address into the camera's function;
camera_collision_check_direct's caller, or ClipCollisionDirectCallBack's for the two that do not go through it) and takes PF14's scopes
by site (deltas of `[pf14p]`'s counters around each test). Run probe_pf15d (build pf15d, the boss route, the kill at 8 288; host
1-minute load 11-25), the fight's five windows ending 6 213-7 713, a frame:

| site | the camera's function (read: nb_native_47 / 49) | calls | hits | us | objects / in bound | parts | segTry / crossed | us walks / skinned |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| a 0141aa0c | CAM_doit_objective_target_visibility | 1.00 | 0.00 | 435 | 23.3 / 7.0 | 61 | 42.9 / 6.8 | 51 / 245 |
| f 0140f2ac | is_hit_cam_opt_leave_collision_attribute (doit_camera_etc_condition) | 1.00 | 0.00 | 135 | 23.3 / 6.0 | 10 | 23.9 / 2.2 | 34 / 25 |
| g 01419f30 | CAM_act_ray_check_for_camera (target approach / lost / default / visible angle) | 2.00 | 0.02 | 736 | 46.7 / 14.0 | 122 | 87.1 / 14.0 | 86 / 449 |
| e 01417108 | gamecore_sub_01416FF8 (CAM_doit_subjective_target_visibility_and_update_cam_data) | 1.00 | 0.00 | 411 | 23.3 / 7.0 | 61 | 43.5 / 6.7 | 43 / 263 |
| h 01418494 | CAM_doit_post_update_new_camera_data_target_offset (the visible group, ~0.2 m) | 1.00 | 0.00 | 156 | 21.3 / 5.0 | 55 | 16.3 / 0 | 35 / 29 |
| i 01418548 | the same function, its second test (from h's end or hit) | 1.00 | 0.24 | 326 | 23.3 / 7.0 | 61 | 44.4 / 7.3 | 39 / 184 |
| **the camera** | | **7.00** | | **2 199** | | | | |
| all segment tests (PF14's probe) | | 21.75 | | 8 625 | | | | |

- **The camera is ~25% of the fight's segment time** (2.2 of 8.6 ms in this loaded run; 7 of ~22 tests). The camera's segments are
  ~7.3 m long (the camera's distance), each meets ~23 objects of its group, 7 inside their bound, ~60 parts (Valus'); most of each
  test's time is Valus' skinned parts (segSkinned: the part's box, its groups of 8, its triangles), then the arena tree's walks.
- **The order, each frame** (the sequences seen, 1 500 fight frames): `a f g g e h i` (1 139 frames), `a f g g e h I` (331: i hits),
  `a f g G e h I` (28). Before the fight (the shrine and the plain): `a f g g g e h i`, and `a e`, `a b c d e` (the warp's three).
- **How each depends on the answer before** (read and counted): a and e are the objective / subjective target visibility (the target
  to the camera); g is asked by up to five angle functions, each choosing its segment's end from its own state and the answers before
  (the second g starts where the first did: `sameA` 2.0 a frame); h tests the camera's small move (~0.2 m) in the visible group, and i
  starts at h's end (`aIsPrevB` 2.0 a frame: g -> g's start, h -> i) or, when h hits, at the hit converted (ConvertFromCollisionPointToDynamics).
  Every one of them is chosen by code that ran after the answer before; none is known before the camera's previous test returns.
- **What runs between the camera's tests in one frame** (the probe's `between`: the queries begun after a camera test, the same frame,
  by host address, resolved with addr2line on pf15d.elf): Wander's ground fill (`cw1::fillRun`, 1.0 a frame), the player's water
  probe (segment test from 0140e6a4, player_collision_check_direct_water_surface_plus, 0.6-1.0), the walkers' sweeps (`sweepEntry`,
  0-0.4). So the camera's update is not one block of the frame: site a runs, the game's logic for Wander runs, then the rest.
- No camera test is a byte-equal repeat (PF14's census: 0.2 repeats a frame over all callers).

## 2. The decision path (read)

- The camera's decision functions are host code already: NB1's generated natives (nb_native_47 / 49 / 51: CAM_doit_*_visibility,
  CAM_act_ray_check_for_camera, CAM_doit_post_update_new_camera_data_target_offset, is_hit_cam_opt_leave_collision_attribute ...),
  regenerated by `tools/nb_reapply.py` each NB round: they cannot carry hand edits. They call the segment test through its slot
  (`slot::camera_collision_check_direct`, nb_bound.cpp: the running thread's register file, the function table, a checkpoint).
- The slot holds `cameraCheckDirect` (decomp_collision.cpp, round 39: hand code): the judge data on the frame, the camera's group and
  filters, then **a guest call** of ClipCollisionDirectCallBack (the function table again) whose native (`ct1seg::run`) decodes the
  registers and runs `cw1::segment`.
- The callers read after the call: v0, and the upper halves of v0 / v1 / a0 (`vu.hget(2..4)`, NB8's register file view), so the
  register file is part of what the camera's code sees.

## 3. What was made (decomp_collision.cpp, cw1_coll.cpp, pf15_camera.cpp / .h)

`SOTC_PF15_<NAME>=0` turns one off, `SOTC_PF15=0` all of them; `SOTC_PF15_AB=1` (even game frames) / `=2` (even 60-frame blocks) and
`SOTC_M4_AB`'s old blocks turn them off on the other side. Defaults (section 6): DIRECT on; GATHER and LATE off (`=1` turns them on).

- **DIRECT**: cameraCheckDirect calls ClipCollisionDirectCallBack's body (`ct1seg::core`: ct1seg::run without the register decoding)
  as host code where the function table holds its native and on the game thread, instead of the guest dispatch. The same
  arguments, the same writes (the record, the judge data), v0 set as run sets it, the guest-run count raised by the two the dispatch
  counts (the attribute chain's cache in attributeAddress is keyed on it), sp / ra as before.
- **GATHER**: the camera's segment tests of one camera update read the group's objects gathered once. A window (one per group: the
  move and the visible group) is made by its first segment as segmentRun reaches each object, from what segObject reads there: the
  class (only where it is had without guest code), the two enable bytes, the model, the scale, the position and bound radius, every
  part's two spheres in world space (part matrix x centre). The next camera segments of the window take them from there; the judges,
  the tree walks, the skinned parts, every triangle-cache lookup run as in segObject and in its order (`segObjectGathered`). A window
  is made again on another frame, after any query of the game's logic (a cw1 query begun outside a camera test: Wander's fill, the
  water probe), after a work flush (a skinned pose moves on), after guest code run by a camera test's class lookup, object, part or
  surface judge, and when the group's objects are not the window's any more. An object whose class needs the game's GetLayoutClass by
  call goes through segObject itself.
- **LATE** (with GATHER): an object judge that is always answered natively and only reads (CollisionObjectJudgeCallbackExceptPluralObj,
  the camera's; the not-player / not-character ones) asked after the object's bound test instead of before: an object out of its
  bound returns either way. (segObject still asks it first; the order of the reads does not matter, nothing is written.)
- **The check** (`SOTC_PF15_CHECK=1`): each camera_collision_check_direct call runs the new way, then the old way (the guest dispatch,
  every PF15 change off) from the same memory and register file: v0, the hit record (0x50 bytes), the judge data and the register
  file (the 32 GPRs at 128 bits, FPU, HI / LO, VU0's vf, ACC, Q) compared bit for bit; inside, each camera segment test runs with
  GATHER / LATE and without (hit, surface, touch, triangle bit for bit); and every window entry a segment takes is compared with a
  fresh one made from memory at that moment. The game goes on from the old way. `[pf15chk]` lines every 300 game frames.
- **The probe** (`SOTC_PF15_PROBE=<frames>`): section 1's census, the windows and why each was made again, the guest calls inside the
  camera's tests, the queries between, the camera's time by A/B side (each side's own frames).

## 4. One walk for the camera's segments: why not, exactly

Read with the code and the census:
- **The answers are not known ahead.** Each camera test is chosen by the camera's code after the answer before (section 1), and the
  camera's update is split by Wander's logic (his fill and water probe run between site a and the rest). A bundle would have to guess
  the segments (a speculative walk for candidates the code may not ask) or hold the camera's code until all its segments are known,
  which is the camera's decision rewritten, not made native.
- **Every lookup in a walk has state the game reads later.** A segment's tree walk and skinned parts put each candidate surface through
  the triangle cache (`triangleOf` / `triangleIn`: the set's way chosen by the oldest stamp, the stamp written, a miss makes the
  triangle and evicts another; `instance()` writes its use stamp and compares its object once a query). The walkers' ground fills ask
  that cache "known" for the colossus' far triangles (PF8, PF14 section 2): which triangles they take depends on the order and the
  number of every lookup before. Two camera segments walked together interleave their lookups; one walk for several segments
  (shared nodes, candidates gathered once and tested per segment) changes that order, so a later fill's list can change. Exact means
  each segment's lookups in its own order, after the previous segment's, which is what the game's own code does.
- **What is the same for all the camera's segments of an update** and has no state: the group's objects, their classes, the enable
  bytes, the models, scales, positions, bounds, and each part's spheres in world space (one matrix x point each, ~60 parts of Valus
  for each test). That is GATHER. The posed parts are shared already (PF3 / PF7: posed once a generation, by the first query that
  reaches them), and a tree's transform of the segment is two matrix x point per walk (PF8's SegLocal), different for every segment.
- **A test whose answer the camera never reads** (none found): every site's v0 and record are read by the code after it (the hit
  point converted, the visibility flags); the zero-length h (0.1-0.2 m) has no crossing in the fight (0.00) but its lookups are state.

## 5. Sameness (tested)

`SOTC_PF15_CHECK=1` with every change on (their defaults), build pf15g (= 1cd21fcb's code), every camera_collision_check_direct call,
every camera segment test and every window entry a test takes checked as section 3 says. `tools/chk15.py` (kit).

| run | route | compared | differ |
|---|---|---:|---:|
| **chk_pf15g** (tree pf15b, 2 700 s) | the boss route: the load, the fight on Valus, **the kill (boss dead state 1 at frame 8 458)**, the collapse, the tendrils, the white light, the shrine, Wander in play on its floor (shot t2700, looked at), to frame 58 735 | calls **375 572**, segments **429 453**, window entries **10 078 314** | **0** |
| **g_pf15g_ride7** (tree pf15b, 600 s) | ride7: the shrine, Agro called and mounted, the gallop on the plain, the ruins and the arches, to frame 19 656 (sheets/g_pf15g_ride7.png, looked at) | calls **115 526**, segments **134 227**, window entries **1 540 125** | **0** |
| chk_pf15e (pf15e: the window also made again after any guest call; stopped at 18 027) | the boss route through the kill (8 605) to the shrine | 98 428 / 111 922 / 2 174 205 | 0 |
| chk_pf15a / c / d (earlier builds, stopped early: pre-fight; d with the register file compare) | the load to frames 2 858-3 810 | 13 660-20 253 calls each | 0 |

No `[pf15chk] ... differs` line in any of them; 0 Unhandled / x1dead / floor / `[nb]` / Vita3K crash words. As PF8's and PF14's, the
check runs the tests more than once (the new way, then the old way; the game goes on from the old way's answer): the old run meets the
triangle cache the new run left, whose lookups were the same ones in the same order. The register file compare covers what the
camera's natives read after the call (v0 and the upper halves of v0 / v1 / a0, NB8's hget) and every other GPR, FPU and VU0 register.

## 6. Time (measured)

Vita3K 240 MHz, 3 cores, the boss route; the host loaded throughout (1-minute load 17-32: other rounds' Vita3K and builds; no quiet
window for a solo A/B). `m4tab.py --block=60` (phases from W; cells: the period's median (p90), % of frames over 33.3 ms, the game
thread's busy ms median / mean), `tools/pairs15.py` (each on block against the off block after it in the fight's window, the blocks'
busy medians), `tools/probe15.py` and the probe's by-side line (the camera's own time, each side's own frames).

**The in-run block A/B** (ab_pf15g, build pf15g = this round's code, `SOTC_PF15_AB=2 SOTC_PF15_PROBE=60`: DIRECT, GATHER, LATE on in
even 60-frame blocks, all off in odd ones; the probe on both sides), W = 7 902:

| phase | on | off | over 33.3 on / off | busy on / off (median / mean) | frames on / off |
|---|---|---|---|---|---|
| fight | 53.1 (63.4) | 52.6 (62.4) | 100% / 100% | 52.7 / 58.6 ; 52.1 / 57.1 | 728 / 773 |
| collapse | 53.2 (130.8) | 49.0 (55.2) | 100% / 100% | 51.3 / 65.2 ; 48.8 / 57.9 | 112 / 64 (two blocks: no reading) |
| tendrils | 52.8 (118.6) | 48.1 (79.0) | 100% / 100% | 52.5 / 68.9 ; 47.9 / 58.8 | 160 / 176 |
| peak | 63.9 (76.9) | 73.5 (93.3) | 100% / 100% | 63.7 / 59.0 ; 72.9 / 80.9 | 40 / 60 (one block each: no reading) |
| white light | 30.7 (44.6) | 29.7 (43.5) | 41% / 36% | 19.0 / 26.2 ; 16.1 / 21.5 | 205 / 179 |

Paired blocks in the fight's window (frames 5 827-7 327): 12 pairs, busy difference (on - off) **mean +0.56 ms, median +0.60 ms, the on
block lower in 6 of 12** (single pairs from -3.8 to +6.1 ms: the host). **The frame cannot show this round's change.**

**The camera's own time by side** (the probe's by-side line, the fight's 25 windows of 60 frames: 12 on, 13 off), us a frame:

| | on median (mean) | off median (mean) |
|---|---:|---:|
| the camera's 7 tests | **1 601 (1 647)** | **1 663 (1 746)** |
| a (objective visibility: first of its window) | 406 | 383 |
| f (leave attribute: first after Wander's queries) | 108 | 71 |
| g x2 (ray checks: the second reads the window) | 475 | 561 |
| e (subjective visibility: reads the window) | 285 | 270 |
| h (visible group: first of its window) | 123 | 108 |
| i (post-update second test: reads the window) | 228 | 261 |

**The quiet-host solo block A/B** (solo_blk_pf15g_1, absolo.sh: all four Vita3K slots held, 1-minute load 1.6-4.8; the same build and
switches; W = 8 507; stopped by PID at frame 29 306, past the white light):

| phase | on | off | over 33.3 on / off | busy on / off (median / mean) | frames on / off |
|---|---|---|---|---|---|
| fight | 48.1 (53.6) | 47.3 (52.8) | 100% / 100% | 47.2 / 47.4 ; 46.5 / 46.8 | 733 / 768 |
| collapse | 39.7 (46.2) | 41.3 (46.8) | 92% / 99% | 39.5 / 39.5 ; 41.1 / 42.1 | 107 / 69 (two blocks: no reading) |
| tendrils | 45.1 (62.9) | 45.5 (59.9) | 100% / 100% | 44.8 / 47.6 ; 45.3 / 47.4 | 165 / 171 |
| peak | 57.4 (67.7) | 63.6 (71.6) | 100% / 100% | 57.1 / 56.3 ; 62.9 / 63.2 | 40 / 60 (one block each: no reading) |
| white light | 30.2 (44.8) | 32.6 (42.5) | 43% / 47% | 16.0 / 22.7 ; 12.9 / 18.9 | 205 / 180 |

Paired blocks (frames 6 432-7 932): 12 pairs, busy difference **mean +0.79 ms, median +2.20 ms, the on block lower in 3 of 12**. The
camera's own time (probe, the fight's 25 windows): **on 1 433 (mean 1 399) / off 1 349 (mean 1 345) us a frame**; by site on / off: a
344 / 305, f 99 / 65, g 425 / 426, e 231 / 223, h 119 / 101, i 197 / 234: the window-making tests (a, f, h) cost more, the reading ones
no less (g) or a little less (i).

**Read, both A/Bs together: the changes are exact and do not make the camera's tests faster in Vita3K.** On a loaded host the reuse
read -4% of the camera's time, on a quiet one +6%; the frame shows neither. The object loop they share is a few microseconds a test
(a class switch, two loads, ~60 matrix x point for Valus' parts); copying it into the window (a vector of entries) costs as much as the
2-3 tests that read it save. GATHER and LATE are therefore **off by default** (pf15h, 857b558d), kept with their check for the console
(a Cortex-A9's VFP is slower per matrix x point than the host's JIT; an A/B there may differ: estimate, not measured). DIRECT stays on
(the same calls less the function table's dispatch and the register decoding: it cannot be slower; not separable in these A/Bs).

On the on side the windows serve 3.0 of the camera's 7 tests a frame in the fight (2 made new for the frame, 2 after Wander's fill
and water probe; 0 after guest judge code, 0 after a flush, 0 object changes). **Read: the camera's tests are ~60-100 us a frame
(~4-6%) cheaper with this round's changes; the tests that read a window are the ones that went down, the ones that make one went up a
little (the copy into the window), within the noise of single sites. That is ~0.1 ms of a 52 ms frame: well below what the frame
period resolves at this load.**

## 7. Validation

- **The defaults' build pf15h** (857b558d: GATHER and LATE off by default, nothing else changed): 0 errors, 0 overlap, spalign 0 of
  2 292, sotc_vita_elf_room 0001e000, RELA OFF, .text 23 348 268; art 13 / 13 byte-equal (artcheck-pf15h.txt; pf15h.vpk md5
  e6fb677111cf606b6488a4969b2f9db6, eboot 4cfcb8f891a6ad22efda26dca518c0fd); **Load Game boots 3 / 3 OK** on the first try (bl2-pf15h.log,
  0 Unhandled / hang / stalls), **heap_gate OK 3 / 3** (arena peak 85.4-85.7 MB), **fcheck gaps 0** in 3 / 3. With GATHER / LATE off the
  camera's tests take segObject's path, the one the check compared them against.
- **Gates** (pf15g = 1cd21fcb's code; kit `gates-pf15g.txt`): 0 errors, 0 segment overlap, spalign 0 of 2 292 (sp-based :128 NEON),
  sotc_vita_elf_room 0001e000, PS2X_VITA_RELA OFF (CMakeCache), .text 23 347 796 (pf14e 23 318 444).
- **VPK art** (`artcheck.sh pf15g`, art_local copied from pf14's worktree): 13 / 13 files byte-equal to install-gp1's VPK (but eboot.bin
  and the modules); the only new file module/celosia_cr3u.suprx, as in M4 / PF14. pf15g.vpk md5 061c831c14ee997c4d81b7c0f1115757,
  eboot c5788f58e351039602b0a0bafee02f3f.
- **Load Game boots** (`bl2.sh`, the console's env, tree pf15b): **3 / 3 OK** on the first try (bl2-pf15g.log; 465, 240, 445 frames in
  the last 15 s), 0 Unhandled / x1dead / hang / floor / 1-second stalls.
- **heap_gate** (heapgate-pf15g.txt): **OK in all 7 runs** of pf15g (alloc fails 0; arena peak 84.3-85.8 MB in the boots, 94.1-98.7 MB in
  the route runs).
- **fcheck** (fcheck-pf15g.txt): 7 flight files, **gaps 0** in every one.
- **0 Unhandled / x1dead / floor / [nb] / Vita3K crash words** in chk_pf15g, g_pf15g_ride7, ab_pf15g, boss_pf15g_1 (val.log).
- **Sheets, looked at** (kit `sheets/`): `dense_pf15g_fight.png` (boss_pf15g_1, D = 8 057: Wander on Valus' fur, the grip ring, the life
  bar, the birds), `dense_pf15g_death.png`, `dense_pf15g_tendrils.png` (Valus falling, the body going black, the tendrils),
  `boss_pf15g_1_after.png` (Wander woken at the altar, climbing, walking the shrine's floor in the light), `g_pf15g_ride7.png` (Agro,
  the gallop, the ruins, the arches): as PF14's.

## 8. What is left

- **30 fps is not reached.** The fight is ~52 ms a frame in these loaded runs (41-46 ms in M4 / PF14's quieter ones); the camera's
  seven tests are ~1.6-2.2 ms of it, and exactly the object loop of the tests that read a window (~0.1 ms) came off.
- **What the camera's tests cost is the work they must do in their order**: Valus' skinned parts (instance and posed part lookups with
  their stamps, the part's box, its groups, the triangles: ~60% of each fight test) and the arena tree's walks with their triangle-cache
  lookups. Sharing them across the camera's segments needs either (1) a rule for "known" that does not depend on the 1 024-way cache's
  order (PF14's item 2: a sameness break that needs its own proof that the walking is the same to a player), after which the camera's
  candidate lookups could be bundled, or (2) the camera's decision functions rewritten as one host function that asks its segments
  after Wander's logic (they are NB1's generated natives now: a hand copy would leave the NB reapply's set, and the split by Wander's
  fill and water probe in the frame is the game's order).
- A per-part hierarchy for the posed parts' groups (a sphere over each 8 groups, made with the pose once a generation, a conservative
  test like PF14's sphereMask) would take most group tests off every segment test of the fight, not only the camera's: exact by
  construction, not tried this round (estimate: a few tenths of a millisecond; the skinned parts' share is ~2 ms a fight frame over
  all callers).
- The Mac was loaded through the whole round (1-minute load 11-32): no solo A/B was possible; a change of ~0.1 ms is below what the
  frame period shows at this load, only the probe's by-side time resolves it.
- Kit: `build/agent-scratch/pf15` (chain15b.sh, tools/probe15.py, tools/pairs15.py, tools/chk15.py; runs/: probe_pf15a, probe_pf15d,
  probe_pf15f, chk_pf15a / c / d / e (earlier builds, superseded), chk_pf15g, ab_pf15g, solo_blk_pf15g_1, boss_pf15g_1, g_pf15g_ride7,
  bl2_pf15g_*, bl2_pf15h_*).
