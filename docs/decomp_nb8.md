# Round NB8 (2026-12-10): VU0 lanes across calls on by default, exact; the menu routes state-driven

Branch nb8 from m8 (6f5de640). Kit: build/agent-scratch/nb8 in the nb8 worktree (M8's kit with the paths and tree names changed; NB7's
nbsrc with this round's nb_rt.h / nb_rt.cpp; new: apply.sh (M8's apply in a throwaway worktree, the nb8 worktree's tools and keep-out
list copied in), copygen.sh (the apply's files into the worktree, the later rounds' hand files left alone), ut.sh (the unit test in a
throwaway tree), utclass.py (does a direct caller read the difference?), the state-driven routes in_newplays.txt / in_news.txt).
Throwaway worktrees .claude/worktrees/nb8t (the VUIO experiments v0-v4) and nb8u (the default applies c1-c5). Vita3K trees
../vita3k-celosia-nb8, -nb8b, -nb8c, -nb8d (copies of ../vita3k-celosia, 240 MHz, 3 cores, muted, the console's card copy).

## 0. Problems first

- **A shipped defect found in m8 (and every NB build since NB1's entries): 9 natives read an upper half past the GPR array.** When the
  lifted code called them, their entries read `Ps2GprU64(c, 32 + r)`: R5900Context's r[32 + r], i.e. pc / hi / lo / sa or the VU0
  registers, not the upper half of r (section 1a). Fixed by the rule (those natives now read the register file's upper half).
- **NB6_VUIO's first default apply (c2) wrote every VU0 lane to the register file before every call in the script functions** (lane
  writes 41 327 in the whole text, st_endingflow alone 2 375): the "a callee may change it" rule of 1b, with a loop's phi never known to
  be the register file's while the loop is built. c4 / c5 write a lane only if the function writes it itself and only where the value
  read back is used (23 848 -> 2 533 writes). Builds of c2, c3 and c4 were started and stopped before any run (by PID, the kit's own
  build processes); the validated build is c5's.
- **The unit test runs on the Mac and cannot see rule 1d** (the Vita's NEON rounds to nearest where the natives' VFP truncates). The rule
  makes the VU0 natives use one NEON lane on the Vita (checked in nb8a.elf: GetEulerXYZFromQuaternion's lane arithmetic is `vmul.f32 d,
  d, d` / `vadd.f32 d, d, d`); its proof is the game runs.
- **One synthetic difference a caller reads is left: GetStageCenter**, through GetStageContext (NB1's FPU cell-edge class), not a VU0
  native's (section 2). Three VU0 functions with unexplained synthetic differences are refused (kept lifted): SCRSetLWSGeometryWithZY and
  gamecore_sub_013E5880 (natives since NB6, so 2 natives fewer than m8 there) and gamecore_sub_0137F850.
- **Unit-test stops inside the native** (not differences): DEBUG_disp_ray and gamecore_sub_0133E698 (a linked jal is slot::dyn, which the
  harness ends), gamecore_sub_01383F80 (SIGBUS after 3 synthetic calls, as in NB7's a3), fallenLeafInit (the 30 s alarm while its
  native ran garbage loop counts after the generated body's).
- **M8's game-frame opening route is replaced by state-driven routes** (section 3). The first menu-dump run on a fresh tree showed why
  frame routes break: the update notes screen (first start of a version in a tree) held the boot 8 s, the four STARTs landed at once, the
  UP before the menu took input, the CROSS loaded the save.
- **lq / sq / lqc2 / sqc2 in natives do not drop an address's low 4 bits** (the recompiled READ128 / WRITE128 do): exact only for
  16-aligned addresses, which the game's 128-bit accesses are. A rule since NB1, not changed this round (listed in section 10).
- **No speed gain in Vita3K**: the solo pairs are even where both builds are in the same state; the fast state of the validation's shrine
  runs puts nb8a 0.4-0.8 ms behind m8 (section 6). The round lowered the grand total 35 %, not the frame time.
- **Task B (the sub-thread jump / sleep and the longjmp as ordinary calls) not done**: section 10 has what it needs.
- Vita3K slots were held by other rounds (rt1, cr3) for most of the validation; the four tracks queued behind them.
- **One shrine run failed the heap gate by 0.1 MB** (94.0 against gp1's 90.9 + 3): the fixed altar camera gave way to the follow camera at
  frame 8 670 and drew twice the meshes. A 12 270-frame rerun and two m8 runs of the same length kept the altar camera. Not explained
  (section 5).

## 1. What the tool learned (tools/nb_ssa.py, nb_decomp.py, nb_unittest.py; nbsrc nb_rt.h / nb_rt.cpp)

Everything is a rule of the generator, applied by M8's procedure (game/ and docs/ of m5 69455557 in a throwaway worktree, the round's
hand files back, `tools/nb_reapply.py --co --src <kit>/nbsrc`, default knobs; only the generated files copied into nb8). No native is
edited by hand.

a. **A GPR's upper 64 bits live in the running thread's register file, as the recompiled code keeps them** (NB7's defect 1). A native
   carried an upper half only inside itself: after any call it was `undef` (written 0), at the entry it was a parameter. Three things
   followed from it:
   - GetMotionRootShiftInfo (and the like) handed its callers vf6.w = 0 from `qmtc2 v0, vf6` after `mfc1 v0, f24`: the recompiled body
     hands them the upper half some callee left in v0's 128 bits.
   - **A shipped defect (m8): 9 natives took an upper half as a parameter, and their entries read it as `Ps2GprU64(c, 32 + r)`, past the
     32 GPRs of R5900Context** (r[34] / r[35] are hi1 / lo1 / sa, r[36..] the VU0 registers): sub_00101EC0, sub_001059D8,
     _sceMcpMakeSpecoutBlock, qsort_, iosMvecZero, gamecore_sub_01359DA0, gamecore_sub_0135A680, gamecore_sub_01415A48,
     begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager. Their callers among the natives passed 0.
   - The rule now (nb_ssa.py hscan / hflush / hclobber, `vu.hget` / `vu.hset` on nb_rt.h slot::Vu): an upper half the function reads
     before it writes it comes from the register file (at the entry; after a call whose MIPS may change it, f.MAY); one it computes
     itself (an lq, a qmfc2, an MMI word) goes to the register file before a call and at a return, but only where some code can see it:
     the callee's inputs, or the upper halves some function in the program reads after a call before it writes them (hcross(), from
     the MIPS of every function: the ABI analysis kills every scratch register at a call, these are the garbage reads it does not see).
     An lq restore in an epilogue gives the entry value back. Nothing is written twice on a path (a memo carried through every
     predecessor) and nothing the register file already holds (infile(), through phis). The soft-float routines write no upper half.
b. **A lane a callee may change is written to the register file before the call** (NB7's defect 2: updateBirdCtrlWork vf10.y,
   updateHorseCtrlWork vf26.x, updateHumanCtrlWork / updateFastLegCtrlWork vf24.w, gamecore_sub_013D92A0 vf5.y, and 013DB780 /
   01440400 / ExecScriptLwsOrientClass vf7.w, charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB vf18.y). NB6's rule wrote before a
   call only the lanes the callee reads and read back after it the lanes it may change. On a path where the callee does not change
   such a lane, the read-back got the register file's OLD value, not the native's own (updateHorseCtrlWork: a qmtc2 of an MMI
   transpose into vf26, then a call whose MAY has vf26.x; its caller then read vf26.x = the old -0.8 where the recompiled body had 0).
   Such a write is kept only when the value read back after the call is used (nb_decomp.py analyse()), and never for a lane the
   function does not write itself (vown): that one is always the register file's.
c. **VU0's own divide and roots (vdiv / vsqrt / vrsqrt into Q) as the recompiled code makes them** (NB7's defect 3: nb_rt.h vudiv /
   vusqrt / vursqrt = ps2VuDivide / ps2VuSqrt / ps2VuRsqrt without the status bits): float arithmetic in the thread's rounding (it
   truncates), the operands as they are, a divisor with a zero exponent gives the largest float of the quotient's sign, a result with
   an exponent of 255 the largest float. NB6 used the FPU's helpers (fdiv / fsqrt / frsqrt: the COP1 divide's round to nearest
   through double). That was the "rounding of equal products" in GetEulerXYZFromQuaternion (0 against 2e-8), the 1-ulp dot product
   under acos in GAMEUTIL_get_yaw_pitch_by_direction (a stored pitch 3.45e-4 against 0) and NB7's 4 store differences 1e-4 .. 1e-3
   relative (GAMEUTIL_doit_look_at_vs_offset_vec, gamecore_sub_013E1AC0, gamecore_sub_014193C8 / 0141C2E8): every one was a vrsqrt /
   vsqrt normalisation rounded the other way. The test's largest float difference: 7.20e-05 -> 5.79e-07 relative.
d. **VU0's add / sub / mul / int-to-float on the Vita as the recompiled code makes them** (nb_rt.h vuadd / vusub / vumul / vuitof): the
   recompiled VU0 code is vector code (ps2VuAdd = `_mm_add_ps`, sse2neon's `vaddq_f32`); on the Vita's ARMv7 NEON that rounds to
   nearest and flushes denormals whatever the FPSCR says, while a native's plain float is VFP and follows the game thread's FPSCR
   (round toward zero). On the Vita the helpers are one lane of the same NEON operation; on AArch64 / x86 (the Mac unit test) vector
   and scalar arithmetic follow the same mode, so they are the plain operation there. The unit test cannot see this rule (the Mac);
   it is the VU0 natives' (NB6's 222 included) only difference from the recompiled body on the Vita that the test could not catch.
e. **The FPU's sqrt.s of a word with an exponent of 255 is the largest float**, as the recompiled sqrt.s makes it (it takes the word as
   infinity; nb_rt.h fsqrt, and the operand no longer goes through fin(), which made it FLT_MAX and its root 1.8e19). NB1's known
   difference in createUserPathWork (stored 0x5f7fffff where the recompiled body stores 0x7f7fffff) is gone.
f. **NB6_VUIO is on by default** (NB6_VUIO=0 gives NB7's rule). nb_unittest.py: Vu with the GPRs for the harness.

## 2. The unit test (tools/nb_unittest.py; NB3's recordings of shrine / ride7 / lake6 plus synthetic calls; kit ut.sh / utclass.py)

Two lists, the kit's ut.sh (`--iters 4 --jobs 3 --secs 30`, NB3's recordings of r0: shrine, ride7, lake6), utclass.py on each BAD line
(v0 / f0 / a lane: in what a direct caller's own instructions read after a call, nb_abi.py P.reads; memory: always read):

| test | tools | functions (recorded) | calls (recorded) | bad calls / functions (recorded) | ones a caller reads | largest float difference |
|---|---|---:|---:|---:|---:|---:|
| NB7's a3 (in NB7's kit) | NB7 + NB6_VUIO=1 | 974 (336) | 11 042 (9 312) | 382 / 58 (26) | 18 (NB7 section 2) | 7.20e-05 |
| v2: NB7's 58 bad functions | + 1a (upper halves) | 58 (26) | 933 (822) | 328 / 52 (21) | 20 | 7.20e-05 |
| v3: the same 58 | + 1c (VU0's Q) | 58 (26) | 933 (822) | 284 / 44 (14) | 13 | 5.79e-07 |
| v4: the same 58 | + 1b (lanes a callee may change) | 58 (26) | 933 (822) | 215 / 36 (10) | 4, all synthetic but createUserPathWork | 5.79e-07 |
| c2: every native new or changed against m8 | NB8, default knobs | 1 317 (436) | 14 534 (12 027) | 338 / 54 (16) | 5: 4 synthetic + createUserPathWork | 5.79e-07 |
| c3 / **c5 (shipped)**: the same list | + 1e (sqrt.s), the 3 keep-outs; c5 + the pruned register-file writes | 1 317 (437) | 14 573 (12 069) | 303 / 50 (15) | **1, synthetic: GetStageCenter** | 5.79e-07 |

- **On recorded calls: 0 differences a caller reads.** The 15 functions with bad recorded calls all differ in an f0 / v0 no direct caller
  reads (NB4's accepted kind: the native does not set a result the MIPS leaves as garbage): manager_sub_010CCCF0 / 010D7FA8 / 01167C18,
  motrootdyn_startfreefall, ExecScriptLwsOrientClass, SetVSMatrix (v0), end_camera_lws_animation, gamecore_sub_0135A680 / 0135B710 /
  01368A10, GetStageContext, nico_setHorseBridleTerminalParentPoint, KiteSpecial_SetNewPathPoint, AI_UpdateLeaderPathWork /
  AI_UpdateChildPathWork. 34 more differ the same way on synthetic calls only.
- **The one synthetic difference a caller reads: GetStageCenter** (call 1: a word at 0x3d0, generated -300.0, native 300.0, through a
  garbage stage pointer). Its own text changed only by the upper-half write after its q128 copy; the store is GetStageContext's, a native
  unchanged since NB1 (NB7's "GetStageContextByPos 0x37 / 0x36, a cell edge" class: FPU rounding under the PS2's rules against plain
  float). Not a VU0 / NB8 question; left as NB1 shipped it.
- NB7's 18 that matter, each: GetMotionRootShiftInfo (1a), updateBird / Horse / Human / FastLegCtrlWork and gamecore_sub_013D92A0 (1b),
  GetEulerXYZFromQuaternion, GAMEUTIL_get_yaw_pitch_by_direction, GAMEUTIL_doit_look_at_vs_offset_vec, gamecore_sub_013E1AC0, 014193C8,
  0141C2E8 (1c), createUserPathWork (1e): equal now. gamecore_sub_013E5880 and SCRSetLWSGeometryWithZY (natives since NB6) and the new
  gamecore_sub_0137F850 differ on one synthetic call each, a value a caller reads, cause not found: **refused (kept lifted)** through
  docs/nb4_keepout.txt. fallenLeafInit and gamecore_sub_013803B0 (NB7's synthetic ones) are equal.
- 305 functions never finished a call in 30 s (script bodies that wait for sub-threads and frames, as in NB7): their proof is the game runs.
- The unit test runs on the Mac (AArch64), where vector and scalar float round alike: it cannot see rule 1d (the Vita's NEON).

## 3. The menu routes, state-driven (task C)

NB7 / M8's opening judge pressed at fixed game frames (newplayf, newplayf7), which a build that moves the boot breaks (M8: the title's
Options screen for 9 minutes). Runs with guest RAM dumps around every press (kit in_menudump*.txt, PS2X_INPUT_WATCH) on m8's VPK found:

- the title menu has three items (New Game / Load Game / Options) and opens on Load Game when the card has a save: the old routes' UP is
  what makes New Game; when it lands before the menu takes input (md_m8: the update notes screen moved the boot) the CROSS loads a save;
- titleDemoFinishFlag (0x1466db0) turns 1 two frames after New Game is taken (and when the attract demo ends by itself);
- the static word 0x121fe14 is set at boot, cleared after the logos (frame ~480) and set again on the frame the title menu comes up
  (695-731 in five runs); the menu's cursor itself lives in the heap (its address moved between runs: not usable);
- every CROSS after New Game lands inside the opening and cuts a shot (NB7's "the last CROSS fell into the opening and ended it"; M8's
  newplayf7 runs began at the bridge for that reason).

The new routes (kit run.sh, in_newplays.txt / in_news.txt):
- **newplays** (the opening, unskipped): the 4 STARTs as before, `@121fe14=0:WAIT` (the logos are over), `@121fe14=121fe18:WAIT` (the
  title menu is up), UP 40 VBlanks later, CROSS 40 VBlanks after that and again every 90 VBlanks until titleDemoFinishFlag is 1; nothing
  pressed after.
- **news** (New Game + skip): the same, then START 1 700 VBlanks after the title is done (skips the opening) and START 700 later (the pause
  map; 200 was too early, the skip's fade swallowed it).
- Checked on m8's VPK: newplays 2 runs on two trees (New Game taken at frames 769 / 770, the opening to the sword's light at 330 s, the
  mask white), news 2 runs (the skip, Wander at the altar, the pause map). The Load Game routes (shrine, ride7, lake6, areas12, bl2) were
  already state-driven (`r90` until 3D comes after the load) and are unchanged.

## 4. Builds and gates

Applies (kit apply.sh; each in a throwaway worktree with the nb8 worktree's tools and keep-out list; the apply's own grand total):

| apply | tools / knobs | natives | grand total | use |
|---|---|---:|---:|---|
| d1, d2 | the upper-half rule, NB6_VUIO off | 5 401 | 1 073 895 | the rule's effect on m8's natives (354 change text) |
| v0 | m8's tools, NB6_VUIO=1 | 6 084 | 701 588 | NB7's a3 reproduced |
| v1 / v2 | + the upper halves (8 more natives: a "register a call leaves" upper half is now the register file's) | 6 092 | 694 455 | unit test v2 |
| v3 | + VU0's Q | 6 092 | 694 455 | unit test v3 |
| v4 | + lanes a callee may change | 6 092 | 694 457 | unit test v4 |
| c1, c2 | NB6_VUIO on by default (+ 1d) | 6 092 | 694 457 | unit test c2 |
| c3 | + 1e, the 3 keep-outs | 6 089 | 694 837 | unit test c3 |
| c4 | + no write of a lane the function never writes (vown) | 6 089 | 694 837 | (lane writes 41 327 -> 23 848) |
| **c5 (shipped)** | + a lane written for a callee that may change it only if read back | **6 089** | **694 835** | lane writes 2 533, reads 2 225, upper-half writes 4 406, reads 2 516; unit test c5 |

c4's first build (and c2's, c3's) were stopped before any run: c2's text wrote every lane of the register file before every call in the
script functions (st_endingflow 2 375 writes, st_reloadtask 1 161: their callees may change every lane, a loop phi is not "the register
file's" while the loop is built); c4 / c5 cut that down (section 1b). Every build stopped was mine, by PID (b.sh, build.sh, cmake, ninja
and ninja's children of the kit's own build dir).

Vita build (m6's PGO profile, waitslot.sh, -j6, nice 20; kit b.sh):

| build | source | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK |
|---|---|---|---|---|---|---|
| **nb8a (validated)** | 6b6792d0's tree (synced before the commit, the same files) | **0 / 0** | **0 of 2 626** | **0001e000** | 29 649 702 (m8a 33 791 372) | 50 154 164 / 20 833 857 |
| nb8pkg (the package) | the same, with art_local (git-ignored: the LiveArea pictures and the animated splash, copied from the m8 worktree) | 0 / 0 | | | | 21 784 775 |

Configure: "PGO profiles ... 261 for this tree's overrides", nb_check 0 faults (6 089 natives), co1_reach 1 807 left out / 211 must stay /
0 wrong. nb8a's configure found no art_local ("the boot splash is the still pic0.png"); nb8pkg's eboot.bin differs from nb8a's in 5 bytes
of the ELF: the version string "0.1.0 (dev 6f5de640)" / "(dev cfd8a649)" (the HEAD at the sync); its four modules are byte-equal. **The
package's VPK against install-gp1's: the same 25 files, every one byte-equal except eboot.bin and the four user modules** (as M8's).

## 5. Validation (Vita3K 240 MHz, 3 cores, muted, the console's card copy)

Build nb8a (its VPK without art_local; the eboot is the package's but for the version string). Sheets in the kit's sheets/; I looked at
every one. tools/heap_gate.py on every run (alloc fails 0 everywhere; the arena against gp1's references + 3 MB). Host load 5-26 (other
rounds' Vita3K runs held the slots for most of the time).

| check | frames | alloc fails / pool refusals / arena peak | result |
|---|---|---|---|
| New Game + skip (news, state-driven) x2 (new_nb8a_1 / 2, 300 s) | 14 958 / 17 358 | 0 / 148 / 92.5; 0 / 147 / 91.9 | New Game taken at frame 830 (titleDemoFinishFlag 2 frames after the CROSS), the skip: "Now, be on thy way" at the altar, then the pause map |
| **the opening unskipped (newplays, state-driven) 600 s** (s_nb8a_newplay) | 30 258 | 0 / 2 132 / 96.5 | New Game taken at frame 829, then nothing pressed: tower, corridor, stairs, the spiral, the hall, Agro, Mono on the altar, **the mask white / pale teal, lit, with the rust stripe** (sheets/mask_nb8a.png, 220-260 s), Dormin's light, "Raise thy sword by the light", Wander at the altar in play at 600 s |
| the title flyover 150 s, console settings, GP1's t_ env, nb8a then m8's VPK on the same tree (t_nb8a / t_m8base) | 5 461 / 5 449 | 0 / 174 / 96.6; m8 96.3 | **shot for shot the same as m8** (canyon, eagle, forest, Agro, Wander on the cliff in the rain; sheets/title_nb8a_top_m8_bottom.png); no cut to the logo |
| 10 Load Game boots (bl2.sh) | 2 302-3 198 | 0 / 134-336 / 90.1-91.0 | **10 of 10 OK on their first try**; 220-540 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang / 1 s stalls |
| shrine 300 s (g_nb8a_shrine) | 9 918 | 0 / 1 465 / **94.0: heap gate FAIL by 0.1 MB** | Wander and Mono at the altar, Agro; at frame 8 670 the fixed altar camera gave way to the follow camera (eye -1856 -> -827 ...: meshes drawn 1 178 -> 2 794, the arena +2.6 MB); see below |
| shrine 360 s again (g_nb8a_shrine360b) | 12 209 | 0 / 1 895 / 91.3 | OK: the altar camera to the end (12 270 frames) |
| m8's VPK, shrine 360 s x2 (g_m8base_shrine360 / b) | 12 203 / 12 217 | 0 / 1 953 / 91.7; 0 / 1 874 / 91.2 | the altar camera to the end in both |
| ride7 600 s (g_nb8a_ride7) | 24 618 | 0 / 4 011 / 104.5 | **mounted from frame 3 963**, riding the plains, past the walls and the cliffs to the end |
| lake6 420 s (g_nb8a_lake6) | 15 618 | 0 / 3 456 / 98.8 | the bow, the lake, swimming with the stamina ring, the colossus' wave |
| 12 area changes 800 s (a_nb8a_areas) | 28 698 | 0 / 4 311 / 107.0 (M8 106.3) | 12 teleports (boss4 and the shrine in turn), alive to the end |

Every run (19 of nb8a, 3 of m8's VPK): 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words.

The one heap-gate failure: in the first shrine run the camera left the altar shot at frame 8 670, which none of the four other 300-360 s
shrine runs (one nb8a, two m8, AS1's g_a10_shrine at 10 200 frames) did; its arena curve is m8's to 91.4 MB until then. The player had
moved 0.12 units at frame ~2 340 (in the rerun as well, and in m8's second run: -300.12), the runs differ in their frame timing from the
load on (the horse's path shows it), and the switch did not come back in the 12 270-frame rerun. Not explained; logged as a problem
(section 0), not as passed.

## 6. Speed: 3 solo pairs against m8 (install-m8's VPK)

Shrine (Load Game) 240 s, 240 MHz, all four Vita3K slots held, M8's ab.sh (host load < 10 before, < 14 during: no run NOISY), PG1's
frames 1 200-4 500, kit abstat.py. Odd pairs m8 first, even pairs nb8a first. m8 = install-m8's VPK (md5 9a87976b...).

| pair | m8 (median / slow share / fast-state median / load max) | nb8a | nb8a - m8 (median) |
|---|---|---|---|
| 1 (m8 first) | 29.8 / 0% / 30.2 / 4.4 | 38.6 / 89% / - / 5.3 | not comparable (m8 fast, nb8a in the slow state) |
| 2 (nb8a first) | 38.6 / 78% / 33.3 / 6.3 | 39.1 / 89% / - / 6.9 | +0.5 (both slow) |
| 3 (m8 first) | 39.4 / 87% / 30.3 / 6.4 | 39.1 / 83% / 34.0 / 5.7 | -0.3 (both slow) |

- **Like with like (pairs 2 and 3, both in PG1's slow state): +0.5 / -0.3 ms: even within noise.** nb8a was in the slow state in 3 of 3
  counted runs, m8 in 2 of 3; with 3 runs that is not telling a cause (M8's m8a was there 2 of 3 times against m7b's 0 of 4).
- The fast state, from the validation's shrine runs (normal slots, host load 5-12, the same route with PG1's old38 settings): frames
  1 200-4 500 nb8a 31.0 / 30.5 against m8 30.1 / 29.9, frames 4 500-9 000 29.0 / 28.7 against 28.5 / 28.3: **nb8a about 0.4-0.8 ms
  slower** (the register-file reads and writes of the 688 new VU0 natives and of the upper halves; section 10). Not a console
  measurement: on the Vita the new natives replace NEON-heavy recompiled VU0 code, which Vita3K's JIT runs differently; the console
  decides.

## 7. grand_total

`tools/grand_total.py` on the committed tree:

| part | m8 (6f5de640) | **nb8 (6b6792d0)** |
|---|---:|---:|
| lifted batches | 557 356 | 302 862 |
| typed_a* | 15 413 | 8 352 |
| other overrides (hand code, the nb_* text) | 106 273 | 111 365 |
| generated bodies compiled | 394 471 | 271 882 |
| stubs (left-out bodies) | 14 | 14 |
| **GRAND TOTAL** | **1 073 529** | **694 477** (-379 052, -35.3 %) |
| natives | 5 401 | 6 089 |
| left-out bodies listed (count nothing) | 2 276 | 1 807 |

Real removal: the lifted and generated copies of the 688 functions converted (the VU0 functions whose lanes cross their edges); "other"
grows by the natives' own text and their register-file reads and writes.

## 8. Census: what blocks the rest (tools/nb_census.py on the shipped apply; docs/nb8_census.md, docs/nb8_census.txt)

docs/nb8_census.md has the whole table (m8 against NB8, functions and weight per first reason), docs/nb8_census.txt one line per function.
The weights cover 578 750 of NB8's 694 477 (m8: 962 939 of 1 073 529); the rest is hand code, the natives' text and the files' heads.

| reason (first that applies) | m8 | | NB8 | |
|---|---:|---:|---:|---:|
| | functions | weight | functions | weight |
| VU0 macro ops (COP2 / lqc2 / sqc2) | 757 | 469 013 | 53 | 63 150 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 686 | 180 310 | 686 | 181 374 |
| slot holder: hand host code (n5_hosts) | 456 | 165 133 | 456 | 165 133 |
| callee X (+ [vu]) | 205 | 62 556 | 228 | 80 094 |
| open round's area (PS1, + [vu]) | 444 | 29 836 | 444 | 31 575 |
| entered in the middle (co1_reach cross) | 14 | 21 537 | 14 | 21 537 |
| interface: output sN | 4 | 3 596 | 6 | 6 353 |
| VU0 values between callees | 13 | 2 441 | 0 | 0 |
| keep-out list | 1 | 12 | 4 | 400 |
| native | 5 401 | 72 | 6 089 | 97 |

What blocks the rest, by kind:
- **The tool's, left**: the 53 VU0 functions vuok() still refuses (an indirect call with VU0 state: 43, one of them with flags too; the VU0
  flags crossing their edges (vclip / cfc2 of the status): 9; the VU0 register file's push / pop: 1; the largest st_opflow 8 673, InitCharacterObj 5 027, manager_sub_01105938
  4 490); callee X 228 (26 of them VU0 functions, 3 in m8: they now get as far as their callees and stop at the same roots): **isysJumpSubThread 44 functions / 23 648,
  iosJumpRecoverPoint 69 / 17 490, isysSleepSubThread 18 / 4 739** (task B, not done: section 10), then scePrintf / sprintf varargs, the
  "output s..." callees (gamecore_sub_01421A68, Kite_GetPassageWork), __moddi3 / abort / windowSpriteNoTex; entered in the middle 14
  (st_gameflow, updateScriptDataSystem, _strtod_r ...); hardware address 40; syscall 94; COP0 17; MMI words the tool does not write 21;
  waits in a loop 6; irreducible 6; scratchpad addresses 16 (MK1's rule).
- **Hand code's** (a person decides): nb1_hostslots 686 / 181 374 and n5_hosts 456 / 165 133: the kill-switch fallbacks and hook tables.
- **Other rounds'**: PS1's particle module 444 / 31 575, VX1's 18.
- **The keep-out list**: setFadeParam and this round's three.

## 9. Console package

build/agent-scratch/console/install-nb8/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-nb8.vpk | f777966e80561e458473270c85eb2cbf | nb8pkg.vpk (nb8a's sources with art_local): 25 files, every one byte-equal to install-gp1's but eboot.bin and the four user modules |
| eboot.bin | 5be5e10760b02acddc7a41276bedf545 | the VPK's eboot.bin (same md5 unzipped); nb8a's but for 5 bytes of its version string ("dev cfd8a649" for "dev 6f5de640") |
| nb8.elf | 66f2ef182440041136dd4022b68a56c3 | nb8pkg's ELF, for a crash dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m8's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m8's |
| README.txt | 1b9ab9ac0b797ac0511fb5909619b7ea | pt-BR: what changed against m8 (688 more natives, the VU0 arithmetic made exact, the 9 entries that read past the GPRs), TEST 1 play with area loads, TEST 2 the title flyover and the opening unskipped (the mask's colour), TEST 3 optional env-medir |

md5.txt lists the six (md5 -r).

## 10. Leftovers

- **Task B not done** (the census reasons isysJumpSubThread 44 functions / 23 648, iosJumpRecoverPoint 69 / 17 490, isysSleepSubThread
  18 / 4 739). What it would take: isysSleepSubThread (0x1c9e4c) is a second entry of the wake, whose interface (CONTEXT_SWITCH, an
  ordinary call since NB6_CSMAY) the analysis already gives it as its owner; nb_decomp.py's sigof() refuses it because no function starts
  there; CO1's host sleep is registered at 0x1c9e4c in the function table, so a slot signature (sp in, nothing out, every scratch register
  read back) would call it. isysJumpSubThread's body jumps into the wake (0x1c9e0c, CO1's jump() throws host::Jump): a slot call that never
  returns; the natives' frames are unwound by the exception. iosJumpRecoverPoint is a longjmp that sets pc and lets the recompiled callers
  return one by one: a native would have to do the same after every call (or the stub throw): not a generator rule alone. Each needs the
  cinematics checked again (NB6's first CSMAY build skipped them).
- The VU0 natives' rounding on the Vita (rule 1d) is not covered by the unit test (the Mac); the game runs are its check.
- GetStageCenter's synthetic difference (GetStageContext's FPU rounding at a cell edge, NB1's) and the f0 / v0 results no caller reads.
- The remaining 53 VU0 functions (indirect calls with VU0 state, the flags) and the hand code's slots (the largest reasons by weight).
- Upper-half writes (4 406 vu.hset) could be pruned as the lanes are (a write kept only if something reads it back): hcross() is the
  program's whole set, so most halves a function computes are written before every call.
- lq / sq / lqc2 / sqc2 in natives with an address not known to be 16-aligned could drop its low 4 bits as the recompiled code does.
- Delete: build/agent-scratch/nb8 (kit, ~2.5 GB), the throwaway worktrees .claude/worktrees/nb8t and nb8u, the Vita3K trees
  ../vita3k-celosia-nb8, -nb8b, -nb8c, -nb8d, the RAM dumps (nb8d tree's snap/ folder, emptied).
