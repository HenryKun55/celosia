# Round SP2: the garbage moves' join, core 3 for the hook worker

Base: nb54 (43df7eb1) plus the GRAB1 fix (ef012a7a, cherry-picked as f5582fe4, so the R1 wall grab holds).
Round SP1 owns the script VM; SP2 does not touch it.

## 1. What the game thread waits for (console, measured)

The data comes from the 0.2.0 console frame logs `run-20261223-v020` (9569 frames) and `run-20261223-v020-c2` (5585 frames),
counting frames where the jobs took more than 5 ms.

| | v020 | v020-c2 |
|---|---|---|
| jobs on the worker, median ms / frame | 16.9 | 15.3 |
| join (all sites), mean ms / frame | 0.809 | 1.024 |
| join median | 0 | 0 |
| sync join, mean | 0.085 | 0.036 |
| held, median | 0 | 0 |
| **frames with a `move` join** | **719 (7.5 %)** | **612 (11 %)** |
| move join in those frames, median / max ms | 8.53 / 37.7 | 8.25 / 46.5 |
| move join, mean ms / frame | **0.716** | **0.977** |
| `frame` join, mean ms / frame | 0.077 | 0.034 |
| gsreg feedback | ~0.005 | ~0.011 |

Almost all of the wait is the heap's garbage move (copyViaSpr → g_beforeGuestMove → a full hookJoin(k_move)). It does not
happen in most frames. When it does, it costs about 8.5 ms: one console frame in 9 to 13 pays a third of a 30 fps frame.

The `[k3]` line (frame 7480) shows CPU ms per frame by thread:

- game: 36.89 (core 0);
- render: 19.6 (core 2);
- hook worker: 10.51 on core 1 alone (prio 150), sharing core 1 with the lane (5.51, prio 140, higher);
- lane / offload / build helpers: 1.58 / 2.37 / 1.14 / 0.91 / 0.38 on 0xa0000 (cores 1 + 3);
- core 3 (CapUnlocker): audio 4.63, loaders 0.88 + 1.34, logs 0.97 + 1.54, main 0.71.

So the second cores have room left. Outside moves, the game thread does not wait on the jobs (join median 0, held 0).

## 2. Change A: selective move join (`SOTC_SP2_MOVE`, default on)

This is round P4 / S2's mechanism, rebuilt on NB54's worker (game/overrides/sp2_move.h has the full argument):

- copyViaSpr publishes the move's source, destination and size (`g_moveSrc / g_moveDst / g_moveBytes`).
- At a move, `p4Partial` walks the queued jobs from newest to oldest. For each job it uses that job's guest read spans: the
  model plan's spans (made once per plan and per frame), the texture / palette spans, mesh, particle, shadow and kick.
  Each job sees moves through its own move view (moveSerial / moveCount).
- The game thread waits only up to the oldest job whose reads meet the moved range. A job whose reads are unknown counts
  as meeting it. If none meets it, the move goes on at once.
- DT1 and the mdslane are drained before the walk, as before.
- Ring guard: if the move ring has wrapped half-way since the last rekey, it does a whole join.

The read spans were audited again for this round. Four fixes went in before the switch defaulted on:

1. **livePalette (psm 0x13 / 0x14):** the palette block word (`t+0xC` → `block+0xC`, 4 bytes) and the palette in use
   (1024 bytes).
2. **W2 reflective record:** the span is `rec+4 → +0x3C, 0x14 bytes`, so it covers +0x4c.
3. **Stale plan:** a model job whose plan is older than its shapes (`p->number != world_shapes::number(header)`) counts as
   planless, so it always meets the move.
4. **Ring guard** against the rekey ring (`g_guestMoveCount - g_rekeyedAt >= kGuestMoves/2` gives a whole join).

### Proof

- **Replay state hashes, old vs new:** NOT possible in Vita3K. An A/A test (same build, same recording `rec/r1.txt`, 10 707
  ticks) is not deterministic. The world load lands at tick 1026 in one run and 1028 in the other, positions drift by about
  0.01 afterwards, and the per-frame draw hashes (`SOTC_DRAW_HASH`) differ in most frames. An old-vs-new diff cannot be
  told apart from this noise. The kit still has the tools: tools/sp2kit rec.sh / rep.sh / cmp.py.
- **In-run check:** `SOTC_SP2_MOVE_CHECK=1` with `SOTC_HOOK_ASYNC_VERIFY=1` and a slowed worker (`SOTC_HOOK_WORKER_DELAY_US=40`)
  runs the move path under the verify build. Each job's inputs are snapshotted at the hook and compared when the job
  runs. Results on the R1 grab route, 12 000 frames:
  - on: 885 396 jobs checked, **0 differ**;
  - model jobs 448 405: what they read themselves changed in **0**;
  - textured 2D 762: **0**;
  - 2123 moves: 657 went on at once, 1 after a partial wait, 0 whole joins;
  - off (`SOTC_SP2_MOVE=0`, same check): 0 differ, 0 changed.
  - Guest memory changed since the hook, but not read by the jobs: 144 (palette 6, lists 138). The check already reports
    this as harmless.
- S2's earlier read check (5.26 M reads, 0 bad) covered the same span table before the audit fixes.
- **R1 wall grab (fresh, tools/sp2kit/gr.sh):** HELD in all 9 runs (6 A/B, chkon, chkoff, prof). The farthest drift was
  10.7 to 14.9 units, with unh 0.

## 3. Change B: the hook worker on cores 1 + 3 (`SOTC_SP2_CORE3`, default on)

In threads::place, under PL1 placement (reached only when K3 reports core 3 ours, or with PL1 forced), the hook worker's
mask becomes core 1 | core 3 instead of core 1 alone. The guest worker stays on core 1. Vita3K, and consoles without core 3,
never reach that branch, so they keep today's layout exactly. Off switch: `SOTC_SP2_CORE3=0`. The change only moves
threads between cores; it changes no results.

A second job worker was NOT built, because the measurements do not back it:

- The game thread does not wait for the jobs except at moves, and change A takes those away.
- The worker's 10.5 ms per frame fits on one core.
- Its only problem is sharing core 1 with the higher-priority lane (5.5 ms). Letting it run on core 3 too (about 13 ms
  used there) fixes that without splitting the ring.

## 4. The display walk (measured; design only)

Vita3K 222 MHz, R1 forest, `SOTC_P2BRACKET=3 SOTC_P2BRACKET_CLOCK=1 SOTC_X3_BRACKET=1`. Windows 14 / 15 of 600 frames,
µs per window frame:

| bracket | incl | self |
|---|---|---|
| DispDispObjGroupModel | 4203 | 72 |
| w1DrawLoop | 2330 | 923 |
| DispLayoutObjModel (42 calls) | 1185 | 368 |
| w1LightPass / lightPass | 764 / 694 | 69 / 389 |
| w1GroupPass | 761 | 761 |
| InitLayoutObjMatrix (+ isysGroupForNext 308 calls) | 679 | 367 (+417) |
| solidDisp / modelDisp | 600 / 511 | 127 / 294 |
| w1CopyList | 83 | 83 |

For comparison: execScript is 19.7 ms incl, ExecCharaGeometry 4.8 ms, the camera 2.0 ms (ClipCollisionDirectCallBack
1.26 ms).

The walk is about 4.2 ms on Vita3K. Its parts are the group pass (0.76 ms, self), the light pass (0.76 ms) and the draw
loop (2.3 ms). Each layout object costs about 28 µs.

Design for the next round (not built in SP2, because it is not proven yet):

- Split the group pass (the clip / cull of each group's bounding volume against the frustum, which only reads the frame's
  camera and the group records) into a job that starts at the frame's camera snapshot and runs on core 3 while the
  scripts run.
- The draw loop then reads its visible list instead of testing each group.
- Proof: the per-frame draw list hash (`SOTC_DRAW_HASH`) old vs new, in the same run (both paths, compare). Because of the
  A/A drift, two separate replays cannot prove it.
- ESTIMATE: at most 0.76 ms Vita3K, roughly 0.4 to 0.6 ms on the console, less the join.

## 5. Vita3K 222 MHz A/B (indicative)

Build sp2c, R1 grab route, alternated, 3 runs each way:

- frame medians: on 30.05 / 21.85 / 16.70, off 20.00 / 19.70 / 16.70;
- group medians: on 21.85, off 19.70.

These medians follow the host load from other projects, so they mean nothing. The mechanism counts do mean something:

- on: 2067 to 2187 moves, 196 to 246 with jobs queued, 194 to 244 of those went on at once, 0 partial waits, 0 whole joins;
- move-join total over ~10 k frames: on 16.6 to 22.2 ms, off 87 to 95 ms.

Vita3K's worker keeps up much better than the console's, so its join was small already (about 0.008 → 0.002 ms per frame).

No Mac bench: there is no current Mac runner, and both changes are about the Vita worker and Vita cores.

## 6. Console ESTIMATE (not measured)

- **SOTC_SP2_MOVE:** −0.7 to −0.95 ms per frame on average. Most of the 8.5 ms move-join spikes (7.5 to 11 % of frames) go,
  because Vita3K shows 99 % of moves with jobs queued going on at once. That makes this the larger gain for felt smoothness.
- **SOTC_SP2_CORE3:** small and uncertain, 0 to 0.5 ms. The worker's latency drops when the lane takes core 1, which in
  turn shortens the frame-end and move waits that remain.
- Together, the R1 forest game thread would go from about 40 ms to about 39 ms per frame, with far fewer spikes.
  30 fps still needs the walk / scripts / characters work.

## Switches

| switch | default | what |
|---|---|---|
| `SOTC_SP2_MOVE=0` | on | whole join at every garbage move (NB54 behaviour) |
| `SOTC_SP2_CORE3=0` | on (core 3 ours only) | hook worker on core 1 alone |
| `SOTC_SP2_MOVE_LOG=<n>` | off | `[sp2move]` counts every n frames |
| `SOTC_SP2_MOVE_CHECK=1` | off | the move path under `SOTC_HOOK_ASYNC_VERIFY` |
| `SOTC_DRAW_HASH=1` | off | `[dhash]` per-frame draw / upload hash |

## Build sp2d (HEAD code 485f5316)

- gates: 0 errors, 0 overlap, 0 sp-relative NEON of 1910; RELA OFF;
- art 13/13 vs nb54f;
- hot order 0 stale;
- Load Game boot OK (bl3: 360 frames in the last 15 s, unh 0, loadmax 14.9; the screenshot shows Wander and Mono at the
  shrine altar, picture normal);
- nb_check 0 faults, co1_reach 0 wrong, nb11 0 paths left, gb1 0 reached, returned 281 OK / 0 BAD;
- grand total 320 090 → 320 099 (+9: the move spans read guest RAM; no lifting added);
- md5: vpk 8bf77938ff42f71c250e542ba741ccde, elf 815c2a590546109bc64afe7a1db72d19,
  eboot c77a99a175f895455db76fcd7c5e3ab2 (build/agent-scratch/sp2-kit/md5.txt).
