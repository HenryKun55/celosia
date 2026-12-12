# Round PF10 (2026-12-12): the fight's root dynamics, what weighs under them, two exact cuts and the probe

Branch pf10 from pf8 (82b42563). Kit `build/agent-scratch/pf10` of this worktree (PF8's scripts with this round's paths and trees;
`chain.sh`, `artcheck.sh`, `tools/probe10.py` new), Vita3K trees `../vita3k-celosia-pf10`, `-pf10b`, 240 MHz, 3 cores, muted.
Words: **measured**, **tested**, **read** (from the code), **estimate**.

**The Mac had no display for the whole round** (since ~15:20; `system_profiler SPDisplaysDataType` 0 resolutions at every check):
no Vita3K run could start. What is below is code, builds and gates; the profile of section 1 is the sampler of PF7's fight run
(pf7a, the code before PF7 / PF8) read again by subsystem; the check, the A/B, the probe run, the sheets and the boots are queued
in `chain.sh` (section 4), which waits for a display and then runs by itself.

## 1. Where the time under the root dynamics goes (measured: PF7's sampler, read again)

Vita3K's sampler of the fight, pf7a (`prof/p_pf7a.prof.560` minus `.440`, frames ~6 100-6 450, the game thread; PF7's kit),
self time by subsystem (`tools/vita_profile.py`, grouped by name; 1% of the game thread is ~0.45 ms of a ~45 ms frame, estimate):

| what | self % of the game thread | ms a frame (estimate) |
|---|---:|---:|
| cw1: posed parts, make, skinVertex, the skinned loops (PF7 / PF8's targets) | 12.7 | ~5.7 |
| cw1: the segment test (PF8's target) | 9.5 | ~4.3 |
| nb's slot calls (`nb::slotcall::where` 2.95, `slot::reg` / `dyn` / `vufile`) | 4.7 | ~2.1 |
| cw1: clip / slide / contacts / sweeps (host code) | 1.2 | ~0.55 |
| cloth cores (t2::cloth*, strands, the D1 step) | 1.2 | ~0.5 |
| **the cloth driver's plan** (t2c::plan, convert, Entry::read, its vectors) | **1.1** | **~0.5** |
| the prefetch recorder (round 141: `decomp_prefetch::note`, `pf141::noteClothSlow`) | 0.8 | ~0.35 |
| **movedPoint (01118B88) and its vertex fetch** (the walkers' stop, once a skinned contact) | **0.63** | **~0.28** |
| IK (ikStep, footIk, aimIk, the gaze IK) | 0.57 | ~0.25 |
| xz and ExecCharaGeometry's own bodies (X1) | 0.35 | ~0.16 |
| the wall plane test (0111DDC0, lifted) | 0.27 | ~0.12 |
| **GetCharaRootDynamics' own transcribed body (hot47d)** | **0.10** | **~0.05** |
| GetCharaRootDynamicsAfter (hot47c) | 0.10 | ~0.05 |

Read: Wander's GetCharaRootDynamics is 6.0 ms *inclusive* in PF7's census, but its own transcribed body is ~0.05 ms: the time is in
what it calls (the kind's handler, Wander's own code that asks ~6 segment tests a frame; xz with the walkers' ground fill, the stop,
clip / keep, the landing surface). Those are cw1's queries (PF7 / PF8) and they are already host code; rewriting hot47d's body as
typed C++ would save at most its ~0.05 ms. So the order by weight under the root dynamics is: the cloth driver's plan, movedPoint,
IK (NB13's ikquat: not touched), the wall plane, the bodies. The probe of section 2 splits the inclusive time by callee per object
(the player / the others) when a display is there.

## 2. What was made (every change behind its switch; off by default until the check of section 3 shows 0 differ)

`SOTC_PF10_<NAME>=1` turns one on (`=0` off), `SOTC_PF10=0` all off; `SOTC_PF10_AB=1`: on even game frames only (the in-run parity
A/B); `SOTC_PF10_CHECK=1`: each rewrite compared with the old path where it runs, `[pf10chk]` lines every 300 frames (counts compared
/ differing, "differs" on the first difference). pf10.h, pf10_rootdyn.cpp.

- **CLOTHPLAN** (t2b_cloth.inc, the cloth driver's plan). The sampler shows the conversion itself (`convert` 0.30%, `Entry::read`
  0.13%, the vectors' refills ~0.12%) in the fight: cloths are converted again, often. Read from the code, two ways that happens:
  (a) a kept cloth (T2b's Entry) stayed only while every byte its conversion read was the same, checked once a frame, and those
  records hold more than the conversion uses (a pin entry's +4 .. +0x10, a row parameter's +0x1C .. +0x24, the grid's +2, +0x10,
  +0x24): a write the game makes there converts the cloth again; (b) the cache held 64 cloths, found by walking every slot: more
  cloths than that in a frame evict each other. Which one it is (or neither) the probe's cloth counts say (conversions; "the old test
  would convert" = (a)); not measured yet. With the switch: (a) the Entry also records the words its values and tests come from
  (`Entry::use`: the grid's type (a half word), rows, cols, spread0, gravity, damping, spread, the wind's scale, the row parameters'
  pointer, row 0's length and 1 / max, every row record, every row's two pin lists and limit pointer, every pin's bone and offset,
  every limit's two floats) and is kept while those are the same: the conversion is a function of those words only (read), so it is
  the same conversion; (b) 256 cloths, found by their address through an index (`Index`), the least recently used evicted. The cache
  decides only which conversions are made again; the entries that come out are the same. The check: when the words are the same but
  the bytes are not (the old test would convert again), the conversion is made on the side and compared with the kept one field by
  field (`sameEntry`: the cloth's numbers bit for bit, the rows, pins, buffers and host pointers). (In the A/B's alternation a cloth
  can sit in two slots, each validated once a frame; with the switch steadily on or off there is one.)
- **MOVED** (cw1_entries.cpp's stop, decomp_hot44a.cpp `movedPointDirect`): the walkers' stop asks 01118B88 (where a point on a
  surface was a frame ago) once a skinned contact and once a wall record, through the function table with the register file's
  moves. With the switch it is a C++ call of the core the table's entry reaches (movedPointD3's `mvD3Core` with d1native: the same
  core on the same frame, the callee's entry sp as the call sets it), only when the entry's slot holds `movedPointSw` and the
  callees' slots hold the D-bodies (else the call as before); a step the core leaves to the old body goes to it as movedPointD3
  sends it. What it writes to memory and the registers it leaves (VU0, ACC, f0 / f1, fcr31, v0 / v1, a0-t3; sp / ra put back as
  the call does) are what the call's movedPointD3 writes and leaves (the next call the stop makes, 0111DDC0, reads ACC's w). The
  check: the direct call first, then the call as before (the game goes on from it): the point, v0 and those registers compared.
- **The probe** (`SOTC_PF10_PROBE=<frames>`, a `[pf10p]` line every <frames> game frames, `tools/probe10.py` averages the fight's
  windows): microseconds and calls a frame, split by the object (P the player, O the others), of ExecCharaGeometry's callees (x1's
  call sites: the root dynamics, CalcNodeInterp, CalcRootFitting, the IK, GetCharaRootDynamicsAfter, the cloth...), of
  GetCharaRootDynamics' callees (hot47d: the kind's handler, xz / xzfit / ..., getInterpPoint, GetPlaneFittingVector...) and of
  xz's (the ground fill, the slide, the clips, the landing surface...), the two wholes, the stop's asks (movedPoint, the wall
  plane, the touch callbacks) and the cloth plan's validations / conversions. Off: one predictable branch a scope.

Not done, by weight: GetCharaRootDynamics' body as typed C++ (~0.05 ms: below what an A/B can see; section 1); IK (ikquat is round
NB13's file); the wall plane test (0.12 ms; lifted code, a rewrite of its own).

## 3. Sameness (queued: no display)

## 4. Time (queued: no display)

## 5. Validation

## 6. What is left
