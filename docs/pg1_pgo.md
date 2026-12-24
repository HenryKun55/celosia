# Round PG1 (2026-12-08/09): NB4's slowdown was not PGO but three lost T4b hooks; fixed, profile retrained (p1)

Branch pg1 from ae1d735c (m5nb). Kit build/agent-scratch/pg1 (NB4's scripts with paths changed; build.sh takes SRCN = src | srcb,
BD = build dir, PGO = gen | off | <.tar.xz>; srcb = the base m5a 69455557 by git archive, mksrcb.sh). Vita3K trees
../vita3k-celosia-pg1, -pg1b, -pg1c, -pg1d, 240 MHz, 3 cores, muted. Base b0 = NB4's b0.vpk (M5's m5a, md5 8924bcb2...).

## 0. Failures and open points first

- **The A/B was cut short on the user's request** (too slow): 5 rotations ran but the last one stopped after 4 of its 6 builds,
  so p1 and b1 have 4 quiet runs, the others 5. See section 4 for the numbers as they are.
- **A slow state in the timing runs, cause not found.** Some shrine runs switch, at a random point (frame ~1 800-6 300), to a
  state ~+10 ms on the game thread and stay there. The draws, the jobs and the scene in the pictures are the same, and the host
  load is low (3-8). It hits every build (b0 1 of 5, n6 1 of 5, b1 2 of 4, p3 2 of 5, p2 0, p1 0), and NB4's runs had it too
  (b0 2 of 8, n5 3 of 5 runs with a slow share above 30%). This is most of NB4's "base spread 31-37 ms". It is reported separately
  (section 4): the share of 60-frame windows above 35 ms, and the median of the windows in 25-35 ms ("fast state").
- **The first rotation was spoiled by another round's builds** (host load to 28-40): those runs are left out (abr-old.log), and
  abr2.sh now repeats a run whose host load reached 14.
- **The opening's mask is grey-shaded in p1, as in n5** (build/agent-scratch/pg1/sheets/mask_p1_n5_m5a.png), not white as in m5a. NB4 found the mask's
  colour changes between base builds too (white, teal, tan) and accepted n5's. p1 draws it the same as n5.
- **ride7:** on foot at 120 and 240 s, mounted from 360 s to the end (n5: mounted at 120 s). The route's mount time varies
  between runs (NB4's n4 was on foot at 240 s too).
- **30316ae4 (the slot-call fast path) was reverted** (aa5be853): no gain beyond noise (section 4). The branch's code is p1's.
- **SOTC_SUBSYS_PROF=1** is not a silent profiler: NB4's prof_b0 / prof_n5 runs died at boot with "No exact recompiled function
  for guest PC 0x0" in both builds. Not fixed.
- **No console run.** The package (section 6) waits for the user.

## 1. PGO was not the cause

The base's lifted units had no usable profile either. Recompiling base units with -Wcoverage-mismatch / -Wmissing-profile (in a
copy of the build dir layout, so the .gcda names match): decomp_liftd7_02 150 of 150 lift_d1 functions mismatch,
decomp_liftd6_00 97 of 97, decomp_liftd1_03 105 of 105. The lifted files were regenerated after I1 trained the profile. GCC
drops a function's profile when its checksums disagree (-fprofile-partial-training compiles it as without one). So NB4 moved
code from unprofiled lifted units to unprofiled native units. Hot sections (.text.hot.*): base 1 251, n5 1 237; the 14 lost are
inline helpers.

## 2. The cause: three T4b writer hooks lost in the conversion

Vita3K sampling profiles (VITA3K_PROFILE, PROF_SNAPS 60 / 230 s), shrine at 240 MHz, busiest thread, weight per game frame
(tools/profdiff.py; docs/pg1_profdiff_b0_n5.txt): n5 = b0 + 3.2 %.

| grown in n5 (% of b0's frame) | | shrunk in n5 | |
|---|---:|---|---:|
| DispDispObjGroupModel_0x10f52c8 (the recompiled walk) | +1.90 | decomp_walk::dispDispObjGroupModel (the hand walk) | -1.37 |
| decomp_walk::clipD1Core | +1.64 | t3::clip | -1.12 |
| manager_sub_010F4FB8_0x10f4fb8 (the recompiled light pass) | +0.81 | decomp_light::lightPass | -0.49 |

So the hand-written display walk falls back to the recompiled walk.

Why:
- Round T4b added `t4b_hooks::` calls by hand inside three lifted functions in decomp_liftd6_00.cpp:
  - manager_sub_010EF930 (the geometry store)
  - FlushLayoutObjImmediate (the release)
  - SetLayoutObjAccessSwitchThisObjOnly (the flag)
- NB4 converted those from the MIPS, so the hook calls are gone.
- The natives define the same `lift_d1::` symbols, so t4b_hooks::writersMissing() still says 0x00.
- The host object records then miss those stores, and the walk resumes in the recompiled code for objects without a full
  record.
- Nothing says so: t4b::report() runs only at the end of a full walk.
- It was also a correctness risk: records were not freed by FlushLayoutObjImmediate.

**Fix (67c57afc).** tools/nb_reapply.py step 3 keeps out any lifted function whose generated body calls a namespace the generator
never writes (t4b_hooks, cw1, z1coll; the generated `_HOLDS(0x.., ::ns::fn)` guards are ignored). The apply was made again from
m5 69455557 as NB4 did:
- 4 097 natives. The three writers are lifted again with their hooks. manager_sub_01103908 is now native and calls ThisObjOnly
  through its slot.
- nb_check: 0 faults. co1_reach: 3 058 left out, 271 must stay, 0 wrong.
- tools/grand_total.py: 1 706 647 (m5) -> **1 410 588** (n5 had 1 409 842: +746 for the three functions lifted again).

After the fix (profile of n6, docs/ in the kit: build/agent-scratch/pg1/prof/diff_b0_n6.txt): the recompiled walk is gone (recompiled game -0.17 % of
b0's frame, was +2.48 %).

## 3. What is left of the natives' cost: calls through slots

Measured on the same profiles:
- The natives' own code is cheaper than what it replaced: natives +0.73 % against lifted / typed -3.6 %.
- Calls through slots cost +1.8 % (nb::slot::*, nb::slotcall::where), plus EeScheduler::thread +0.43 %,
  EeScheduler::currentContext +0.22 % and veneers.
- nb::tick, out of line, costs +0.14 %.

30316ae4 tried a cheaper slotcall::where(): an inline hit in the scheduler's thread cache, and the scheduler's address kept. In
the profile (p2 against n6) thread / currentContext / veneers fell by 0.84 % and where() rose by 0.47 %. The solo A/B shows no
gain beyond noise, so it was reverted. The next real step is a native calling another native's slot without a register file
(the generator's call protocol), not a faster lookup.

## 4. Solo A/B (shrine 240 s, 240 MHz, all four slots held, NB4's frames 1 200-4 500; abr.log, tools/abtab.py)

Builds:
- b0 = m5a, the old profile.
- n6 = the fix, the old profile.
- p2 = n6 + 30316ae4.
- b1 = m5a with a profile trained on m5a.
- p1 = the fix with a profile trained on the fix.
- p3 = p1 + 30316ae4.

The training: instrumented builds gb (m5a) and gn (67c57afc). Four runs each: shrine 300 s, ride7 600 s, lake6 420 s,
New Game + skip 300 s. tools/pgo_fix.py --root: gb 271 files / 79 632 functions, gn 308 files / 74 417 functions (261 for this
tree's overrides, every nb_* unit among them). Round 137's 284 unity_* files are carried over.

Each cell: game-thread median (NB4's number), then the fast-state median, the slow-state share and the host load max of the run.

| rot | n6 | p2 | b1 | p1 | p3 | b0 |
|---|---|---|---|---|---|---|
| 1 | 31.1 (31.7, 0%, 8.7) | 30.9 (31.4, 0%, 5.1) | 36.9 (32.1, 56%, 5.1) | **30.8** (31.0, 0%, 4.8) | 37.2 (32.7, 64%, 7.6) | 31.0 (31.1, 0%, 5.3) |
| 2 | 39.9 (33.1, 56%, 5.3) | 31.6 (32.4, 0%, 4.0) | 30.5 (31.5, 0%, 3.7) | **30.8** (31.3, 0%, 3.1) | 41.8 (29.8, 85%, 4.7) | 42.5 (-, 89%, 5.4) |
| 3 | 31.5 (31.6, 0%, 3.2) | 32.5 (32.5, 20%, 5.1) | 40.5 (32.4, 65%, 5.2) | **30.9** (31.2, 0%, 4.0) | 30.8 (31.3, 0%, 4.8) | 31.5 (32.0, 0%, 4.5) |
| 4 | 31.9 (32.5, 0%, 2.9) | 31.2 (31.8, 0%, 3.5) | 30.4 (31.4, 0%, 3.0) | **31.3** (31.7, 0%, 4.4) | 31.0 (31.6, 0%, 4.2) | 30.9 (31.4, 0%, 4.7) |
| 5 | 31.2 (32.0, 0%, 3.4) | 31.4 (31.8, 2%, 3.6) | - | - | 30.9 (31.3, 0%, 4.0) | 31.3 (31.6, 0%, 4.2) |

| build | median of medians | runs in the slow state | fast-state median | p1 / b0 in the same rotation (NB4's number) |
|---|---:|---:|---:|---|
| b0 | 31.3 | 1 of 5 | 31.4 | |
| n6 | 31.5 | 1 of 5 | 32.0 | n6 - b0: +0.1, -2.6, 0.0, +1.0, -0.1 (median 0.0) |
| p2 | 31.4 | 0 of 5 (one 20%) | 31.8 | |
| b1 | 33.7 | 2 of 4 | 31.8 | b1 - b0: +5.9, -12.0, +9.0, -0.5 |
| **p1** | **30.9** | **0 of 4** | **31.2** | **p1 - b0: -0.2, (-11.7: b0 slow), -0.6, +0.4** |
| p3 | 31.0 | 2 of 5 | 31.3 | p3 - b0: +6.2, -0.7, -0.7, +0.1, -0.4 |

- **p1 is even with b0, slightly ahead.** The quiet pairs without the slow state: -0.2, -0.6, +0.4. The fast-state medians are
  31.2 against 31.4.
- NB4's n5 was +0.8 to +2.5 ms in its quiet pairs. On NB4's own runs the fast-state median shows the same thing (n5 32.5 / 31.7 /
  33.0 / 32.6 against b0 31.8 / 31.4 / 31.8 / 32.0).
- The fix alone (n6) is level with b0, within noise.
- The retrained profile on the fix (p1) is 0.4-0.8 ms better than n6 in the fast state of the same rotations (31.0 / 31.2 / 31.7 against 31.7 / 31.6 / 32.5).
- The retrained profile on the base (b1): fast-state 31.8 against b0's 31.4, no gain. Its runs hit the slow state twice in 4,
  which says nothing about the build.
- Code size: p1 .text 37.46 MB (n6 39.71, n5 39.68, b0 44.18); b1 41.64.
- Estimate, not measured: a fresh profile helps the natives (they had none) more than it helps the base, whose lifted code
  barely runs on the hot path any more.

## 5. Validation of p1 (Vita3K 240 MHz, muted, the console's card copy; trees pg1 / pg1b / pg1c / pg1d side by side)

Gates of p1:
- 0 errors, 0 "segment 1 overlaps".
- 0 sp-based NEON alignment accesses (of 2 546).
- sotc_vita_elf_room 0001e000.

The same gates hold for n6, p2, p3 and b1. The instrumented builds have their own 0x10000 room and are never packaged.

| check | result |
|---|---|
| New Game + START skip, 300 s, x3 | 3 of 3 alive to the end: frames 17 418 / 17 358 / 17 418, 0 Unhandled / x1dead / floor / [nb]; ends on the pause map as n5 (build/agent-scratch/pg1/sheets/new1_p1_top_n5_bottom.png) |
| the opening unskipped, 600 s | frame 28 818 at t = 610 (n5 29 418), 0 Unhandled; corridor, Dormin, the altar (build/agent-scratch/pg1/sheets/newplay_p1_top_n5_bottom.png) |
| the opening's mask, t = 220-250 s | drawn as in n5, grey and shaded with its eyes and lines; m5a's is white (build/agent-scratch/pg1/build/agent-scratch/pg1/sheets/mask_p1_n5_m5a.png; section 0) |
| 10 Load Game boots (bl2.sh) | **10 of 10 OK** on the first try, 360-540 frames in the last 15 s, 0 Unhandled / x1dead / jumps / floor / hang, 0 stalls over 1 s, host load max 3.4-16.5 |
| shrine 300 s | frame 10 338 at t = 305 (n5 10 158), 0 Unhandled; Wander and Mono at the altar, Agro's head in the first shot, as n5 (build/agent-scratch/pg1/sheets/shrine_p1_top_n5_bottom.png) |
| ride7 600 s | frame 19 758 at t = 605, 0 Unhandled; on foot at 120 / 240 s, mounted from 360 s to the end, riding along the walls (build/agent-scratch/pg1/sheets/ride7_p1_top_n5_bottom.png) |
| lake6 420 s | frame 14 838 at t = 425 (n5 15 318), 0 Unhandled; swimming with the stamina ring and the bow, Agro on the shore at 420 s (build/agent-scratch/pg1/sheets/lake6_p1_top_n5_bottom.png) |

A check build was not repeated: the native code of p1 is NB4's n5 minus three functions (plus manager_sub_01103908, which calls
the kept function through its slot), and NB4's nb_unittest results stand.

## 6. Console package

build/agent-scratch/console/install-pg1/ (main checkout):
- celosia-pg1.vpk = p1.vpk with install-nb4's art: sce_sys icon0, pic0 (pic0_with_logo), livearea bg and startup, byte-equal.
  p1 is based on m5a and has no as1 splash code, so install-m5b's new pic0 + splash files do not apply.
- eboot.bin (md5 6e42b11b7103aacb51bbd7a7c9e32292).
- pg1.elf.
- env.txt and env-medir.txt (install-nb4's, the same as install-m5b's).
- README.txt in pt-BR.

Not sent to the Vita.

## 7. Commits

| commit | what |
|---|---|
| 67c57afc | nb_reapply.py rule + the apply again (the fix) |
| 30316ae4 | the slot-call fast path, reverted in aa5be853 (no measured gain) |
| 829bc47c | game/pgo/vita-pgo.tar.xz retrained on 67c57afc (p1's profile) |
| this | docs/pg1_pgo.md, docs/pg1_profdiff_b0_n5.txt |

Note for the next apply: nb_reapply.py copies nb_rt.cpp / nb_rt.h from --src. Keep the profile in step: any change to the nb_*
or lifted units drops their profile per function (partial training), as after every round; retrain after large regenerations.
