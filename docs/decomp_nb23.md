# Round NB23 (2026-12-15): curveEval exact with a proven host-float path; the motion loops call it directly

Branch nb23 from nb22 (bec3f1fc). Kit: build/agent-scratch/nb23 in the nb23 worktree (NB21's kit with the paths and tree names
changed, the vita build dir copied with its paths rewritten, vitaGL copied from gx2's kit: its function sizes equal nb22c's; new:
capmem.sh (a 2 GB RSS cap on a host check's process tree), chk23.sh (the checks re-run on the committed header), valnb23.sh (the
validation, one Vita3K at a time), ab23.sh (the A/B, one Vita3K at a time), hotdead.py (the hot order)). Vita3K trees
../vita3k-celosia-nb23 / -nb23b (setup.sh: muted, 240 MHz).

## 0. Problems first

- **Speed: level with nb21w (nb20's), not beyond.** In the fight nb23c is ~3.8 ms faster than nb22c in the mean and level with
  nb21w; on the approach the means are under nb21w's and the medians ~1 ms over (section 5: 5 usable runs, one at a time, Vita3K
  estimates; run 6 had another round's load 22 and is left out).
- **The clamped decode was never the cost** (section 1): the generated decoder, the exact path and the host-float path run within
  noise of each other on the host. NB22's conclusion was wrong; what nb21w had was the call shape (no per-channel guest call, no
  frame / scratch writes). Part of that is back (a direct call, a lean slot); the loops' context traffic remains.
- **One Vita3K glitch in the first title run**: 753 "Invalid read" lines in one burst at ~40 s, guest thread 181 in
  Renderer::presentNow at `stmia.w lr!` with lr = 0xed558ccd, though the instruction before sets lr = sp + 0x60 (a register state
  the code cannot make); the game ran on to frame 7 333. The title run again (t_nb23c_2) and nb22c's right after (t_nb22c_r): 0.
  Not the round's code (presentNow is untouched); noted.
- **A/B run 5 (nb23c) did not kill the boss**: the replayed input lost the route at ~frame 19 000 (no Unhandled, no stall); its
  1 000-8 000 frames are the route's and are counted.
- **New user rule at 10:25** (shared/memcap.sh for every host process, shared/slot.sh for builds and Vita3K): the builds and the
  checks ran before it under the kit's own capmem.sh (2 GB); A/B runs 1-3 started before it, runs 4-6 went through slot.sh, abfps
  through memcap.sh.

## 1. Where the motion family's cost is (and is not)

NB22 shelved exact intFrame / motionKeys cores because they were only 3-8 % faster than the exact bodies and concluded that "the
clamped FPU / VU0 decode exactness needs" is the cost. Measured here on the decoder alone (tools/nb23_curvecheck.py --bench, host
-O2, realistic channels, the game's float mode):

| body | ns / call (run 1) | ns / call (run 2, Vita3K beside it) |
|---|---:|---:|
| the generated function (clamped FPU_* / PS2_V* macros, the frame and every scratch register) | 34.6 | 34.7 |
| curve_core exact path (the same operations, written as functions on a register file) | 32.3 | 34.3 |
| curve_core fast path (host floats, the proven formats) | 32.1 | 36.0 |

The clamps and the adder's alignment are a few instructions per key: on the host the three bodies are within noise of each
other. So the clamped decode is NOT where NB21's loss went. What nb21w had and NB21 removed was not plain float math but the
*shape*: D3's cores decoded every channel of GetMotionIntFrame / motionKeys inside one host function (no guest call per channel, no
frame saves, no scratch registers written back, D2's own curveCore on typed memory). The exact bodies pay, per channel: the Op
context traffic of the loop (every register through ctx), a callGuest (table lookup, indirect call, ra / sp checks), and the
decoder's own frame / scratch-register writes, which exactness requires because the caller's state after the loop is compared
whole. This round removes the per-channel table lookup (a direct call while the table holds the slot) and makes the decoder
itself exact and lean; the loop's context traffic stays (an exact loop on its own register file is the next step: section 7).

## 2. curve_core.h: the decoder exact, the host-float path proven

game/overrides/curve_core.h is manager_sub_010AC6C8 as its generated function leaves the machine: at, v0, v1, a0-a3, f0-f6, f12,
fcr31 (the C bit), vf1 / vf5-vf7, Q, the VU status, v0 / a1's upper halves where lq / qmfc2 write 128 bits, the frame's three saves
below the caller's sp, the reloads of s0 / s1 / ra, the out qword, pc; the jump table at 0x1193230 read live (a word that names no
case jumps there, as the jr does); iosGetSinCosf (formats 2 / 13) through callGuest with the jal's return address. The body is a
template on the register file (the context for the slot; CurveRegs for round D3's callers) and runs on a Mem view of guest RAM.

The fast path (formats 3-6 and 12, the routes' keys) runs when the channel's eight words (+0 .. +0x1c, the only floats the decode
reads from memory) have exponents below 255. Proof:
- The game thread runs the VFP in round-toward-zero with flush-to-zero (ps2SetEeFloatingPointMode, Vita and Mac). A product or sum
  of finite floats is then finite (an overflow truncates to +-FLT_MAX) and never NaN (no Inf - Inf, no 0 x Inf), so FPU_MUL_S /
  FPU_ADD_S's result clamp (exponent 255 -> +-FLT_MAX) is the identity on every value the path makes, and a multiply is the host
  multiply. Denormal inputs are flushed by the mode on both sides.
- An add whose operands have the same sign is the host add (the PS2 adder's alignment changes nothing then, round 29). A key
  product cvt(v) x scale x k (k > 0) has sign (v < 0) xor the scale word's sign bit (IEEE products, flushed zeros included), known
  from the integers: the path picks the plain add from them without a VFP -> core move. The squares are >= +0. Every other add
  keeps the alignment (ps2FpuAddFinite).
- VU0 operations stay vector operations (on the Vita NEON rounds to nearest where the VFP truncates); sqrt stays ps2FpuSqrt /
  ps2VuSqrt (their clamps act on negative inputs).
- An out qword over the channel's words only puts back values the path made: finite too (induction over the stores, which the
  path makes in the generated order).
Everything else (the other formats, a non-finite channel word, a channel outside main RAM) runs the exact path, out of line
(cold) so the slot's hot code stays small.

**The check** (tools/nb23_curvecheck.py, under capmem.sh): the generated function, the slot (eval<true>) and the exact path
(eval<false>) compiled for the host into one driver with the tree's ps2_runtime_macros.h, -ffp-contract=off -frounding-math, run in
the game's float mode from the same random state; compared: every call's record (target, every register, the frame's 0x80 bytes),
the end state (GPRs at 128 bits, f0-f31, fcr31, hi / lo, vf0-vf31, ACC, Q, status), pc, all 32 MB. Cases: every register random
(upper halves too), formats 0-20 and 64-bit values, the jump table permuted in 5 % of the cases, channel words realistic or edge
(+-0, denormals, smallest normals, exponents 250-254, FLT_MAX, Inf, NaN, random), |xyz|^2 exactly 1, out over the channel / key /
record / frame, any index.
- 30 000 cases x 2 paths: **0 differ**; iosGetSinCosf 1 295 calls, 3 739 overlaps, 31 996 edge words, 1 595 permuted tables; all
  16 generated branches both ways; all 21 core paths (packed fast 13 967, packed exact 16 857, s16 fast 3 257, s16 exact 3 857 ...).
- 15 mutants, every one caught (3 000 cases each: 6 to 6 000 differ), among them: the fast key add without the alignment, the
  product's sign from the scale alone, the fast path on Inf / NaN channel words, the fast w add when the signs differ, qmfc2 on
  64 bits, the ra save left out, format 14's test as <=.

## 3. Where it is used, what is gone

- The slot 0x10ac6c8 is decomp_curve::curveEval = curve_core::eval<true> (SOTC_DECOMP_FUNCTION; the AB / D1_ALIAS registration
  is gone).
- GetMotionIntFrame / motionKeys (motion_exact.h keysBody): `o.callCurve(ret)`: while the table holds decomp_curve::curveEval and
  not on the worker lane, a direct call with ra / sp / pc set as callGuest sets them and its return check; else callGuest. The
  function run is the slot's own, so the exact bodies stay exact (tools/nb17_motioncheck.py: 20 000 cases, 0 differ; its mutant 5
  (motionKeys' return address) still caught).
- Round D3's callers (decomp_hot46h's optionNodeSample / object animation, decomp_gaze) keep d2c::curveCore's interface; it is now
  curve_core's body on their CurveRegs (exact values in every register they carry; they still test with d3CurveTakes /
  d3CurveReadsMiss first). Their slot test compares with decomp_curve::curveEval only.
- Deleted: round 48's evalKeyR48 and its stats (SOTC_CURVE_STATS), round 49's packedFast / evalKeyFast, round D2's d2Packed /
  d2S16Key / curveD2 / curveEvalD1 / curveEvalSw (none wrote the scratch registers or the frame; D2 also left out v0's upper half of
  formats 0 and 12 and the out / key overlap of format 12), and decomp_hot46h's optionNodeSampleD1 (D2's partial body, never
  called since D3: dead source, 308 markers).
- The generated manager_sub_010AC6C8 is retired: docs/nb23_removed.txt; nb11_retire --check 251 functions, 0 paths left;
  --apply / --dead: nothing more to delete (it was already in game/runner_dead.txt's stubs).
- vita_hot_order.ld: 9 lines naming no input section of nb23b's link and no name left in the sources (hotdead.py); nb23c's .text
  is byte-equal to nb23b's.

Vita code (nm): curveEval 10.7 KB (the fast paths; was evalKeyFast 5.0 KB + evalKeyR48 9.0 KB + D2's cores), the exact path 17.2 KB
cold; intFrame 3.6 KB, motionKeys 2.8 KB.

## 4. Builds and gates

| build | what | errors / overlap | sp-based NEON | room | .text | elf / vpk |
|---|---|---|---|---|---:|---|
| nb23w | nb22's code (bec3f1fc), the kit's warm-up | 0 / 0 | 0 of 2 321 | 0001e000 | 21 026 674 (nb22c's) | 37 436 036 / 13 454 712 (no art_local yet) |
| nb23a | the round's code, the decoder inline in the loops | 0 / 0 | 0 of 2 310 | 0001e000 | 21 085 626 | 37 499 940 / 14 426 875 |
| nb23b | exact path out of line, a direct call from the loops | 0 / 0 | 0 of 2 310 | 0001e000 | 21 055 444 | 37 468 548 / 14 410 387 |
| **nb23c** | **+ 9 dead hot-order lines removed (= 07d1de18)** | **0 / 0** | **0 of 2 310** | **0001e000** | **21 055 444 (byte-equal to nb23b's)** | **37 468 548 / 14 410 387** |

nb23a inlined the whole decoder (both paths) into the slot, into callCurve and into D3's curveCore: 29-30 KB each; nb23b keeps one
copy of the fast path in the slot and the exact path cold. PS2X_VITA_RELA OFF; art 13 of 13 files byte-equal to install-gp1's VPK;
nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths.

## 5. Validation (Vita3K) and the A/B

valnb23.sh nb23c (240 MHz, muted, one Vita3K at a time); I looked at every sheet (kit sheets/):

| check | run | frames | result |
|---|---|---:|---|
| boss route (mkbossn), 2 400 s | boss_nb23c_1 | 49 158 | Valus' fur, the kill (frame 8 466), "Would you like to save?", the light, Wander in the shrine, climbing out, standing at the top to the end |
| title, 150 s | t_nb23c (+ t_nb23c_2, t_nb22c_r) | 7 333 (7 938, 8 538) | the hawk, the cliffs, the forest, the rain, the ride, the light |
| 12 area changes, 800 s | a_nb23c_areas | 23 312 | 24 teleport lines; the plains with Agro and the wall, ground and shadows drawn |
| 3 Load Game boots, 260 s | bl3_nb23c_1/2/3_1 | | OK at the first try (540 / 301 / 420 frames in the last 15 s; boot 1 marked HOSTLOAD: load 67 during it); the shrine, Wander, Mono, Agro |

Every run: 0 Unhandled / x1dead / floor words; heap_gate OK on all 6 (arena peaks 81.0-104.3 MB, 0 alloc fails); fcheck 0 gaps.
The first title run's Vita3K log has one burst of 753 "Invalid read" lines (see section 0); every other run, the title run again
and nb22c's title run right after it: 0.

A/B: abrun.sh's boss route (ends 2 400 frames after the kill), ONE Vita3K at a time (runs in sequence, trees alternated; runs
4-6 through the shared heavy slot, shared/slot.sh, from 10:25 on); abfps.py over frames 1 000-3 000 (the approach) and 3 000-8 000
(the fight); load = the host's 1-minute load average at the start:

| run | build / tree | load | kill | 1 000-3 000 mean / median / p90 | 3 000-8 000 mean / median / p90 |
|---|---|---|---|---|---|
| 1 | nb23c / nb23 | 4.9 | 8 007 | **32.25 / 31.90 / 34.3** | **42.31 / 40.90 / 51.5** |
| 2 | nb21w / nb23b | 3.4 | 9 684 | 33.65 / 31.00 / 41.5 | 41.96 / 38.70 / 52.4 |
| 3 | nb22c / nb23 | 7.9 | 8 124 | 32.51 / 32.00 / 34.4 | 45.85 / 39.90 / 52.4 |
| 4 | nb21w / nb23 | 6.7 | 9 259 | 34.23 / 30.20 / 38.2 | 42.04 / 39.20 / 50.6 |
| 5 | nb23c / nb23b | 7.2 | none (the route lost the boss; 19 477 frames, 0 Unhandled) | **32.42 / 32.00 / 34.2** | **41.85 / 38.90 / 54.2** |
| 6 | nb22c / nb23b | 22.7 (another round's load) | 8 124 | 33.21 / 31.90 / 34.6 | 61.30 / 42.00 / 125.2 (unusable) |

Means of the usable runs (Vita3K estimates):
- approach: nb23c 32.3 / 32.0, nb21w 33.9 / 30.6, nb22c 32.5 / 32.0 (run 3): nb23c level with nb22c, its mean ~1.6 ms under
  nb21w's (fewer frames over 40 ms: 0.5-0.7 % vs 8-15 %), its median ~1.3 ms over;
- fight: nb23c 42.1 / 39.9, nb21w 42.0 / 39.0, nb22c 45.9 / 39.9 (run 3): nb23c ~3.8 ms faster than nb22c in the mean and level
  with nb21w (+0.1 mean, +0.9 median).
**nb21w's speed is back in the fight** (NB22 was +0.5-1.5 ms there), the approach is level; jobs ms 6.2-6.8 vs nb22c 7.5.

## 6. grand_total

410 721 (nb22) -> **410 146** (07d1de18, tools/grand_total.py on the committed tree; NB21's 410 207 is passed by 61):

| file | before | after |
|---|---:|---:|
| decomp_curve.cpp | 453 | 28 |
| curve_core.h (new) | - | 155 |
| decomp_hot46h.cpp | 2 120 | 1 812 (optionNodeSampleD1) |
| motion_exact.h | 447 | 461 (callCurve) |
| decomp_gaze.cpp | 589 | 586 |
| vita_hot_order.ld | 3 154 | 3 146 |

The generated body's file was already a stub (not compiled), so its retirement does not move the generated column.

## 7. What is left

- The motion loops' context traffic: intFrame / motionKeys / floatFrame are exact Op bodies (every register through ctx). The next
  step is the same body on a local register file (curve_core already takes one: Eval<Rf>), written back once at the end, and the
  decoder on it inline: exact by the same comparison (the nb17 driver with the generated curveEval compiled in).
- Dead source the link already drops (nb23w.map's discarded input sections): decomp_hot48b::gridMesh (403 markers, registration
  commented out since round 48), decomp_collision::waterSurfaceD1 (79), decomp_layoutsimple::updateSimpleD1 (113) and more; a
  sweep of the discarded list against the sources would lower the total further at no risk to the binary.
- D3's callers still pre-test with d3CurveTakes (formats, overlaps, finite words), now more than curve_core needs.

## 8. Kit

build/agent-scratch/nb23-kit (in the main repository): nb23c.vpk daa344fbb6d733e997115e4bce20635b, nb23c.elf
e17fb550e84d20b4df9057a33c0cd306, nb23c.eboot 66a935a79c672b93731128e62d375015; sheets/ (boss, title, areas, the three boots);
the checks' outputs (curvecheck-30000 / -mutants / -bench, motioncheck-20000). The Vita3K trees ../vita3k-celosia-nb23 / -nb23b
are deleted at the end of the round.
