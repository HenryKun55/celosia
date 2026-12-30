# Round PN1: what holds the frame on the console (a paper study, a clock line, a motion-key probe) (2026-12-29)

Branch `pn1` from main 4b0a62c6. Kit `build/agent-scratch/pn1-kit`, scripts in `tools/pn1kit`. Words: **log** (read from a console log of
the user's), **estimate** (basis given, not measured), **emulator** (Vita3K, 240 MHz on a loaded Mac: ranks and counts, not console ms).

## Failed, open, not checked

- **No reduction of 3 ms or more was built.** The round's goal was one; the study found none that is both that large and sure (section 1).
- Nothing of this round ran on a console. The `[clock]` line's numbers have not been seen on one.
- **The ride was not measured by the probe.** In the counted run Wander stays on foot beside Agro (he never mounts); in the run where he rode, the probe was off
  by a fault of mine (a static read the environment before `env.txt` was in it; fixed with the project's hoist).
- Four Vita3K starts instead of the one asked for, only the last (c3) counts: the kit's scripts had no execute bit and a log left by MI1 passed for
  the run's (thrown away); START opened the map on this card (c1); the probe was off (c2); c3.
- The probe does not see the root keys (0x010AD048), other callers of curveEval, object animations and the option nodes.
- The probe's switch off against on was not compared (it only counts); the host checks of `motion_core.h` (nb24 / nb25_motioncheck) were not run
  again: the added macro is empty there.
- The console's own profile of a played heavy scene still does not exist (section 5: how it would be made; not built).
- The heavy stretch was read from one session (`console-now-1228`). That it is the Hydrus water fight is **inferred** (section 2).
- What the land's scene (layers 0-8, 9-14 ms) costs is not known: it does not follow the pixels, and the log's vertex and draw counts do
  not explain it either (correlation 0.2 or less at 352 x 308).
- The first worktree of the round was gone when work resumed (nothing was committed in it); this branch was made anew from main.

## 1. The study's verdict

The game thread (43-48 ms in the heavy stretches, 37 in play) is the limit in most frames, but the GPU and the render thread are over 33 ms
in the same stretches, so one cut on core 0 does not give 30 fps there. The largest structural candidate, the display walk overlapped with
the rest of the frame (B), is 2-4.5 ms by estimate, which straddles the round's threshold; the coordinator decided not to build it now.

## 2. The GPU of the heavy stretch (console-now-1228, presents 7200-17400)

| frames | picture | GPU, sampled presents (ten slowest scenes: median, max) | water + mist (`q26`) | land, layers 0-8 |
|---|---|---|---|---|
| 7338-7810 | 352 x 308 (HY2 on) | 17-52 ms, few samples | 0-24 | 4-12 |
| 7810-8454 | **768 x 672: the player had chosen the Max preset** | 61.6, 95.7 | 51 (median, both parts) | 9-18 |
| 8454-9800 | 0.5x to 2x, the player trying the settings | up to 88 at 1024 x 896 | | |
| 9800-10105 | 512 x 448 | 16.6, 31.6 | none | 7.5 |
| 10105-11346 | 352 x 308 (HY2 on) | 40.9, 54.5 | 12.2 (mean) | 11.8 (mean) |
| 11346-15531 | 512 x 448, a light scene at 60 fps | 10.7, 11.9 | none | 8.1 |
| 15531-17400 | 352 x 308 (HY2 on) | 47.4 / 52.0 / 34.5, 77.5 | 24.6 / 25.5 / 11.1 (means) | 12.1 / 10.9 / 13.9 (means) |

- **HY2's small picture was already on in every heavy part at the High preset.** The slowest seconds of 7810-9800 are the settings the player
  tried (1.25x to 2x), where HY2 does not act by design; they say nothing about the default.
- **Which part of the game:** the Hydrus water fight for 15531-17300, inferred with good confidence (1.8 water draws a frame, the mirror target, a
  thick mist layer left in the picture on every frame); 10105-11346 probably the same fight or its lake (water, but no layer left in the picture).
  No line of the log names the colossus.
- **Resolution moves the mist, hardly the land:** in the same fight 768 x 672 against 352 x 308 (4.8 x the pixels) the water and mist went from
  about 14 to 51 ms, the land from about 9 to 12 (medians of 6-7 samples, not the same frames).

**What MI1 covers** (its own estimator, `tools/mi1kit/console.py`, on this log; this log names the mist's scene `q26`, the tool looks for `q29`,
so it was run on a copy with the name changed): the frame's ten slowest scenes, 54 samples: median 43.6 -> 37.5 ms, 90th percentile 57.3 -> 45.4,
worst 77.5 -> 51.5; over 40 ms 36 -> 17. **Left after it:** the land 9-14 ms, the water and foam about 9.6, the mirror 2-3, the rest in scenes of 1-3 ms.

**GPU savings, ranked by estimated console ms:**

| # | what | estimate | where | basis |
|---|---|---|---|---|
| 1 | MI1 (built in its own round) | 6 median, 12 at the 90th percentile | mist and spray | its estimator on this log |
| 2 | a smaller picture sooner (HY2 at 36 ms instead of 44, a middle step 0.75x-0.875x) | 0.6-3.1 of frame time in the frames it acts on, under 0.7 averaged over play | GPU at 33-44 ms at the full size: 3-26 % of played frames in seven sessions, and the GPU is the limit in about half of them or fewer | the sessions' `[gpu86]` lines and a pixel model; the two longest sessions are from before HY1 made the GPU lighter |
| 3 | the water's and foam's own programs | 2-4 | the lake | a guess at a third of 9.6 ms |
| 4 | the land's scene | unknown | everywhere | its cost is not explained yet |

Dynamic resolution in small steps for the whole game is **not worth building now**: each step needs its own set of targets (5-8 MB, up to 5 of the
console's 48 render targets) because every effect reads the picture by its full UV, and after MI1 the game thread (43-47 ms) is the limit again in this
stretch (GPU 37.5 by estimate). Lowering HY2's threshold is one number (`SOTC_HY2_MS`) and can be tried on the console without a build.

## 3. The CPU's clock

The kernel module's busy loop (400 000 turns, one cycle each) in the console logs, and what ScePower said:

| session | loop, us | MHz (turns / us) | ScePower |
|---|---|---|---|
| lean500 (2026-11-27, lolita500 known on) | 829 | 482 | **500 -> 500** |
| 0.3.0 (12-24) | 901-982 | 407-444 | 444 |
| 0.5.0, hc1, 0.6.1, y5, y6 (12-27, 12-28) | 803-819 | 488-498 | **444** |
| now-1228 | 862-902 | 443-464 | 444 |

- That "refused" was harmless holds: in five December sessions the CPU ran near 500 MHz while the option said refused.
- **But those sessions do not carry lolita500's mark.** In lean500 ScePower itself said 500; in December it said 444. Either the plugin works
  another way now or something else held the clock. The logs do not tell which.
- In now-1228 the clock was near 444 when the option ran (862 us before the attempt, 900 after). That the plugin was not active fits, but is not shown.
  One reading at the start says nothing about the rest of a session.

Added: `vita_clock_log.cpp`, one line at start, from user mode: `[clock] at start the CPU runs at N MHz or more (...); ScePower says N MHz`. It only
reads. Nothing of `wip/a3fix` was taken: its measurement is in the kernel module. `SOTC_CLOCK_LOG=0` leaves it out.

## 4. The motion keys named by the frame before

`SOTC_PN1_MOTION` (off; `game/overrides/pn1_motion.h`), 1 counts, 2 also times the calls. Run c3, build p2, **emulator**, load 13-30, one run; the
screenshots were looked at. Shares are of the channel keys a frame decodes; the time is the whole call (decode and blend, the clock's own reads in it).

| part | game frames | keys a frame | time a frame | ahead | kept | exact |
|---|---|---|---|---|---|---|
| after the load, standing | 1043-2010 | 302 | 0.18 ms | 93 % | 88 % | 29 % |
| lake, the arrival demo | 2010-4050 | 366 | 0.27 ms | 94 % | 86 % | 26 % |
| lake, swimming, Hydrus awake | 4050-6900 | 604 | 0.49 ms | 95 % | 81 % | 20 % |
| the plain, on foot beside Agro | 6900-14100 | 389 | 0.41 ms | 82 % | 67 % | 18 % |

*ahead*: the integer keys named by the last frame and its step hold it. *kept*: the last frame decoded that very key itself. *exact*: the frame number
was named to the bit, so a whole result could be taken.

**The rate is high, the prize is not: do not build it.** Everything these calls do is 0.2-0.5 ms a frame in the emulator, so even a perfect prediction
at no cost saves less than that there, and on the console under 1 ms if it is twice as slow (estimate). A job, its hand-over and its check would
eat part of it. The cheaper form, a cache of the last two keys on the game thread (67-88 %, no worker), has the same ceiling. The 2-3 ms PAR1 lists
under "motion keys / curves / nodes" is therefore mostly not in these calls.

## 5. A console bracket profile, if the user agrees (not built)

- `PS2X_VITA_PROF2` (branch `prof2`, base 0.2.0) rather than `SOTC_SUBSYS_PROF`: it needs no env file or kernel module and writes
  `ux0:data/celosia/prof2.txt` whole every 600 frames. It has to be ported to main: the branch point is 0.2.0, and PF6, DT1, PF7, SP4 and PF9 came
  after it, so the display's, the joins' and the clips' brackets are new work.
- Its areas are by the player's position (shrine, forest, field); a fight needs one more, by the boss object.
- One session of about 12 minutes: 2 the shrine, 3 the ride over the plain, 2 the forest, 5 the Hydrus fight in the water. Settings High, 1.0x, the
  clock as the user plays (the `[clock]` line says which).
