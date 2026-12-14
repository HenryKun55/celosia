# Round M4 (2026-12-12/13): every proven perf round in one build (PF6 + PF7 + PF8 + PF9 + PF10 + PF12), checked together, measured, packaged

Branch pf11 (= pf10, f2780fdc) with pf9 (b47ddab5) and pf12 (dee0efc6) merged. Kit `build/agent-scratch/m4` of this worktree (PF10's scripts with this
round's paths; Vita3K trees `../vita3k-celosia-m4a`, `-m4b` (the lanes), `-m4c` (the solo runs)), Vita3K 240 MHz, 3 cores, muted. Words: **measured**, **tested**,
**read** (from the code), **estimate**.

## 0. Short

- **Merged:** pf9 (PF6 + PF9) into pf11 (= pf10: PF7 + PF8 + PF10), then pf12 (PF12) on top, both without a textual conflict:
  merge commits **d2420b85** (pf9) and **a70c2fd5** (pf12); `SOTC_M4_AB=<n>` (27677059, 1b0e2152) for the in-run block A/B.
  Every round's switch kept; every change on by default. Final build **m4c**.
- **Gates (m4c):** 0 errors, 0 segment overlap, spalign 0, sotc_vita_elf_room 0001e000, PS2X_VITA_RELA OFF, VPK art 13 / 13
  byte-equal to install-gp1.
- **Sameness, every check on at once** (`SOTC_PF6_DRAWCHECK`, `SOTC_PF7/8/9/10/12_CHECK`): **0 differ** on the boss route through
  the kill, the collapse, the tendrils, the white light, the prompt and the shrine (chk_m4c: 3.4 M plan steps, 76 k posed parts /
  7.5 M triangles, 0.57 M segment tests, 4.8 M lazy triangles, 27 k kicks / clipper runs, 1.4 M cloth plans, 0.28 M moved points /
  registers, 203 M `where` calls) and on ride7 (35 M `where` calls, ...); 0 Unhandled / x1dead / floor / [nb] in all 36 runs of m4c.
- **Validation:** Load Game boots **10 / 10 OK** (9 in the chain after repeats + 1 extra, one boot ran out of its 5 tries SHORT, never frozen); heap_gate OK in all 36 m4c runs (alloc fails 0, arena peak 81.7-95.7 MB); fcheck: 70 (+ the extra boot's)
  flight files, gaps 0; contact sheets of the fight, the death, the tendrils and the shrine looked at (section 4).
- **Time (Vita3K 240 MHz, solo, back to back):** m4c against pf3e (the console's pf3): fight **42.9 vs 47.8 ms** median (p90 47.5 /
  51.2), collapse 36.9 / 42.7, tendrils 39.3 / 45.7, peak 54.6 / 61.9, white light 19.3 / 31.3; game-thread busy 42.6 / 47.5 in the
  fight. The changes alone (same build, every switch off by env): fight 42.9 vs 48.3. In-run blocks of 60 frames: 39.0 vs 47.9.
  **Still 100% of the fight's frames over 33.3 ms: 30 fps not reached.**
- **Console package:** `build/agent-scratch/console/install-m4/` (install-pf3's layout and install method, backup first, the pf3
  env files, the console A/B switch lines; no frame cap, no profiler). VPK md5 19f12fd672ed5d0cdfea767e2c441d19, eboot.bin md5
  2251f4a5e68533b5b22a8a966808f43f. The Vita was not contacted.
- **PF8's and PF10's chains** ended: 10 / 10 boots OK each, heap_gate OK in every run, fcheck gaps 0 (section 7).

## 1. The merge

- pf10's line: pf5 -> pf7 (posed parts on the worker) -> pf8 (collision exact rewrites) -> pf10 (cloth plan cache, movedPoint
  direct). pf9's line: pf5 -> pf6 (display walk split + lock journal) -> pf9 (lazy CLIP readers). Merge base 265f409b (PF5).
- **No textual conflict** (read: the two lines touch disjoint files; pf9's side: decomp_walk.cpp, decomp_isys.cpp, sotc_native.cpp,
  particles_guest.cpp, sotc_prof129.cpp, pf6_split.h, pf9_draw.h, tools/pab9.py, tools/pf9steps.py, docs/pf6_walk.md /
  pf9_draw.md; pf10's side: cw1_coll.*, cw1_entries.cpp, decomp_collision.cpp, decomp_hot44a/47d.cpp, decomp_scriptvm3.cpp,
  pf10.h / pf10_rootdyn.cpp, sotc_worker.*, t2b_cloth.inc, x1_charageo.cpp, x1_xz.inc, y2_dynamics.inc, docs/pf7 / pf8 / pf10).
  The kits are per worktree (nothing to merge). Merge commit **d2420b85**.
- Where the lines meet at run time (read): PF6's draw half runs the cloth meshes, the particle geodisps and solidDisp with the lock
  journal on, while PF10's cloth plan cache and PF7 / PF8's collision work run in the update half; PF9's lazy CLIP readers sit
  in the draw half's gl kick and clipper; PF7's job uses sotc_worker's join site kSitePf7 and PF9 only counts the particles'
  beside job. No shared state was found between the two lines' changes; the combined check (section 3) is the proof.
- **pf12 merged second** (asked for mid-round): pf12 = pf10 (f2780fdc) + PF12 (`nb::slotcall::where` remembered,
  `SOTC_PF12_WHERE`, docs/pf12_slots.md). Again no textual conflict (pf12's files: EeScheduler.cpp, runtime/pf12_ctxcache.h,
  nb_rt.cpp, dc2_chara.cpp, pf12*.cpp / .h, docs/pf12_slots.md). Merge commit **a70c2fd5**. Read: PF12 remembers the running
  register file until the EE scheduler changes it; the PF6 / PF9 changes run on the game thread under the same scheduler state, and
  PF7's job runs on the worker, which `where()` tests first (as before). The combined check includes `SOTC_PF12_CHECK=1`.
- Every switch kept: `SOTC_PF6_SPLIT` / `_JOIN95` / `_AB` / `_DRAWCHECK` / `_LOG` / `_ATTR` / `_TIMES`, `SOTC_PF7_POSE` / `_AB` /
  `_CHECK` / `_LOG`, `SOTC_PF8` / `_TREE` / `_FILLSKIN` / `_LAZY` / `_SEGSKIN` / `_FILLPOSE` / `_SHELL` / `_AB` / `_CHECK` /
  `_PROBE`, `SOTC_PF9_LAZYKICK` / `_LAZYCLIP` / `_AB` / `_CHECK`, `SOTC_PF10` / `_CLOTHPLAN` / `_MOVED` / `_AB` / `_CHECK` /
  `_PROBE`, `SOTC_PF12` / `_WHERE` / `_AB` / `_CHECK` / `_PROBE` / `_WHEREPROBE`. All the changes are on by default (no env: boss_m4b_1 logs `[pf10] SOTC_PF10_CLOTHPLAN 1` and `[pf6] ... planned` on
  every walk).
- **New: `SOTC_M4_AB=<n>`** (commits 27677059, 1b0e2152 for PF12; sotc_decomp.h `m4Old()`): the merged build's in-run block A/B. In the odd blocks of
  <n> game frames every round's change is off: PF6's split (decomp_walk.cpp, the `split` decision), PF7's kick (cw1_coll.cpp
  `pf7::kick`), PF8's `active()`, PF9's `live()` (latched at the walk's start with PF9's own parity, `pf9::g_m4Old`) and PF10's
  `active()`, and PF12's fill (`pf12_slots.cpp fillNow`: the old blocks remember nothing; a value kept from an on block stays until
  the scheduler's next change, PF12's own `SOTC_PF12_AB=2` caveat). Each is the same frame-boundary toggle the rounds' own `_AB` switches already use. Unset or 0: one predictable
  branch, no effect. `m4tab.py --block=<n>` (kit) reads it.

## 2. Build and gates (tested)

m4a = the first merge (d2420b85), m4b = + SOTC_M4_AB (27677059), **m4c = + pf12 (a70c2fd5) + M4_AB for PF12 (1b0e2152): the final,
packaged build.**

| gate | m4a | m4b | **m4c** |
|---|---|---|---|
| errors | 0 | 0 | **0** |
| segment overlap | 0 | 0 | **0** |
| spalign (sp-based :128 NEON) | 0 of 2 296 | 0 of 2 296 | **0 of 2 292** |
| sotc_vita_elf_room | 0001e000 | 0001e000 | **0001e000** |
| PS2X_VITA_RELA | OFF | OFF | **OFF** |
| .text | 23 307 060 | 23 307 424 | **23 312 860** (pf10j 23 238 386) |
| VPK art vs install-gp1 (artcheck.sh) | 13 / 13 byte-equal | 13 / 13 | **13 / 13 byte-equal** |

The kit needs `PS2Recomp/ps2xRuntime/vita/art_local` (git-ignored): copied from pf10's worktree (identical to pf9's). The only
VPK file not in gp1's is module/celosia_cr3u.suprx (as in pf10).

## 3. Sameness: every check mode on at once (tested)

Every change at its default (on) plus `SOTC_PF6_DRAWCHECK=1 SOTC_PF6_LOG=1 SOTC_PF7_CHECK=1 SOTC_PF7_LOG=300 SOTC_PF8_CHECK=1
SOTC_PF9_CHECK=1 SOTC_PF10_CHECK=1 SOTC_PF12_CHECK=1`, all in one run (no split was needed: the checks slow the fight to ~70 ms a
frame). `m4chk.py` (kit) reads each round's own counters. The boss route is in_bossn / tp_bossn (real stabs).

| run | build | what | PF6 (plan steps; journal checks) | PF7 (posed parts; triangles) | PF8 (fills; segments; lazy triangles) | PF9 (kicks; clipper) | PF10 (cloth plans; moved points; moved regs) | PF12 (where calls) | differ |
|---|---|---|---|---|---|---|---|---|---:|
| **chk_m4c** | m4c | the fight, the kill (W = 10 007), the collapse, the tendrils, the white light, the prompt, the shrine, on to frame 39 789 (the player at the altar, -307 11 -271) | 3 415 783; 36 600 | 75 873; 7 468 845 | 174 433; 567 037; 4 801 929 | 21 726; 5 706 | 1 387 017; 178 003; 105 668 | 203 417 806 | **0** |
| **g_m4c_ride7** | m4c | ride7 600 s, galloping on Agro | 994 428; 7 800 | 0 (no colossus) | 31 058; 92 474; 22 063 | 6 339; 7 912 | 224 748; 13 204; 4 836 | 35 206 004 | **0** |
| chk_m4b | m4b (no PF12) | the same route (W = 8 167) to frame 40 163 | 3 342 694; 36 600 | 32 497; 3 275 689 | 169 394; 536 850; 2 107 841 | 21 261; 5 262 | 1 233 825; 65 845; 30 631 | - | 0 |
| g_m4b_ride7 | m4b | ride7 600 s | 1 044 154; 10 200 | 0 | 40 004; 126 521; 20 932 | 8 841; 8 036 | 286 335; 12 338; 4 867 | - | 0 |

No `[pf6dc]`, `[pf7chk]`, `[pf8chk] ... differs`, `[pf9chk] kick/clipper`, `[pf10chk] ... differs` or `[pf12chk] ... differs`
line in any of them. 0 Unhandled / x1dead / floor / [nb] / Vita3K crash words in all four. chk_m4c was stopped at 2 412 s (frame
39 789, ~30 000 frames after the shrine) by the watchdog of a solo run that had taken tree m4a's slot (section 7): the route was
complete. The prompt and the shrine are seen in boss_m4c_1's shots (sheets/boss_m4c_1_after.png).

## 4. Validation

- **Load Game boots** (`bl2.sh`, m4c, the console's env, tree m4a boots 1-5 and m4b boots 6-10): **10 OK**: boots 1, 2, 4, 5 and 6-10 in the chain (after repeats), boot 3 ran out of its five tries (all SHORT) and was replaced by one extra boot at 08:25 at host load 5 (bl2_m4cx_1_1: OK, 240 frames in the 15 s, heap OK, flight gaps 0, first try). A boot counts with
  100+ frames in the 15 s ending 60 s after the world load's first disc read; at host load 12-34 with three other rounds' Vita3K
  beside them most tries came out SHORT (65-95 frames in those 15 s: the world load still running, its frames ~185 ms against ~140 in
  pf10's and pf12's boots at quieter hours; pf12's own third boot at 01:23 had 113). No try froze: **hang reports 0, Unhandled 0,
  x1dead 0, floor 0, 1-second stalls 0** in all of them (log: bl2-m4c.log, bl2-m4cb.log, bl2-m4cx.log).
- **heap_gate** (`tools/heap_gate.py`, heapgate-m4c.txt): **OK in all 36 runs** of m4c (alloc fails 0; arena peak 81.7-85.7 MB in
  the boots, 90.7-95.7 MB in the route runs).
- **fcheck** (fcheck-m4c.txt): 70 flight files (each run's flight.txt and its kept predecessors), **gaps 0** in every one.
- **0 Unhandled / x1dead / floor / [nb] / Vita3K crash words** in every one of the 36 m4c runs.
- **Sheets, looked at** (kit `sheets/`): `dense_m4c_fight.png` (boss_m4c_1, D = 13 879: Wander on Valus' head and fur, the life
  bar, the grip ring), `dense_m4c_death.png` (Valus staggering and falling), `dense_m4c_tendrils.png` (the
  collapse, the black body, the tendrils, Wander lifted), `boss_m4c_1_after.png` (the altar, the idol breaking, the shrine's light,
  the voice's subtitle, Wander at the altar in play). As m4b's sheets (dense_m4b_*.png, boss_m4b_1_after.png with "Continue game
  without saving? No") and as pf10's.

## 5. Time (measured)

Vita3K 240 MHz, 3 cores, the boss route (in_bossn / tp_bossn). `m4tab.py` (kit; one code for both kinds of A/B): phases from W
(the first `boss dead state 00000001`, the white light's start) with pab9.py's offsets: fight max(5 800, W-2 075)..W-575, collapse
W-574..W-399, tendrils W-398..W-63, peak W-62..W+37, white light W+38..W+422. Cells: the frame period's median (p90); % of frames
over 33.3 ms; the game thread's busy ms (the period less the render-thread wait, the `waits` and the `sync`), median / mean.

**Solo**: each run alone on the machine (all four v3kslot slots held by `absolo.sh`, own tree m4c from s3 on; a presence log every
30 s: 1 Vita3K during every measured phase below; host 1-min load 2-6).

**(a) The main one: m4c (final) against pf3e (the console's pf3), back to back (pair s5: pf3e 05:43, m4c 06:20).**

| phase | pf3e | **m4c** | over 33.3 pf3e / m4c | busy pf3e / m4c (median) |
|---|---|---|---|---|
| fight | 47.8 (51.2) | **42.9 (47.5)** | 100% / 100% | 47.5 / **42.6** |
| collapse | 42.7 (47.4) | **36.9 (39.2)** | 100% / 98% | 42.4 / **36.7** |
| tendrils | 45.7 (61.6) | **39.3 (56.2)** | 100% / 100% | 45.4 / **39.1** |
| peak | 61.9 (65.4) | **54.6 (58.5)** | 100% / 100% | 61.6 / **53.4** |
| white light | 31.3 (43.0) | **19.3 (36.0)** | 41% / 26% | 9.9 / 14.5 (mean 17.4 / 19.0) |

**(b) The changes alone, same build: m4c all on (s5, 06:20) against m4c with every change off by env** (s6, 06:59:
`SOTC_PF6_SPLIT=0 SOTC_PF7_POSE=0 SOTC_PF8=0 SOTC_PF9_LAZYKICK=0 SOTC_PF9_LAZYCLIP=0 SOTC_PF10=0 SOTC_PF12=0`, the console A/B
lines of the package README).

| phase | all off | **all on** | over 33.3 off / on | busy off / on (median) |
|---|---|---|---|---|
| fight | 48.3 (54.4) | **42.9 (47.5)** | 100% / 100% | 47.8 / **42.6** |
| collapse | 41.1 (45.7) | **36.9 (39.2)** | 100% / 98% | 40.9 / **36.7** |
| tendrils | 43.8 (60.6) | **39.3 (56.2)** | 100% / 100% | 43.6 / **39.1** |
| peak | 67.3 (73.2) | **54.6 (58.5)** | 100% / 100% | 66.9 / **53.4** |
| white light | 22.3 (43.9) | **19.3 (36.0)** | 34% / 26% | 8.8 / 14.5 (mean 17.3 / 19.0) |

**(c) In-run block A/B** (solo_s3_m4c_2, solo, 03:57: `SOTC_M4_AB=60 SOTC_PF6_LOG=1`; on = even 60-frame blocks, every change;
off = odd blocks, none; W = 8 093):

| phase | on | off | over 33.3 on / off | busy on / off (median) | frames on / off |
|---|---|---|---|---|---|
| fight | **39.0 (50.6)** | 47.9 (59.9) | 92% / 100% | **38.3** / 47.5 | 762 / 739 |
| collapse | **35.3 (41.6)** | 41.7 (47.2) | 67% / 100% | **35.0** / 41.1 | 75 / 101 |
| tendrils | **36.1 (42.4)** | 42.4 (71.4) | 82% / 100% | **35.9** / 41.8 | 165 / 171 |
| peak | 61.3 (71.0) | 59.6 (73.3) | 100% / 100% | 61.1 / 59.4 | 60 / 40 (too few blocks: no reading) |
| white light | **17.9 (38.9)** | 25.1 (46.4) | 33% / 44% | 13.7 / 16.9 | 180 / 205 |

Paired blocks in the fight's window (frames 6 000-7 500, each on block against the off block after it): the on block is lower in
12 of 13 pairs (on 35.0-51.4, off 42.6-61.6; the one exception 51.4 / 48.7 at frame 6 240).

**(d) The other solo runs** (not adjacent in time; listed for the drift between runs):

| run (time) | fight | collapse | tendrils | peak | white light |
|---|---|---|---|---|---|
| m4b solo, no PF12 (s1, 23:56) | 44.2 (47.5) | 35.8 (38.4) | 38.4 (52.5) | 52.6 (59.0) | 31.9 (36.5) |
| pf3e solo (s1, 01:03; log read at frame 9 700: the run's err.txt was missing at its end) | 50.6 (54.7) | 45.9 (50.7) | 48.9 (64.2) | 61.4 (69.9) | 25.8 (44.3) |
| m4c solo (s4, 04:47) | 48.5 (53.6) | 39.9 (46.7) | 42.9 (60.2) | 61.7 (72.4) | 26.7 (43.1) |

Read: between solo runs hours apart the same kind of build moves by up to ~4-6 ms in the fight (pf3e 50.6 vs 47.8; m4c 48.5 vs
42.9), so only the back-to-back pairs (a), (b) and the in-run blocks (c) are read. All three agree in sign and size: **the merged
changes take ~5 ms (solo) to ~9 ms (blocks) off the fight's frame** and 4-7 ms off the collapse, the tendrils and the peak. **The
fight is still 100% of frames over 33.3 ms** in every solo run (92% in the block A/B's on side): 30 fps is not reached.

The first block A/B (ab_m4b, m4b, non-solo, host load 13-50) was noise (fight 61 / 77 ms, p90 over 200): not read.

## 6. The console package

`build/agent-scratch/console/install-m4/` (main checkout), made by the kit's `package_m4.sh m4c` (install-pf3's layout and method):

- `celosia-m4.vpk` (m4c), `eboot.bin` (the VPK's own, checked equal), `m4.elf` (for a core dump), `env.txt` and
  `env-medir-boss.txt` (install-pf3's, byte for byte: the frame log of slow frames over 34 ms, the GPU and camera logs; no frame cap,
  no profiler), `README.txt` (pt-BR: what changed, the solo pair's table, how to install, test 1 / test 2, and the console A/B lines
  `SOTC_PF7_POSE=0`, `SOTC_PF8=0`, `SOTC_PF9_LAZYKICK=0` + `SOTC_PF9_LAZYCLIP=0`, `SOTC_PF10=0`, `SOTC_PF6_SPLIT=0`, `SOTC_PF12=0`),
  `install.sh` (install-pf3's FTP method: temp name, size check, swap, md5 read-back; backup first, as console-logs/backup-m11.sh:
  err / log / env / settings / flight / nb_stop and the memory card into console-logs/backup-<date>-m4, and no install when the card
  copy fails), `x/` (what install.sh sends: eboot.bin, the four user modules that differ from pf3's VPK: celosia_a3u / c1u / k2u /
  p2u, env-medir-boss.txt as env.txt), `md5.txt`.
- Art: the 13 files of install-gp1's VPK but eboot.bin and the modules byte-equal.
- The folder held only an older round M4's README (2026-12-07): moved to `install-m4/old-m4-20261207/`, not deleted.
- The Vita was not contacted.
- md5 (md5.txt): celosia-m4.vpk **19f12fd672ed5d0cdfea767e2c441d19**, eboot.bin **2251f4a5e68533b5b22a8a966808f43f**, m4.elf
  25033ce8676c43f175a45aff8631c1d7, env.txt af1bf0beb6d60b5211fac345a0a07cd8 and env-medir-boss.txt e1355b562ebacc5f2d4cf0a2f39d4361
  (both = install-pf3's), README.txt 107f2f68159dadf6dcec9f3759230922, install.sh fc3f5f7730b9fab096e57c45200b2ab2.

## 7. PF8's and PF10's chains (read: their kits' files)

- **PF10** (`chain.sh pf10j`, PID 96519, then `after10.sh`, PID 96897): both ended (chain.done, after10.done). Load Game boots of
  pf10j: **10 / 10 counted OK** (boots 1-5 and 6-10; 8 tries were HOSTLOAD:SHORT and were repeated, at host load 70-81); pf10k (the
  default-on build, no PF10 env): 2 / 2 OK (`[pf10] SOTC_PF10_CLOTHPLAN 1`, `SOTC_PF10_MOVED 1` in each). heapgate-pf10j: **OK in
  all 23 runs** (alloc fails 0; arena peak 76-98.8 MB), heapgate-pf10k OK (3 runs). fcheck-pf10j: 46 flight files, **gaps 0** in
  every one.
- **PF8** (`chain.sh pf8u`, PID 72892): ended (chain.done). Boots: **10 / 10 counted OK** after repeats. Three repeated tries
  at host load 72-81 carried the watchdog's hang reports (bl2_pf8ub_1_1: 1, bl2_pf8u_5_2: 1, bl2_pf8u_5_3: 2, "no game frame for
  6000 ms" during the world load, 10-21 one-second host stalls in each; 5_3 is the one HOSTLOAD:FROZE); the same boots passed on the
  next try. Not seen in pf10j's or m4c's boots; worth a look if it shows up at normal load. heapgate-pf8u:
  **OK in all 28 runs** (alloc fails 0; arena peak 76-99.9 MB). fcheck-pf8u: 56 flight files, **gaps 0**.

## 8. What is left

- **30 fps is not reached.** The fight is ~43 ms a frame in Vita3K 240 MHz (solo, all on), 100% of its frames over 33.3 ms. The
  console runs slower than Vita3K here (earlier rounds: 43-47 ms plain): the console A/B lines in the package README let the user
  measure each round's share on the real Vita.
- The block A/B (`SOTC_M4_AB`) reads ~9 ms in the fight where the solo pair reads ~5 ms: the on blocks of an alternating run are
  faster than a run that is on throughout (39 vs 43 ms). Not explained here; candidates (read, not tested): state carried across the
  60-frame boundaries (PF12's remembered register file stays into an off block; PF10's cloth plans made in off blocks reused in on
  blocks; the worker's queue). The solo pairs are the number to quote.
- Solo runs hours apart differ by up to ~5 ms in the fight for the same build (section 5d): compare only back-to-back pairs.
- The shared slot locks (`v3kslot.sh`) are broken after 40 minutes; a solo request waiting longer than that frees itself of
  them early, and a lane run older than 40 minutes loses its slot to a solo request (what stopped chk_m4c at 2 412 s through the
  solo run's watchdog on the same tree). The kit now runs solo runs on their own tree (m4c) and waits for every leftover Vita3K
  before starting one; the 40-minute rule itself was not touched.
- The boss route's kill is not certain: solo_s3_m4c_1 never killed Valus (no `boss dead state` by frame ~27 200, Wander on the grass in the
  shots, sheets/solo_s3_m4c_1.png; stopped by hand) and was run again (s4). The kill frame W moved between 8 032 and 13 879 across this round's runs.
- One pf3e solo run (s1) had no err.txt at its end (cause not found); its phases come from a copy
  made at frame 9 700 (W = 8 607, so every phase is inside). The second pf3e run (s5) kept its log.
- Kit: `build/agent-scratch/m4` (chain.sh, absolo.sh, m4chk.py, m4tab.py, package_m4.sh, m4pkg/, presence*.sh; runs/, sheets/).
  Runs of this round: chk_m4c, g_m4c_ride7, boss_m4c_1 (+ dense_m4c), bl2_m4c*, solo_s3_m4c_2 (block A/B), solo_s4_m4c_1,
  solo_s5_pf3e_1, solo_s5_m4c_2, solo_s6_m4c_1; m4b's (chk_m4b, g_m4b_ride7, boss_m4b_1, ab_m4b, solo_s1_*, bl2_m4b*) before the
  pf12 merge.
