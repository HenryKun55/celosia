# Round NB16 (2026-12-14): bossDeathEffectEnd and IsWaterSurfaceExistAround exact

Branch nb16 from nb15 (66edc1eb). Kit: build/agent-scratch/nb16 in the nb16 worktree (NB15's kit with the paths and tree names
changed; new: chk16.sh (the two checks and their wrong variants), bde_dis.txt / iswater_dis.txt (the functions' MIPS)). Vita3K
trees ../vita3k-celosia-nb16 and -nb16b (fresh copies of ../vita3k-celosia: muted, 240 MHz, 3 cores). art_local copied from the
nb15 worktree (git-ignored).

## 0. Problems first

- **Only items 1 and 2's water search are done.** The motion frames (GetMotionFloatFrameNoCaribration / GetMotionFloatFrame /
  GetMotionIntFrame / GetMotionRootInfo ...) each sit behind three or four layers of gates (SOTC_MOTION, the leaves switch,
  keys122's states, the worker lane, d1::on, the slot test, the counts outside 0..4096, the iosJumpRecoverPoint cases): retiring
  one is a round's reading of every layer, not a pass. SetLayoutObjAccessSwitch (its lifted text calls host code, a hand slot of
  the apply), cloth and loadObj were not started. Section 5.
- **One wrong variant of the first check was no test.** The first fourth variant of nb16_bdecheck.py (TEX0's psm term added in the
  two show passes) gave 0 differences: every record's psm word is the function's own constant 0 (sp + 0xb0, 0xcc, 0xe8, ...), so
  the term is always 0. Replaced by "the show passes' t3 0" (205 of 400 differ). The first variant 1 (the blur's count one short)
  never ended on the level 0x7fffffff case (the count wraps positive in the wrong copy): replaced by "one too many".

## 1. bossDeathEffectEnd (0x1085e40) exact: bossdeath_exact.h

Before: decomp_hot48b's native did the every-frame part (the six buffer records and the flags) and, with the effect flags set (the
boss's death), ran the recompiled code from the label after the layer push (0x10860f8); the entry also fell back to the recompiled
code when hotList48 was off. Census weight 5 728 (the generated body and the lifted copy).

game/overrides/bossdeath_exact.h is the whole function, both paths, read from its MIPS (1 193 instructions):
- the records at sp + 0x1c i (i = 0..5, { psm, fbp, tbp, tw, th, w, h }): the draw buffer (getDrawBufferAddressFBP / TBP, the
  screen) and five off-screen buffers after the frame buffers (full size, 256 x 256, 128 x 128, two 64 x 64), built at sp + 0xb0
  and copied down (32 bytes a round, the last 8 by ldl / ldr / sdl / sdr);
- the glow (flags 0x01186290 set): iosDlPushLayer(8), gsRegBegin, TEST / ALPHA / TEX1 / CLAMP, then the passes (one helper:
  FRAME, XYOFFSET centred at 2048, SCISSOR, the cleared rectangle by spriteNoTexFast, TEX0 with TCC, spriteTexFast; the rectangles
  at sp + A, A + 0x10, A + 0x20): 1 -> 2; 2 -> 3 if the level (0x011862a0) >= 1; 3 -> 4 if >= 2; level + 1 times 4 -> 5 -> 4 if
  >= 3 (blezl: the level 0x7fffffff wraps and skips the blur); 4 -> 3 if >= 2; 3 -> 2 if >= 1. The draw buffer's FRAME / XYOFFSET
  / SCISSOR, buffer 1 (0x011862c4) and 2 (0x011862c0) shown on it when set (the UV block 0x011862b0, t3 = 1; the second's
  rectangles one qword further), gsRegEnd, texResetVRAMRequest(0), iosSetRootDC, iosDlPopLayer;
- the flags: a pending request (0x01186294, cleared) sets bit 1, else only bit 0 is kept.
Every jal word read live (none loader-written), callees through callGuest with the jal's ra and the frame's sp (the native
renderer's gsReg hook tells callers apart by ra), the s-registers / fp as the code has them at every call, every word the code
reads after a call read after it here. decomp_hot48b.cpp's bossDeathEffectEnd calls it; the hotList48 gate for this function
and the recompiled fallback are gone; the lifted copy (decomp_liftd5_50.cpp, 1 925 lines) deleted by nb11_retire --apply.

**The check: tools/nb16_bdecheck.py.** Interprets the function's own instructions from the ELF (GPRs as 128-bit registers whose
64-bit writes keep the high half, lw / sw / ld / sd / ldl / ldr / sdl / sdr, mult's hi / lo, the branches and their delay slots,
blezl's nullified slot) and runs the header compiled for the host (-DBOSSDEATH_HOST_TEST, the tree's ps2_runtime_macros.h). Every
callee is one deterministic stub on both sides: it records the call (target, every GPR, hi / lo, the frame's 0x210 bytes), may
rewrite every word the function reads after calls (the flags and request, the level from -3 .. 6 / 0x7fffffff / 0x80000000, the two
show words, the UV block, the screen offsets), overwrites the caller-saved GPRs and hi / lo and returns a v0 (any 32-bit value or a
small one). Compared: at every call the target, ra, sp, gp, fp, s0-s7 and the argument registers the callee reads (nb_abi IN), all
128 bits, and the whole frame; at the end every GPR (128 bits), hi / lo, pc and every byte of memory either side changed.
**20 000 cases, 0 differ; all 1 193 instructions run** (glow in 15 072 cases; 2 596 with 10 or more textured sprites). The wrong
variants: the blur's count one too many 46 of 400, half() rounding down 57, the second show pass's UV pointer 128, the show passes'
t3 0 205.

## 2. IsWaterSurfaceExistAround (0x11278f0) exact: water_exact.h

Before: decomp_probe84.cpp's memo (the camera's water search, ra 0x0113a740) kept answers, and every miss and every other caller
ran the recompiled function. Census weight 1 008.

game/overrides/water_exact.h: the function as its MIPS does it (140 instructions): the probe's record on the frame (the flag, the
default height *0x01195514, the point, the radii), the group walk (isysGroupForFirst / Next / Exit), each object's layout class
(+0x1b8), the shape's kind (>= 2) and +0x38, the point probe manager_sub_01117340; the first hit: the object's matrix inverted as a
rigid transform and the hit point taken into it (the VU0 block and the 128-bit parallel moves as the generator's own statements:
PS2_VSUB / PS2_VMUL / PS2_VADD, PS2_PEXTLW / PS2_PEXTUW / PS2_PCPYLD, the field blends; vf8 / vf10 / vf14-17 / vf24-26 / vf28.w /
vf29 / ACC and t0-t7 left as the code leaves them), v0 = v1 = the flag, flag 1: f0 and *a0 the height. Not kept: the loop's
checkpoint. probe84's runGame calls it; the recompiled call and the lifted copy (decomp_liftd9_90.cpp) are gone.

**The check: tools/nb16_watercheck.py.** The generated function (recomp/game/output) and the header, both compiled for the host
into one driver with the tree's ps2_runtime_macros.h (the generated code's guest calls through a stub PS2Runtime whose
dispatchGuestBranch runs the same callee stub as the native's callGuest), from the same random state: every GPR (128 bits), hi /
lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the status; memory with a group of 0-5 objects and their classes, matrices and words (normal
floats and arbitrary bits). The stub answers (the next node or 0, the class, the probe's v0, its flag / height at t3, its hit point
at a0) and overwrites the caller-saved GPRs, hi / lo, f0-f19, vf1-vf31 and ACC. Compared bit for bit: every call's record (all
registers, the frame), the end state and all 32 MB. **50 000 cases (298 819 calls, 7 416 probes, 1 269 ending with the flag 1),
0 differ.** Wrong variants: the kind test < 3 541 of 4 000, the default height from +0x50 86, vf28.w left 284, the bnel slot's v1
kept 1 282. (A check against the recompiled code, not the ELF: the VU0 operations are the runtime's macros on both sides.)

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| **nb16a (the round's build, = f77f51d2)** | **bossdeath_exact.h, water_exact.h, both lifted copies and generated bodies gone** | **0 / 0** | **0 of 2 347** | **0001e000** | **21 119 578** | **37 589 140 / 14 481 734** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure: nb_check 0 faults (6 994 natives), co1_reach 1 242 left out / 181 must
stay / 0 wrong; nb11_retire.py --check: 203 functions, 0 paths. .text -82 934 bytes against nb15b (21 202 512).

## 4. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted, trees nb16 / nb16b, every run through s13/v3kslot.sh and the wd.inc watchdog (valnb16.sh; the
display was there; at most 2 Vita3K). I looked at every sheet (kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: in_bossn2 / tp_bossn), 2 400 s** | **boss_nb16a_1** | 58 528 | **the save, Valus' arena with Agro, the grip and the stabs (the boss bar), the kill (boss dead state 1 at frame 7 939; NB15 8 506, NB14 8 346, NB13 8 050: the spread NB14 measured), the collapse in the letterbox, the body turning black and the tendrils reaching Wander, the white burst, "Would you like to save?", "Continue game without saving?", the shrine's light, Mono on the altar, Wander climbing out and standing at the shrine's top to the end** (sheets/boss_nb16a_1.png, boss_nb16a_1_death.png: the death every 5 s) |
| 12 area changes, 800 s | a_nb16a_areas | 17 058 | all 12 teleports, Wander and Agro on the plains and at the ruins by the water, alive to the end (sheets/a_nb16a_areas.png) |
| title, 150 s | t_nb16a | 8 386 | the opening: the cliffs, the ride in the rain, the forest, the bridge, the temple's light (sheets/t_nb16a.png) |
| Load Game boots 1-3, 260 s | bl3_nb16a_1_1 / 2_1 / 3_1 | 2 372 / 2 472 / 2 359 | OK, OK, OK (254 / 321 / 275 frames in the last 15 s), 0 stalls; the shrine, Wander, Mono and Agro (sheets/bl3_nb16a.png) |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over; heap_gate OK on all 6 (arena peaks 81.1-108.0
MB, alloc fails 0); fcheck: 0 gaps in every flight. A same-game-frame sheet against NB15's boss run (sheets/boss_death_vs_nb15b.png)
compares different moments (the kill came 567 frames earlier here), so the death was judged on its own sheet: the sequence is the
one NB14 / NB15 recorded.

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | nb15 (66edc1eb) | **nb16** |
|---|---:|---:|
| lifted batches | 188 993 | 184 626 (-4 367) |
| typed_a* | 3 581 | 3 581 |
| other overrides (hand code, the natives' text) | 114 599 | 115 124 (+525) |
| generated bodies compiled | 123 204 (842 files) | 120 833 (840 files, -2 371) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **430 393** | **424 180 (-6 213, -1.4 %)** |

By layer: the two lifted copies (bossDeathEffectEnd 1 925 lines and IsWaterSurfaceExistAround's) -4 367; their generated bodies
-2 371 (runner_dead.txt by nb11_retire --dead: 1 240 -> 1 242 names); the hand code +525 (bossdeath_exact.h replaces hot48b's 250
lines of the every-frame part; water_exact.h). docs/nb16_removed.txt lists both; nb11_retire --check 203 functions, 0 paths.

## 6. What is left by weight

- n5_hosts / hand-slot holders: sotc_native's draw hooks (screenBlur 4 926, modelDisp 2 209, zFog 1 775, shadowDisp 847: avoided),
  decomp_collision (directDoubleSide 4 499 ...: avoided), loadObj 1 943 (the placement callback from a table the game fills at run
  time), cloth 1 592 (manager_sub_01137F78's gridMesh, decomp_cloth: PF10's t2b_cloth.inc around it), the motion frames (~1 500,
  section 0: the gate layers first), skinpal 672, isysWakeupSubThread 667, SetLayoutObjAccessSwitch 461 / ThisObjOnly 262 (the
  apply's hand slots: their lifted text calls host code).
- The constant hand-call class as NB15 left it (GetCharaRootDynamics's lanes in decomp_hot47d: PF's file).
- PF9's note (the hook lane joins once a frame for bossDeathEffectEnd, the shadow flag's reader): the function reads 0x01186290 at
  0x10860e4 (after the twelve getters) and 0x01186294 / 0x01186290 at its end only; the glow's passes read neither. A lazy join
  could wait until those reads.

## 7. Leftovers

- The kit keeps the round's build (nb16a.vpk / .elf / .map), the runs and sheets, chk16.log. The Vita3K trees
  ../vita3k-celosia-nb16 / -nb16b stay.
- `tools/nb16_bdecheck.py --cases N` / `tools/nb16_watercheck.py --cases N` (`--mutant K` for the wrong variants) re-run the checks.
