# Round SP5: where the display body's 6.4 ms goes, and wind::at() without its array set-up

Base: sp4 (c04602a5, = pc2's code). SP5 does not touch the GRAB1 climbing files (cw1_coll.cpp / .h, decomp_collision.cpp,
grab1_localw_check.cpp) or SP3's lane (GetLayoutClass, the generated layer's marshalling, nb::tick, the slot getters,
isysGroupForNext). The only code change is in game/overrides/wind.cpp.

## 1. Measured: inside body #1 (display script 01344F60) and body #2 (Agro 01395E20)

Vita3K 222 MHz, the R1 forest route (tools/sp5kit/forest.sh), clock brackets (SOTC_P2BRACKET=1/2/3 with
SOTC_P2BRACKET_CLOCK=1, SOTC_X3_BRACKET=1 for the draw loop's x3 brackets, SOTC_P2BRACKET_EXTRA for single functions).
Means over windows 4 and later. Other projects loaded the Mac during these runs, so the numbers moved by 10-20 %; the shares are
what matters.

DispDispObjGroupModel: 6.4-6.6 ms a frame.

| part | incl ms | notes |
|---|---|---|
| draw loop | 4.2-4.4 | self 0.8 |
| - DispLayoutObjModel (43 calls) | 2.9-3.0 | solidDisp 1.94 -> modelDisp 1.84 -> z4Sync 1.45 -> z4Handover 1.34-1.40 |
| - x3GeoDraw (particle geodisps, 30 calls) | 0.59 | particles::drawGroup |
| - x3LockLayout (73 calls) | 0.60 | dlLockObj 0.30 (91 calls) |
| - DispWithSwordBlur / x3OtherDraw | 0.38-0.53 | |
| - x3MdState / x3MdPre | 0.34 / 0.09 | |
| - clothMesh (22.5 calls) | 0.39 | t2::clothMesh, NEON already |
| light pass | 1.06-1.10 | lightPass self 0.37, CalcLightLayoutObj 0.57, SetGeoDispClassLightColMan 0.40, ExecGlobalLightMan 0.29 |
| group pass | 0.82 | SP4's clip helper already takes 75-82 % of the clips |
| modelSetEnviroment / copy list | 0.12 / 0.08 | |

z4Handover is native_renderer::endFrame, the hand-over to the render thread including its wait. It is load-dependent and,
on the console, where the render thread takes about 19.6 ms against the game thread's 37, it is probably small. Without it,
the walk's own work is about 5.1 ms, a flat sum of 0.1-0.6 ms parts. Most of those parts are already native, cached
(round 83's light colours) or offloaded (the mdslane / hookjobs / dt1 lanes, SP4's clip helper).

Body #2 (Agro, 3.2 ms): gamecore_sub_01390A90 1.28-1.6 ms -> updateScriptDataSystem; updateUserPathWorkEx 0.59-0.77 (self
0.18-0.2); updateHorseCtrlWork 0.39-0.48 (self 0.3; inside it the lifted gamecore_sub_01443250, about 0.2 ms in a quiet run);
execCondition 0.09; perception 0.07-0.09. The rest of Agro's 3.2 ms is its character geometry in the frame end (SP4's census
puts what a wake runs, ExecCharaGeometry included, on its body).

Camera #4: doit_cameraman_manager 1.96 ms, of which ClipCollisionDirectCallBack 1.17 (15.9 calls a frame): the collision core,
not touched. #5: CharaCtrlAIControl 1.14, CharaCtrlPlayableControl 0.82.

The sampler (tools/vita_profile.py on sp5base, game thread, 150-330 s) is flat too: cw1 segPartSurfaces 2.72 % (off limits),
dispDispObjGroupModel self 1.80 %, memcpy 1.75, t2::pose 1.46, chara_links::scan 1.35, GetLayoutClass 1.33 (SP3), motion_core::keys
1.25, ... Then, at 0.71 % together: **wind::at 0.36 % + sceClibMemmove 0.35 %, the memmove called from wind::at 99 % of the
time**. That pair had a clear cause and an exact fix, so it is this round's change.

No exact change above about 0.1-0.2 ms (Vita3K) was found in bodies #1 / #2 that is not in SP3's lane or the climbing files.

## 2. SOTC_SP5_WIND: wind::at() without the zeroed array and the memmove

wind::at(point) gives the wind at a point. Cloth, hair, Agro's mane and tail (inside body #2's geometry) and the particles
call it, about 20-30 times a frame on the route. The old body declared `Found found[80]` (32 bytes each) at every call. Found
holds a Vec4 with default member initialisers, so all 80 entries were zeroed on every call (2.5 KB of stores). Each zone found
was then inserted in priority order by shifting the entries after it, which compiled to a memmove call.

The new body (atNew) does the same work without that set-up:

- The zones found stay where they were found, in a union that is not initialised. Only the first n entries are ever read, and
  each one gets z, w, far2 and from written before use.
- A byte index array gives their order. A new zone goes at the end and moves back past the zones of a lower priority. The list
  is kept high priority first, so those zones are its tail, and the new one lands where the original's search from the front
  puts it: after the equal ones.
- The alone priority (kOnly) still clears the list and stops the walk.
- The priorities are read from the zones at the same moments as before. The sum loop (sumOf) is the original's, shared.

Exact by construction: the same zones, in the same order, with the same floats summed in the same order.

- `SOTC_SP5_WIND=0` (std::getenv, every build): the old body (atRef), unchanged.
- `SOTC_SP5_WIND_CHECK=1` (dev, ps2_diag::env): each call also orders the same zones with the original's insertion and
  compares the two sums' bits.
- `SOTC_SP5_WIND_AB=1` (dev): the frames (doit_wind_manager) alternate atNew and atRef, and each arm's calls are timed.

One assumption: no guest call made inside weight() (the volume test) retires a zone found earlier in
the same call. The volume test is a collision query and frees no wind segment.

### Proofs

- tools/sp5_wind_check.py: tools/sp5kit/wind_test.cpp is compiled against the old wind.cpp (git sp4) and the new one, with
  particles.cpp's own matrix functions. It runs random zone sets: balls, boxes, volumes, attached or not, priorities -1..2
  with many ties, kOnly in 10 378 of 20 000 cases, every blow type, hollow balls. Frames of update(), removeRow(), and zones
  booted from inside the volume test.
  - seed 1: 20 000 cases, 873 434 at() calls (640 475 non-zero winds), **0 differ**.
  - seed 2: 20 000 cases, **0 differ**.
  - The new file with SOTC_SP5_WIND=0 matches the old file: 0 differ.
  - The new file with SOTC_SP5_WIND_CHECK=1: 0 differ, 0 check lines.
- **6 mutants killed**:
  1. a new zone placed before the equal ones;
  2. the alone zone not moved to the front;
  3. a wrong order index;
  4. the order ignored in the sum;
  5. a zone never moved to the front;
  6. the walk going on past the alone zone.
- In game (Vita3K, R1 forest route, pc3, SOTC_SP5_WIND_CHECK=1): 495 951 calls checked over 16 200 frames, **0 check differ**.

### In-run A/B (Vita3K 222, R1 forest route, pc3, SOTC_SP5_WIND_AB=1, one run, measured)

Cumulative means; the calls are the same in both arms.

| frames | new calls/f | new us/f | old calls/f | old us/f |
|---|---|---|---|---|
| 1 800 | 19.64 | 52.27 | 19.67 | 84.27 |
| 7 200 | 28.18 | 62.82 | 28.17 | 104.36 |
| 14 400 | 30.21 | 66.10 | 30.21 | 112.08 |

So **-46 us a frame** at the end of the run (-41 %; about 1.5 us less per call). Both arms include the same two clock reads
per call.

**Console ESTIMATE (not measured): -0.04 to -0.10 ms a frame.** This is small: the measured Vita3K -0.046 ms, scaled by the
console's slower memory for a store- and memmove-bound saving. It is about 0.1-0.25 % of the 37-40 ms game thread.

## 3. pc3

`build/agent-scratch/sp5-kit/pc3.vpk` = sp5 at 91f00c25 (sp4 + SOTC_SP5_WIND):

- vpk 84c613ec4fd646502eec14496cd646b3, elf a185dec972264ded9eb5ac991f479241, eboot f0a73a282db54182d0f9792a1929670d.
- Gates: 0 errors, 0 overlap, 0 sp-based NEON (of 1910), RELA off, room 0001e000, art 13 of 13 equal to pc2.vpk.
- Tree at 91f00c25:
  - nb_check 0 faults, co1_reach 0 wrong, nb11_retire 0 paths, gb1_reach 0 reached, hot order 0 stale.
  - returned: 201 OK, 80 BAD. The sp4 tree gives the same 201 / 80 with the same runner (x1/runner), so the BAD lines come
    from the current runner_native.txt and are not this round's: wind.cpp is the only file changed.
- Grand marker total: 295 435, the same as pc2. The change is host code with no guest accesses: no markers dropped and none
  renamed.
- Vita3K:
  - Load Game boot OK (bl3 1218 -> 2718 -> 3018, unh 0, stalls 0).
  - Fresh R1 wall grab HELD (353 world lines after 2090, farthest 10.6 at frame 3510).
  - The A/B and check runs: no unhandled.
  - Screenshots looked at:
    - bl3 t0090: the shrine, Wander and Mono, picture normal;
    - grab t0150 / t0240: Wander at the R1 vine wall, Agro beside him, ground normal;
    - abwind1 t0330: Wander and Agro on the plain, the ground, mane and tail normal.

## 4. What was looked at and left

- The sort list's live reading (DrawList::next, 0.47 %): find() already hits the cursor; a Mac bench of a frame's lists gave
  about 3 us in all.
- particles::env::camera (0.36 %): one guest call and a 288-byte copy per particle entry. A cache across entries would need
  the same 288 bytes compared, so it would not be cheaper exactly. Left.
- gamecore_sub_01443250 (lifted, inside updateHorseCtrlWork, about 0.2 ms): a real C++ rewrite would need a full harness of
  its 3 KB of lifted VU code; it is a candidate for a later round.
- z4Handover (1.4 ms in the walk on Vita3K): the render thread's wait, not the walk's work.
