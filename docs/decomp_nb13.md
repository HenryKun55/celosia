# Round NB13 (2026-12-12): the n5_hosts class, part 3: condSw's every type, the missing cases of six natives, the record copies' exact order

Branch nb13 from nb12 (915d5092). Kit: build/agent-scratch/nb13 in the nb13 worktree (NB12's kit with the paths and tree names changed;
valnb13.sh also waits for NB12's validation (valnb12.sh nb12i) to end, so this round never has more than 2 Vita3K). Vita3K trees
../vita3k-celosia-nb13 and -nb13b (fresh copies of ../vita3k-celosia: muted, 240 MHz, 3 cores). art_local copied from the nb12 worktree.

## 0. Problems first

- **The Mac had no display the whole round** (`system_profiler SPDisplaysDataType`: no Resolution line, since 15:18; Vita3K cannot
  create its window). NB12's validation of nb12i was restarted detached at 17:10 as asked (`valnb12.sh nb12i`, PID 99795); every one
  of its runs waits for a display (screen.inc, re-checked every 20 min). This round's validation (valnb13.sh) is queued behind it the
  same way. See section 3 for what ran.
- **co1_reach.py's hook rule took a constant of another file for the hook file's own.** hooked() resolved every `kName` a hook file
  uses through the tree-wide map of `kName = 0x...` definitions, so sotc_native.cpp's `kRing` (64 / 512: ring-buffer sizes) named
  decomp_lifebar.cpp's `kRing = 0x13f8668` and kept the ring's generated body (and `kScreenCopy = 1u` named 0x10f37c8). A name the hook
  file defines itself is now that file's (only its own hex values; an array definition counts: sotc_native's `kCorners[8]`, a corner
  order, had named decomp_skinfinder's `kCorners = 0x1116108` and failed nb13f's first configure); the tree-wide values only for names
  it does not define. Must-stay 186 -> 183 (0x13f8668, 0x10f37c8, 0x1116108), 0 wrong.
- **No instruction-level check for condSw's new cases.** The record copies have one (section 1, tools/nb13_copycheck.py: the ELF's
  instructions interpreted against the native C++ compiled for the host); decomp_ctrldef.cpp cannot be compiled for the host without the
  whole runtime (x86 intrinsics, the function table), so its 36 new cases rest on the reading of the MIPS (each case's instructions
  are cited in the code), the jump table (every word verified from the ELF) and the Vita3K routes.
- Not done (off limits or too big for this round): nodeinterp (CalcNodeInterp: its native is round T2d's plain-IEEE core; the declined
  inputs need an exact native of the whole VU0 function first), GetMotionMatrix with a1 = 0 (a VU0 path), task 4 (the constant
  hand-call class: needs the nb_handcalls / nb_abi generator work of NB10 section 10).

## 1. What changed

**condSw: manager_sub_010C7B28 (decomp_ctrldef.cpp), every condition type.** The 36 types the native lacked, read from the MIPS
(build/recomp/game/SOTC.elf disassembled), each as its code is:
- guest calls: 0x4c (the isys group walk: isysGroupForFirst / Next / Exit, GetScrLwsOriClass, GetLayoutClass x3,
  GetGeometryPointerObject, then GetGeometryPointerSurfaceAttribute on the frame or the abort word), 0x28
  (GetGeometryPointerSurfaceSlopeDegree's f0 in a -180 range), 0x32 / 0x33 (GetGeometryPointerObject's character class), 0x48 (a
  Surface case with a byte pre-test); every call with its own return address on the code's frame, f0 / fcr31 as the code has them;
- the abort word (sp + 0x44: result 0 whatever the sense): 0x1a, 0x47, 0x56 (GetCharacterClass, a leaf, done natively), 0x4c;
- the inline -10000 compares and their shared tails (0x0d-0x10, 0x12-0x15, 0x25, 0x29-0x2b, 0x2e: c.olt.s inline, f0 loaded in the
  bc1t's delay slot) and the inline compares against 0 on the squares (0x2c, 0x2d: f1 the value, f0 stays 0);
- cvt.s.w (0x44), the relocated read (0x35: the lui / lw at 0x10c7ed0 / 0x10c7ed8 are written by the game's loader,
  docs/nb1_linked.txt `*`: read through sotc_decomp::relocated as the recompiled code reads them), the linker-written jal (0x62: the
  word is constant, getGameClearCnt, a leaf: lw 0x11e0074);
- their own compare orders: 0x0b (an indirect base, strict both sides), 0x4a / 0x4b (two optional bounds), 0x19 / 0x1d (the -180
  flags on the squares, f0 loaded first), 0x59 / 0x5a (a range unless +0xa8 = 0 and +0xa4 = -1), 0x5b / 0x5c (the mode tests), 0x37
  (an indexed word).
The jump table (0x11936c0, 130 words) is constant in the ELF: every word is its case's target (0 differ), so its runtime check, the
hotlist switch's off path and the recompiled call are gone; a static_assert checks that every type 2..0x83 has exactly one case. The
D3 core still does the pure kinds it did and hands the rest to the old body (complete now).

**Task 2.**
- UpdateLayoutClassSimpleGeometry (decomp_layoutsimple.cpp) and UpdateLayoutClassGeometry (decomp_layout.cpp): a negative bone count
  runs the code's own loops (lh; addiu -1; down to -1, or beqz first: (uint32)count times, modulo 2^32, as on the PS2); the helper
  jal sites need no check (the natives call whatever the site names; the four sites read from the ELF anyway); the switch read gone;
  decomp_layout's object at any address (main RAM directly, else the runtime's slow paths; o = 0 reads low RAM as the code does), its
  host-pointer loops only for counts >= 0.
- CalcNodeQuaternionWithIK (decomp_ikquat.cpp): the IK step always (its jal sites 0x10bbb88 / 0x10bbe40 / 0x10bc190 are constant code:
  GetMotionMatrix / GetSkeletonFocusNode / manager_sub_010C32E8 in the ELF, not linker-written), a negative IK record count runs the
  code's own countdown (ikStep's loop was already the code's uint32 countdown), the no-IK path's first record loop counts as the code
  (addiu -1; beq -1; down to -1).
- texAnim, manager_sub_010A9EA8 (decomp_texanim.cpp): every pointer through main RAM directly or the runtime's slow paths, any palette
  size and buffer id (the code's own signed loop: blez / slt), the jal at 0x10aa2ac verified (iosDlGetWorkBufId); off the game
  thread (round 64's worker) a record outside plain RAM is still left to the game thread before anything is written. Its lifted copy
  deleted (nb11_retire --apply).
- The grip ring, gamecore_sub_013F8668 (decomp_lifebar.cpp): with the ring shown (the shortcut keeps the hidden case), natively as its
  188 instructions: the two scales, the pulse (iosGetSinf), the layer, the texture, gsRegBegin / gsReg x2, the four ring functions,
  gsRegEnd, the two flashes behind their gsReg, the layer popped; every float operation as the recompiled code's (its _SF forms where
  it has them), the condition bit at each compare, every call with its jal's return address (sotc_native's 2D hook tells the ring's
  writes by them) on the code's frame (a0 = frame, a1 = frame + 0x2c0), s0-s2 / f20-f22 as the code holds them over the calls and put
  back at the end. Its lifted copy deleted.
- curveEval, manager_sub_010AC6C8 (decomp_curve.cpp): the five key formats the routes never showed (1: a float xyz key with
  w = sqrt(1 - min(1, |xyz|^2)) and +1's sign byte; 2: the channel's qword x cos / w = sin of a float angle, iosGetSinCosf at its jal;
  10 / 11: float and s16 x 2^-15 xyz keys with w from VU0's |xyz|^2; 14: an 11 / 10 / 10-bit key, w 0 past 1), each as the generated
  code's statements in order (its FPU_*_SF forms where it has them, the VU0 lanes and v0's upper half as its qmfc2 leaves them); the
  jump table (0x1193230, 15 words) verified from the ELF and used as constants; every pointer through main RAM or the slow paths
  (the old body's Ram), the fast path's declines to the old body. No instruction-level check (as condSw).
- The skinned finder's corners, manager_sub_01116108 (decomp_skinfinder.cpp): a blend list with no entry runs the code's own countdown
  (the first pair, then addiu -2 / beq -1 / down to -1: (uint32)(n - 1) more), the count read after the first pair's
  EntryModifiedManager as the code reads it.
- CopyMultiMatrix and iosGetScaleMatrixV (decomp_math.cpp): the switch reads gone, the count as the code runs it (beqz a2, 64-bit; then
  (uint32)a2 times, 2^32 for a low word of 0); CopyMultiMatrix's typed body (typed_a8.inc), called by nobody, deleted by --apply.

**Task 3: the record copies (struct_copy.h, new).** gamecore_sub_01427AD8 (the 0x654-byte camera parameter record filled from a set's
eight handles, decomp_hot43a.cpp) and gamecore_sub_014274A8 (one record copied to another, decomp_leaves.cpp): the compiler's struct
copy as the MIPS does it: the first word, then the eight blocks in order, each in 32-byte runs read whole (four doublewords: ld, or
ldl / ldr pairs) before they are written (sd, or sdl / sdr), then the rest (< 32 bytes) read whole before it is written; the handles of
01427AD8 resolved block by block after the stores before them. So an overlapping source / destination (or a handle inside the record)
gives the PS2's bytes; any address (main RAM directly, else the slow paths). 014274A8 keeps its plain copy for two records apart in
main RAM (the same bytes), the exact order otherwise; v0 the last word as the last load read it. **Check mode:**
tools/nb13_copycheck.py interprets the two functions' own instructions from the ELF (ld / ldl / ldr / sd / sdl / sdr / lw / sw, the
loops and branches) and runs struct_copy.h compiled for the host (-DSTRUCT_COPY_HOST_TEST, the header the Vita build compiles) on the
same memory: 4 000 cases (2 000 of each; 1 709 of the copies overlapping, every alignment, handles inside the record, the empty owner,
no owner): **0 differ** in the whole test region and the registers (v0 / v1 / a0; v0). The check sees a wrong order: the same header
with 8-byte runs gives 4 differences in 200 cases.

**The removal:** docs/nb13_removed.txt (12 functions, `gone`; read by co1_reach.remade(), x1_dead_generated.py and nb11_retire.py),
game/runner_dead.txt by `nb11_retire.py --dead` only: 1 257 -> 1 269 names. `nb11_retire.py --check`: 194 functions, 0 paths.
co1_reach: 1 269 left out, 183 must stay, 0 wrong. nb_check 0 faults.

| function | holder | NB10 census weight (generated + lifted) |
|---|---|---:|
| manager_sub_010C7B28 | decomp_ctrldef::condSw | 3 082 |
| manager_sub_010A9EA8 (texAnim) | decomp_texanim | 778 + 773 |
| UpdateLayoutClassSimpleGeometry | decomp_layoutsimple | 1 303 |
| gamecore_sub_013F8668 (grip ring) | decomp_lifebar | 431 + 738 |
| CalcNodeQuaternionWithIK | decomp_ikquat | 1 096 |
| UpdateLayoutClassGeometry | decomp_layout | 1 084 |
| gamecore_sub_01427AD8 (recordFill) | decomp_hot43a | 827 |
| gamecore_sub_014274A8 (camParamCopy) | decomp_leaves | 669 |
| CopyMultiMatrix | decomp_copymatrix | 72 |
| iosGetScaleMatrixV | decomp_copymatrix | 44 |
| manager_sub_010AC6C8 (curveEval) | decomp_curve | 799 |
| manager_sub_01116108 (skin finder corners) | decomp_skinfinder | 728 |
| **12 functions** | | **12 424** |

## 2. Builds and gates (Vita, m6's PGO profile, -j6, nice 20)

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb13a | condSw | 0 / 0 | 0 of 2 347 | 0001e000 | 21 498 208 | 38 065 292 / 14 699 224 | 13 files, 0 differ |
| nb13b | + task 2 (no ring) + task 3 | 0 / 0 | 0 of 2 347 | 0001e000 | | / 14 627 128 | |
| nb13c | + the ring, co1_reach fix | 0 / 0 | 0 of 2 347 | 0001e000 | 21 344 396 | 37 883 664 / 14 620 081 | 13 files, 0 differ |
| nb13d | + CopyMultiMatrix, iosGetScaleMatrixV (5ee73083) | 0 / 0 | 0 of 2 347 | 0001e000 | 21 342 708 | 37 878 532 / 14 617 600 | 13 files, 0 differ |
| nb13e | + curveEval (68190248) | 0 / 0 | 0 of 2 347 | 0001e000 | 21 331 824 | 37 864 764 / 14 614 767 | 13 files, 0 differ |
| nb13f, first | + corners | configure stopped: co1_reach 1 wrong (the kCorners[8] false hold, section 0) | | | | | |
| **nb13f (the round's build)** | **+ corners, the co1_reach fix (3c9574b8)** | **0 / 0** | **0 of 2 347** | **0001e000** | **21 319 936** | **37 853 132 / 14 610 621** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb13f): nb_check 0 faults (6 951 natives), co1_reach 1 269 left out / 183 must
stay / 0 wrong. .text -196 986 bytes against nb12i (21 516 922).

## 3. Validation

**Not run: the Mac had no display for the whole round** (no Resolution line from 15:18; checked again at 17:10, 17:24, 17:52, 18:08,
18:20, 18:29, 18:30). Nothing of this round was run in Vita3K, and NB12's nb12i neither:
- NB12's validation (`valnb12.sh nb12i`, restarted detached at 17:10 as asked, PID 99795 in the nb12 kit) waits in its first two runs'
  screen loop (nb12 kit screen.log: "no screen, boss_nb12i_1 waits" every 20 min). No run has started, so there are no logs, sheets,
  heap_gate or fcheck results for it yet.
- This round's validation (`valnb13.sh nb13f`, PID in build/agent-scratch/nb13/valnb13.pid) is queued behind it: it starts when NB12's
  ends (its .done, or its PID gone) and then waits for a display the same way: the boss route to the shrine (mkbossn), bkill, news,
  newplays, title on tree nb13; ride7 (with SOTC_CTRLDEF_STATS=1: every condition through the complete old body, the types seen
  printed), shrine, lake6, the 12 area changes (also with the stats), 10 Load Game boots on tree nb13b; then heapgate-nb13f.txt,
  fcheck-nb13f.txt. Earlier queued runs of nb13d / nb13e were stopped by PID before any run started.
- What stands for the code meanwhile: the gates of every build (section 2), the copy check (4 000 cases, 0 differ), the jump tables
  and jal sites verified from the ELF, and the reading of each case against the MIPS.

## 4. grand_total

`tools/grand_total.py` on the tree:

| part | nb12 (915d5092) | **nb13** |
|---|---:|---:|
| lifted batches | 199 431 | 197 918 |
| typed_a* | 3 907 | 3 907 |
| other overrides (hand code) | 113 640 | 114 002 |
| generated bodies compiled | 139 083 (868 files) | 128 170 (856 files) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **456 077** | **444 013 (-12 064, -2.6 %)** |

(Between: 5ee73083 445 591, 68190248 444 750.) By layer: the 12 generated bodies -10 913, two lifted copies (texAnim, the ring)
-1 513; the hand code +362 (condSw's cases, the ring, curveEval's formats, struct_copy.h; CopyMultiMatrix's typed body, called by
nobody, deleted).

Functions whose generated MIPS body is still compiled: 868 of 9 076 -> 856 (9.4 %); natives unchanged (6 951).

## 5. What is left by weight (n5_hosts, NB10 census weights)

445 holders, ~55 000 (from the census rows whose body is still compiled). Top: bossDeathEffectEnd 5 728, sotc_native's draw hooks
(screenBlur 4 926, modelDisp 2 209, zFog 1 775, shadowDisp 847: PF9's area), decomp_collision (directDoubleSide 4 499, the water
probe / surface 2 988, the camera filters: PF8's area), nodeinterp 1 649 (needs an exact native of the whole function), cloth 1 592
(PF9), decomp_walk (DispDispObjGroupModel 1 062, glVertexKick 780, modelClipSolid 719, solidDisp 544: PF9), IsWaterSurfaceExistAround
1 008, GetMotionMatrix 816 (a1 = 0: a VU0 path), skinpal 672 (PF9), isysWakeupSubThread 667,
the motion frames (GetMotionFloatFrame 495, NoCaribration 395, root info / int / float frame 457 / 388 / 277), lightPass 433, isys
(the worker's range) ~900, the libm error paths (acos 244, asin 227, sqrt 156).

Next, in order: (1) lightPass (needs a path without T4c's host tables), motionKeys (0x10b81f8, the motions without a format table), the motion frames (missing cases, outside the off-limits files); (2) GetMotionMatrix's
a1 = 0 path (VU0, as round 41's fast path does the other); (3) an exact CalcNodeInterp; (4) the constant hand-call class (NB10 section 10).

## 6. Leftovers

- The Vita3K runs of NB12's nb12i and this round's build wait for a display (section 3).
- tools/nb13_copycheck.py needs clang++ on the Mac (host build of struct_copy.h); it reads the ELF of the main checkout.
