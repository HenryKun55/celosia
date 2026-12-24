# Round PERF2 (2026-12-18): PERF1's next list, made faster with the same results

Branch perf2 from perf1 (fba9ad8d). Kit build/agent-scratch/perf2-kit (main checkout; scripts in tools/perf2kit). Not pushed, nothing
installed on the Vita. Every number here is a **Vita3K (240 MHz, 3 cores, sound on) or Mac host estimate, not console**.

## 1. The changes

| # | change | file | proof (Mac host) | host bench |
|---|---|---|---|---|
| 1 | **execPointListSort's plain path** (pointsort_core.h `plainAreas` + `plainSort`). A plan is read up front: the walker's set word, the area set, the area records' ids, the point-count words, the point blocks and the position. When the output list and the frame's per-point stores reach none of these, and everything is in main RAM, each area's getPointDataByAreaIdx search runs once (its answer is the same for every point). The distances then run four points at a time with the same lane-wise VU0 operations (ps2VuSub / ps2VuMul / ps2VuAddK / ps2VuMulK, so the same clamps and bit-equal lanes), with no guest frame per point. Kept entries are one 8-byte store each, and the selection sort runs in place. The registers and the frame are left as the last point and the last swap leave them. Anything else goes through the old exact walk. | game/overrides/pointsort_core.h | tools/nb22_sortcheck.py: 20 000 cases, 0 differ; 87% of cases on the plain path (the rest are hostile layouts, declined to the exact walk); mutants 10-17 (8) all caught | 2.2x (3.79 -> 1.70 us for a 300-point call; perf2-kit/proof/pointsort.txt) |
| 2 | **SoundMixer::envelopeAt incremental**: each lagging voice keeps its projection (the copy, the frame it reached, the block headers it read). The next status reply plays on from there, provided the voice's projected fields and those headers are unchanged; otherwise it starts over from `rendered` as before. The work is out of line in `projectEnvelope`. | PS2Recomp/ps2xIOP/src/native/sound_mixer.cpp, .h | tools/perf2_env_check.py: 20 000 cases, 0 differ (2.68 M replies, audio compared bit for bit); mutants 1 2 4 5 6 7 caught (3 is equivalent in practice) | lag 1.5-1.65x, muted 3.7-4.2x; no-lag replies 5-15 ns slower (~0.2 ns a voice) |
| 3 | **memcpy up to 4 KB in NEON** (was 512 bytes): 64 bytes a step with a prefetch. Copies of 0.5-4 KB (t2b::skin's bone blocks, palettes) no longer call sceClibMemcpy. | PS2Recomp/ps2xRuntime/src/lib/ps2_vita_runtime.cpp | tools/perf2_memcpy_check.py: 20 000 cases, 0 differ (lengths 0..9000, the 4096 border, offsets 0..63, guard bytes); mutants 1 3 4 5 6 7 caught (2 is equivalent) | Mac: 19.6 vs the host memcpy's 21.6 ns for a 2.3 KB copy. The gain that counts is the removed sceClibMemcpy call (an HLE trap in Vita3K, a cross-module call on the console). |
| 4 | **cw1 segLeaf block loop** (inline in segPartSurfaces): the passing, non-empty lanes become four bits with one NEON -> core move, and a block with none skips the lane loop. | game/overrides/cw1_coll.cpp | tools/perf2_cw_check.py: 20 000 cases, 0 differ; 6 mutants caught | segLeaf 1.28-1.48x |

All four give exact results (the same bytes, bits and registers), so the picture and gameplay cannot change. No kill switch.

Tried and dropped, because they did not win on the host bench:
- **cw1::leaf:** a vpadd lane mask (1.00-1.07x).
- **t2b::pose:** a NEON publish (0.91-0.98x).
- **t2b's lookups:** keys in contiguous arrays. 1.1x warm, but 0.73-0.98x with a cold cache.

Looked at and left as they are:
- **t2::pose and t3::clip:** already plain float / NEON.
- **motion_core::keys:** exact register emulation; a rewrite is larger than this round.
- **memset:** the sampler's caller names are stale lrs (as PERF1 found for sceClibMemcpy), so who clears what each frame needs a per-caller counter on the Vita.

## 2. Gates

- Build perf2a (HEAD 053552f1; LiveArea art from art_local, md5 68c1f964...):
  - **0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 842)**
  - room 0x1e000, PS2X_VITA_RELA OFF, PGO profile in
- **Art 13 / 13** byte-equal to install-gp1.
- nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check 0 of 238 reached.
- Grand total **268 822**, unchanged from perf1 / mg4. pointsort_core.h has the same marker count as before: kAreaSets is named, and the plain path takes the RAM base once.

## 3. The Vita3K A/B (tools/perf2kit/ab.sh, profcmp.sh, abweight.py)

- Setup: tree ../vita3k-celosia-perf2 (shader cache seeded), runs back to back, ABBA (mg4a, perf2a, perf2a, mg4a).
- Each run: **120 s** (the cap), Load Game at the shrine, 240 MHz, **sound on** (volume 0), console settings, SOTC_FRAME_LOG_ALL=1.
- Measurement: the Vita3K sampler snapped at 75 s and 115 s; the game thread's weight per frame was taken over that 40 s window.
- Host load stayed low the whole time (1-min average every 10 s, mean / max): mg4a #1 7.2 / 9.2, perf2a #1 9.9 / 10.7, perf2a #2 7.6 / 9.3, mg4a #2 10.8 / 12.0.
- mg4a has neither PERF1 nor PERF2; perf2a has both.
- ms are estimates (Vita3K): ~233 k weight is 1 ms here (whole frame weight / wall ms of each run).

| k weight a game frame | mg4a #1 | mg4a #2 | perf2a #1 | perf2a #2 | change | ms (Vita3K est.) |
|---|---|---|---|---|---|---|
| pointsort_core::sort | 157.8 | 155.9 | 87.9 | 88.7 | -69 | **0.67 -> 0.38 (-0.29)** |
| sound envelope (envelopeAt + projectEnvelope + tickEnvelopeStep + envelopeCycles) | 92.3 | 105.9 | 57.2 | 56.7 | -42 | **0.43 -> 0.24 (-0.18)** |
| copies: sceClibMemcpy + memcpy | 273.8 | 268.5 | 166.5 | 169.3 | -103 | **1.16 -> 0.72 (-0.44)** |
| (sceClibMemcpy alone) | 185.3 | 182.0 | 22.2 | 22.5 | -161 | |
| (memcpy alone, now doing those copies) | 88.5 | 86.5 | 144.3 | 146.8 | +58 | |
| segPartSurfaces (segLeaf inlined) | 342.4 | 334.9 | 328.7 | 328.5 | -10 | 1.45 -> 1.41 (-0.04, within noise) |
| memcmp (PERF1's) | 148.7 | 129.8 | 44.3 | 45.1 | -95 | -0.41 |
| sceClibMemmove (PERF1's copy out) | 52.6 | 52.2 | 16.4 | 16.7 | -36 | -0.15 |
| memset (not changed) | 108.3 | 102.9 | 105.0 | 108.3 | 0 | |
| **whole frame** | 7 625 | 7 458 | 7 145 | 7 267 | **-335 (-4.4%)** | **~-1.4 ms** (PERF2's own ~-0.95) |
| wall ms a frame (40 s / frames) | 32.2 | 31.8 | 31.2 | 31.4 | -0.7 | |

- This time the whole frame shows it: both perf2a runs are below both mg4a runs, at low host load.
- The game thread at the shrine averages ~31.3 ms in Vita3K, under 30 fps's 33.3 ms on average (peaks not measured here). It is not a console number.
- In every run: Unhandled 0, x1dead 0, `[y3] the old body` 0, `guest jumps out` 0, HANG 0.

Screenshots (looked at): the kit's runs/ab_mg4a_1/t0120.png and runs/ab_perf2a_1/t0120.png. Both show the shrine at the Load Game spot, Wander standing in front of the altar with Mono lying on it and the light through the arch. The picture is the same (the idle camera is a few pixels apart, as in PERF1). Vita3K's title bar shows 33 FPS (31 ms) for mg4a and 32 FPS (32 ms) for perf2a.

md5: perf2a.vpk fc7ec90d3a9f344d68c4b4b02015522a, perf2a.elf ed93d7292c4a19e343761b860104335d, perf2a.eboot 57790bf4b408b7e2791fbdc5508e68ad
(mg4a.vpk 3bdafc7f0defb1a6520e7001c97b45a5).

## 4. Next for speed

1. **Console A/B of perf2a vs mg4a.** The copy change (3) saves a trap per copy in Vita3K, but only a call on the console. Count only what the console shows.
2. **The cw1 segment path as a whole** (segPartSurfaces 4.5%, the biggest single entry): the leaf micro-change did little in Vita3K. What is left is the structure, i.e. fewer blocks reached (a tighter broad phase per segment, reusing the previous frame's candidate list).
3. **memset (1.4%)**: a per-caller counter on the Vita, to find which clears are redundant.
4. **memcpy now 2%**: the biggest copies' callers (t2b::layoutT2, meshDispQueue) can copy less, or copy into place once.
5. **gb9m::clipPolygon**: inline the per-vertex call to manager_sub_0108F858 (a 3-qword copy, already native in nb_native_11.cpp). That drops a callGuest, a context flush and 8 VU0 reloads per vertex.
6. t2::pose / t2b::pose / motion_core::keys: exact register emulation in keys; a plain rewrite is a round of its own.
