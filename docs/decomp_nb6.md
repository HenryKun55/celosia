# Round NB6 (2026-12-09): why the rest is not native, and the tool taught the largest reasons

Branch nb6 from NB5's 5244837c. Kit: build/agent-scratch/nb6 (NB5's scripts with the paths changed; apply.sh takes its lists and hand files
from the kit's nbsrc/, a copy of nb3's with this round's nb_rt.h / nb_rt.cpp; setup.sh <tree>; val.sh / goval.sh; ut.sh). Vita3K trees
../vita3k-celosia-nb6, -nb6b, -nb6c, -nb6d (copies of ../vita3k-celosia, 240 MHz, 3 cores, muted). Vita builds with PG1's retrained profile
(829bc47c's game/pgo/vita-pgo.tar.xz, copied from the m6 worktree as kit file prof-p1.tar.xz); this branch keeps its own profile file.

## 0. Failures and open points first

- **The first full candidate (v5, apply c13, 5 401 natives) skipped the opening's cinematics, so the fix of 2a is off in the shipped apply.**
  - v5, the opening unskipped (newplay): the corridor at 60 s, then "Now, be on thy way" and Wander in play in the dark shrine from about
    frame 2 600 on, where NB5 / MK1 play the ride, the spiral, the altar, the mask and Dormin to about frame 18 600. New Game + skip lands
    in the same place and the route's pause-map press finds the game already in play; the title flyover cuts to a gameplay shot at 150 s.
    Load Game, shrine, ride7 (mounted on Agro), lake6 (bow, swimming): as NB5, 0 Unhandled everywhere.
  - Bisect (kit bis.sh, NB6_SKIPLIST = the new natives of a group left out; the opening unskipped 330 s on tree nb6d):
    | step | left out | natives | the opening |
    |---|---|---:|---|
    | w1 | the script VM's callers (205, made convertible by 2a) + the call-left register ones (123, 2d) | 5 073 | plays: ride, altar, the mask (white, lit), Dormin |
    | w2 | the call-left register ones only | 5 278 | skipped, as v5 |
    | w3 | six demo-manager functions (demoManSkip / End, demo_common, st_activedemo(flow), active_demo_end) | 5 395 | not judged: the host was at load 60-100, the game crawled at 1 fps and the watchdog wrote a hang report (lifted camera-animation code) |
  - So the guilty natives are among the 205 script-VM callers. Not narrowed further: the host load made Vita3K runs useless for a while,
    and the remaining time went to the shipped build. The shipped apply c14 = c13 with NB6_CSMAY off (nb_abi.py's MAY order as NB5 had
    it): those 205 (and 10 more behind them) stay lifted. Narrowing the bisect inside them is the first job of the next round.
  - Nothing in the unit test showed it: slot calls into scrRun run its generated body in the harness, without the sub-thread switch and
    the frame clock of the cinematics.
- **The round was restarted on round MK1's tools in its middle.** The coordinator asked for branch mk1 (e9e3df39: natives that get a
  scratchpad address read main RAM; tools/nb_abi.py scratch_reach + a refusal in nb_decomp.py) to be merged before any re-apply. Builds
  v1-v4 (my tools alone) were dropped: their validation runs were stopped before any Vita3K started (all four were still queued for a
  slot; killed by PID). The shipped apply is made with the merged tools: MK1's 10 light-manager natives stay lifted, and the rule refuses
  some of this round's VU0 natives too. setFadeParam is still kept out (docs/nb4_keepout.txt, with MK1's note).
- **VU0 lanes across function edges (NB6_VUIO=1) are built but not shipped.** It would take the grand total to 698 728 (before the merge).
  Its unit test found differences in VU0 lanes callers read and in memory on recorded calls (section 2e); part of them may have been the
  generator defect of 2g (found later; two of the memory differences have its shape), part are garbage upper halves of qmtc2, part are
  not explained. The re-test after the fix was stopped for the merge.
- **A generator defect in shipped code** (2g): `fr + c` values could be used where their block had not run. 43 of NB5's natives change
  text with the fix; which of them were actually wrong is not known (the ones read were equivalent rewrites).
- **The machine was very loaded during the validation** (other projects' Docker VM and Go jobs, other rounds' runs; host load 20-100).
  Frame counts are a fraction of NB5's in the same seconds. A side-by-side check at the same moment (shrine 150 s, 13:23, load 23-29, kit
  spd.sh) gave n5 (NB5's v1) 2 460 frames, v1 2 516, v5 3 146: the builds were slowed by the host, not by the code. Routes were lengthened
  (New Game 400 s, the opening and ride7 900 s, lake6 600 s) and judged by what they reached; Load Game boots that were SHORT or HOSTLOAD were
  repeated (bl2.sh's rule).
- **No speed gain.** The one comparison (section 6, 3 solo pairs on the shrine): v6 is 0.5-1.3 ms per frame slower than NB5 in all three
  pairs, inside the run-to-run spread. The round lowered the grand total 8.9 %, not the frame time; the console is the judge.
- **NB5's kit v3k.sh / bl2.sh stopped Vita3K with `pkill -f`** (on this kit's own tree pattern). Fixed before any Vita3K run of this round
  (they now find the tree's own Vita3K with pgrep and kill it by PID); no Vita3K was stopped the old way.
- **Kills**: every process I stopped was mine, by PID; twice the PIDs were picked by matching this kit's path or build in the command line
  (the stopped v5 validation, 13:20 and 15:16), then filtered to commands naming nb6 / v5. Other rounds' runs were checked untouched.

## 1. Census: why each function is not a native (tools/nb_census.py)

How it is made:
- tools/nb_decomp.py with `NB6_CENSUS=<file>` writes one line per table function (9 024): native, or the first reason in the order the tool
  decides it (keep-out list, host code in the slot, hand code of this tree, entered in the middle, open round's area, VU0, then the refusal
  of the conversion itself). The kit's apply.sh sets it on every apply.
- tools/nb_census.py <file> adds each function's weight in grand_total's markers: its generated body when the build compiles it (entry_
  labels with their function), its lifted sections (`// name (0x..-0x..)`), its typed text. What no function owns (hand code, the natives'
  own text, the lifted files' heads: about 105 000 before, 120 000 after) is apart.
- Before: the apply made again from m5 69455557 with NB5's tools reproduces NB5's tree byte for byte (apply c0: `git status` clean but the
  tools), so the census describes 5244837c. After: this round's apply.

docs/nb6_census.md has both tables (functions and weight per reason) and docs/nb6_census.txt one line per function (after).

| reason (the first that applies) | NB5 | | NB6 shipped (c14) | | NB6_CSMAY=1 (c13) | | NB6_VUIO=1, before the MK1 merge (c9) | |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| | functions | weight | functions | weight | functions | weight | functions | weight |
| VU0 macro ops (COP2 / lqc2 / sqc2) | 973 | 486180 | 758 | 469083 | 757 | 469013 | 53 | 63150 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 686 | 180101 | 686 | 180310 | 686 | 180310 | 686 | 181251 |
| slot holder: hand host code (n5_hosts) | 456 | 165133 | 456 | 165133 | 456 | 165133 | 456 | 165133 |
| callee X: a callee it cannot call | 415 | 143427 | 420 | 161274 | 205 | 62556 | 228 | 80094 |
| entered in the middle (co1_reach cross) | 57 | 89248 | 14 | 21537 | 14 | 21537 | 14 | 21537 |
| reads a register a call leaves | 123 | 37447 | 0 | 0 | 0 | 0 | 8 | 7360 |
| open round's area (PS1) | 444 | 29836 | 444 | 29836 | 444 | 29836 | 444 | 31575 |
| linked call | 34 | 16236 | 4 | 315 | 4 | 315 | 4 | 315 |
| hardware address | 38 | 6079 | 40 | 6862 | 40 | 6862 | 40 | 6862 |
| slot holder: a runtime stub (n5_hosts) | 281 | 4528 | 281 | 4528 | 281 | 4528 | 281 | 4528 |
| waits in a loop | 6 | 4031 | 6 | 4031 | 6 | 4031 | 6 | 4031 |
| interface: output sN | 4 | 3596 | 4 | 3596 | 4 | 3596 | 6 | 6353 |
| a scratchpad address reaches it (round MK1) | 0 | 0 | 15 | 2596 | 15 | 2596 | 0 | 0 |
| irreducible | 5 | 2569 | 5 | 2569 | 6 | 3113 | 6 | 3113 |
| VU0 values between callees | 13 | 2441 | 13 | 2441 | 13 | 2441 | 0 | 0 |
| syscall instruction (special 0c) | 94 | 1979 | 94 | 1979 | 94 | 1979 | 94 | 1979 |
| MMI instructions the tool does not write (mmi xx.yy) | 22 | 1695 | 21 | 1654 | 21 | 1654 | 22 | 2017 |
| indirect jump | 1 | 192 | 2 | 927 | 2 | 927 | 2 | 927 |
| COP0 instruction (op 10) | 17 | 872 | 17 | 872 | 17 | 872 | 17 | 872 |
| open round's area (VX1) | 18 | 655 | 18 | 655 | 18 | 655 | 18 | 655 |
| runs off its end | 8 | 572 | 8 | 572 | 8 | 572 | 8 | 572 |
| branch into another function | 2 | 221 | 2 | 221 | 2 | 221 | 2 | 221 |
| native | 4799 | 66 | 5186 | 72 | 5401 | 72 | 6100 | 97 |
| VU0 instructions or lanes the tool does not write | 0 | 0 | 2 | 66 | 2 | 66 | 1 | 30 |
| shl64 low | 2 | 24 | 2 | 24 | 2 | 24 | 2 | 24 |
| branch X | 1 | 15 | 1 | 15 | 1 | 15 | 1 | 15 |
| keep-out list (docs/nb4_keepout.txt) | 1 | 12 | 1 | 12 | 1 | 12 | 1 | 12 |
| slot holder in NB1's ELF: a left-out body alias (n5_hosts) | 524 | 3 | 524 | 3 | 524 | 3 | 524 | 3 |
| **all 9 024 table functions** | 9024 | 1177158 | 9024 | 1061183 | 9024 | 962939 | 9024 | 582726 |

The census's own findings (the reasons are in docs/nb6_census.md):
- Two of the largest reasons were the tool's own defects, not the code's: the sub-thread switch's interface set after the MAY fixed point
  (scrRun's 213 callers, section 2a; fixed, but the fix is off in the shipped apply: section 0) and labels counted as entered from outside
  when nothing can name them (43 functions, 2b).
- VU0 is the largest class left (758 functions, 469 083 in the shipped tree): 705 of them pass VU0 values across their edges (the current
  matrix in vf registers), which the shipped rule does not allow; NB6_VUIO=1 converts them through the register file (not shipped).
- Hand code holding / wrapping slots (1 142 functions, 345 443) is the second largest and is not the tool's: deleting kill-switch
  fallbacks, subsystem by subsystem.
- Unused code: co1_reach / x1_dead_generated now leave out every body the corrected cross() frees (271 -> 211 must stay); no other body
  was proven unreachable (functions no code calls are reached by name: scripts, the module linker).

## 2. What the tool learned

Everything is a rule of the generator, applied by the documented procedure (kit apply.sh: `git checkout 69455557 -- game docs`, the
round's hand files back, `tools/nb_reapply.py <worktree> --co --src <kit>/nbsrc`); no native is edited by hand; runner_dead.txt is written
by x1_dead_generated.py and nb_apply.py as before; NB4's keep-out list and PG1's T4b rule unchanged. The applies of the round (kit
apply-c*.log): c0 = NB5's tools (reproduces 5244837c), c1 = a + b + c, c2 + d, c4 + e (VU0, local), c10 = c4 + f, c11 = c10 + g (committed as
7404296c); c5-c9 = the register-file interface of 2e (NB6_VUIO=1 now, not shipped); c12 = c11 with NB6_VUIO=1 (stopped for the merge);
c13 = after merging round MK1 (dd213e75: tools/nb_abi.py scratch_reach, nb_decomp.py refuses a function a scratchpad address reaches),
committed as cb0f7cd4 and built as v5; c14 = c13 with 2a switched off (NB6_CSMAY, after the bisect of section 0), the shipped apply.
MK1's rule covers this round's new kinds too (it runs on every candidate; lqc2 / sqc2 are in its load /
store sets); a linked jal's callee, like a jalr's, is not followed by it (docs/mk1_mask.md's limits).

a. **tools/nb_abi.py: the sub-thread switch is an ordinary call to its callers before MUST / MAY are computed, not after (NB6_CSMAY=1;
   off in the shipped apply: section 0).** CONTEXT_SWITCH
   (isysWakeupSubThread, the VU0 push / pop) was given its "saves and restores everything" interface after the MAY fixed point, so its
   own MIPS (which loads every register from the other sub-thread's save area) had already put s0-s8, f20-f31, ra and the VU0 registers in
   the MAY of every function that calls it, and of their callers. A caller that reads s2 after such a call then refused the callee as a
   slot call: scrRun and scrRunM (the script VM) and the 213 functions behind them (86 631 of the weight). With it on (build v5) those
   natives skip the opening's and the title's cinematics (section 0); the fix is kept behind the knob until the guilty one is found.
b. **tools/co1_reach.py: a label is "entered from outside" only if the program holds its address.** cross() / outside() counted every
   label that no goto of its own function reaches and that is no return address; two fixes:
   - a `case 0x..: goto label` inside a `switch (jumpTarget)` (a jump table of the function's own, st_gameflow's state switch) is its own
     code: only the entry dispatch under `if (ctx->pc != start)` is not;
   - the label's address must be a word of the ELF (data or code: jump tables, code pointers) or built by a lui + addiu / ori pair
     (taken_addresses(), the linked words read as linked). NG1's case (gamecore_sub_0134B2C8's table into 0134B3E8) is still found.
   57 -> 14 functions kept for their labels (st_gameflow, updateScriptDataSystem, _strtod_r ...); 271 -> 211 bodies must stay. If a label
   is entered anyway, the native's entry stops the run loudly (nb_entry.h badEntry), as a left-out body does.
c. **A `jal` the game's linker writes is an indirect call whose target is read at run time** (nb_abi.py build(): an `icall` term on
   ('link', pc); nb_ssa.py icall(): `slot::dyn(linkjal<pc>(), ...)`; nb_rt.h linkjal<PC>(): `(PC & 0xf0000000) | (word & 0x3ffffff) << 2`
   from the word in RAM, as the recompiled code computes it, an IndirectCall through the table). NB5 refused these functions ("linked
   call"); 30 of 34 convert now (initScriptDataSystem and the 15 behind it, the debug draws); the 4 left jump (`j`) to a linked word.
d. **An argument register a call left is handed on to any callee** (nb_decomp.py calltext): NB3 passed `slot::reg(n)` (what the last call
   through a slot left in the register file) only to a callee called through a slot; a native callee taking that register (demo_end,
   demo_op1 / 2, st_gameflow's 8-argument calls) refused its caller. An `undef` of kind 'call' is only made by a slot / dyn call and every
   later call of any kind writes the register again in the SSA, so no call runs between: the value is exact. 123 -> 0 functions.
e. **VU0 macro instructions as plain float operations** (nb_ssa.py vu0(), nb_decomp.py vuok()): each lane of vf1-vf31 and ACC and Q is a
   float location (nb_abi.py's VFL lanes); vf0 is (0, 0, 0, 1); lqc2 / sqc2 are four float loads / stores (frame slots promote as for lwc1);
   qmfc2 / qmtc2 move the lanes' bits to / from the two 64-bit halves of the GPR; vadd / vsub / vmul / vmadd / vmsub / vmax / vmini in their
   full, broadcast, Q forms and the ACC forms, vopmula / vopmsub, vabs, vmove, vmr32, vitof / vftoi 0 4 12 15, vdiv / vsqrt / vrsqrt (Q,
   with the game's fdiv / fsqrt helpers), vwaitq / vnop, cfc2 of Q. No VU0 rounding or clamping (the plain-float rule); the flags are not
   kept, so an instruction that reads them is refused (vclip, cfc2 of 16-18, bc2), as are vi, I, R, VU0 memory and vcallms.
   - **Shipped (the default): only a function whose VU0 state is its own**: no lane, Q, vi or flag live at its entry, none a caller reads
     after it, none a callee reads, no indirect call; a lane a callee may change is refused if read afterwards. 222 VU0 functions in the
     shipped apply (228 before MK1's rule refused some of them: a scratchpad address reaches them): the ios* vector helpers, IK and AI pieces.
   - **Not shipped: NB6_VUIO=1, the lanes that cross the function's edges through the thread's register file** (nb_rt.h slot::Vu, found
     once per call by slot::vufile(); read at the entry, written before a call for the lanes the callee reads, read back after a call for
     the lanes it may change, written at a return for the lanes a caller reads; vi / I / R pass through untouched since no native writes
     them). Built (v2, gates clean) and unit-tested (tools/nb_unittest.py now seeds and compares the VU0 lanes callers read): 65 of 1 301
     new natives differ on some call, 10 of them in a lane a direct caller reads on recorded calls (GetEulerXYZFromQuaternion,
     GetMotionRootShiftInfo, gamecore_sub_013D92A0, updateBirdCtrlWork / HorseCtrlWork ...) and 12 recorded memory differences
     (GAMEUTIL_get_yaw_pitch_by_direction, character_motchange_adjustrootrot writing at 0 ...). Some are the upper halves of a qmtc2 of a
     64-bit register (garbage lanes the analysis counts as read), some look like float differences of 1e-4 relative, some are not
     explained. Not proven, so not shipped; the census's third column is what it would give (grand total 698 728).
f. **The 128-bit word shuffles VU0 code packs vectors with**: pextlw, pextuw, pcpyld, pcpyud, por (nb_ssa.py mmi(), on the two 64-bit
   halves). With the shipped VU0 rule one more function converts; under NB6_VUIO=1, 42 (the matrix transposes before qmtc2).
g. **A generator defect found by the unit test, fixed: `fr + c` is written out at every use** (nb_decomp.py isaddr()). The SSA folds
   sp + c into a frame node, except where sp was still a phi when the add was made (a block reached before all of its predecessors); when
   cleanphis() later finds two such adds of two branches the same() value, one replaces the phi and was used where its own block had not
   run: a variable assigned in one arm only, 0 in the other. GetRotLimitationQuaternion (new this round) wrote through 0 + 4 on a
   synthetic call. With the fix 69 natives' text changes, 43 of them NB5's (the memory card's sceMc2Init / _sceMcFat*, gameFlagCheckPointSave,
   gOptionMcLoad, createMenu, windowDraw ...); in the ones read, the old variable was assigned where it dominates its uses (the same
   code), so which of the 43 were actually wrong is not known; all 43 are in the unit test of section 4.
h. **tools/nb_census.py and `NB6_CENSUS`** (section 1); **tools/nb_unittest.py**: the VU0 lanes in the comparison (seeded at random on
   synthetic calls, compared for the lanes the native leaves for its callers), and slot::vufile for the harness.


## 3. grand_total

`tools/grand_total.py --rev`:

| part | NB5 5244837c | MK1 e9e3df39 | **NB6 shipped (apply c14)** | NB6_CSMAY=1 (c13 = cb0f7cd4, not shipped) | NB6_VUIO=1 before the merge (c9) |
|---|---:|---:|---:|---:|---:|
| lifted batches | 681 744 | 682 971 | 631 806 | 557 356 | 304 585 |
| typed_a* | 19 206 | 19 214 | 15 413 | 15 413 | 8 241 |
| other overrides (hand code, the nb_* text) | 101 097 | 101 048 | 103 159 | 106 603 | 111 640 |
| generated bodies compiled | 480 509 | 480 509 | 418 265 | 394 471 | 274 246 |
| stubs (left-out bodies) | 14 | 14 | 14 | 14 | 14 |
| **GRAND TOTAL** | **1 282 572** | 1 283 758 | **1 168 659** (-113 913 against NB5, -8.9 %; -115 099 against MK1) | 1 073 859 | 698 728 |
| natives | 4 799 | 4 789 | 5 186 | 5 401 | 6 100 |
| left-out bodies listed (count nothing) | 2 624 | 2 635 | 2 416 | 2 276 | 1 794 |

- Real removal: the lifted, typed, z2 and generated copies of the 397 functions converted beyond MK1's 4 789 (none of MK1's dropped).
- Bookkeeping: the apply moves the natives' names from runner_dead.txt to runner_native.txt as before; the left-out stubs count 14 in every
  tree; "other" grows by the natives' own text (`at<>` and guest-address constants count as ram markers).
- No profile change is committed: the builds used PG1's 829bc47c profile from the kit; the branch keeps 67c57afc's file.

## 4. Builds and gates

| build | apply / commit | natives | gates | use |
|---|---|---:|---|---|
| v1 | c4 (before the frame fix and the MK1 merge) | 5 415 | 0 errors, 0 sp-based NEON (of 2 643), room 0001e000, no overlap; .text 33 694 210 | dropped (the merge) |
| v2 | c9, NB6_VUIO=1 | 6 100 | the same (of 2 631); .text 29 134 758 | the VU0 register-file experiment, not run |
| v3, v4 | c10, c11 | 5 416 | the same | validation stopped before any run (the merge) |
| v5 | c13 = cb0f7cd4 (NB6_CSMAY on) | 5 401 | the same (of 2 645); .text 33 718 210 | validated in part: cinematics skipped (section 0) |
| w1-w3 | bisect builds of section 0 | 5 073 / 5 278 / 5 395 | 0 errors | bisect only |
| **v6** | **c14 = 5a6d6010** | **5 186** | 0 errors, 0 sp-based NEON (of 2 643), sotc_vita_elf_room 0001e000, no "segment 1 overlaps"; .text 34 750 924, ELF 57 040 216, VPK 24 128 598 | the candidate |

All built with PG1's retrained profile (kit prof-p1.tar.xz = m6's game/pgo/vita-pgo.tar.xz, 829bc47c); configure-time checks of every
build: nb_check 0 faults, co1_reach 0 wrong.

Check build (tools/nb_unittest.py on the Mac, synthetic calls and NB3's recordings of r0; kit ut.sh):
- the 397 natives of v6 that NB5 does not have: 3 649 calls (2 851 recorded), 73 bad calls in 15 functions, all of them an f0 / v0 that
  no direct caller reads (nb1_outs.txt), the kind NB4 reported; largest float difference 5.81e-07 relative; no memory difference;
- before (c13): the 655 natives new against NB5 or whose text the frame fix changed (NB5's 43 among them): the same kinds only.
- Before the frame fix the same test found GetRotLimitationQuaternion's store at address 4 (section 2g).

## 5. Validation of v6 (Vita3K 240 MHz, 3 cores, muted, the console's card copy; trees nb6 / nb6b / nb6c / nb6d side by side)

Pictures in the kit's sheets/ (v6 below, NB5's v1 runs of build/agent-scratch/nb5/runs above, at the same seconds unless said). I looked at
every one. Host load during the runs: 12-128 (other projects' Docker VM and Go jobs); see section 0.

| check | result |
|---|---|
| New Game + START skip, 400 s, x2 (new_v6_1 / 2) | both alive to the end: frames 12 853 / 20 118 (host load max 69 / 74), 0 Unhandled / x1dead / floor / [nb]; the skip lands at the altar ("Now, be on thy way"), then the pause map, as NB5 (new_n5top_v6bottom.png) |
| the opening unskipped, 900 s (newplay_v6) | frame 15 417 at 930 s (load max 69), 0 Unhandled: the corridor, the spiral, the ride, Wander carrying Mono, the mask at 280-320 s **white / teal, lit, with its eyes and red stripe, as MK1's verdict says it should be** (mask_v6.png), the hall, Dormin's lines, Wander at the altar at 900 s (newplay_v6_all.png) |
| shrine 300 s | frame 3 988 at 310 s (load max 97), 0 Unhandled; Wander and Mono at the altar, Agro's head in the first shot, as NB5 (shrine_n5top_v6bottom.png) |
| ride7 900 s | frame 11 144 at 915 s (load max 71), 0 Unhandled; **mounted on Agro in every shot from 120 s to 900 s**, the plains, the bridge, the walls (ride7_v6.png) |
| lake6 600 s | frame 18 284 at 615 s (load max 128), 0 Unhandled; the bow, then swimming with the stamina ring in the storm, as NB5 (lake6_n5top_v6bottom.png) |
| the title left alone, 150 s, v6 and NB5's v1 one after the other on the same tree | 0 Unhandled in both; the same flyover at the same seconds: the canyon, the forest, Wander on the cliff in the rain, the ruins (title_n5top_v6bottom.png) |
| 10 Load Game boots (bl2.sh; boots 6-10 on a second tree, kit bl2c.sh) | **10 of 10 reached the world and kept running** (bl2-v6.log, bl2-v6c.log): 0 Unhandled / x1dead / jumps / floor in every try, 122-354 frames in the last 15 s of the counted tries. Counted under bl2.sh's rule (load under 40): boots v6 1 (5th try, load 36.5), v6 2, 3 (2nd try), 4, 5, v6c 2, 4, 5 = 8; **v6c 1 and v6c 3 only passed on a loaded host** (240-399 and 209 frames, load 42-124) and were counted by kit bl2h.sh (a loaded host's OK counts; the line keeps its load), written at 16:30 when the host stayed above 40 for an hour. Boot v6 1's first four tries: one SHORT (46 frames, load 71) and three HOSTLOAD:OK; v6 3's first try SHORT (56 frames, load 48) with a 6 s stall in hand-written texture code (decomp_texreset / decomp_textrans, no native) at the load's peak; v6c 2's first Vita3K start did not boot in 150 s (its 3 hang reports have 0 frames) and the retry booted |

The opening's frame count is about NB5's (15 417 at 930 s against NB5's v1b 18 607 at 900 s at load 40) and the same scene order; the
picture of the mask matches MK1's f1 sheets (MK1's mask_f1.png), not NB5's grey one, which MK1 showed to be the scratchpad bug.

## 6. Speed

One comparison, kit ab.sh: 3 solo pairs (all four Vita3K slots held, nothing else of ours running), NB5's package build (n5.vpk) against
v6, Load Game into the shrine, the game thread's ms of the 60-frame windows from frame 1 200 to 4 500 (55 windows each), kit abstat.py.
Host load 2-12 during the pairs (another round's Vita3K ran between pairs, not during them).

| pair (order) | NB5 median / mean | v6 median / mean | v6 - NB5 (median) | Vita3K state (share of windows > 35 ms) |
|---|---|---|---|---|
| 1 (NB5 first) | 38.1 / 36.43 | 39.4 / 37.20 | +1.3 | slow / slow (80 % / 85 %); v6's run at load 11.6, NB5's at 6.3 |
| 2 (v6 first) | 30.8 / 28.93 | 31.3 / 30.11 | +0.5 | fast / fast (0 % / 5 %) |
| 3 (NB5 first) | 40.1 / 37.91 | 40.7 / 38.37 | +0.6 | slow / slow (85 % / 87 %) |

Both builds fell into the same Vita3K state in every pair, so the pairs compare like with like: **v6 is not faster; it is 0.5-1.3 ms per
frame slower (1.5-3 %) in all three pairs**, the same sign each time but inside the run-to-run spread of these 4-minute runs (pair 1's
v6 also ran on a busier host). Not a console measurement; what the 397 new natives and the VU0 lanes cost or save on the Vita is unknown
until the user runs TEST 1 of the package.

## 7. Console package

Folder build/agent-scratch/console/install-nb6 of the main checkout (not sent to the Vita):

| file | md5 | what |
|---|---|---|
| celosia-nb6.vpk | e2f3206cb3658900676dc5ad83fca354 | v6, 24 files; icon, pic0, bg, startup, template and the splash art byte-equal to install-gp1's VPK (7 files compared) |
| eboot.bin | b40cd4319a46446d5f7e282b86030467 | the VPK's eboot.bin (same md5 unzipped) |
| nb6.elf | 12e9734742363e2dd0670be7b0717635 | v6's ELF, for addresses in a crash report |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | byte-equal to install-nb5's |
| env-medir.txt | a433bff62a2ad9077e3b6999388eac1c | byte-equal to install-nb5's |
| README.txt | 39cdd0d0b487c97afeec82bdb037a518 | pt-BR: back up the card first, install, TEST 1 speed vs NB5, TEST 2 New Game (the mask white, the whole opening), TEST 3 a fight, TEST 4 optional GPU measure |

md5.txt lists the six (md5 -r).

## 8. What this is not

As NB3-NB5's natives: C++ over guest addresses in the 32 MB block (`at<>`, `gptr<>`), not host data; calls through slots are calls into
recompiled or lifted code. New this round: the VU0 natives' arithmetic is plain float C++ on locals, but the lanes that cross a call, the
entry or a return are read from / written to the running thread's VU0 registers (R5900Context vu0_vf / vu0_acc / vu0_q, through
nb_rt.h slot::Vu): the PS2's VU0 register file is still the boundary between functions, as it already was for calls through slots. The
linked jal's target is read from the game's code in RAM at every call, as the recompiled code reads it.
