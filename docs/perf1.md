# Round PERF1 (2026-12-18): the heaviest functions of mg4, and two of them made faster

Branch perf1 from mg4 (82b8bac1). Kit build/agent-scratch/perf1-kit (main checkout): prof.sh (one Load Game run with or without the
Vita3K sampler), ab.sh (the A/B), abstat.py (its numbers), the mg4 kit's scripts with the paths changed. Not pushed, nothing installed
on the Vita. Every number here is a **Vita3K (240 MHz, 3 cores) or Mac host estimate, not console**.

## 1. The ranking (step 1)

How: tools/vita_profile.py on the Vita3K sampler (VITA3K_PROFILE) of mg4a.vpk, Load Game at the shrine (in_shrine.txt, the console
card copy, console settings), the window 110 s .. 190 s of the run (PROF_SNAPS, `--minus`), the game thread only (`--busiest`),
self time. ms = share x the window's mean game frame.

Two runs:

- **muted** (PS2X_NO_SPU2_AUDIO=1, as every lane's Vita3K run): 2 331 frames, mean frame 34.3 ms, host load ~40;
  prof/rank_mg4a_400.txt.
- **sound on** (no PS2X_NO_SPU2_AUDIO; Vita3K's volume 0, so silent; the console always runs sound): 2 550 frames, mean 31.4 ms,
  host load <= 27; prof/rank_au_mg4a_400.txt. **This is the ranking to use.**

The muted run's top entry, SoundMixer::envelopeAt + tickEnvelopeStep + envelopeCycles (6.8 + 1.4 + 0.8 = 9%, ~3 ms), is an artefact of
the muted test: with the SPU2 silent no voice is ever mixed, so every status reply (iop_sg2 fillReply) plays each "lagging" voice
ahead up to 8 ticks x 800 frames, one frame at a time. With sound on it is 1.2% (~0.4 ms). Muted Vita3K runs overstate the game
thread by ~2.5-3 ms; PERF1's A/B runs with sound on.

The profile is flat: nothing above 2.6%, and no generated PS2-shaped body (`*_0x...`, R5900Context code from the recompiler) above
0.21%. "Native" below = host C++ (many still take R5900Context / guest RAM at their edges: the lifted-exact style); "nb" = the NB
generator's typed lift (gptr structs).

| # | function (sound on) | share | ms (Vita3K est.) | kind |
|---|---|---|---|---|
| 1 | sceClibMemcpy (the sampler names host::run, but see section 4: a stale lr) | 2.56% | 0.80 | copies over 512 B (the runtime's memcpy calls the system's; an HLE trap in Vita3K) |
| 2 | pointsort_core::sort (execPointListSort) | 2.32% | 0.73 | native, PS2-exact (VU0 macros, guest frame) |
| 3 | cw1 segPartSurfaces (+ segWalk inlined) | 2.27% | 0.71 | native (collision) |
| 4 | memcmp (newlib) | 1.74% | 0.55 | libc |
| 5 | memset (the runtime's NEON one) | 1.46% | 0.46 | libc |
| 6 | t2::pose | 1.45% | 0.46 | native NEON |
| 7 | decomp_walk::dispDispObjGroupModel | 1.38% | 0.43 | native (display walk) |
| 8 | motion_core::keys<true> (+ keys<false> 0.64%) | 1.28% | 0.40 | native |
| 9 | memcpy (the runtime's NEON one) | 1.16% | 0.36 | libc |
| 10 | t3::clip | 1.12% | 0.35 | native |
| 11 | decomp_chara::d3l::charaLinksD3Core | 1.11% | 0.35 | native (D3 lift) |
| 12 | gb9m::clipPolygon | 1.09% | 0.34 | native |
| 13 | t2b::pose | 1.06% | 0.33 | native |
| 14 | curve_core Eval<LocalFile>::exactBody (+ curveEval 0.87%, LocalFile store/load 0.57%) | 1.01% | 0.32 | native, PS2-exact register file |
| 15 | SoundMixer::envelopeAt | 0.99% | 0.31 | IOP sound |
| 16 | decomp_prefetch::note (+ aheadWalkClip 0.34%, objectLines 0.27%) | 0.99% | 0.31 | console prefetch bookkeeping |
| 17 | t2::layout | 0.96% | 0.30 | native NEON |
| 18 | decomp_curve::curveEval | 0.87% | 0.27 | native |
| 19 | nb::slot::GetLayoutClass | 0.85% | 0.27 | nb |
| 20 | nb::tick | 0.79% | 0.25 | nb |

By namespace (muted run): ps2x sound 8.9%, nb 7.1%, cw1 6.2%, sce* 3.8%, t2 3.5%, motion_core 2.4%, decomp_walk 2.3%, pointsort 2.1%.
The muted run also shows sceKernelGetProcessTimeWide from hookjobs::push (0.3%): SOTC_FRAME_LOG_ALL's job lag stamps, a test-only cost.

Other things seen: the sub-threads in the world are ~80 wakes a game frame with 170 asleep, the largest saved host frames 1 584 bytes
(SOTC_CO1_LOG, runs/co_mg4a).

## 2. What changed

| change | file | proof (Mac host) | host bench |
|---|---|---|---|
| **memcmp**: the Vita build's own, NEON 64 then 16 bytes a step (one NEON -> core move a step), newlib's word loop when both are aligned, then bytes; the same value as newlib's (the first differing byte of a minus b's, unsigned) | PS2Recomp/ps2xRuntime/src/lib/ps2_vita_runtime.cpp (beside the runtime's memcpy / memset) | tools/perf1_memcmp_check.py: 20 000 cases 0 differ (lengths 0..1100, offsets 0..15, overlap, 0-3 differences at the edges and the block borders, high-bit bytes); mutants 2-7 (6) all caught | 2.34x (16..128-byte compares, 5.94 -> 2.54 ns) |
| **the sub-threads' host frames** copied in and out with an inline NEON copy (prefetch ahead) instead of memcpy (which hands >512 bytes to sceClibMemcpy) and vector::assign | game/overrides/decomp_subthread.cpp (copyFrames) | tools/perf1_copy_check.py: 20 000 cases 0 differ (lengths 0..4100, offsets 0..63, guard bytes around); mutants 1, 3, 4, 5, 6 caught (2 is equivalent) | 1.1x on the Mac (16.5 -> 14.8 ns a 1.1 KB copy) |

Both are exact (the same bytes / values); picture and gameplay cannot change.

Tried and dropped (no gain on the host bench, tools/nb22_sortcheck.py --bench): pointsort_core's area search once an area (cached while
the words it read are untouched) and its per-point frame stores. The per-point cost is the PS2-exact VU0 / FPU macros, not the search:
a real speedup needs a plain-float rewrite of the distance loop (next).

The sub-thread copy was picked because the sampler named host::run as sceClibMemcpy's caller; the A/B profiles (section 4) show that
name was a stale lr: sceClibMemcpy stays after the change. What the change did remove is the copy out (vector::assign ->
sceClibMemmove, 0.72%), for +0.37% of inline copying in host::run: a small net gain (~0.1 ms, Vita3K est.).

## 3. Gates

- Build perf1a (the code of 31e8b861; LiveArea art from vita/art_local, git-ignored, copied from another worktree): **0 errors, 0 overlap,
  0 sp-based :128/:256 NEON (of 1 842)**, room 0x1e000, PS2X_VITA_RELA OFF, PGO profile in.
- **Art 13 / 13** byte-equal to install-gp1.
- nb_check 0 faults; co1_reach 1 488 left out, 0 wrong; nb11_retire --check 0 paths; gb1_reach --check 0 of 238 reached.
- Grand total **268 822** (mg4's, unchanged).

## 4. The Vita3K A/B

Both builds in tree ../vita3k-celosia-perf1 (seeded shader cache), back to back, ABBA, 120 s each, Load Game at the shrine, 240 MHz,
sound on (volume 0), console settings, SOTC_FRAME_LOG_ALL=1 (tools/perf1kit/ab.sh). Game-thread frame ms over frames 1 500 .. 3 060
(the frames every run reached; tools/perf1kit/abstat.py, kit ab-stat.txt), host load = the 1-min average every 10 s:

| run | mean | median | p90 | > 33.4 ms | > 40 ms | longest slip run | host load mean / max |
|---|---|---|---|---|---|---|---|
| mg4a #1 | 32.09 | 32.00 | 34.30 | 20.0% | 1.2% | 9 | 15.4 / 28.4 |
| perf1a #1 | 33.77 | 31.90 | 39.50 | 28.6% | 9.7% | 10 | 28.9 / 32.1 |
| perf1a #2 | 34.71 | 32.20 | 41.20 | 33.9% | 11.1% | 58 | 31.4 / 35.7 |
| mg4a #2 | 54.57 | 33.30 | 68.30 | 47.1% | 24.5% | 124 | 42.3 / 50.4 |

**Wall-clock result: inconclusive.** The host load moved from 15 to 42 across the four runs and the frame times follow the load, not
the build (medians 32.0 / 33.3 for mg4a, 31.9 / 32.2 for perf1a). Every run: Unhandled 0, x1dead 0, `[y3] the old body` 0,
`guest jumps out` 0, co1 stops 0, HANG 0.

So the gain was measured where the host load does not count: the Vita3K sampler's guest weight in the same 110 .. 190 s window of a
200 s sound-on run, mg4a twice (profau_mg4a load <= 27, profau2_mg4a <= 22) and perf1a once (<= 30) (tools/perf1kit/profcmp.sh;
1 ms of game thread ~ 226 k weight here):

| function | mg4a (two runs), k weight / frame | perf1a | change | ms (Vita3K est.) |
|---|---|---|---|---|
| memcmp | 123.8 / 128.1 (1.74 / 1.77%) | 43.9 (0.59%) | -82 | **-0.36** |
| sceClibMemmove (the sub-threads' copy out, vector::assign) | 51.9 / 52.1 | 17.1 (other callers only) | -35 | -0.15 |
| decomp_subthread::host::run self (the copies now inline) | 14.9 / 14.5 | 42.4 | +28 | +0.12 |
| **the two changes** | | | **~ -90** | **~ -0.4 ms of ~31 ms (~1.3%)** |

The whole frame's weight does not show it: 7.11 / 7.24 M a frame for mg4a, 7.44 M for perf1a, and without the sound mixer
7.03 / 7.11 vs 7.24. Run-to-run noise (the frame's other work moves by +-2-3% between runs of the same build, the job joins' spin
under host load) is larger than a 1.3% gain.

Two things the profiles show besides:
- **sceClibMemcpy (2.4-2.6%) is not the sub-threads'.** With their copies inline it stays (2.40%); the sampler's caller for an HLE trap
  is a stale lr (it names host::run, t2b::skin, readChainPaletteW1 in three runs of the same scene). The copies over 512 bytes that the
  runtime's memcpy hands to sceClibMemcpy (t2b::skin's bone blocks, 64 bytes a bone, in and out; palettes) cost a trap each in Vita3K.
- **The sound mixer's catch-up grows with load**: envelopeAt 0.99% / 1.45% / 2.04% in the three sound-on runs (host load 27 / 22 / 30):
  when the audio thread lags, each status reply plays the lagging voices ahead on the game thread, frame by frame.

Screenshots (t0120 of each run, looked at): runs/ab_mg4a_1/t0120.png and runs/ab_perf1a_1/t0120.png in the kit: the shrine at the Load
Game spot, Wander standing at the altar with Mono lying on it, the light through the arch; the same picture in both (Vita3K's title bar:
30 / 33 FPS).

## 5. Next for speed

1. **pointsort_core::sort** (2.3%, ~0.7 ms): a plain-float rewrite of the per-point loop (the area search once an area, the distance
   without the VU0 / FPU emulation macros, no guest frame per point), proven against nb22_sortcheck.py's world. The exact core's search
   and frame stores alone gave nothing (section 2).
2. **SoundMixer::envelopeAt**: play each lagging voice ahead incrementally (keep the projected copy and the frame it reached; start over
   only when the mixer moved the voice) instead of from `rendered` at every status reply. Exact, and it removes a cost that grows with the
   audio thread's lag (1-2% in Vita3K under load, ~9% in muted runs).
3. **Copies of 0.5-4 KB** (t2b::skin's bone blocks, palettes): the runtime's NEON memcpy up to a few KB instead of sceClibMemcpy. In
   Vita3K this removes an HLE trap per copy (sceClibMemcpy 2.4-2.6%); on the console the gain is only the cross-module call: measure
   it there before counting it.
4. **cw1 segment tests** (segPartSurfaces + leaf + clip + segObject ~4.5%) and **memset** (1.5%: who clears what each frame).
5. For every A/B: sound on (muted runs add ~3 ms of fake game-thread work), and compare guest weight per function (sampler) rather
   than wall-clock frame ms while the host load moves.
