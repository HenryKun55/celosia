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

- smkchk_pf7b (pf7b: the job, no "again" path, no take-back), the boss route 560 s to frame 8 267 (the fight from 5 800),
  `SOTC_PF7_CHECK=1`: **12 391 parts taken and compared (1.2 million triangles), 0 differ**; 0 Unhandled / x1dead / floor / [nb].
  Per 300 frames in the fight: 1 kick a frame, 8.3-8.5 parts on the worker, 8.2-8.5 taken, 5-7 posed lazily (asked again after a
  flush: section 3's "again" path, from pf7c), 0 rejected for inputs or matrices; the job 1.7-2.2 ms, the first use 11-15 ms after
  the kick. Under the host's load (1-minute load 30-80) some jobs started late and the game thread waited 17-50 ms at the first use
  (5-12 waits per 300 frames): pf7d takes a job the worker has not started back and runs it itself, and helps one it runs.
- State at this commit: pf7d (the again path + take-back / help) builds clean; its full check (valpf7.sh: the boss route to the shrine
  and ride7 with `SOTC_PF7_CHECK=1`, the parity A/B, the shots, 10 bl2 boots) is running.

## 5. Time (measured)

(filled below)
