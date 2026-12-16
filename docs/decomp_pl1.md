# Round PL1 (2026-12-15): structural parallelism, the console's thread map, and what the Barba fight is bound by

Branch pl1 from m5w (e407782f: the decomp line through NB20, M4 perf, PF13-15, the Barba fix). Kit `build/agent-scratch/pl1` of
this worktree (M5w's scripts with this round's paths and trees; `valpl1.sh`, `tools/pl1_ab.py` new), Vita3K trees
`../vita3k-celosia-pl1`, `-pl1b`, 240 MHz, 3 cores, muted. Words: **measured** (console or Vita3K, said which), **read** (from the
code), **estimate**.

## 0. Short

- **The console's Barba fight is GPU-bound, not only game-thread-bound** (measured, WB10 log, section 1). In the fight's windows
  (frames 9 000-13 999) vitaGL's scene notifications give **GPU busy 44-56 ms a present, idle 0.1-5 ms**, `present` (the render
  thread in vglSwapBuffers behind the display queue) 13-33 ms, the game thread waiting for the render thread's pick-up 8-12 ms a
  frame. With an infinitely fast CPU those windows would still be ~50 ms a frame. The game thread (40-42 ms of CPU) is the limit in the
  approach and the riding windows (2 000-7 999: GPU busy 26-40 with idle time, the game waits ~0-10).
  **So 30 fps in this fight needs the GPU's ~50 ms cut to under 33 as well as the game thread's 41**; this round touches neither the GPU
  nor (beyond what section 3 says) the game thread's own work.
- **What moved (code, default on): SOTC_PL1_CORES** (native_renderer.cpp `threads::place`). With core 3 ours (K3 state 2, the
  console default), the render thread gets **core 2 to itself**: the hook worker and the guest worker (whose jobs the game thread
  joins) go to **core 1 alone**; the lanes, offload, build, recorder and dma threads to **cores 1 + 3**. Before: all of them 0x60000
  (cores 1-2), the hook worker at priority 150 and the guest worker at 140, both above the render thread's 191 on core 2.
  `SOTC_PL1_CORES=0` restores 0x60000; `=2` puts the two workers on cores 1 + 3 too. In-run console A/B:
  `SOTC_AB_FLAG=pl1cores SOTC_AB_PERIOD=600` (today's masks put back in odd windows, `[pl1] frame F: cores map on|off` at each change,
  `tools/pl1_ab.py` splits the frame log by state).
- **Game-thread work on core 1:** the guest worker's jobs in the fight are round 91/95's particle step (joined at the display walk)
  and PF7's posed colossus parts (joined at the first segment test that needs them): WB10's `[worker91]` lines in Barba's windows
  (frames 9 018-13 818): ~1 job a frame, **2.8-3.2 ms on the worker a job**, joined at the walk ~55% / at pf7 ~45%, the game thread
  waiting 0.04-0.06 ms a job on average (the `[k3]` `guest` column: 3.6-4.3 ms of CPU a frame). That is ~3 ms a frame of former
  game-thread work already off core 0; with PL1 it runs on core 1 only (today: cores 1-2, beside the render thread), next to the hook
  worker's model-draw jobs (~10-12 ms, also game-thread work: the draws' building, joined at the frame change) and the DT1 records (~6 ms).
  **No new game-thread work was moved** this round: section 3 says why (every remaining large chunk is read within 0.1-1 ms of being
  made, or goes through order-dependent shared state: the earlier rounds' census and this round's fight profile agree).
- **Determinism:** PL1 changes no computation, only where threads run. The every-check run (all of M4 / PF's in-run compares on, plus
  `pl1cores` flipping every 300 frames and `SOTC_PL1_FORCE=1` so the map is applied in Vita3K) is in section 5.
- **Estimate of the gain (console):** 0-2 ms a frame, mostly in frames where a helper burst preempted the render thread on core 2
  (WB10: the render thread's CPU is ~equal to its draw wall time, ~1 preemption a frame, so today's loss there is small). Its main use is
  room: at a 33 ms frame, cores 1-2 under today's map would carry ~54 ms of the 66 available; with PL1, core 2 carries the render
  thread's ~27 alone and core 1 ~20-27. Only the console A/B can say (section 6). Vita3K timing cannot (shared 3-core pool).

## 1. The console log (WB10, Barba, 2026-12-15; measured)

`build/agent-scratch/console-logs/wb10-barba-20261215/err.txt`, 16 348 frames, 12 106 `[frame] slow` lines (over 34 ms).
Means of the slow lines by 1 000 frames (`console_wb10_windows.txt` in the kit) and of the `[gpu86]` lines (`console_wb10_gpu.txt`):

| frames | period | game cpu | render draw (wall) / cpu | present | game waits for render (sync end) | GPU busy / idle a present | draws |
|---|---:|---:|---:|---:|---:|---:|---:|
| 2 000-2 999 | 42.7 | 39.5 | 22.4 / 16.1 | 1.0 | 0.3 | 25.7 / 12.8 | 1 085 |
| 6 000-6 999 | 43.5 | 41.3 | 30.1 / 22.8 | 2.8 | 0.6 | 28.5 / 14.9 | 1 070 |
| 7 000-7 999 | 45.4 | 39.1 | 32.6 / 28.0 | 6.7 | 5.4 | 34.1 / 11.3 | 1 555 |
| 9 000-9 999 | 54.3 | 42.0 | 26.2 / 24.8 | 25.8 | 9.5 | 52.4 / 1.9 | 1 220 |
| 11 000-11 999 | 56.0 | 41.3 | 21.8 / 21.4 | 32.6 | 12.3 | 55.8 / 0.2 | 954 |
| 12 000-12 999 | 49.7 | 40.0 | 21.9 / 21.3 | 26.1 | 8.4 | 49.6 / 0.1 | 949 |
| 13 000-13 999 | 55.0 | 41.6 | 25.7 / 25.0 | 27.0 | 10.9 | 52.1 / 1.3 | 1 204 |

`[wait143]` in the fight: "endFrame 19.53 ms a frame, of it waiting 19.46 (for the pick-up 11.16, for the drawing 8.30) ... the frame
before still queued: behind its present 495 of 593 waits". The render thread already overlaps the next game frame (the game records
frame N+1 while it draws N); what stops the pipeline in the fight is the swap waiting for the GPU, not the hand-over's design.

The `[k3]` table at frame 11 922 (6 000 frames, CPU ms a frame): game 40.85 (core 0); render 26.83 (core 2); worker 10.81, lane 2.33,
lane (DT1, core 1) 5.96, guest 3.57, offload 2.30 + 1.80, build 0.08 (0x60000); audio 5.14, log 1.21 + 2.19, main 0.93, loader 1.24 +
1.49, watch 0.01 (core 3). Per frame of ~48 ms: core 0 85% busy; cores 1-2 ~54 ms of 96 (56%); core 3 ~12 ms (25%).

## 2. The fight's game thread (Vita3K, measured; ranks only)

`prof_base`: m5wa's VPK (= this branch's base), the boss route (Valus), `SOTC_SUBSYS_PROF=2`, frames 5 702-8 102 (the kill at 8 422);
`sub_report.py` (kit `prof_base_fight.txt`). 49.2 ms a frame (instrumented). Self ms a frame by group: characters 12.5, collision
10.6, display 10.4, tasks (script bodies) 7.5, scripts 4.2, camera 1.1. Largest brackets by self: the segment tests
(ClipCollisionDirectCallBack) 6.42 (19.6 calls), DispDispObjGroupModel 3.50 (9.27 inclusive), charrootdyn_getCollisionDB 3.15 (2.9
calls), ExecCharaGeometry 2.39 (13.78 inclusive, 15.9 calls), playerlifebar's script body 2.06, GetCharaRootDynamics 1.72, cloth 1.44,
IK 1.18, DispLayoutObjModel 1.15, lightPass 2.63 inclusive.

## 3. Why no other game-thread chunk moved (read; the earlier rounds' measurements)

| chunk (fight, Vita3K self) | independent? | evidence |
|---|---|---|
| segment tests 6.4 ms | no: each camera test is chosen by the answer before; every candidate goes through cw1's triangle cache, whose stamps and evictions later lookups read; the segment shortens at each hit | PF14 / PF15 (0 repeated queries, "no segment is known before the answer before it") |
| character geometry 13.8 incl. | the big ones (Wander, the colossus) are read by another object within 0.1-0.9 ms; the far ones are 0.06-0.4 ms each | PF7 census, round 104; char104 on the worker lost 3.5 ms on the console (round 111) |
| root dynamics / fills 3-5 ms | inside each character's geometry, read at once | PF10 |
| the display walk's draw half (~5-8 ms) | reads what the next frame's logic writes (matrices, bones, cloth, trails, particles, camera); writes gl / GIF / DL state in draw order through guest callbacks | PF6 section 4: its option 3 (the plan split across two cores in the same frame, per-core job buffers merged in plan order) is the remaining structural path, not started |
| light pass 2.6 incl. | every object's light goes through guest callbacks that write the light module's shared work words | decomp_light.cpp, PF6's attribution |
| script bodies 7.5 | guest code in task order, shared objects | round 102 |
| PF7's posed parts | **yes** (host-only inputs copied, compared byte for byte at use) | **already on the guest worker; PL1 gives it core 1** |

The structural path that remains is arch_plan item 1 / PF6 option 3 (the display as an off-thread consumer: 12-18 days in the
plan); it was not started in this round.

## 4. What was made (code)

- `native_renderer.cpp threads::place`: the PL1 map (above), `SOTC_PL1_CORES` (default 1; 0 off; 2 both workers on 1 + 3),
  `SOTC_PL1_FORCE=1` (tests: the map without core 3 being ours), a refused mask goes back to today's (logged
  `[threads] <kind>: PL1 mask ... refused`), the `[threads]` line says `PL1 map`. Never the game or the render thread; priorities
  unchanged; not over a SOTC_C1MAP map or a K3-moved kind; SOTC_THREAD_CORES still wins.
- `threads::pl1Apply(on)` / `pl1Own(mask)`: the moved threads' masks switched from any thread (the A/B); the DT1 worker, which pins
  itself to core 1 after place(), keeps core 1 in both states.
- `sotc_native.cpp abSwitches`: the A/B flag `pl1cores` and the `[pl1]` line.
- `tools/pl1_ab.py`: the console log split by `[pl1]` state.

## 5. Validation (build pl1c = commit cc0856a1 + the git-ignored art; Vita3K 240 MHz, 3 cores, muted)

**Gates (pl1c):** 0 errors, 0 segment overlap, 0 sp-based NEON (of 2 303), sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`; text
21 244 646 (m5wa 21 242 748: +1 898 bytes); VPK 14 583 341. nb_check 0 faults (6 996 natives), co1_reach 1 267 left out / 175 must
stay / 0 wrong, nb11_retire --check 0 paths. **Art 13 of 13 byte-equal to install-gp1.** vitaGL: the hw1 kit's vitagl tree every
kit pointed at is gone; rebuilt in the kit from build/vitagl-src at 464876a + celosia.patch with `./celosia`'s flags: its 546
symbols' sizes in pl1a.elf equal m5wa.elf's.

**Every check on, the map flipping (chk_pl1c):** the boss route 2 400 s with `SOTC_PL1_FORCE=1 SOTC_AB_FLAG=pl1cores
SOTC_AB_PERIOD=300` (131 `[pl1]` changes) and PF6_DRAWCHECK, PF7/8/9/10/12/13/14/15_CHECK: the kill at D = 8 909, last frame 39 172;
`m5chk.py`: pf6 plan steps 3 301 588 / journal 36 000, pf7 43 686 parts (4 402 028 triangles), pf9 21 391 + 7 119, pf10 1 273 282 +
88 609 + 38 755, pf12 190 232 179, pf14 484 133 + 163 983, pf15 234 467 + 267 978: **0 differ**, 0 differing lines. (Vita3K ignores
affinity, so this proves the switching code and that nothing else changed, not console timing.)

| run (`SOTC_PL1_FORCE=1`: Vita3K takes 0x20000 for the workers and refuses 0xA0000, so both the map and the refused-mask path ran) | result |
|---|---|
| Barba seam (wb_pl1c_barba, 300 s) | 0 Unhandled / x1dead / floor / crash words; huge 0; game mode 0 at 5 844 (m5wa 6 006); Barba's intro text, Wander and Agro, Wander walking the arena's corridor (sheets/wb_pl1c_barba.png) |
| Avion intro (wb_pl1c_avion) | huge 0; modes 1 at 2 100, 0 at 3 926 (m5wa 2 126 / 3 949); the bird's flight, Wander in the arena |
| boss route (boss_pl1c_1, 2 400 s) | the kill at 8 192, the collapse, the white light, "Would you like to save?" / "Continue without saving?", the shrine, Dormin's words, Wander at the altar to frame 73 536; 0 Unhandled (sheets/boss_pl1c_1_fight.png, boss_pl1c_1.png) |
| areas12 (800 s) | 12 teleports, frame 25 218 (m5wa 25 338), 0 Unhandled; plains, the dark area, Agro |
| title (150 s) | the flyover, frame 8 478 |
| 3 Load Game boots (bl3) | **3 of 3 OK** on the first try (540-600 frames in the last 15 s), 0 hang / stall; Wander at the altar |
| heap_gate / fcheck | OK on all 9 runs; 18 flight files, gaps 0 |

**Vita3K time (not the judge: a shared 3-core pool, no affinity):** the fight (frames 5 700-8 100, `tools/phase.py`) period mean
40.0 ms (p90 45.9), 85% over 33.3, against m5wa's boss_m5wa_1 39.6 (46.6), 85%: level, as expected (different host loads, start
load 28 against 14).

## 6. Console kit: `build/agent-scratch/console/install-pl1`

README.txt (what changed, install lines, the A/B lines, what to read), install.sh (install-wb10's: backs up err / log / env /
settings / flight and the memory card first and stops if that fails; `ENVF=env-ab.txt` installs the A/B env), x/eboot.bin,
x/module (the 4 user bridges that differ from install-wb10's VPK: a3u, c1u, k2u, p2u; k1 / k2 / cr3u are byte-equal),
x/env.txt (= install-wb10's measuring env, no frame cap), x/env-ab.txt (the same + `SOTC_AB_FLAG=pl1cores SOTC_AB_PERIOD=600`),
celosia-pl1.vpk, full/celosia-pl1-full.vpk (+ the 5 graphics libs of console/m4full/module). md5s in README.txt
(eboot 17a1394d464f40963a672f2772d90a23, VPK c01b229df340796cb711d26f3822d7d4, full VPK 30506574c75f46376df6499ab0a39349).

A/B: `SOTC_PL1_CORES=0` (today's map, a second run) or the in-run `pl1cores` (env-ab.txt); `python3 tools/pl1_ab.py err.txt --from
<frame> --min-period 30` gives period / game / render / present / wait / cpu per state.

## 7. What is left

- The Barba fight's GPU (~50 ms busy a present, 2 243 draws, 11 targets, 12 scenes in its slow frames): a GPU round (fewer targets /
  passes in the fight, the colossus' fur and shadows) is the only way that fight reaches 33 ms; no CPU work alone can.
- The game thread (~41 ms console): PF6 option 3 / arch_plan item 1 (the display walk's draw half split across two cores in the
  same frame, then off the frame) is the structural item; nothing smaller is independent.
- Keep PL1 only if the console A/B shows no loss (watch `cpu worker` / `jobs` and the `joins` column: core 1 alone must not delay the
  hook worker's jobs; if it does, `SOTC_PL1_CORES=2`).
