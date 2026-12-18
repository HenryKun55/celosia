# Round ZL12: ZL11's returned natives made native again

Branch zl12 (from zl11 07428c80). ZL11 returned 355 natives to their recompiled bodies: 181 real-BAD, 171 not compared, and 3 the
generator then refused. That raised the grand total from 268 822 to 369 104. This round asks which of them can be correct native C++
again, by the same proof as before, and makes those native.

Result: **74 of the 355 are native again: 72 of the 181 real-BAD and 2 of the 171 not compared** (0 of the 3 refused).
Every verdict is in docs/zl12_verdicts.txt. The grand total goes from **369 104 to 348 249 (-20 855)**.

## 1. Why ZL11's natives differed

Each cause below was found on real calls (ZL11's recorder) and checked by replaying them.

- **Inexact callees.** A returned native calls other natives. Those callees were written without the exactness rules, so a call such as
  `GAMEUTIL_increase_yaw -> manager_sub_01082BD8` rounded differently from the PS2's adder.
  - Fix: `tools/nb_decomp.py ZL12_EXACT=<list>` writes every function of a list with every exactness rule (EXACT, LT0, RAWF, and
    VUX in nb_ssa.py).
  - The list is the re-nativized natives plus every native they call directly, transitively (`tools/zl12/callees.py`). The final list
    has 760 functions: docs/zl12_exact.txt.
  - Callees outside the 355 get exact text too: their arithmetic now follows the recompiled body's.
- **Compile-time folding in round to nearest.** This is a systematic bug, fixed in the build.
  - Example: `set_parameter_camera_target_visible_angle_manager(p, 15, 180.0f, 2.0f)` is inlined with constant arguments. clang then
    folded `180 * 0.017453292f` to 0x40490FDB (round to nearest).
  - The recompiled body computes it at run time in the thread's rounding mode (toward zero) and gets 0x40490FDA.
  - 5 camera constructors differed by this 1 ulp.
  - Fix: PS2Recomp/ps2xRuntime/CMakeLists.txt builds every `nb_*.cpp` with `-frounding-math`, on the Mac and the Vita. The harness does
    the same (NBUT_RMATH, default on).
- **Harness artifact: code pages read as zeros.** This was not a native bug, but it made correct natives look BAD.
  - A replayed call takes the pages it did not touch from the window's RAM dump. Early dumps hold no GAMECORE code.
  - So a body that reads an instruction word (`_dynInsn = READ32(pc)`, the recompiled side) read 0 and built address 0.
  - Fix: `tools/zl11_unittest.py` serves the ELF's executable segments from the ELF itself (NBUT_CODE, on for recorded calls only).
  - CharacterClassMalloc and manager_sub_0115D460 went from BAD to 0 differ with this fix.

## 2. Recording and replay (tools/zl12/)

- **Native-side recorder.** ZL11's recorder (`tools/zl11/mkrec.py`, zl11_rec.*) was rebuilt on a d86936af snapshot (MG4's natives)
  by `macbuild.sh`.
  - It hooks 1 371 of the 1 373 functions: the 355 returned plus the 1 018 not reached.
  - Routes `macrun.sh` (muted, card copy): **boss** 146 301 records of 347 functions (to frame 16 500); **walk** 57 202 records of 323
    functions (to frame 6 900).
- **Recompiled-side recorder** (`mkgenrec.py`, new). It records the same functions at the top of their generated bodies (`ZL12_GHOOK`,
  with the argument registers, so calls are deduplicated by arguments as on the native side).
  - **gboss**: 219 339 records of 327 functions. **gwalk**: 86 927 records of 307 functions.
  - A call recorded on this side ran in the game exactly as the release now runs it.
- **Replay.** `utbuild.sh` builds the harness from an apply; `utrun.sh` runs it (NBUT_REC2, NBUT_EXACT, NBUT_FAST, NBUT_GLOB,
  NBUT_FEDGE, NBUT_DYN; memcap 2 GB in a shared slot). `verd.py` writes the verdicts.
- **Synthetic proof.** 20 000 calls per candidate, every result compared (no --read; NBUT_GLOB=1, NBUT_FEDGE=1, seed 1212).
- **Mutants.** `mutants.sh` makes 5 sampled mutants with `mutate.py` (the first `if` negated, else an offset moved by 4, else a float
  constant doubled). Each runs through the synthetic run and both boss recordings: 5 of 5 caught on the final natives: GAMEUTIL_increase_yaw, GAMEUTIL_get_interp_yaw, CAM_doit_slope_cntrl (apply zl12f),
  and cameraBlur, MotSpdCtrl_Update (apply zl12g). Two mutants first sampled were also caught (CharacterClassMalloc, calcTurnTime2), but
  those two functions are no longer native.

## 3. Verdicts (docs/zl12_verdicts.txt)

A function is native again only when all of these hold:

- 0 differ on every recorded real call of the four recordings (boss, walk, gboss, gwalk);
- at least one real call compared;
- 20 000 synthetic calls with 0 differ, with no harness stop.

| ZL11 verdict | native | real-BAD | syn-BAD | syn-short | stopped | not compared | unreached |
|---|---|---|---|---|---|---|---|
| real-BAD (181) | **72** | 49 | 23 | 2 | 21 | 3 | 11 |
| not compared (171) | **2** | 2 | 5 | 5 | 48 | 89 | 20 |
| refused by the generator (3) | 0 | | | | | | 3 |
| all 355 | **74** | 51 | 28 | 7 | 69 | 92 | 34 |

- real-BAD: a recorded real call still differs. syn-BAD: the real calls agree, a synthetic call differs.
- syn-short: fewer than 20 000 synthetic calls made, or fewer than 10 000 of them compared. Calls on hardware or unaligned addresses
  are made but not compared; so are calls over 2 s of CPU (loops over random memory).
- stopped: the harness child ran out of its 900 s (signal 14) or crashed (signal 11) before 20 000 calls.
- not compared: real calls were recorded but none could be compared.
- unreached: no real call on the four recordings.
- The first difference of the 51 real-BAD: 32 f0, 6 v0, 12 memory, 1 VU0 lane.
- The 128 natives that were 0 differ on real calls before the synthetic run were taken in first (commit 286e7cb3). The synthetic proof
  then kept 74 (commit 80c89250).

- **real-BAD left.** Most first differences are an f0 / v0 result passed through a slot call:
  - `GetStageContext`'s f0 is the one `vsprintf` leaves unchanged. The recompiled body loaded `-300.0` into $f0 just before the call.
    The native hands the slot the register file's stale f0 and returns that.
  - Others are word / pointer values (heap addresses, saved return addresses in a frame) and VU0 lanes.
- **not compared / stopped.** These are slow calls (over 2 s: wait loops on IOP / thread state, the boot's init code), `slot::dyn`
  calls the harness cannot follow, and calls of address 0.
  - A retry of the 70 slow ones at 20 s per call compared none of the 21 it reached, so it was stopped.

## 4. Into the tree

1. `tools/zl12/final_apply.sh zl12g` runs ZL11's return recipe with the re-nativized ones back:
   - skip = docs/zl12_skip.txt (docs/zl11_skip.txt without them);
   - freeze = docs/zl12_freeze.txt (docs/zl11_freeze.txt plus their docs/mg4_zl_freeze.txt lines);
   - ZL12_EXACT = docs/zl12_exact.txt.
2. `tools/zl12/take.sh zl12c zl12g` copies the apply's nb_* files and NB docs whole. The tree's hand edits of nb_bound.cpp / nb_bound.h /
   nb_structs.h over zl12c (ZL11's apply) go back on as a patch.
   - 8 of ZL11's 21 z2c:: interfaces are still called, for functions still returned. They go through the function table again
     (`tools/zl11/z2cslot.py` with the still-returned list).
   - `slot::manager_sub_010AE658` (zl1a_native_00.cpp) is kept.
3. `tools/nb_apply.py zlt-zl12g/build/nb1.pkl` updates game/runner_native.txt. `tools/nb11_retire.py --dead` leaves runner_dead.txt
   unchanged (1 488).
4. `tools/zl12/mkforward.py` regenerates game/overrides/zl11_return.cpp with forwards only for the functions still returned.
5. 7 of ZL11's 9 Z2 forwards through the function table go back to their natives. Their z2_native.inc text is taken from d86936af
   (`tools/zl11/z2back.py`), and the zl11_return.h declarations are removed.
   - AI_GetTimeFromAccelC3, GetGeometryPointerWithCollisionDBDataGlobalPoint (typed_a8.inc) and pf13_bodies.h's
     manager_sub_01166FF0 stay returned.
   - nb_apply.py's z2 cleanup deletes AI_GetTimeFromAccelC3's ZL11 forward, but z2_stubs.inc still calls it. It is put back from
     ZL11's text. Rerunning nb_apply.py needs the same fix.

## 5. Gates (kit build/agent-scratch/zl12-kit)

- **Final re-proof.** The release's apply makes only the 74 and their callees exact, so it was proven again on its own harness (utj).
  - Real calls: boss 73 793, gboss 102 194, walk 28 385, gwalk 43 159, all 0 differ.
  - Synthetic: 74 x 20 000 calls, 0 differ, 0 stopped.
  - Results are at the end of docs/zl12_verdicts.txt.
  - Why it was needed: `samebody.py` showed 5 of the 74's texts changed between the proof apply and the release's. They now call a
    still-returned function through the table.
- **Vita build zl12c (HEAD a9be9d33):** 0 errors, 0 overlap, 0 sp-based NEON, RELA off. Art 13/13 (0 differ).
- **Checks:** nb_check 0 faults (6 830 natives), co1_reach 0 wrong, nb11_retire --check 0 paths, gb1_reach --check 0 reached.
- **Vita3K Load Game boot.** Settings: 222 MHz, 3 cores, muted, seeded shader cache, console card copy, in_load, 120 s, through
  v3klock + slot.
  - It booted on try 1 and reached the shrine at 30 fps (frame 5 718). Unhandled 0, x1dead 0, guest jumps 0.
  - Screenshot zl12-kit/kit/load_zl12c_t0120.png shows Wander and Mono at the altar; the picture is right.
- **grand_total HEAD:** 369 104 -> 348 249. 758 generated bodies are compiled (ZL11: 832).
- **md5:** zl12c.vpk fb1dd0333798a37fb4a4ff7dd457d478, zl12c.elf 43aae0cc51378005e7ae3b6a7e2e5bb4.

## 6. Left

- **Generator gap (not fixed this round).** A slot (or dyn) call whose callee may leave f0 / v0 / v1 unchanged needs the caller's current
  value in the register file before the call.
  - `nb_abi.py` computes a function's inputs before its outputs (two phases), so that value is never passed.
  - The native reads back whatever the register file held. Most of the remaining real-BAD first differences are this.
  - A fix: an extra `slot::fset` / `gset` before such calls, for the live outs not in the callee's MUST set. It changes slot
    signatures and the callers' inputs program-wide, so it belongs in a round with its own full re-proof.
- The 1 018 natives never reached on these routes stay native. Riding was not recorded (ZL11's ride attempts never mounted).
- The still-returned functions: docs/zl12_verdicts.txt.
