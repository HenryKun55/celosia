# Round NB33 (2026-12-17): the character control step and the motion key samplers as host C++ (decomp_hot46c.cpp and decomp_hot46h.cpp gone)

Branch nb33 from nb32 (c93a2b65). Kit: build/agent-scratch/nb33-kit (in the main repository: nb32-kit's scripts with the paths and
tree names changed; the card copies). Vita3K tree ../vita3k-celosia-nb33 (setup.sh: muted, 240 MHz), deleted at the end of the
round. Scripts in git: tools/nb33kit/chk.sh (chara_ctrl's host proofs), tools/nb33kit/chkks.sh (key_sample's), tools/nb33kit/val.sh
(the Vita3K runs: the fast rule, the boss route to the Valus kill and one Load Game boot), tools/nb33kit/ramp_bands.cpp (the
exhaustive check of chara_ctrl's two unreachable branches).

## 0. Problems first

- **The old D2 / D3 bodies were the default runtime path, and they are not what the proofs compare against.** Both files had
  round D2 / D3 bodies in front of the exact ones (d1native, default on): rootBlend's partial D3, CheckControlDef's D3 (the
  conditions through decomp_ctrldef's D3 core called directly), posKeyLerp's D2 and keyVec3 / optionNodeSample /
  objectAnimSample's D3 (the curve decoder's core called directly). The new functions are proven against the exact bodies (the
  ones the D-rounds were proven against and fell back to); the D-round fast paths are gone with the files. Where they made
  direct C++ calls the new code calls through the function table (callNative: a direct call when the slot holds the default
  function; the curve decoder's slot holds decomp_curve::curveEval). The host bench compares new against the exact old bodies
  only; a console A/B against nb32 was not run (no console runs in this phase).
- **CheckControlDef's host bench is a tie** (new 55-65 / old 54-60 ns a call over five runs, both float modes, inside the loaded
  host's noise): the old body was already round 47's hand C++ (a loop over the conditions with a guest call each); the new
  one is the same loop on struct views. Every other function is faster on the host (section 4).
- **Mutants replaced** (section 3): chara_ctrl 9 / 12 / 17 survived a first sweep (equivalent) and 25 survived because the
  world never put the empty handle in a list slot (world fixed); key_sample 2 / 18 survived a first sweep and 8 / 12 / 21 / 24
  were replaced before it, all equivalent where written (the slti result overwritten on format 3; a commutative add; hi as `product >> 32` equals its sign extension;
  a0's sign extension overwritten before any call reads it; the dead-band reload when nothing changed; k vs the frame's copy of
  k with no call between) and were moved where the difference shows.
- **The host bench is a host estimate** (section 4), not a console number.

## 1. What was picked, and why

The task named decomp_hot46c.cpp (2 028 grand_total markers), then decomp_hot46h.cpp (1 812), then decomp_hot46i.cpp (1 699), for
>= 3 000 markers removed. hot46c and hot46h were done (-3 673); hot46i was not started (section 7).

- decomp_hot46c.cpp: three functions of the character control step: manager_sub_010C4220 (rootBlend: the root motion and the
  pose blend of a character, every frame for Wander, Agro and the colossi), manager_sub_010CABA0 (the control step: mail, the
  class's callback, the pad into the control status, the turn, the control definitions, the relation resets) and
  CheckControlDef (a control definition's conditions).
- decomp_hot46h.cpp: the motion key samplers: manager_sub_010ADE08 (a vec3 key: scale), manager_sub_010AEAF8 (a position key,
  lerped), manager_sub_010AE128 (an option node's channels at a float frame) and manager_sub_010AF070 (an object animation's
  channels at a float frame; ExecObjectAnimation's samplers, Y3 calls two of them directly).

## 2. What changed

- **game/overrides/chara_ctrl.cpp** (new, namespace chara_ctrl): rootBlend, step, checkControlDef as host C++ on the game's
  records: struct views (RootFrame 0x1b0 with the caller's stack words, the control status 0x80, CtrlFrame 0x4c0, the class's
  fields), host vector functions with the PS2's operations in the PS2's order (quatMul, quatRows, matApply, dot4; ps2VuAdd /
  Sub / Mul with their clamps, the FPU's add / sub / mul / divide / sqrt / compares, VU0 rsqrt). Guest-shaped only where a
  guest callee (or the two class callbacks, unknown functions) can observe it: the frames slot for slot, every general
  register / hi / lo, f0 / f12-f14 / f20-f22 as the old body set them, VU0 vf7-vf10 where it left them (nb_abi: callers read
  vf7.w / vf8.w / vf9.w / vf10.yzw; DiffQuat reads vf7.w). Not written (nb_abi IN sets of every callee and the callers' reads;
  tools/nb32kit/cfc1scan.py: no code reads the flags): f1-f11 / f15-f19, fcr31, the other VU0 registers, ACC, Q, the status.
- **game/overrides/key_sample.cpp** (new, namespace key_sample): keyVec3, posKeyLerp, optionNodeSample, objectAnimSample the
  same way: OptionFrame 0xc0, ObjectFrame 0x90, OptionRecord / ObjectRecord, the key loaders as cores on a Scratch (at / v0 /
  v1 / f0) and a Lerp (t0, vf5-vf9, ACC) set, the frame loop with its hi / lo. Written through: every general register, hi /
  lo, f0 / f12 / f20, vf5-vf9 and ACC (nb_abi: callers read vf5.yzw / vf6.w / vf7.w / vf8.w / vf9.w). Not written: f1-f7,
  fcr31, vf14 / vf15, Q, the status. The nested calls (keyVec3, posKeyLerp, the curve decoder) through callNative with this
  file's functions as the defaults. Y3's direct entries (y3PosKeyLerp / y3KeyVec3) are now thin wrappers over these cores.
- **game/overrides/decomp_hot46c.cpp, decomp_hot46h.cpp**: deleted (the exact bodies and the D2 / D3 bodies).
- **game/overrides/y3_objanim.cpp / .h**: the slot tests name key_sample's functions, the direct entries key_sample's.
- **game/overrides/vita_hot_order.ld**: the 14 hot46c lines -> chara_ctrl's three functions; the 22 hot46h lines -> key_sample's
  four (at the first line of each family).

## 3. Proofs

Both checkers compile the old bodies (decomp_hot46c.cpp / decomp_hot46h.cpp **as at git nb32**, up to the D-round sections) and
the new file for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -ffp-contract=off -frounding-math;
jobs alternate the host's default float mode and the game thread's. The whole register file is random at entry; values
realistic or odd (+-0, denormals, huge, exponent-255 patterns, the clamp value). Callees are shared stand-ins that record what
they can observe (target, ra, sp, s0-s7 / fp / gp at 128 bits, f20-f22, the callee's nb_abi IN registers, hashes of the frame
window and the world) then write outputs seeded by that record, one time in six write into a record the body reads later (the
read-order hazard), and scramble the caller-saved registers (half the cases "quiet"). Compared: the call records, every byte of
the world (and all 32 MB every 16th case), every general register (128 bits), hi / lo, the FPU / VU0 registers listed in
section 2, pc.

tools/nb33_charactl_check.py (tools/nb33kit/chk.sh, tag a, at 1d5c9fef): worlds with 0-15 bones, both blends, the pad (stick
values on the axes, in the dead zone, at +-1, odd), the d-pad bits, the button map and timers, mail / letters, the two class
callbacks, the control definitions (0-5 conditions, the empty handle, a negative stride).

| run | cases | result |
|---|---|---|
| seed 33 | 24 000 per function (both float modes) | **0 differ**, 735 115 guest calls, 23 729 cases with hazard writes |
| seed 330 | 24 000 per function | **0 differ**, 734 101 guest calls |
| coverage (seed 331) | 4 000 per function | 0 differ; **every line of both bodies run but two each, the same branch on both sides**: the ramp's dead bands (new 887 / 908 `outX / outZ = 0`, old 773 / 806); tools/nb33kit/ramp_bands.cpp runs every one of the 2^32 stick z values with each d-pad x (-1, 0, +1) in both float modes through the ramp's arithmetic: 0 of 3.9 G ramp cases enter either band (x: |dx| is 0 or 1 and the ramp needs a length <= 1; z: |z| < 0.4 |z| / len needs len < 0.4, the dead zone's side). Other branch sides never taken: the RAM fast path's `_addr < PS2_RAM_SIZE` and GPR_* / SET_GPR's `reg == 0` (impossible: main-RAM data, constant registers) |

Mutants (2 000 cases each): **25 of 25 caught** (9, 12, 17 replaced: they were equivalent; 25's world fixed).

tools/nb33_keysample_check.py (tools/nb33kit/chkks.sh, tag a, at 24d6fca3): position / vec3 tables of every format (0, 1, 2, 3,
others, negative 64-bit formats), key arrays with +-32767 / -32768 halves, indices up to 48 and random 32-bit ones, a key over the
out, unaligned outs, no table (with and without a fraction), counts -1 / 0 / 1 / 2-41 with upper-half garbage, frames on a key,
past the count, negative, odd; the curve decoder's stand-in writes a quaternion (zero ones too: the short way's dot 0). A
quarter of the keyVec3 / posKeyLerp cases run Y3's direct entries on the new side (memory, VU0 vf5-vf8 / ACC / t0, the condition
bit compared against the old body).

| run | cases | result |
|---|---|---|
| seed 34 | 24 000 per function | **0 differ**, 63 618 curve decoder calls, 31 851 cases with hazard writes, 12 164 through the Y3 entries |
| seed 340 | 24 000 per function | **0 differ**, 64 076 curve decoder calls, 11 784 through the Y3 entries |
| coverage (seed 341) | 4 000 per function | 0 differ; **every line and branch of key_sample.cpp run** but GPR_* / SET_GPR's `reg == 0` (constant registers); old: every line but 759-763 (the kAlpha = true instance of objectAnimSampleT, manager_sub_010AF2A0's form: never instantiated in that file), branches the same macro-internal ones |

Mutants (2 000 cases each): **25 of 25 caught** (2, 8, 12, 18, 21, 24 replaced: equivalent where first written, section 0).

## 4. Speed (host, estimates, not console numbers)

`--bench` (-O2, instant callees, the same world every call), ns a call, old / new, the host's float mode and the game thread's:

| function | host mode | game mode |
|---|---|---|
| rootBlend | 1 187.7 / 1 055.3 | 1 262.4 / 1 029.5 |
| step | 481.3 / 430.3 | 401.2 / 329.1 |
| checkControlDef | 53.7-68.3 / 54.7-61.0 | 54.4-59.8 / 53.5-65.4 (a tie, section 0) |
| keyVec3 | 56.6 / 46.4 | 65.6 / 51.1 |
| posKeyLerp | 79.8 / 75.9 | 76.9 / 73.0 |
| optionNodeSample | 176.3 / 148.8 | 190.7 / 150.8 |
| objectAnimSample | 143.9 / 127.6 | 140.8 / 110.7 |

## 5. Builds, gates, Vita3K

Build nb33a (buildA.sh, synced at 24d6fca3, art_local copied from another worktree with its md5s checked equal to a second
worktree's copy): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 143), room 0x1e000, PS2X_VITA_RELA OFF**
(CMakeCache), relcheck: no packed velf. Art: **13 of 13 files byte-equal** to install-gp1, 0 missing. md5: nb33a.vpk
2910720078ffb11d987a7eccd31a8a19, nb33a.elf 4b07e80a472a997698446788df3272c5, nb33a.eboot 8829778f92879a88b785c0023c99a791.
Tree checks (checks-a.out, at 24d6fca3): nb_check 0 faults (1 317 forwards, 7 109 natives); co1_reach 0 wrong (1 478 left out,
160 must stay); nb11_retire --check 533 functions, 0 paths; gb1_reach --check 238 listed gone, 0 reached.

Vita3K (240 MHz, muted, tree ../vita3k-celosia-nb33, V3K_CAP_MB 5120, inside shared/v3klock.sh; tools/nb33kit/val.sh, the fast
rule: the boss route and one Load Game boot):

| run | result |
|---|---|
| boss_nb33a (the boss route, SOTC_T2_LOG=600) | 2 400 s, frame 71 068, **unh 0**, x1dead 0, v3k-crash 0; **Valus killed** (boss dead state 1 at frame 10 345, 2 at 10 538), the white-out, the shrine, Wander standing in the shrine. Sheet sheets/boss_nb33a.png looked at: the shrine and Agro, the climb on Valus, the stab, Valus falling, the white-out, Wander lying in the shrine, then standing: the picture right (Wander, Agro and Valus animate and stand normally: rootBlend / step / the samplers run every frame there) |
| bl3_nb33a_1_1 (Load Game boot) | booted on the first try, in game at the shrine (frame 3 068); sheet: Wander, Agro and Mono at the altar, right |

heap_gate: alloc fails 0 on both (arena peak 95.3 / 85.5 MB). fcheck: flight recorders whole (gaps 0).

## 6. grand_total

307 891 (nb32) -> **304 218** (tools/grand_total.py --rev HEAD at 24d6fca3): **-3 673** (1d5c9fef alone: 306 001, -1 890). By
file (tools/nb31kit/filemarks.py c93a2b65 HEAD): decomp_hot46c.cpp 2 028 -> 0, decomp_hot46h.cpp 1 812 -> 0, chara_ctrl.cpp 0 ->
156, key_sample.cpp 0 -> 45 (the call boundaries: the thread's registers a callee sees, the calls, the jal / relocation reads),
vita_hot_order.ld 3 130 -> 3 096.

## 7. What is left

- **decomp_hot46i.cpp** (1 699 markers: ExecObjectAnimation's old body, updateObjectGeo, GetObjectAnimationFloatFrame,
  GetMotionDirectResourceNodeQuaternionPosFloatFrame): not started. Y3's native ExecObjectAnimation and t4b_hooks test its
  slot functions; the same method applies.
- chara_ctrl.cpp's 156 / key_sample.cpp's 45 markers are their guest boundaries (the class callbacks, the pad / turn / mail
  callees, the curve decoder): they go when the callees are host functions.
- A console A/B against nb32 (the D-round fast paths' direct calls vs the table calls): not run (no console runs in this phase).

## 8. Kit

build/agent-scratch/nb33-kit: nb33a.vpk / .elf / .eboot / .map, md5.txt, gates-nb33a.txt, art-nb33a.txt, checks-a.out, chk/ and
chk-ks/ (the proofs' outputs, the coverage dumps), sheets/.
