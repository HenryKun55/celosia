# Round NB24 (2026-12-15): the motion loops native on their own registers; dead source the link drops, deleted

Branch nb24 from nb23 (8dd1028d). Kit: build/agent-scratch/nb24 in the nb24 worktree (zl1a's kit with the paths and tree names
changed; new: bw.sh (b.sh under shared/slot.sh, nice 20), chk24.sh / chk17.sh (the host checks under shared/memcap.sh), one.sh
now takes a shared heavy slot itself (shared/slot.sh) for every Vita3K run, valnb24.sh (the validation, one Vita3K at a time),
ab24.sh (the A/B in pairs, quiet slots only), chain24.sh). Vita3K trees ../vita3k-celosia-nb24 / -nb24b (setup.sh: muted,
240 MHz).

## 0. Problems first

- **No clean A/B pair.** Every nb24b A/B run had another round's load during its own frames 1 000-8 000 (1-minute load peaks
  15-32 in the first 6 minutes, 24-136 over the run; every run started below 10 and the baselines' runs mostly stayed near 10).
  The approach numbers agree across the three usable-looking nb24b runs (~0.5 ms under nb23c); the fight is not settled
  (section 4: medians level or ~0.6-1 ms under nb23c in two runs, a third run's mean pulled up by load). Vita3K estimates only.
- **The first nb24_motioncheck run missed mutant 15** (the hit node's `< 1.0` as `<= 1.0`): the generator never wrote exactly
  1.0 at +0x734. Fixed in the generator and the whole check run again (section 1); the first run's outputs are in the kit.
- **A first motion_core made its local register file per key** and was slower than the generated motionKeys on the host
  (0.90x); hoisted to one per loop (1.35x the generated, 2.04x NB23's).
- **The motion functions' generated bodies stay**: their lifted copies are in decomp_liftd*.cpp, which ZL1a / ZL1b own this round.
- **nb24a had no LiveArea art** (the kit's sync of a worktree without vita/art_local): 4 pictures differed from gp1. nb24b (the
  committed tree with art_local copied from zl1a's worktree) is 13 of 13 byte-equal, .text byte-equal to nb24a's. The Vita3K
  validation ran on nb24a (same .text / .data; .rodata differs only in the version string).

## 1. The motion loops: motion_core.h

NB23 left the five motion loops as round NB17's exact Op bodies (motion_exact.h): every MIPS instruction through the context
(each GPR a may-alias store and reload around every guest store), and a guest-shaped call of curveEval per channel. NB24 writes
them as host loops on their own registers (game/overrides/motion_core.h):

| function | slot | what |
|---|---|---|
| keys<Big> | (inline) | the channels' keys at an integer frame: per channel the format byte and channel word, curve_core's body inline (Eval<LocalFile>, one local register file a loop) or, for formats 2 / 13 (iosGetSinCosf) and a jump-table word that names no case, the slot through callGuest with the MIPS's a0-a3 / ra / sp; the header's +8 / +0x10 read again after every key (a key may land on the header); format byte 0: the object animation (GetObjectAnimationFloatFrame + its TRS, f12 = f13 = the frame) |
| intFrame | GetMotionIntFrame 0x10b3e98 | the handle's walk to its plain motion (the type / element pairs read from the code, the recover call), then keys<false> |
| motionKeys | manager_sub_010B81F8 0x10b81f8 | keys<true> |
| floatFrame | GetMotionFloatFrameNoCaribration 0x10ad1b0 | keys of frame k and k + 1 into the two guest arrays, blended by the fraction (FPU_* / PS2_V* in the MIPS's order; the far key negated on a negative dot's sign bit) |
| rootFloatFrame | GetMotionRootFloatFrame 0x10b4478 | the root key at a float frame (two root keys lerped, w from the second, then +0xc = 1.0) or the blend-base path |
| optionNodes | manager_sub_010BC4F0 0x10bc4f0 | a character's option nodes at the frame (version test, rest pose, the hit node's sub geometries, the scale by VBLEND xyz) |

The contract (the MIPS ABI, what a caller can read; in the header): memory above the entry sp, and every store below it that a
later read of the function itself depends on, in the MIPS's order; s0-s7 / fp / gp / sp / ra and f20-f31 as at the entry;
pc = ra. Not written: the frames' saves, dead spills, scratch registers, except before each guest call the argument registers
the MIPS sets there (a0-a3, t0, f12 / f13) with ra and the frame's sp, so a callee sees what it saw. One case is outside it: a
floatFrame call with a negative low-word channel count (the MIPS's arrays wrap and its callee's saves overwrite its own; no
caller passes one).

A first version made the local register file per key; zeroing its ~0.5 KB cost more than the decode (motionKeys 0.90x the
generated code on the host). Made once a loop (the decoder writes every register it reads), the loops run 1.8-2x NB23's.

**Proof: tools/nb24_motioncheck.py.** The five generated functions (x1 runner), with the generated curveEval and
manager_sub_010B81F8 compiled in as their callees, against motion_core in the game's float mode (-ffp-contract=off
-frounding-math, the EE FPU / VU0 macros); every other callee a recording stub (target, ra, sp, a0-a3, t0, f12 / f13 and hashes of
the guest regions it can read). Compared at the end: pc, s0-s7 / gp / sp / fp / ra (64 bits), f20-f31, every byte of memory
except the frames below the entry sp; and every stub call in order. Random headers / channels / formats (all 16 table words,
NaN / denormal / +-0 / huge channel words, frames at the key ends, counts 0 / negative / clamped by +0x14, the empty table,
low-RAM handles), 20 000 cases a function:

| check | result |
|---|---|
| 100 000 cases (5 x 20 000) | **0 differ** |
| generated branch ways (54 branches) | all reached both ways |
| native paths (20 counters) | all reached; curve_core's inline paths 1-19 reached (20-22 are the slot's own) |
| mutants 1-15 (2 000 cases each x 5) | **15 of 15 caught** (61 .. 2 395 differences) |
| nb17_motioncheck (the 4 bodies motion_exact.h keeps) | 20 000 cases, 0 differ; mutants 2-4 caught |

Mutant 15 (the hit node's `< 1` made `<= 1`) went uncaught in the first run: the generator never made +0x734 exactly 1.0. It now
does a quarter of the time, and the whole check ran again (the numbers above).

Host bench (--bench, 100 000 calls, -O2, ns a call; NB23 body = motion_exact.h at 8dd1028d with its curve call direct):

| function | generated | NB23 body | native | native vs NB23 |
|---|---:|---:|---:|---:|
| GetMotionIntFrame | 1 004 | 1 049 | 534 | 1.96x |
| manager_sub_010B81F8 | 385 | 582 | 285 | 2.04x |
| GetMotionFloatFrameNoCaribration | 2 036 | 2 051 | 1 119 | 1.83x |
| GetMotionRootFloatFrame | 84 | 93 | 75 | 1.23x |
| manager_sub_010BC4F0 | 1 383 | 1 373 | 1 272 | 1.07x |

Vita code (nm, nb24b): keys<true> / keys<false> 20.2 KB each (the fast decode inline), curve_core's exact body 17.2 KB cold
(one copy in each unity object), optionNodes 9.0 KB, rootFloatFrame 3.5 KB, floatFrame 2.2 KB.

Deleted from motion_exact.h: keysBody, intFrame, motionKeys, floatFrame, rootFloatFrame, optionNodes, callCurve (754 lines; it
keeps limitFrame, motionFloatFrame, rootIntFrame, rootInfo and the Op machinery they use). The registrations (dc2_chara,
decomp_curve, decomp_motionframe and its wrapFrame, s11_motion, decomp_motion) name motion_core.

Not done: the generated bodies of the five functions stay; their lifted copies live in decomp_liftd*.cpp, which rounds ZL1a /
ZL1b are converting (nb11_retire --apply would edit them).

## 2. Dead source the link already drops

Method: the release link's discarded input sections (zl1a's p4.map, "Discarded input sections") for the game/overrides objects
(decomp_liftd* left out), minus every symbol in its nm (inlined copies of live functions are discarded too), then every
remaining name counted as a word in the sources (comments stripped): a name whose only occurrence is its definition is dead.

| deleted | file | why dead |
|---|---|---|
| gridMesh (manager_sub_01137F78) + its notes | decomp_hot48b.cpp | never registered since round 48 (a `[[maybe_unused]]` pointer kept it compiling) |
| waterSurfaceD1, its d1Outer | decomp_collision.cpp | D1's copy; waterSurfaceSw runs D3's core |
| clipCollisionDBD1 | decomp_collision.cpp | D1's adapter; clipCollisionDBSw runs D3's (clipDBD1 stays: the D1 segment loop uses it) |
| updateSimpleD1 | decomp_layoutsimple.cpp | D1's copy; updateSimpleSw runs D3's |
| keys::intKeys, decodeKey | decomp_char122.cpp | round 136's GetMotionIntFrame keys and the decoder only it used (gaze122 deleted in F1) |
| vuClipFlags | sotc_native.cpp | the one-vector version; vuClipFlags4x took its place |
| 4 lines | vita_hot_order.ld | updateSimpleD1 / waterSurfaceD1 and their lambdas (naming no input section) |

The remaining names of the list are inlined copies of live functions (called from their Sw / adapter), diagnostics
(stage_manager's fx1Native, for NB_FX1_WATCH builds) or already gone. The two counters c_d1ClipDB / c_d1Water stay (static
registrations; a later round can drop them with their report lines).

nb24a (the whole round's code) and nb24b (the committed tree, b3d525f2) have byte-equal .text; .data equal; .rodata differs in
the version string only ("dev 8dd1028d" / "dev b3d525f2").

## 3. Builds and gates

| build | what | errors / overlap | sp-based NEON | room | .text | elf / vpk |
|---|---|---|---|---|---:|---|
| nb24a | the round's code (synced from the worktree), no art_local | 0 / 0 | 0 of 2 326 | 0001e000 | 21 128 392 | 37 553 068 / 13 481 992 |
| **nb24b** | **= b3d525f2, art_local** | **0 / 0** | **0 of 2 326** | **0001e000** | **21 128 392 (byte-equal to nb24a's)** | **37 553 068 / 14 432 858** |

.text +72 948 bytes on nb23c's (the decoder's fast path inline in both keys loops). PS2X_VITA_RELA OFF. Art: nb24b 13 of 13 files
byte-equal to install-gp1's VPK (nb24a: 4 LiveArea pictures differ: the kit's synced tree had no art_local; copied from zl1a's
worktree for nb24b). nb_check 0 faults (1 311 forwards); co1_reach 0 wrong; nb11_retire --check 251 functions, 0 paths.

## 4. Validation (Vita3K) and the A/B

valnb24.sh nb24a (240 MHz, muted, one Vita3K at a time, each run in a shared heavy slot); I looked at every sheet (kit sheets/):

| check | run | frames | result |
|---|---|---:|---|
| boss route (mkbossn), 2 400 s | boss_nb24a_1 | 73 609 | the fight, the kill (frame 8 393), the light, the cinematic with Mono, Wander in the shrine, climbing out, standing at the top to the end |
| title, 150 s | t_nb24a | 3 912 | the hawk, the cliffs, the rider, the forest (host load 25-81 during it: few frames, picture right) |
| 12 area changes, 800 s | a_nb24a_areas | 24 018 | 24 teleport lines; the plains, the wall, Agro and Wander with shadows |
| 3 Load Game boots, 260 s | bl3_nb24a_1_1 / 2_2 / 3_1 | | OK (126 / 130 / 167 frames in the last 15 s); boot 2's first try SHORT at host load 106, the retry OK; the shrine, Wander, Mono, Agro |

Every run: 0 Unhandled / x1dead / floor words / Vita3K crash words; heap_gate OK on all (arena peaks 79.7-92.9 MB, 0 alloc
fails); fcheck 0 gaps.

A/B: abrun.sh's boss route (ends 2 400 frames after the kill), ONE Vita3K at a time, pairs alternated across the trees, each run
started at a 1-minute load below 10 (ab24.sh); abfps.py over frames 1 000-3 000 (the approach) and 3 000-8 000 (the fight).
"load" = the run's 1-minute load: max over its first 6 minutes / mean over the run.

| run | build | load | end | 1 000-3 000 mean / median / p90 | 3 000-8 000 mean / median / p90 |
|---|---|---|---|---|---|
| 1 | nb24b | 24.7 / 11.4 | kill 9 265 | **31.85 / 31.60 / 33.9** | 43.55 / 38.10 / 54.3 |
| 2 | nb23c | 8.4 / 5.1 | kill 8 684 | 32.46 / 32.10 / 34.3 | 41.75 / 39.20 / 53.6 |
| 3 | nb21w | 8.5 / 8.8 | route lost the boss | 30.77 / 30.50 / 32.7 | 45.59 / 43.60 / 58.7 |
| 4 | nb24b | 16.2 / 15.6 | kill 8 763 | 49.50 / 35.10 / 53.4 (load) | 44.95 / 41.30 / 54.2 |
| 5 | nb23c | 10.0 / 7.0 | kill 8 390 | 32.36 / 32.00 / 34.2 | 40.60 / 38.70 / 52.5 |
| 6 | nb24b | 15.2 / 10.9 | kill 8 226 | **31.94 / 31.60 / 34.0** | 49.06 / 40.00 / 63.4 |
| 7 | nb24b | 11.8 / 14.9 | Game Over 14 220 | 35.26 / 32.50 / 38.6 | 43.83 / 40.70 / 57.0 |
| 8 | nb21w | 11.0 / 9.5 | kill 8 122 | 30.74 / 30.40 / 32.6 | 38.24 / 35.50 / 50.1 |
| 9 | nb24b | 31.6 / 76.0 | route lost the boss | **32.03 / 31.60 / 33.9** | 41.76 / 38.10 / 54.4 |

(The pair after run 9 was skipped: load 113.) Reading (Vita3K estimates; every nb24b run under more load than its baseline):
- approach: nb24b 31.85-32.03 / 31.60 (runs 1, 6, 9) vs nb23c 32.36-32.46 / 32.0-32.1: **~0.5 ms under nb23c**; nb21w
  30.7-30.8 / 30.4-30.5 stays ~1 ms under both;
- fight: nb24b medians 38.1 (runs 1, 9) vs nb23c 38.7-39.2 and nb21w 35.5-43.6; the means swing 41.8-49.1 with the load. Not
  settled; a quiet pair is needed.

## 5. grand_total

410 146 (nb23, 8dd1028d) -> **409 372** (tools/grand_total.py on the committed tree):

| file | before | after |
|---|---:|---:|
| motion_core.h (new) | - | 205 |
| motion_exact.h | 461 | 193 |
| decomp_hot48b.cpp | 1 196 | 781 (gridMesh) |
| decomp_layoutsimple.cpp | 473 | 360 (updateSimpleD1) |
| decomp_collision.cpp | 2 753 | 2 645 (waterSurfaceD1, clipCollisionDBD1) |
| decomp_char122.cpp | 454 | 387 (intKeys, decodeKey) |
| vita_hot_order.ld | 3 146 | 3 138 |

Generated column unchanged (113 348).

## 6. What is left

- The five functions' generated bodies and their lifted copies (decomp_liftd*): retire them once ZL1a / ZL1b are in
  (docs/nbXX_removed.txt, nb11_retire --apply / --dead).
- motion_exact.h's four remaining bodies (limitFrame, motionFloatFrame, rootIntFrame, rootInfo) the same way as motion_core.
- curve_core's exact body is in two unity objects (17 KB each, cold): one out-of-line instance would halve it.
- More dead source: the discarded list's inlined copies are live, but several D1 adapters (the *D1 functions that only a Sw
  switch's off side reaches) are reachable only with d1native off; a round could decide whether that switch still has a use.

## 7. Kit

build/agent-scratch/nb24-kit (in the main repository): nb24b.vpk 55a9a0eeac1185d7ed66bb49656da684, nb24b.elf
29d541567ac4193d358ec1d4c08d1110, nb24b.eboot f2b117b6cb4b309c5014d92b57538409; sheets/ (boss, title, areas, the three boots);
the checks' outputs (motioncheck-20000 / -mutants / -bench, motioncheck-first-run/, nb17check-20000 / -mutants, nbcheck,
co1reach, nb11retire, gates, art, heap_gate, fcheck, val.log, bl3 log). The Vita3K trees ../vita3k-celosia-nb24 / -nb24b are
deleted at the end of the round.
