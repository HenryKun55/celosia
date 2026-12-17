# Round NB32 (2026-12-17): the foot IK step as host C++ (decomp_hot46a.cpp gone)

Branch nb32 from nb31 (95599723). Kit: build/agent-scratch/nb32-kit (in the main repository: nb31-kit's scripts with the paths and
tree names changed; the card copies). Vita3K tree ../vita3k-celosia-nb32 (setup.sh: muted, 240 MHz), deleted at the end of the
round. Scripts in git: tools/nb32kit/chk.sh (the host proofs), tools/nb32kit/val.sh (the Vita3K runs), tools/nb32kit/fnrank.py
(grand_total's markers per function of a file), tools/nb32kit/abi_q.py (nb_abi's IN / OUT sets of a function and of the callees at
its jal sites), tools/nb32kit/cfc1scan.py (every cfc1 / cfc2 in the game: who reads the FPU / VU0 flags), tools/nb32kit/vuconv.py
(the old VU0 helpers as host vector drafts).

## 0. Problems first

- **Step 2 (NB30 item 3: the strandsDomain gate and gatherStrands' declines) was not done.** The foot IK rewrite, its proofs, the
  build and the Vita3K runs took the round; removing the gate needs its own proof of the demos path (t2b_cloth.inc's declines).
  Left (section 7).
- **The first build had no art** (art 4 of 11 differ, 2 missing): the worktree had no PS2Recomp/ps2xRuntime/vita/art_local
  (gitignored). Copied from another worktree (md5s equal across two worktrees' copies), rebuilt: section 5.
- **Three of the twenty mutants survived the first sweep and were replaced or the checker strengthened** (section 3): 17 was
  equivalent where written (t0's upper half there is the transposes' (r0.x, r1.x, r2.x, 0), so vf7.w = 0 either way: moved to the
  second lerp, where t0's upper half is whatever the callees left); 18 was equivalent (the hold left is clamped to >= 0, so
  `== 0` and `<= 0` agree: replaced by the tilt ratio's operands); 20 (vf28.w left stale) survived because the stand-in callees
  scrambled every VU0 register at every call: now half the cases have "quiet" callees that leave every register but v0 / f0 as
  they found it (a real callee may not touch vf28), and one case in four is steered down the moving-geometry way.
- **The host bench is a host estimate** (section 4), not a console number.

## 1. What was picked, and why

tools/nb29_rank.py at nb31 (the heaviest hand-override files by grand_total markers): decomp_collision.cpp 2 713, decomp_walk.cpp
2 178, decomp_hot46c.cpp 2 028, **decomp_hot46a.cpp 1 961**, decomp_light.cpp 1 840 ... decomp_hot46a.cpp is one function
(gamecore_sub_01372068, the foot IK step that nico_IK_footPosCalc* call once per leg of every standing character: Wander, Agro,
the colossi): 1 276 lines whose every statement is on the thread's context (READ* / WRITE*, GPR_*, FPU_* / PS2_V* macros, the
VU0 register file). tools/nb32kit/fnrank.py: the body 720 markers, the rest its VU0 helpers (quatMul, quatRotTrans, matApply,
invertRigid, lerp4Normalize ...). The two heavier files are many functions each (collision 30+, walk 20+), not one round's
rewrite; one function whose whole PS2-shaped part could go was the largest one-round saving (expected about -1 850).

## 2. What changed

- **game/overrides/foot_ik.cpp** (new, namespace foot_ik, registered as `SOTC_DECOMP_FUNCTION(0x01372068u,
  gamecore_sub_01372068, foot_ik::run)`): the function as host C++ on the game's records: struct views (IkWork, Params, Leg 0xd0,
  Probe 0x50, Chara, Frame 0x2a0, Out at 0x011e5dc0) through host pointers into the memory block, the vector math as host vector
  functions returning values (quatMul, quatRows / apply, matApply, axisZ / axisY, lerpXYZ, dot3 / dot4, squares, cross, the
  rigid inverse's transposes as unpacks) with the PS2's operations (ps2VuAdd / Sub / Mul with their clamps, the FPU's add / sub /
  multiply / divide / compares, VU0 sqrt / rsqrt), the same order of operations so the bits are the PS2's. What stays
  guest-shaped is only what a guest callee can observe (the callees are other functions: recompiled or hand code):
  - the frame (0x2a0 bytes below sp): every slot written as the MIPS writes it (the callees get pointers into it; a later
    function can read a stale slot: rounds 47 / 48);
  - at each of the 23 call sites: the arguments, s0-s7 / fp / f20 / f21 (a callee saves them), and what the callees read before
    writing (nb_abi's IN sets, tools/nb32kit/abi_q.py): the upper halves of v0 / v1 / a2 / t0 (lq / qmfc2 / the transposes write
    all 128 bits: `setQ`), VU0 vf7 / vf9 / vf18 / vf28 where the old helpers leave them. Nothing else: nb_abi OUT of 0x1372068 =
    v0, f0, sp (no caller reads the other registers); tools/nb32kit/cfc1scan.py: no cfc1 of fcr31 and no cfc2 of the VU0 status
    anywhere in the game (the flags are dead), so the old body's FPU / VU0 flag, ACC, Q, hi / lo writes are not made.
  - the exit: v0 = the relocated quaternion's address, f0 = the tilt, v1 = that quaternion's qword, s-regs / fp / f20 / f21 from
    the frame, ra / sp, pc = ra.
- **game/overrides/decomp_hot46a.cpp**: deleted (the body and its VU helpers).
- **game/overrides/vita_hot_order.ld**: footIk's line names foot_ik::run; the matApply / invertRigid lines gone (inlined now).

## 3. Proofs (tools/nb32kit/chk.sh, tag a, at fd2ca650 + the checker fixes of fa24bda5)

tools/nb32_footik_check.py: decomp_hot46a.cpp **as at git nb31** (the body every call ran; rounds 46 / 48 proved it against the
PS2 code) against foot_ik.cpp, both compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1
-ffp-contract=off -frounding-math; jobs alternate the host's default float mode and the game thread's. Worlds: a character with
1-4 legs, leg flags / states, probes, attributes, a motion with its per-leg table and node poses, the resource handles (none, the
null resource, a real one, in front of the parameters as the game lays them), the IK work and parameters; values realistic or
odd (+-0, denormals, huge, exponent-255 patterns); equal values often where the code tests equality; the whole register file random
at entry. Callees: shared stand-ins that record the target, ra, sp, s0-s7 / fp / gp, f20 / f21, the callee's nb_abi IN registers
(arguments, f12 / f13, the upper halves, vf7.w / vf9.w / vf18.yzw / vf28.w) and hashes of the frame, the world's arena and the output
page, then write outputs seeded by that record (16 bytes at output pointers, colsearch's 0x50-byte record, v0 / f0), one time in
six a write into a record the body reads later (the read-order hazard), and scramble the caller-saved registers (half the cases:
"quiet" callees that leave them). Compared: the call records in order, every byte of the arena / stack window / output page / time
step page (all 32 MB every 16th case), v0 (64 bits), v1's low word, f0, f20-f31, s0-s7 / fp / gp / sp / ra (128 bits for the
s-regs / fp), pc.

| run | cases | result |
|---|---|---|
| seed 32 | 24 000 (both float modes) | **0 differ**, 205 176 guest calls, 8 030 cases with hazard writes |
| seed 320 | 24 000 | **0 differ**, 204 512 guest calls |
| coverage (seed 321) | 4 000 | 0 differ; **every line of both bodies run (old 1 068 / 1 068, new: every line but the two unused helpers (99.4 %))**; branch sides never taken outside sse2neon's folded constant checks: old 76 = the RAM fast path's `_addr < PS2_RAM_SIZE` (74) and GPR_U64 / SET_GPR's `reg == 0` (2): impossible (main-RAM data: 0x1372068 is not in nb_abi.scratch_reach; the registers are constants != 0); new 1 = GPR_U64's `reg == 0` (same) |
| calls by callee (seed 32) | | 0x10c0a70 24 000, 0x10c10e0 24 000, 0x10b63f8 24 000, 0x10b2de8 / 0x10b2a20 12 024, 0x13703f0 24 925, 0x1371108 3 281, 0x1371ac0 604, 0x1132850 15 982, 0x11328f8 3 903, 0x1bc308 3 903, 0x1132098 6 888, 0x1bbe10 3 903, 0x1370030 3 501, 0x1131d80 2 985, 0x1134628 2 985, 0x1be388 4 773, 0x1bdf00 15 483, 0x1ba4d0 15 989 |

Mutants (2 000 cases each, perl alarm 600 s; 12 and 18 rerun after their fix in fa24bda5, the bench too): **20 of 20 caught** (17 with 2 differing cases, 6 with 36, the others the 42 cap):
the ratio's branch; vf7 not left for GetQuaternionByAxisDirZY; the attach after a hit above; a frame slot not written; a Hermite
weight; v0's upper half after the probe; f20 not in the thread at calls; s0 = 1 not set; the handle's stride; the lift's absolute
value; the short way round; a value read in the wrong place (hold); the wrong vector into the leg space; f20 / f21 swapped at exit;
the weights' slots; the grounded byte; vf7 without t0's upper half (the second lerp); the tilt ratio's operands; the index's flag
bit; vf28.w left stale.

## 4. Speed (host, estimates, not console numbers)

`--bench --iters 400000` (-O2, instant callees, the same world every call): **old 323.5 / new 283.1 ns a call** (the host's float
mode), **329.8 / 279.3** (the game thread's): new 12-15 % faster. Where it comes from: values in vector registers between
operations instead of the context's VU0 file and memory; the frame writes kept (the callees see them). On the Vita the old body's
context traffic is heavier (every VU op loaded and stored the register file), so the direction should hold; not measured there.

## 5. Builds, gates, Vita3K

Build nb32a (buildA.sh, synced at fa24bda5: the game sources of fd2ca650; the first build had no art_local, rebuilt after copying
it; waited ~40 min for a shared slot): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 232), room 0x1e000,
PS2X_VITA_RELA OFF** (CMakeCache), relcheck: no packed velf. Art (art_local): **13 of 13 files byte-equal** to install-gp1, 0
missing. md5: nb32a.vpk d2ffda11214d49cdd2f99c2e66fed6e2, nb32a.elf 02d316bc8141953a2e9a7eef28f5e8ed, nb32a.eboot
fbf98dc1f377c16168bad06f80bbb6f4.

Vita3K (240 MHz, muted, tree ../vita3k-celosia-nb32, V3K_CAP_MB 5120, every run inside shared/v3klock.sh; tools/nb32kit/val.sh).
The first boss run (08:00) was cut by the Mac's restart (~10:11); it was run again from the start at 10:48:

| run | result |
|---|---|
| boss_nb32a (the boss route, SOTC_T2_LOG=600) | 2 405 s, frame 54 507, **unh 0**, x1dead 0, v3k-crash 0; **Valus killed** (boss dead state 2 at frame 8 732), the death sequence, the shrine, Wander standing in the shrine. Sheet sheets/boss_nb32a.png looked at: Wander climbing Valus's back and stabbing, Valus falling, the shrine cut-scene, Wander walking in the shrine: feet on the ground, the picture right |
| bl3_nb32a_1_1 (Load Game boot) | booted on the first try (verdict OK), in game at the shrine (85 s, 2 638 frames, 27.2 fps); sheet: Wander and Agro at the altar, right |

heap_gate: alloc fails 0 on both (arena peak 93.5 / 85.3 MB). fcheck: flight recorders whole. The foot IK runs every frame a
character stands (Wander, Agro, Valus): the boss route covers it; no targeted run was needed.

## 6. grand_total

309 763 (nb31) -> **307 891** (tools/grand_total.py --rev HEAD): **-1 872**. By file (tools/nb31kit/filemarks.py nb31 HEAD):
decomp_hot46a.cpp 1 961 -> 0, foot_ik.cpp 0 -> 93 (the call boundary: the thread's registers a callee sees, callGuest, the jal /
relocation reads), vita_hot_order.ld 3 134 -> 3 130. Tree checks (checks-a.out, at fd2ca650): nb_check 0 faults (1 317 forwards,
7 109 natives); co1_reach 0 wrong (1 478 left out, 160 must stay); nb11_retire --check 533 functions, 0 paths; gb1_reach --check
238 listed gone, 0 reached.

## 7. What is left

- **NB30 item 3**: the strandsDomain gate and gatherStrands' declines to the old driver (every call through the native driver,
  the demos included); needs a proof of the demos path.
- foot_ik.cpp's 93 markers are its guest boundary: they go when its callees are host functions (GetCharacterClass,
  character_ikcolsearch, the step / height functions, the geometry getters, the math library: then a call is a C++ call and
  the frame / register write-through can go, after checking that no later function reads the stale frame).
- The next hand overrides by tools/nb29_rank.py: decomp_collision.cpp 2 713, decomp_walk.cpp 2 178, decomp_hot46c.cpp 2 028,
  decomp_light.cpp 1 840, decomp_hot46h.cpp 1 812, decomp_hot46i.cpp 1 699 (one-function files like hot46a: hot46c / h / i, hot44d,
  hot47a / c).
- A console A/B: not run (no console runs in this phase).

## 8. Kit

build/agent-scratch/nb32-kit: nb32a.vpk / .elf / .eboot / .map, md5.txt, gates-nb32a.txt, art-nb32a.txt, checks-a.out,
chk/ (the proofs' outputs, the coverage dumps), sheets/, the run logs (runs/ deleted after the sheets).
