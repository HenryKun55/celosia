# Round NB34: object animation, root dynamics and option nodes as host C++

Branch nb34 from nb33 (d255b669). Kit: build/agent-scratch/nb34-kit (in the main repository: nb33-kit's scripts with the
paths and tree names changed; the card copies). Vita3K tree ../vita3k-celosia-nb34 (setup.sh: muted, 240 MHz), deleted at the
end of the round. Scripts in git: tools/nb34kit/chk.sh (one checker's proof set, PARTS / MUTS to re-run a part),
chain1.sh / chain2.sh / chain3.sh (the proof chains in one shared/slot.sh slot each), val.sh (the Vita3K runs).

## 1. What changed

| file | before | after |
|---|---|---|
| decomp_hot46i.cpp (ExecObjectAnimation, updateObjectGeo, GetObjectAnimationFloatFrame, GetMotionDirectResourceNodeQuaternionPosFloatFrame) | 1 699 markers | deleted |
| obj_anim.cpp (the same four as host C++) | - | 149 |
| host_kit.h (the shared host kit: V / float ops, Block, Thread, the VU0 quaternion blocks) | - | 11 |
| decomp_hot47c.cpp (charrootdyn_slideExceptionJudgeCB, GetCharaRootDynamicsAfter, their D2 / D3 bodies) | 1 461 | deleted |
| root_dyn.cpp (the two as host C++) | - | 40 |
| decomp_hot47i.cpp (GetCharacterClassOptionNodeGeo + its D2 body removed; manager_sub_010CF210 stays) | 1 307 | 391 |
| option_node.cpp (GetCharacterClassOptionNodeGeo as host C++) | - | 18 |
| vita_hot_order.ld (the old symbols renamed or dropped) | 3 096 | 3 066 |

The method is NB33's. Struct views of the frames and records through host pointers (Block / Thread, no READ / WRITE / GPR
macros). Host vector / float functions with the PS2's operations in the PS2's order, so the bits are the PS2's.

What each function still writes:
- every general register, hi / lo and the FPU registers callers or callees read (f12 / f13 / f20-f23);
- the VU0 registers callers read, per nb_abi:
  - obj_anim: vf1 / vf5-vf10 / vf18 / vf24 / vf26 / vf28 lanes;
  - root_dyn: vf5-vf9;
  - option_node: vf5 / vf6 / vf8 / vf10 / vf18;
- every frame slot, as the MIPS writes it.

Not written, because nothing reads them (nb_abi's IN sets; tools/nb32kit/cfc1scan.py: no flag readers): the FPU
temporaries, fcr31, the other VU0 registers, ACC, Q and the VU0 status.

The D2 / D3 bodies went with their files. The new code calls through the function table where those called cores directly.
GetCharacterClassOptionNodeGeo's recursion calls itself through the table.

## 2. Proofs

Each checker compiles the new file and the exact old body from git d255b669 (round 47's statements, which the D rounds were
proven against) into one host driver. The driver uses the tree's ps2_runtime_macros.h (sse2neon) and builds with -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math. Each job alternates the host's default float mode and the game
thread's.

The callees go through a stand-in shared by both sides. It records:
- the target, ra and sp;
- every general register at 128 bits;
- f12 / f13 / f20-f31 and vf5-vf10 / vf18;
- hashes of the frame window and the world.

Then, from that record, the stand-in:
- returns values;
- writes the callee's outs;
- one time in six writes a "hazard" into a record the body reads later;
- scrambles the caller-saved registers.

Compared after each call:
- the call records;
- the world (a 256 KB arena, the frame window, the low 8 KB) every case, and all 32 MB every 16th case;
- every general register, hi / lo, f12 / f13 / f20-f31, vf5-vf10, vf18 and pc.

| function | cases (2 seeds x 24 000) | differ | branches | mutants | host bench, estimate (old -> new ns, mode 0) |
|---|---|---|---|---|---|
| ExecObjectAnimation | 48 000 | 0 | all but the Y3 gate | 26 / 26 for obj_anim.cpp (3 equivalent replaced: 9, 15, 17) | 300.4 -> 272.3 |
| updateObjectGeo | 48 000 | 0 | all | (same set) | 199.6 -> 165.8 |
| GetObjectAnimationFloatFrame | 48 000 | 0 | all | (same set) | 95.0 -> 79.1 |
| GetMotionDirectResourceNodeQuaternionPosFloatFrame | 48 000 | 0 | all | (same set) | 186.7 -> 139.8 |
| charrootdyn_slideExceptionJudgeCB | 48 000 | 0 | all | 22 / 22 for root_dyn.cpp (4 equivalent replaced: 3, 4, 21, 22) | 37.4 -> 36.7 |
| GetCharaRootDynamicsAfter (paths A / B / C) | 48 000 | 0 | all | (same set) | 173.8 / 165.6 / 393.3 -> 127.6 / 128.0 / 329.7 |
| GetCharacterClassOptionNodeGeo (root layout / root motion / option node / bone) | 48 000 | 0 | all | 24 / 24 (1 equivalent replaced: 10) | 176.0 / 182.5 / 199.4 / 123.2 -> 121.8 / 120.0 / 136.6 / 93.9 |

Notes on the table:
- **Branches.** The coverage runs (seeds 341, 4 000 cases a function, llvm-cov) reached every line and every top-level
  branch side of both bodies. Three exceptions:
  - obj_anim's Y3 gate: y3::on() is false in the checker, and both sides hold the same statement.
  - Macro-internal folded branches of the old side: the RAM fast path. scratch_reach is empty, so they cannot happen.
  - In option_node's case, only optionNodeGeo's lines of the old file count (manager_sub_010CF210 is in the same file but
    not compared).
- **Mode 1 benches.** They give the same ordering.
- **Replaced mutants.** They were truly equivalent:
  - obj_anim 9: node 0's word has bit 16 clear.
  - obj_anim 15: `(f & 7) >> 1 == (f & 6) >> 1`.
  - obj_anim 17: the frame slot just written.
  - root_dyn 3: the rounding order before the 16-bit truncation.
  - root_dyn 4: an index bit the handles never set.
  - root_dyn 21: the sign extension of small mode words.
  - root_dyn 22: vf6 is written again before any read.
  - option_node 10: bit 16 set makes the parent >= 0x10000.
- **Guest calls exercised (seed 34):** obj_anim ~550 000, root_dyn ~80 000, option_node ~65 000.

Checker fixes found on the way (see each checker's header):
- obj_anim's stand-in had written a vector over an animation's channel count. That made a count of ~10^9 and blew the
  1.5 GB memcap at seed 34. Now the stand-in spares the counts. A runaway loop stops both sides at the same call after
  ~4 700 calls (seed 34: 1 case; mutant 1: 20).
- The checkers now fail when a driver job dies before its RESULT line. root_dyn's mutant 21 crashed the driver, and its
  differences had been printed but read as "0 cases".

## 3. Build, gates, tree checks

Build nb34a: buildA.sh, synced at 4796919e (the code is the same as the round's last commit). art_local was copied from
agent-a1f8e7046ee84ee91; its md5 (all files) 68c1f96486e33211ed7ee810e11dafca equals wbfix's copy.

Gates:
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 065).**
- **room 0x1e000, PS2X_VITA_RELA OFF.**
- Art: **13 of 13 files byte-equal** to install-gp1, 0 missing.

md5:
- nb34a.vpk fe2a79f60d64318d4ad9d5e2ec139c5e
- nb34a.elf 413173a0dc189e5423120324bbd6334c
- nb34a.eboot 42bead199c4316e369d143184a5c7b43

Tree checks (checks-a.out, at 4796919e):
- nb_check: 0 faults.
- co1_reach: 0 wrong.
- nb11_retire --check: 533 functions, 0 paths.
- gb1_reach --check: 238 listed gone, 0 reached.

## 4. Vita3K

All runs: 240 MHz, muted, tree ../vita3k-celosia-nb34, inside shared/v3klock.sh.

| run | result |
|---|---|
| boss_nb34a (boss route, started before the order that dropped it) | 2 405 s, frame 61 458, **unh 0**, x1dead 0, v3k-crash 0. **Valus killed**: boss dead state 1 at frame 8 476, 2 at 8 614. Sheet sheets/boss_nb34a.png looked at: the shrine, Valus, the climb, Valus falling, Wander climbing and walking, then standing at the end. Animation and picture right. heap_gate: alloc fails 0, arena peak 95.6 MB. fcheck: flight recorder whole. |
| Load Game boot (smoke test, 120 s hard timeout, per the new order) | bl3_nb34a_1_1: **booted on the first try**, in game at the shrine (frame 2 538 at the world load, 3 018 at the end), unh 0, alloc fails 0. Sheet sheets/bl3_nb34a_1_1.png looked at: Wander standing at the altar with Mono lying on it, the picture right. |

## 5. grand_total

**304 218 (nb33) -> 300 330: -3 888.** Measured with tools/grand_total.py --rev HEAD at 4796919e; the later commits only
touch tools/.

By file (tools/nb31kit/filemarks.py d255b669 HEAD): see the table in section 1.

## 6. What is left

- decomp_hot47i.cpp: manager_sub_010CF210 (391 markers with the shared head). It is called directly from
  decomp_motionpredict.cpp, and the same method applies.
- The guest boundaries of obj_anim (149), root_dyn (40) and option_node (18): the callees' registers, the calls, the jal /
  relocation reads. They go when the callees are host functions.

## 7. Kit

build/agent-scratch/nb34-kit:
- nb34a.vpk / .elf / .eboot / .map and md5.txt;
- gates-nb34a.txt, art-nb34a.txt, checks-a.out;
- chk-oa / chk-rd / chk-on (the proofs' outputs and coverage dumps);
- sheets/.
