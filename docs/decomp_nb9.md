# Round NB9 (2026-12-10): the sub-thread jump / sleep and the recover points as ordinary calls; the wrapper tables' functions converted

Branch nb9 from nb8 (0464cc5f). Kit: build/agent-scratch/nb9 in the nb9 worktree (NB8's kit with the paths and tree names changed; new:
t0.sh / t0b.sh / camchk.sh (task 0), chain.sh (build, validation, pairs in a row)). Throwaway worktrees .claude/worktrees/nb9t (applies
s0, c1) and nb9u (s1, s2, c2, c3). Vita3K trees ../vita3k-celosia-nb9, -nb9b, -nb9c, -nb9d (copies of ../vita3k-celosia, 240 MHz, 3 cores,
muted, the console's card copy).

## 0. Problems first

- **Timing not measured** (section 6): stopped on the coordinator's order; 2 1/2 pairs ran, not counted.
- **Task 0 not proven either way**: the switch did not come back in 8 shrine runs here (4 of them 24 000-29 000 frames with the pad
  logged and centred, Agro back 8-10 times each) nor in nb9a's 19 878-frame shrine run; the picture of NB8's run is a right-stick camera
  orbit with the player still, so most likely host input reached that window; NB8's run had no pad log (section 1).
- **Task 2 only in part**: the wrapper tables (sotc_prof / sotc_p2 / collcensus / s4_disp: 205 functions) are converted; the larger hand-slot
  classes (the hand natives' callee constants 260 / 63 883, the draw hooks 40 / 24 011, n5_hosts' kill-switch fallbacks 456 / 165 133) need
  a per-call-site check or a switch-retiring decision (section 9). No hand file was changed.
- **The unit test's one synthetic memory difference** (manager_sub_0115AD28) is frame bytes of a callee below a dynamically lowered sp, by
  my reading of the addresses (0x0115ad5c is the generated callee's saved ra); the harness cannot tell stack from heap there.
- **The rules of 2a-2b are proven by the game runs, not the harness**: the jump and the sleep end a harness run on both sides (167
  functions stopped). The opening (demo scripts), New Game, the boss scripts' isysJumpSubThread users are natives now; no boss death /
  colossus fight was run in Vita3K (no route reaches one): TEST 1 of the package asks the console for one.
- Host load 2-45 during the validation (other projects, RT1 / CR3 solo pairs held all four slots several times): ride7 mounted only at
  frame 9 390, two Load Game boots HOSTLOAD on their first try (repeated OK), one 1 s stall at load 37.8.
- Kit fix: camchk.sh first required 20 fields on a [pos] line (they have 19) and reported "never" for every run; fixed and every run
  checked again (NB8's failing run is found at 8 670 by the fixed script).
- nb9a was built from the worktree before the commits (version string dev 0464cc5f); its sources are commit 590f905e's generated files.
  The package (nb9pkg) carries dev 590f905e.

## 1. Task 0: the altar camera that became a follow camera (NB8's shrine run, frame 8 670)

**Verdict: not reproduced, and not a native's by what the runs show; most likely input that reached that Vita3K window (a host key or
pad), not proven.** NB8's run (g_nb8a_shrine) was the only one of 12 shrine runs to leave the altar shot.

- What NB8's run did (its [pos] lines): the player stood still at the altar from frame ~1 500 to the end (-300.1, 11.3, -278.5); at frame
  8 670 the eye left the altar shot (-1 856, 51, -347) and went round the player at a steady height (y 82-85) and a changing distance
  (190-620 units), a new place every 30 frames to the end (t0270.png: the follow camera behind Wander). The player never moved. That is
  what the right stick does to the follow camera; nothing in the script pressed anything after frame 1 484.
- The one thing that coincided: Agro came back to the player at frame ~8 640 (she wanders off and comes back about every 3 500 frames).
- Runs here (kit t0.sh / t0b.sh, the shrine route of NB8, Load Game, state-driven r90 until 3D, PG1's route settings, 240 MHz, two trees
  side by side, nb8 = nb8a.vpk, m8 = install-m8's VPK), camchk.sh (the first frame the eye leaves the altar shot, Agro's arrivals):

| run | build | frames | Agro back at the player | camera off the altar | pad (PS2X_LOG_PAD=1, raw axes every 30 reads) |
|---|---|---:|---:|---|---|
| c0_nb8_1 / c0_nb8_2 (420 s, host load 12-24) | nb8 | 6 060 / 4 320 | 1 / 1 | never | not logged |
| c0_m8_1 / c0_m8_2 | m8 | 6 120 / 4 410 | 1 / 1 | never | not logged |
| c1_nb8_1 (900 s) | nb8 | 29 340 | 8 | never | 1 835 lines, all centred (-0.008) |
| c1_nb8_2 (900 s) | nb8 | 23 940 | 10 | never | 1 829, all centred |
| c1_m8_1 (900 s) | m8 | 29 310 | 9 | never | 1 832, all centred |
| c1_m8_2 (900 s) | m8 | 24 240 | 9 | never | 1 835, all centred |
| NB8's 4 runs (g_nb8a_shrine, g_nb8a_shrine360b, g_m8base_shrine360 / b) | nb8 / m8 | 9 930-12 300 | 2-3 each | only g_nb8a_shrine at 8 670 | not logged |

  53 280 frames of nb8 and 53 550 of m8 past the altar with 36 returns of Agro, and the switch never came. A native that turned the camera
  would do it on the same game state again (the runs pass through the same states: the same route, Agro's same comings and goings).
- Vita3K reads the host's keyboard (the focused window) and every SDL game pad for every instance; two DualSense pads are paired with this
  Mac. A touch of a right stick, or a key in a focused Vita3K window, gives exactly that picture. NB8's run had no pad log, so this is
  not proven; the kit's shrine runs log the pad from now on (val.sh's shrine run has PS2X_LOG_PAD=1).

## 2. What the tool learned (tools/nb_abi.py, nb_ssa.py, nb_decomp.py, nb_reapply.py, nb_unittest.py)

Everything is a rule of the generator, applied by M8's procedure (game/ and docs/ of m5 69455557 in a throwaway worktree, the round's hand
files back, `tools/nb_reapply.py --co --src <kit>/nbsrc`, default knobs; only the generated files copied into nb9). No native is edited by
hand; no hand file was changed.

a. **Calls that never come back** (nb_abi.py `NORET`, knob NB9_NORET=0 for the old rule). 0x1c9e0c is the sub-thread switch's resume
   entry: isysJumpSubThread (0x1ca3c8) sets the record (resume address, stack top), puts the new sp and the body's argument in place and
   jumps there; round CO1's host code (decomp_subthread.cpp jump()) throws host::Jump, which unwinds every host frame of the sub-thread to
   its first one and starts the body again. A `jal` / `j` to such an address is now the end of its block (term `noret`: no edge after it,
   not a return path), and a function all of whose ends are such calls never returns either (a fixed point: isysJumpSubThread). The
   analysis then gives isysJumpSubThread MAY = nothing (it never returns), so its 44 callers no longer read "s0 / s1 after the call" from
   it. nb_ssa.py makes the call as the recompiled code does (a jal with its return address, a j as a jump) and a return nothing reaches;
   nb_decomp.py makes that return give nothing and leaves it out of the interface (the function's other returns decide it). Through a
   native the Jump unwinds as through the lifted code (NB5 made the jump's pc travel with the exception).
b. **The switch's second entries as slots** (nb_decomp.py SWITCH_ENTRY, NB9_SWITCH=0 off). No function of the table starts at 0x1c9e4c
   (isysSleepSubThread) or 0x1c9e0c; CO1 registered host code there. A native calls them through the slot as an ordinary call (NB6 / NB7
   gave their owner, isysWakeupSubThread, that interface): the sleep takes sp (its frame goes below it; ra, the call's return address, is
   where the next wake resumes, which the host coroutine then continues), no caller reads a scratch register after it (nb_abi P.reads),
   v0 / f0 / v1 are read back from the register file as after every slot call; the resume entry takes a0-a3 and sp as isysJumpSubThread
   sets them. The native's own state lives in its host frame, which CO1 copies out at the sleep and back at the wake.
c. **The recover points are printf here** (nb_decomp.py printf_stub(), NB9_PRINTF=0 off). iosJumpRecoverPoint and
   LoaderSysJumpRecoverPoint are a longjmp on the PS2, but the recompiler's stub for both (build/agent-scratch/x1/runner) sets pc to ra and
   calls ps2_stubs::printf, which renders the text (logged only with aggressive logs) and returns its length; no caller reads it (P.reads:
   nothing but ra). To a caller that is an ordinary call: the slot with printf's eight registers, each the value this function set (the
   rest what the last slot call left, slot::reg, or 0: weak reads, as NB3's indirect calls). The rule reads the runner file each time: a
   stub that is not that printf is not taken for one. NOSLOT still holds longjmp / _longjmp / siglongjmp.
d. **A function that returns through the return address a call left is refused** (nb_decomp.py ra_left(), NB9_RALEFT=0 off). If a path
   reaches `jr ra` (or a tail jump) after a call without restoring ra, the recompiled code goes back to the instruction after that call
   (code the compiler wrote for a callee it took as never returning: the recover points); a native would return to its caller. Liveness
   of ra over the MIPS, a call's fall-through edge with ra live is refused. 3 functions (sub_00100010, sub_00100CD0, kernel_sub_001AF658);
   none of NB8's 6 089 natives is one.
e. **A slot callee that reads v0 / v1 at its entry** (nb_decomp.py slot(), NB9_V01=0 off) gets them in the register file like an argument,
   the caller's value at the call (manager_sub_01116108, the skin finder's corners: v1; windowSpriteNoTex: v0 / v1). They refused 29 callers.
f. **The wrapper tables' functions are converted and called through their slots** (nb_reapply.py MEASURE, nb_decomp.py viaslot,
   NB9_MEASURE=0 off). nb_reapply.py's NB4 rule made every address in a hand file's table a hand slot. Four tables only wrap what the slot
   holds (lookupFunction at install, then the wrapper calls it): the profiler's brackets (sotc_prof.cpp, SOTC_SUBSYS_PROF; sotc_p2.cpp,
   SOTC_P2BRACKET), the collision census (decomp_collcensus.cpp, SOTC_COLL_CENSUS), all three off by default, and round S4's display
   passes (s4_disp.cpp: the host variant while the native renderer draws, else the function through g_orig). Their functions that no other
   hand code names (docs/nb9_viaslot.txt, 205) are converted, and every native calls them through the slot (slot::name: the wrapper, when
   installed, sees every call, as the P2 / CT1 brackets were made to; checked: 0 direct calls of them in the natives' text, 161 slot calls).
   The function the wrapper holds is now the native's entry. docs/nb1_hostslots.txt now says why each slot is kept (the first reason and
   the file).
g. nb_reapply.py NB9_STOP=4 stops before step 4 (a tree nb_decomp.py can be run on by hand: `--only` / `--show`); nb_unittest.py: the
   switch's entries end a harness run on both sides (no generated body).

## 3. The unit test (tools/nb_unittest.py; NB3's recordings of shrine / ride7 / lake6 plus synthetic calls; kit ut.sh / utclass.py)

| test | functions (recorded) | calls (recorded) | bad calls / functions (recorded) | ones a caller reads | largest float difference |
|---|---:|---:|---:|---:|---:|
| c1: the 132 new natives (tasks 1, 1d) | 132 (26) | 964 (874) | 6 / 2 (0) | 0 (f0 nobody reads, synthetic) | 0 |
| **c3 (shipped): the 323 natives new or changed against nb8** | 323 (99) | 3 420 (3 141) | 87 / 6 (2) | 1, synthetic (below) | 9.83e-08 |

- **On recorded calls: 0 differences a caller reads.** The 2 functions with bad recorded calls differ in a v0 / f0 no direct caller reads
  (StabilizeToYRotQuaternion v0, gamecore_sub_013B0EB8 f0: NB4's accepted kind); 3 more only on synthetic calls the same way
  (manager_sub_0109FB08, CloseCsvModChkTempFile, csvMakeBlockWriteData: f0).
- **The one synthetic memory difference: manager_sub_0115AD28** (a native since NB1, changed: its callee nicosysdRecvDataRead lost four
  arguments it only handed on to the recover point's printf). Calls 1 and 2 with a garbage size: the function lowers sp by that size and
  calls nicosysdRecvDataRead there; the two words that differ lie in that callee's frame below the lowered sp (0x0115ad5c, the generated
  callee's saved ra = manager_sub_0115AD28's jal + 8, against the native's frame contents). Frame bytes below the caller's sp, which no
  caller reads; the harness counts all memory as read.
- 167 functions never finished a call in 30 s or stopped at a sleep / jump / frame wait (the script bodies): their proof is the game runs.

## 4. Builds and gates

| apply | tools | natives | grand total (the apply's) | use |
|---|---|---:|---:|---|
| s0 | nb8's tools, NB9_STOP=4 | - | - | a tree for nb_decomp.py by hand |
| c1 | + 2a-2e | 6 221 | 651 176 | built as nb9c1 (smoke: New Game + skip to the pause map, a Load Game shrine boot, 0 Unhandled) |
| c2 | + 2f without s4_disp | 6 414 | 609 198 | |
| **c3 (shipped)** | + s4_disp's passes | **6 418** | **596 222** | built as nb9a |

Every apply: nb_check 0 faults; c3: co1_reach 1 552 left out / 211 must stay / 0 wrong; no native of NB8's lost (6 089 of 6 089 still
natives).

Vita builds (m6's PGO profile, waitslot.sh, -j6, nice 20; kit b.sh):

| build | source | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK |
|---|---|---|---|---|---|---|
| nb9c1 (smoke) | apply c1's files | 0 / 0 | 0 of 2 626 | 0001e000 | 29 162 310 | 49 519 416 / 20 541 070 |
| **nb9a (validated)** | apply c3's files = commit 590f905e's tree | **0 / 0** | **0 of 2 626** | **0001e000** | **28 226 684** (nb8a 29 649 702) | 48 219 980 / 19 938 648 |
| nb9pkg (the package) | the same, with art_local (git-ignored, copied from the gp1 worktree) | 0 / 0 | 0 of 2 626 | 0001e000 | 28 226 684 | 48 219 980 / 20 889 573 |

Configure: "PGO profiles ... 261 for this tree's overrides", nb_check 0 faults (6 418 natives), co1_reach 1 552 left out / 211 must stay / 0
wrong. nb9pkg's ELF differs from nb9a's in 7 bytes (the version string's commit). **The package's VPK against install-gp1's: the same 25
files, every one byte-equal except eboot.bin and the four user modules** (as M8's / NB8's).

## 5. Validation (Vita3K 240 MHz, 3 cores, muted, the console's card copy)

Build nb9a (its VPK without art_local; the eboot is the package's but for the version string). Kit val.sh (NB8's, the shrine 600 s with the
pad logged, the title of nb8's VPK after nb9a's on the same tree), sheets in the kit's sheets/; I looked at every one. tools/heap_gate.py
on every run (alloc fails 0 everywhere; the arena against gp1's references + 3 MB): **every run OK**. Host load 2-45 (other rounds' Vita3K
and other projects; RT1 / CR3's solo pairs held all four slots twice).

| check | frames | alloc fails / pool refusals / arena peak | result |
|---|---:|---|---|
| New Game + skip (news, state-driven) x2 (new_nb9a_1 / 2, 300 s) | 15 858 / 16 218 | 0 / 149 / 90.0; 0 / 149 / 90.7 | New Game taken at frame ~694-790 (titleDemoFinishFlag), the opening skipped at ~50 s, the pause map from 90 s to the end |
| **the opening unskipped (newplays) 600 s** (s_nb9a_newplay) | 22 158 | 0 / 2 209 / 96.9 | bridge, corridor, stairs, the spiral, the hall, Agro, the altar; **the mask white / pale teal, lit, with the rust stripe** (sheets/newplay_nb9a.png, 220-250 s: "They are memories...", "and the one with the ability...", "If one should wish it...", "...strictly forbidden"), Mono, the sword, "That maiden's soul?", Wander at the altar at 600 s |
| the title flyover 150 s, console settings, GP1's t_ env, nb9a then nb8's VPK on the same tree (t_nb9a / t_nb8base) | 5 014 / 5 358 | 0 / 175 / 95.9; nb8 97.4 | **the same shots at the same game frames** (canyon and eagle, Wander, the rider under the clouds, the forest, Wander in the rain, the field with Agro; sheets/title_nb9a_top_nb8_bottom.png, title_end.png); no cut to the logo |
| 10 Load Game boots (bl2.sh) | 1 757-3 198 | 0 / 44-359 / 88.4-90.8 | **10 of 10 OK** (boots 2 and 10 on their second try: the first HOSTLOAD at load 44 / 38); 113-540 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang; one 1 s stall (boot 10's second try, host load 37.8) |
| shrine 600 s (g_nb9a_shrine, pad logged) | 19 878 | 0 / 3 385 / 91.0 | Wander and Mono at the altar, Agro; **the altar camera to the end** (camchk.sh), the pad centred in all 1 835 reads |
| ride7 600 s (g_nb9a_ride7) | 16 218 | 0 / 5 925 / 102.0 | **mounted at frame 9 390** (host load 38-45: half NB8's frames), riding past the walls, the tower and the plains |
| lake6 420 s (g_nb9a_lake6) | 15 945 | 0 / 3 397 / 99.3 | the lake, swimming with the stamina ring, the colossus' wave |
| 12 area changes 800 s (a_nb9a_areas) | 28 278 | 0 / 4 420 / 106.1 (NB8 107.0) | 12 teleports (boss4 and the shrine in turn), Agro following, alive to the end |
| SOTC_SUBSYS_PROF=1 boot 200 s (prof_nb9a) | 6 618 | 0 / 1 071 / 91.1 | the profiler's brackets wrap rule 2f's natives: 132 [sub] lines |
| SOTC_P2BRACKET=2 SOTC_P2BRACKET_CLOCK=1 boot 200 s (p2b_nb9a) | 6 318 | 0 / 966 / 91.3 | the P2 brackets see the converted functions through their slots: characters:playerStep_013B0EB8 1.00 call a frame (a native since this round), under characters:charaCtrl |
| smoke of nb9c1 (apply c1): news 300 s, shrine 240 s | 13 387 / 5 118 | 0 / 146 / 90.4; 0 / 925 / 91.5 | the pause map; the altar |

Every run (22 of nb9a, 2 of nb9c1, 1 of nb8's VPK): 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words, alloc fails 0.

## 6. Speed: 3 solo pairs against nb8 (install-nb8's VPK)

**Timing not measured.** The coordinator stopped the solo pairs mid-way (they have been inconclusive every round because of Vita3K's slow
state; the console decides). What had run (M8's ab.sh, shrine 240 s, PG1's frames 1 200-4 500, kit abms.py, not counted): pair 1 nb8 32.0 /
nb9a 31.0 ms median, pair 2 nb9a 31.2 / nb8 31.1, pair 3 nb8 31.1 (its nb9a run was stopped). The stopped run's Vita3K was ended by PID
(its v3k.sh cleanup, then the process), the slot lock released.

## 7. grand_total

`tools/grand_total.py` on the committed tree:

| part | nb8 (0464cc5f) | **nb9** |
|---|---:|---:|
| lifted batches | 302 862 | 228 565 |
| typed_a* | 8 352 | 6 298 |
| other overrides (hand code, the nb_* text) | 111 365 | 113 826 |
| generated bodies compiled | 271 882 | 247 159 |
| stubs (left-out bodies) | 14 | 14 |
| **GRAND TOTAL** | **694 477** | **595 864** (-98 613, -14.2 %) |
| natives | 6 089 | 6 418 |
| left-out bodies listed (count nothing) | 1 807 | 1 552 |

## 8. Census (tools/nb_census.py on the shipped apply; docs/nb9_census.md, docs/nb9_census.txt)

| reason (first that applies) | NB8 functions | NB8 weight | NB9 functions | NB9 weight |
|---|---:|---:|---:|---:|
| slot holder: hand host code (n5_hosts) | 456 | 165 133 | 456 | 165 133 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 686 | 181 374 | 485 | 132 518 |
| VU0 macro ops (COP2 / lqc2 / sqc2) | 53 | 63 150 | 54 | 64 554 |
| open round's area (PS1, + [vu]) | 444 | 31 575 | 472 | 35 047 |
| entered in the middle (co1_reach cross) | 14 | 21 537 | 14 | 21 537 |
| callee X (+ [vu]) | 228 | 80 094 | 68 | 22 691 |
| returns through the return address a call left (new) | - | - | 3 | 424 |
| native | 6 089 | 97 | 6 418 | 96 |

Task 1's three classes are gone: of the 133 functions NB8 refused for isysJumpSubThread / iosJumpRecoverPoint / isysSleepSubThread (and
LoaderSysJumpRecoverPoint / the resume entry), 132 are natives; kernel_sub_001AF658 is refused by 2d. PS1 grows because functions whose
first reason was a callee now reach PS1's area.

## 9. Task 2: hand code in slots, class by class

NB8's census: 686 functions (181 374) whose slot the tree's text gives to hand code (docs/nb1_hostslots.txt, nb_reapply.py's NB4 rules)
and 456 (165 133) whose slot holds hand host code (docs/n5_hosts.txt). nb1_hostslots.txt now says which rule and which file kept each one;
by weight (NB8's state, census weights):

| kept by | functions | weight | what the hand code is | decision |
|---|---:|---:|---|---|
| table in sotc_p2.cpp / sotc_prof.cpp / decomp_collcensus.cpp | 208 | 45 394 | measuring wrappers, off by default: they wrap what the slot holds | **(b), done (2f)**: converted, natives call them through the slot |
| table in s4_disp.cpp (the display passes) | 7 | 24 473 | a host variant while the native renderer draws, else the function | **(b), done (2f)**: the fallback is the native |
| constant in decomp_hot47d / hot46j / hot46a / hot46i / walk / hot43e / hot46b ... (k... = 0x...) | 260 | 63 883 | mostly **the guest callees a hand native calls by address** (`call(kPendulum, ra)`: through the table), not hooks | **(b), next round**: a constant used only as a guest-call target is no hand slot; the callee is converted when what the hand code reads after the call (v0 / f0 / a VU0 lane / a frame word) is in its results. Needs that check per call site, not done here |
| table in sotc_overrides.cpp / sotc_native.cpp (draw hooks: modelDisp, zFog, screenBlur, the gsReg return-address trick) | 40 | 24 011 | hooks that run host code and may read the caller's registers / ra | (b) like 2f once each hook is read: only the ones that read nothing beyond the call's arguments and ra. Not done |
| table in sotc_worker.cpp (the worker's jobs and gates) | 48 | 3 437 | the worker's hooks: a native calling directly would skip the gate / the worker's admission | keep: they need PS1's rule (section 10) |
| other tables (decomp_char104.cpp, decomp_x2.cpp, decomp_charageo.cpp, decomp_hot46i.cpp, sotc_replay.cpp ...) | 90 | 13 210 | hand natives' tables (dispatch, replay records) | read each; not done |
| lifted text calls host code (decomp_liftd6_00 / 7_04: T4b's t4b_hooks, CW1) | 6 | 4 960 | a lifted body edited by hand to call host code | (a) when the host call becomes the native's (the hook into nb_ssa as a callee), else keep |
| body / macro under a lifted name (disc.cpp, stage_manager.cpp, load_requests.cpp, decomp_chara10.cpp), z2 text calling host code, registrations | 32 | 2 006 | LD1 / LD4's real host bodies | (b): already the real code; no PS2 weight left |
| n5_hosts: hand host code (decomp_collision 43, sotc_native 15, decomp_hot48b 5, cam126 10, decomp_walk 8, decomp_quat 12, decomp_light 8, ...) | 456 | 165 133 | the hand natives with a kill switch (`...Sw`: the D1 / typed / hotlist native, else the lifted body) | **(a) for the fallback**: the weight is the lifted / generated body the switch-off path keeps. Deleting it is deleting the switch (and its A/B), a decision per subsystem the coordinator / user takes (switches.json, docs/release_config.md); the generator already calls these through their slots. Not done |

This round: 205 functions out of the hand-slot class (686 -> 485 functions, 181 374 -> 132 518), with the two rules that need no hand file
read call by call. The callers blocked by a hand slot's interface (manager_sub_01116108: 24 functions, windowSpriteNoTex: 5) are natives
now (2e).

## 10. Task 3: PS1 and the remaining refusals, what each needs

- **PS1 (472 functions, 35 047 with [vu])**: docs/nb1_excluded.txt's PS1 lines (829 addresses: the particle / wind module, sound at
  0x1c..-0x1d.., camera helpers at 0x141.. / 0x142..) are left out by nb_decomp.py's `--open VX1,PS1`. PS1 is merged (m2), so the area is
  no longer another round's; what keeps the module's part out is round 91's worker (sotc_worker.cpp): the module (kModuleBegin..kModuleEnd)
  runs on the worker beside the game thread, every call it makes is admitted there (module or kPure, else park until the join), and the
  game thread joins before it enters any module function (gate<I> on the slots). A native calling directly skips both. Needed: (1) drop PS1
  from `--open` for the functions outside the worker's module (sound, camera: plain game-thread code); (2) for the module: its functions
  called through their slots (the gate: the viaslot rule of 2f) and, inside a module native, every callee outside the module and kPure
  called through its slot (the admission). Both are generator rules on sotc_worker.cpp's ranges; the proof is the particle / wind scenes
  (ride7, lake6) with the worker on.
- **VU0 macro ops (54, 64 554)**: an indirect call with VU0 state (43: what an unknown callee does with the lanes is not known; needs the
  indirect targets' VU0 interface, e.g. the script VM's handlers as a set), the VU0 flags across an edge (9: vclip / cfc2 status: the
  flags as register-file state like the lanes), the VU0 register file's push / pop (1). The largest: st_opflow 8 673, InitCharacterObj
  5 027, manager_sub_01105938 4 490.
- **Entered in the middle (14, 21 537)**: st_gameflow, updateScriptDataSystem, _strtod_r ...: a label another function jumps to
  (co1_reach cross); needs those labels as functions of their own (split the body at the label).
- **Callee X (68, 22 691)**: scePrintf (16) and sprintf (3): varargs stubs whose stack bytes are not known ('?' in nb3_stubargs.txt);
  sprintf's output is read, so the arguments must be exact: the format string is a constant at most call sites, so its conversions give
  the count (registers, then the stack); abort (4: "runs off its end", a noreturn the NORET rule can take once abort's stub is shown not to
  return); the "output sN" callees (gamecore_sub_01421A68, Kite_GetPassageWork); __moddi3 (entered in the middle); iosCalcIcolorToBrightness
  / iosMulMvec (MMI 09.0c).
- **Hardware addresses (40), syscalls (special 0c, 93), COP0 (op 10, 17)**: the kernel and the hardware layer (RT1's area): a native needs
  the host call instead of the instruction.
- **MMI words the tool does not write (21)**, waits in a loop (6), irreducible (6), output sN (6), scratchpad (16, MK1's rule), indirect
  jump (2), branch into another function (2), linked call (4): each a missing instruction or form in nb_ssa.py.
- **Returns through the return address a call left (3, new)**: after a recover point; exact only if the native goes back to the code
  after the call as the recompiled code does (not a native's return): refused.
- **Keep-out (4)**: setFadeParam (MK1 says it may go after a full validation), NB8's three.

## 11. Console package

build/agent-scratch/console/install-nb9/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-nb9.vpk | 34366d6c520cd5e9fc5c9c1acf1690bf | nb9pkg.vpk (nb9a's sources with art_local): 25 files, every one byte-equal to install-gp1's but eboot.bin and the four user modules |
| eboot.bin | b1d662d8af9f5d5b424d24ce56ef0e8f | the VPK's eboot.bin (same md5 unzipped) |
| nb9.elf | 567e02c06c144f8d392863fc214dc944 | nb9pkg's ELF, for a crash dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m8's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m8's |
| README.txt | 732c6d344ff2dc02b99e181ede15f448 | pt-BR |

md5.txt lists the six (md5 -r). README.txt (pt-BR): what changed against nb8, timing not measured, TEST 1 play with area loads and a
colossus fight to its end (the boss scripts' jump / sleep are natives now), TEST 2 the title flyover and the opening unskipped (the mask's
colour), TEST 3 optional env-medir.

## 12. Leftovers

- Task 2's next classes (section 9): the hand natives' guest-call constants (a rule: a constant used only as a call target is no hand
  slot when the hand code reads only the callee's results after it), the draw hooks (read each), n5_hosts' fallbacks (retire switches).
- PS1's area (section 10): out of `--open` outside the worker's module; the module through the viaslot rule plus the worker's admission.
- scePrintf / sprintf: the argument count from the constant format string at each call site.
- A boss fight / colossus death in Vita3K (no route has one) or on the console for the boss scripts' natives (isysJumpSubThread users).
- Delete when no longer needed: the kit build/agent-scratch/nb9 in the nb9 worktree (~1.7 GB: its build dir, the sources snapshot, the runs and sheets; its Vita3K app copies already removed),
  art_local in the nb9 worktree (git-ignored). The throwaway worktrees nb9t / nb9u and the Vita3K trees ../vita3k-celosia-nb9* are
  already removed.
