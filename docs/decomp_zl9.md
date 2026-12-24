# Round ZL9 (2026-12-18): callee-result injection, the PS2 FPU on raw words, five natives proven with every result compared

Branch zl9 from zl7 (f817dc6a). Grand total (tools/grand_total.py --rev HEAD --runner build/runner) **347 456 -> 347 789** (+333: the five new natives lower it (apply a5 with 0133D0D0: 344 048), the five sent back raise it more; every native left is proven with every result compared).
Natives 7 112 -> 7 112: 5 new (disp_camera_region, gamecore_sub_0133CBE8, SCRFuncHorseEscapeFromBossMain,
SCRFuncSetAttainForPreParallelTrans, SCRFuncSetAttainForParallelTrans); 5 back to lifted: the DEBUG_disp_* trio (ZL7's natives:
their f0 differs once every result is compared), __moddi3 and manager_sub_01148548 (coordinator, MG3: another lane's native owns
their runtime slot, the ZL natives were dead text).

## 0. Problems first

- **ZL7's three DEBUG_disp_* natives were wrong, and ZL7's proof did not see it.** With `--read` the harness compares v0 / f0 only
  where a generated caller reads them (ZL8's finding, zl8 commits 0cfbeb5f / cecc8a4a). Compared always (UTREAD= in ut2.sh,
  NBUT_ALLOUTS=1 in zl2_mutants.py), their f0 differs in 15 510 / 28 349 / 28 339 of ~28 400 calls: the native returns the linked
  draw function's f0, the generated body its own held f0. Their native callers pass it on (manager_sub_01161390). Back to lifted.
  Three ZL9 candidates fail the same way (DebugDispVolumeShapeColor, DebugDispCollisionFinder, manager_sub_010E4590).
- **All proofs and mutant runs of this round compared every result** (runs p1-p4 without --read; every mutant run NBUT_ALLOUTS=1).
- **gamecore_sub_0133D0D0 was taken (apply a5) and given back (apply a6).** 0 bad in 39 186 fully compared calls and its if
  mutants were caught, but its debug-draw block (after `fr + 244 != 0`) is reached only by synthetic calls the harness leaves out:
  the generated body reads through odd pointers built from synthetic words (NBUT_HWLOG / NBUT_UNALTRAP backtraces), so the vx
  mutant there (x30 = p6[48] * 0.1 -> + 0.1) was missed. Not proven: lifted, in docs/zl9_skip.txt.
- **Branch coverage counts calls that are not compared.** zl6_cov's counters run on every call, including the ones left out
  (hardware / unaligned). "Every branch walked" therefore needs the mutants as the second check; 0133D0D0 shows why.
- **The Vita build broke for a reason outside the code**: someone upgraded the vitasdk's zlib / libpng at 23:19 on 2026-12-17;
  updater.bin no longer fits vita-elf-create's SCE data gap ("segment 1 overlaps"). The kit links the updater with the previous
  packages (NB36's patchup.sh, copied into the kit with its oldlibs; b.sh runs it after sync). The worktree is untouched.
- Process: one diagnostic (lldb on the harness, 30 calls, 1 job) ran outside shared/slot.sh; lldb hung on attach (no output) and the
  process was stopped by its PID. The backtrace was then taken in-process (NBUT_UNALTRAP) inside a slot.

## 1. The decompiler: ZL9_RAWF (tools/nb_decomp.py, game/overrides/nb_rt.h)

The PS2's FPU has no NaN / Inf: exponent-255 words are numbers. The recompiled macros do the host operation on the raw words and
clamp the result; compares use ps2FpuCompareKeyRef. The decompiler's old fin() clamped the operands first: for NaN-pattern inputs
fin(NaN) * 0.7 != clamp(NaN * 0.7), and a clamp before a compare flips the branch (manager_sub_010D1100, gamecore_sub_0133CBE8,
InitCharacterObj). ZL9_RAWF=1 (only in ZL9_NEW's functions that ZL2_EXACT also lists): add / sub / mul as nb_rt.h xadd / xsub /
xmul (operands raw, palign when the signs differ, fclamp of the result), compares as xeq / xlt / xle on fkey; fin stays for
fdiv / frsqrt / fmax / fmin and for VU ops outside ZL7_VUX. ZL7_FREEZE keeps every older native byte for byte (zl_fncmp HEAD vs
a6: only the 10 names above change).

## 2. The harness (tools/nb_unittest.py) and the mutants

New switches (all off by default):
- **NBUT_CALLEE_RET=2** (with CALLEE_MEM / CALLEE_MEMN=<bytes>): every callee of the tested function is injected: the generated
  side's call records its arguments and gets plausible results (v0 / f0, memory behind its pointer arguments); the native side's
  call must name the same callee, in the same order, with the same arguments the callee reads (nb_abi's gin / fin / vin).
- **NBUT_INJPTR=1**: an injected callee's pointer arguments a0..a3 also compare the 16 bytes behind them (a vector built on the
  caller's stack and handed to ClipCollisionDirect: invisible before; ZL9's vx mutants on SetAttain* were missed without it).
- **NBUT_ARGMEM / MIXMEM / DEEPMEM / ARGK / GLOBMEM**: plausible structures behind pointer arguments (int / float per word by hash),
  256 KB regions of self-pointing words, the function's own literals (+-1) in argument registers, global values in memory.
- **NBUT_GENCRASH / NULLW / DYNSTOP**: a generated body that faults, a store into the kernel's low memory, a synthetic dyn target
  above 0x1000000: the call is not compared (counted apart).
- **NBUT_VCALL / ONLYFN / HWLOG / UNALTRAP**: one call's callee sequence and differing words, one function, why calls are left out.
- printf-like callees (kprintfContext, kprintfContextCentering, iosSPrintf): only the variadic registers the format consumes are
  arguments (the format read from the ELF image), their FPRs never (variadic floats travel as doubles in GPRs).
- Pointer-range fixes (p + 256 wrapped for p = -4).
- zl2_mutants.py: NBUT_ALLOUTS=1 (ZL8 0cfbeb5f, cherry-picked).

## 3. The proofs (apply a5 = a6 for these five: zl_fncmp 0 differ)

Runs (NBUT_EXACT=1, every result compared, all modes of build/agent-scratch/zl9/g2.sh; p4 also NBUT_INJPTR):
p1 (apply a4, seed 131), p2 (a5, seed 141), p3 (a5, disp_camera_region alone, 150 000 calls, seed 142), p4 (a5, seed 143).
Calls = fully compared calls (hardware / unaligned left out), all runs summed; 0 float words differ in every run.

| function | calls compared | differ | branch conditions | mutants (all caught) | bench gen / native (us, host) |
|---|---|---|---|---|---|
| disp_camera_region | 196 963 | 0 | 12 of 12 (p3) | if 0 / 1 / 2, vx 21 | 11.3 / 6.5 |
| gamecore_sub_0133CBE8 | 64 708 | 0 | 15 of 21 + 6 proven one-way | if 0 / 1 / 2, vx 0 | 29.1 / 15.0 |
| SCRFuncHorseEscapeFromBossMain | 58 536 | 0 | 12 of 12 | if 0 / 1 / 2, vx 0 | 159.9 / 139.9 |
| SCRFuncSetAttainForPreParallelTrans | 50 569 | 0 | 3 of 3 | if 0 / 1 / 2, vx 0 | 76.5 / 41.6 |
| SCRFuncSetAttainForParallelTrans | 54 689 | 0 | 3 of 3 | if 0 / 1 / 2, vx 0 | 75.2 / 36.2 |

- **0133CBE8's six one-way conditions**: x22 = (float)int; x23 = x22 < 0 ? pi : x22 * k >= 0, so `!xlt(x23, 0)` is always true,
  `xle(x23, -pi)` unreachable, `xlt(x23, 0)` always false; the same three for x25 = fdiv(non-negative, 30).
- **Mutant runs** (zl2_mutants via tools/zlkit/zl9/mutq.sh, TT=zl9a5, NBUT_ALLOUTS=1): mA (if 0, 3 000 calls: 6 of 6), mB / mC
  (if 1 / if 2, 3 000: HorseEscape's if 1 and disp_camera_region's if 1 / if 2 missed: too few calls reach them), mD (if 1, 30 000:
  6 of 6), mI (disp if 2, 150 000, INJPTR: caught), mF (vx 0 without INJPTR: 0 of 6), mG (vx 0, INJPTR: 4 of 6), mK (disp vx 21,
  150 000, INJPTR + PHMEM: caught), mJ (0133D0D0 vx 0, INJPTR + PHMEM: missed -> 0133D0D0 not proven).
- **Equivalent mutant replaced**: disp_camera_region's vx 0..20 build the camera quaternion's matrix; their results go to a stack row
  (fr + 48..60) nothing reads and to VU0 lanes no caller reads (nb1_outs): vx 0 (x7 = x3 * x3) is equivalent; replaced by vx 21
  (x7 = p4[0] + x20, the region's position handed to the draw call).
- Bench: p2's TIME lines; the native is faster in all five.

## 4. What stays lifted (docs/zl9_skip.txt, each with its numbers)

- DEBUG_disp_cylinder / sphere / box_object (back), DebugDispVolumeShapeColor, DebugDispCollisionFinder, manager_sub_010E4590: f0
  differs with every result compared.
- manager_sub_01120CB8: 1 of 12 717 calls differs (injected call: iosDlPushLayer's t1, generated 2 native 0; not diagnosed).
- gamecore_sub_0133D0D0: section 0.
- Run g3's 24 other candidates: 10 differ (InitCharacterObj, charrootdyn_HslidecollisionCB, updateParticleGeo,
  updateVolumeShapePQSGeo, memoryCardSaveScript, gamecore_sub_013D71F8, Kite_GetPassageWork ...), 12 with 0 bad but branch
  conditions unwalked (manager_sub_010D1100 48 / 60 ...), 2 cannot be run (st_opflow, nico_pendulumtest: every call slow).
- 8 VU0 functions whose runtime slot another lane's native owns on mg3, __moddi3, manager_sub_01148548: a ZL native would be dead text.

## 5. Final apply, checks, build, Vita3K

- Apply a6: `ZL_OUT=... ZL6_EXACT_ADD=docs/zl9_exact.txt ZL9_NEW=docs/zl9_new.txt bash tools/zl9_apply.sh zl9a6 ZL9_RAWF=1`;
  take.sh + HorseEscape's lifted section and two typed wrappers nothing calls any more (GetDebugDispType, getPathInfo) removed as
  handpatch a5 vs control k1 shows (applied by hand: the hand files' layout differs from k1's since ZL7's restore).
- zl_cmpgen a6: 78 same, 0 differ. nb_check 0 faults (7 112 natives), co1_reach 0 wrong (1 199 left out, 174 must stay), nb11_retire --check 251 functions / 0 paths left, --dead 1 199 names (0 added, 0 dropped).
- gb1_reach --check with the GB lane's tool and docs (03424a75, copied in for the run and removed): 238 listed gone, 0 reached.
- Build zl9b (zk/bw.sh): 0 errors, 0 segment overlap, 0 sp-based :128/:256 NEON accesses (of 2 306), RELA off (no packed velf); zl9b.vpk 14 035 221 B, ELF text 20 445 458; art 13 of 13 byte-equal.
- Vita3K smoke (valzl9.sh: 1 Load Game boot, 120 s at most, no boss route): zl9b OK (frames 1127 -> 1545 -> 1787, 0 unhandled, 0 hangs, 0 stalls > 1 s, load max 15.3 s; heap_gate OK: 0 alloc fails, 85 pool refusals, arena peak 82.3 MB); the sheet shows the memory card, Load Game, the player standing at the shrine altar. (zl9a, the a5 build with 0133D0D0, was also OK: 412 -> 1338 frames.)
- Kit: build/agent-scratch/zl9-kit (zl9b.vpk / .elf, md5.txt, sheets/, run/).
