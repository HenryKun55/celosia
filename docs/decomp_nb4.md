# Round NB4 (2026-12-08): NB3's natives on the console line (m5)

Branch m5nb from m5 69455557 (ig1 = in1 + ng1 on cr1, merged with hx1). Kit: build/agent-scratch/nb4 (IG1's scripts: sync.sh copies
game/pgo, runner_native.txt and the nb lists; routes `new` and `newplay`; build.sh -j6 since the 12:55 rule). Vita3K trees
../vita3k-celosia-nb4 (routes), -nb4b (Load Game boots, bisect), -nb4c (bisect), 240 MHz, 3 cores, muted. Base for every comparison:
M5's m5a.vpk (69455557, same kit and PGO profile, gates clean), copied as nb4/b0.vpk (md5 8924bcb2...). No kill switch.

## 0. Failures and open points first

- **The first three applies were wrong on this tree; the tool is fixed (sections 1, 2).** NB3's nb_reapply.py did not see five kinds of
  hand code that later rounds put on m5. It converted those functions to natives from their old MIPS, so native callers ran the old
  code, and the hand code was skipped:
  - n1 and n2: the boot hung right after GAMECORE's entry, in RelocateElfInfoHeader on garbage. LD1's disc reader was skipped (disc.cpp's
    `lift_d1::iosCdStRead`, and z2_native.inc's iosCdStStart / Skip / SectorAlignSkip, which call `disc::`).
  - n3: the opening's mask scene was drawn unlit.
- **setFadeParam (0x134db68) is kept out by a list, docs/nb4_keepout.txt, and its mechanism is not found.**
  - As a native, the opening's mask (newplay, t = 220-250 s) is drawn flat and unlit in 3 of 3 runs (n3, n4 twice).
  - Every build without it draws the mask lit: 8 of 8 bisect builds (x1-x8, about 20 minutes a step) and the final n5.
  - Its native stores the same fields as the base body. It does not set v0 / f0, which the base leaves in them, and it uses a plain add
    where the base had the PS2 FPU add. Unit tests on synthetic calls pass. No caller I found reads those registers.
  - The mask's colour also changes between base builds: m5a white, m5b and ig1 teal, my bisect builds tan. The scene's lighting
    depends on timing, so "unlit" may be one more timing outcome that this native makes certain. Read it as "left out because the
    evidence says so", not "fixed".
- **One freeze, on n4: the render thread stuck in the swap, not game code.** The second mask check of n4 (mask_n4b, 15:53) stopped at
  frame 9 868 (t ≈ 212 s).
  - The hang report shows the render thread in vglSwapBuffers ("in the swap 1"), with the game thread waiting on it.
  - Screenshots from 220 s on show the same frame.
  - The first mask check of n4 and the full opening run of n4 (newplay_n4, 615 s) did not freeze.
  - Reported, not retried away.
- **One run needed a second try.** new_n5_1's first try did not boot within 150 s; the kit's v3k.sh retried it. No hang report was
  written, which points at the Vita3K start, not the game, but this is not diagnosed.
- **Pictures could not be taken from about 16:30 to 17:43**: the Mac's display was off, and screencapture returned black. The bisect
  waited for the screen.
  - SOTC_GL_SHOTS (the game's own frame dump) gives black frames on Vita3K, as its comment says, so it cannot replace the screen.
  - Runs during that window (new_n4_2, the first x6 mask run) have no pictures; x6 was repeated.
- **A denied command:** stopping my own unit test before timing pair 4 (kill by parent PID) was refused by the permission system. Not
  worked around; the test finished at 19:56, during pair 4 only.
- **NB3's p11 (made on main) cannot play the opening**: an Unhandled-access crash at t = 205 s (main lacks NG1's fix). It could not
  serve as a reference for the mask.
- **Timing:** n5 is within the base's spread, but about 1-2 ms slower in the quiet pairs. The likely cause is the PGO profile, which has
  no data for the nb_* units (section 4).

## 1. What changed in the tools (tools/nb_reapply.py, tools/nb_decomp.py)

nb_reapply.py's step 3 lists the slots that hand code holds; nb_decomp.py calls those functions through the slot instead of writing them.
On m5 the list missed these (140 slots on n1, 681 on n5):

| what the scan missed | example on m5 | effect when converted |
|---|---|---|
| a hand body under a lifted function's name (`namespace lift_d1 { void X(uint8_t *, R5900Context *, PS2Runtime *) {` in a hand file, or a macro that writes one) | LD1 disc.cpp iosCdStRead; stage_manager.cpp SeamlessStageLoadComplete, gamecore_sub_01362208; LD2's load requests; a1_record's execScript | the native file defined the same `lift_d1::` symbol again (4 duplicates in n1); `--allow-multiple-definition` chose one at random; native callers ran the old body (IOP CD streaming, which hx1 took out) |
| a z2 native a later round rewrote to call host code (`disc::` in z2_native.inc) | iosCdStStart, iosCdStSkip, iosCdStSectorAlignSkip | nb_decomp converts from the MIPS and nb_apply deletes the z2 text: the old stream position came back; GAMECORE's modules were read from the wrong place and the boot hung in RelocateElfInfoHeader (n1, n2) |
| SOTC_REMADE | WV1's modelInitialize, texInitialize (world_shapes_guest.cpp) | native callers skipped world_shapes::textureStarts |
| every address on a `constexpr uint32_t kA = .., kB = ..;` line (only the first was read) | world_shapes_guest.cpp kEnds, load_requests.cpp kSignalSema / kFindSpecial | the hooks registered on them were skipped |
| addresses in a table of hand code (`kFns[] = {{0x..u, ..}}`) | sotc_overrides.cpp's draw hooks, s4_disp.cpp's passes, sotc_worker.cpp, decomp_char104.cpp, the profiler's brackets | the wrappers around those slots were skipped by native callers |

Also new:
- **docs/nb4_keepout.txt.** Functions found wrong as natives, each line with its evidence (only setFadeParam). Read by nb_reapply.py; not
  generated.
- **nb_decomp.py `NB4_SKIP` / `NB4_KEEP`** (hex ranges). Knobs for a bisect, default off: leave every function of the ranges out, or
  convert only those. NB3_SKIP only covers BLOCK functions.
- **build/agent-scratch/nb4/bis.sh**, one bisect step: apply from m5 with the knobs, build, put the worktree back to HEAD, then the
  opening's mask scene with shots every 10 s.
- **NB3's 252047e6 ported to m5**: sotc_worker::onWorkerByStack, the worker told by its stack range, not a thread_local. m5 lacked it, and
  nb_rt.cpp needs it.

Checked and not affected: LD2's hand edit inside the lifted mcManager (cardRequestDone) stays, because mcManager is not converted. The
other lift-file changes from main to m5 are WV1's generated call sites.

## 2. Builds

| build | commit | natives | slots kept out | result |
|---|---|---:|---:|---|
| n1 | 64746093 + 77c19882 | 4 422 | 140 | gates clean; boot hangs after GAMECORE's entry (RelocateElfInfoHeader on garbage) |
| n2 | 7a50ff37 | 4 321 | 312 | the same hang (the z2 rewrites still converted) |
| n3 | daf8ee6d | 4 318 | 315 | boots and plays; the opening's mask unlit |
| n4 | 8403bb15 | 4 100 | 680 | the same mask (hook tables were not its cause); everything else validated (section 3) |
| x1-x8 | bisect builds | | | mask lit in all 8; x8 = n4 without setFadeParam |
| **n5** | **339c8cf4** | **4 099** | **681** | the candidate (section 3) |

Bisect (the scene's pictures are the test):

| step | what was left out | natives | mask |
|---|---|---:|---|
| x1 | 0x1150000 on | 2 121 | lit |
| x2 | 0x1150000-0x1380000 | 3 402 | lit |
| x3 | 0x1150000-0x134c838 | 3 753 | lit |
| x4 | 0x134c838-0x135dae8 | 3 926 | lit |
| x5 | 0x134c838-0x1352878 | 4 013 | lit |
| x6 | 0x134da30-0x134e000 (the fade functions) | 4 091 | lit |
| x7 | fadeTickProc, initFadeParam, setFadeParam | 4 097 | lit |
| x8 | setFadeParam | 4 099 | lit |

Every step happened to leave out the half that held setFadeParam, so all of them are lit. Each one narrowed the range.

## 3. Validation (Vita3K 240 MHz, 3 cores, muted, the console's card copy; base pictures: M5's g_m5a_* / new_m5a_* / newplay_m5a)

Gates of n5: 0 errors, 0 sp-based NEON alignment accesses (of 2 881), sotc_vita_elf_room 0001e000, no "segment 1 overlaps". nb_check at
configure: 0 faults (1 184 forwards). co1_reach: 3 057 left out, 271 must stay, 0 wrong. All 34 of NG1's bodies (the 905a1b9d diff) are in
neither runner_dead.txt nor runner_native.txt.

| check | n5 | (n4, for the record) |
|---|---|---|
| New Game + START at 2 500 (skip), 300 s, x3 | 3 of 3 alive to the end: frames 17 298 / 17 118 / 17 538; 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`; the skip lands at the altar ("Now, be on thy way"), then the pause map, as new_m5a_1. new_n5_1's first try did not boot in 150 s (section 0) | 3 of 3: 15 678 / 16 218 / 17 358 |
| the whole opening without the skip, 600 s | frame 29 418 at t = 610 (m5a 30 258): corridor, the mask (lit, shaded), Dormin, the altar; 0 Unhandled / x1dead | 28 878; the mask unlit |
| 10 Load Game boots (bl2.sh, its pkill names only tree nb4b) | **10 of 10 OK** on the first try, 360-540 frames in the last 15 s, 0 Unhandled / x1dead / jumps / floor / hang, 0 stalls over 1 s, host load max 7.5-16.1 | 10 of 10 OK (one 1 s stall in boot 3) |
| shrine 300 s | t = 305, frame 10 158 (m5a 8 058), 0 Unhandled; Wander and Mono at the altar, Agro's head in the first shot, as g_m5a_shrine (sheets/shrine_n5_top_m5a_bottom.png) | 10 218, the same pictures |
| ride7 600 s | t = 605, frame 22 458 (m5a 22 758), 0 Unhandled; **mounted on Agro in every picture** (120-600 s), riding along the walls, ground and walls drawn (sheets/ride7_n5_top_m5a_bottom.png) | 18 258; on foot at 240 s (fell off or got down), mounted before and after |
| lake6 420 s | t = 425, frame 15 318 (m5a 15 618), 0 Unhandled; the bow, then swimming with the stamina ring, as g_m5a_lake6 (sheets/lake6_n5_top_m5a_bottom.png) | 13 969 |
| check build: tools/nb_unittest.py, all 4 099 natives against their generated bodies, NB3's recordings of r0 (shrine, ride7, lake6; made on main) plus synthetic calls, 4 iterations, 30 s | 1 406 functions with recorded calls, 38 922 recorded calls. **12 functions differ on recorded calls:** f0 values left behind that nb_check says no caller reads (feedbackBlur2, SendChara*Msg, GetStageContext, GetStageAreaNumberByPos, nico_setHorse*, manager_sub_01107090). Also two of NB1's known differences: GetStageContextByPos returns 0x36 for 0x37 (a cell edge), and createUserPathWork's "no limit" is 0x5f7fffff for 0x7f7fffff. On synthetic calls 293 bad calls in 49 functions; 559 stopped in the generated body. Largest float difference 9.41e-07 relative. The same kinds NB3 reported (16 functions on its recordings) | |

## 4. Numbers

| | m5 69455557 (m5a) | NB4 n5 339c8cf4 |
|---|---:|---:|
| `tools/grand_total.py` | 1 706 647 | **1 409 842** (-296 805) |
| natives | 0 | 4 099 |
| Vita .text (bytes) | 44 178 644 | 39 684 180 |
| ELF / VPK (bytes) | 68 872 692 / 30 478 377 | 63 146 072 / 27 464 105 |

grand_total by part (m5 -> n5):

| part | m5 | n5 |
|---|---:|---:|
| lifted batches | 947 892 | 781 976 |
| typed_a* | 38 139 | 19 206 |
| generated bodies compiled | 637 237 | 512 702 |
| other overrides (the nb_* text included) | 83 363 | 95 942 |

- **Real removal:** the lifted, typed, z2 and generated copies of the 4 099 converted functions.
- **Bookkeeping:** 3 508 names moved from runner_dead.txt to runner_native.txt, so the stubs fall from 6 270 to 3 057 and count
  nothing in the total.
- **Against NB3 on main** (1 686 129 -> 1 347 533, 4 441 natives): m5 starts 20 518 higher (NG1's 34 bodies, IN1, HX1). 342 fewer
  natives: the hand-held slots of section 1 and setFadeParam.

Timing (solo: all four Vita3K slots held, host load under 14 at each start; shrine 240 s, 240 MHz, game-thread ms of frames 1 200-4 500,
55 windows of 60 frames; build/agent-scratch/nb4/ab.log). The order alternates per pair.

| pair | build | base b0 (median / mean) | NB4 (median / mean) | NB4 - base (median) |
|---|---|---|---|---:|
| 1 | n4 | 35.5 / 34.88 | 32.5 / 31.03 | -3.0 |
| 2 | n4 | 31.4 / 29.75 | 34.0 / 32.57 | +2.6 |
| 3 | n4 | 31.3 / 30.24 | 32.1 / 30.54 | +0.8 |
| 4 | n5 | 31.3 / 29.69 | 32.1 / 30.43 | +0.8 (the unit test ran on the Mac during this pair; see section 0) |
| 5 | n5 | 37.3 / 35.79 | 36.2 / 34.53 | -1.1 |
| 6 | n5 | 31.7 / 29.93 | 42.1 / 39.69 | +10.4 (n5 slow over the whole run at host load 4-7; same scene in the pictures) |
| 7 | n5 | 31.0 / 29.60 | 33.5 / 32.37 | +2.5 |
| 8 | n5 | 31.1 / 29.54 | 32.7 / 30.93 | +1.6 |

- **n5 alone:** median of the differences +1.6 ms; medians 33.5 (n5) against 31.3 (base).
- **All 8 pairs** (n4 differs from n5 by one native): median difference +1.2 ms.
- **The base's own spread:** 31.0-37.3 ms (its quiet runs 31.0-31.7).
- **Verdict:** not slower beyond the base's spread (the task's bar). But in the quiet pairs (3, 4, 7, 8) NB4 is 0.8-2.5 ms slower every
  time, so a cost of about 1-2 ms (3-6 %) on Vita3K is likely, not proven.

Where it may go, checked and not:
- **The PGO profile has no data for any nb_* unit.** 571 .gcda files in the archive, 0 for nb_*. The functions moved from lifted /
  typed units that the profile covers (decomp_liftd7_00-03 ...) into units built without one. The profile was trained before NB1;
  ROUND_RULES' "retrain after co1" applies.
- **Not NB3's thread_local cost:** nb_rt.cpp uses onWorkerByStack (ported).
- **A run with SOTC_SUBSYS_PROF=1** (b0 and n5, runs/prof_*) printed no `[prof]` lines. Not found why, so no per-subsystem split.

## 5. Console package

build/agent-scratch/console/install-nb4/ (main checkout): celosia-nb4.vpk (= n5.vpk; sce_sys from art-final with
pic0_with_logo.png as pic0, byte-equal), eboot.bin (md5 0529a4d6e173bbdf5d790342f81a6999), nb4.elf, env.txt and env-medir.txt from
install-ig1, README.txt in pt-BR (it asks for a speed comparison with m5 on the console first). Not sent to the Vita.

## 6. What this is not

As NB3's natives: C++ over guest addresses in the 32 MB block (`at<>`, `gptr<>`), not host data. A call through a slot is still a call into
recompiled or lifted code. Natives reach memory with `nb::at` (one mask into the block); they have no scratchpad or I/O path.
