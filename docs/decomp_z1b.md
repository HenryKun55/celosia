# Round Z1b (2026-12-01): the checks, the N4 copies and the typed headers' declarations deleted (zero PS2, tier T0)

Plan: docs/zero_ps2_plan.md (T0: copies and duplication). The only metric is `python3 tools/grand_total.py` (game/overrides +
the generated bodies the Vita build compiles; tools/t2_markers.py COLS, comments stripped). This round deletes code and
adds no native code. Written on main 2c0c8e0 (Z1). Groups 1-3 of the order; group 4 (other code dead by default) is a
later round, at the coordinator's request.

## 1. Totals per step (grand_total.py --rev)

| step | commit | grand total | delta | kind |
|---|---|---:|---:|---|
| base (main, Z1) | 2c0c8e0 | 2 954 072 | | |
| p1 group 2: N4b's copies and check macros in the batches | c82d763 | 2 813 117 | **-140 955** | real deletion (copies ~49 000, check-build macros ~92 000) |
| p2 group 3: typed_a*.h's repeated declarations | 3459063 | 2 808 401 | -4 716 | **bookkeeping (declarations), not native progress** |
| p3 group 1 part 1: checks (agents A, B, C, E) | 2db9b71 | 2 806 582 | -1 819 | real deletion (check code) |
| p4 group 1 part 2: checks (agent D) | 8d366fe | 2 805 818 | -764 | real deletion (check code) |
| **round** | | | **-148 254** | -143 538 deletion, -4 716 bookkeeping |

Native functions added: 0. Arena column: 0. Group 1 also deleted runtime code that the grand total does not count
(PS2Recomp: EeScheduler.cpp, ps2_memory.cpp, ps2_runtime.*, native_renderer*.cpp, LibC.cpp, ps2_vita_runtime.cpp).
Lines: p3 +919 / -10 654, p4 about +700 / -4 000.

## 2. Group 2: N4b's native-entry copies and its check-build macros (p1, tools/z1b_n4.py)

N4b (docs/native_n4b.md) copied loop-free leaves into their callers' batches as `static inline F_n4(...)` native entries
and rewrote the NOCHK call sites. A1 (tools/typed_lift.py) then wrapped 1 250 of those sites:

    /*a1*/ if (PS2_EXPECT(A1_ON, 1) && PS2_N4_FAST(S, K)) { typed call } else /*a1e*/ if (PS2_N4_FAST(S, K)) { K_n4(...) ... } else { the call } // n4

**Which copy runs by default.** The middle branch is reached only when the first test failed and `PS2_N4_FAST(S, K)`
holds. The tool checks per site that both tests have the same arguments. PS2_N4_FAST reads the slot, the host stack
pointer and the NOCHK floor, and none of them changes between the two tests. So the middle branch runs only with
`A1_ON` false, and `g_a1Typed` is on by default (switch a1typed; SOTC_A1TYPED=0 is the kill switch). The typed call
runs; the native entry does not.

**What the pass does:**
1. At the 1 250 A1 sites the middle branch goes: `else /*a1e*/ { the call }`. With A1 off the site makes the whole call
   through the table (the slot's holder): a whole-call fallback, no per-read PS2 path.
2. `PS2_N4_ARG(...)`, `PS2_N4_KEEP(...)` and `PS2_N4_COUNT()` go from 1 656 lines. They are `((void)0)` unless
   `PS2X_N4_CHECK=1`, a compile-time check build that no build sets. They hold most of the markers: about 92 000 measured
   inside the macros' text.
3. The 917 native entries no site calls any more go. 163 stay: the 406 sites without an A1 typed form call them by
   default (n4native on). There both copies run, the entry at the site and the lifted function in the slot for every
   other caller.

**Regeneration.** tools/lift_d1.py runs `z1b_n4.py --undo` before every other undo (it restores the text from
tools/z1b_n4_archive.json.xz, generator input that is not compiled) and runs `z1b_n4.py` after tools/z1_fallback.py.
Checked: applying twice gives the same files, and `--undo` restores the 52 batches byte for byte. If a round regenerates
the batches without lift_d1.py, it must run this pass again. The 52 batches and the 9 typed-adapter TUs that include
them pass the Vita syntax check.

## 3. Group 3: the typed headers' repeated declarations (p2, bookkeeping)

tools/typed_lift2.py writes typed_a2..a14.h, each with a `namespace lift_d1` block that declares the lifted functions its
adapters test (1 446 lines, 3 markers a line). tools/lift_decls.py (Z1, run last by tools/lift_d1.py) now also runs
`typed_headers()`:
- It replaces the declaration lines that lift_decls.h already has with that header's include.
- It drops the 126 one-line declarations (`namespace a6ad { void X(...); }` and the like) that an earlier header of the
  include chain already has. typed_a<N>.h includes typed_a<N-1>.h first.

The pass is idempotent and runs on every run, so a regenerated header comes out the same. No body changes. The ~5 000
markers in Z1's risk 4 measured 4 716.

## 4. Group 1: the round-level check code (p3, p4)

**Method.** Five agents worked on disjoint file sets. In each file every check read was folded to its no-env value:
`ps2_diag::env` / `getenv` give nullptr and `envInt(..., 0)` gives 0, and the default was confirmed at each read. The
conditions were then simplified exactly, and the dead branches and everything only they used were deleted: reference /
replay / shadow runs, snapshots, comparisons, the counters and log fields that only reported a check, and the helpers.
Cross-file leftovers were removed afterwards: `fastCheckOn` / `FastCheck`, `s9rt` / `z4sync` `g_check`, the renderer's
`g_s9Check` / `g_z4Check`, `pose82::checkOn` / `layoutCheck`, `step123Checked`, ground85's `checked` / `wrong`, and
`g_ps2xS17Check`.

**Proof of deadness.** Every deleted path ran only when a check variable was set in env.txt, or in a compile-time check
build no build defines (`PS2X_P4_CHECK`, `SOTC_READ_TRACK`). A release build (`SOTC_RELEASE`) already compiled most of
them out, because ps2_diag::env is a constexpr nullptr there.

**Deleted (171 names, docs/switches.json marks them `deleted (round Z1b)`):**
- Every `SOTC_*_CHECK` / `*_RAMCHECK` / `*_CHECK_<knob>` except T4 / T4b's, for example `CHAR122_CHECK`,
  `COLLISION_FASTCHECK`, `FASTNATIVE_CHECK`, W1 / W2 / W3, X2 / X3, Y1 / Y3, Z1 / Z3 / Z4 and their knobs, the B1-B10
  checks, `DT1_CHECK*`, `S1PTCL` .. `S21LIGHT`, `P1CHARA` .. `P4MOVE`, `DC2_CHECK` / `RAMCHECK` / `RAMAA`, `GL_SELFCHECK*`,
  `GL_PROG_CHECK`, `EXIDX_CHECK`, `FMT102_CHECK`.
- The difftest framework: `SOTC_DIFFTEST` and 27 knobs (`FIRST`, `EVERY`, `SWITCH`, `TRACE`, `WATCH`, `DRAWS`, ...), the
  checker trampolines and their legs, snapshots and compares in sotc_decomp.cpp, the D6 / D7 trace check, the
  PS2X_DIFFTRACE hooks in ps2_runtime.* / ps2_memory.cpp, and ps2_difftrace.h reduced to its define.
- `COLL63_VERIFY` (a reference check named VERIFY), and `DMA_ASYNC_DELAY_US`, a knob that existed only to stress the
  DMA_ASYNC check.

**Kept, and why:**
- The T4 / T4b checks (`SOTC_T4_CHECK`, `SOTC_T4B_CHECK`, game/overrides/t4c_check.h): the walk records' only net.
- The `*_VERIFY` switches (`HOOK_ASYNC_VERIFY`, `MDS_LANE_VERIFY`, `DT1_VERIFY`, `PLAN_VERIFY`, `DELTA111_VERIFY`,
  `GL_TEX_VERIFY`), every `*_LOG` / `*_STATS` / `*_PARTS` / kill switch, and the modes (`SEG80*`, `SKELETON_FAST_AB`,
  `FIXED_STEP`, `SPR_COPY_CHUNKED`).
- `SOTC_DECOMP_UNCHECKED`: a registration macro, not a check.
- `PS2X_DIFFTRACE` (Mac 1, Vita 0) and the `!PS2X_DIFFTRACE` terms: on the Mac they keep the N4 entries / A*_GO /
  kD2TypedLeaves off, so deleting them would change the Mac's default run.
- The no-op `A<n>_CHK` / `PS2_N4_*` macros, which the generators still emit.

**Default behaviour.** The default run's paths are unchanged: same calls, same order, same results. Two exceptions,
neither a game path:
- Some default stderr lines lost their check fields: `[z4] on`, `[r105]`, `[dt1] on`, `[s10draw]`, `[s4disp]`,
  `[y1]` / `[z1]` / `[z3]` / `[y3] on`, `[s6coll] init`, and the `[s5ptcl]` / `[p2ptcl]` / `[s7wind]` init lines.
- getRandomD1's very first call goes to D1's body instead of the old native (the same bits).

vita_hot_order.ld (in the kits' runner directory) names a few deleted symbols; that affects only the code order.

**Vita syntax check** (arm-vita-eabi-g++ -fsyntax-only, the kit's flags) is clean for every edited TU and every TU that
includes an edited header. The `-Wunused` pass shows only warnings that already existed.

## 5. Build, gates, runs

Kit: build/agent-scratch/z1b/ of the round's worktree (README.txt). The base p0 (2c0c8e0) was built there. p1 (this
round's HEAD) is built and run by `after_build.sh p1 bp0.done`: sync, build, gates-p1.txt, then
`chain.sh p1.vpk _p1 nS nR nL cR`. That chain runs shrine, ride7 and lake6 with the default env and ride7 with
SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1, in the own Vita3K tree ../vita3k-celosia-z1b (muted, Load Game from a copy of the
console card). The chain was left running for the coordinator: no gate and no Vita3K result is claimed here.

## 6. Still PS2 / next

- Group 4 (a later round): opt-in features that never run by default (dc2chara, charlod78, obj96, p1chara / c1keys /
  c1rig, p2ptcl, p3par, p4move, r1char, ptcl79, B1-B10, A12-A14 typed), unreferenced functions (a `--gc-sections
  --print-gc-sections` relink), and tools/x1_dead_generated.py rerun with its BUSY list emptied (48 dead bodies are held
  in liftd6_00 / liftd7_03).
- The 163 N4 entries still called by default are a second copy of their lifted function. One copy per function needs
  the lifted holder to call the entry.
- Leftovers outside the count: the PS2X_DIFFTRACE blocks in decomp_liftd3_01 / 3_02 (dead now, generated by lift_d1.py),
  the s11rt `motionChecks` / `motionDiffer` / `motionUnwound` fields still printed by `[s11]`, and the empty
  `ps2_lean::afterOverrides`.

## Coordinator's validation (2026-12-01)

- Grand total checked with tools/grand_total.py: 2 954 072 (main 2c0c8e0) -> 2 805 818 (-148 254: -143 538 deleted, -4 716
  declarations once, bookkeeping).
- Build p1 (958938a): 0 errors, spalign 0 sp-based (of 2 852 hinted), `sotc_vita_elf_room` 0001e000, no "segment 1 overlaps".
- Vita3K (own tree, 222 MHz, muted, default env except route aids): shrine, ride7, lake6, and ride7 with
  SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1. 0 Unhandled in all four. Check ride: [t4b] chk class / rec / geo / flags 5 467 775
  bad 0, node 5 450 342 bad 0; [t4] chk clip 2 188 517 bad 0, key 1 806 486 bad 0; [t4c] fallback 0, lost 0; 29.8 fps
  at frame 16 878. Screenshots looked at: Wander at the altar, swimming at boss4, riding Agro on the plain.
- The three default runs (09:20-09:45) ran at 8-15 fps because round Z2's two check rides ran at the same time on the
  same machine (two Vita3K at once; Z2's own runs were as slow in that window). They show correctness only, not timing;
  the default ride did not reach the plain before its time ran out. The merged Z1b + Z2 build re-runs every route alone.
