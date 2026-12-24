# Round NB44: curveEval, the motion loops, UpdateLayoutClassSimpleGeometry's bones and the cloth step as host C++ on the game's data

Branch nb44 from nb43 (a527f743, grand total 261 547). Kit: build/agent-scratch/nb44-kit (buildA.sh, nb37 oldlibs, art_local md5
68c1f964 from perf3-kit). Scripts in git: tools/nb44kit (ldmap44.py new; objcmp.sh fixed for macOS `size -m`; postcall.py
`--nb44`; proof.sh `PROOF_CAP_MB`). Checker harness: tools/nb42_kit.py (new opt-in macros below).

Two forks, one target each (A: curve_core; B: motion_core, then layout_simple, then the cloth), in their own worktrees; the
coordinator merged and closed. Proof standard: the light one (1 x 20 000 cases a function, coverage, 5 sampled mutants, a bench
on the hot paths, no Vita3K boot).

## 1. What changed

| commit | file | what |
|---|---|---|
| 9273829f B | motion_core.h | the handle table / element / motion / chara::MotionHeader / the option-node fields as structs through host pointers (one range test), the table type read once, floatFrame no longer sets a0-a2 before its direct keys calls, rootFloatFrame folds w = 1 into one qword store |
| c9773e57 A | curve_core.h, decomp_curve.cpp, motion_core.h's curveKey | curveEval as host C++ on a packed Channel struct and the out qword (typed host pointers, MIPS order kept so out / channel overlaps stay exact); LocalFile / CtxFile / Eval / exactOn gone (exactOn's ~0.5 KB zero-init a key, ~20 % of all memset); the slot writes only out, v0, sp, pc; motion_core's curveKey calls curve_core::decode. tools/nb23_curvecheck / nb26_d3curvecheck / nb28_slotcheck deleted (they read the gone register-file body) |
| 1f4c2fed B3 | layout_simple.cpp | the bone loops and the frame's matrices as whole Mat4 host-array reads / writes (one span test an array; lq / sq's align-down kept; past-32 MB / negative-count wrap row by row, cold) |
| 1a237ca6 B4 | dc2_chara.cpp -> dc2_chara.cpp + dc2_cloth.h | the cloth step / velocity on structs (the cloth head, grid, 24-byte rows, 36-byte pin sets, the owner's bone / wind words) read in place after one range test |
| e00c4a87, b5eeb45a, 64d7652f | merges | nb44_curve_check gets chara_types.h, nb44_motion_check's old body runs on the old curve_core |
| bd1e84c8 close | decomp_curve.cpp | formats 2 / 13's iosGetSinCosf call without the MIPS frame: no frame saves, a1 / s0 / s1 not set (the leaf callee reads none; see 2.). Its message says gacount 56 -> 51: measured against an intermediate edit; fork A's file had 62 |
| 0d7e1238 | vita_hot_order.ld | ldmap44.py on nb44b's nm: 2 stale (dc2::d1b::velocityD1Core / clothFlipD1Core now inline), dropped; 1 708 -> 1 706; second pass 0 stale |

Reverted (inside the forks, never committed): B4's up-front struct copies (step +4 %, flip +30 %, exact only without overlap),
the flip on structs (+4 %), one pointer loop over the velocity rows (+14 %); B3's first layout_simple (+11 %: the Mats object
escaped to its cold members; rewritten by value). Nothing committed was a rename only.

## 2. Honesty check

tools/nb44kit/gacount.py (comments stripped; Block / Thread methods counted) old (a527f743) -> new; __text from objcmp.sh
(host clang -O2, each file alone on the tree's headers); markers = tools/grand_total.py's count of the file.

| file | markers | gacount RAM / reg / call / total | __text old -> new |
|---|---|---|---|
| curve_core.h + decomp_curve.cpp | 150 -> 175 | 105/51/2/158 -> 54/29/1/84 | decomp_curve TU 66 968 -> 28 888 |
| motion_core.h | 277 -> 264 | 83/9/28/120 -> 55/9/28/92 | nine-entry TU 84 392 -> 67 072 |
| layout_simple.cpp | 51 -> 48 | 70/35/1/106 -> 51/35/1/87 | 15 248 -> 17 844 (the cold row-by-row paths) |
| dc2_chara.cpp + dc2_cloth.h | 583 -> 569 | 58/123/4/185 -> 40/123/4/167 | 50 000 -> 49 468 |

Every file's object code differs and its guest accesses fell. Caveats, honestly:
- **curve's markers went up (150 -> 175)** while its guest accesses fell by half: decomp_curve.cpp's evalCall (formats 2 / 13,
  the unknown table word) is spelt with GPR_* / ctx where the old body hid the same work in the register-file structs. The close
  cut evalCall's frame (107 -> 93 markers, gacount 62 -> 51); the rest is the guest call itself.
- **layout_simple**: gacount does not see the 13 mat() / setMat() host-array sites (each behind one tested pointer); counted
  strictly the total is ~100, still below 106.
- **dc2_chara**: the 123 register accesses only moved into dc2_cloth.h with the entry bodies; the real drop is RAM by address
  (58 -> 40). Most of the remaining markers are d1:: (the PS2-clamped VU ops) and the ctx boundary.
- **motion_core**: the 28 guest calls stay.

### Loosened compares and their callers

- nb44_curve_check: NB_SCRATCH_VU, NB_DEAD_STACK, v0 in its low 64 bits; at, v1, a0-a3, f0-f6, f12 skipped. postcall.py `--nb44`
  over all 76 guest return points (every jal to 0x10ac6c8 and those of its tail-callers 0x10b64c0 / 0x10b75e0): 69 with 0 reads, 7
  flag `qmtc2 v0, vf6` / `vsubw.x vf5`, which feed only lane x and the register is reloaded whole before another lane is read.
  Host callers (key_sample, obj_anim, gaze) read only memory after the call or set the registers again.
- The close's evalCall adds two kit macros (tools/nb42_kit.py, default off; a checker sets them in its new PRE text, which comes
  before the kit's HEAD): NB_CALL_SKIP_GPR (a1, s0, s1 left out of the call records) and NB_CALL_DEAD_FRAME 0x40 (the frame below
  the entry sp left out of the records' memory hashes). The callee at both jal sites is iosGetSinCosf (0x1bddb0, a leaf:
  iosGetSinCosf_0x1bddb0.cpp names f12 / a0 / at / v0 / a3 / t0 / f0-f5 / VU0, no $sp, no $s*, no $a1), and at the return
  a1 is in the skip set postcall cleared; s0 / s1 / ra / sp are put back from the entry's.
- nb44_motion_check: a0-a2 at the return skipped. postcall at the 13 jal sites of floatFrame, its three wrappers and optionNodes:
  11 with 0 reads, 2 false hits checked by hand (0x10bfc94 sltu writes a2; 0x10b2c08 bne reads a0 / a1 written before it).
- nb44_layoutsimple_check, nb44_cloth_check: everything compared (no skip masks, no macros).

## 3. Proofs

Old bodies from git (a527f743; the cloth's at 1f4c2fed, the same file). Outputs in nb44-kit/chk-*.

| checker | cases, differ | coverage | mutants | bench (host ns, old -> new) |
|---|---|---|---|---|
| nb44_curve_check (curveEval, motionKeys) | fork 2 x 20 000, 0; close re-run on the merged tree (chk-close-curve, chk-close-curve2) 2 x 20 000, 0 | not reached: the unknown-table-word jump (the harness's jumpGuest aborts), the P = false instances' P sides; the exact packed path's !c side ran twice | fork 1 2 4' 6 7, close 3 6 8 9 10: all caught (4 was equivalent, replaced) | curveEval 84.3 -> 29.8 (close: 61.0 -> 23.1), motionKeys 292 -> 161 (close: 219 -> 108) |
| nb44_motion_check (9 entries) | 9 x 20 000, 0; close re-run on the merged tree 9 x 20 000, 0 | all lines; 5 sides never taken (curveKey's Unknown, two impossible, the header changing mid-loop: nb27_viewcheck covers it) | 2 7 9 12 14 caught | rootFloatFrame 134 -> 113, intFrame 338k -> 308k; motionKeys 695 -> 715 / 725 -> 681 (the two float modes); the rest tie |
| nb44_layoutsimple_check | 20 000, 0; close re-run 20 000, 0 | as the old body (9 sides / 3 lines never), the new wrap paths run | 3 7 8 10 12 caught | 470 / 495 -> 467 / 500, 629 / 654 -> 640 / 636 (tie) |
| nb44_cloth_check (step, velocity, flip) | 3 x 20 000, 0 | as the old body | 4 5 6 8 10 caught (1 / 2 time out, 3 crashes: not counted) | step 346.8 -> 344.2, velocity 67.4 -> 67.5, flip 27.5 -> 27.5 (tie) |

Also: nb24_motioncheck / nb25_motioncheck / nb27_viewcheck (the natives against the generated functions, 32 MB / overlap hazards)
0 differ on both forks' trees (they compute MAIN from the worktree path: run from the main checkout's layout).

## 4. Build, gates, tree checks

buildA.sh, -j6, the PGO profile, oldlibs patchup (vitasdk unchanged): nb44a (e00c4a87) and nb44b (bd1e84c8) 0 errors, nb44b's nm
gave the hot-order pass; **nb44c** (0d7e1238) is the round's build.

Gates (nb44c, synced at 0d7e1238, 0 dirty): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 876)**, room
0x1e000, **PS2X_VITA_RELA OFF**; art **13 of 13 byte-equal** to install-gp1.

md5 (nb44-kit/md5s.txt):
- nb44c.vpk 155e8fc92469fe8a658dab32a6472472
- nb44c.elf 197bf9621134ee5d98943566d35ef670
- nb44c.eboot 683de7a8f6deea25fd5bd828676002a6

Tree checks (checks-c.out, 0d7e1238): nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check 0 of
238 reached. **No Vita3K boot** (lane-round rule). The kit's vita/ and src/ build dirs deleted after the md5s.

## 5. grand_total

**261 547 (nb43) -> 261 542: -5.** tools/grand_total.py --rev HEAD --runner build/runner. Small: the curve rewrite halved its guest
accesses but its slot's guest-call path is spelt in counted macros (section 2); the motion / layout / cloth rewrites gave -13 / -3 /
-14, the close's evalCall -14.

## 6. Left

- decomp_curve.cpp's evalCall (formats 2 / 13): iosGetSinCosf could run as a host call (char122::quat::sinCosCore, what the
  native callee runs) with the guest call only for a non-finite angle; needs a hosted-callee world in the checker.
- motion_core's 28 guest calls (GetObjectAnimationFloatFrame / GetTRS ...) not yet direct host calls.
- dc2_chara / dc2_cloth: the d1:: clamped VU ops and the ctx boundary; t2b_cloth.inc, y2_dynamics.inc, the tension and
  findRecord untouched; decomp_char104 skipped (mostly worker / census plumbing).
- layout_simple's class fields still read by address (a class struct: ~20 sites).
- nb24 / nb25 / nb27 checkers derive MAIN from the worktree path (fail from a worktree outside the repo).
