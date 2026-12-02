# Round Z3a (2026-12-01): the copies Z2 made redundant and the opt-in rounds deleted (zero PS2, deletion only)

Plan: docs/zero_ps2_plan.md sections 4 and 6; the "listed for deletion next round" of docs/decomp_z2_views.md section 6 and
group 4 of docs/decomp_z1b.md section 6. The only metric is `python3 tools/grand_total.py` (game/overrides + the generated
bodies the Vita build compiles; tools/t2_markers.py COLS, comments stripped). This round deletes code and adds no native
code; a parallel round (Z3b) converts more functions and owns z2_* / typed_a1-a11 / Z2's generated bodies. Written on main
94da362. Numbers are measured unless marked **estimativa, não medido**.

## 1. Totals per step (grand_total.py --rev)

| step | commit | grand total | delta | kind |
|---|---|---:|---:|---|
| base (main) | 94da362 | 2 800 664 | | |
| p1 Z2's lifted copies (-9 966) and stages A12-A14's adapter lines (-10 900) out of the batches | e35ca14 | 2 779 798 | -20 866 | deletion |
| p2 stages A12-A14 (typed_a12-14 files, a13_watch, ptcl62's A14-only D3 path) | 3981707 | 2 759 244 | -20 554 | deletion |
| p3 Z1b's leftovers (PS2X_DIFFTRACE write-backs, s11rt check counters, empty afterOverrides) | f95ce2c | 2 759 230 | -14 | deletion |
| p4 DC2CHARA's bodies, P1CHARA, C1KEYS, C1RIG, R1CHAR, CHARLOD78, OBJ96, PTCL79, P2PTCL, P3PAR, P4MOVE | 0162e99 | 2 758 474 | -756 | deletion |
| p5 B1-B10 carriers + T1LOOP (game files; the EeScheduler part is runtime, not counted), the switch table | e0bfe29 | 2 757 430 | -1 044 | deletion |
| p6 x1_dead_generated.py with its busy list emptied: 15 more generated bodies left out (-313 bodies, +81 stubs) | 3008ed1 | 2 757 198 | -232 | deletion |
| **round** | | **2 757 198** | **-43 466** | all deletion, no bookkeeping |

Per layer (94da362 -> 3008ed1): lifted batches 1 119 086 -> 1 098 206 (-20 880); typed_a* 89 980 -> 71 012 (-18 968);
other overrides 94 712 -> 91 326 (-3 386); generated compiled 1 487 368 -> 1 487 055 (-313); stubs 9 516 -> 9 597 (+81).
Arena column unchanged (1 120). Native functions added: 0. Lines: 121 files changed, +1 165 / -74 074 (game/ and PS2Recomp/;
the EeScheduler carrier code is about 2 100 of them, runtime code the grand total does not count).

## 2. Z2's copies (tools/z3a_copies.py, hooked into tools/lift_d1.py)

Z2's list (docs/decomp_z2_views.md section 6) was measured before round Z1b; re-measured on 94da362
(build/agent-scratch/z3a/py/measure.py, not committed):

| what Z2 listed | Z2's count | on 94da362 | done here |
|---|---:|---:|---|
| lifted functions of the converted functions (adapter + body or Z1's whole-call jump) | 973, 18 033 | 973 A1 functions (the 511 A6 ones have no lifted function: `a6ad::` adapters hold them): adapters 4 953 + bodies 9 966 (907 lifted bodies, 66 Z1 jumps) | the 9 966 deleted; the adapter stays (it is the table slot's holder) |
| their `_n4` inline copies | 888, 8 865 | **0** (round Z1b already removed them) | - |
| N4 sites calling them | 1 245, 151 656 | 1 014 A1 sites, 32 042 (typed branch 4 925, generic call branch 27 117) | kept (below) |

**What the pass does.** A lifted function of a converted A1 leaf was

    [resume guard]
    if (PS2_EXPECT(A1_ON, 1)) { inputs from ctx; typed::<name>(...); v0 into ctx; ctx->pc = ra; return; } // a1
    <the whole lifted body, or Z1's whole-call jump to the generated body>

The tail ran only with `SOTC_A1TYPED=0`. It is now `{ ...the adapter's block... } // a1, z3a: ...`: the adapter runs
unconditionally and is the whole function. The slot holder stays (the table, N3's direct calls, N4's fast sites, the typed
adapters' `A<n>_HOLDS` and T1's frozen table test its identity). The set is docs/z2_converted.txt's stage-A1 names whose
typed_a1.inc body is still Z2's forwarder (read only; 973).

**Sites kept.** At the 1 014 sites the typed branch already calls the forwarder, which is the native inlined; the generic
branch (`PS2_CALL_GUEST_NOCHK` + the reload of the caller's registers) runs when PS2_N4_FAST fails: before the first
endFrame sets g_ps2N4Mask, NOCHK off, a deep host stack, a slot that holds something else, a worker shell, the Mac. A direct
call there would drop a dispatch checkpoint and the slot test, so it stays until the caller is converted, as the order says.
The fall Z2 estimated (178 554) was mostly that branch: the real fall is 9 966 (**the gap is the generic branch, 27 117,
plus the `_n4` copies Z1b had already deleted**).

**Regeneration.** tools/lift_d1.py runs `z3a_copies.py --undo` before every other undo and `z3a_copies.py` after
tools/z1b_n4.py; the removed text is in tools/z3a_archive.json.xz. Checked: forward twice gives the same 52 files, `--undo`
restores them byte for byte, `--undo` twice is a no-op.

**Behaviour.** Default: unchanged (the adapter's test was always true: g_a1Typed starts true, a1typed is on). Changed:
`SOTC_A1TYPED=0` no longer reaches these 973 functions (their native runs; the other A1 functions keep the switch).
`SOTC_Z2=0` / `SOTC_Z2_CHECK=1` for the 907 converted functions whose generated body X1 left out: the whole-call entry
runs the stub, the stub the lifted function, now only the forwarder, which goes back to z2x:: (recursion / the entry's
spin lock). Z3b retires that switch and check; until then do not use them on this tree. The first default call (mode 3,
`[z2] off: 1 calls`) is safe: z2x reads the mode (0) before it runs the generated body.

## 3. Group 4: the opt-in rounds (off by default) deleted

Each was proven off by default before it went: in switchOn's opt-in list (on only with `SOTC_<NAME>=1..3`), nothing sets
the variable (no code, no env file, ps2_vita_runtime.cpp), no other switch forces it on (T1LOOP's setenv of the B
switches went with T1LOOP), only A/B windows (`SOTC_AB_FLAG`, an env opt-in) could flip it. Every read was folded to its
default and the dead branches deleted with everything only they used (method of docs/decomp_z1b.md section 4). Four helper
agents did disjoint sets; the shared files were edited with exact replacements only.

| round(s) | deleted | kept, and why |
|---|---|---|
| A12-A14 typed (stages 12-14) | typed_a12/13/14 .h / .inc / _adapters.cpp / _rt.*, a13_watch.* (A13's freeze watch, A15's opt-in load centre, `SOTC_A15_STAGE`), their adapter lines and includes in 37 batches, sotc_native's flags / frame counts / `[a12]`-`[a14]` lines / `SOTC_CK_EVERY`, sotc_decomp.cpp's installs, ptcl62's D3 need-disp / list-pass / clip cores (taken only with a14typed on: needDispSw / listPassSw / clipSw call D2's bodies, as they did); docs/a12_typed.txt, a13_typed.txt, a14_typed.txt, a12_natives.txt; tools/lift_d1.py runs typed_lift2.py with `--no-a12`; tools/t1_holds.py refuses a stage-12+ test, t1_holds_list.cpp regenerated (8 030 -> 5 768 slot-test sites, 3 851 -> 2 467 code-test sites), t1_core's kind 12 | - |
| DC2CHARA | dc2_chara.cpp 1 996 -> 895 lines: the typed views, the cloth step / constraint / velocity / tension / dynamics, the class getters, findRecord, GetMotionIntFrame as C++, the callback path, the R1 template | the slot-holding entries (entryStep, entryConstrain, entryVelocity, entryTension, entryDynamics, entryCharacterClass, entryAnimationClass, entryFindRecord, entryIntFrame) as forwarders to what they ran with dc2chara off: slot identity is tested in decomp_chara.cpp, decomp_hot44d.cpp, t1_core.cpp, typed_a6_rt.h; the D1 bodies, the *Sw dispatchers, t2b_cloth.inc (T2b / T2c, on) |
| P1CHARA, C1KEYS, C1RIG, R1CHAR | p1_chara.h, r1_chara.h, the C1 key rows (decomp_char122.cpp), the P1 key table (decomp_gaze.cpp), S3's c1rig / R1 rig, the R1 prefetch walks (decomp_chara.cpp, decomp_hot46c.cpp, decomp_skeleton.cpp), the P1 palette prefetch (decomp_skinpal.cpp) | S3's rig compare (`Rig::off`, the default path) |
| CHARLOD78, OBJ96, PTCL79 (+ SOTC_PTCL83_FAR, which acted only with PTCL79), P2PTCL, P3PAR, P4MOVE | decomp_charlod78.cpp, decomp_obj96.cpp, p2_particles.*, p3_par.h, p4_move.h, the ptcl79 put-off / catch-up in decomp_hot47e.cpp and decomp_walk.cpp (its `culled79` term was always true), the P3 / P4 partial waits in sotc_native.cpp's hook worker, the z4 bracket `bTkP2` | the hook worker's `t_moveView` (labelled P4 but on by default), `g_afterGuestMove`, the kick-pass sink |
| B1-B10, T1LOOP | b1_sound.cpp .. b10_switch.cpp, b3_sync.h; EeScheduler.cpp 5 618 -> 3 525 lines (carriers, baton, T1b's coroutine switch, B4-B10's scheduler forms, B5's dog / trace, T1c's hang dump), their ee_scheduler.h API, ps2_memory's EE regate, the B3 in-place syscalls in Sync.cpp / Thread.cpp, `[t1loop]`, `SOTC_T1_HANGDIAG` | `t_ps2xEeGuestRunner` (read by vif1AsyncJoin by default) |
| leftovers of Z1b section 6 | lift_d1.py's `#if PS2X_DIFFTRACE` write-back (6 blocks in decomp_liftd3_01 / 3_02, constant false) and ps2_difftrace::g_top; s11rt's `motionChecks` / `motionDiffer` / `motionUnwound`; the empty `ps2_lean::afterOverrides` | `PS2X_DIFFTRACE` itself (on the Mac it keeps N4 / A*_GO off) |

The switch table lost its 23 opt-in entries (enum, kSwitchEnv, g_switch, sotc_native's switchNames); switchOn has no
opt-in list any more. docs/switches.json marks 108 names `deleted (round Z3a)`, their rows left docs/switches.md's
tables, docs/release_config.md's class C / F paragraph and the SOTC_T1LOOP row are updated, README lost CHARLOD78 /
PTCL79's rows.

**Default paths that changed (not results).** Four kinds of default-installed pass-through holders went with their rounds,
so those slots hold the function they passed to:
- the 164 slots A12-A14's `a1Xad::` adapters held (their stage off: they called the recompiled function); the lifted calls
  into them (`PS2_CALL_GUEST_KNOWN / _NOCHK` with that function as `known`, 46 sites for gamecore_sub_01361E88 alone) now
  take the fast form (the NOCHK form charges the dispatch checkpoint instead of testing it, as round N6 designed for these
  loop-free callees);
- A15's load-centre hook over gamecore_sub_01362208 (installed by default, passing through with the opt-in off);
- B1's wrappers at 0x1cb2c0 / 0x1cc1c0 and B6's at 0x1b0fc0 / 0x107020 / 0x107000 / 0x107030 and its swap of the idle
  hook's iosRecvMsg (none is an N3 target, a typed HOLDS test or in T1's list);
- s11rt's inline SignalSema ran only while 0x107000 held decomp_sema::signalSema, which B6's wrapper never let happen:
  the helper deleted that dead branch (`g_signalNative`, `signalFast`) instead of letting it switch on.
T1's list lost the stage 12-14 pairs; the pairs that remain are the stage 1-11 ones as before. vita_hot_order.ld still
names a few deleted or renamed symbols (code order only).

## 4. Unreferenced functions (--gc-sections relink)

RESULT_GC

## 5. Build, gates, runs

RESULT_RUNS

## 6. Not done / next

- The generic branch of the 1 014 N4 sites (27 117 markers) and the 973 adapters (4 953): they go when the callers are
  converted (the site becomes a plain call) and the slots stop being tested by identity.
- Z2's generated bodies (Z3b's: its stub list / retired kill switch). x1_dead_generated.py now takes `--exclude
  docs/z2_converted.txt`-style lists so a rerun keeps another round's lines as they are.
- DC2's slot-holding entries (forwarders) stay until the identity tests in typed_a6_rt.h / t1_core.cpp / decomp_chara.cpp /
  decomp_hot44d.cpp are rewritten.
- `return;` after waitVSync / waitExternal in CD.cpp / MPEG.cpp became unreachable (harmless).
