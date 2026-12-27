# Round HV1 (2026-12-26): the heavy scene's frame time: the compiler's profile and the hot order made again

Base: main 3c7d532a (DX1 and UP1 in). No source line of the game changed: `game/pgo/vita-pgo.tar.xz` and `game/overrides/vita_hot_order.ld`.
Kit: `tools/hv1kit/`. Package n2.vpk, md5 03c872c885a2e7db1ed9b71bb4655eae; the base b1.vpk, md5 26944ccc9dce8653a6769c495c05366f.

## 0. Failures, deviations and what is not known, first

- **Whether it is faster is not known.** The comparison was planned with 3 runs a side on three routes, and ended on the user's order after
  one pair at the shrine. One run a side proves nothing by itself, and this pair's two measures disagree (section 4). To be measured on a Vita.
- **No console number.** The part expected to matter most there (waits for instructions) cannot be seen in Vita3K, which has no cache model.
- **No SOTC_ switch and no even/odd-frame A/B in one run**, both asked for: a compiler's profile and the linker's order are fixed when the game is
  built. "Off" is the old package, or a build with the old two files (`git checkout 3c7d532a -- game/pgo/vita-pgo.tar.xz
  game/overrides/vita_hot_order.ld`).
- **The climbing collision's source is untouched, but its machine code is not**: it is compiled with counts now. Hence the wall grab below.
- **The load rule changed during the comparison**: a run was void above a 1-min host load of 12 for the first runs, above 18 from 22:51 (start at 10
  or less). Under the old rule three runs were voided: b1's first (24.75), n2's first two (12.82, 13.23). They stay void.
- Three boss profiles were thrown away or taken again (window before the fight, after it, two snapshots lost under host load). A first set of training runs was thrown
  away: its "grab" was Wander on Agro's back (a place near 0 reads the same), and main moved on meanwhile. All seven routes were run again.
- Not trained, so compiled as before: colossi other than Valus and Avion, most cutscenes, the endings.

## 1. Where the time goes

**Console** (0.3.0 played, no profiler, build/agent-scratch/console-0.3.0-1224, 262 windows above 400 draws): the game thread is the limit, median 33.1 ms;
the render thread 16.5 ms, never above the game thread.

| draws | windows | game thread median / p90, ms | render median, ms | windows with the game thread above 33.3 ms |
|---|---|---|---|---|
| 400-900 | 41 | 29.7 / 35.5 | 12.4 | 22 % |
| 900-1300 | 99 | 32.0 / 38.6 | 15.3 | 39 % |
| 1300-1600 | 85 | 34.2 / 40.4 | 20.0 | 58 % |
| 1600+ | 37 | 37.9 / 45.3 | 24.0 | 81 % |

The newest console profile per part is 0.2.0's, of the title's demos only (display walk 5.6 ms, character geometry 2.8, camera 1.4). There is none of the shrine
or a boss on today's code.

**Vita3K**, 240 MHz, one run a scene, thousand cycles a frame (240 = 1 ms), host load up to 35: for ranking only. Code before DX1; the sound's
mixing is on the game thread in these runs (1.7-7.4 %), which it is not on the console.

| | shrine | ride | Valus |
|---|---|---|---|
| game thread | 6 214 | 4 945 | 9 035 |
| render thread | 4 273 | 3 635 | 4 376 |
| scripts and object lists | 15 % | 14 % | 17 % |
| animation, pose | 13 % | 11 % | 13 % |
| collision | 10 % | 5 % | 18 % |
| display walk, characters | 7 % | 7 % | 5 % |
| largest single function (sound left out) | 1.9 % | 2.5 % | 2.5 % |

(Groups by name patterns, `group.py`; 27-33 % falls in no group.) The work is flat: no large part is left that can be moved or rewritten exactly.

**Simulation LOD** (arch_plan item 2): missing. It was off since 2026-11-07 (it cut Avion's reveal short on the console), round A2-lod found five faults and
that Agro must never be put off, and Z3a deleted the code on 2026-12-01. What was left saved 0.58 ms at the shrine (Vita3K, November), not 4.2.

## 2. What was stale

The profile was from 2026-12-09. Since then most of the game's own code was rewritten, and a function changed since its training is silently
compiled without counts.

| game thread's weight (Vita3K, one run) | shrine | ride | Valus |
|---|---|---|---|
| compiled as hot, before -> after | 16.7 -> 79.5 % | 13.2 -> 78.2 % | 11.6 -> 78.8 % |
| in the hot order, before -> after | 39.5 -> 97.6 % | 39.9 -> 95.9 % | 34.6 -> 97.5 % |

## 3. What was made

- Training: an instrumented build (never packaged), seven routes, each checked for being the right scene and its pictures looked at: shrine, ride,
  forest edge on foot, Valus, wall grab (6 of 6 tries held), Avion's lake, title. 383 files with counts (308 before).
- The order: five profiles of the new build (shrine, ride, forest edge, Valus, wall grab), 2 446 functions.
- Code (.text) 18.2 -> 16.5 MB, package 15.29 -> 14.61 MB. The functions with 90 % of the shrine's weight: 798 -> 552 pages of 4 KB, 18 -> 7 of 1 MB; those with half of
  it fit in 1.0 MB (17.2 before).
- Build checks: 0 errors, 0 overlaps, 0 sp-based NEON accesses, room 0x1e000, RELA off, 0 stale order lines, no env file, art as the base.

## 4. The one pair at the shrine (Vita3K, 240 MHz, 3 cores, sound on, 60 s)

| | b1 (old) | n2 (new) |
|---|---|---|
| game thread, thousand cycles a frame | 6 697 | 5 981 (-10.7 %) |
| render thread | 4 736 | 4 257 (-10.1 %) |
| frame, median ms | 34.2 | **37.2 (slower)** |
| frame, mean ms | 40.4 | 37.1 |
| frames over 33.4 ms | 54 % | 84 % |
| host load max / mean | 11.3 / 7.9 | 7.7 / 5.5 |

Fewer cycles, yet a slower typical frame: with one run a side neither can be called the profile's doing. Frame times here differ more between runs than the
builds could: n1 (the same code in the old order) made 2 437 frames in the same 60 s, n2 1 622.

## 5. The gate

One run of n2 with every part in one boot (`tour.sh`, 480 s, 23 718 frames, 0 Unhandled), its pictures looked at:

| part | result |
|---|---|
| fresh wall grab | held in 3 of 3 tries (201, 202 and 202 of 200 frames) |
| Valus | climbed, killed, the death scene and the save question after it |
| mounting Agro and riding | **not reached**: Agro was put ahead of Wander 15 times, TRIANGLE never mounted him |

So **no ride was run on n2 itself**. n1, the same compiled code in the old order, rode: mounted at frame 2 751, last frame 9 643, 0 Unhandled.
On the user's order the route was not tuned and nothing was run again.

The script said FAIL, for three things: the ride (true), Valus (wrong: it reads the boss table's flag, which is not printed while the save question
stands) and 37 `[pos]` lines with Wander's x not finite. The last is **not new**: every Valus log at hand has it, also of builds with the old profile (h0
19 of 141 and 19 of 302 lines, DX1's d4 24 of 141 and 32 of 205), only while he holds on to Valus, and never in the camera's place. Its cause was not looked for.

`tour.sh` is therefore not a usable gate yet: the mount does not work, and its verdict needs those two readings put right.

## 6. Not checked

Speed on a Vita; a ride on n2; the other colossi but Valus; saving and loading after a fight; whether the opening's mask looks as before (round PG1 saw a new profile change its shade).

