# Round HC1: the game thread in the Hydrus fight (2026-12-27)

Branch from main 533be797. Switch `SOTC_HC1` (default 7, on; 0: as before). Kit `build/agent-scratch/hc1-kit`, scripts in `tools/hc1kit`.
**Every time below is Vita3K's (240 MHz) unless it says console. Nothing of this round ran on a console.**

## 0. Failed, open, not checked: first

- **Most of the excess stays.** The fight costs the game thread about 20 ms more than a calm scene in Vita3K; these cuts take about 4. The rest is
  spread over the draw side, the scripts and the animation, with no other single thing found worth 1 ms (section 1).
- **The gain needs Wander in the water**: it is his cloth asking for the lake's floor. On the colossus' back, dry, only the small cuts work. How much
  of a console fight is spent each way was not measured.
- **The console's own profile of the fight does not exist**: that the console's extra time is made of the same things as Vita3K's is an assumption.
  On the console every thread is about 20 % slower in the fight, which may be memory shared with the GPU; no cut here acts on that.
- When the GPU is the limit (24-52 ms in the fight), a shorter game thread does not shorten the frame.
- The floor answer does not fill the game's lazy caches (world vertices, planes, spheres) as the old walk did; they are made when asked for. The
  check compares each answer (hit or not, the attribute the caller reads), not the whole of memory after it.
- The first check run (c1) counted 240 leaves different of 346 745. The compared old call had made cache entries, which leaves a count in v0, so it
  is now repeated when that happens; the next run has 0. That the 240 were all this was concluded from that, not traced one by one.
- One fight route only (swimming near the colossus, hit by its electricity). No climb on Hydrus, no kill, no other lake, no Agro in water.
- The total of the profile runs (section 1) does not show the gain: the scenes of two fights differ. The A/B inside one run does.

## 1. The excess (one profile run a build; thousand instructions a frame of the game thread, 240 = 1 ms)

Before = the console's build (run p2, calm frames 1737-2085, fight 5366-6409); after = this round (p4, 1730-2124, 5485-6203).

| group | calm | fight | more, before | in ms | more, after |
|---|---|---|---|---|---|
| draw side | 1101 | 2541 | +1440 | 6.0 | +1740 |
| **collision** | 533 | 1762 | **+1229** | **5.1** | **+716** |
| scripts, objects | 544 | 1356 | +812 | 3.4 | +913 |
| animation, pose, cloth, IK | 478 | 930 | +452 | 1.9 | +523 |
| other | 281 | 608 | +327 | 1.4 | +400 |
| particles, 2D | 32 | 269 | +237 | 1.0 | +276 |
| libraries | 210 | 391 | +182 | 0.8 | +244 |
| sound (the test's own, no sound out) | 8 | 96 | +88 | 0.4 | +121 |
| all | 3186 | 7953 | +4767 | 19.9 | +4934 |

By function the draw side and the scripts are flat: the largest are clipPolygon (0.6 ms, 8 calls), the grip ring of the HUD (0.3), a cloth (0.3).

**By caller, the collision's excess is one thing**: Wander's cloth in water. `nico_individualClothOverSurfDetectFunc` asks for the water over every
cloth vertex, 46 a frame (0x01117EA0). For each of about 30 under a water triangle, the game casts a segment 1000 units down to the lake's floor
only to see that the floor's attribute is the water's. The points differ, so an exact repeat cache would hit 4-7 %.
cb1's 2.8 ms on the console was the walking player's collision; it did not cover this.

With the camera under water, the waving grid of the picture costs about 3 ms a frame more (register writes one at a time).

## 2. What was made

| bit | what | how |
|---|---|---|
| 1 | the collision leaf | cylinder, ends and plane rejections of a leaf's surfaces in one NEON loop (`leafScanPlanes`, decomp_collision.cpp) |
| 2 | the waving grid under water | host code and one packet write instead of the lifted loop (`hc1::grid`) |
| 4 | the floor under a point of water | a host grid of the object's upward triangles (hc1_floor.inc) |

The floor's answer is given only when it cannot depend on which triangle the old walk stops at: every triangle possible within 0.05 has the same
attribute and one is certainly hit, or none is possible. Anything else (edges, steep faces, two attributes, a moved object) goes to the old walk. The
index is made over some frames, compared with the game's data at every call, and dropped when the object changes. In the lake: 302 surfaces, 246 up.

This changes the old collision path's files (decomp_collision.cpp, z1_oneobj.inc, probes in z1_coll.cpp and coll_water.cpp), not cw1's.

## 3. Proof

| check | run | result |
|---|---|---|
| floor, new against old | c2, one fight | 84 404 answered, **0 differ**; 8 928 of 93 332 left to the old walk |
| leaf, new against old (result, record, registers) | c2 | 286 064 (97 700 hits), **0 differ** |
| grid, every register write | c2 | 640, **0 differ** (c1: 766, 0) |
| fight runs | c2, a1, p4 | booted, no unhandled call, to frames 5613, 7998, 6378 |
| build gates | h2 | errors 0, overlap 0, sp-based NEON 0, RELA off |
| grab test | g1 | fresh R1 grab held 6 of 6, no unhandled call |

Screenshots looked at (c2, a1: demos above and under water, swimming, the electricity): nothing wrong seen. They were not compared with the old
build's pixel by pixel.

## 4. Time (run a1: on in every second frame, 1 run, host load 14-16)

| frames | scene | on minus off | 95 % |
|---|---|---|---|
| 1700-2300 | calm | +0.05 ms | -0.43 .. +0.46 |
| 2400-4100 | the arrival and demos | -2.35 | -2.44 .. -2.26 |
| **4200-7990** | **the fight** | **-4.30** (median 34.5 -> 30.8) | -4.62 .. -3.99 |

**Console, estimate: 3 to 6 ms less** of the 44-52 while Wander swims. Low end: the console's extra (12-18 ms) against Vita3K's 19.9 gives 0.6-0.9 of
the emulator's gain (2.6-3.9). High end: its fight frame against Vita3K's (44-52 to 34.5) gives 1.3-1.5 (5.5-6.5).

## 5. Tools

`SOTC_HC1_CHECK=1`: both ways at each call (`[hc1chk]`, `[hc1f]`). `SOTC_HC1_AB=1` with `tools/hc1kit/ab.py`. `SOTC_HC1_PROBE=1`: the collision queries by
caller (`[hc1p]`). `fight.sh <build> <run> <secs> [KEY=VALUE]`: the fight route. `cmp.py`: calm against fight by function.
