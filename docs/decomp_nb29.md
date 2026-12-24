# Round NB29 (2026-12-16): the strand solver whole in C++ (Wander's mantle), its lifted body deleted

Branch nb29 from nb28 (47a6ff96). Kit: build/agent-scratch/nb29 in the nb29 worktree (tools/valkit and nb28-kit/scripts copied,
paths and tree names changed, vitagl copied from shared/vitagl, the card copies from shared/cards). Vita3K trees
../vita3k-celosia-nb29 / -nb29b (setup.sh: muted, 240 MHz), deleted at the end of the round.

## 0. Problems first

- **The first full proof run found 5 differences in 24 000 cases** (all in the host's default float mode): the frames' callees
  (iosTransMatrixF / iosMulRotMatrixXInt16) clamp their operands (ps2VuMul: the generated code's and z2_native's op), the first
  y2_strands.h did not, so a denormal in a bone (or, on any host, an Inf / NaN in a bone or the unit matrix) gave other bits.
  On the Vita the NEON unit flushes denormals, so only a non-finite bone word would have differed there. Fixed in b33d61e8
  (applyCallee: ps2VuMul / ps2VuAddK<1, 1>, as the callees); the checker now puts odd words (denormal, huge, Inf, NaN) in the
  bones and the unit matrix, and mutant 21 (the x turn without the operand clamp) is caught.
- **Two mutants survived the first chain**: 9 (the inverse's w without its vsub) was equivalent (the ACC's w is 0 before the vsub
  as after it), replaced by "the inverse's w without its + 1"; 17 (the walk's counts from the grid read at the start) was not
  caught because no world moved the set's grid word between the start and the walk. The checker now has such a world (the set
  over the anchor vector: the frames write its grid word); 17 is caught (section 3). Writing it showed that the checker's
  "same frames" worlds never had the same angles (angle1 read from a misaligned word); fixed in the same commit.
- **nb29a was built before the fix and without LiveArea art** (art_local missing in the worktree, git-ignored; copied from the zl5
  worktree), and stopped half way; **nb29b** (b33d61e8: the fix, art 13 / 13) is the round's build. The later commits change only
  the checker.
- **The host was loaded** (1-minute load 45-120 through the round: other projects' builds and Vita3K runs).

## 1. What was picked, and why

The motion / curve line (NB23-NB28) went -7 / -26 in its last two rounds. tools/nb29_rank.py (new: grand_total.py's markers per file
of game/overrides' "other" layer) ranks the hand files at nb28 (47a6ff96). Left out: generated files (nb_structs.h, the order file
vita_hot_order.ld, z2_stubs.inc, nb_native_*), the lifted batches and typed files (their own layers).

| markers | file | lines | what it is | one round? |
|---:|---|---:|---|---|
| 2 645 | decomp_collision.cpp | 6 806 | the collision database's segment / probe natives: 43 registrations | no: 43 functions, partly host already |
| 2 115 | decomp_walk.cpp | 5 544 | the display walk (DispDispObjGroupModel and the class callbacks): 8 functions | no: the display path, many guest callbacks |
| 2 028 | decomp_hot46c.cpp | 2 025 | root motion / pose blend: 3 transcribed functions, 16 guest calls | no: three functions, no native core yet |
| 1 961 | decomp_hot46a.cpp | 1 276 | one foot's IK step (0x1372068, 1 326 MIPS instructions) | no: ~15 callees (ikcolsearch, geometry, quaternions), no native core yet |
| 1 840 | decomp_light.cpp | 3 489 | the display's light pass: 8 functions | no |
| 1 812 | decomp_hot46h.cpp | 2 222 | motion samplers of option nodes: 4 functions | no: tied to the curve line's slot |
| 1 699 | decomp_hot46i.cpp | 1 315 | ExecObjectAnimation and its parts: 6 functions | no |
| 1 619 | decomp_hot44d.cpp | 1 515 | _setNodeHPB and the script objects' pass: 4 functions, 29 guest calls | no |
| 1 520 | decomp_hot47a.cpp | 1 205 | option node pose / geometry step: 3 functions | no |
| 1 461 | decomp_hot47c.cpp | 1 618 | 2 functions, 13 guest calls | no |
| **1 444** | **decomp_gc13b8dc8.cpp** | **2 798** | **the strand solver (gamecore_sub_013B8DC8, Wander's mantle): one function; Y2's native core already did it outside the demos' per-point callback** | **yes** |
| 1 307 | decomp_hot47i.cpp | 1 469 | ... | |
| 1 231 | decomp_scriptvm3.cpp | 837 | the script VM | |

Picked: **decomp_gc13b8dc8.cpp**, the heaviest that one round can rewrite as real C++ and delete whole. The ten above it are
several functions each, or one function with a dozen guest callees and no native core (decomp_hot46a's foot IK: a multi-round job).
The strand solver is one function whose native core (round Y2, y2_cloth.cpp) already ran it in the game except where it declined:
the demos' per-point callback (0x14669e0 / 0x14669e8, set by nico_setPlayerDemoAdditionClothCollision*: the cut-scenes, e.g. the
shrine after a kill), a switch off, an address or count outside its checks. Every declined call ran the 2 700-line D1 copy of the
lifted MIPS (guest registers in locals, READ / WRITE macros, LIFT_CALL through the context). Closing those cases deletes it.

## 2. What changed

- **game/overrides/y2_strands.h** (new): the solver as one C++ function template `y2::strand::solve<Hooks>` on host pointers (the
  records as structs: StrandSet / Grid / Row / RowParams / Limit / Params / Callback; the frames as host `Mat` locals; the callees
  iosTransMatrixF / iosMulRotMatrixXInt16 / the quaternion's rotation matrix as host math), with
  - **the per-point callback**: after every point of the walk the callback is called (Hooks::perPoint: fn(point, arg), a2 the point
    before, sp below the solver's 0x2b0-byte frame, ra 0x13b9a04 as the MIPS gives it); in release (y2_cloth.cpp) through
    nb::slot::dyn, a native's jalr (the game's seven callbacks are nb natives reading a0 / a1 / sp);
  - **the MIPS's read order**: the grid / rows / parameters / counts are read when the MIPS reads them (the relaxation can move what
    the frames read; a callback can move a later row's position or a point the walk reads next): the walk re-reads the set's
    rows, the grid's counts and row 0's lengths after the frames, the callback words after the frames, a row's position at the row;
  - **its contract** (the MIPS's own domain: in RAM, C >= 1 where the MIPS would walk 2^32 points); outside it: stop, count, log
    once (`[y2] strands outside the contract`), never the old body;
  - no switch: the old domain's tests (SOTC_MOTION / quat122 / the five jal sites / the table entry of GetQuaternionByAxisDirZY)
    were the old body's fallback conditions; the function now is this.
- **game/overrides/y2_cloth.cpp**: the table entry (`y2::strandsEntry`: a0-a2, sp read once, pc = ra), the hooks
  (char122::quat::axisDirZYCore, nb::slot::dyn), y2::on (dc2's driver switch) and strandsDomain (T2's gate) kept; the dead
  counters / SOTC_Y2_LOG line (no caller of y2::tick) gone.
- **game/overrides/decomp_gc13b8dc8.cpp deleted** (2 798 lines: the D1 copy of the lifted body, strandsSw).
- vita_hot_order.ld: strandsD1's line names y2::strands, strandsSw's y2::strandsEntry.

nb29b's text: 20 963 932 bytes, -107 944 on nb28a (21 071 876): the D1 copy and the old Y2 core gone, one solver in its place.

## 3. Proof

tools/nb29_strandcheck.py (new; tools/nb29_chk.sh runs it all, each run in a shared slot under memcap 2 GB and a perl alarm):
nb28's lifted body (decomp_gc13b8dc8.cpp at git nb28, its 43 conditional branches instrumented) against y2_strands.h, on the
host, in random worlds in the contract. Both sides get the same RAM image; the old body runs on a context with random registers
(upper halves, FPRs, VU0 registers, ACC, Q, status). Compared: every byte of the 32 MB RAM except the 4 KB under sp (the frames),
the callee-saved registers and pc = ra after the old body, the new side's Done, and the call log (every per-point callback call:
a0, a1, a2, a3, t1, sp, ra; every GetQuaternionByAxisDirZY call: the xyz of both inputs). The callees are the generated
iosTransMatrixF / iosMulRotMatrixXInt16 / iosGetTableSin / Cos (build/agent-scratch/x1/runner) on the old side, y2_strands.h's
own math on the new; the quaternion is one stand-in for both sides; a callback target is a recording stub that, in hazard 8,
writes memory as a callback may. Jobs alternate the host's default float mode and the game thread's (ps2SetEeFloatingPointMode).

Worlds: R 0-12 strands of C 1-10 points, misaligned positions / bones / relocated vectors, non-finite / denormal / huge / clamp
values in points, limits, row parameters, bones and the unit matrix, perturbed sine tables, points along the frames' cylinders
(the push branches), both callback slots and the scale's sign. Hazards: 1 strands sharing points; 2-7 a strand's points over a
row's limit pointer, the parameter block's row 0 lengths, the anchor vector, the callback words, a bone, the mantle's block (the
relaxation writes them before the frames / the walk read them); 8 the callback writing the point, the next one, a later strand's
point, a row's position, the grid's counts, row 0's lengths, the set's rows pointer; and (in hazard 0) the set over the anchor
vector, so the frames' anchor write moves the set's grid word and the walk runs on another grid.

| run | cases | result |
|---|---:|---|
| strandcheck29 (a9b9ae25, tag c) | 24 000 | **0 differ**, 0 outside the contract; 241 232 callback calls in 18 637 cases with a callback; 24 018 quaternion calls (12 009 in front); 442 worlds walking another grid; **every one of the 86 old-body branch ways reached** |
| the same with llvm-cov (seed 291) | 24 000 | **0 differ**; y2_strands.h: 33 / 33 functions, 322 / 337 lines, 95 / 122 branch sides (the 27 not taken: below) |
| mutants 1-21 (2 000 cases each, 30 min limit) | 42 000 | **21 / 21 caught** (4-1 761 differing cases each; the fewest: 20 the cylinder radius 4, 10 the third origin's w 10, 21 the x turn without the operand clamp 34, 17 the walk's counts from the old grid 40); none timed out |

The branch sides of y2_strands.h never taken (27) are all contract exits: `Ram::holds` false (an address outside main RAM:
set, grid, rows, row parameters, limits, points, parameter block, owner, bones, relocated vectors) and the two runaway counts
(1 < R with C < 1 in the relaxation; R < 0 or C < 1 at the walk). The MIPS there reads outside RAM or walks 2^32 points; the
checker's worlds stay in the contract by construction, and the solver stops (Outside, logged once) instead of doing either.
On the Vita3K runs no "[y2] strands outside the contract" line appeared.

Before the final chain: the first chain (b33d61e8's header with the old checker, tag a) had 5 differences in 24 000 (section 0);
the second (tag b, the fixed header) 24 000 / 0 differ, every old branch way, but mutants 9 and 17 not caught (section 0).

Mutants (tools/nb29_strandcheck.py MUTANTS): 1 keep's w from p, 2 the second pair's roles, 3 relax from point 0, 4 the set's rows
not re-read, 5 row 0's length not re-read, 6 the callback's sign test, 7 a2, 8 the third anchor's height, 9 the inverse's w 1
(replaced), 10 the third origin's w, 11 the angles, 12 no third frame, 13 the callback's sp, 14 the limits, 15 the relocated
vectors, 16 0.2's bits, 17 the walk's counts from the old grid, 18 a wrong field, 19 callback b's address, 20 the cylinder's
radius, 21 the x turn without the operand clamp.

## 4. Builds and gates

| build | commit | errors / overlap | sp-based NEON | room | size text | elf / vpk |
|---|---|---|---|---|---:|---|
| **nb29b** | **b33d61e8** | **0 / 0** | **0 of 2 017** | **0001e000** | **20 963 932** | **37 373 652 / 14 363 004** |

PS2X_VITA_RELA OFF; art: 13 of 13 files byte-equal to install-gp1's VPK (art_local); nb_check 0 faults (1 311 forwards);
co1_reach 0 wrong (1 287 left out, 174 must stay); nb11_retire --check 251 functions, 0 paths; nb11_retire --dead left
game/runner_dead.txt as it was (no generated body became dead: 0x13B8DC8's generated body was already left out).

Dead source: tools/nb26_deadsrc.py on nb29b's map / elf: 1 897 discarded functions not in nm (as nb28a). One name new to the list,
y2::strands (the out-of-line copy of a function inlined into its one caller, y2::strandsEntry; word count 9: not dead); one gone
(y2::tick, deleted). Nothing to delete.

## 5. Vita3K

nb29b, 240 MHz, muted, one Vita3K at a time in a shared heavy slot, memcap V3K_CAP_MB 6144 (none hit it); trees
../vita3k-celosia-nb29 / -nb29b (deleted); sheets/ in the kit, every one looked at. Host load 34-120 through the validation.

| check | run | host load (1 min, start / end) | frames | result |
|---|---|---|---:|---|
| boss route, 2 400 s | boss_nb29b_1 | 61 / 91 | 11 846 | the shrine with Agro, the ride, the fight on Valus, **the kill** (boss dead state 2 at frame 9 246, the handle gone by 11 423), "Continue game without saving?", the shrine floor, the light, **the shrine cinematic** (Wander standing before the altar, then raising the sword: the mantle hangs and moves with him; this demo runs the per-point callbacks); two hang reports of 6 s at frame 3 638 (the game thread running, the render / log threads starved: host stalls, sceIoPwrite 1.1 s); no fault |
| title, 150 s | t_nb29b | 91 / 71 | 2 036 | the clouds, the cliffs, the hawk, the rider on Agro |
| 12 area changes, 800 s | a_nb29b_areas | 71 / 82 | 9 686 | **9** of 12 changes (frames 2 000-9 200: starved as nb28a); the loading screen, the shrine, the plains with Agro and Wander, shadows |
| Load Game boot 1 | bl3_nb29b_1_1 | max 75 | | world loaded, 240 frames in the last 15 s (HOSTLOAD:OK) |
| Load Game boot 2 | bl3_nb29b_2_1 | max 34 | | OK, 540 frames in the last 15 s |
| Load Game boot 3 | bl3_nb29b_3_1 | max 53 | | world loaded, 319 frames in the last 15 s (HOSTLOAD:OK) |

Every run: 0 Unhandled / x1dead / floor / Vita3K crash words; no "[y2] strands outside the contract" line. heap_gate OK on every
run (arena peaks 79-108 MB, 0 alloc fails). The boss route reached the kill in its first run this time (nb28a needed three).

A/B against nb28a: **pending - host loaded** (load 34-120 through the validation; the gate is < 10).

## 6. grand_total

409 218 (nb28, 47a6ff96) -> **407 718** (tools/grand_total.py --rev HEAD, a9b9ae25): **-1 500**. overrides other: ram 45 085 ->
45 022, ctx 41 877 -> 41 724, acc 14 996 -> 14 562, mac 9 326 -> 8 477, call 697 -> 696 (decomp_gc13b8dc8.cpp's 1 444 gone, y2_cloth.cpp
96 -> 35, y2_cloth.h 7, y2_strands.h 7: the RAM bounds 0x1000 / 32 MB and the fixed addresses of the game's globals).

## 7. What is left

- **T2's strand core** (t2_cloth.cpp, used by getClothDynamics' driver in t2b_cloth.inc / y2_dynamics.inc) is a second copy of
  the same solver for the cases without a callback; it could call y2::strand::solve and be deleted (t2b_cloth.inc 227 markers,
  y2_dynamics.inc 28). Its own proof is the next round's.
- **The per-point callbacks** still go through nb::slot::dyn (a native's jalr into the function table: guest registers for a0-a3 /
  t1 / sp / ra). The seven targets are nb natives reading a0 / a1 / sp; a direct host call needs their natives' signatures.
- **strandsDomain** (T2's gate) still tests the old switches and the five jal sites.
- **The A/B vs nb28a**: pending - host loaded (section 5).

## 8. Kit

build/agent-scratch/nb29-kit (in the main repository): nb29b.vpk f15b49482af7a8a488a86b79c0646b7c, nb29b.elf
224ae55e390bc70f7d0f6b1b0ff43ec9, nb29b.eboot d7bdb02ab8674a5caf2222154ff48676 (md5.txt), nb29b.map; checks/ (the proof chain's
outputs, tags a / b / c; nbcheck, co1reach, nb11retire, art-nb29b, deadsrc-nb29b, grandtotal at a9b9ae25); scripts/ (valnb29, one,
boss2, bl3, bossretry, b, bw, build, sync, setup, gates, art); val/ (val.log, bl3 log, heap gate, fcheck, the run loads, gates);
sheets/ (boss, title, areas, the boots). Host proof: tools/nb29_chk.sh, tools/nb29_strandcheck.py; the ranking: tools/nb29_rank.py.
