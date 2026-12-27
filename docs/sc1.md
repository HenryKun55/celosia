# Round SC1: "scripts and object lists" on the game thread

Branch from main b2a6c1bb (0.5.0). Kit `build/agent-scratch/sc1-kit`, scripts in `tools/sc1kit`. Switch `SOTC_SC1` (0: as before).
All figures are Vita3K's (240 MHz, 3 cores; k = thousand guest instructions a frame, 240 k = 1 ms) unless marked "console".
**Nothing of this round ran on a console.**

## 0. Failed, open, not checked: first

- **The gain is below the round's aim** ("about 1 ms or more"): 0.72 ms a frame at Valus, 0.54 ms at the shrine, about 2 % of the game thread.
  The estimate made before building was 1.36 and 0.86 ms.
- **Nothing here was measured on the console.** There the game thread takes 28-37 ms outside and 42-50 ms in the Hydrus fight (0.5.0, 2026-12-27);
  2 % of that would be 0.6-1 ms: an extrapolation, not a measurement.
- No ride was run: the ride's gain is not known.
- The comparison run found a real difference (v0's upper half after the free lock, in 312 469 calls); fixed. The proof of the fix is not a run of
  its own: it is in blocks of the A/B run and of the grab run.
- In the first two runs SC1 was off until the guest worker's first job (frame 5 792, as Valus loads): the gate waited for the worker's stack. Fixed
  in s4. The Valus fight was not run again after that: its fast paths are the ones measured, the way the gate opens is not.
- The shrine's figures come from the grab run (its warp moved from frame 2 000 to 4 000), in the frames before the warp.
- About a tenth of GetLayoutClass's calls and a sixth of the lock's take the old way at Valus (objects whose class a call finds; for the lock most
  likely one already held, not counted by cause).
- The package is the kit's measuring build (dev switches are read), not a release build.

## 1. What the 14-17 % is

From HV1's existing profiles (build n1, one run a scene). The group was made by name and took in every wrapper of `nb::`, so much of it is not
scripts. There is no script interpreter in the game: scripts are compiled functions run as coroutines, already native here.

The whole game thread, k a frame:

| part | shrine | ride | Valus |
|---|---|---|---|
| all | 5 752 | 4 308 | 8 701 |
| animation, pose, cloth, IK | 1 413 (25 %) | 1 020 (24 %) | 1 988 (23 %) |
| draw side: walk, clip, lists, hand-over, lights | 1 033 (18 %) | 898 (21 %) | 1 253 (14 %) |
| particles, wind, haze, sprites, 2D | 181 | 267 | 405 |
| collision | 689 (12 %) | 290 (7 %) | 1 607 (18 %) |
| list walk, lock, objects, letters | 234 (4.1 %) | 192 (4.5 %) | 407 (4.7 %) |
| sub-thread switch, pass, scheduler | 263 (4.6 %) | 178 (4.1 %) | 318 (3.7 %) |
| class look-ups | 137 (2.4 %) | 102 (2.4 %) | 252 (2.9 %) |

HV1's "27-33 % in no group" is mostly the draw side, with cloth, IK and node maths; nothing in it is above about 1 % by itself.

What the lists and look-ups cost is the shell, not the work (calls a frame x instructions a call):

| | shrine | ride | Valus | its own work |
|---|---|---|---|---|
| GetLayoutClass | 408 x 121 | 286 x 140 | 776 x 130 | ~10 |
| GetCharacterClass | 316 x 113 | 253 x 102 | 671 x 112 | ~8 |
| isysGroupForNext | 143 x 118 | | 366 x 110 | ~20 |
| isysGroupForFirst (and what it calls) | 122 x 258 | 109 x 242 | 199 x 306 | ~20 |
| isysGroupForExit (the same) | 93 x 217 | 94 x 180 | 185 x 269 | ~8 |

Earlier rounds on the same ground: SP1 (sleepers, WaitSema: no gain measured), SP3 (0.2 ms, within noise), PF12 / PF13 (register file remembered,
direct getters: about 1 % by the sampler, not seen in an A/B), PF7 (posing on the worker: no gain; its results are read at once).

## 2. What changed

One gate (`sc1rt::g_gate`), made once a game frame after the switches: it checks that each function's slot holds the native the fast path stands
for. Any write to the function table closes it until the next frame.

- **Getters and steppers** (`sc1_fast.h`; GetLayoutClass, GetCharacterClass, isysGetThisSubThread, isysGroupForNext, ...ForNextForce,
  isysObjDeleteUnLock): the work in the wrapper itself.
- **isysGroupForFirst / ForExit with the lock free** (`sc1.cpp`): nobody else holds the lock and nobody waits, so taking and giving it back
  changes nothing; only what the two functions leave behind is written.
- **InitLayoutObjMatrix** (`isys_core.h`): its class look-up, about 250 objects a frame, in the loop.

A case a fast path does not do goes, before anything is written, to the code as it was. Registers, memory and the guest clock end the same.

## 3. Results

One run each, Vita3K 240 MHz, sound emulation off in the comparison run and on (muted) in the two others, the host at a load of 10-18.

**Equality** (`SOTC_SC1_CHECK`: both ways from the same state at every call; the whole register file, the memory written, the clock):

| run | build | calls compared | differ |
|---|---|---|---|
| comparison run, Valus | s2 | 5 927 754 | 312 469 of the lock (fixed), 12 of the clock |
| blocks of the A/B run, Valus and after | s3 | 2 580 168 | 0 |
| blocks before the grab, shrine | s4 | 1 276 159 | 0 |

The 12 clock cases: another thread closed the clock's gate between the two ways, so the old one went to the scheduler. This is the reading of the
code, not traced case by case. Since s3 such calls are counted apart (16 in the A/B run, 7 in the grab run) and not compared.

**Gain** (`SOTC_SC1_AB=1`: on in every second frame, the side changing over every 512; the game thread's busy time, wall time less its waits, against
the two neighbouring frames; trimmed mean, block bootstrap):

| scene | frames compared | on minus off | 95 % | game thread, off |
|---|---|---|---|---|
| Valus fight (s3) | 1 541 | -0.72 ms | -0.85 .. -0.59 | 34.7 ms |
| shrine (s4) | 1 647 | -0.54 ms | -0.65 .. -0.43 | 26.1 ms |
| after the fight, a light scene (s3) | 2 048 | -0.13 ms | -0.22 .. -0.06 | 11.3 ms |

Even and odd frames give the same alone (Valus -0.75 / -0.68, shrine -0.51 / -0.56).

**Play**: Valus killed in both boss runs; the fresh wall grab held 6 of 6 with the fast paths plainly on; no unhandled call in any run. Pictures
looked at: `build/agent-scratch/sc1-kit/sheets/` (chk, ab1, grab).

Package: `build/agent-scratch/sc1-kit/s6.vpk`: s4's code and data byte for byte (only the version label's hash differs) with the 92 shaders of the
release, which s4 lacked. 0 errors, 0 overlaps, RELA off, no profiler. s6 itself was not run.

## 4. Where the time is

The better targets are the draw side (14-21 %) and animation (23-25 %). Both are flat, and PF7 found no window to hand posing to another core: each
character's pose is read as soon as it is made. A gain there needs a changed order of work, not faster functions.

## 5. Tools

`calls.py`, `insn.py` (calls a frame from the sampler), `ab.py` (an `SOTC_SC1_AB=1` run), `prof.sh`, `grab6.sh`. Dev switches: `SOTC_SC1_AB`, `SOTC_SC1_CHECK`.
