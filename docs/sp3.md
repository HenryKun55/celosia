# Round SP3: the cost of the calls between natives and generated bodies, measured; pass-through arguments cut

Branch sp3 from nb54 (43df7eb1, grand total 320 090). Kit build/agent-scratch/sp3-kit (tools/sp3kit/mkkit.sh, from nb54-kit; art
reference build/release/builds/nb54f.vpk). Goal: console fps (the Vita's game thread is ~40 ms a frame in the R1 forest; 30 fps
needs 33 ms). Climbing, grab and collision natives were not changed (tools/sp3_passthru.py's --keep list, see section 2).
Nothing pushed, nothing installed on the Vita.

| commit | what |
|---|---|
| ca756a0d | tools/sp3kit, tools/sp3_census.py; PF13_CENSUS also counts nb::tick and slot::reg / freg (off by default) |
| 993e9552 | the pass-through rewrite (tools/sp3_passthru.py; nb_native_*.cpp, nb_bound.h, nb_passthru.cpp; zl11_unittest.py) |
| 5e3edaa0 | mdsPartWalk: push_back instead of a 1-byte resize |
| 569d1cef | gb1_reach: nb_passthru.cpp left out of the uses, like nb_bound.cpp |

## 1. What the calls cost (measured)

**Vita3K sampler profile** (nb54f, 222 MHz, tools/sp3kit/forest.sh: Load Game, teleport to the R1 vine wall at frame 2000, grab
and climb, from frame 3600 the forest floor walk; samples from 150 s to 330 s; tools/vita_profile.py --busiest --minus, categories
from SP1's sp1_profcat.py). Share of the game thread:

| category | share | notes |
|---|---|---|
| slot wrappers, getters | 2.07 % | GetLayoutClass 1.37 %, GetCharacterClass 0.53 % (PF13's direct bodies: real work, not marshalling) |
| slot wrappers, other | 5.34 % | vufile 0.34, reg 0.32, GetCollisionDBAttributeAdr 0.29, isysObjDeleteUnLock 0.25, freg 0.22, iosCopyMatrix 0.19, then a long tail under 0.15 each |
| nb::tick | 0.85 % | |
| libc | 3.99 % | memcpy 1.62, memset 0.74, memcmp 0.65, udivsi3 0.38, sceClibMemmove 0.33, sceClibMemset 0.19 |
| vm (script machine) | 4.46 % | |

The sampler's return addresses are unreliable (many "_fini" callers), so it only ranks by function. The **census build**
(sp3cen: PF13_CENSUS + PS2X_VITA_DIAGCOUNT, same route, frames 3600 on; tools/sp3_census.py) counts the edges:

- **slot calls: 834 a frame** after PF13's direct calls (the 14 busiest were made direct in PF13). Busiest left:
  isysGroupForNextForce 105, iosGetSinCosf 43, isysGroupForFirst 35, GAMEUTIL_is_nearly_equal_zero 25, isysGroupForExit 24,
  GetCollisionDBPlane 23, execCondition 22, iosGetACosfExact 20, getClothDynamics 20, iosCopyMatrix 17, then under 16 each.
  No single edge is above ~0.15 % of the frame: the cost is spread over hundreds of edges.
- **nb::tick: 1 268 a frame** (arrowWaterMain 161, iosDlSwap 105, sceDbcSendData2 71, ...). ~16 instructions each; making it
  inline costs ~500 KB of code (11 578 call sites), and merging ticks moves the EE checkpoint (behaviour): not done.
- **slot::reg / freg: 1 063 a frame** (the register a native passes on untouched to the next slot call): the target of
  section 2.
- **libc copies** (all threads): memcpy 32-4096 B 2 743 calls / 724 KB a frame, nearly all in the renderer (GlBackend::draw
  337 x 240 B DrawState, vitaGL's glDrawElements / glUniform4fv, modelDispDraw's lambda 159 + 94 x 240 B); memset 1 997 calls,
  **1 002 of them 1 byte from mdsPartWalk** (section 3), then modelDispDraw's DrawState 292 x 240 B. No climbing code in the list.

## 2. Pass-through arguments (tools/sp3_passthru.py)

The generator writes `slot::X(.., slot::reg(k), ..)` when a native hands the next slot call a register it never touched (what the
previous slot call left there). That is a call to the out-of-line slot::reg (the running context, a load) and a store back into
the same register by the wrapper (`c.i(k, v)`), for nothing: the register already holds it. sp3_passthru.py rewrites such a call
into `slot::X__p<mask>(the other arguments)`, a wrapper (nb_passthru.cpp) that is nb_bound.cpp's minus those writes; mask bit k is
GPR k, bit 32 + k FPU register k.

- 682 sites, **5 524 register reads + writes removed**, 110 variants of 89 wrappers, 51 files. Refused: 24 sites whose other
  arguments contain a call (order of evaluation), 6 arity mismatches.
- **Left out by name (--keep):** every native whose name matches edge / rootdyn / RootDynamics / link / grip / hang / climb / xzfit
  / pendulum / collision / ColCont / ClipColl / Clip*Surface / CheckUnder / Ray / Fit (692 calls inside those natives untouched).
- **Exact:** skipping the write leaves the register as the previous call left it, which is what the recompiled code does. The
  low 32 bits are the same as before; bits 32-63 are now the PS2's instead of the zero-extension `c.l` made of reg()'s 32 bits
  (the old text was the slightly inexact one).
- `--undo` gives back the old text byte for byte (checked: HEAD's 51 files + nb_bound.h undone = 43df7eb1's), `--check` exits 1
  if a rewrite is pending, a second run changes nothing. After a regeneration of the nb natives run it again (nb_decomp.py
  does not know it).
- Code: text 20 243 450 -> 20 219 316 bytes (-24 KB).

## 3. mdsPartWalk's 1-byte memset (sotc_native.cpp)

The part-visibility record grows one entry at a time (the walk is mostly in table order) and each `resize(index + 1, 0)` went out
of line to vector's append and a 1-byte memset, ~1 000 a frame. Now `push_back(0)` when the index is the next one (inline unless
the capacity is full), `resize` otherwise. The same bytes. The renderer's 240-byte DrawState copies were left: one copy per
draw, the cost is the copy itself.

## 4. Proof

**Harness (tools/zl11_unittest.py, 20 000 synthetic calls a function, NBUT_GLOB / FEDGE / DYN, seed 1212; no recorded real
calls exist this round - the ZL kits' recordings were deleted).** The r5 apply recipe (tools/sp3kit/apply.sh) on 43df7eb1 does
not reproduce the committed nb_native text byte for byte (zl_cmpgen: 74 sections differ), so the proof is made on the apply's
own text: zlt-sp3base (old) and the same tree after sp3_passthru.py (new), **the 387 natives whose text changes**, each compared
against its recompiled body, old and new each its own harness (tools/sp3kit/utbuild.sh, proof.sh: two halves, a function's
child stopped after 240 s; a first one-piece run lost its summary when the harness parent died of SIGALRM after 88 min).

| | old (nb54 text) | new (pass-through) |
|---|---|---|
| functions | 387 | 387 |
| calls made | 4 849 997 (2 548 092 + 2 301 905) | 4 846 106 (2 548 165 + 2 297 941) |
| functions with a BAD call | **63** | **63, the same 63** |
| functions 0 bad, >= 10 000 compared | 195 | 195 |
| functions 0 bad, fewer (slow / stopped / hardware) | 129 | 129 |

**Per-function verdicts: 0 differ between old and new** (keep/calls_old.h1/.h2 vs calls_new.h1/.h2). The 63 BAD functions are BAD
with the nb54 text too (synthetic worlds the native and the recompiled body treat differently: debug draws, iosCreateThread,
LWS demo objects, cloth switches, ...): not from this round, and none is a climbing native. Call counts differ by a few per
function only where the run is cut by time.

**Mutants: weak, reported as they are.**
- Generic (tools/zl12/mutate.py, rule 1: the first `if` negated), 10 natives in two sets: caught **2** (_sceMcFatGetInfo 1 916 / 2 000
  bad; gamecore_sub_013B3310 2 000 / 2 000, clean before), missed 4 (InitTLBFunctions, SpriteMenuGetMenuIdByHashStr, ClearVRAM,
  bgEnd: 2 000 compared, 0 bad), no mutant 1 (SetTLBHandler: no `if`), not usable 3 (disphalfarc BAD before, gamecore_sub_013650E0 slow,
  _execProgWithThread 0 compared).
- **Pass-through mutants** (tools/sp3kit/ptmutate.py: every variant call of a native put back with each passed-on register replaced
  by junk 0x13579bd / -3.5e7), 5 natives clean in the main run (SetTLBHandler, _sceMcFatGetInfo, ClearVRAM, bgEnd, feedbackBlur;
  4 / 1 / 7 / 15 / 15 registers): **0 caught**. Read: these are equivalent mutants. Every mask passes on a1 and up (0xfe0,
  0xff00000000fe0) to callees like iosFree, isysRequestDeleteObj, iosDlPopLayer, SetVTLBRefillHandler that take a0 or nothing:
  nb_abi.py's IN set lists the whole argument range for them, so the generator wrote reg() for arguments nobody reads. Writing
  junk there changes nothing, so writing nothing (this round) changes nothing either. This is evidence for the rewrite, but it
  means the harness gives no mutant-level evidence for a pass-through that a callee does read.
- **Mechanical proof** instead: `sp3_passthru.py --undo` turns HEAD's 51 nb_native files + nb_bound.h back into 43df7eb1's
  byte for byte, so the only change is "drop the argument, call the variant", and each variant's body is nb_bound.cpp's wrapper
  minus exactly those writes (generated from the same line).

**In the game:** the fresh R1 wall grab HELD (section 6), 17 Vita3K runs booted Load Game on the first try, art 13 / 13.

## 5. Speed

**Vita3K A/B** (222 MHz, the forest route, 330 s a leg, tools/sp3kit/ab.sh; two Vita3K trees at once, opposite orders, 3 legs of
each build per tree; tools/sp1_ab.py from frame 4000, medians of 6 runs). Indicative only: Vita3K is not the console.

| build | frame ms | game ms | sync ms | busy ms |
|---|---|---|---|---|
| nb54f | 19.38 | 17.58 | 1.69 | 16.02 |
| sp3f | 19.19 | 17.37 | 1.91 | 15.46 |

Game thread -0.21 ms (-1.2 %); the per-run spread is 17.0-17.9 ms for both builds, so this is inside the noise.

**Mac bench:** not run per edge: one pass-through argument is one load + one store fewer on a call that costs ~60 instructions
anyway, below what the shared Mac (load 13-15) can resolve. The census counts above are the honest measure.

**Console ESTIMATE (not measured):** 0.2-0.5 ms of ~40 ms (~1 %). Basis: reg / freg are 0.54 % of the Vita3K game thread
(~0.2 ms of 40 on the console, scaled), all but the 38 % of textual uses left (8 975 -> 3 451: calls with a call argument, kept-out natives, reg() into
generic slot::dyn) go, plus the wrappers' stores and ~1 000 out-of-line vector appends. **This round does not reach 33 ms.**
The marshalling SP1 saw is spread over ~834 slot edges a frame, none above ~0.15 %; the next real gain needs the callee side
native (no slot) in bulk, not a cheaper slot.

No SOTC_ switch (codegen-only change): for a console A/B install nb54f.vpk (build/agent-scratch/sp3-kit) against sp3f.vpk.

## 6. Build, gates, checks

sp3f (HEAD 5e3edaa0's content; gb1_reach's change is a tool): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses** (of
1 911), PS2X_VITA_RELA OFF, art **13 / 13 byte-equal** to nb54f.vpk.

| file | md5 |
|---|---|
| sp3f.vpk | f8d5b12851d9e81839d2cae07df59b0c |
| sp3f.elf | 8e48a3dbfc55811859a6ed051b80c805 |
| sp3f.eboot | 028345d7b14db055c2b807bf23c03951 |

Tree checks (checks-f.out, HEAD 5e3edaa0, 0 dirty): nb_check **0 faults**, co1_reach **0 wrong**, nb11_retire --check **0 paths**,
returned **281 OK**, 0 BAD; gb1_reach first **6 reached**, all "named in nb_passthru.cpp" (the variants carry their targets'
addresses, as nb_bound.cpp does; the callers are dead natives), **0** after 569d1cef. Hot order (ldmap44.py vs sp3f.elf):
**0 stale**.

**Fresh R1 wall grab** (tools/sp3kit/grab.sh, MG10's route and verdict, 240 MHz): sp3f **HELD**, 342 world lines after frame 2090,
farthest 10.6 units, 0 Unhandled (nb54f on the same route: HELD, 338 lines, 10.6). Load Game booted on the first try in every
Vita3K run of the round (17).

**Pictures looked at:** single shots of the grab and A/B runs (grab at the vine wall, the floor walk; deleted after), and a visual run (sheets kept in the kit)
(vis_sp3f, the forest route, a shot every 10 s plus **5 bursts of 12 window shots back to back** at 100 / 130 / 200 / 260 / 310 s,
tools/sp3kit/vita3k.sh BURST): climbing the slope, running on the grass by the wall, Agro on the ledge, the stone slope, standing
on the plain with the far landscape. Across every burst Wander, Agro, the ground, the walls and the shadows are there in every
frame, no part missing or flashing between frames, no wrong colours. The fps in the overlay drops in the last shots of a burst:
that is the screencapture load on the host. Nothing to fix.

## 7. grand_total

`tools/grand_total.py --rev HEAD`: **320 090 -> 320 145 (+55).** All of it is nb_passthru.cpp's 55 target addresses in the
0x01xxxxxx range (counted as `ram`): the same addresses nb_bound.cpp already names, repeated once per variant. No guest access was
added (the rewrite only removes register reads and writes). Not hidden behind named constants (that would be a rename-only drop).
A later generator round can fold the variants into nb_bound.cpp with one address each.

## 8. Kit

build/agent-scratch/sp3-kit, **125 MB** at the close: sp3f.vpk / .elf / .eboot / .map.gz, nb54f.vpk / .elf (the old build for the
console A/B), gates / art / checks / census_forest.txt / grab verdicts / A/B .out, sheets/ (5 burst sheets + timeline, jpg), keep/
(the runs' err.txt gzipped, the harness logs h1 / h2 old and new gzipped, calls_*.h1 / .h2, the mutant logs), prof/ (the nb54f
profile, gzipped). Deleted: src/, vita/, vcen/ (census build), sp3cen.vpk / .elf, oldlibs, runs/ (all screenshots after looking),
the harness builds ut-old / ut-new / mut*, the throwaway applies .claude/worktrees/zlt-sp3base and zlt-sp3pt, the Vita3K trees
../vita3k-celosia-sp3 / -sp3b and the kit's Vita3K app copies.
