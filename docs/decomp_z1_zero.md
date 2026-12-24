# Round Z1 (2026-12-01): one copy per function and the grand total (zero PS2, tier T0)

Plan: docs/zero_ps2_plan.md section 6 "Z1". The only metric is the PS2 marker count (`tools/t2_markers.py` COLS: ram /
ctx / acc / mac / call, comments stripped). Written on wip/x1 (7449009), rebased onto main a63e2e9 (X1 + Z0 + one X1 docs commit).
This round converts no function to native code: step 2 is bookkeeping (declarations), step 3 deletes copies. (The name
Z1 was used before by the collision round of 2026-11-26, `docs/decomp_z1.md`, `SOTC_Z1`; this file is the zero-PS2 plan's
Z1.)

## 1. The grand total (tools/grand_total.py)

`python3 tools/grand_total.py [--runner DIR] [--rev REV] [--json] [--files]`: every file of `game/overrides` (split:
lifted batches, of which their forward declarations; `lift_decls.h`; `typed_a*`; the rest) plus the generated bodies
the Vita build compiles (the runner's `<name>_0x<addr>.cpp` minus `game/runner_dead.txt`) plus the stub translation unit
CMake writes for the left-out ones (rebuilt from the list with CMake's text), and an `arena` column (`gptr<` / `gfn<`
uses, not in the total; 0 until the struct views of Z2 exist). Default runner: the kits' `build/agent-scratch/x1/runner`
of the main checkout (else `build/runner`). `--rev` counts the overrides and the dead list of any revision. About 20 s.

Baseline (wip/x1, Z0's number): **3 588 363 = 2 091 479 (overrides) + 1 496 884 (generated: 1 487 368 bodies + 9 516
stubs)**, confirmed. One correction to Z0: the batches' declarations are 156 247 lines = **468 741** markers (Z0:
469 629).

## 2. Step p2: the declarations once (bookkeeping, not native progress)

Each of the 52 batches opened with the declarations of every lifted function it might call (lift_d1.py's `known`), plus
N3's block of direct-call targets: 156 247 lines for 5 180 functions, 3 markers a line (`rdram`, `R5900Context`, `ctx`).

- `tools/lift_decls.py` (run last by `tools/lift_d1.py`, over all batches) writes `game/overrides/lift_decls.h`: every
  function a batch defines, sorted, through one function type (`using LiftFn = void(uint8_t *, R5900Context *,
  PS2Runtime *); LiftFn name;`), and takes the declaration lines and N3's block out of the batches (an include instead).
- Library names stay where they were: D1's batches define `fabsf`, `isnan`, `isinf`, `copysignf` without lift_d1.py's
  suffix; declared in every batch they hide the library functions the generator's macros call (the first syntax check
  failed 14 batches on `FPU_ABS_S` -> `fabsf`). 16 lines kept (4 names x 4 D1 files).
- `tools/lift_d1.py` writes the include itself; `tools/n3_direct.py` writes no declaration block in a file that has it.
- Regeneration: a lifted batch written by lift_d1.py into a scratch directory (`--d7 --no-typed`, three functions) came
  out with the include and a matching header; `n3_direct.py` run over the 52 batches changes the same 8 files with and
  without Z1 (its own pre-existing drift: exclusions that changed since the batches were written; not this round's).
- Vita syntax check (arm-vita-eabi-g++ -fsyntax-only) of the 52 batches: clean.

**Grand total 3 588 363 -> 3 119 672 (-468 691)**: -468 693 in the batches, +2 for the header. No function body changed.
This is the declarations' text written once, not decompilation.

## 3. Step p3: the lifted fallback bodies behind the on-by-default typed adapters (real deletion of a copy)

A lifted function typed by stage A1-A11 starts with its adapter line (`if (PS2_EXPECT(A<n>_GO() && ..., 1)) { typed
call; return; } // a<n>`) and kept the whole lifted body behind it, for the calls the adapter declines. That body is the
second copy of the function (the generated `<name>_0x<addr>` is the first; both exact for the same call, the lifter
uses the generator's semantics). `tools/z1_fallback.py` replaces it:

    if (PS2_EXPECT(A7_GO() && ..., 1)) { ...typed call...; return; } // a7
    z1fb::note(runtime); <name>_0x<addr>(rdram, ctx, runtime); // z1: the fallback is the whole generated body

When the adapter declines, the whole call runs the generated body (`z1fb::note` counts it per lane, game threads /
worker shell, `[z1fb]` at powers of two). Kill switch: the stage's own `SOTC_A<n>TYPED=0` (every call of that stage is
then a whole call into the generated body). No per-read fallback anywhere.

| | functions | markers |
|---|---:|---:|
| A1-A11 lifted functions with an adapter at the top | 2 729 | 191 217 behind the adapters |
| cut (generated body compiled) | **1 225** | **-168 050**, +2 450 for the jump lines |
| left: generated body left out by X1 (`game/runner_dead.txt`; the lifted copy is the smaller one for 1 500 of 1 504, and the stub would call back into the lifted function) | 1 504 | 23 167 |
| left: A12-A14 (off by default, ride7 freeze open: the lifted body is the running code) | 228 | 51 472 |
| left: hand edits (T4b's hooks) | 0 | - |

Cut per stage: A1 70 (1 714), A2 45 (1 356), A3 221 (13 674), A4 36 (4 178), A5 167 (25 089), A6 64 (8 136), A7 438
(56 510), A8 42 (14 268), A9 102 (27 339), A10 4 (2 954), A11 36 (12 832).

Regeneration: the removed text is kept in `tools/z1_fallback_bodies.json.xz` (380 KB, generator input, not compiled,
not counted): `tools/lift_d1.py` runs `z1_fallback.py --undo` before its passes (typed_lift.py and n4_native.py build
their output from the lifted text) and `z1_fallback.py` after them, then `lift_decls.py`. `--undo` then the pass again
gives the same files byte for byte (checked over the 52 batches). `tools/x1_dead_generated.py` gives the same dead list
as before (the cut functions' generated bodies are called now: live), plus `iosCheckDrawFinish` as X1 already noted.

**Grand total 3 119 672 -> 2 954 072 (-165 600).**

Default behaviour: A1's adapters test only the switch (`A1_ON`), so their fallbacks never ran by default. A2-A11's
adapters also need the NOCHK floor: they decline on a **worker shell** (sotc_worker.cpp sets its floor to UINTPTR_MAX:
`SOTC_WORKER91` is on by default) and while the scheduler's NOCHK is off (boot before n5sched), and where a callee's
slot changed. There the lifted body used to run; now the generated body runs. Same results (both exact), but the
generated code is the slower form: section 5 has the counts and the frame times.

## 4. Totals per step

| step | commit | overrides | generated compiled | grand total | delta | kind |
|---|---|---:|---:|---:|---:|---|
| baseline (main a63e2e9 = wip/x1 + docs) | 7449009 | 2 091 479 | 1 496 884 | 3 588 363 | | |
| p1 the tool | ed0ecc3 | 2 091 479 | 1 496 884 | 3 588 363 | 0 | |
| p2 declarations once | 4947695 | 1 622 788 | 1 496 884 | 3 119 672 | -468 691 | **bookkeeping (declarations), not native progress** |
| p3 fallback copies cut | 8f60cec | 1 457 188 | 1 496 884 | 2 954 072 | -165 600 | deletion of copies |
| **round** | | | | | **-634 291** | of which -165 600 deletion, -468 691 bookkeeping |

Native functions added: 0. Arena column: 0.

## 5. Build, gates, runs

Build p1 (kit `build/agent-scratch/z1/`, README.txt; the p3 code, built before the rebase onto main a63e2e9, which
brought only an X1 docs commit), compared with X1's p1:

| | X1 p1 | Z1 p1 | delta |
|---|---:|---:|---:|
| ELF file bytes | 105 086 252 | 101 531 292 | -3 554 960 |
| text | 72 236 854 | 69 230 116 | -3 006 738 |
| data | 2 149 190 | 2 149 190 | 0 |
| bss | 30 371 960 | 30 372 456 | +496 |
| VPK bytes | 45 179 145 | 43 228 140 | -1 951 005 |

Gates: 0 build errors; `spalign.py` 0 sp-based :128/:256 NEON accesses (of 2 937); `sotc_vita_elf_room` size 0001e000;
no "segment 1 overlaps".

Vita3K (222 MHz, own tree `../vita3k-celosia-z1`, muted, Load Game from a copy of the console card): the chain
`chain.sh p1.vpk _1 nS nR nL cR kR` (shrine / ride7 / lake6 default env, ride7 with SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1,
ride7 with SOTC_A7TYPED=0) started at 06:32 after the build and was left running for the coordinator: results in
`build/agent-scratch/z1/chain.log` and `runs/<name>/` (not read by the round: no Vita3K result is claimed here).

## 6. Still PS2 (unchanged by this round)

- Every function body: generated (1 487 368 compiled), lifted (1 260 041 in the batches, of which the 1 504 + 228
  fallback copies above and the 2 223 lifted functions without a typed path), typed (`typed_a*` 100 286: `ram` parameter,
  A*_R / A*_W accesses), the hand natives (96 859).
- `typed_a*.h` still declare the lifted / generated functions their adapters test (~1 800 lines, ~5 000 markers): the
  same bookkeeping as p2, left for a regeneration of the typed lifters.
- The `_n4` native entries (N4b's copies of leaf bodies in their callers' files) are copies too, not touched.
- Next (plan Z2): struct views and the rewrite of the NOBLOCK typed leaves.

**Coordinator's validation (p1, 2026-12-01 06:32-07:26):** shrine / ride7 / lake6 default env, ride7 with SOTC_T4B_CHECK=1
SOTC_T4_CHECK=1, ride7 with SOTC_A7TYPED=0: 5 of 5 booted first try, 0 Unhandled, 0 `[x1dead]`; T4 checks class / rec /
geo / flags 5 539 926 bad 0, node 5 790 739 bad 0, clip 2 237 737 bad 0, key 1 931 003 bad 0; `[z1fb]` whole-call
fallbacks on the game threads: ~131k (ride) to ~524k (lake) in default runs, 4.19 M with SOTC_A7TYPED=0. The first default
ride7 mounted early (frame 2389, before the route's teleports) and Agro stood still (input timing variance); the rerun
nR_2 mounted at 4401 and rode normally across the plains. Screenshots looked at: normal. No timing comparison (no
same-route baseline kept); no console measurement.
