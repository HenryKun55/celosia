# Round GB2: the biggest reached bodies with no holder, remade as host C++

Round GB1 (docs/decomp_gb1.md) left 222 compiled generated bodies that the game reaches and that nothing holds: no native, no
lifted or typed copy, the PS2-generated C runs (44 961 markers). GB2 writes real C++ for the biggest of them that can be finished
properly, proves each one against its generated body, and retires the bodies through the tooling.

## 1. What went native

`game/overrides/gb2_core.h` (namespace `gb2`), registered by `game/overrides/gb2_native.cpp` (`SOTC_REMADE`: the native holds the
slot always and answers the retired body's dead stub too). Sizes are grand_total markers of the generated body.

| function | address | markers | what it is |
|---|---|---:|---|
| ps2___moddi3 | 0x123a18 | 476 | libgcc's signed 64-bit remainder; a zero divisor runs libgcc's path (the `break 7`, then the remainder by 0xffffffff the EE's divu leaves) |
| spriteTexFast | 0x1c5548 | 399 | one textured sprite as GS register pairs into the display list, or cut into 64-pixel columns when *0x1e11a8 is set |
| nico_ChangePlayerHorseRidingControlWithVCol | 0x13b6dd8 | 176 | one template, `horseRidingControl<entry, class getter, control, flag>` |
| nico_ChangePlayerHorseRidingControlWithParentObj | 0x13b6d00 | 176 | (the same template) |
| nico_ChangePlayerHorseRidingControlWithHCol | 0x13b6eb0 | 176 | (the same template) |
| CreateSubLinkObjByGeometryPointer | 0x1114618 | 165 | a sub-link object with its memory and delete function under a geometry pointer's object |
| ExecEff | 0x1169388 | 177 | an effect sequence's global context and reference quaternions, then the sequence runs |
| spriteDraw | 0x114fd00 | 176 | one textured sprite through six gsReg calls (the last a tail jump) |
| modelSetSurface | 0x1099768 | 149 | a model surface made current per display layer, its textures requested |
| SCRSetLWSGeometryWithZY | 0x137d060 | 134 | a layout object's position and ZY-axes rotation, parented first when asked |
| CreateGeoDispObj | 0x10ed6a8 | 131 | a geometry display object in the layout's display group |
| nico_ResetPlayerHorseRidingControlAndContinueMotionCurrentSpeed | 0x13b65d0 | 129 | the player leaves the horse it controls |
| SequenceKickParticle | 0x11696a8 | 121 | a particle emitter under an 8-byte sub-link object |
| SequenceKickSE | 0x1169800 | 103 | a 3D sound under a 4-byte sub-link object |
| ParentLayoutObj | 0x10f1ee0 | (191, kept) | native holds the slot; the generated body is **not** retired (section 4) |

15 natives; 14 generated bodies retired.

**How they are written.** Every function is C++ on host integers (and the FPU_* macros where a float is touched): the arguments
are read once at the entry, struct fields are read and written through one `Guest` helper (`u32 / put32 / q / putq` = the guest RAM
the game's data lives in), and the guest context is touched only at a guest call (the arguments the callee reads, ra, sp: `call`),
at a tail jump (`tail`: the entry sp / ra) and at the return (`ret`: sp, ra, pc = ra; the saved registers were never written). The
MIPS ABI contract each one keeps is in gb2_core.h's header: memory above the entry sp and every store the MIPS makes, in the same
order where two accesses can meet; s0-s7 / gp / sp / fp / ra and f20-f31; v0 / f0 where a caller reads them (tools/nb_abi.py).
Loader-linked words (docs/nb1_linked.txt) are read at run time (`pair`).

## 2. The proofs: tools/gb2_check.py

`tools/gb2_check.py FN|all [--cases N] [--mutants] [--bench]`: the generated body of build/agent-scratch/x1/runner and the native
are compiled into one host program (the generated one instrumented: every branch's taken / not-taken count) and run on the same
random states. A guest call is a stub that records the target, the return address, sp, the registers the callee reads (its nb_abi
IN set), gp, a hash of every area the case set up and of the caller's stack, then clobbers the scratch registers, scribbles two
words of every area (a load the native moved across a call reads another value) and returns a random or spec-chosen v0. A case
differs when the call records, pc, the saved registers (64 bits), f20-f31, the results the callers read, or any byte of memory
outside the frame differ. Each spec chooses its states: pointers into areas, 0, -1, values with a high half, aliasing cases
(a source that overlaps the destination, a class pointer whose field covers a global the function writes), type bytes right and
wrong.

| function | cases | differ | branch ways | mutants caught | bench ns/call generated -> native |
|---|---:|---:|---|---:|---|
| moddi3 | 20 000 | 0 | 42 branches, all reached or proven impossible (16 ways, listed in the check) | 5 / 5 | 54.3 -> 35.6 (1.53x) |
| spriteTexFast | 20 000 | 0 | 19, all but 2 impossible ones | 7 / 7 | 173.9 -> 158.6 (1.10x) |
| horseParentObj | 20 000 | 0 | 1, both | 5 / 5 | 29.0 -> 24.8 (1.17x) |
| horseVCol | 20 000 | 0 | 1, both | 5 / 5 | 28.6 -> 24.8 (1.15x) |
| horseHCol | 20 000 | 0 | 1, both | 5 / 5 | 29.0 -> 25.6 (1.13x) |
| horseReset | 20 000 | 0 | none (straight) | 4 / 4 | 51.2 -> 38.5 (1.33x) |
| parentLayoutObj | 20 000 | 0 | 3, all | 5 / 5 | 53.5 -> 37.1 (1.44x) |
| createSubLinkObj | 20 000 | 0 | 1, both | 4 / 4 | 34.5 -> 29.1 (1.18x) |
| execEff | 20 000 | 0 | 1, both | 4 / 4 | 36.8 -> 32.7 (1.12x) |
| seqKickParticle | 20 000 | 0 | 3, all | 4 / 4 | 27.6 -> 24.3 (1.14x) |
| seqKickSE | 20 000 | 0 | 1, both | 3 / 3 | 30.9 -> 27.7 (1.12x) |
| spriteDraw | 20 000 | 0 | none (straight) | 4 / 4 | 44.5 -> 37.7 (1.18x) |
| scrSetLWSZY | 20 000 | 0 | 2, all | 4 / 4 | 37.7 -> 33.6 (1.12x) |
| modelSetSurface | 20 000 | 0 | 4, all | 5 / 5 | 39.4 -> 30.0 (1.31x) |
| createGeoDispObj | 20 000 | 0 | 1, both | 4 / 4 | 28.5 -> 24.8 (1.15x) |

moddi3's impossible ways are proven in the check's NEVER list (zero-divisor checks of a normalized divisor's high half, rp == 0
with rp = sp, the d = 2^63 cases, the second correction of the d1 != 0 path needing n2 >= 2^30 + 2^16); its hard operand pairs
(found by a search of the libgcc algorithm) walk the rest. spriteTexFast's two: the break check of a division by the constant 64,
and "no columns" (the column path needs width >> 4 > 64). Three mutants were not caught at first (execEff's quaternion read moved
after the store it can overlap, createSubLinkObj's 64-bit null test made 32-bit, createGeoDispObj's copy order): each one led to a
new state in the spec (a class at 0x118fe00, a pointer with only a high half, a source overlapping the object's data) and is caught
now; one (SCRSetLWSGeometryWithZY's a1 before UpdateLayoutClassParentSimpleGeometry) was an equivalent mutant (no callee reads a1
there) and was replaced. The bench (-O2 host, 5 rounds, best) counts a guest call as a constant v0: the function's own work.

## 3. The retirement (tooling only)

- docs/gb2_removed.txt: 14 `entry` lines (the function is reached and its native answers it; tools/gb1_reach.py --check checks
  only `gone` lines). co1_reach.remade(), x1_dead_generated.py and nb11_retire.py read it.
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 525 -> 1 539 names (14 added, 0 dropped). Not edited by hand.
- spriteTexFast sits behind sotc_native.cpp's skipRaster hook: the hook now takes the slot's entry through
  `sotc_decomp::behindHook` (the established way: install() leaves the slot to the hook, the hook calls the native).
- tools/co1_reach.py: keep() no longer keeps a function a SOTC_REMADE native holds just because a hook file names its address
  (`remade_natives()`): the left-out body's stub runs that native (sotc_decomp.cpp, ps2xDeadGenerated: remade()), so a hook that
  saved the old entry (sotc_overrides.cpp's census, off by default) still runs the native. spriteTexFast (census table) and
  spriteDraw (sotc_native.cpp's return-address ranges of the 2D draws) were the two this applied to.

## 4. Not retired: ParentLayoutObj

ParentLayoutObj's native holds the slot and is proven, but its generated body stays compiled: round D5's lifted fallback copy
(game/overrides/decomp_liftd5_50.cpp, round ZL2's file: not touched here) names the generated symbol, and nb11_retire --check
reports the three paths. Its retirement belongs with that file's next sweep (nb11_retire.py --apply deletes the lifted section and
its registration; then add `0x010f1ee0 ParentLayoutObj entry` to docs/gb2_removed.txt).

## 5. Checks on the tree

co1_reach 1 539 left out, 0 wrong; nb11_retire --check 0 paths (503 functions); gb1_reach --check 238 listed gone, 0 reached;
nb_check 0 faults; x1 dead list by the tool.

## 6. grand_total

`tools/grand_total.py --rev <commit>`: **382 616 -> 380 176** (-2 440). Generated bodies compiled 555 -> 541 files, 85 804 -> 83 116
markers (-2 688); overrides 296 798 -> 297 046 (+248: gb2_core.h's Guest helper and the natives' guest calls, which t2_markers
counts as `call` / `ctx` uses).

## 7. Builds, gates, Vita3K, A/B

**Build gb2a** (Vita release, PGO profile, -j4 in a shared slot under memcap; build/agent-scratch/gb2-kit): 0 errors, 0 overlap,
0 sp-based :128/:256 NEON accesses (of 2 299 hinted), room 0x1e000, PS2X_VITA_RELA OFF; nb_check 0 faults (6 996 natives);
co1_reach 1 539 left out, 171 must stay, 0 wrong; art 13 of 13 files byte-equal to install-gp1 (art_local). .text 20 540 056 bytes.
md5: gb2a.vpk 4a543e4f3ebce753caa687833878168e, gb2a.elf c4e495e723cace4773da2c993279427d, gb2a.eboot 86d4e9822ebbf42a428909d1a209ca29.

**Vita3K 240 MHz, muted** (own trees ../vita3k-celosia-gb2 / -gb2b, deleted after), one run at a time in a shared slot; host load
from other projects 70-185 the whole time:
- the boss route (boss_g2_1, 2 365 s): the fight, the kill (boss dead state 1 at frame 8 454, 2 at 8 614), the collapse, on to
  the shrine terrace; 52 128 frames; unh 0, x1dead 0, floor 0, no Vita3K crash.
- title (t_g2): the intro to Wander riding into the shrine; unh 0, x1dead 0.
- the 12 area changes (a_g2_areas): forest, the plain, the fog bridge, the shrine; unh 0, x1dead 0.
- 3 Load Game boots (bl3_g2_1_1, 2_1, 3_2; 3_1 froze under host load (HOSTLOAD:FROZE, load 174) and was run again): each in
  the game, unh 0, x1dead 0, 0 hangs; heap_gate OK in every run (0 alloc fails).
Contact sheets (gb2-kit/sheets) looked at: ground, Wander, Agro, fog, sky and the HUD as before; nothing missing or misdrawn.

**A/B vs gb1a: pending - host loaded.** abgb2.sh waits for a 1-minute load under 10 before each run; the load stayed 70-170 (other
projects' Vita3K / test runners), the pairs were skipped, and the coordinator's consolidated quiet-window A/B will measure it. No
Vita3K timing number is given here. The host benches (section 2) are the only speed figures: every native is 1.08-1.53x its
generated body per call (an estimate of direction, not a console figure).

## 8. What is left

- 208 reached bodies with no holder (about 42 300 markers). The biggest need more than glue: modelDisp (2 209, VU0 macro code),
  manager_sub_010F3FB0 (1 707) and gamecore_sub_014307E8 (1 591) are VU-heavy; the 0112* collision family leaks VU state its callers
  read; the motion / curve family (010AF4D8, 010AF2A0, 010AEE18, 010B00A8, 010B06A8) is round NB25's; sub_00107FF8 is printf's
  core (a jump table); kernel_rem_pio2f (742), kernel_sub_001B7D98 (802, a Gauss solve with variable-length arrays) and
  texClutScrollOne (397) are next in size among the plain ones; spriteDrawSpriteTexNoSet (1 383).
- Glue the same checker covers in an hour each: GetMainAnimation, texResetVRAMRequest, vramReset / vramAlloc, meshDispInstance,
  AddSubGeometry, doit_cameraman_manager, the kprintf family (~1 050), updateVuColiDispWork / dispVuColiDispWork, PutFont.
- ParentLayoutObj's body (section 4) after ZL2.
