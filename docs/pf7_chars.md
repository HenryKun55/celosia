# Round PF7 (2026-12-12): per-character work on the worker core in the colossus fight

Branch pf7 from pf5 (265f409b). Kit `build/agent-scratch/pf7` of this worktree (PF1's scripts with this round's paths and trees),
Vita3K trees `../vita3k-celosia-pf7`, `-pf7b`, `-pf7c`, `-pf7d`, 240 MHz, 3 cores, muted. Words: **measured**, **tested**, **estimate**.
The host's 1-minute load was 15-37 through the profile runs (other rounds' Vita3K and builds): absolute ms of those runs are inflated;
their ratios are what is read.

## 1. Where the fight's per-character time goes (measured: pf7a = pf5's code)

Three runs of the boss route (in_bossn / tp_bossn): Vita3K's sampler (prof/p_pf7a.prof.*), the characters' census
(`SOTC_CHAR104_LOG=600` + `SOTC_CHARGEO80_LOG=600`: each character's ExecCharaGeometry by callee, the old body), the subsystem brackets
(`SOTC_SUBSYS_PROF=2`).

**The characters in the fight** (census, frame ~7 200, instrumented: the ms are inflated, the order is not):

| object | what (by its reads) | geometry ms (instrumented) | its largest callees | first read by another object after it |
|---|---|---:|---|---:|
| 01a4ebe0 | Wander (the player) | 7.8 | GetCharaRootDynamics 6.0, IK 0.8, cloth 0.35 | 0.2-0.3 ms |
| 01d5d4f0 | Valus | 7.4 | GetClothDynamics 2.0, root dynamics 1.7, IK 1.1, sub-geometries 0.65, option nodes 0.63, gaze 0.5 | 0.2-0.9 ms (its child objects) |
| 01badee0 | (runs first; read through a geometry pointer) | 3.9 | root dynamics 1.5, IK 0.6, root fitting 0.5, cloth 0.5 | 0.13 ms |
| 01a8a910 | (runs last; reads Wander) | 1.65 | cloth 0.47, root dynamics 0.33, IK 0.26 | little |
| 01db7020 .. 01df02e0 | Valus' 12 child objects | 0.06-0.4 each | option nodes, pose, layout | none (free 44-55 ms) |

The census' player distance (obj +0x170) is NaN or one value for every object in this scene: char104's distance rule does not see
where the characters are here.

**The fight's game thread** (sampler, frames 5 931-7 051): cw1::segmentRun 7.7%, **cw1::posedPart 5.25%**, cw1::make 2.9%,
skinVertex 1.8%, instance / triangleOf ~1.5%; the characters' host cores each small: t2::pose 0.86, t2b::pose 0.61, gazeD3Core 0.68,
d3Key 0.59, d3SimpleCore 0.49, t2::layout 0.47, the cloth driver's plan 0.58. Brackets (fight windows): the camera's segment test
(ClipCollisionDirectCallBack) 5.7-9.8 ms a frame, charrootdyn_getCollisionDB 4 ms, ExecCharaGeometry 14 ms inclusive (15 a frame).

## 2. What is independent (read from the code) and the ranking

The rule earlier rounds left (S3, S8, round 104-114's char104, P1 / P3): a hand-over pays only with host-only work of about a
millisecond or more, joined where its result is first read. By stage:

| stage | host-only? | ms per hand-over in the fight (estimate from section 1) | first consumer | verdict |
|---|---|---:|---|---|
| a character's pose / layout / skin (t2 cores) | yes, but each is read by the next guest call of the same ExecCharaGeometry | 0.05-0.4 | at once | no window |
| motion keys, gaze | read at once (node interpolation, the gaze blend) | < 0.3 | at once | no window |
| cloth (T2c driver) | host core, but VU0's R stream (3 draws a point), the strand solver's global, type-1 strings' layout objects | 0.2-0.5 a character | the walk, geometry pointers, the next draws of R | below the rule |
| a far character's whole geometry (char104) | no: root dynamics and collision, the isys lock, links, the heap | Valus' children 0.06-0.4; the big ones are read in 0.1-0.9 ms | | below the rule / no window |
| **a colossus' posed collision parts (cw1 posedPart)** | **yes**: inputs the parts' world matrices (class +0x15C, written by the geometry) and the static model; output host rows only | **~2-3 (5-6% of the game thread)** | the frame's first camera segment reaching each part, **11-14 ms after Valus' geometry** (measured below) | **done** |

## 3. What was made: Valus' posed parts on the worker (cw1_coll.cpp, sotc_worker.cpp, decomp_scriptvm3.cpp)

- **sotc_worker (additive)**: `kickHost(rdram, runtime, fn, arg)`: a host job handed over only when the worker is idle; false when a
  job is in flight (it never joins another job: PF6's walk on the same thread is never waited for), not wanted or not started; the
  caller then does nothing and the lazy path runs as before. Joined like any job (its own site `pf7`, the next hand-over, the heap's
  moves, the frame's end).
- **cw1**: PF3's dense posing became one function (`poseDense`), ensureGroup's spheres `groupSpheres`, make()'s halves
  `skinnedCorners` / `finishTriangle`: the serial path and the job run the same code. After a character's ExecCharaGeometry
  (charaGeometry), when posedPart posed parts of that object in the last 30 frames, the game thread copies its parts' matrices (64 bytes
  a part) and hands the worker a job that poses each of those parts into a side buffer: the dense row, the box, the groups, every group's
  triangle spheres and every triangle's geometry. When a query then misses the posed slot for the instance's generation, the side
  buffer is swapped in if: it was made this frame or the last, no heap move came since, the model / part / record words / matrices'
  address are those the job used, and **every part matrix its vertices read is the same bytes as the copy**. The same inputs through the
  same code: the values the lazy path would make at that moment. Otherwise the lazy path. A part asked again in the same frames (a new
  generation after its object's collision work was flushed) whose slot still holds the job's posing and whose inputs are still the same
  bytes keeps it (the lazy path would make the same values again).
- Switches: `SOTC_PF7_POSE=0` off; `SOTC_PF7_AB=1` only on even game frames (tools/parity.py); `SOTC_PF7_CHECK=1` every part taken
  (or kept) is posed again the lazy way from the live matrices on a scratch part and compared bit for bit (`[pf7chk]`);
  `SOTC_PF7_LOG=<frames>` the `[pf7]` line.

## 4. Sameness (tested)

| run | build | what | parts taken / kept and compared | differ |
|---|---|---|---:|---:|
| smkchk_pf7b | pf7b (the job alone) | the boss route 560 s, the fight to frame 8 267 | 17 852 (1 793 829 triangles) | **0** |
| **chk_pf7d** | **pf7d (this commit's code)** | **the boss route (real stabs) through the kill (D = 8 272), the collapse, the tendrils, the white light, the prompt, to the shrine (frame 36 694)** | **39 183 (3 879 200 triangles)** | **0** |
| g_pf7d_ride7 | pf7d | ride7 600 s, `SOTC_PF7_CHECK=1`: galloping on Agro (looked at) | 0: no part of 32 skinned triangles or more off a colossus, so the code does not run there | - |

No `[pf7chk]` line in any run; 0 Unhandled / x1dead / floor / [nb] / Vita3K crash words in every run below; heap_gate OK
(chk_pf7d peak 98.2 MB, ride7 103.1, boss_pf7d_1 97.8, the boots 82-85); fcheck gaps 0 in all 32 flight files.

Per 300 frames in the fight (chk_pf7d / boss_pf7d_1): 1 kick a frame, 8-11 parts on the worker, 8-10 taken, 4-7 kept again after a
flush, **0-1.2 posed lazily** (was 5-7 before the "again" path), 0 rejected for inputs or matrices (8-69 for a heap move in two
windows). The job 2.0-3.9 ms (Vita3K), its first use 11-25 ms after the kick. Not ended at first use: 0-4 times per 300 frames
(taken back or helped; the wait then 1-25 ms, one 90 ms under a host stall).

**Validation of pf7d** (Vita3K 240 MHz, muted; the host's 1-minute load 6-160 through the night, so the < 24 gate was dropped
for the correctness runs, at most 2 of this round's Vita3K at once):
- boss_pf7d_1 (the boss route with shots every 2 s and a dense capture every 0.5 s): the kill at D = 10 167, the collapse, the black
  mask, the ribbons on Wander, the white burst, "Would you like to save?", "No", "Continue without saving?", the shrine (frame
  80 829). Sheets (kit sheets/): dense_pf7d_fight.png, dense_pf7d_death.png, dense_pf7d_tendrils.png: looked at, the same scenes as
  PF1-PF3's.
- **10 Load Game boots of 10** (bl2.sh, the console's env): bl2_pf7d_1..3, bl2_pf7db_1..7; some retried for HOSTLOAD only (every
  try loaded and ran 170-480 frames in its last 15 s); heap gate OK on all 22 runs, fcheck gaps 0 in all 44 flight files.
- The VPK's art byte-equal to install-gp1's (13 files, 0 differ). Gates: 0 errors, 0 segment overlap, 0 sp-based NEON (of 2 345),
  sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`, .text 23 169 780, ELF 40 219 292, VPK 15 645 139.

## 5. Time (measured, Vita3K 240 MHz)

**In-run parity A/B** (ab2_pf7d, `SOTC_PF7_AB=1`: the job only on even frames, odd frames the lazy path; the boss route, the kill at
D = 8 116; host load 5-13): per-frame period, medians (p90), % of frames over 33.3 ms:

| phase | PF7 on (even) | PF7 off (odd) | over 33.3 (on / off) |
|---|---|---|---|
| fight | 47.5 (52.2) | 47.6 (52.0) | 98% / 98% |
| collapse | 38.3 (40.1) | 37.6 (44.4) | 100% / 100% |
| tendrils | 41.5 (57.1) | 41.2 (55.6) | 100% / 100% |
| tendrils' peak | 56.7 (57.7) | 55.1 (56.8) | 100% / 100% |
| white light | 31.2 (44.3) | 31.0 (43.7) | 43% / 43% |

**No measurable difference.**

**Solo A/B against pf3e** (absolo.sh s1: each run alone on the machine's Vita3K slots, the same route; host load 3-10 / 2-6):

| phase | **pf7d** median (p90) | over 33.3 | pf3e median (p90) | over 33.3 | difference (medians) |
|---|---|---:|---|---:|---:|
| fight | **43.6** (50.2) | 97% | 47.3 (51.2) | 97% | -3.7 |
| collapse | 35.4 (36.6) | 99% | 37.8 (40.3) | 100% | -2.4 |
| tendrils | 37.4 (51.7) | 85% | 41.0 (55.6) | 98% | -3.6 |
| tendrils' peak | 52.2 (54.5) | 100% | 55.8 (58.4) | 100% | -3.6 |
| white light | 28.4 (37.7) | 23% | 31.8 (42.5) | 44% | -3.4 |

Read together: pf7d differs from pf3e by PF3's (d) / (e) (in pf5's base, measured as no gain in PF3) and by PF7; the solo runs are
two runs with different kills (D = 8 741 / 8 117) and camera paths, and the -2.4 to -3.7 ms shows in every phase alike, the white
light included, where the posed parts' share is small. The in-run parity A/B, which compares the same moments, shows **no gain from
PF7**. So the solo difference is most likely run-to-run (route and camera); PF7's own effect on the period in Vita3K is within
±0.4 ms. Why the 2-4 ms the job runs on the worker does not come off the game thread in Vita3K is not proven; likely: Vita3K's three
emulated cores are a shared semaphore (no affinity, no priorities: round 114), so the worker's job takes a core slot the game thread
or the render thread would have had; on the console the worker shares cores 1-2 with the render thread and the hook worker (~60%
busy, P1 / P3). Not measured on the console.

**Not reached: 33.3 ms.** The fight is 43-48 ms in Vita3K with 97-98% of its frames over 33.3 ms, on both builds.

## 6. What is left

- PF7 is exact and safe (0 differ in 57 035 checked parts), but in Vita3K it gives no measurable frame-time gain. Keep it only if the
  console's A/B (`SOTC_PF7_POSE=0` against default) shows one; otherwise `SOTC_PF7_POSE` should default to 0.
- The fight's remaining weight (section 1) is guest-shaped work, not host-only work: Wander's root dynamics and the walkers
  (charrootdyn_getCollisionDB ~4 ms), the camera's segments (5.7-9.8 ms in the brackets), IK, cloth, the display walk. The structural
  path for whole characters off-thread (char104's blockers: per-thread collision caches in cw1, the isys group snapshot, deferred links
  and FlushCollisionWork, the R stream by draw count) was not started: the characters it could move here are Valus' 12 child objects
  (0.06-0.4 ms each, never read) and nothing else; the big ones are read within 0.1-0.9 ms.
