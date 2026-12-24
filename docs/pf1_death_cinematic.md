# Round PF1 (2026-12-10): a colossus' death at speed: the fight's end, the collapse, the black tendrils, the white-out, the shrine

Branch pf1 from m10 96b5e096 (m10's package; `PS2X_VITA_RELA=OFF`). Kit: `build/agent-scratch/pf1` of this worktree (M10's scripts
with every path and tree name this round's; new: `boss.sh` (the boss route on one tree, the console's settings.cfg, load-gated),
`pair.sh` (two builds side by side), `solo.sh` (timing runs alone on the machine's Vita3K slots), `stop.sh` (ends one of this round's
runs by PID), `valp.sh` (the standard set), `package.sh`, `tools/phase.py` / `tools/series.py` (the per-frame lines by phase),
`in_boss8.txt` / `tp_boss8.txt` (NB10's route with the kill aids at frame 7 600 instead of 11 600), `in_boss8s.txt` (the same and,
from frame 11 000, "No" at the save prompt and "Yes" to going on without saving: the shrine), `env-medir-boss*.txt`). Vita3K trees
`../vita3k-celosia-pf1`, `-pf1b` ... `-pf1f` (copies of ../vita3k-celosia, game volume 0, audio-volume 0), 240 MHz, 3 cores.
Words: **measured** (a number from a run), **tested** (a check passed), **estimate** (not measured).

## 0. Problems first

- **Not 30 fps, and on the console not measured.** Measured in Vita3K (section 6, the same run split by frame parity): the tendrils'
  climax 75.6 -> 57.8 ms a frame, the white-out 49.8 -> 25.2 ms (now 12% of its frames over 33.3 ms, was 95%); the fight (~56 ms), the
  collapse (~44) and the tendrils (~38) are unchanged in the period. On the console (estimate, factor 1.2-1.6) the fight is ~67-90 ms and
  the climax ~69-92: far from 30 fps. The fight's largest single cost, the camera's segment test against the colossus' body (12-25 ms a
  frame in Vita3K), went down only ~5%; the structural fix changes what m10's small triangle cache happens to keep and needs a decision
  (section 9).
- **One change was tried and taken out**: a per-part store of the colossus' skinned triangles (proven exact on 264 000 segments) was
  slower in the in-run A/B (section 5).
- **A deviation from m10, rare**: the posed-vertex cache keeps a vertex for its instance generation; in one moment of one run the bones
  moved within a generation (161 of 19 million vertex reads differed from a fresh blend; section 4). CW1 already keeps whole triangles by
  the same rule.
- **Per-run timings are noise here**: the same m10 gives a fight of 47-69 ms and a climax of 74-109 ms across runs (host load 4-56 from
  other rounds' Vita3K and builds, and where the camera looks). Hence the in-run A/B (`SOTC_PF1_AB`, section 5). The solo runs meant for
  the final before / after (`solo_s1..s4`) did not reach the tendrils (route, below) and were stopped when FX1 needed the slots
  (coordinator, 00:10); the final measurements ran with at most 2 Vita3K.
- **The boss route kills Valus in about half the runs**, and in three runs (solo_s1_m10n, solo_s3_m10n, b2_m10n_prof2) Valus collapsed
  and the tendrils never started; most likely a later `ptrack` drop put Wander back on the dead body (solo_s1: also the first
  `in_boss8s` presses at frame 9 500, during the collapse). tp_boss9 (no drops after the 8 200 block) and in_boss8s' presses from frame
  11 000 made after1_pf1l go through the whole sequence to the shrine; one run is not a rate.
- The heap gate flags ab_p1_b (pf1h, with the store): "arena rising 85.3 -> 95.5 MB in the last third" (the run ended cycling the save
  prompt's dialogs); alloc fails 0, peak 96.5 MB as m10's b1 (OK there). The package's runs: see section 8's validation.
- The tendrils' body, frame and ribbon loop in pf1_tendril.cpp are hand copies of generated code (guest frames, slot calls for the draw
  setup); only the ribbon writer is host-shaped. grand_total 558 538 -> 558 559 (+21: those copies).


## 1. The route and the phases

NB10's boss route (mkboss.py: Load Game from the console card's copy Mcd001-m7.ps2, Valus made the active colossus, Wander dropped
onto him, grip, stab, the stick up), with the kill aids (`blife3`: every part's damage at 97% of its life, `bkill`: the next stab
kills, `pstab`: the player's final blow while he grips) from game frame 7 600 instead of 11 600, so a run reaches the death in
~10 minutes on a quiet machine. About half the runs kill Valus (the others: Wander thrown off, or Game Over); a run that did not kill is
stopped and run again. The phases are found in each run from its per-frame lines (`SOTC_FRAME_LOG_ALL=1`: period, render thread,
draws) and its shots:

| phase | what is on screen | how it shows in the lines |
|---|---|---|
| fight | Wander on Valus' fur, the boss bar | ~600-1 100 draws a frame |
| kill + collapse | the last stab, the letterboxed collapse | draws fall to ~650 |
| tendrils | the black ribbons rise from the body and converge on Wander | draws ~1 200 |
| tendrils' climax | the ribbons enter Wander, the body's black mask grows | draws up to ~2 400 (the mask's second pass on every masked surface) |
| white-out | the white burst with streaks | ~630 draws, then the screen fades |
| save prompt | "Would you like to save?" on black | 4-370 draws |
| shrine | Wander lying at the altar, waking, getting up (`in_boss8s` only) | ~450-1 300 draws |

## 2. Before: m10 on the route (measured; Vita3K 240 MHz, 3 cores; the console is slower: section 6)

Per-frame lines (`SOTC_FRAME_LOG_ALL=1`), ms a frame: the period (what the player sees), its 90th / 99th percentile and the worst, the
frames over 33.3 ms (30 fps), the render thread. Two m10 runs that killed Valus (`b1_m10n_fl`: host load 23-38, other rounds' Vita3K and
builds beside it; `b4_m10n_v3kprof`: load 16-38, Vita3K's sampling profiler on) and the fight of a run alone on the Vita3K slots
(`solo_s1_m10n`: load 4-7; its kill came after the save-prompt presses of the first `in_boss8s` and the tendrils never started, see 0):

| phase | b1 period mean / p90 / p99 / max | b1 > 33.3 ms | b4 period mean / p90 / max | b4 > 33.3 ms | render (b1 / b4) | draws |
|---|---|---:|---|---:|---|---:|
| fight | 69.4 / 113.8 / 182.2 / 256.3 | 100% | 48.4 / 55.6 / 126.6 | 98% | 22.3 / 19.0 | 860-1 000 |
| (fight, solo_s1, load 4-7) | **47.1 / 54.8 / 66.0 / 135.3** | **100%** | | | 16.4 | 642 |
| kill + collapse | 70.1 / 107.4 / 186.7 / 235.7 | 100% | 34.9 / 38.4 / 97.5 | 48% | 24.7 / 19.7 | 900-1 100 |
| tendrils | 77.9 / 121.6 / 170.6 / 206.2 | 100% | 73.6 / 85.5 / 97.5 (with the climax) | 90% | 26.2 / 20.1 | 1 185 |
| tendrils' climax | **108.7 / 157.0 / 215.7 / 237.2** | 100% | | | 30.6 | 1 474 (to 2 400) |
| white-out | 43.3 / 83.3 / 138.4 / 145.8 | 52% | 21.7 / 22.3 / 34.9 | 2% | 21.9 / 14.1 | 628 |
| save prompt | 20.4 / 32.7 / 78.1 / 118.5 | 10% | 19.9 / 26.1 / 65.6 | 5% | 2.7 / 7.9 | 104-373 |

The same build gives a fight of 47-69 ms and a climax of 74-109 ms depending on the host's load and where the camera is (how much of
Valus' body its line of sight crosses): per-run numbers compare only at the same load. Section 5 measures the round's changes inside one
run instead.

### 2.1 What dominates

**Subsystem brackets** (`SOTC_SUBSYS_PROF=2`, `b2_m10n_prof1`, 60-frame windows, self ms a frame; the profiler slows the frame):

| window | wall | collision | characters | display | scripts | tasks | the largest brackets |
|---|---:|---:|---:|---:|---:|---:|---|
| fight (7 400-8 400) | 72.6 | 14.9 | 19.1 | 16.2 | 4.9 | 10.6 | ClipCollisionDirectCallBack (the camera's segment test) 11.0 x20.7 |
| tendrils (8 580-8 800) | 67.9 | 7.4 | 20.2 | 17.6 | 6.8 | 7.1 | DispDispObjGroupModel 4.7, ExecCharaGeometry 4.3, getCollisionDB 4.1 |
| **climax (8 800-8 980)** | **116.7** | 9.4 | 15.8 | 26.3 | **43.2** | 10.0 | **scriptPass self 39.9** (the tendrils' script objects run inside the pass, no bracket of their own), glEnd 6.4 x1.8 (the mask's fan), the segment test 6.7 |

**Vita3K's sampling profiler** (`b4` / `b7`, `VITA3K_PROFILE` with snapshots every 2 s, the game thread; shares of its time):

| window | share | what |
|---|---:|---|
| fight (b7, 240-270 s) | **29.2%** | the camera's segment test against Valus' skinned body (cw1::make 8.8, triangleOf 7.4, segment 5.8, segTry 4.1 ...): ~17-28 segments a frame, ~10 000 skinned triangles tried a frame, 1 000-1 700 made again a frame in a 1 024-way cache (counted by `SOTC_CW1_LOG`, section 3.3) |
| | 7.2% | the slot-call machinery (a native calling through the function table: where(), currentContext(), eeScheduler()) |
| **climax (b7, 280-288 s)** | **24.9%** | **the tendrils' ribbon writer** 0x13828a8 (9.1% self) and its GetMeshClass calls through the table (16%: nine slot calls a point for a one-byte lookup) |
| | 14.2% | the slot-call machinery (mostly those GetMeshClass calls) |
| | 10.3% | the segment test |
| | 6.9% | **the boss mask's fan** (rasteriseBossFan: the death's black mask, a 256 x 256 disc tested pixel by pixel, made again every frame while it grows) |
| | 4.1% / 2.8% | the tendrils' step 0x1383180 / texSearchCore (each ribbon looks its texture up by name) |

The render thread in the climax (b7, thread 181): vitaGL's fixed-function glDrawArrays copying vertices (sceClibMemcpy 22.5%),
sceGxmDraw 18.6%, the renderer's own pass 11.7%. In Vita3K it stays below the game thread (20-45 ms against 74-120).


## 3. What was made host code (commits bf51dfbe, 150433ca, 4e74eeba)

### 3.1 The tendrils (game/overrides/pf1_tendril.cpp, new)

After a kill, CreateDeathTentacle (0x1384c60) starts one script object per tendril; each runs the sub-thread body 0x1384f58 once a
frame: the tendril's points move (0x1381e38, 0x1383180, 0x1383e28), then 0x1382fc8 writes each of its ribbons into a meshDisp grid
(0x13828a8) and draws it on layer 18 (the hooks' meshDisp path, round 27's camera-space matrix). The ribbon writer, as NB generated it,
called GetMeshClass (0x109aa48: "+0x20 when the byte at +8 is '#'") through the function table nine times a point (a slot call each:
the running thread's context looked up, sp / ra saved, callGuest, the results read back), copied the camera matrix into a guest frame
with another slot call, and kept every intermediate in that frame.

- **0x13828a8 is host C++** (`nb::pf1t::ribbon`): the mesh class and its current buffer found once a ribbon, the points read once, the
  camera matrix read where the camera keeps it (+0x1a0 of its context), locals instead of the guest frame; the vertices written with the
  same VU0 / FPU operations as the generated code (nb_rt.h's vuadd / vumul / vusub / vursqrt / fin and the thread's own float rounding),
  so the grid's bytes, v0 / v1's upper halves, VU0's vf7.w / vf8.w / vf10.yzw and what the last iosCopyMatrix leaves are the generated
  writer's, bit for bit (section 4). What is still a guest call: iosgluGetCameraContext (one a ribbon) and the iosCopyMatrix of the
  grid's own matrix (its register outputs are read by the caller).
- 0x1384f58 (the body), 0x1383f80 (a tendril's frame) and 0x1382fc8 (the ribbon loop and the ribbons' draws) are **hand copies of the
  generated natives** (the same calls in the same order, the EE clock charged the same) that call the host writer; they replace the body in
  the function table (`pf1tendril::install`, after the natives are in: `[n3] 1012 direct call targets, 0 held by another function` as on
  m10). Still PS2-shaped in them, said plainly: their guest frames, the slot calls of the draw setup (iosDlPushLayer, texSearchMopByName,
  gsReg, meshDisp ...) and the points / alphas in guest RAM. Their next step is the draw: one host draw per tendril from host-side points,
  without the guest display-list calls (not done: section 9).
- Switches: `SOTC_PF1_TENDRIL=0` leaves the generated body in the table (m10's code); `SOTC_PF1_TENDCHECK=1` writes each ribbon with the
  generated writer first, then with the host one, and compares (section 4).

### 3.2 The boss mask's fan (sotc_native.cpp rasteriseBossFan)

bossDeathEffectBegin draws a 16-segment fan (the growing black disc that masks the dead colossus' surfaces); since round 27 the hook
rasterises its GIF packet into a 256 x 256 texture on the CPU, every frame the packet changes (every frame while the disc grows: the
collapse and the tendrils). Each triangle tested every pixel of its bounding box against its three edges. Now each edge's test (the
same expression per pixel) is found to be a run from one end of the row (every float operation in it is monotone in x), so each row's
pixels are found by bisection (8 tests an edge instead of the box's width) and filled. The same pixels: a host unit test of the old and
the new loop on 20 000 fans and random triangles (1/16-pixel coordinates as XYZ2's, horizontal edges for the tie rule): 240 000 triangles,
0 pictures differ. In the A/B (section 5) this was the largest single cost of the climax.

### 3.3 The camera's segment test against a colossus (cw1_coll.cpp)

`SOTC_CW1_LOG` now counts the segment test (`[cw1] frame F: seg us (calls) objects parts leaves skinned parts checked (near flagged
known) tested made hits`). On Valus (b5_pf1d_cw1, m10's logic): 17-27 calls a frame, 6 000-12 000 skinned triangles checked a frame,
84% of them inside their pose sphere ("near": the sphere over the triangle's poses with a unit and 10% to spare leaves few of a body's
triangles out when the camera looks along it), 9% made earlier in the frame ("known"), 1 000-1 700 made again a frame (the 1 024-way
triangle cache cannot hold a colossus' parts), 4-15 hits.

- **Kept**: the skinned vertices posed this frame are cached by (instance generation, bone, vertex) (4 096 slots, 96 KB): a vertex is
  shared by ~6 triangles and every re-made triangle re-blended its three; the segment's terms of nearSegment made once per part (and
  again when a hit shortens the segment) instead of per triangle; the triangle's radius computed with the triangle; the instance looked up
  once per part in the skinned loop (as it was, if a judge ran a query of its own in between). The same triangles are tried in the same
  order; the hoisted arithmetic is the same.
- **Tried and taken out**: a per-part store of the skinned triangles for the generation (no re-making in the small cache, the cache still
  given the same triangles in the same order): `SOTC_PF1_SEGCHECK` proved it exact (section 4), but the in-run A/B gave it no gain on
  Valus and a loss elsewhere (section 5), so it is not in the package.


## 4. Exactness checks (tested)

| check | run | result |
|---|---|---|
| `SOTC_PF1_TENDCHECK=1`: every ribbon written by the generated writer, then by the host one; the grid's bytes (0xb0 + 2 rows), v0 / v1's upper halves and VU0's five words compared | b10_pf1i_check (pf1i = bf51dfbe), Valus killed, the tendrils to the white-out | **4 000 ribbons, 0 differ** |
| `SOTC_PF1_SEGCHECK=1` (pf1i: the store then round CT1's loop on the same segment: hit, surface, point, u / v) | b9_pf1f_check (fight, Game Over), b10_pf1i_check (fight, kill, tendrils) | **126 000 and 138 000 segments, 0 differ** (the hoisted terms and the instance looked up once are in both sides) |
| the posed-vertex cache (`SOTC_PF1_SEGCHECK=1`: a vertex taken from the cache made again and compared) | b10_pf1i_check | 18 999 839 the same, **161 differ**: all in 4 instance generations of one moment (gens 144574-144577, blend vertices and bone 0xc): the bones moved within a generation (no flush, the same frame). CW1's rule already keeps a made triangle for its generation (as the game keeps a boundary until the work's flush); m10's small cache had often dropped the triangle and re-made it with the newer pose. A deviation from m10 at 8.5e-6 of the vertices taken, at one moment of the run; no picture difference seen |
| the mask fan: old and new triangle loops on the same input | host unit test (scratch fan.cpp) | 240 000 triangles in 20 000 pictures, 0 differ |


## 5. The A/B inside one run (measured): SOTC_PF1_AB=1

Per-run numbers move with the host's load and the route's luck (section 2). So the package has a measuring switch (pf1_ab.h, off by
default): on even game frames the round's code runs, on odd frames the code it replaced (m10's), both giving the same results
(section 4), and each part's microseconds are summed by side: `[pf1ab] frames A-B: segment test new N us/f old M us/f; tendrils ...;
mask fan ...` every 240 frames (us a frame of each side: the two halves of the window see the same situations).

**ab1_pf1j** (pf1j = 150433ca: the store still in; Vita3K 240 MHz, host load 25-56), the windows of the death:

| frames | what | segment test new / old | **tendrils new / old** | **mask fan new / old** |
|---|---|---|---|---|
| 7 625-7 865 | fight, the last stab | 13 616 / 12 650 | - | - |
| 7 865-8 105 | collapse, the tendrils rise | 7 112 / 4 743 | **508 / 2 992** | 202 / 448 |
| 8 105-8 345 | **the climax** | 24 639 / 13 531 | **883 / 5 588** | **2 454 / 36 410** |
| 5 945-7 385 (6 windows) | fight on Valus | 10 429-41 830 / 10 065-36 799 (new slower in 6 of 6) | - | - |
| 3 065-5 705 (11 windows) | before the fight | 1 240-3 843 / 962-2 953 (new slower in 10 of 11) | - | - |

- **The tendrils' writer: 5.9-6.3x** (-2.5 ms and -4.7 ms a frame in Vita3K).
- **The mask fan: 2.2x while small, 14.8x at the climax** (-34 ms a frame in Vita3K: the disc covers most of the 256 x 256 texture
  there, and every pixel of each slice's box was tested; this was the climax's largest single cost, hidden in the old profile under the
  glEnd hook).
- The per-part store: slower everywhere (an unordered_map lookup a part a segment, a copy a triangle; the triangles it saved were not the
  cost): taken out (4e74eeba).

**ab2_pf1l** (pf1l = 4e74eeba, the package's code: no store; the A/B's m10 side makes every posed vertex again; host load 6-27):

| frames | what | segment test new / old | **tendrils new / old** | **mask fan new / old** |
|---|---|---|---|---|
| 5 699-12 179 (27 windows) | fight on Valus | mostly 12 000-25 000 / 13 000-28 500 (one window 88 563 / 86 975: a host stall; median of the ratios 0.95, 0.79-1.02; new lower in 21 of 27) | - | - |
| 12 419-12 659 | collapse, the tendrils rise | 3 846 / 4 056 | **302 / 1 923** | 146 / 140 |
| 12 659-12 899 | the climax | 1 981 / 2 122 | **589 / 4 330** | **2 636 / 18 139** |
| 12 899-13 139 | the white-out | 416 / 410 | - | **3 320 / 32 510** |

- The tendrils' writer: **6.4-7.4x** (-1.6 and -3.7 ms a frame); the fan **6.9-9.8x** at its size (-15.5 and -29 ms a frame).
- The posed-vertex cache and the hoisted terms: **~5% off the segment test** (the A/B's old side still has the hoisted terms): the
  segment test against Valus stays **12-25 ms a frame in Vita3K** in the fight (11-17 calls a frame), the largest single cost of the
  fight that is left (section 9).



## 6. Before / after per phase, and the distance to 30 fps

**Measured** (Vita3K 240 MHz, 3 cores): ab2_pf1l's per-frame periods split by frame parity (`tools/parity.py`): even frames ran the
round's code, odd frames m10's (the tendrils' generated writer, the per-pixel fan, every posed vertex made again; the hoisted segment
terms are on both sides), in the same run at the same moments. The death came at host load 7-9 (quiet); the fight's windows include two
host stalls (the 2.3-2.5 s maxima), so its medians are given too (new 56.1, old 57.0).

| phase | **after: period mean / p90 / max (ms)** | before (m10's code) | after - before | > 33.3 ms after | **after - 33.3 (mean)** |
|---|---|---|---:|---:|---:|
| fight (median) | 56.1 (mean 81.0 with the stalls) | 57.0 | -0.9 | 100% | **+22.8** |
| kill + collapse | 44.4 / 53.3 / 120.3 | 44.1 / 54.9 / 68.4 | +0.3 | 100% | **+11.1** |
| tendrils | 37.8 / 40.5 / 49.7 | 38.0 / 41.0 / 48.9 | -0.2 | 99% | **+4.5** |
| **tendrils' climax** | **57.8 / 61.4 / 78.2** | **75.6 / 81.4 / 99.6** | **-17.8** | 100% | **+24.5** |
| **white-out** | **25.2 / 33.7 / 125.7** | **49.8 / 59.0 / 87.1** | **-24.6** | 12% (was 95%) | -8.1 (under) |
| save prompt | 16.7 / 17.5 / 18.0 | 16.7 / 17.5 / 18.7 | 0 | 0% | under |
| shrine (after1_pf1l, beside another Vita3K, host load 33-44) | 25-37 (100-frame means) | not measured on this route | | | about 0 |

The tendrils' frames save the writer's 1.6-3.7 ms in the A/B lines, which the period does not show (a frame's period also carries the
other frame's render and pacing; at ~38 ms the pacing hides it): the large changes are the climax and the white-out, where the mask's
fan was the cost.

Single runs agree in direction but carry the host's noise: after1_pf1l (pf1l alone at first, then beside a booting Vita3K and other
rounds' builds, load 12-43): fight 53.9, collapse 91.2, tendrils 71.1, climax 106.9, white-out 41.9; b4_m10n (load 16-38): fight 48.4,
collapse 34.9, tendrils + climax 73.6, white-out 21.7. Those do not compare with each other; the parity split does.

**On the console** (estimate, not measured): Vita3K at 240 MHz has been optimistic against the console (M10's console log: the game
thread 30-47 ms in play where Vita3K shows 25-36). With a factor of 1.2-1.6: the fight ~67-90 ms (11-15 fps), the collapse ~53-71, the
tendrils ~45-60, the climax ~69-92 (was ~91-121), the white-out ~30-40 (was ~60-80), the prompt at 60 fps, the shrine ~30-55. **Not 30
fps; the fight and the collapse were not changed by this round in a way the period shows.** env-medir-boss.txt measures it (section 8).

What is left above 33.3 ms, by size (Vita3K): the fight's camera segment test against Valus (12-25 ms a frame), the rest of the
fight's game thread (characters 15-19 ms, display 13-17, tasks / scripts 8-12 in the brackets of section 2.1: Valus' and Wander's
geometry, motion, cloth, the display walk), the climax's remaining script and display work and its doubled draws (render thread 30-36
ms in the climax). Section 9.


## 7. Picture (looked at)

- The tendrils' ribbons: exact by construction and by check (section 4: the grid's bytes the renderer reads are the generated writer's).
- The fan: the same pixels (unit test, section 4).
- Shots (sheets/ of the kit): `after1_pf1l_death.png` / `after1_seq.png` (pf1l: the last stab, the letterboxed collapse, the black
  masked body, the ribbons on Wander, the white streaks, "Would you like to save?", "No", the shrine: Wander lying at the altar, the
  shadow figures, Wander standing) against `b1_m10n_fl_seq.png` / `b2_prof1_seq.png` (m10: the same scenes in the same order) and
  `cmp_m10n_top_pf1h_bottom.png`; `ab1_tail.png` (the shrine wake-up). The runs' timing differs (the kill comes at a different frame in
  each run), so the shots are compared phase for phase, not frame for frame: the same black mask, the same ribbons (dark, converging on
  Wander, the same width and fade), the same white burst, the same prompt and shrine.


## 7b. Validation of pf1l (the package's build; Vita3K 240 MHz, 3 cores, muted; I looked at every sheet)

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]` / `[nb3]` lines, 0 Vita3K crash words; tools/heap_gate.py OK on all (alloc fails 0);
fcheck gaps 0 in every flight.txt.

| check | run | frames | arena peak MB | result |
|---|---|---:|---:|---|
| **the boss route to Valus' death, the tendrils, the white-out, the prompt, the shrine** | after1_pf1l (tp_boss9, in_boss8s) | 13 027 | 93.1 | the stab, the collapse, the black mask, the ribbons on Wander, the white streaks, "Would you like to save?", "No", "Yes" to going on without saving, the shrine wake-up (sheets/after1_pf1l_death.png); the same scenes as m10's b1 / b7 |
| the boss route with the A/B (both codes alternating) | ab2_pf1l | 22 938 | 94.0 | the fight, the kill, the tendrils, the white-out, the prompt |
| exactness checks (pf1i: same tendril / vertex code) | b10_pf1i_check | 11 898 | 93.4 | section 4 |
| New Game + skip (news) x2 | new_pf1l_1 / _2 | 15 618 / 14 418 | 86.1 / 86.9 | New Game, the opening skipped, the pause map to the end |
| the opening (newplays) | s_pf1l_newplay | 19 183 | 92.7 | the mask (white / pale green with the rust stripe), the light shaft, the altar, Dormin's lines |
| the title flyover 150 s, console settings; then m10n on the same tree | t_pf1l / t_m10n_pf1l | 7 758 / 8 598 | 80.8 / 81.5 | the cliffs and the eagle, the forest, the rider, the plain at the nearest game frames, the same on both (sheets/title_pf1l_top_m10n_bottom.png); no cut to the logo |
| lake6 420 s | g_pf1l_lake6 | 12 732 | 94.0 | the bow, swimming in the lake |
| ride7 600 s | g_pf1l_ride7 | 16 243 | 98.1 | mounted at 9 616, galloping by the shrine's arches |
| shrine 600 s, PS2X_LOG_PAD=1 | g_pf1l_shrine | 9 348 | 86.0 | Wander and Mono at the altar, the altar camera to the end, 1 010 pad lines |
| **10 Load Game boots** | bl2_pf1l | | 85.6 / 85.8 | **2 of 10 run: both OK** (boot 3 SHORT: the Mac entered sleep during it, pmset log 02:46-03:37); **boots 3-10 not run** |
| **12 area changes** | - | | | **not run** |

Boots 3-10 and the 12 area changes did not run: FX1 had the slots' priority (coordinator, 00:10) and from ~01:45 the Mac kept entering
sleep ("Sleep Service"), so runs froze mid-way; I stopped the lane at 04:45 rather than hold a slot. Not proven for this build: the
boot count and the area changes (pf1l changes no loading code: the tendrils, the mask fan and the segment test only).


## 8. Console package and the console's measurement

`build/agent-scratch/console/install-pf1/` (main checkout; not sent to the Vita by me), from pf1l (4e74eeba), `PS2X_VITA_RELA=OFF` (the
unpacked eboot, as the m10 that boots on the console):

| file | md5 |
|---|---|
| celosia-pf1.vpk (15 597 999 bytes) | 94d3737cb7ace42f728b4102720529cf |
| eboot.bin (14 296 088, unpacked relocations) | c7b9e005f57978f5ba92cb6cef779e24 |
| pf1.elf (40 133 972) | 074d8711f963d5bf628cee0e91f9d16c |
| env.txt (install-m10's) | af1bf0beb6d60b5211fac345a0a07cd8 |
| env-medir-boss.txt | e1355b562ebacc5f2d4cf0a2f39d4361 |
| env-medir-boss-prof.txt | 71dcca22a9375982a94f3a8543988b73 |
| README.txt (pt-BR) | a03aaf8ee1dea930da2194347f6cab0e |

Build gates of pf1l: 0 errors, 0 segment overlap, 0 sp-based NEON accesses (of 2 345), sotc_vita_elf_room 0001e000, .text 23 106 112
(m10: 23 071 628; +34 484: the hand copies and the A/B / check code), bss 26 517 600 -> 26 620 272 (+100 672: the posed-vertex cache).

The VPK: every file but eboot.bin and the modules byte-equal to install-gp1's (the art: icon, LiveArea, splash), checked by
`package.sh`. env.txt = install-m10's (no frame cap). No profiler in the default package: the measuring code (`SOTC_SUBSYS_PROF`,
`SOTC_CW1_LOG`, `SOTC_PF1_AB`, the checks) is off unless the env file names it.

**The console's measurement** (README.txt, pt-BR): env-medir-boss.txt as ux0:data/celosia/env.txt, kill a colossus, let the whole
death play (collapse, tendrils, white-out, the save prompt, the shrine), then leave FTP on. What it writes and how it is read:

| line | what | read with |
|---|---|---|
| `[frame] N: period (fps, slowest) \| game G hooks .. render R ...` every 60 frames | the phase's game-thread and render-thread ms | tools/phase.py's 60-frame column, or by eye against the shots / the user's account |
| `[frame] slow N: ...` for every frame over 34 ms (`SOTC_FRAME_SLOW_MS=34`) | each frame that misses 30 fps, with its render, draws, disc reads | tools/series.py (per-frame) |
| `[gpu86] / [gpu86s]` (`SOTC_GPU86_LOG=1`, every 10 / 60 presents) | the GPU's time per scene | as GP1 / GP2 read them |
| `[cw1] frame F: seg us (calls) ...` every 300 frames (`SOTC_CW1_LOG=300`) | the camera's segment test's time and counts on the console | the fight's largest cost (section 9) |

env-medir-boss-prof.txt adds `SOTC_SUBSYS_PROF=1` (60-frame windows): the per-subsystem breakdown, with the profiler's own cost.


## 9. Leftovers (what keeps the sequence from 30 fps)

- **The camera's segment test against a colossus' body** (12-25 ms a frame in Vita3K in the fight, ~30% of the fight's game thread in
  Vita3K's profile; on the console an estimate of 15-35 ms). ~10 000 skinned triangles tried a frame, almost all inside their pose
  sphere (a unit of margin), each looked up in (and given to) the 1 024-way triangle cache whose contents the walkers' queries read as
  "known". Kept exact to m10 here, so every one of those lookups stays. The structural step is a decision: one posed copy of a colossus'
  skinned body a frame (host SoA, a bounding hierarchy over its triangles) shared by the segment test and the walkers, with "known"
  meaning "made this generation" (the game's own rule: a boundary stands until the work's flush) instead of "still in the small cache".
  That changes m10's incidental behaviour (what the small cache happened to keep), so it needs its own check against the game's
  answers (round CT1's method) and the coordinator's go.
- The tendrils' draw setup is still the generated code's guest calls (10 slot calls a ribbon: display-list layer, surface, texture search
  by name, GS registers, micro code, meshDisp, meshFlip); next: the ribbons of a tendril drawn as one host draw from host-side points.
- The slot-call machinery (where() / currentContext() / eeScheduler(): 7% of the fight's game thread) is paid by every native that calls a
  hand native through the table; the generator could call the one-line hand natives (GetMeshClass and its kind) directly (tools/nb_*,
  FX1's ground this round).
- The render thread in the climax (Vita3K 20-45 ms): vitaGL's fixed-function glDrawArrays copies its vertices each draw (22.5% of the
  thread); the mask's second pass doubles the draws (to ~2 400).
- The boss route's luck: about half the runs kill Valus; three runs collapsed him without the tendrils, likely because a later `ptrack`
  drop put Wander back on the dead body (tp_boss9 stops the drops after the 8 200 block: not yet run).
- The posed-vertex cache keeps a vertex for its generation: 161 of 19 million reads differed from a fresh blend in one moment of one run
  (section 4); if that matters, a cheap check of the bones' first row would catch it.

