# Round NB43: seven more override files as host C++ (the motion accessors, modelClipPoint, the display leaves, the character's turn record, CalcNodeInterp, UpdateLayoutClassSimpleGeometry, UpdateLayoutClassGeometry / GetLayoutClass); seven re-spellings reverted

Branch nb43 from nb42 (d13a2e4a, grand total 263 464). Kit: build/agent-scratch/nb43-kit (buildA.sh, nb37 oldlibs, art_local md5
68c1f964). Scripts in git: tools/nb43kit (ldmap43.py new). Checker harness: tools/nb42_kit.py.

Four forks did the lanes: A (A1-A7), B (B1-B3), C (C1-C2), D (D1-D2). The round coordinator handed back early; the close (honesty
check, hot order, builds, gates, docs) was done after the forks finished. Proof standard: the light one (1 x 20 000-24 000 cases,
5 random mutants, a bench only on hot paths, no Vita3K boot in lane rounds).

## 1. What changed

| commit | old file (markers) | new host C++ (markers) |
|---|---|---|
| c92c125b | - | the kit (tools/nb43kit) |
| 63d3e2e0 A1 | dc1_motion 430 | motion_nodes 31 |
| a1ca5fd5 B1 | decomp_modelclip 283 | model_clip 12 |
| 4f90489f B3 | decomp_leaves 196 | display_leaves 14 |
| 23e8d09a C1 | decomp_ctrlturn 268 | ctrl_turn 30 |
| 6b7003de D1 | decomp_layoutsimple 354 | layout_simple 51 + layout_math.h 22 |
| 8d496689 D2 | decomp_layout 326 | layout_geometry 105 |
| c294486d C2 | nodeinterp_core.h 198 + nodeinterp_exact.h 136 + decomp_nodeinterp 7 | node_interp 23 |
| fc42979c | tools/nb15_nodecheck.py, nb22_nodecheck.py (read the deleted node headers, could no longer run) | - |
| d097a0d6 | layout_math.h's Mat4 assert (alignof 16) failed on the Vita (V is 8-aligned there) | asserts alignof(V); no code change |
| 9e10d595 | - | close tools: ldmap43.py, gacount.py, objcmp.sh, postcall.py |
| c199a5b9 | vita_hot_order.ld | 1 732 -> 1 708 lines (ldmap43.py: 37 stale, 13 renamed, 24 dropped; second pass 0 stale) |

### Reverted (not progress)

- **96df771c reverts A2-A7** (curve_core.h, motion_core.h, decomp_curve, nodeinterp_core / exact, decomp_nodeinterp,
  decomp_ctrlturn, decomp_hot46g, decomp_char104, dc2_chara, t2b_cloth.inc, y2_dynamics.inc; neon4.h, the respell / samecode
  tools). They only re-spelt macros (rdram -> block, READn -> BLOCK_LOAD, GPR_* -> Ps2Gpr*): their own proofs showed the **same
  machine code** as nb42, so every guest access stayed and the marker drop was fake.
- **701ee761 reverts B2** (bloom_display.cpp = decomp_hot48a.cpp re-spelt by hostify.py: guest RAM by address 34 -> 40, guest
  calls 49 -> 50).
- C1 and C2 later did ctrl_turn and CalcNodeInterp again as real rewrites (below).

Behaviour notes (from the commits):
- A1: round D1 / D2's NEON base math is the entries' only path (SOTC_D1NATIVE no longer switches them); SOTC_DC1MOT_LOG gone.
- B3: floorf has one body with the D3 semantics; cameraParamCopy's overlap / out-of-RAM case goes to struct_copy::paramCopy.
- D2: round 49's ARMv7 unclamped chainF path is gone (host proofs cannot reach it: PS2X_VU_NEON_A32=0 on arm64). The Vita
  fall-back (the general body) now runs the clamped reference arithmetic; the release path is unchanged. The fall-back is slower
  on the host: root-only case 50 -> 65 ns.

## 2. Honesty check (mandatory this round)

Each kept file: guest accesses in the old (nb42) and the new body, counted statically by
tools/nb43kit/gacount.py (comments stripped): **RAM** = loads / stores by guest address (rdram[...] / rdram +,
READn / WRITEn, BLOCK_*, ps2_guest_mem::, the host_kit Block's word / half / byte / flt / q / p<T>, hr::rd / wr, and the files'
own load / store helpers); **reg** = guest registers (GPR_* / SET_GPR_*, Ps2Gpr*, ctx-> / c->, host_kit Thread get / set / f /
vf, hr:: register helpers); **call** = guest calls (callGuest / callNative / .call / call()). Helper-wrapper sites count too,
so the numbers are an upper bound for both sides. Object code: each file compiled alone with host clang -O2 on the tree's
headers (__text bytes, tools/nb43kit/objcmp.sh).

| file | old -> new: RAM | reg | call | total | __text old -> new | proof checker |
|---|---|---|---|---|---|---|
| A1 dc1_motion -> motion_nodes | 37 -> 27 | 49 -> 38 | 5 -> 2 | 91 -> 67 | 15 256 -> 9 944 | nb43_nodes_check |
| B1 decomp_modelclip -> model_clip | 18 -> 5 | 88 -> 36 | 0 -> 0 | 106 -> 41 | 11 280 -> 7 256 | nb43_modelclip_check |
| B3 decomp_leaves -> display_leaves | 25 -> 5 | 49 -> 30 | 0 -> 0 | 74 -> 35 | 15 908 -> 13 244 | nb43_leaves_check |
| C1 decomp_ctrlturn -> ctrl_turn | 89 -> 80 | 53 -> 43 | 16 -> 16 | 158 -> 139 | 15 812 -> 11 164 | nb43_ctrlturn_check |
| C2 nodeinterp_core.h + exact.h + decomp_nodeinterp -> node_interp | 161 -> 70 | 54 -> 8 | 3 -> 0 | 218 -> 78 | 119 660 -> 10 792 | nb43_nodeinterp_check |
| D1 decomp_layoutsimple -> layout_simple + layout_math.h | 47 -> 70 | 78 -> 35 | 5 -> 1 | 130 -> 106 | 12 668 -> 15 248 | nb43_layoutsimple_check |
| D2 decomp_layout -> layout_geometry | 35 -> 32 | 44 -> 24 | 5 -> 5 | 84 -> 61 | 18 208 -> 11 052 | nb43_layout_check |

All seven: object code different from nb42's and the total guest accesses lower, so all are kept. Caveats, honestly:
- **C1 / C2's commit messages say "guest accesses 72 -> 0" / "105 -> 0"**: that count (the forks' gacc.py) only looked for
  ctx-> / GPR_ / rdram / READn spellings and missed the host_kit Block / Thread methods. With those counted, ctrl_turn still
  reads the class by guest address (80 sites) and makes its 16 guest calls; node_interp still reads 70 RAM sites. The real drop is
  the registers (C1 53 -> 43, C2 54 -> 8) and C2's two old copies; not "0".
- **D1's RAM sites went up (47 -> 70)**: layout_simple reads the bones as Mat4 through four q() loads where the old body used
  register-file copies; its drop is in the guest registers (78 -> 35) and calls (5 -> 1). D's own count (106 -> 36, 117 -> 33)
  is the narrower gacc.py one.
- A1 / B1 / B3's old bodies kept a full exact copy beside the fast one; the drop is mostly that copy going.

### The loosened compares of C1 / C2

Fork C added opt-in macros to tools/nb42_kit.py (defaults unchanged): NB_SCRATCH_VU (VU0 vf / ACC / fcr31 not compared),
NB_SCRATCH_HILO, NB_DEAD_STACK (the stack below the entry sp copied over before the compare), NB_LOW64_GPR (a register compared in
its low 64 bits). Only two checkers use them:
- nb43_ctrlturn_check: NB_SCRATCH_VU, and f0 / f1 skipped.
- nb43_nodeinterp_check: all four; at, v1, a0-a3, t0-t9, f0-f4 skipped; v0 / s0-s7 / fp / ra in their low 64 bits.

Every other checker (A1, B1, B3, D1, D2) compares everything (kSkipGpr = kSkipFpr = 0, no macro).

Are the skipped states read by the game after these calls? Each function has one static caller (the jal at 0x10cb908 in
manager_sub_010CABA0 for 010C71D8; the jal at 0x10bfd94 in ExecCharaGeometry for CalcNodeInterp; the other runner files only
name the address as their end / fall-through). tools/nb43kit/postcall.py walks every path from the return address
(both branch sides, likely-branch slots) to the next jal / jr and lists reads of a watched state before a write:
- 0x10cb910 (after 010C71D8), watching VU0 (any COP2 op), f0, f1: **0 reads**.
- 0x10bfd9c (after CalcNodeInterp), watching VU0, hi / lo, at, v1, a0-a3, t0-t9, f0-f4, and any 128-bit / MMI op on an
  s-register (the upper halves): **0 reads**.
(The walker does find the known reads: s4 / s6 / f20 after 0x10cb910, s3 / f21 after 0x10bfd9c.) The host callers
(chara_ctrl.cpp 1138, decomp_charageo.cpp 886, x1_charageo.cpp 708) read only v0's low word and set a0-a2 / f12 / f13 before the
next call. So the loosened compares hide no state the game reads; C1 and C2 stay.

## 3. Proofs

Old bodies from git (nb42). Outputs in nb43-kit/chk-*. Bench: host ns, old -> new. The close re-ran every kept checker's base
run at the committed tree (nb43-kit/chk-close-*), because the forks' runs were on dirty trees.

| checker | fork run: cases, differ | close re-run at fc42979c | mutants | coverage | bench |
|---|---|---|---|---|---|
| nb43_nodes_check (A1) | 11 x 24 000, 0 | 264 000, 0 | 5/5 | all but the switch-off side | - |
| nb43_modelclip_check (B1) | 24 000, 0 (slow-path addresses 1 in 6) | 24 000, 0 | 2 5 11 13 caught; 4 survived (equivalent: the squares), replaced, caught | every branch | 63.8 / 62.5 -> 64.2 / 63.3 (tie) |
| nb43_leaves_check (B3) | 3 x 24 000, 0 | 72 000, 0 | 4 6 8 10 caught; 5 survived, the floorf world got denormal / normal boundary patterns, then caught | all but the s9rt copies-off side and the plain delegators | sprite 71.2 -> 39.8, floorf 27.8 -> 25.7, paramCopy 45.9 -> 45.8 |
| nb43_ctrlturn_check (C1) | 24 000, 0 | 24 000, 0 | 2 3 4 5 caught; **mutant 1 did not run in the fork's run** (its text was not in the file yet); re-run at the close: caught (82 of 82) | every branch | 1388 / 1414 -> 1002 / 982 |
| nb43_nodeinterp_check (C2) | 24 000, 0 | 24 000, 0 | 5/5 | every branch | 1653 / 1662 -> 313 / 298 |
| nb43_layoutsimple_check (D1) | 20 000, 0 | 24 000, 0 | 1 5 6 8 caught; 11 equivalent (vf0 is constant), replaced by 12, caught | all but the switches-off / negative-count / frame-range sides | release path 659 / 673 -> 638 / 634; general path root-only 50 -> 65 (slower) |
| nb43_layout_check (D2) | 20 000 a function, 0 | 2 x 24 000, 0 | 1 5 8 10 12 caught | all but callsOk false, the core's count rejects, three overlap sides | update 29.2 / 30.8 -> 27.8 / 32.1 (tie), getLayoutClass 24.8 / 24.7 -> 24.2 / 24.3 |

C1 and C2 compare with the loosened macros (section 2). The fork runs were on dirty trees (chk-*.head); the close re-runs
(nb43-kit/chk-close-*, PARTS=s, seed 34) are on the committed files (the dirt: the round doc and the close tools only).

## 4. Build, gates, tree checks

buildA.sh, -j6, the PGO profile, oldlibs patchup (vitasdk unchanged):
- nb43a: first try at fc42979c failed (2 errors: the Mat4 alignment assert above, in layout_simple / layout_geometry; the host
  proofs never compile for the Vita); after d097a0d6: 0 errors, its nm gave the hot-order rename.
- **nb43b**: synced at ee800901, 0 dirty. The round's build.

Gates (nb43b): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 845)**, room 0x1e000, **PS2X_VITA_RELA OFF**;
art **13 of 13 byte-equal** to install-gp1.

md5 (nb43-kit/md5s.txt):
- nb43b.vpk 435aa5f510f57688f778e037251cf450
- nb43b.elf b307a016cd2d476d6051c0f2ed891bd2
- nb43b.eboot aaf35fdb313c6cf73e64b1aabc305903

Tree checks (checks-b.out, ee800901, clean): nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check
0 of 238 reached. **No Vita3K boot** (lane-round rule). The kit's vita/ and src/ build dirs deleted after the md5s.

## 5. grand_total

**263 464 (nb42) -> 261 547: -1 917.** tools/grand_total.py --rev HEAD --runner build/runner at ee800901 (ram 62 160, ctx
158 361, acc 26 383, mac 10 752, call 3 891). The marker drop is real code going (the seven files above, all with lower guest
accesses and new object code); the reverted re-spellings (A2-A7, B2) are not in it.

## 6. Left

- Skipped by fork C (each needs its own fork): curve_core.h, motion_core.h, decomp_char104, dc2_chara; decomp_hot46g (collision
  core). decomp_hot48a (bloomDisplay) needs a real rewrite, not hostify.py.
- C1 / C2's commit messages overstate the access drop (see 2.); the numbers above are the ones to use.
- D1 raised RAM-by-address sites; a later round can read the bones as structs once.
- docs/decomp_status.json / decomp_tree.json / switches.json to regenerate.
