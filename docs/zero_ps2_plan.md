# Zero PS2: the plan (round Z0, 2026-12-01)

Goal (user, 2026-12-01): the whole game decompiled, **nothing works the PS2 way**. Native = no rdram / guest address
arithmetic, no `R5900Context` / ctx, no READ* / WRITE* / A*_R* / A*_W*, no FPU_* / PS2_V* / vu::, no callGuest / table
lookups, no DMA chain; data in host structs. The only progress metric is the marker count (`tools/t2_markers.py` COLS,
`tools/t2_filetotals.py`, `tools/t3_markers.py`). Release: 2026-12-24.

Z0 is research only: no build, no Vita3K. Every number below was measured on 2026-12-01 from the source (main 351dfc1 plus
round X1's deletions, which this file is committed on top of), from `build/runner` / `build/recomp/game` of the main
checkout, and from the boot ELF's MIPS (decoded with a small script, no debug info). Anything not measured is marked
**estimativa, não medido**.

## 0. Key numbers

| what | value |
|---|---:|
| **Grand total** (game/overrides + generated bodies compiled into the Vita build), after X1 | **3 588 363** (2 091 479 + 1 496 884, docs/decomp_x1_delete.md) |
| Guest functions | 9 024 (2.63 MB MIPS; 2 205 of them unnamed `sub_` / `*_sub_`, 45 % of the bytes) |
| Forward declarations repeated in the 52 lifted files (156 543 lines for 5 180 functions, about 30 copies each) | **469 629** markers (22 % of overrides) |
| Lifted fallback bodies behind a typed fast path that is on by default (A1-A11, 2 729 functions) | **194 199** |
| Function bodies across all three copies (generated + lifted + typed) | 2 938 379 |
| ... in functions that can never block or switch EE threads (NOBLOCK, docs/n5_blocking.txt: 4 719 functions) | 935 309 |
| ... in functions that can (BLOCK, 4 305) | 2 001 323 |
| Half of all body markers sit in | the top 632 functions (90 % in the top 3 545) |
| Functions that use VU0 macro ops (COP2) | 1 305, holding 1 295 806 body markers (44 %) |
| Typed functions on by default (A1-A11) / off by default (A12-A14, `SOTC_A12TYPED` opt-in, ride7 freeze open) | 3 980 / 491 |

Strictly native whole functions today: about 0 (every typed body still takes `uint8_t *ram`, register-shaped arguments
and reads guest memory).

## 1. Where the markers are (layers)

| layer | functions | markers | note |
|---|---:|---:|---|
| Generated bodies compiled (build/runner minus game/runner_dead.txt), by slot holder: | 7 417 | 1 487 368 | Z0 count on the main checkout's runner (the Vita kit runner: 1 496 884) |
| - recompiled only (the only body) | 1 737 | 378 782 | real code still to convert |
| - held by a lifted function (fallback / resume copy) | 2 058 | 629 267 | copy |
| - held by a typed function (fallback copy) | 3 046 | 355 247 | copy |
| - held by a hand native (PS2-shaped / host behind adapter) | 243 | 119 553 | copy |
| - runtime-implemented / unknown | 332 | 4 519 | |
| Lifted files `decomp_liftd*.cpp` | 5 180 | 1 894 334 | |
| - bodies without a typed fast path | 2 223 | 1 087 867 | real code (lifted) |
| - typed fast path (the adapter line) | 2 957 | 62 864 | boundary, ~21 markers each |
| - fallback body behind it, A1-A11 (on) / A12-A14 (off) | 2 729 / 228 | 194 199 / 51 678 | copy / still the running code |
| - forward declarations | - | 469 629 | pure text duplication |
| - `_n4` inline helpers, other | - | ~28 000 | |
| Typed `typed_a*.inc` bodies | 5 392 | 55 099 | `ram` parameter + A*_R / A*_W accesses (acc 40 457, ram 14 642, ctx 0) |
| Typed adapters `typed_a*_adapters.cpp`, headers / rt | - | 39 581 + ~5 600 | boundary |
| Hand natives and the rest of game/overrides | - | 92 835 | `decomp_hot*` 33 833, scriptvm 3 484, other 55 518 |

So most of the count is **copies** (the same function as generated + lifted + typed text) and **one generator's
duplication** (the declarations). The real work is the ~9 000 functions each becoming one host body with typed data.

## 2. Q1: the pointer / data model

Facts that decide it (measured): Vita pointers are 32-bit like the guest's; the ELF has no type information (sections
.text / .data / .rodata / .bss plus the KERNEL / MANAGER / GAMECORE ones, no .mdebug / .debug); the code builds guest
addresses everywhere: 17 087 `lui` of a main-RAM high half in 4 829 functions, 26 624 instructions patched by the game's
own linker (build/recomp/game/dynamic_imm.txt, read back at run time as `_dynInsn` in ~23 000 sites of the three copies),
uncached mirrors 0x20xx / 0x30xx in 105 functions, scratchpad 0x7000 in 10, EE registers 0x10xx / 0x11xx in 83.
Data files from the disc are PS2 layouts relocated by game code. Existing hand headers (`chara_types.h`, `coll_types.h`,
`disp_types.h`, `ptcl_types.h`) already use option (a)'s form.

| option | what changes at once | gradual? | guest-pointer fields (+0x140 handles) while recompiled / lifted readers remain | marker effect | risk |
|---|---|---|---|---|---|
| **(a) one arena, PS2 layouts, typed struct views** | nothing: a generated header of structs (`static_assert` offsets, `may_alias` fields) and a rewriter | yes, per function | stay 32-bit guest addresses in memory, typed as `gptr<T>` (deref = arena base + offset, one inline in one header); function-pointer fields as `gfn<Sig>` (table dispatch in one place); old readers see the same bytes | a converted body has 0 in every COLS column; the gptr / gfn uses are reported in a separate `arena` column (honest residue, not hidden) | low: same address, same width, same layout, so the rewrite is **exact by construction**; a wrong inferred type only gives a wrong name |
| (b) host heap, redesigned structs | per type: every reader and writer in all copies (generated, lifted, typed, natives, renderer) plus the loaders of disc data | per type only | shadow fields beside the guest word, kept in sync (T4b did this: +40 markers, fixed to -24 in T4c, three rounds) | falls only when the last reader of a type moves; measured T4 + T4b + T4c: -24 | high per type; sync bugs |
| (c) identity addressing (rebase the guest image so a guest address is a host address on the Vita) | all generators, the memory macros, every address constant, mirrors / scratchpad / I/O ranges, load-time relocation, in one step | no (flag day) | fields would hold host pointers at once | none by itself (READ32 text stays) | high; the Vita's user address space cannot hold a block at 0x00100000 (estimativa, não medido); the Mac test bed is 64-bit |

**Recommendation: (a)**, with a final flip. Phase 1: every converted function works on `S *` host pointers (an adapter
turns a guest argument into `S *` once at the boundary) and reads fields by name; pointer fields stay `gptr<T>` because
the generated / lifted readers still store and load guest addresses there. Phase 2 (the flip, after the last guest-shaped
reader of the arena is gone): `gptr<T>` becomes `T *` (4 bytes on the Vita, so the layouts do not change), the game's
allocator returns host memory, `gfn` becomes a host function pointer, `rdram` goes. On the Mac (64-bit) the views keep
`gptr` as a 32-bit relative pointer. Option (b) is the redesign after zero PS2 (docs: "decomp then redesign").

## 3. Q2: tooling that scales

What exists (measured):

| information | source | coverage |
|---|---|---|
| bounds, names | build/recomp/game/functions.csv, symbols.txt | 9 024; 2 205 unnamed |
| argument / return shape (ABI), extra outputs, loops, jump tables, VU0 / hi-lo state | tools/typed_lift.py, typed_lift2.py (A1-A14), tools/n4_abi.py | 5 392 typed bodies, 4 527 listed clean |
| can block / switch threads | docs/n5_blocking.txt (tools/n5_blocking.py) | all 9 024 (BLOCK is conservative: 3 295 of 4 305 only because they call a blocking function) |
| struct names, field meanings | hand headers (42 `static_assert`s), docs/*_map.md (4 895 lines) | tens of structs |
| types from Ghidra | tools/ghidra.sh + 8 scripts | **not available here**: build/ghidra absent, Ghidra not installed on this Mac; no debug info to import anyway |

Field accesses (MIPS of the 9 024 functions, Z0 decode):

| measure | value |
|---|---:|
| loads / stores | 207 825: off sp 87 478 (become host locals), off a pointer 112 254, absolute (lui) 7 919, gp 174 |
| distinct immediate offsets on pointer bases | 1 492 |
| distinct (function, parameter, offset) accesses, parameters followed through moves and callee-saved registers | 16 727 |
| distinct (function, parameter, offset, offset) one-dereference accesses | 2 480 |
| function parameters used as pointers | 5 494 |
| pointer classes after joining parameters through call arguments (union-find) | 4 299; 1 240 with >= 3 fields, 201 with >= 10; one over-joined class of 549 fields (generic object helpers) |
| fields summed over the classes | ~13 000 |
| distinct absolute data addresses (lui pairs; modules before relocation) | 1 818 (+ 35 gp-relative) |
| leaf functions / leaf with no memory but the stack / leaf that stores nothing | 3 544 / 1 013 / 1 476 |
| functions with FPU / VU0 macro / MMI / syscall / indirect call | 2 749 / 1 305 / 209 / 167 / 329 |

Estimated struct types: a few hundred real ones behind the 4 299 classes (estimativa, não medido: the join is
conservative and the one big class must be split by allocation site / class table).

**Pipeline** (all generated, regenerated on every run, no hand edits in its output):

| step | tool (new unless noted) | input | output |
|---|---|---|---|
| 1 census | `tools/z_census.py` | ELF MIPS, functions.csv, n5_blocking.txt | per function: parameter / chain / offset / width / int-float-vec kind / load-store, call-argument flows, globals |
| 2 types | `tools/z_types.py` | census, hand headers as seeds, *_map.md names | `game/native/z_structs.h`: structs with `static_assert(offsetof)`, `gptr<T>` where a loaded word is used as a base, `gfn` where it is called, unknown gaps as padding; a globals view per segment |
| 3 rewrite | `tools/z_rewrite.py` | typed bodies (`typed_a*.inc`, already real parameters / returns / locals) + census | `game/native/z_*.cpp`: host signatures (`S *`, `int`, `float`, vec4), `A1_R32B(a0, 0x140)` -> `a0->f140`, extra outputs -> out references, VU0 ops -> host vec4 (NEON), calls to converted functions direct, calls to the rest through one boundary helper |
| 4 type the untyped | tools/typed_lift2.py (extend) | lifted / recompiled functions | typed bodies for step 3 |
| 5 delete copies | tools/x1_dead_generated.py (extend), lift_d1.py | the converted list | generated body -> stub into the native (X1 measured 5.7 markers a stub), lifted and typed text gone |
| 6 count | `tools/z_total.py` | game/overrides + the compiled runner list | the grand total per layer, plus the `arena` column (gptr / gfn uses) |

Why it scales: step 3 is a pure addressing rewrite of text the A-round generators already produced for 4 527 functions
in four days (rounds A1-A14, 2026-11-21..24); exactness does not depend on the inferred types being right.

## 4. Q3: order

Areas (decomp100_count.py, markers = all three copies of the area's bodies):

| area | funcs | recomp | lifted | native c1 / c2 | runtime | typed | body markers |
|---|---:|---:|---:|---:|---:|---:|---:|
| Other game code | 2 876 | 463 | 955 | 57 / 1 | 0 | 1 400 | 1 562 275 |
| Characters and motion | 1 207 | 138 | 278 | 36 / 7 | 0 | 748 | 360 096 |
| Boot ELF, SDK and libc | 2 124 | 706 | 343 | 25 / 5 | 284 | 761 | 244 061 |
| Display and models | 973 | 193 | 160 | 25 / 6 | 0 | 589 | 243 448 |
| Script and events | 632 | 110 | 121 | 10 / 0 | 0 | 391 | 168 092 |
| Collision and physics | 346 | 46 | 100 | 38 / 1 | 0 | 161 | 146 307 |
| System and memory | 231 | 43 | 84 | 4 / 2 | 0 | 98 | 67 615 |
| Camera | 281 | 14 | 69 | 1 / 0 | 0 | 197 | 62 265 |
| Particles and effects | 119 | 8 | 36 | 9 / 0 | 0 | 66 | 33 793 |
| Math | 133 | 1 | 19 | 5 / 10 | 2 | 96 | 31 651 |
| Sound | 102 | 13 | 21 | 0 / 0 | 0 | 68 | 17 029 |

Order by **tier** (what can go native soonest), areas inside a tier from small and leafy to large (Math, Camera,
Particles, Sound, Collision, Characters, Display, Script, System, Other, Boot / SDK / libc):

| tier | set | funcs | body markers (all copies) | blocker removed first |
|---|---|---:|---:|---|
| T0 | copies and duplication (declarations, A1-A11 fallbacks) | - | ~664 000 | none |
| T1 | NOBLOCK typed A1-A11 leaves | 2 593 | 133 487 | struct header + rewriter |
| T2 | the other NOBLOCK typed A1-A11 (calls, loops, VU0) | 882 | 297 091 | rewriter v2, host vec4 |
| T3 | NOBLOCK not typed (lifted 385, recomp 257, natives 120) | 762 | 360 094 | typing (step 4) |
| T4 | **threads as coroutines** (decomp_t1.md section 1's design: one host coroutine per guest thread, guest sync as coroutine switches, checkpoints compiled to nothing, VBlank work at fixed frame points) | - | resume guards (3 444 lifted functions), checkpoints | EeScheduler's unwinding: after it a blocking call is a plain call, so BLOCK stops mattering |
| T5 | BLOCK functions (lifted 1 801, recomp 1 478, typed 619, natives 122) plus the NOBLOCK typed left after T1-T2 (A12-A14 off by default, D natives: 481) | ~4 500 | ~2 100 000 | T4 |
| T6 | runtime layers (table below) | - | runtime, not in the count | T5 per caller |
| T7 | the flip: gptr -> pointer, game allocator -> host heap, rdram out | - | the `arena` column -> 0 | T5 complete |

Runtime layers still used by the Vita build's defaults (`SOTC_NATIVE=1` set by ps2_vita_runtime.cpp):

| layer | size | used by default? | replaced by | tier |
|---|---:|---|---|---|
| EE kernel: threads, semaphores, sleep / wakeup, message boxes (Kernel/EeScheduler.cpp, Syscalls/) | 6.2k + 5.7k lines | yes: 7 guest threads after GAMECORE (t4, t5, t8, t9, t10, t11, t12), n5sched on | coroutines + native ready list (T4), then host calls | T4 |
| interrupts / VBlank handlers | (in Kernel) | yes (t8 pad / sound tick) | calls at the frame end | T4 |
| Kernel/Stubs (libc, SIF, CD, MC, pad, MPEG, font, GS / VU setup) | 17.6k lines, 286 runtime-implemented functions | yes, behind guest adapters | native callers call host libc / services directly | T6 |
| guest RAM `rdram` 32 MB + ps2_memory.cpp | 4.4k lines | yes: all game data | arena with struct views, then host heap | T7 |
| DMA chains (VIF1 / GIF) | ps2_memory.cpp, Vif1Walker, GifEventScanner | yes: walked on this thread **for FINISH / SIGNAL events only** | packet builders report events; the renderer draws from host structs | T6 |
| GS (gs/) | 11.1k lines | register frontend yes, raster **no** (`GS::skipRaster()` with the native renderer), readback transfers kept | host draw state (S10 / S12 / S14 did most) | T6 |
| VU1 + VIF1 interpreter (vu/, ps2_vif1_interpreter.cpp) | 5.5k + 1.4k lines | **no** (VU1 programs are not run unless `PS2X_VU1_RUN=1`) | delete from the Vita build | T6 (early) |
| VU0 macro ops in game code | `mac` column, 1 305 functions | yes | host vec4 / NEON in the rewriter | T2 / T5 |
| IOP (ps2xIOP) | 15.0k lines | **no IOP code** (IRXs recorded only; mcserv / dbcman / libsd / SG2 answered on the host, SoundMixer native); the EE side still uses SIF RPC | callers call the host services directly | T6 |
| function table / callGuest | frozen release table (T1) | yes | direct calls as callers convert | T5 / T6 |

## 5. Q4: size and pace

Measured rates:

| kind | example | markers |
|---|---|---:|
| hand native rounds | T2d / T4c | -945 / -24 |
| deletion | X1 | -574 257 overrides, -41 568 generated |
| generator typing | A1-A11 | ~4 000 functions in 3 days, 0 net (copies kept) |
| rounds a day | rounds.json 11-22..12-01 | 1 to 14 (median ~8) |

Estimates (estimativa, não medido):

| milestone | grand total |
|---|---:|
| after X1 (measured) | 3 588 363 |
| Z1 (T0) | ~2 950 000 |
| Z2 + Z3 (T1, T2) | ~2 700 000 |
| T3 + T4 (by ~12-10) | ~2 300 000 |
| T5 half (by ~12-20; then a conversion freeze for release testing) | ~1 300 000 - 1 700 000 |
| T5 complete, T6, T7: zero | after 12-24 (January) |

A pipeline round should convert 1 000-3 000 functions and lower the total by 100 000-300 000 when it deletes the copies
in the same or the next round (estimativa, não medido). Zero PS2 by 12-24 is not realistic: T5 (2.0 M markers, the
blocking functions) needs T4 first, and T4 is the risky step (T1b's coroutine slice hung 1 boot in 4 before T1c found 0
hangs in 63 boots, not yet on by default).

## 6. Q5: the first three rounds

Rules for every round: the grand total (`tools/z_total.py` from Z1 on: overrides + generated compiled + stubs) must be
lower at the end than at the start; deletions and conversions are reported separately; kill switches are **whole-call**
(the slot goes back to a complete other body; never a per-read PS2 fallback); a converted function's last fallback copy
(its generated body) lives **one round**, then is deleted once Vita3K proved the round (X1-style stub into the native);
checks are counted (`N > 0`, `bad 0`); every round runs Vita3K shrine / ride7 / lake6 with the defaults, 0 Unhandled.

| | Z1: one copy per function + the count | Z2: struct views v1, NOBLOCK leaves | Z3: struct views v2, the rest of NOBLOCK typed |
|---|---|---|---|
| inputs | X1 on main; lift_d1.py; docs/a1..a11_typed.txt; game/runner_dead.txt | Z1; ELF MIPS; hand headers; n5_blocking.txt | Z2 proven |
| outputs | `tools/z_total.py` (grand total per layer, `arena` column); lift_d1.py writes the declarations once (`lift_decls.h`); for the 2 729 A1-A11 typed functions the lifted fallback body becomes a whole-call jump to the generated body (where X1 left that body out: keep whichever copy is smaller, per function) | `z_census.py`, `z_types.py` -> `game/native/z_structs.h`; `z_rewrite.py` -> the 2 593 NOBLOCK A1-A11 leaves as host C++ (no `ram`, no `rt`, `S *` parameters); their typed and lifted text deleted; the table slot holds a boundary adapter; generated bodies kept one round | rewriter: calls between converted functions, counted loops, VU0 ops as host vec4, extra outputs; the 882 remaining NOBLOCK A1-A11 functions; Z2's generated bodies -> stubs |
| expected drop (estimativa, não medido) | -454 000 declarations (**bookkeeping, not native progress**, its own line) and ~-180 000 fallbacks (194k minus ~3 a whole-call jump) | ~-50 000 now (typed 17k + lifted 59k minus ~10 a boundary adapter), ~-42 000 more when Z3 turns its 57k of generated copies into stubs | ~-185 000 (typed + lifted copies 152k minus boundaries, plus Z2's generated -42k); Z3's own generated copies (145k) go in Z4 |
| checks | build; the defaults unchanged (the typed path runs as before); with each typed stage forced off on ride7: `[z1fb]` whole-call fallbacks N > 0, bad 0, no "no copy" stop | a check build (one header, like t4c_check.h): native vs typed body on the same input, write set and return compared, N > 0 per function family, bad 0; then defaults on the three routes | the same check for the new set; position logs on ride7 / lake6 for the VU0 functions (host vec4 drops the PS2 clamps only where finite: N3 measured 9 173 clamps acting riding, so keep the clamp where it acts) |
| kill switch | the typed stage flags (`g_a<n>Typed` false: whole call to the generated body) | `SOTC_Z2=0`: the slots get the generated bodies back (whole call) | `SOTC_Z3=0` likewise; Z2's switch retired with its copies |

After Z3: T3 (type the 762 NOBLOCK untyped with typed_lift2, then the same pipeline), and in parallel the T4 coroutine
scheduler as its own round chain (decomp_t1.md section 1), since T5 holds two thirds of the count.

## 7. How Z0 measured (to reproduce)

- Markers: `tools/t2_markers.py` COLS over each file with comments stripped (as t2_filetotals.py); per function by
  splitting the lifted files at their `// Name (0xstart-0xend)` headers, the typed .inc at `// Name (0x...): typed`, the
  runner per file, joined by address with `tools/decomp100_count.py --json` classes and docs/n5_blocking.txt.
- MIPS: the boot ELF's .text* sections (build/recomp/game/SOTC.elf) decoded per functions.csv range; loads / stores by
  base register; parameters followed through `move` (addu / or / daddu with zero) and kept across calls in callee-saved
  registers; call-argument flows joined with union-find (libc / mem* / str* / sce* / Debug / Free callees excluded).
- The scripts were scratch work (not committed); Z1 / Z2 turn them into `tools/z_total.py` / `tools/z_census.py`.
