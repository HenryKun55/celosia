# Round X1 (task force, 2026-12-01): delete what is not needed (checks, reference copies, old cores, dead bodies)

The user's order (2026-12-01): "pode fazer tudo isso, apagar e tudo que nao precisar". The task force measures progress
only in PS2 markers (`tools/t2_markers.py` COLS: ram / ctx / acc / mac / call, comments stripped; whole files with
`tools/t2_filetotals.py`). This round deletes code; it adds no native code. Written on main bfd5295, rebased onto 351dfc1 (T4 / T4b / T4c: no file in common, a clean rebase); the totals below are against 351dfc1. (The name X1 was used
before by the round of 2026-11-26, `docs/decomp_x1.md`, ExecCharaGeometry; this file is the deletion round's.)

Not touched (another round edits them): `decomp_walk.cpp`, `decomp_light.cpp`, `t3_*`, `t4_*`, `t4b_*`,
`decomp_liftd6_00.cpp`, `decomp_liftd7_03.cpp`, `decomp_hot46i.cpp`. What they still need is listed in section 6.

## 1. Inventory (what referenced each group before it was deleted)

| group | what | referenced by | switch | markers (deleted) |
|---|---|---|---|---:|
| a1 | A1-A14 typed checks: `a*_typed_check.cpp` (14), `typed_a*_ref.inc` (14, copies of the lifted texts), `typed_a*_check.inc` (14), `typed_a*_check_rt.h` (14), `typed_a*_nchk.h` (5), `tools/a*_harness.cpp` (14) + `tools/a9_cores_offline.h` | a check build only: every file compiled to nothing unless `PS2X_A<n>_CHECK=1` (a compile-time define no build sets); the `#if PS2X_A<n>_CHECK` blocks in `typed_a*_rt.h` / `.cpp`, `sotc_decomp.cpp`, `sotc_native.cpp`, `decomp_*` natives (`A<n>_NCHK`); 5 841 no-op `A<n>_CHK(...)` call sites in the adapters and lifted batches; `tools/lift_d1.py` asked the typed lifters for `--check-tu` | `PS2X_A1_CHECK` .. `PS2X_A14_CHECK` (compile time) | 569 677 (these files + the blocks) |
| a2 | Round X1's (2026-11-26) check: `x1_charageo_ref.inc`, `x1_xz_ref.inc` (copies of the old ExecCharaGeometry / xz bodies), the recorder / shadow / replay, the `Log` template parameter | `x1geo::run` / `xzRun` only with `SOTC_X1_CHECK=1` | `SOTC_X1_CHECK`, `SOTC_X1_CHECK_FROM` | 2 699 |
| b | The T2 check (reference runs of the old cores, deviation counters `[t2bdev]` / `[t2cdev]` / `[t2chk]`); `SOTC_T2C` / `SOTC_T2D`; Y2's getClothDynamics driver (`entryDynamicsY2`, its check `y2d`, Y2's `SOTC_Y2_CHECK`); Z2's callbacks (`z2_dynamics.inc`, `z2_cloth.cpp`, `decomp_bridle` / `decomp_layoutsimple`'s Z2 entries, `SOTC_Z2`); round D3's CalcNodeInterp core | T2c's driver declined to Y2's driver (0 declines on the routes, docs/decomp_t2.md 8.3), and `SOTC_T2C=0` / `SOTC_T2D=0`; Z2's callbacks ran only inside Y2's driver; D3's CalcNodeInterp ran only where T2d declined, with `SOTC_T2D=0`, and as the check's reference | `SOTC_T2_CHECK`, `SOTC_T2C`, `SOTC_T2D`, `SOTC_Y2_CHECK`, `SOTC_Z2` (+ `_CHECK` / `_PARTS` / `_LOG` knobs) | 1 118 |
| c | F1's class-E bodies: S8CLOTH (`s8_cloth.cpp`, the joins in dc2 / char122 / cloth, `lastCloth`), S14HOOK (`s14hook.h`, the palette record), S13MOT (`s13mot.h`, S13's host root getters and its check, D3's root getter cores behind them), CTL126 (`cam126.h`, the ctl126 bodies, `parentIdDirect` / `localQPDirect`) | nothing: F1 made each `on()` a constant false (docs/switches.md class E); the bodies were "left for a cleanup round" | none left (deleted by F1) | 769 |
| d | Generated bodies (build/runner, `<name>_0x<addr>.cpp`) whose only slot is their entry, held by a lifted function that is on by default, with no caller (section 5) | `register_functions.cpp` (the table's initial value), the lift registrar's `original`, the KNOWN macros' `&fn` (compare only) | `SOTC_LIFTDn=0`, `SOTC_DECOMP=0`, `SOTC_DECOMP_SKIP`, A/B windows, difftest: they put the original back (now a stub that runs the lifted copy) | 51 084 of 1 538 452 generated |

## 2. What was deleted, per commit (file totals before / after; ram/ctx/acc/mac/call = sum)

**p1 (78a6875) group a1, the A1-A14 typed checks.** 160 files, 2 420 287 -> 1 850 610 (**-569 677**). The 56 check /
reference files are gone (largest: `typed_a7_ref.inc` 70 007, `typed_a12_ref.inc` 41 132, `a7_typed_check.cpp` 38 826,
`typed_a9_ref.inc` 37 110, `typed_a6_ref.inc` 31 428, `a6_typed_check.cpp` 30 603, `a12_typed_check.cpp` 26 088); 128
other files lost their `#if PS2X_A<n>_CHECK` blocks (unifdef with every `PS2X_A<n>_CHECK=0`), their `A<n>_NCHK` lines and
their `A<n>_CHK` call sites (-5 812). The `A<n>_CHK` macros stay defined as no-ops: `decomp_liftd6_00.cpp` /
`decomp_liftd7_03.cpp` (not touched) and text the typed lifters regenerate still name them.

**p2 (2b91f28) group c, the class-E bodies.** 18 files, 8 679 -> 7 910 (**-769**): `s8_cloth.cpp` -238, `s13_motion.cpp`
191 -> 16, `decomp_cam126.cpp` 1 101 -> 956, `s11_motion.cpp` 357 -> 214, `s14hook.h`, `cam126.h`, `s13mot.h` deleted.
Every condition was folded to the value its constant had (`g_open` false, `lastCloth` false, `s13mot::on` false,
`ctlOn` false, `s14hook::take` never valid), so the code that ran is unchanged.

**p3 (055128a) group a2, round X1's (11-26) check.** 5 files, 3 998 -> 1 299 (**-2 699**): `x1_xz_ref.inc` 1 999 and
`x1_charageo_ref.inc` 629 deleted, `x1_charageo.cpp` 830 -> 766.

**p4 (aac61cc) group b, the T2 check, T2C / T2D, Y2's driver, Z2, D3's CalcNodeInterp.** 17 files, 7 809 -> 6 691
(**-1 118**): `decomp_nodeinterp.cpp` 466 -> 110, `y2_dynamics.inc` 317 -> 28, `z2_dynamics.inc` 234 and `z2_cloth.cpp`
118 deleted, `t2b_cloth.inc` 260 -> 227, `t2_bridge.cpp` 201 -> 177.

**p5 / p6 (f29d13e, c9c98d1 the stub counter) group d.** `sotc_decomp.cpp` +6 (the stub target); 1 660 generated files out of
the build (section 5).

**game/overrides grand total (351dfc1 -> this round's HEAD): 2 665 736 (443 files) -> 2 091 479 (374 files), -574 257 (-21.5 %).**
(On bfd5295 the same commits measured 2 665 760 -> 2 091 503.)

**Generated code compiled into the Vita build** (build/agent-scratch/x1/runner, the kits' runner): 9 076 files,
1 538 452 markers -> 7 416 files + one stub translation unit, 1 496 884 markers (-51 084 in the bodies left out,
+9 516 in the 1 660 stubs: **-41 568**). (The coordinator's 1.27 M was a simpler grep; this count is t2_markers' COLS.)

## 3. What the defaults do now (behaviour)

- a1, a2, c: nothing a default run executes changed (compile-time-off code, env-off checks, constant-false bodies).
- b: with no env, T2c's native cloth driver, T2d's string walk and CalcNodeInterp, T2c's root / gaze run as before.
  Where they decline (0 times on the routes in T2d's runs) the path is now: getClothDynamics -> **D1's driver** (Y2's
  driver itself fell back to D1's for dt 0, DC2 on, worker shells and so on; D1's is the old body's shape with the step,
  callback and velocities as guest calls through the table); CalcNodeInterp -> **the recompiled function** (was D3's core
  with d1native on). Y2's strand solver (the slot holder of gamecore_sub_013B8DC8) stays.
- d: a default run never reaches a left-out body. Every path that could put one back (a lift switch off, `SOTC_DECOMP_SKIP`,
  an A/B window, a difftest leg, `recompiled()` of the address with `SOTC_LIFT_SERVE=0`) now runs the **lifted copy** of
  the same function through the stub (`ps2xDeadGenerated`, `[x1dead]` count at powers of two). No lifted copy: the run
  stops with a message (not silently wrong).

Kill switches: `SOTC_T2C` and `SOTC_Z2` rows left docs/release_config.md (their code is gone); `SOTC_T2D` had no row.
`SOTC_T2B=0` / `SOTC_T2=0` now also turn T2c / T2d off (what T2C / T2D were folded into). `SOTC_Y2=0` keeps working
(strand solver as guest code, getClothDynamics through D1's driver). `SOTC_LIFTDn=0` / `SOTC_DECOMP=0` no longer bring
back the 1 660 left-out generated bodies (their lifted copies run instead). docs/switches.md: the Z2 rows and the
S13MOT / S14HOOK / S8CLOTH class-E rows removed, the class-E note updated.

## 4. Kept, and why

- Small diagnostics that are not copies and cost nothing by default: `a1_record.cpp` (display walk recorder, Mac),
  `decomp_collcensus.cpp` / `decomp_readcensus.cpp` (census tools, env-gated), `a13_watch.cpp` (freeze hunt), the
  profilers, `[t2]` / `[t2b]` / `[y2]` counters and logs, `SOTC_T2_LOG`.
- The `A<n>_CHK` no-op macros (section 2, p1).
- `rootOld` / `gazeOld` in `x1_charageo.cpp`: the decline path of T2c's root / gaze (misaligned addresses) and `SOTC_T2B=0`.
- D1's cloth driver and DC2's / D1's step / constraint / velocity / tension holders, `decomp_bridle`'s two callback holders:
  they hold their own slots (the recompiled getClothDynamics and D1's driver call them through the table), not
  check-only. Deleting them would change which code runs there (lifted copies or generated code would take the slots).
- `s13_motion.cpp`'s two holders of GetMotionRootIntFrame / GetMotionRootInfo, now plain forwarders to the recompiled
  functions (what ran since F1): without a native in the slot, D3's lifted copies would take it, a different path.
- Every other `SOTC_*_CHECK` (about 150 rounds' own checks, mostly a few lines each inside live functions) and the
  difftest framework: not part of this round's measured groups; the largest check-only text was groups a1 / a2.
- Generated bodies not proven dead (section 5): 7 416 files.

## 5. Group d: dead generated bodies (tools/x1_dead_generated.py)

How a generated body S runs although a holder replaced its slot, and why most stay live (evidence with file:line in
build/agent-scratch/x1/d/mechanism.md of this round's kit):

- `register_functions.cpp` puts S at its entry **and at every resume label** (return addresses, loop heads, jump-table
  targets): 6 095 of 9 076 functions. Holders replace the entry only. A lifted function returns when a call does not
  finish or a loop checkpoint unwinds, and the dispatcher resumes by pc at a label: in S. So every function with labels
  stays (P1); lifted functions also delegate to S when entered on a label (P2).
- Typed adapters call S when `A<n>_GO()` fails (deep stack, NOCHK off) (P4); hooks installed before the decomp install
  save S (P5); `recompiled(addr)` hands out the pre-install slot value, with variable-address callers (P6).
- The KNOWN / NOCHK / TAIL / DIRECT macros only compare `&S`; no generated file calls another directly; no guest code runs
  before the installs.

DEAD-default: entry-only S, its entry held by a lifted function whose switch is on by default, no callable reference, no
hook, no `recompiled()` with a constant address: 1 717 (1 708 lifted, 9 held by sysnative hooks). Left out: the 1 660
lifted ones whose holder is not in a busy file (48 have their holder in `decomp_liftd6_00.cpp` / `decomp_liftd7_03.cpp`;
the 9 hook-held ones have no lifted copy to fall back to). No body is dead under every env (DEAD-strict 0): the env paths
above are why the stub runs the lifted copy instead of trapping. UNSURE 346 (hand natives: mid slots or `recompiled()`),
LIVE 7 013 (1 780 no holder, 1 529 typed adapters, 3 366 lifted with labels, 285 runtime stubs, 34 hooks, 19 natives
called through a constant `recompiled()`).

Regenerable: `game/runner_dead.txt` (names) is read by `PS2Recomp/ps2xRuntime/CMakeLists.txt` (`PS2X_RUNNER_DEAD_LIST`,
empty = off): it removes those files from the runner sources and writes `ps2x_dead_generated.cpp` in the build dir with
one stub per removed file (only for files that exist, only when the lifted batches and `sotc_decomp.cpp` are in the
build: `./celosia setup`'s early stages are unaffected). The generated files are never edited. Re-run
`tools/x1_dead_generated.py --runner <runner> --write game/runner_dead.txt` when the overrides change (a deleted lift
whose body is listed stops the run at the stub, with the address).

## 6. For the round editing the busy files

- `decomp_walk.cpp` calls `s8cloth::displayJoin()` (now an empty function in `sotc_native.cpp`): the call and the
  declaration can go.
- `decomp_liftd6_00.cpp` / `decomp_liftd7_03.cpp` still have `A1_CHK` / `A3_CHK` ... call sites (no-ops); 48 dead
  generated bodies are held there (re-run the tool with those files out of its busy list, then build and run).
- T4c's check (`t4c_check.h`) is kept: the walk records' only net.

## 7. Build, gates, runs

Build p1 = the round's commits on bfd5295 (before the rebase; the rebase brought only T4's files, none in common), kit
`build/agent-scratch/x1/` of the worktree (README.txt). Base p0 = bfd5295 built the same way.

| | p0 (bfd5295) | p1 (X1) | delta |
|---|---:|---:|---:|
| ELF file bytes | 105 863 740 | 105 086 252 | -777 488 |
| text | 72 934 800 | 72 236 854 | -697 946 |
| data | 2 199 442 | 2 149 190 | -50 252 |
| bss | 30 869 224 | 30 371 960 | -497 264 |
| VPK bytes | 45 593 381 | 45 179 145 | -414 236 |
| generated files compiled | 9 076 | 7 416 + 1 stub TU | -1 660 |

Gates (p1): 0 build errors; `spalign.py` 0 sp-based :128/:256 NEON accesses (of 2 939); `sotc_vita_elf_room` size
0001e000 (its address moved 854c73b0 -> 8541d970 with the smaller text; the gate holds); no "segment 1 overlaps".

Vita3K (222 MHz, own tree `../vita3k-celosia-x1`, muted, Load Game from a copy of the console card; env: only the
route aids and logging, `SOTC_VITA_EAT_USER_MB=89`, `SOTC_FRAME_LOG=1`; base p0 was building beside the last three, so
no timing is claimed):

| run | route | env | frames | result |
|---|---|---|---:|---|
| nS_1 | shrine | default | 5 660 | 0 Unhandled; Wander at the altar, Mono on it, the light shafts |
| nR_1 | ride7 | default | 15 853 | 0 Unhandled; mounted Agro (frame 4 932); gallop along the wall, rein, mantle |
| nL_1 | lake6 | default | 15 202 | 0 Unhandled; swimming in the lake, splash, HUD |
| kR_1 | ride7 | `SOTC_LIFTD1=0 SOTC_LIFTD7=0` | 9 219 | 0 Unhandled; mounted (frame 2 397); `[x1dead]` 4 194 304 stub calls ran their lifted copies |

The default runs print no `[x1dead]` line: no left-out body was reached. No New Game route exists in the kits (not run).
Shots looked at: nS_1 t0180 / t0360, nR_1 t0540, nL_1 t0360, kR_1 t0300.

After the rebase, `tools/x1_dead_generated.py` finds 1 661 (iosCheckDrawFinish 0x1c2a78 joined: main's change moved its
holder); the committed list keeps the 1 660 that were built and run (a subset: still dead).

**Coordinator's validation of the rebased tree (p2 = 1e5f46f on main 351dfc1, 2026-12-01 05:22-05:59):** gates 0 errors,
spalign 0 sp-based (of 2 939), `sotc_vita_elf_room` 0001e000, no overlap; ELF 105 143 640 bytes. Vita3K shrine / ride7 /
lake6 default env and ride7 with SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1: 4 of 4 booted first try, 0 Unhandled, 0 `[x1dead]`,
T4 checks class / rec / geo / flags 5 773 629 bad 0, node 6 448 938 bad 0, clip 2 300 481 bad 0, key 2 141 738 bad 0,
fallbacks 0. Screenshots looked at: normal.
