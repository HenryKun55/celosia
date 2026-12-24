# Round Z3b (2026-12-01): rewriter v2, the rest of the NOBLOCK typed functions, Z2's fallback retired

Plan: docs/zero_ps2_plan.md section 6, column "Z3" (tier T2), split with round Z3a (deletions of lifted copies / N4 sites /
group-4 code, in parallel; this round touches none of those files). Base: main 94da362. Only metric: the PS2 markers
(tools/t2_markers.py COLS, tools/grand_total.py). Numbers are measured unless marked **estimativa, não medido**.

## 1. Summary

| what | value |
|---|---:|
| Natives in all (0 in every COLS column) | **3 426** (round Z2's 1 484 regenerated with the v2 passes + **1 942 new**) |
| New, by kind | 1 071 leaves + 871 that call natives (324 with counted loops, 657 with VU0 / 128-bit ops, 857 with the VU0 interface, 867 with extra outputs, 100 with library calls, 35 jump tables) |
| Typed bodies deleted (now forwarders with 0 markers) | 1 942 (24 510 markers) |
| Round Z2's generated bodies retired | 505 more left out of the build (runner_dead.txt), 1 412 stubs run the natives (z2_stubs.cpp); 72 kept (entries inside the function) |
| Round Z2's switch | `SOTC_Z2=0` / `SOTC_Z2_CHECK=1` deleted (z2_check.cpp, z2_kill.inc) |
| Grand total against main 94da362 | 2 800 664 -> **2 770 925 (-29 739)**, section 6 |
| Honest native count (no arena access, no PS2-float helper, no goto, no fcr31 word) | **685** of 3 426 (Z2's set 381, new 304) |
| Host unit test (natives against the typed text) | 3 426 functions, 131 600 calls, 11 bad in 1 function (the sign of a NaN from two random NaN operands, section 5) |
| Vita3K (p1 / p3 / p5, 222 MHz, muted, own tree) | shrine / ride7 / lake6 defaults 0 Unhandled, pictures fine; ride7 SOTC_Z3B=0 mounted, 16.8 M whole-call fallbacks; ride7 T4 checks bad 0; SOTC_Z3B_CHECK=1 ride7 / lake6 chk >= 8 192 bad 0 each (227 checkable leaves) |

## 2. Tools

| tool | what |
|---|---|
| `tools/z3b_rewrite.py` | the rewriter v2 (uses tools/z2_rewrite.py's addressing classes and tools/z2_types.py's layouts): reads every stage's typed text without forwarders (the working file, or its newest git revision without them), picks the NOBLOCK functions whose interface it can express and whose callees are all natives (to a fixed point), converts, structures, writes `z2_native.inc` / `z2_decls.inc` / `z2_views.inc` / `z2_asserts.inc` / `z2_native.h`, `z3_kill.inc` (the new set's whole-call / check entries), `z2_stubs.inc` (round Z2's retired bodies' thunks), appends to `game/runner_dead.txt`, `docs/z3b_converted.txt`, and the forwarders into `typed_a1.inc` .. `typed_a11.inc` (idempotent) |
| `tools/z3b_struct.py` | the statement parser and the control-flow structurer (section 3) |
| `tools/z3b_unittest.py` | the host unit test: every native against its typed text (section 5) |
| `tools/z2_unittest.py` | kept as round Z2's reference (not re-run) |

## 3. What changed in a native (the v2 passes)

Round Z2's addressing (views, globals view, arena accessors; docs/decomp_z2_views.md section 3) plus:

| pass | what | measured |
|---|---|---:|
| FP condition | the emulated `fcr31` word -> `bool fcc` (`fcc = pf::lt(a, b);`, `if (fcc)`); the divide / square root's flag bits were never read (`pf::divq` / `sqrtq`) | 475 natives had an fcr31 word, 0 have one now (Z2's set: 110 -> 0) |
| structured control flow | tools/z3b_struct.py: a conditional branch over a region -> if / if-else; a label reached by a later branch -> `for (;;)` with `continue` / `break`; a shared return tail -> moved to its only goto or copied when short; a region is taken only when no goto enters it (exact by construction, else the goto stays) | 2 970 of 3 426 natives have no goto (Z2's set: 1 356 -> 1 454 of 1 484, gotos 362 -> 103); 1 845 gotos left in 456 natives (35 of them jump tables) |
| constant bases | an access whose base register holds a constant at that point (a lui / addiu / ori chain in the same straight-line run; a label or a branch-assigned register forgets it) goes through the globals view: `arena::ldb<uint32_t>(v0, 22496)` -> `g::u32_00145ae0()` | 1 532 accesses; Z2's set `arena::ldb(var, constant)` 246 -> 107 |
| clock charges | `A3_CHARGE()` / `A3_BACK()` (the generated code's EE-clock accounting at calls and back edges) dropped: a native does not count PS2 cycles | all |
| calls | a typed call `f(ram, rt, ...)` -> the native `f(...)` (views wrapped, gp dropped); library calls `a6x::` / `a9x::` -> `lib::` (z2_lib.inc: the same LibC / quat122 cores) | 871 callers, 100 with library calls |
| interfaces | extra outputs (`uint64_t *xo`), the VU0 interface (`a4::vec4 &io_vf<n>`, ACC, Q, status, vi15, GPR upper halves `io_h<n>`), 64-bit register inputs (`w64_<reg>`), guest frames (`sp`) kept as plain parameters | |
| float memcpy blocks | `{ uint32_t bits = X; float f; memcpy(&f, &bits, 4); f1 = f; }` -> `f1 = z2f::flt(X)` (then the view's float accessor where the field is one) | |

Still the typed text's arithmetic: `pf::` (the PS2 FPU functions) and `a4v::` (VU0 macro ops on host vec4 = NEON through
sse2neon, with the PS2 operand / result clamps), so every native is bit-exact by construction. Plain float in place of
`pf::` (the user's rule b) was **not** applied this round: no tolerance is claimed.

Not converted (NOBLOCK typed A1-A11 left: 498): 309 call a function that is not a native (BLOCK or not typed), 171
for other residue (see docs/z3b_converted.txt's absent names), 12 `A6_BREAK`, 4 `A10/A11_REC`, 1 camera note, 1
`a7x::` (printf / iosJumpRecoverPoint), and getThreadId / pushMatrix / popMatrix callers (they need the runtime).

## 4. Swap, kill switch, check

Forwarders as round Z2's (the table slots are not swapped: N3 direct calls, N4 sites, `A<n>_HOLDS`, T1's frozen table
test slot identity). Round Z2's set: `{ return z2::f(...); }` (no switch). The new set:

    inline uint32_t f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
    {
        if (PS2_EXPECT(g_z3Mode != 0, 0))
            return z3x::f(rt, a0, xo);
        return z2::f(a0, xo);
    }

| env | mode | what runs |
|---|---|---|
| (none) | 0 | the natives |
| `SOTC_Z3B=0` | 1 | every typed stage off (sotc_decomp's kA1Typed .. kA11Typed switches and the g_a<n>Typed flags): the slots' lifted functions and stage 6's adapters take their whole-call fallbacks on the real context (round Z1's: the generated body, `[z1fb]` lines; round Z2's retired bodies through their stubs into the natives, `[z2stub]`), so no native of this round runs on the game's paths. **The name is shared with round Z3 (11-26, z3_rootdyn.cpp): `SOTC_Z3B=0` turns both off.** |
| `SOTC_Z3B_CHECK=1` | 2 | for the 227 natives whose generated body is a stack-free leaf (no call, jump, loop checkpoint or sp use) and not X1's stub: the first 64 calls of each and one in 256 after run the native on a shadow arena (z2c::, its writes in a byte map), then the generated body for real on a context of its own (a copy of the running guest thread's, the arguments in their registers, sp 2 KB below, ra 0, pc 0); return bits, xo, VU0 / upper-half outputs, every byte the native wrote and every byte it only read compared (`[z3b] chk N bad M`). The native leg ends (not checked) at an I/O access, a byte-map overflow or past an access budget; a read-only byte another thread changed before the generated leg is left out (`racy`). The other 1 715 run their natives: their check is the host unit test. |

Why not a context of its own for every function (the first design, p1): a generated body with calls or loop checkpoints
can reach the scheduler, and a thread switch returns through it (`unwinding`) with the work done on a context the
scheduler does not know; ride7 / lake6 with SOTC_Z3B=0 or SOTC_Z3B_CHECK=1 livelocked at boot (frame 4, the game thread at
100 %: cRa_p1, kRa_p1). The stage switches give the same whole-call fallback on the real context. A leaf that uses the
stack is left out too: its frame lands in the 2 KB below the thread's sp, where a lifted caller (sp in a local) can still
keep its own frames (the p3 / p4 check runs stalled with the game thread waiting: cLb at frame 1 546, cRc at 4 081); and
X1's stubs (their lifted copy would call back into the typed path). The p4 check also found a bug of the entry itself
(fixed in p5): it set the extra outputs' input registers after the arguments, so a register that is both (xo[0]=a0 in
GetCharacterClass_x7, xo[0]=f14 in Kite_SetAnimalLayout_x7) ran the generated body with the caller's xo slot instead of
the argument.

No host threads; no lock is waited on (a call from another guest thread while one runs, or with no guest context, runs
the native and is counted: `busy`, `noctx`). Lines are tagged `[z3b]` (z3_rootdyn.cpp prints `[z3]`).

## 5. Checks and gates

Builds (Vita, own kit build/agent-scratch/z3b): p1 (the natives, 3 426), p3 (SOTC_Z3B=0 as the stage switches; z3x on a
context of its own only without calls / checkpoints), p4 (the check's I/O and race guards), p5 (the check on stack-free
leaves only; extra-output registers set before the arguments). The natives are the same text in p1 .. p5 (only
z3_check.cpp / z3_kill.inc changed after p1). Every build: **0 errors**, spalign
**0 sp-based** (of 2 859 hinted NEON accesses), `sotc_vita_elf_room` size **0001e000**, no "segment 1 overlaps".

Host unit test (tools/z3b_unittest.py, 40 random inputs a function, both sides on their own 32 MB RAM + scratchpad,
the typed text as it was before the forwarders):

| what | value |
|---|---:|
| functions / calls | 3 426 / 131 600 |
| bad | 11 calls of 1 function (kernel_sub_001DAAB0): the words differ as 0x7effffff / 0xfeffffff = +-FLT_MAX x 0.5, the PS2 clamp of a NaN whose sign depends on which of two NaN operands the host's add propagated (random RAM makes NaN floats; unaligned reads defeat the --nonan filter); not a conversion difference |
| native-only hangs flagged | 2 (CopyMultiMatrix, resourceRot) at a 5 s limit under build load; re-run alone at 60 s: 80 calls, 0 bad |
| inputs that never finished on the typed text itself | 60 functions (random linked lists / counters), plus 11 out-of-list jump-table values (the typed text's own trap): not checked |

Vita3K (own tree ../vita3k-celosia-z3b, 222 MHz, 3 cores, muted, memcard copy; each run held s13/v3kslot.sh; builds of
this and other agents ran beside most runs, so frame counts are not a speed measure):

| run | build | env | result |
|---|---|---|---|
| nRa ride7 600 s | p1 | defaults | mounted at frame 5 872, frame 14 466, 0 Unhandled; Wander and Agro on the plain (sheet looked at) |
| nSa shrine 420 s | p1 | defaults | frame 10 776, 0 Unhandled; Wander at the altar, Mono, Agro (looked at) |
| nLa lake6 480 s | p1 | defaults | frame 12 840, 0 Unhandled; swimming at boss4 (looked at) |
| tRa ride7 600 s | p1 | SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1 | mounted at 8 449, frame 16 059, 0 Unhandled; [t4b] class / rec / geo / flags 5 277 362 bad 0, node 6 178 972 bad 0; [t4] clip 2 157 524 bad 0, key 2 099 421 bad 0 |
| kRb ride7 600 s | p3 | SOTC_Z3B=0 | mounted at 6 979, frame 17 578, 0 Unhandled; [z1fb] 16 777 216+ whole-call fallbacks to generated bodies, [z2stub] 131 072+ calls of retired generated bodies ran their natives; riding over the bridge (looked at) |
| cRa / kRa ride7 | p1 | SOTC_Z3B_CHECK=1 / SOTC_Z3B=0 | **livelock at boot (frame 4)**: the first design (every generated body on a context of its own), section 4; fixed in p3 |
| **cRd ride7 600 s** | **p5** | **SOTC_Z3B_CHECK=1** | mounted at 2 894 and rode the plain (looked at), frame 17 439, 0 Unhandled; **chk >= 8 192 bad 0** over 72 functions (counts are printed at powers of two), 32 851 racy bytes left out, 8.7 M calls of the other natives run natively (`unsafe`) |
| cRc ride7 | p4 | SOTC_Z3B_CHECK=1 | stalled at frame 4 081 (the game thread waiting); before it chk 18 383, bad 326, all extra outputs / v0 of 5 functions: the entry's own xo-order bug (fixed in p5) |
| cRb ride7 600 s | p3 | SOTC_Z3B_CHECK=1 | frame 14 627, 0 Unhandled, but mounted early (frame 2 606, input timing: Agro stood at the bridge); chk 63 313, "bad" 32 258 in 328 functions, every printed one a byte the native only read that changed (section 5.1) |
| cLb lake6 | p3 | SOTC_Z3B_CHECK=1 | stalled at frame 1 546 (the game thread waiting on the GPU, 6 %): the native leg read I/O for real (section 5.1); fixed in p4 |
| **cLd lake6 480 s** | **p5** | **SOTC_Z3B_CHECK=1** | frame 12 703, 0 Unhandled, swimming at boss4 (looked at); **chk >= 8 192 bad 0** over 73 functions, 34 482 racy bytes left out |

Check counts, the honest reading: N > 0 and bad 0 on ride7 and lake6 for the 227 stack-free leaves the check can run
(72 / 73 of them reached), the families being every stage's leaves (A2 frames aside, A3, A4 VU0, A5-A11). The 1 715
natives with calls, loops or a stack are checked by the host unit test only (3 426 functions, section 5 above); in the
game they run by default in every run listed (shrine / ride7 / lake6 / T4 / check runs: 0 Unhandled, pictures fine).
Float tolerance: none applied (no plain-float replacement this round): every compared float is bit-exact, max abs 0,
max rel 0, 0 above 1e-5 rel on the >= 16 384 checked calls of cRd + cLd.

### 5.1 What the check's mismatches are

In p3 every mismatch printed (cRb, cLb) was a byte the native leg only **read** and that held another value after the
generated leg, with matching return values / extra outputs / written bytes. Read-only functions show it too
(`GetGameLightClass`: one `lbu` and a compare; `iosUsedPacketBufferSize`: loads only), whose generated code cannot write
anything: the bytes (class bytes of light objects, the packet-buffer globals 0x2132e8, a copy's source matrix) are
changed by another host thread running guest work at the same time (the counters saw 19 842 z3x calls of the same EE
thread id arrive while one was running: a worker lane; the CD / sound threads write the streaming state). The unit test
(no other thread) has the same functions at 0 bad. p4 leaves out a read-only byte that changed before the generated leg
(`racy`) and ends the native leg at any I/O access (two reads of a FIFO or a status register act twice: the cLb stall).

## 6. Grand total and what is left PS2-shaped

tools/grand_total.py on this tree against main 94da362 (the same runner, build/agent-scratch/x1/runner):

| layer | 94da362 | Z3b | delta | what |
|---|---:|---:|---:|---|
| typed_a* | 89 980 | 65 470 | **-24 510** | conversions: 1 942 typed bodies -> forwarders |
| other overrides | 94 712 | 97 208 | +2 496 | the boundary: z2_stubs.inc's address table (1 150: the 1 412 retired bodies keyed by guest address), the globals view's addresses (z2_views.inc 429 -> ~1 900 guest-address literals), z3_kill.inc / z3_check.cpp / z2_stubs.cpp, z2_check.cpp gone |
| lifted batches, lift_decls.h | 1 119 088 | 1 119 088 | 0 | not touched (round Z3a's) |
| generated compiled | 1 487 368 | 1 476 613 | **-10 755** | deletion: 505 of round Z2's generated bodies left out |
| stubs | 9 516 | 12 546 | +3 030 | their CMake stubs (6 markers each) |
| **grand total** | **2 800 664** | **2 770 925** | **-29 739** | |

Conversions -24 510 (typed) vs deletions -7 725 (generated + stubs, net) and boundary +2 496, reported apart.

Honest native count (docs/z3b_converted.txt; arena uses = views, globals view, `arena::`; PS2-float = `pf::` and the VU0
float ops `a4v::mul/add/sub/...`):

| | Z2's set | new | all |
|---|---:|---:|---:|
| natives (0 COLS markers) | 1 484 | 1 942 | 3 426 |
| no goto | 1 454 | 1 516 | 2 970 |
| no fcr31 word | 1 484 | 1 942 | 3 426 |
| no arena access | 424 | 364 | 788 |
| no PS2-float helper | 1 345 | 1 347 | 2 692 |
| **none of the four** | **381** | **304** | **685** |
| arena uses / PS2-float uses / gotos | 3 396 / 1 428 / 103 | 19 040 / 10 230 / 1 742 | 22 436 / 11 658 / 1 845 |

Still PS2-shaped in the natives: the data in the guest RAM block at PS2 addresses (arena: T7), the PS2 FPU / VU0 float
rules (pf::, a4v:: clamps: after zero PS2 with a measured tolerance), MIPS register names as locals and `RetVF` (v0/f0),
the VU0 register file as reference parameters (`io_vf<n>`), guest frames for 173 natives taking `sp`... the
forwarders' typed signatures (`uint8_t *`, `rt`) for their lifted / typed callers.

## 7. The 1-ULP mismatches of round Z2 (gamecore_sub_014144D0, AI_UpdateVelocity)

Looked at cheaply: the native's code (z2_stubs.cpp's thunk, which inlines `z2::gamecore_sub_014144D0`, compiled with the
runner's flags and read as assembly) uses VFP scalar instructions on s-registers (`vsub.f32 s15, s15, s13`,
`vmul.f32 s15, s14, s15`), not NEON (Advanced SIMD always rounds to nearest), and no fused / contracted operation (none
is possible in `f14 * max(f12 - f13, 0)`; GCC's gnu++20 default -ffp-contract=fast found nothing to fuse). So the
compiler does not explain a round-to-nearest product under a round-toward-zero FPSCR; the cause stays open (the
emulator's JIT remains the suspect, not proven). This round's check, like round Z2's, compares float bits; its runs (section 5) are where a 1-ULP case would show again.

## 8. Kit

build/agent-scratch/z3b (not committed): setup.sh (own Vita3K tree ../vita3k-celosia-z3b, a copy of vita3k-celosia-rec,
muted, memcard copy), build.sh / b.sh pN (waits for no `ninja -j 4` + waitslot, nice 20, -j4, gates into gates-pN.txt),
chain.sh <vpk> <tag> nS nR nL cR cL kR tR (each run holds s13/v3kslot.sh, waits on .norun), run.sh, v3k.sh,
watchdog.sh, syn.sh (Vita syntax check), asm.sh (Vita assembly of one file), runs/<name> (err.txt, shots), ut/ (the unit
test's source and binary).
