# Round SP7: the light colour manager as native C++, and walk 1's managers on a helper (off: a loss)

Base: sp5 (4e8d4d13). SP7 does not touch the GRAB1 climbing files or SP3's lane.

## 1. Decompiled: SetGeoDispClassLightColMan (0x010F64C0)

`game/overrides/light_native.h` / `.cpp` (namespace `lightn`): the light work area, its records, the geodisp light block
and the global light parts as structs with static_asserts (LightWork 0x850 bytes, LightRecord 0x150, GeoLight 0xF0), and
the manager as plain C++ over them, with no guest context:

- `colman<Leaves>()`: the query (point, ambient-only flag), `globalLights()` (ported from light_global::exec), `setWork()`
  (from light_leaves::setWork), the game lights leaf, then `matrices()` (colour rows, direction rows, the inverse; returns f0);
- `rateElliptical()` (port of GetRateInOutEllipticalSphereVolumeWithInverseMatrix), `rateCube()`, `blend()`, `normalMatrix()`;
- the PS2 float rules kept: `addN` / `mulN` (VU operand clamps), `addF` / `subF` (EE adder operand alignment), round
  toward zero on the game thread;
- the two leaves left in the guest: the ambient lookup (0x01091E30) and ExecGameLight (0x010F6D48, only when the game
  lights count is above 0).

The lifted body (decomp_liftd7_03.cpp) and its LiftFn declaration are deleted; light_layout's CalcLightLayoutObj calls the
manager directly (no t.call to 0x10F64C0). `docs/sp7_removed.txt` lists it as gone (tools/co1_reach.py and
tools/nb11_retire.py now read `sp*_removed.txt` too).

Guest accesses: before (lifted) ram 19, reg 104, 4 guest calls (127); after reg 16 (light_native.cpp 10, light_native.h 6),
2 guest calls (the leaves above).

Proofs: `tools/sp7_light_check.py` (harness tools/sp7kit/light_test.cpp; the lifted text and the z2 text compiled beside
the native code with the nb34 / nb38 / nb39 stubs): rateElliptical, blend, setWork, matrices, colman, 5 x 24 000 cases,
0 differ (arena, scratchpad, stack above sp, all RAM every 16th case, v0 / s0 / s3 / sp / ra / f0 / pc, the guest-call
logs). 10 mutants, all killed (164, 4, 319, 169, 164, 164, 164, 1, 164, 178 cases differ).

Measured (Vita3K 222, R1 forest route, separate runs, windows 8-10): light pass 1170 -> 941 us a frame, CalcLightLayoutObj
858 -> 599 us inclusive: about -230 us a frame. Console ESTIMATE -0.2 to -0.3 ms a frame (not measured on the console).

## 2. SOTC_SP7_LIGHT (opt-in, off by default): walk 1's managers on a helper

`game/overrides/sp7_light.cpp`, `decomp_light.cpp` (walkSp7): pass A runs every CalcLightLayoutObj first half
(light_layout::calcLightPrefix) and hands the colour managers to a helper thread (core 3 when free), pass B runs the second
halves (calcLightRest) and the other callbacks in walk order, taking the helper's answer when its inputs and the lights
are still the same (else made here). Declines whole passes with game lights, on-lights of kind 0 or a busy helper;
blocks the WALK83 colour cache will answer are not sent.

In-run A/B (SOTC_SP7_LIGHT_AB, walk 1 timed per arm, same run): pc8 forest route, 23 windows of 600 passes: the helper
arm is slower in every window (for example 652.6 vs 579.3, 604.5 vs 487.0, 203.4 vs 132.3 us); earlier lab_pc4 333 vs 286
and cen_pc5 917 vs 591 us; after the fix (pc11, 8 windows) 885 vs 553 us on average. The hand-over (copies of the work area, job set-up, the wait) costs more than the managers it
moves; with the WALK83 cache most managers are not made at all. So the switch stays OFF in the release; the release gain of
SP7 is section 1.

### The black / flickering characters bug (fixed)

Seen with the helper on (SOTC_SP7_LIGHT_AB=1, pc4 / pc5 / pc6): Wander and Agro drawn as black silhouettes, or with
garbage colours, in some frames, the ground lit normally.

Root cause: CalcLightLayoutObj's first half stores the object's light block pointer in its stack frame (sp + 0) and the
second half reads it back from there for the colour rows it copies into the light display (`colour = word(sp) + 0x80`).
Split into pass A / pass B, every first half ran at the same sp before any second half, so sp + 0 held the LAST object's
block and every object's light display got the last object's colour rows: black when that object was unlit, and changing
from frame to frame with the walk's last object. The per-job check (SOTC_SP7_LIGHT_CHECK) compared only the manager's
output block, so it passed (86 785 jobs, 0 differ).

Second cause: the manager leaves scratch in the work area (the query, the work list and its count at +0x530, the out
record, the records' weights) that the next callbacks and the passes after walk 1 read; the helper's answer writes only
the block.

Fix: calcLightRest puts the object's own block back at sp + 0 before its second half; the last manager before a callback,
before a manager made here, or before the walk's end is made on the game thread (its scratch then exactly the serial one's);
objects whose first half leaves early get their sp + 0 word back in pass B, and the walk's last object's registers when it
is one of them. The check now also runs the whole walk serial and SP7 from the same snapshot every 300th pass
(SOTC_SP7_LIGHT_DIFF=<n> for any rate), comparing all RAM, the scratchpad and the registers: the second halves' light
displays and the scratch are inside it, so this class of bug cannot pass the check again.

Proof (SOTC_SP7_LIGHT_DIFF, R1 forest route, Vita3K 222):

| build | passes equal | what differed |
|---|---|---|
| pc6 (before the fix) | 0 of 54 | 8-86 ranges a pass: the light displays' colour rows (serial 41105050 / 3f6bebeb / 3f800000, SP7 0), spr +0x530 (the work count 3 / 0), the query |
| pc8 (sp + 0 put back, last manager made here) | 23 of 62 | only the sp + 0 stack word (early-leaving first halves) |
| pc9 (+ early leavers' word and registers) | 58 of 60 | two dead scratch words during a load: spr +0x544 (list[1] past the list's count) and +0x228 (the ambient record's share, written only when used) |
| pc10 (+ settle) | 81 of 81, 39 of 39 | none |

(In pc10's 33-pass check run one pass during a load had the same dead +0x544 word: the list past its count is written only
by managers that have that many lights and read only below the count, so it is never read.)

The extended check (SOTC_SP7_LIGHT_CHECK=1, pc15, R1 forest route): every taken job made again on copies (70 791, 0 differ),
every second half's light display colour rows compared with its own block's +0x80 rows (216 911, 0 differ), and at every
callback and the walk's end the work area, the records and the last block's colour rows compared with the last manager made
again on copies (19 757, 0 differ). (pc11 / pc14 flagged 1-5 % there: a callback that makes its own lights in the work area,
and the block's +0x40 normal rows that the second half scales in place; both are not SP7 differences, the reference now
follows them.)
The RAM-restore diff is no longer tied to the check: putting the 32 MB start back also undoes what the loader and the other
threads wrote meanwhile (one A/B + check run with it on lost its textures from boot; the same arms re-run apart were clean).

Burst captures (15 consecutive window captures at 150 s and 230 s, tools/sp7kit/burst.sh; the pc6 bursts were empty, the
script's pgrep matched the wrapper shell): forced on (pc8, pc9, pc10, pc11), forced off (pc9) and A/B (pc8, pc10, pc11),
Wander and Agro lit the same in every frame, no black, no flicker. The pc4 / pc6 A/B runs' shots showed the bug: black
silhouettes and once a cyan Wander.

## 3. The final build (pc15, commit 1a0b3596)

- Gates: errors 0, overlap 0, 0 sp-based NEON accesses, PS2X_VITA_RELA off, art 13 / 13 byte-equal with
  build/release/builds/pc3.vpk, hot order 0 stale (colMan's new signature followed).
- Checks: nb_check 0 faults, co1_reach 0 wrong, nb11_retire 0 paths, gb1_reach 0 reached, returned 201 OK / 80 BAD
  (unchanged), grand total 295 364 (SP5 295 435: -71; the native manager -116, the helper walk and its checks +45).
- Vita3K (pc15): Load Game boot to the shrine OK, fresh R1 wall grab HELD (farthest 14.8 at frame 3510), Valus kill and the
  shrine, save ("Save complete", Shrine of Worship 5 defeated, 1:55:15) then Load Game from that save to the shrine OK;
  Unhandled 0 in every run. pc13 passed the same chain (its save run's own end was cut by the stop; its card copy was taken
  from the tree by hand).
- md5: vpk 59dbed725ef2086afee93f797e09c7cf, elf 503726361275fa3e684189d6b5eb7c09, eboot 5765f7454998b934bf8b189d818ec029.
