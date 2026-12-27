# Round DX1: display work off the game thread

Branch from main 90b0ba17 (0.4.0). Kit `build/agent-scratch/dx1-kit` (tools/dx1kit/mkkit.sh). Builds: b0 (main as is), d4 (this round).
**Every timing here that is not marked "console" is Vita3K's** (240 MHz, 3 cores; k = thousand guest cycles a frame by its sampler, 233 k is
about 1 ms) and says nothing certain about the console. Nothing of this round ran on a Vita.

## 0. Failed, open, not checked: first

- **The gain expected of this item (docs/arch_plan.md item 1: -7.3 .. -8.8 ms light, -3.8 .. -5.3 heavy) is not there any more** (section 1).
  What this round saves is 0.5 .. 1 ms a frame riding, less elsewhere (section 4), in Vita3K.
- **The console was not measured.**
- The fresh grab first held in only 1 of 3 runs with Heat haze on. It was the test's route, not DX1: section 6 (5 runs a side, the same result).
- The torch's trail (013FE740) is as before, and so is the sword's with Heat haze on.
- The pictures with Heat haze on were compared by eye between runs whose cameras differ, not pixel by pixel; the exact proof is of the vertices.
- One A/B route (the ride, where the strips are heaviest); the other routes' figures are b0's profile only.
- In the first two check builds nothing was handed over: the kick's table sends a triangle strip to the case the triangles share, not to the one
  the code expected (the strips' own case judges a run, the shared one each triangle). Fixed in d4; the core clips triangle by triangle.

## 1. What is still on the game thread today

Already elsewhere: the models' host part (DT1), the hook worker's jobs (models, cloth, shadows, particles, 2D, the kick), PAR1's records, SP4's
clips, PF7's colossus parts, the particles' second half, the render thread.

**Console, the newest bracket profile** (0.2.0 profile build, 4 183 frames of the title / attract demos, no played shrine or forest), ms a frame:

| part | ms |
|---|---|
| DispDispObjGroupModel, all of it | 5.57 |
| - draw loop | 3.41 |
| - - DispLayoutObjModel 1.86 (its own 1.12: the haze strips and the cloth are in it), particles 1.05, the rest | |
| - light pass | 0.80 |
| - group pass | 0.78 |
| - the rest | 0.58 |
| graphFrameInit + graphFrameFinish + InitLayoutObjMatrix | 0.72 |

So the whole walk is 5.6 ms there, and only the draw loop and the lights (4.2 ms) could ever leave: the group pass is read by the game's logic.
The estimate of -7 .. -9 ms was made when the walk cost far more; it cannot be reached by any form of this item.

**Vita3K, b0, one run a route, k a frame on the game thread** (sound's envelope work is in the totals: NOSND):

| part | shrine | ride | forest | Valus |
|---|---|---|---|---|
| game thread | 5798 | 5024 | 4149 | 6893 |
| **haze strips + their 2D assembler** | 24 | **278** | 97 | 33 |
| gl kick (sword's trail, particles) | 29 | 62 | 55 | 0 |
| light pass | 100 | 98 | 66 | 101 |
| the walk itself | 113 | 108 | 85 | 116 |
| solid models | 45 | 73 | 41 | 44 |
| cloth meshes | 55 | 56 | 30 | 54 |
| skin palettes | 45 | 26 | 16 | 43 |

Left alone: the light pass and the geodisps call the guest's callbacks; cloth, solid models and palettes are 0.1 .. 0.3 ms each and need guest
state copied that costs a good part of it; SP7 (a light helper) and PF7 were measured before as a loss and as nothing.

## 2. What was found, and done

The heat haze strips (010F3EB8, haze_strips.cpp) are quads along each moving bone that show a copy of the screen, slightly displaced.
`native_renderer::draw` drops every such draw when the **Heat haze** option is off, which it is at the Off, Low and Medium presets. So at Medium
the game thread made all of them, every frame, for nothing; at High (the default) it made them one vertex at a time.

- **Heat haze off: they are not made.** The sword's trail, the same kind of draw, is left out too.
- **Heat haze on: a job of the hook worker's.** The game thread copies the segments, the distinct bones' two matrices, the view / clip / screen
  matrices and the few gl words (haze_core::In) and goes on; the worker makes and draws them in the same place of the draw order. The job reads
  no guest memory, so the logic that follows cannot race with it. The worker takes the game thread's floating-point mode meanwhile.
- The gl block, the 2D assembler's TEST / PRIM and the layer are left as the last strip left them.
- When something is not as the core expects (the gl state, an open packet, a bone out of range) the strips are made as before.

`SOTC_DX1=0`: as before. Dev: `SOTC_DX1_AB=1` (even frames only), `SOTC_DX1_CHECK=1`, `SOTC_DX1_LOG=<frames>`.

**One intended difference.** A triangle with a corner outside the clip volume went through the guest's software clip, whose polygons took the last
texture asked for, not the screen's copy: a wrong texture. The core gives it to the GPU whole, with the copy; with a corner behind the eye it is
left out. Seen: 0 clipped and 4 left out in the 3 check runs' 25 748 characters.

## 3. Proof (build d4)

- Gates: 0 errors, 0 overlaps, 0 sp-based NEON, room 0x1e000, RELA off.
- **Vertices, bit for bit** (SOTC_DX1_CHECK=1: the old strips against the core, and the worker's against the core):

| route | characters | vertices | differ | worker's characters | differ |
|---|---|---|---|---|---|
| ride | 9 068 | 828 936 | 0 | 9 068 | 0 |
| forest | 9 172 | 476 160 | 0 | 9 173 | 0 |
| Valus | 7 507 | 337 884 | 0 | 7 507 | 0 |

- **SOTC_DX1=0 is the old body**: tools/nb39_walk6_check.py (strips) and tools/nb36_hot46e_check.py --fn 2 (sword's trail): 20 000 cases each, 0
  differ (their stubs got the new functions; the first also a missing SOTC_REMADE).
- Routes, all 0 Unhandled, screenshots looked at: the ride with Heat haze on (mounted, 0 not finite), Valus with it on (killed, the save screen,
  back in the shrine), the grab (section 0).

## 4. A/B, Vita3K, the ride, 3 runs a side

**One run, DX1 on the even frames only (SOTC_DX1_AB=1; parity.py): each even frame against the mean of its odd neighbours.** The figure to
trust: both sides see the same scene.

| Heat haze | run | even frames | ms, DX1 - before (trimmed mean) | 95 % |
|---|---|---|---|---|
| off (Medium) | 1 | 1 313 | -1.03 | -1.36 .. -0.72 |
| | 2 | 1 455 | -0.64 | -0.83 .. -0.41 |
| | 3 | 2 605 | -0.72 | -0.83 .. -0.60 |
| on | 1 | 997 | -0.66 | -0.97 .. -0.35 |
| | 2 | 2 832 | -0.55 | -0.67 .. -0.42 |
| | 3 | 2 280 | -0.46 | -0.56 .. -0.35 |

Mean of the runs: **-0.80 ms with Heat haze off, -0.56 ms on**, of frames of 19 .. 28 ms. It is the whole frame's time, not the game thread's CPU
alone. Wander did not mount in off 2 and on 3 (he runs on foot beside Agro there).

**Separate runs, SOTC_DX1=0 against the default (ab.sh, the sampler):** the strips' own part of the game thread, k a frame, mean (range) of 3
runs a side:

| Heat haze | before | DX1 | saved |
|---|---|---|---|
| off | 256 (222 .. 289) | 2 (1 .. 3) | 254 k, about 1.1 ms |
| on | 330 (301 .. 360) | 72 (70 .. 76) | 258 k, about 1.1 ms |

The totals of the same runs decide nothing: the game thread went 5716 -> 4654 k (off) and 5002 -> 5284 k (on), the frame's median 29.0 -> 22.6
ms and 23.5 -> 26.6 ms. Runs of the same side differ by up to 1 300 k: in 4 of the 12 Wander never mounted (off: one a side; on: two, both
DX1's), and other rounds' builds loaded the host.

## 5. Kit (tools/dx1kit)

chk.sh (build + the check on three routes), after.sh (grabs, Valus, ride), ab.sh / abread.py (runs apart, sampler), grabs.sh, parity.sh /
parity.py (one run, even against odd frames), prof.sh, rank.py, share.py, frames.py; the gate: grab6.sh, gate.sh, holds.py.

## 6. The merge gate: the fresh grab with Heat haze on

**Why the old route missed.** grab5.sh steers Wander toward Agro (`SOTC_RIDE_STEER`), who is held behind the wall for 60 frames only and then
walks off; Wander followed him along the pillar, to stone that cannot be gripped, and jumped at set frames wherever he was. The control missed
the same way.

**The new route** (`SOTC_GRAB_AT=<frame>,<x>,<z>,<wall x>,<wall z>,<tries>`, sotc_replay.cpp, dev; tools/dx1kit/grab6.sh): Wander is steered to
the vines' foot by the camera's real direction (0x1465990; the same way as round WL1's horse), and only once he is within 0.6 of it does he turn to
the wall, jump and hold R1 for 200 frames; six tries a run. A try that does not get there in 900 frames is void, not a miss.

Vita3K, build e1, High with Heat haze on, runs alternating, 0 Unhandled in all ten (pictures of a run looked at: he hangs on the vines):

| side | runs | runs that held | tries | held all 200 frames | missed | void |
|---|---|---|---|---|---|---|
| DX1 | 5 | 5 | 30 | 29 | 1 | 0 |
| SOTC_DX1=0 | 5 | 5 | 30 | 29 | 1 | 0 |

Both misses are a run's first try (held 36 and 16 frames): the stick's side started wrong and was turned over only after the try, so he had turned
his back to the wall. It starts right since build e2 (one run, DX1 on: 6 of 6 tries held).

## 7. The fall in the merge gate's ride (mg_ride_1): read from the code, not reproduced side by side

In mg_ride_1 (Vita3K, the merged tree) Wander came off Agro at frame 4090-4099. What the log and the pictures say: Agro stands at
(-280.4, 11.6, 14.1), the ridge east of the shrine, from frame 3930 to 4020; from 4035 to 4155 his place is written in another object's space; at
4170 he is at (-288.2, -1.3, 33.9), about 13 units lower, lying on his side in the picture.

What the code says:

- GetCharaRootDynamics (0x10d9fc0, root_dyn_step.cpp) keeps a fall's top and stores top - height at class +0x51c / +0x520. The characters' control
  definitions choose the next motion from it (condition 0x3b, ctrl_cond.cpp). The conditions found in memory during a ride: 7.5 to 50, 50 and up,
  and one of 10 and up (taken for Agro's by its place in memory only). A drop of about 13 is inside them.
- Between v0.4.0 and the merged tree (3c7d532a) the only files changed under game/ and PS2Recomp/ are d1_native.cpp, haze_core.h,
  haze_strips.cpp, sotc_native.cpp, sotc_replay.cpp and sword_blur.cpp: no file of the characters, the root dynamics, the collision, the motions or
  the scripts.

**Not done:** the same fall in 0.4.0's game and in the merged tree over the same edge. The runs tried for it (tools/sq1kit/edges.sh) gave no valid pair:
most were void (he did not mount), and on an easier line (one run of 6 tries each side) nobody fell from more than 4 units and nobody came off. What
could still differ is the frame's length and what the old strips' code left in registers or memory; no reader of those was found, not every one was
looked for.
