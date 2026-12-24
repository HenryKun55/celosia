# Round PF9 (2026-12-12): the display walk's draw half profiled; its hook-lane joins made lazy

Branch pf9 from pf6 (964b210b). Kit `build/agent-scratch/pf9` of this worktree (PF6's scripts with the wall-clock budget and the
watchdog, PF7's A/B scripts; Vita3K trees `../vita3k-celosia-pf9`, `-pf9b`), Vita3K 240 MHz, 3 cores, muted. Words:
**measured**, **tested**, **estimate**, **read** (from the code).

## 0. Short

- **The Mac had no display from before 15:19 until 18:25** ("no screens available"): no Vita3K run for ~3 h. That time went to the
  instrumentation, the kit, the builds and reading the draw half's code. From 18:25 the host was heavily loaded by other rounds
  (1-min load 20-70): every run here is an in-run comparison or a sampler share, not an absolute.
- **Profile (measured, section 1).** A label per draw-half step in round 129's sampler, with Vita3K's own sampler in the same run.
  In the fight the draw half is **~13% of the game thread's wall time** (under that run's load 16.9 of 130 ms; ~6 ms of a ~48 ms
  solo frame, estimate). Its steps: the particle geodisps' draws 5.0% of all samples, solidDisp with the model hook 3.7%, the
  skin palette 1.3%, the heat-haze strips 1.2%, the cloth meshes 0.9%. By Vita3K's instruction sampler the draw half's own
  functions are only **~3.5-4%** of the game thread: most of its wall time is synchronisation and HLE, not its instructions.
  One cause found and removed: **the draw half's CLIP-register readers (the gl kick, the gl polygon clipper) joined the
  model-hook lane, and the game thread then made the pending model records itself** (DT1 drains): in the fight it made
  **~15 of ~55 records a frame (27%)**, ~1.2 drains a frame.
- **Made (tested, section 2):** two exact changes, each behind a switch (on by default), each with a bit-for-bit check mode:
  `SOTC_PF9_LAZYKICK` (the gl kick records its CLIP judgement while the register is pending instead of joining; the D1 kick and
  the old path) and `SOTC_PF9_LAZYCLIP` (the polygon clipper 0x108c188 runs without the join: nothing it does reads the
  register's entry value). **`SOTC_PF9_CHECK=1`: 0 differ** in every check run: the boss route through the kill, the collapse,
  the tendrils, the white light, the prompt and the shrine (pf9f: 24 955 kicks and 4 654 clipper runs compared), ride7
  (3 072 / 2 470), and the earlier builds' runs.
- **Effect (measured, section 3).** pf9f's block A/B (`SOTC_PF9_AB=2`, 60-frame blocks), the fight: on the changed side the
  hook-lane joins at clip go from 1 599 to **0**, the DT1 drains from 1 309 to **2**, the model records the game thread makes
  from 19 469 to **60**; **the draw half -0.5 to -0.6 ms a walk** (4.26 / 4.79 by tools/pab9.py, 4.22 / 4.82 weighted by walks; every fight window lower, -0.18 to -0.86); **the
  frame mean -1.0 ms** (49.7 / 50.7; median 48.6 / 48.6, p90 52.2 / 54.4), the game thread's busy ms 49.5 / 50.5. Still 100%
  of the fight's frames over 33.3 ms on both sides. The death phases of that run fell in a host-load spike (1-min load 36-64):
  their numbers (±10 ms) say nothing. The earlier parity A/Bs (pf9c, pf9d) gave the draw half -0.4 ms in the fight with the
  frame inside their noise (a frame-parity bias of up to ~2 ms in some scenes). The records are made by the DT1 worker instead:
  on the console that is game-thread time removed (not measured there).
- **Not reached: 30 fps.** The fight is still 100% of frames over 33.3 ms (the game thread ~47-50 ms a frame in these runs).
  Even the whole draw half (~6 ms solo, estimate) is less than what the fight is over budget: the time is outside the walk
  (80% of the game thread's samples: the camera's collision segments, cw1 ~16% of the instructions; the characters; the
  scripts). Section 5.

## 1. Where the draw half's time goes (measured)

Build pf9b = pf6's code (964b210b) + PF9's step labels (8a21a293). Run `prof_pf9b` (prof1.sh): the boss route (in_bossn /
tp_bossn), 850 s, `SOTC_PROF129=1` (round 129's sampler, 1 ms, 20 s windows) + Vita3K's sampler (`PROF`, a snapshot every 10 s)
+ `SOTC_PF6_LOG=1`. Host load 27-35: the fight's frames ~130 ms, so round 129's wall-clock ms are inflated ~2.7x; shares are read.

**The walk's steps** (`tools/pf9steps.py`; pf9_draw.h puts the step in bits 24..31 of each sample; the model hook's own phases
are round 132's zones inside them):

| step | riding (frames 2 240-4 691), % of samples | **fight (5 801-8 416)**, % of samples | the fight's top functions (by the sample's guest pc) |
|---|---:|---:|---|
| outside the walk | 83.9 | 80.5 | |
| walk: update half | 5.9 | 5.7 | the walk's own code 40%, getAmbientColorC 11%, the light matrices / light pass / CalcLightLayoutObj ~20% |
| draw half: loop + lock + DispLayoutObjModel's head | 0.6 | 0.8 | |
| draw half: solidDisp (+ the model hook, shadowDisp) | 3.3 | **3.7** | the model hook (tex64 wrap<12>) 41%, solidDisp's own 34%, the gl kick (sword blur) 11% |
| draw half: skin palette (dispSkinned) | 1.0 | 1.3 | skinnedD1 71% (t2b palette, publish), the hook 14%, shadowDisp 13% |
| draw half: strips (heat haze) | 0.6 | 1.2 | the strips' native code 96% (zones: the quads 50%, the 2D feed 24%, the segment math 20%) |
| draw half: cloth meshes | 1.2 | 0.9 | decomp_cloth 77%, transMicroCode 9% |
| draw half: geodisp draw (particles) | 1.6 | **5.0** | the particle module's host code (pc 0x113f4d8) 64%, the gl kick 12%, the polygon clipper (mdsjoin wrap<4>) 7%, 0x108bda0 6% |
| **draw half, all** | **8.2** | **12.9** | |

(The lights callback (+0xd4) never ran in the draw half on this route: the layout objects' light is made in the light pass.)

**Vita3K's instruction sampler** (the same run, snapshots 400-700 s, the game thread): the draw half's own functions are small
and flat: the particle draw code ~0.8% (drawGroup 0.21, env::camera 0.12, ptclS1Commit 0.10, strip 0.08 ...), the strips ~0.65%
(quad117 0.36), the model hook ~0.7% (dt1::hook 0.29, modelDispHook 0.13, mdslane::join 0.12, dt1::make 0.06 ...), the gl kick
~0.56%, the recompiled polygon clipper 0x108c188 0.42%, the skin palette ~0.15%, solidDispD1 0.10%: **~3.5-4% of the game
thread's instructions** against ~13% of its wall time. The particle step's wall time is not the particles' beside job (pf9f's
`[pf9j]`: ~130 waits per 150 frames in the fight, ~10 ms in all: **~0.08 ms a frame**); it is host time per guest instruction
(float / NEON-heavy code under a loaded host), which Vita3K's instruction sampler does not show and which a solo run shrinks.

**The DT1 drains** (`SOTC_DT1_LOG=300`, the plain run w_pf9b, frames 6 000-8 400): the model records were made by the DT1 worker
78 921, **the game thread 36 225 (15.1 a frame, 27%)**, the hook worker 18 074; 2 782 drains (1.16 a frame). A drain comes from a
join of the hook lane (mdslane::join): any reader of what the pending records write (the CLIP register, the layer cache, the
shadow flag) first has every record made, by the game thread if the worker has not made it. In the draw half the CLIP readers
were the gl kick's first vertex after the model hooks (round 61: "it reads the whole CLIP register") and the gl polygon clipper
(mdsjoin's kClip wrapper): every particle or sword-blur primitive after a model hook joined. The joins left (pf9f's
`[pf9j] joins at`): bossDeathEffectEnd 0x1085e40 (the shadow flag, ~1 a frame, every scene) and the old kick before PF9's
old-path change.

`SOTC_PF6_TIMES` (PF6's per-label clocks) is not used: in Vita3K each clock read is an HLE call (PF6 section 4).

## 2. What was made (tested)

Commits 8a21a293 (the labels, `[pf9t]` by A/B side, tools/pf9steps.py, tools/pab9.py) and cbed0934 (the changes, the checks,
the counts).

**(a) `SOTC_PF9_LAZYKICK`** (decomp_walk.cpp: glVertexKickD1 and glVertexKick's transformed path). The kick's decision (XYZ2 or
XYZ3, the clipped-run flag at 0x1186390 + 0x41f8 + index) reads the CLIP register's low bits only: points their own judgement,
lines and strips it and the one before, triangles / fans it and the two before (the masks reach 18 bits). While the register is
pending (the model hooks' records not made: LazyClip.pending / tracking, rounds 61 / 134), the last `shifts` judgements since
the last hook are kept exactly (LazyClip.known, 24 bits). When `shifts >= min(index, 2)`, those bits cover every bit the
decision reads, so the kick takes them from `known`, records its own judgement (clipShift) and leaves the register pending; the
next real reader's join puts the true register in the context shifted by the recorded judgements (mdslane::combine), and the
next model hook's record carries them (as round 134's quads). Else it joins as before. The emitted GIF words, the flags byte
and the VU0 registers are the same; the register's value after the next join is the same.
*Check:* the kick joins (the old way) and compares the lazy flags with the true ones on the decision's bits (`[pf9chk] kick`).

**(b) `SOTC_PF9_LAZYCLIP`** (sotc_native.cpp, the mdsjoin wrapper of 0x108c188). The gl path's polygon clipper (six planes,
Sutherland-Hodgman over the polygon at a0 into a1, then 0x108bda0 draws it; read from its MIPS) makes in each plane pass a
`vclipw.xyz` of the polygon's first vertex before anything else, then one before each `cfc2 vi18`, and masks every read with
`s7 = bit | bit << 6` (the plane's bit of the newest judgement and of the one before: both made in this pass). So nothing it does
depends on the register's value at its entry, and after its six or more judgements the register's 24 bits are its own last
four. While the register is pending it runs without the join; the register it leaves is kept as LazyClip.known with shifts 4
(combine then puts exactly it back). *Check:* the join made, then the clipper run twice from the same memory (both polygon
buffers) and registers: first with the entry register's 24 bits flipped and 0x108bda0 replaced by a recorder, then for real
with a spy on 0x108bda0; the polygon handed to the draw (its address, count and three arrays) and the register left compared
bit for bit (`[pf9chk] clipper`).

**(c) Measurement only:** `[pf9j]` every 300 walks with `SOTC_PF6_LOG=1`: the kicks (joined / recorded), the clipper's lazy runs,
the hook lane's joins with work by site and by guest pc, the DT1 drains and the records the game thread made, the particles'
beside job (made by the game thread / waited for); all by A/B side. `SOTC_PF9_AB=1` (even frames the changes, odd the old code),
`=2` (60-frame blocks: deferred work crosses fewer boundaries between the sides).

**Why these and not the brief's list (DispLayoutObjModel / the palette / solidDisp / clothMesh / iosFTOI4Vector):** by the
instruction sampler each of those is 0.1-0.7% of the game thread (section 1): the palette is ~90 bones a frame (t2::palette
0.07%), solidDisp's blocks are already skipped where nothing reads them (rounds 103 / X3), the cloth and FTOI4 paths are native.
The PF6 TIMES shares that ranked them carried a clock read's HLE cost per label. The joins were the one draw-half cost found
that is not the draw half's own instructions and could be removed exactly.

## 3. Time (measured, Vita3K 240 MHz, the boss route, in-run A/B)

Parity A/B (`SOTC_PF9_AB=1`: even frames the changes): **pab_pf9c** (the lazy kick, D1 path; host load median 24) and **pab_pf9d**
(+ the lazy clipper; load median 36). tools/pab9.py: phases from W (the first frame of "boss dead state 1"), as PF6's.

The joins and records in the fight (the 1 500 frames before the collapse; `[pf9j]`, summed by side):

| run | side | kicks recorded / joined | clipper runs without the join | hook-lane joins at clip | DT1 drains | records the game thread made |
|---|---|---:|---:|---:|---:|---:|
| pab_pf9c | changed (even) | 28 512 / 4 480 | - | 870 | 651 | **5 595** |
| pab_pf9c | old (odd) | 0 / 33 056 | - | 1 468 | 1 219 | 17 235 |
| pab_pf9d | changed (even) | 22 740 / 364 | 1 860 | 576 | 298 | **2 203** |
| pab_pf9d | old (odd) | 0 / 23 148 | 0 | 1 129 | 599 | 6 124 |

The frame and the draw half by phase (period median / p90 / mean ms, % over 33.3; the game thread's busy ms; the draw half's mean
of `[pf9t]`):

| run | phase | changed side | old side | mean changed - old | game busy changed / old | draw half changed / old |
|---|---|---|---|---:|---|---|
| pab_pf9c | fight | 48.1 / 52.1 / 48.2, 100% | 47.4 / 51.6 / 47.6, 100% | +0.69 | 48.1 / 47.4 | **4.00 / 4.41** |
| pab_pf9c | collapse | 39.7 / 41.9 / 39.6, 100% | 39.6 / 41.5 / 39.6, 100% | +0.03 | 39.5 / 39.4 | 3.63 / 3.59 |
| pab_pf9c | tendrils | 45.4 / 55.0 / 46.3, 100% | 45.3 / 56.0 / 46.9, 100% | -0.55 | 46.1 / 46.7 | 3.60 / 3.58 |
| pab_pf9c | peak | 55.8 / 60.2 / 54.1, 100% | 55.5 / 58.7 / 53.8, 100% | +0.35 | 54.0 / 53.6 | 5.03 / 4.12 |
| pab_pf9c | white light | 28.1 / 38.1 / 27.3, 41% | 21.3 / 38.1 / 26.7, 41% | +0.56 | 20.8 / 20.3 | 4.25 / 3.29 |
| pab_pf9d | fight | 47.3 / 56.1 / 49.9, 100% | 47.3 / 56.8 / 50.2, 100% | -0.30 | 49.5 / 49.8 | **4.39 / 4.78** |
| pab_pf9d | collapse | 39.5 / 50.6 / 44.4, 100% | 39.7 / 48.8 / 42.9, 100% | +1.47 | 44.0 / 42.5 | 5.47 / 4.57 |
| pab_pf9d | tendrils | 44.3 / 54.5 / 47.5, 100% | 44.3 / 56.9 / 50.6, 100% | -3.03 | 47.3 / 50.4 | 5.51 / 3.87 |
| pab_pf9d | peak | 52.6 / 60.0 / 55.1, 100% | 52.7 / 61.0 / 53.4, 100% | +1.72 | 54.9 / 53.2 | 4.04 / 3.15 |
| pab_pf9d | white light | 25.3 / 47.5 / 30.6, 40% | 20.0 / 38.8 / 26.7, 34% | +3.94 | 24.6 / 20.7 | 5.21 / 3.79 |

**Reading it.** The fight's draw half is ~0.4 ms lower on the changed side in both runs. The death phases' draw-half and frame
differences are not the change's: in pab_pf9d the windows after frame 10 000 had no kick and no clipper run on either side (the
same code ran on both) and still differed by +0.9 to +2.4 ms on the even side, and pab_pf9d's riding windows (no lazy kick
before the old-path change) by +0.28: the parity A/B carries a frame-parity bias of that size in those scenes (work the game does
every other frame) plus the host's load (36 median, 80 max). The frame periods move within that noise in every phase.

**The block A/B on the final build (pab2_pf9f: `SOTC_PF9_AB=2`, the changes in the even 60-frame blocks; the kill W 10 292; host
load 14-30 through the fight, 36-64 from the collapse on):**

| phase | changed blocks: median / p90 / mean, over 33.3 | old blocks | mean changed - old | game busy changed / old | draw half changed / old |
|---|---|---|---:|---|---|
| **fight** (8 217-9 717) | 48.6 / 52.2 / 49.7, 100% | 48.6 / 54.4 / 50.7, 100% | **-1.04** | 49.5 / 50.5 | **4.26 / 4.79** (walk-weighted 4.22 / 4.82; the six windows -0.38 -0.68 -0.86 -0.18 -0.37 -0.70) |
| collapse | 56.1 / 85.9 / 61.1, 100% | 71.9 / 88.1 / 70.7, 100% | -9.55 | 60.8 / 70.3 | (load spike) |
| tendrils | 63.8 / 112.4 / 70.5, 100% | 54.0 / 90.4 / 59.8, 100% | +10.64 | 69.7 / 58.9 | (load spike) |
| peak | 70.9 / 128.3 / 79.0, 100% | 59.4 / 105.5 / 78.6, 100% | +0.39 | 78.3 / 78.4 | (load spike) |
| white light | 37.0 / 367.7 / 93.6, 59% | 60.8 / 248.1 / 104.3, 68% | -10.68 | 53.8 / 68.4 | (load spike) |
| riding (2 000-5 000) | | | | | 1.78 / 1.77 |

Its counts, the fight: changed blocks kicks recorded 65 028 / joined 0, clipper without the join 4 420, joins at clip **0**,
drains **2**, records the game thread made **60**; old blocks kicks joined 65 204, joins at clip 1 599, drains 1 309, records
19 469. The death phases (collapse to white light): changed 0 / 26 / 867 against old 513 / 451 / 6 921.

The game thread's busy ms here (47-50 in the fight) are the loaded host's; PF6's solo runs had 46-49.

## 4. Validation (Vita3K 240 MHz, muted; I looked at the sheets)

**pf9f (= cbed0934, the branch's head)**. Gates: **0 errors, 0 segment overlap, 0 sp-based NEON accesses (of 2 352),
sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`**, .text 23 218 324 (pf9a = 964b210b: 23 203 548, +15 KB), ELF 40 295 456, VPK
15 688 318; **the VPK's art byte-equal to install-gp1's (13 files, 0 differ; artcheck.sh)**. (The worktree had no
`vita/art_local`: copied from pf6's worktree, gitignored; pf9a was built before that and its art differed.)

| check | run | result |
|---|---|---|
| the boss route with `SOTC_PF9_CHECK=1` | dc_pf9f (1 800 s; the kill W 8 044, to frame 55 122) | **kick 24 955 same / 0 differ, clipper 4 654 / 0**; sheets/dc_pf9f_death.png: the fight on the fur with the boss bar and the grip gauge, the kill, the collapse, the black body with the tendrils, Wander lifted, the white burst, "Would you like to save?", "Continue game without saving? No", the shrine's light, Wander waking at the altar, the maze floor |
| the same, earlier builds | dc_pf9c (the D1 kick; kill 13 869, to frame 39 258), dc_pf9d (+ the clipper; kill 8 357, to 45 796) | kick 7 093 / 0; kick 1 924 / 0, clipper 5 384 / 0; sheets dc_pf9c_death1/2.png, dc_pf9d_death.png |
| ride7 with the check | dcr_pf9f (600 s; host load to 70: game 0-30 fps) | kick 3 072 / 0, clipper 2 470 / 0; sheets/dcr_pf9f_ride7.png: mounted, galloping on the plain and through the ruins |
| the shrine 600 s | g_pf9f_shrine | Wander and Mono at the altar, Agro walking by (sheets/g_pf9f_shrine.png) |
| the changes on (the A/B's changed side) | pab_pf9d | sheets/pab_pf9d_death.png: the same scenes |
| **10 Load Game boots** | bl2_pf9fa_1..5, bl2_pf9fb_1..5 (bl3.sh, in two held slots) | **10 of 10 in the game**: 4 OK, 6 HOSTLOAD:OK; two boots (fb_3, fb_4) were first SHORT under a host load of 53-70 (1-1.5 s frames during the world load, still coming) and OK on their second try |

tools/heap_gate.py **OK on all runs** (alloc fails 0; heapgate-pf9f.txt); **fcheck gaps 0** in every flight recorder
(fcheck-pf9f.txt). Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 hang reports, 0 Vita3K crash words.

## 5. What is left

- **The draw half is not where the fight's 14-17 ms over budget are.** By the instruction sampler the draw half's own work is
  ~2 ms of the ~48 ms game thread (solo, estimate); the rest of its ~6 ms is waits and host time per instruction. Cutting all of
  it would not reach 33.3 ms. The fight's game thread is the camera's collision segments (cw1 segmentRun / posedPart / make /
  skinVertex / leaf: ~16% of the instructions), the characters (t2 pose / layout, gaze, motion keys), the nb slot calls
  (`nb::slotcall::where` alone 2.9%: every lifted function's guest-table call finds the running context) and the scripts.
- **Further hook-lane joins:** bossDeathEffectEnd (0x1085e40, the shadow-flag reader) joins once a frame in every scene; the
  pending records are then made by the game thread. Reading which of its paths reads the flag could make that join lazy too.
- **Instruction-level cuts in the draw half**, each 0.1-0.3 ms at most: the recompiled polygon clipper 0x108c188 as native code
  (0.42%), the strips' quads (quad117, 0.36%), the model hook's per-mesh copies (dt1::hook 0.29%).
- **The particles' draw** (5% of the fight's wall time, ~0.8% of its instructions): host time per instruction in Vita3K; a
  solo profile would say how much of it is the loaded host.
- **Solo A/B:** not run (no solo slot within the round: four other rounds held the slots all evening).
- **Console:** the changes move model-record work from the game thread to the DT1 worker; their console value is untested.

## 6. Files

- game/overrides/pf9_draw.h: the step labels, the switches (`SOTC_PF9_LAZYKICK`, `SOTC_PF9_LAZYCLIP`, `SOTC_PF9_AB`,
  `SOTC_PF9_CHECK`), the check's and `[pf9j]`'s counts.
- game/overrides/decomp_walk.cpp: the labels in the walk, `[pf9t]` / `[pf9j]`, the lazy kick (glVertexKickD1, glVertexKick).
- game/overrides/sotc_native.cpp: the lazy clipper and its check (mdsjoin), the joins' and drains' counts.
- game/overrides/sotc_prof129.cpp: the step in each sample. game/overrides/particles_guest.cpp: the beside job's waits counted.
- tools/pf9steps.py (the sampler by step), tools/pab9.py (the parity / block A/B by phase).
- Kit: prof1.sh, first.sh, dc9.sh, pab.sh, chainC/D/G.sh, sheet9.sh; one.sh / bl3.sh with `HELD=1` (the caller holds the slot).
  Runs: prof_pf9b, w_pf9b, dc_pf9c / pab_pf9c, dc_pf9d / pab_pf9d, dc_pf9f / dcr_pf9f / g_pf9f_shrine / bl2_pf9f* / pab2_pf9f.
  Profiles: prof/p_pf9b.prof.*, prof/fight_pf9b.txt (Vita3K's sampler, the fight), prof/steps_fight_pf9b.txt.
