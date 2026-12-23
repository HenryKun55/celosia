# Round PERF5 (2026-12-21): the nb slot wrappers a little cheaper, the cw1 leaf reject reverted, a ride route that mounts

Branch perf5 from perf4b (5715efd6, mg8, grand total 324 855). Kit build/agent-scratch/perf5-kit (scripts in tools/perf5kit). Not
pushed, nothing installed on the Vita. Every number here is a **Vita3K estimate (240 MHz, 3 cores, sound on at volume 0), not a console
number**. ms use PERF2's low-load calibration: ~233 k sampler weight is 1 ms.

## 1. What the round tried

| # | change | files | proof (Mac host) | A/B | kept? |
|---|---|---|---|---|---|
| 1 | **cw1 leaf reject.** A box (centre, half extents, largest radius) per kd-tree leaf, made when the leaf is parsed. segLeaf and the fill walk skip a leaf's lane tests when no sphere of it can reach the segment / the query sphere (a float segment-box separating-axis test with no division, rounded outward). Off while SOTC_PF14_CHECK runs its old side. | perf5_leaf.h, cw1_coll.cpp, cw1_coll.h (52ae2067, 2862a41f) | tools/perf5_leaf_check.py (in 2862a41f): 20 000 cases, 1 920 000 queries, 0 differ (NEON and scalar old sides), mutants 1-9 caught | **lost**: see 2 | **reverted** (dfca6204) |
| 2 | **whereFast.** The slot wrappers take the remembered context (pf12rt::g_ctx[0]) with one stack-pointer test, and fall back to where() otherwise. The answer stays a Where (no new context marker). | nb_host.h (52ae2067, 677493ec) | tools/perf5_slot_check.py: 20 000 cases, 1 280 000 calls, 0 differ (fake sp / fp, adjacent stacks), mutants 1-6 caught | small win | kept |
| 3 | **nb::tick** tests the worker with pf12::onWorker() (no frame: sotc_worker::onWorkerByStack forced one). Same EE clock charges. | nb_rt.cpp (52ae2067) | the same check (tick old vs new) | neutral | kept |

Not changed: skinnedTriangles / triangleIn / segObject at the boss. Their cost is the call volume of the triangle cache's insertions,
whose order is semantic (the "known" triangles, as PF14 found), and the per-part transforms. There is no exact cut without changing
results. GetLayoutClass / GetCharacterClass already use PF13's direct calls, and merging calls would change the EE clock charges.

## 2. The A/B (perf4b vs perf5a: perf5a = 2862a41f, with the leaf reject)

- ABBA per route, 120 s each, window 75-115 s, game thread named by gamerank.sh.
- Routes: shrine, **ride8** (below) and boss (mkbossp4.py).
- Host load (max a run): shrine 11.6 / 11.9 / 9.0. The 2nd shrine run (perf5a_2) was skipped 3 times at 12.8 / 12.5 / 12.1, so the
  shrine has 3 runs. ride8: 7.6 / 10.9 / 8.8 / 8.3. boss: 8.4 / 11.3 / 9.5 / 7.4.

| k weight a game frame | shrine perf4b | shrine perf5a | ride8 perf4b | ride8 perf5a | boss perf4b | boss perf5a |
|---|---|---|---|---|---|---|
| cw1 segPartSurfaces (segLeaf inlined) | 242.4, 244.4 | **287.4** | 71.2, 64.0 | 74.2, 66.3 | 329.7, 333.1 | 327.8, 313.7 |
| cw1 fill (walk, leaf, leafBlocks) | 84.9, 89.3 | **95.4** | 19.1, 17.6 | 17.6, 21.3 | 84.2, 87.5 | **102.3, 101.0** |
| nb slot (slot::*, where, tick) | 425.1, 412.0 | 406.2 | 417.7, 378.1 | 327.5, 366.1 | 681.5, 761.7 | 665.3, 748.2 |
| of which where | 42.8, 40.4 | 0 (inlined) | 42.0, 40.2 | 0 | 70.0, 76.0 | 0 |
| of which tick | 45.4, 43.7 | 45.1 | 40.7, 36.3 | 32.7, 36.9 | 66.1, 74.2 | 66.0, 74.2 |
| whole game thread | 6 481, 6 519 | 6 531 | 6 357, 5 668 | 5 191, 5 766 | 7 869, 8 836 | 8 054, 8 939 |

- **Leaf reject: reverted.** segPartSurfaces went up at the shrine (243 -> 287), and the fill walk went up at the shrine (87 -> 95) and at
  the boss (86 -> 102). It went down only ~10 k for segPartSurfaces at the boss. The box test costs more than the lane tests it saves
  on these trees (the host bench agreed: 11.4 -> 15.1 ns a query on the synthetic set).
- **Slot wrappers: kept, a small gain.** where() leaves the profile (whereFast is inlined into the wrappers), and the group sum drops:
  shrine 418 -> 406 k (-0.05 ms), boss 722 -> 707 k (-0.06 ms), ride8 398 -> 347 k (-0.22 ms, but ride8's A side alone spans 40 k).
  That is ~0.05 ms where the scene is steady, far from the ~0.95 ms the wrappers cost. The wrappers' cost is the call count
  (~10 000 slot calls a frame), not the dispatch.
- The whole-thread totals are noisier than these sums (boss perf4b 7 869 vs 8 836), so they judge nothing.
- The logs are the same on both sides: 0 x1dead, 0 `[y3] the old body`, 0 `guest jumps out`, only the watchdog's banner lines.

The final build perf5b (dfca6204: the slot changes only) was not A/B'd again. Its collision code is perf4b's text.

## 3. ride8: a ride route that mounts Agro

ride7 teleports Wander and Agro back to the plain every 900 frames, which resets the steering toward Agro, so PERF4's ride7 never
mounted within the 120 s cap. ride8 (tools/perf5kit/addride8.py) uses the same input script, teleports once at frame 2000 and steers from
2010. SOTC_RIDE_LOG shows `mounted` at frame 3066. runs/dbg_ride8_a/t0090.png shows Wander riding Agro on the plain, and the whole
75-115 s window is riding.

## 4. Gates (build perf5b, HEAD dfca6204)

- 0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 876), PS2X_VITA_RELA OFF, room 0x1e000.
- **Art 13 / 13** (art_local from wbfix, 68c1f964).
- checks.sh perf5b (HEAD dfca6204, 0 dirty): nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check 0 of
  238 reached; returned_check **281 OK**, 0 BAD.
- vita_hot_order.ld: ldmap44 against perf5b.elf, **0 stale** (1 704 lines).
- Grand total **324 855** (= perf4b), measured at dfca6204.
- gacount (tools/nb43kit/gacount.py), perf4b -> dfca6204: nb_host.h 13 -> 13, nb_rt.cpp 23 -> 23, cw1_coll.cpp / cw1_coll.h unchanged
  (perf4b's text). No accessor was replaced by raw memory, and nothing was renamed.

Screenshots (looked at): runs/ab_shrine_perf5a_3/t0120.png (the altar, Wander and Mono), runs/ab_boss_perf5a_2/t0090.png (Wander on
Valus's fur, the health bar full), runs/dbg_ride8_a/t0090.png (riding on the plain).

md5 (perf5-kit/md5.txt):
- perf5b.vpk 58fe10f5bd67bd59df8269f28a39c353
- perf5b.elf 7feb8a016ab1a038b2f3234c830a5c8e
- perf5b.eboot 1cdadf51d2126fdaf92ad4971a1b9120

## 5. Next

1. The nb slot wrappers: fewer calls (the display walk and the collision callers ask for the same object's class many times a frame),
   not a cheaper dispatch.
2. Boss collision (~1.9 ms): only a design change (the triangle cache's order) can cut it, and that is not exact.
3. Measure on ride8 from now on instead of ride7.
