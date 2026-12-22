# Round PAR1 (2026-12-21): the game thread's frame map, what is independent, and the prefetch records beside the walk

Branch par1 from perf5 (f85eda9a, on mg8, grand total 324 855). Kit build/agent-scratch/par1-kit (scripts in tools/par1kit). Not
pushed, nothing installed on the Vita. Every number here is a **Vita3K estimate (240 MHz, 3 cores, sound on at volume 0), not a console
number**. ms use PERF2's low-load calibration: ~233 k sampler weight is 1 ms.

## 1. The frame map (the game thread's self weight by subsystem)

From PERF4/5's sampler profiles of perf4b (perf5-kit/prof/keep, two runs a route; perf5b differs only in the slot wrappers),
grouped by tools/par1kit/framemap.py (the window from 75 s to 115 s, k per game frame, ms = k / 233). **Vita3K estimates.**

| subsystem | shrine k / ms | ride8 k / ms | boss k / ms |
|---|---|---|---|
| collision (cw1: camera segments, walkers, skinned parts) | 877 / 3.76 | 409 / 1.76 | 1597 / 6.85 |
| scripts / objects (isys, tasks) | 618 / 2.65 | 580 / 2.49 | 749 / 3.21 |
| other (not grouped) | 603 / 2.59 | 557 / 2.39 | 658 / 2.82 |
| display draws / hooks | 468 / 2.01 | 565 / 2.43 | 637 / 2.73 |
| motion keys / curves / nodes | 467 / 2.01 | 479 / 2.05 | 722 / 3.10 |
| display walk: clip / sort / prefetch | 523 / 2.24 | 590 / 2.53 | 439 / 1.88 |
| nb slot wrappers | 419 / 1.80 | 398 / 1.71 | 722 / 3.10 |
| IK / gaze / root / control | 489 / 2.10 | 481 / 2.07 | 435 / 1.87 |
| pose / layout / skin | 418 / 1.79 | 370 / 1.59 | 417 / 1.79 |
| libc | 251 / 1.08 | 251 / 1.08 | 312 / 1.34 |
| generated bodies | 122 / 0.52 | 108 / 0.46 | 290 / 1.24 |
| lights | 137 / 0.59 | 158 / 0.68 | 175 / 0.75 |
| cloth | 147 / 0.63 | 140 / 0.60 | 104 / 0.45 |
| runtime | 111 / 0.48 | 121 / 0.52 | 137 / 0.59 |
| particles / wind | 98 / 0.42 | 122 / 0.52 | 93 / 0.40 |
| sound | 64 / 0.27 | 73 / 0.31 | 65 / 0.28 |
| point sort | 86 / 0.37 | 36 / 0.16 | 13 / 0.06 |
| **whole game thread** | **6500 / 27.9** | **6013 / 25.8** | **8353 / 35.9** |

Inside "display walk", decomp_prefetch's record making (objectLines67 + objectLines) is 76 / 86 / 63 k (0.33 / 0.37 / 0.27 ms); the
walk's own window / note code (aheadWalkClip, aheadWalkDisp, note) stays on the game thread.

The other threads are not idle: in the same shrine window the next-heaviest threads weigh 4 308, 2 836, 1 180 and 1 022 k a frame
(render, sound, hook worker, offload). The Vita's user cores are 0 (game), 1 (DT1's hook worker, offload, guest workers) and 2
(render); core 3 needs the K3 / C1 kernel hook. **No user core is free**: anything moved goes to core 1 beside DT1's worker.


## 2. What is independent (read from the code), and what earlier rounds already moved

The rule PF7 left (and S3 / S8 / round 104-114 before it): a hand-over pays only with host-only work whose inputs are final well
before its first reader. By subsystem:

| subsystem | host-only? | first reader of its output | verdict |
|---|---|---|---|
| collision (cw1: the camera's segments, the walkers' spheres, the boss's skinned parts) | the queries are host code, but every query reads and writes cw1's global caches (the triangle cache, whose insertion order is semantic: PERF5 / PF14's "known" triangles; the posed-vertex cache) and asks unknown judges by guest call | the caller, at once (the camera's next segment depends on the last) | **no**: serial and order-dependent. The one part with a late reader, a colossus' posed parts (inputs: the parts' matrices after its geometry; first reader 11-14 ms later), is **already on the worker since PF7** (`sotc_worker::kickHost`, 0 differ in 57 035 checked parts) |
| characters: pose / layout / skin (t2::pose, t2b::pose, t2::layout, t2::skin) | yes (T2's cores: host data in, host data out) | the next guest call of the same ExecCharaGeometry (UpdateLayoutClassGeometry, the bone products, the child nodes) | **no window**. Another character's pose cannot be made early either: its inputs (its motion keys, root, IK) are made inside its own ExecCharaGeometry, from its own script task, in the scripts' order; Wander's riding / climbing reads Agro's / Valus's bones in the same frame |
| characters: motion keys / curves / nodes | host decode over guest motion data | the node interpolation / the pose, at once | no window (each call ~15 us: a cross-core hand-over per call costs about as much) |
| characters: IK / gaze / root dynamics / control / AI | guest-shaped (guest calls, the characters' classes in guest RAM) | at once | no |
| characters: cloth | host core (T2c), but VU0's R stream (the game's random numbers, 3 draws a point) and the strand solver's global | the walk (clothMesh at the draw), the next R draws | the step no (R order); the mesh (~0.1 ms) is made at its draw |
| particles / wind | host (PS1's system) | the walk's draws | **already beside the game thread** (PS1's `env::beside`: every emitter's second half; S5 before it). Round 91's guest worker was not exact because it ran the guest particle code with its own random stream, stepped sub-effects a frame late and deferred deletions to the job's end (README, SOTC_PTCL91); PS1 / S5 moved only the parts with no draw from the game's generator, which is why they are exact |
| point sort (pointsort_core::sort, 0.06-0.37 ms) | guest-register shaped (execPointListSort's registers written back) | the script that called it, at once | no |
| nb slot wrappers, scripts / objects (isys, tasks, nb natives) | guest-shaped | at once | no |
| display: the model hook's host part | host | the hook worker | **already on a worker since DT1** (core 1) |
| display walk: the prefetch records (decomp_prefetch: objectLines67 / objectLines) | host, reads guest RAM only | **the next frame's walk** (the records are only ever handed to PLD) | **yes: this round** |
| display walk: clip / sort / draws / lights / 2D | guest callbacks in the walk's order (the sort list's ties, the light callbacks, the gl* immediate calls) | the walk itself | no (DT1's section 6 lists what each would need) |

So, apart from what DT1, PF7 and PS1 / S5 already run beside the game thread, the only whole chunk found whose inputs are fixed before it
runs and whose output nobody reads in the same frame is the display walk's prefetch bookkeeping (0.27-0.37 ms of the game thread).
Everything heavier (collision 1.8-6.9 ms, the scripts and the nb wrappers 4-6 ms, characters 6-7 ms) is serial: each piece's output is
read by the next statement of the same caller, in an order the game's results depend on.

## 3. The overlap: the prefetch records made beside the walk

**What moved.** decomp_prefetch keeps, for each object the display walk visits (its clip and draw callbacks call `note`), a record of
up to 28 cache lines. The record is only read **the next frame**, by `window` / `ask`, which hand its lines to PLD. A record never changes
the game's state; it only decides which lines are prefetched. Making a record (objectLines67 / objectLines: ~20 guest-word reads
following the object's layout class, instance, model header, LOD record and part table) cost 0.27-0.37 ms of the game thread.

**How** (game/overrides/decomp_prefetch.cpp, namespace par1; decomp_walk.cpp's `WalkScope` in dispDispObjGroupModel):

- `note` still runs on the game thread, in the same order. It appends the record's slot to the list as before, and `push` fills only
  the object, the kind (67 or plain), the dedupe flag as read now, and **the instance's LOD bits read now**. The LOD (bits 40-42 of
  instance+0x250) is the only word the walk itself writes after a note, so it is captured at the note. Then the slot goes on a
  single-producer queue (a release store of the count).
- A worker thread (started at the first walk; placed with `threads::place(kOffload)`, then pinned with
  sceKernelChangeThreadCpuAffinityMask to USER_1; "[par1] worker on core 1" in the log) wakes at `walkBegin` and takes records one by
  one through a CAS on the claim counter.
- **Joins:** at the lists' turnover (`Sequence::locate`, before `last.swap(now)`: the only reader of a record is the next frame's
  `last[]`) and at `walkEnd`. A join first makes, on the game thread, every record the worker has not taken (the same CAS), then waits
  for the ones in flight. So nothing reads a record before it is whole, and the game thread never waits for records it could make itself.
- **What the worker reads:** guest RAM through the same `Ram` accessors (`m.u32`/`m.u64`, counted), read-only. It writes only into its
  own record. Guest RAM and the game's state are untouched by construction. The words a record follows are the walk's object tables,
  which nothing writes during a walk except the LOD bits (captured).
- Lists keep room for 4 096 records (reserved at the first walk), so `emplace_back` never moves a record the worker is making.
- `SOTC_PAR1=0` turns it off (the old serial path). `PAR1_CHECK=1` (check builds only, tools/par1kit/mkcheck.sh) adds the compare
  below; it is 0 in release.
- No new guest-access markers: gacount decomp_prefetch.cpp 14 -> 14, decomp_walk.cpp 234 -> 234; grand total 324 855 (=).

## 4. Proofs that it is exact

1. **Host harness**, tools/par1_prefetch_check.py: the old file (f85eda9a) and the new one compiled side by side, run on simulated walks
   (clip notes, then the walk's LOD writes, a draw-pass subset, mid-walk frame turnovers, random walk67 / pref69 flags, a worker
   slowed at random). It compares every line asked for and both lists' records. **20 000 cases, 70 106 walks (14 082 with a turnover
   inside), 4 632 315 notes a side, 32 620 048 lines asked a side: 0 differ** (2 850 991 records made by the game thread at a join,
   14 272 joins waited). LOD writes that alias a word a record reads are left out; the in-game check below verifies that this never
   happens. Mutants:
   - 1, no LOD capture: 19 994 differ;
   - 2, no turnover join: 945;
   - 3, no walkEnd join: 20 000;
   - 4, the LOD read from the wrong class word: 19 993;
   - 5, wrong queue slot: crash (caught);
   - 6, the pending kind forced to 67: 8 897.

   All caught.
2. **In-game full compare** (check build, PAR1_CHECK=1): every record is also made serially on the game thread at its own note (the
   serial result). At every join the worker's record is compared with it: object, count and every line. Results:
   - final check build par1f (HEAD code), 120 s a route, load at most 8.8, "[par1] worker on core 1" on each:
     - **shrine 209 389 records, ride8 261 641 (past the mount), boss 194 814: 0 differ** (665 844 in all);
     - no Unhandled / x1dead / guest-jump lines;
     - the pictures are right (runs/chk_*_par1f/t0120.png: the shrine's altar, Agro and the ground, the boss with the HUD).
   - Check build par1e: shrine 260 832 and boss 200 987 records, 0 differ.
   - The first check build reported differences. These were the **check's own bug**: the join's early return (everything already made)
     skipped the compare, so later compares read list slots that the next frame had already reused. A diagnostic showed that in all
     130 219 such cases the maker had read exactly the note's words. Fixed in c79aab2f (the check build has no early return), and
     released code is unchanged.
   - Guest RAM needs no compare: the worker has no write path to it (const `Ram`, read accessors only).

## 5. A/B (ABBA perf5b vs par1a; 120 s, 240 MHz, sound on at volume 0, console settings; sampler window 75-115 s)

**Vita3K estimates.** Every kept run had a 1-minute host load of at most 10.0; runs started above 12 were skipped. "game" = the game
thread's weight a frame; "pref" = decomp_prefetch's functions on it.

| route | run | game k/frame | pref k (game thread) | worker k (pref) | frame ms mean / median / p90 | load max |
|---|---|---|---|---|---|---|
| shrine | perf5b 1 | 6 426 | 113 | - | 31.65 / 31.50 / 36.90 | 9.71 |
| shrine | par1a 2 | 6 380 | 51 | 103 (78) | 29.54 / 29.20 / 34.20 | 9.21 |
| shrine | par1a 3 | 6 375 | 52 | 110 (81) | 35.69 / 35.30 / 39.90 | 10.00 |
| shrine | perf5b 4 | 6 503 | 121 | - | 36.06 / 35.30 / 40.00 | 9.21 |
| ride8 | perf5b 1 | 5 832 | 133 | - | 33.63 / 33.30 / 36.30 | 8.62 |
| ride8 | par1a 2 | 5 120 | 50 | 110 (83) | 34.00 / 33.90 / 36.70 | 8.94 |
| ride8 | par1a 3 | 5 106 | 46 | 101 (74) | 33.61 / 33.30 / 36.50 | 9.13 |
| ride8 | perf5b 4 | 4 928 | 128 | - | 28.99 / 27.00 / 35.90 | 8.40 |
| boss | perf5b 1 | 9 000 | 122 | - | 48.10 / 46.50 / 57.90 | 7.48 |
| boss | par1a 2 | 8 869 | 49 | 119 (81) | 49.08 / 47.30 / 56.40 | 8.38 |
| boss | par1a 3 | 8 844 | 48 | 110 (74) | 48.28 / 46.60 / 56.30 | 7.54 |
| boss | perf5b 4 | 8 078 | 103 | - | 48.88 / 47.50 / 55.70 | 6.82 |

- **The moved work leaves the game thread on every route.** decomp_prefetch on the game thread drops 117 -> 52 k (shrine),
  130 -> 48 k (ride8) and 112 -> 48 k (boss): -65 / -82 / -64 k, about -0.28 / -0.35 / -0.27 ms. What stays is note / window / push.
- **The whole game thread and the frame ms are within the runs' noise.** The two perf5b runs differ from each other by 77 k (shrine),
  904 k (ride8) and 922 k (boss); the change is about 70 k. Shrine's adjacent pairs favour par1 (-2.1 and -0.4 ms mean frame), ride8's
  and the boss's do not. **No frame-ms win is measurable in Vita3K.**
- **The worker's own core:** 101-119 k a frame (0.43-0.51 ms), of which 74-83 k is the records and the rest its loop (16 looks, then
  50 us sleeps while a walk is open). It is more CPU in total than the records cost serially (records plus ~30 k of loop).
- **Caveat:** Vita3K runs the Vita's 3 user cores as host threads that share host cores and ignore affinity, so it does not model
  contention on core 1 (DT1's hook worker, the offload threads, sound's beside thread). In the same windows the other threads weigh
  ~4.3 M (render), 2.8 M, 1.1-1.4 M and 1.0 M k a frame. On the console the worker shares core 1 with DT1. Whether the game thread's
  ~0.3 ms is a frame-time win there is **not measured** (no console runs in this round).

**Decision: kept, on by default, with `SOTC_PAR1=0` as the kill switch.** It is exact (sections 4.1-4.2) and moves its weight off the
game thread on all three routes. It is the console's critical thread (PERF4: the game thread sets the frame there). The frame-ms A/B
here is neutral, not negative. If the console shows no gain, or shows core-1 contention, `SOTC_PAR1=0` restores the serial path with
no rebuild. Nothing was reverted in this round.

## 6. Kit, gates

- Kit: build/agent-scratch/par1-kit:
  - builds: par1a.{vpk,elf,eboot,map} (release) and perf5b.* (the A side);
  - check builds: par1f.vpk (the final check build) and par1e / par1c / par1d (earlier check builds);
  - md5.txt; screenshots in runs/chk_*_par1f/ and runs/chk_*_par1e/.
  - Scripts in tools/par1kit:
    - framemap.py: the frame map;
    - workerw.py: per-thread weight and the worker's;
    - abwin.py: frame ms over the sampler window;
    - chk.sh: the check build on three routes;
    - mkcheck.sh: makes a check build;
    - ab.sh / gamerank.sh / abfn.py: PERF5's.
- Gates (par1a):
  - 0 errors, 0 overlap, 0 sp-based NEON, RELA off, art 13/13;
  - nb_check 0 faults, co1_reach 0 wrong, nb11_retire --check 0, gb1_reach --check 0;
  - returned_check 281 OK;
  - vita_hot_order.ld 0 stale (objectLines' entry renamed for its new signature);
  - grand total 324 855 (=);
  - PAR1_CHECK 0 in release.
- md5: par1a.vpk a68a86727d711bc7f0f7d3015789eb2b, par1a.elf 51cdb63c52846a27900b5e47f2e40852, par1a.eboot fb9a9a2f8762c0400640e4ed590c52dd, par1f.vpk (check build) f4e56ba608046dc893b3f05e70d7e5ad.
