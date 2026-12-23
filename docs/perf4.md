# Round PERF4 (2026-12-21): mg8 profiled on three routes, three host functions made cheaper

Branch perf4b from perf4 (956d8e48: the profiling kit saved when the round was stopped on 2026-12-19), on top of mg8 (1e7d27bd).
Kit build/agent-scratch/perf4-kit (scripts in tools/perf4kit). Not pushed, nothing installed on the Vita. Every number here is a
**Vita3K estimate (240 MHz, 3 cores, sound on at volume 0), not a console number**. ms use PERF2's low-load calibration:
~233 k sampler weight is 1 ms.

## 1. The profile (mg8a, the A side of the A/B: 6 runs, host load max 3.3-5.9)

The 2026-12-19 baseline runs (prof/keep/base_*) had host loads of 32-36. Under the 2026-12-21 rule (load at most 12) they no longer
count. The table below uses the A/B's six mg8a runs instead: 2 per route, 120 s each, with the sampler window from 75 s to 115 s, on the
game thread. Units are k weight per game frame. Kind: `host` is hand-written host C++, `nb` is a native the generator wrote over guest
RAM (slot calls), and `gen` is a generated body. `gen*` would mean ZL11's returned list; none of those is in the top 30 (all generated
bodies together come to 190 k of 7 244 k a frame).

Routes:
- **shrine**: Load Game at the altar, idle.
- **ride7**: the plain, from the ride route. Within the 120 s cap Wander is **on foot** with Agro nearby; the mount comes later in the
  route, so this is not riding.
- **boss**: the Valus fight (mkbossp4.py: Wander on Valus, stabbing).

| # | kind | function | shrine | ride7 | boss | mean |
|---|---|---|---|---|---|---|
| 1 | host | cw1 segPartSurfaces | 251.2 | 66.3 | 214.7 | 177.4 |
| 2 | host | memcpy | 107.2 | 98.5 | 120.1 | 108.6 |
| 3 | host | t2::pose | 106.2 | 82.9 | 103.7 | 97.6 |
| 4 | host | decomp_walk::dispDispObjGroupModel | 101.0 | 98.5 | 85.0 | 94.8 |
| 5 | host | motion_core::keys&lt;true&gt; | 76.0 | 86.8 | 97.3 | 86.7 |
| 6 | host | decomp_prefetch::note | 74.0 | 83.8 | 68.1 | 75.3 |
| 7 | host | t2b::pose | 76.8 | 59.5 | 72.6 | 69.6 |
| 8 | nb | nb::slot::GetLayoutClass | 63.1 | 49.9 | 89.5 | 67.5 |
| 9 | host | cw1 segObject | 36.0 | 26.9 | 138.4 | 67.1 |
| 10 | host | t2::layout | 74.4 | 63.8 | 56.2 | 64.8 |
| 11 | host | cw1::triangleIn | 34.7 | 7.5 | 140.7 | 60.9 |
| 12 | host | cw1::skinnedTriangles | 1.1 | 0.9 | 168.1 | 56.7 |
| 13 | nb | nb::slotcall::where | 43.1 | 39.9 | 82.2 | 55.1 |
| 14 | host | t3::clip | 60.4 | 57.2 | 46.1 | 54.6 |
| 15 | host | pointsort_core::sort | 87.9 | 54.3 | 17.8 | 53.3 |
| 16 | nb | nb::tick | 46.6 | 35.9 | 74.0 | 52.2 |
| 17 | host | chara_links::scan | 88.0 | 45.0 | 14.7 | 49.2 |
| 18 | host | memcmp | 46.7 | 33.1 | 64.0 | 47.9 |
| 19 | nb | nb::slot::GetCharacterClass | 38.5 | 32.3 | 72.2 | 47.6 |
| 20 | host | cw1::leaf | 57.9 | 11.4 | 64.4 | 44.5 |
| 21 | host | memset | 38.7 | 38.2 | 54.8 | 43.9 |
| 22 | host | gaze_host::gaze | 27.8 | 26.4 | 76.8 | 43.6 |
| 23 | host | wind::at | 49.4 | 49.7 | 30.6 | 43.2 |
| 24 | host | ambient_color::entry | 21.2 | 30.1 | 75.9 | 42.3 |
| 25 | host | gb9m::clipPolygon | 79.8 | 0.0 | 45.7 | 41.8 |
| 26 | host | decomp_curve::curveEval | 30.5 | 25.7 | 69.0 | 41.7 |
| 27 | host | isys_core::initLayout | 44.8 | 41.6 | 37.0 | 41.1 |
| 28 | host | sotc_native::dt1::hook | 37.4 | 47.1 | 38.4 | 40.9 |
| 29 | host | haze_strips::quad_t | 0.0 | 76.6 | 45.3 | 40.6 |
| 30 | host | motion_core::keys&lt;false&gt; | 37.4 | 35.1 | 48.9 | 40.4 |
| | | **whole game thread** | 6 850 | 5 747 | 9 134 | 7 244 |

By kind, as the mean of the routes: host 5 608, nb 769, gen* 141, gen 48. The game thread is host C++ almost everywhere. No returned
(ZL11) body is hot enough to rank, so none was re-nativized: returned_check shows 281 OK.
The full table (every column) is in perf4-kit/top30-mg8a-ab.txt. The 2026-12-19 high-load table is in top30-mg8a.txt.

The sampler weights every basic block by where it starts (tools/perf4kit/hotpc.py, per-PC). Three of the top functions spent most of
their weight in a loop that could be cut without changing a result:
- **decomp_prefetch::note**: 80% of its weight is round 69's open-hash dedupe of the record's lines. Its taken mask is a uint64_t, and
  each probe does a 64-bit shift by a variable count, which is ~6 instructions on the 32-bit core.
- **chara_links::scan**: two read-only loops over the character's link list. Each resolves an entry's first handle, the same value
  whenever the two loops' empty-table words match.
- **wind::at**: 77% of its weight is the walk over all 80 zones (248 bytes apart, ~20 KB) to test alive / active. Few zones live.

The rest of the top 10 already had NEON or per-PC profiles that were flat: segPartSurfaces (PERF3), t2::pose (pass 2's walk), the
display walk, and motion_core's key decode. The nb slot wrappers (GetLayoutClass, where, tick, GetCharacterClass, ~222 k together)
cost what their call count costs (~10 000 slot calls a frame). That is structural work, not a one-function change.

## 2. The changes (all exact: the same outputs, bit for bit)

| # | change | commit / file | proof (Mac host) |
|---|---|---|---|
| 1 | **chara_links::scan in one pass.** The slot-link loop and the self-link loop are merged. Both only read, and a hit in either one returns false, so the order of the hits does not matter. When the loops' empty words are the same, an entry's first handle is resolved once. There is one table cache per handle column. | 0005f08c; chara_links.cpp | tools/perf4_chara_check.py (NB42's world and harness; old side = chara_links.cpp at mg8, namespace renamed): **3 x 20 000 cases (charaLinks / findRecord / animationClass), 0 differ**, every register / memory region / call record compared. Mutants 1-7 caught (82 / 47 / 3 / 82 / 47 / 82 / 82 differ). Coverage: every line of the new scan runs. |
| 2 | **decomp_prefetch: the record builders cheaper.** objectLines returns the layout class, so objectLines67 does not look it up again. The dedupe's taken mask is two 32-bit words (the same slots, so the same lines are kept). note is kept out of line (`[[gnu::noinline]]`), as mg8 built it: vita_hot_order.ld names it, and the change had let GCC inline it. | 0005f08c, 7f7b06ee; decomp_prefetch.cpp | tools/perf4_prefetch_check.py (layoutClass / objectLines / objectLines67, old = mg8's text): **20 000 cases (half with round 69's dedupe, half with round 67's), 0 differ**, the record's object, count and every line compared. Mutants 1-6 caught (216 / 248 / 66 / 50 / 406 / caught). |
| 3 | **wind::at over the live slots.** There is one bit per slot that may be alive: it is set at boot (the only place a zone comes alive) and cleared at retire / init. at() walks the set bits in slot order and tests alive / active as before (end_wind_emitter clears active through zone()). The word is read again after each zone, above it, so a zone that a guest call in weight() brings alive is still seen. | 0005f08c; wind.cpp | tools/perf4_wind_check.py (old = mg8's wind.cpp + wind.h, namespace renamed; random op sequences: boot of all forms / priorities / blows, update, end, letGo, noCallback, removeRow, init, at; 1 case in 4 fills 60-80 slots; 1 case in 4 boots / ends zones from inside inside()): **20 000 cases, 0 differ** (3.4 M at() calls a side), every at() vector, boot slot, freeSlot, engine call log and every zone's state after every op compared. Mutants 1-7 caught (989 / 1 884 / 188 / 99 / 326 / 400 / 276 differ). |

None of the three is on ZL11's returned list, so ZL12's real-call records do not apply. None touches the picture or gameplay. No kill
switch.

gacount (tools/nb43kit/gacount.py), mg8 -> perf4b: chara_links.cpp 128 -> 128, decomp_prefetch.cpp 14 -> 14, wind.cpp 0 -> 0. No
accessor was replaced by raw memory, and nothing was renamed.

## 3. The A/B (tools/perf4kit/ab.sh, abfn.py, gamerank.sh)

- ABBA per route: mg8a, perf4b, perf4b, mg8a. Each run is 120 s at 240 MHz with sound on, in tree vita3k-celosia-perf4 (shader cache
  seeded).
- Window: the sampler from 75 s to 115 s.
- Thread: the game thread, named explicitly (gamerank.sh: of the 3 heaviest threads, the one whose rank lists nb::tick). In
  ab_ride7_perf4b_2 the busiest thread was the render thread, so profcmp's --busiest ranked the wrong one.
- Host load (1-minute, max a run): shrine 5.5 / 6.0 / 6.1 / 5.3; ride7 5.9 / 4.5 / 4.4 / 4.1; boss 5.2 / 3.5 / 3.6 / 3.3. All are
  under the 12 rule, so no run was skipped.

| k weight a game frame | shrine mg8a (1, 4) | shrine perf4b (2, 3) | ride7 mg8a | ride7 perf4b | boss mg8a | boss perf4b |
|---|---|---|---|---|---|---|
| chara_links::scan | 85.2, 90.8 | **48.8, 54.1** | 62.1, 27.9 | 66.1, 73.5 | 13.7, 15.6 | **9.7, 12.7** |
| decomp_prefetch (note, objectLines*, ahead*) | 129.1, 138.7 | **104.1, 118.7** | 147.0, 147.5 | **117.6, 128.9** | 122.2, 121.7 | **108.6, 109.7** |
| wind::at | 47.2, 51.5 | **22.9, 26.1** | 47.7, 51.7 | **27.1, 28.3** | 30.1, 31.1 | **17.7, 17.2** |
| whole game thread | 6 553, 7 148 | 5 883, 6 523 | 5 547, 5 946 | 5 653, 6 024 | 9 117, 9 151 | 8 833, 9 063 |

Before -> after, in ms (Vita3K estimates, mean of each pair):

| | shrine | ride7 | boss |
|---|---|---|---|
| chara_links::scan | 0.38 -> 0.22 | 0.19 -> 0.30 (see below) | 0.063 -> 0.048 |
| decomp_prefetch | 0.57 -> 0.48 | 0.63 -> 0.53 | 0.52 -> 0.47 |
| wind::at | 0.21 -> 0.11 | 0.21 -> 0.12 | 0.13 -> 0.075 |
| **sum of the three** | **-0.36 ms (-84 k)** | -0.09 ms with scan / -0.20 ms without | **-0.13 ms (-29 k)** |

- decomp_prefetch and wind::at drop in every run of every route, with no overlap between the A and B values.
- chara_links::scan drops by 42% at the shrine (an idle scene, the same work each run) and by 23% at the boss. On ride7 the A side alone
  ranges 27.9 to 62.1 (the scene on the plain is not the same from run to run), so ride7 cannot judge it. The new scan does at most the
  old one's resolves for the same list, so it is **kept**.
- The whole-thread totals are noisier than these sums (the shrine's two mg8a runs are 600 k apart). The function sums are the measure,
  as in PERF3.
- **Nothing was reverted**: all three changes lowered their own weight where the scene allows a judgment.

The logs are the same on both sides: 0 x1dead, 0 `[y3] the old body`, 0 `guest jumps out`, and no hang reports (only the watchdog's
start banner).

Screenshots (looked at):
- runs/ab_shrine_perf4b_3/t0120.png: the altar, Wander and Mono, the light through the arch.
- runs/ab_ride7_perf4b_2/t0090.png: Wander running on the plain, the ruins behind.
- runs/ab_boss_perf4b_2/t0090.png: Wander on Valus's fur, the health bar full.
- The mg8a shots (runs/ab_*_mg8a_*) show the same scenes.

## 4. Gates (build perf4b, HEAD 7f7b06ee)

- 0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 876).
- PS2X_VITA_RELA OFF, DIAGCOUNT OFF, PGO profile in, room 0x1e000.
- **Art 13 / 13** (art_local from wbfix, 68c1f964).
- nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check 0 of 238 reached.
- returned_check.py **281 OK**, 0 BAD.
- vita_hot_order.ld: ldmap44 against perf4b.elf, **0 stale** (1 704 lines). The first build had 1 stale entry (note inlined), which
  7f7b06ee fixed.
- Grand total **324 855** (= mg8).

md5 (perf4-kit/md5.txt):
- perf4b.vpk e30e48cc5ce6a336ba889ed7833be7b4
- perf4b.elf 885b131baa7742bcc9b3c29c7d8b2e66
- perf4b.eboot 861ee7756c0a3e3554f8faa4641350d8
- mg8a.vpk 3da48194359d88ed5ce10c438cb39562

## 5. Next for speed (from the table)

1. **The nb slot wrappers** (GetLayoutClass + where + tick + GetCharacterClass, ~222 k = ~0.95 ms a frame). Cut the call count: the
   display walk and the collision callers ask for the layout / character class of the same objects many times a frame.
2. **Boss collision**: skinnedTriangles + triangleIn + segObject = ~450 k at the boss (~1.9 ms). Per-PC, triangleIn's top block reads
   +0x13c of an instance for every triangle.
3. **segPartSurfaces** (~250 k at the shrine and the boss): PERF3's note, fewer blocks reached per segment.
4. **motion_core::keys&lt;true&gt; / &lt;false&gt;** (~127 k together): curve_core's key decode, inlined.
5. A ride7 route that mounts Agro within the 120 s cap, so the plain can be measured riding.
