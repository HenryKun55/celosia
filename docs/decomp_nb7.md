# Round NB7 (2026-12-09): the script VM's callers as natives (NB6_CSMAY on), the linked-word pairing fixed

Branch nb7 from NB6's 396f0d0d. Kit: build/agent-scratch/nb7 (NB6's scripts with the paths changed; ap.sh / apx.sh = an apply under the kit's
lock, then a snapshot src<tag>; utx.sh = the unit test of a list with the apply's pickles copied; gof.sh = the opening on the game-frame route;
dump.sh = a run with guest RAM dumps; pairs.sh / tpair.sh = two builds side by side under the same host load). Vita3K trees
../vita3k-celosia-nb7, -nb7b ... -nb7f (copies of ../vita3k-celosia, 240 MHz, 3 cores, muted). Vita builds with PG1's retrained profile
(829bc47c's game/pgo/vita-pgo.tar.xz, copied from the m6 worktree as kit file prof-p1.tar.xz, md5 fe43a850...); no profile change committed.

## 0. Problems first

- **The opening's route lied on a loaded host, and it cost a wrong verdict for an hour.** in_newplay.txt times its menu presses in guest
  VBlanks; at host load 25-45 (other projects' Docker / Go jobs, other rounds) the game ran at 8-20 fps, the last CROSS landed inside the
  opening and ended it. The first c1 and X2 runs (newplay_c1, np_x2b) "skipped" like NB6's v5 for that reason, not for the code. The kit's
  game-frame route (newplayf, section 4) is the judge: on it NB6's shipped build plays and NB6's v5 skips under the same load. NB6's own
  bisect (w1 / w2) used the VBlank route at a lighter load (its presses landed at the same game frames as the good runs), so its result stands.
- **The first ride7 of c1 (val) shows Agro riderless**: the same VBlank-timed route; run again side by side with NB6's shipped build
  (pairs.sh), both ride mounted (c1 from 120 s, n6 from 420 s).
- **NB6_VUIO is still not proven** (section 2): one defect found (upper halves of GPRs written as 0 under a qmtc2), five lane write-backs
  not explained. Kept off.
- **The unit test cannot see the script VM's callers**: 182 of the 215 new natives never finished a call in the harness (they wait for
  sub-threads and frames). Their proof is the game runs of section 4.
- **18 of the 43 frame-fix natives were not comparable in the unit test** (their generated body never finished a synthetic call in 30 s).
- **A first X3 build was mixed** (link error): it reused X2's build dir, whose CMake cache named srcx (MK1's rule: one build dir per
  source snapshot). Built again in bis3.
- **Host load 5-53 during the validation**; every Load Game boot that did not pass was repeated (bl2.sh); one counted boot (c1c 1) passed
  only as HOSTLOAD:OK first and OK on its repeat. Frame counts are a fraction of a quiet host's.
- **Memory gate (coordinator, late in the round)**: `[t1] alloc fails` and the [vita:mem] arena peak per run are in section 4b; NB7 is
  not worse than NB6 in the paired runs (the fails grow with frames and with the route, ~1 550 in 240 s on the shrine for both).
- Kills: none needed; every Vita3K was stopped by its own script (v3k.sh / bl2.sh, by PID).

## 1. NB6_CSMAY: the guilty natives and the root cause (fixed in the tool)

**Root cause: tools/nb_abi.py placeholder_sites() paired a relocated immediate with its `lui` only within 400 bytes.** The game's own
linker writes the words of every site that refers to a symbol of a loaded module (the recompiler's ELF holds the placeholder
`lui 0x1b` / `0x7b60` there). NB5 made natives read those sites at run time (`linkhi<>` / `linklo<>` / `linked<>`), but listed a low
half only when its `lui` was at most 400 bytes before it, and the `lui` only through such a pair.

- The script VM's callers are long script bodies that keep the `lui` in a callee-saved register across their calls. demo_op1 does
  `lui s6, 0x1b` at its entry (0x13aadf8) and `lw v0, 0x7b60(s6)` 950 bytes later in its wait loops (0x13ab1ac, 0x13ab1b8, 0x13ab218).
  The far immediates stayed constants beside a high half read at run time: NB6's c13 natives had 27 `p1 + 31584` (demo_op1, demo_op2,
  demo_title, demo_end, demo_end2, SCRExecBossPreProcess, gamecore_sub_0139DAA0 / 013F5980 ...).
- At run time the words are not the placeholder. Guest RAM dumps of NB6's shipped build in the opening (kit dump.sh, run dn6, dumps every
  10 s): until 50 s the words are 0 / the placeholder; from 60 s on demo_op1's words read `lui s6, 0x1c0` and `lw v0, 0x5d70(s6)` at all
  four sites. The demo manager's word is at 0x1c05d70 (it holds 0x1c05cf8, the manager; its +8 is the class 0x1c0d6f0). The c13 native
  read linkhi() + 0x7b60 = 0x1c07b60, which holds 0x5f656e6f (the text "one_"), and handed (that + 8) to demoManStart / demoManChkStart /
  demoManSkip as the demo manager's class. The cinematic was "finished" at once.
- The same class in shipped code (NB6, CSMAY off): a `lui 0x1b` whose low halves were all elsewhere (a `lui` in a branch's delay slot,
  the second `lui` of the same register on another path) stayed the constant 0x1b0000 under a low half read at run time:
  nico_getOmakeItem (1 site) and SCRFuncUnagiThunder (3 sites) of NB6's 5 186 natives. Both are fixed by the same rule.

**The guilty functions (bisect).** One route was used for every build (the opening on the game-frame route, section 4), so the menu inputs
hit the same states at any host load:

| build | tools | NB6_CSMAY | left out | the opening (600 s) |
|---|---|---|---|---|
| n6 (NB6's shipped v6) | NB6 | off | (the 205 stay lifted) | plays: bridge, corridor, spiral, the ride, Mono on the altar, the mask (white), Dormin, the sword's light |
| n6v5 (NB6's v5, cb0f7cd4) | NB6 | on | nothing | skipped: the corridor, then Wander in play in the dark shrine from about 120 s on (frame 13 961 at 615 s) |
| X2 | NB6 | on | demo_op1, demo_title | skipped: the corridor, then "Now, be on thy way" and Wander in play from about 120 s on |
| X3 | NB6 | on | demo_op2 | **plays to the altar** (frame 24 324 at 610 s): the ride, the mask (white), Dormin, the sword's light, Wander at the altar |
| **c1** | **NB7** | **on** | **nothing** | **plays, the same scenes as n6** |

- The opening is demo_op1 (the ride to the altar) then demo_op2 (the mask, Dormin, the sword); "Now, be on thy way" is demo_op2's end.
  With demo_op1 lifted the old tools' demo_op2 still skipped its part (X2). With demo_op2 lifted and demo_op1 / demo_title native (old tools) it plays (X3), so **demo_op2 is the opening's
  guilty native**: its wait loops read the demo manager's class through linkhi() + 0x7b60. demo_op1 has the same defect in loops the
  opening does not depend on (the boot-request wait passes at once; the cut-skip branch runs only on START).
- **demo_title is the title flyover's guilty native**: X3 (demo_title native, old tools) cuts the flyover from the canyon straight to the
  title logo at 90 s; X2 (demo_title lifted) and c1 play it whole.
- The title flyover is demo_title: X2 (demo_title lifted) and c1 (fixed) play the whole flyover; NB6's v5 cut it at 150 s.
- Between NB6's c13 and NB7's c1 the only text that changes is the linked words of 10 natives (8 of the 215 new ones: demo_op1, demo_op2,
  demo_title, demo_end, demo_end2, SCRExecBossPreProcess, gamecore_sub_0139DAA0, gamecore_sub_013F5980; and the 2 shipped ones above);
  the 205 + 10 natives are otherwise byte for byte NB6's c13.

**The fix (the class goes away, nothing is kept out):**
- tools/nb_abi.py placeholder_sites(): every relocated `lui 0x1b` is a site; a relocated immediate is a site when the nearest relocated
  `lui` of its base register before it **in its function** (no window) is one, or when it is the placeholder's low half plus a small
  offset (0x7b60-0x7b7f: 0x7b6c / 0x7b70 are the symbol plus 12 / 16). 227 more sites than NB5's rule (178 `lui`, 37 `lw`, 12 `addiu`;
  many were already read at run time through docs/nb1_linked.txt's `*` lines); the text of 10 natives changes.
  Reading a relocated word at run time is what the recompiled code does, so a site listed that the linker never changes costs a load.
- tools/nb_ssa.py ins(): any relocated immediate (the whole dynamic_imm.txt, P.dynall) whose base is a `linkhi` is read at run time too.
- tools/nb_decomp.py: a function where a `linkhi` (through phis) still meets a constant low half (an `add` of a constant, a load / store
  offset) is refused ("linked high half with a constant low half"): 0 functions with the fix; it guards against shapes the tools do not know.
- tools/nb_abi.py: NB6_CSMAY is **on by default** (NB6_CSMAY=0 gives NB6's order). The shipped apply is the documented re-apply with default
  knobs (`nb_reapply.py <wt> --co --src <kit>/nbsrc`, kit apply.sh): apply a5, byte-equal to a2 (NB6_CSMAY=1 by hand) and a4.

## 2. NB6_VUIO=1 (VU0 lanes across calls): not proven, kept off

Apply a3 = the shipped tools + NB6_VUIO=1: 6 084 natives (683 more), nb_check 0 faults, grand total 701 588. Unit test (kit utx.sh a3,
NB3's recordings plus synthetic calls, 4 iterations, 30 s): 974 functions (every native new or whose text changed against a2, plus the
file-tail noise of a first list), 11 042 calls (9 312 recorded), **bad 382 calls in 58 functions (26 on recorded calls)**, largest float
difference 7.20e-05 relative.

| kind of difference | functions | on recorded calls | verdict |
|---|---:|---:|---|
| f0 / v0 / a VU0 lane that no direct caller reads (nb1_outs.txt) | 40 | 15 | NB4's accepted kind |
| a VU0 lane or result a direct caller reads | 8 | 5 | not explained for all (below) |
| memory | 10 | 5 | 1 known since NB1, the rest float rounding or not explained |

The 18 that matter:
- GetMotionRootShiftInfo leaves vf6.w = 0 where the recompiled body leaves 1.0, and a caller reads vf6.w. The MIPS ends with
  `qmtc2 v0, vf6` of a call's result: vf6.w is bits 96-127 of v0, the upper half the R5900 keeps from an earlier 128-bit write. The
  generator writes the upper half of a 64-bit value as 0 (`vu.set(27, asfloat((uint32_t)(sx64(0) >> 32)))`). **A defect of the VUIO
  interface**: the upper halves of GPRs are not tracked across calls; a qmtc2 of one is not the PS2's value.
- updateBirdCtrlWork (vf10.y 0 / 1.0), updateHorseCtrlWork (vf26.x), updateHumanCtrlWork / updateFastLegCtrlWork (vf24.w),
  gamecore_sub_013D92A0 (vf5.y: the reference holds an unwritten word 0xc001c001, the native a computed float): a lane the native writes
  where the recompiled body leaves the old one, or the reverse. Not explained.
- GetEulerXYZFromQuaternion (vf10.y / .z: 0 against 2e-8 / 5e-10): rounding of a difference of equal products (VU0 chain against IEEE).
- GAMEUTIL_get_yaw_pitch_by_direction (a stored pitch 3.45e-4 against 0): a dot product 1 ulp under 1.0 in the recompiled body, 1.0 in the
  native, through iosGetACosfExact: rounding amplified (0.02 degrees). GAMEUTIL_doit_look_at_vs_offset_vec, gamecore_sub_013E1AC0,
  gamecore_sub_014193C8 / 0141C2E8: stored floats 1e-4 to 1e-3 relative apart, larger than the plain-float rule's other differences; not
  traced.
- createUserPathWork 0x7f7fffff / 0x5f7fffff: NB1's known difference. gamecore_sub_013E5880 (0xff7fffff / 0x80000000), fallenLeafInit,
  gamecore_sub_013803B0, SCRSetLWSGeometryWithZY (writes at 0): synthetic calls only, not traced.

So NB6_VUIO stays off. What it would need: the upper 64 bits of GPRs read from the thread's register file after a call through a slot (or
a qmtc2 of an unknown upper half refused), and the lane write-back of the five update* / 013D92A0 functions traced on a recorded call.

## 3. The 43 NB5 natives whose text NB6's frame fix changed: unit test again

In the a2 test (kit ut-a2): **25 of 43 ran their calls to the end; 24 with no difference, 1 (gamecore_sub_01368A10) with an f0 no caller
reads** (generated 2700.0, native 0.0025). **18 could not be compared**: their generated body never finished a call in 30 s (synthetic
arguments; 16 of them after 0 calls): kernel_sub_001CB9D0, initScriptLayoutObj, initAliasLayoutObj, initScriptCharObj,
initScriptLwsorientObj, initScriptSpriteObj, initScriptSpriteMenuObj, CreateScriptAnimationSequence, createNumDialog, manager_sub_0114E7D0
(1 call, equal), manager_sub_01156348, manager_sub_0115CB00, disphalfarc, disphalfarcpillar, gamecore_sub_0136F2A0,
nico_resetHorseBridleTerminalParentPoint (1 recorded call, equal), gamecore_sub_013F9BA8, gamecore_sub_014154F0. No memory difference
anywhere. The same test on the 215 new natives and the 32 shipped ones whose text changed: f0 values no caller reads
(gStatLoadPlayerAccessories, st_pausemenu_load_omake_chara, nico_setHorseRidingStatusForHorse) and NB1's known GetStageContextByPos
0x37 / 0x36 (a cell edge); **but 182 of the 215 never finished a call in the harness** (script bodies wait for sub-threads and frames), so
the unit test does not cover the script VM's callers: the game runs of section 4 do.

## 4. Validation of c1 (Vita3K 240 MHz, 3 cores, muted, the console's card copy)

**The opening's route was wrong on a loaded host.** in_newplay.txt times its menu presses in guest VBlanks. At host load 25-45 the game
ran at 8-20 fps, the presses landed at game frames 137-505 instead of 250-1150 (NB6's runs), the last CROSS fell into the opening and ended
it: newplay_c1 and np_x2b "skipped" exactly as v5 did, while NB6's shipped build skipped the same way on the same host. The kit's
**newplayf** route (in_newplayf.txt) presses at the game frames NB6's good runs pressed at (250 ... 1150); with it n6 plays and v5 skips
under the same load, which makes it the judge. ride7's mount inputs are VBlank-timed as well: the first c1 ride7 (val) shows Agro
riderless; run again side by side with n6 (pairs.sh) both ride mounted (c1 from 120 s, n6 from 420 s).

| check | c1 |
|---|---|
| New Game + START skip, 400 s, x2 (new_c1_1 / 2, VBlank route) | both alive to the end, frames 9 444 / 9 753, 0 Unhandled / x1dead / floor / [nb]: the tunnel, then the pause map, as NB6 |
| the opening unskipped, game-frame route, 600 s (f_c1) and 1 300 s (f_c1b) | **plays**: bridge, corridor, stairs, spiral, the hall, Agro, Mono on the altar, **the mask white and lit, with its eyes and red stripe** (sheets/mask_c1.png, as MK1's), Dormin's lines, the sword's light, and **Wander at the altar in play** (f_c1b frame 46 458); n6 side by side (f_n6) the same scenes |
| the title left alone 330 s, side by side with n6 (t2_c1 / t2_n6) | the same flyover shot for shot (canyon, forest, rain, field, corridor, bridge, logo, the attract ride), frames 6 572 / 6 597 (sheets/title2_n6top_c1bottom.png) |
| shrine 300 s | frame 3 929, 0 Unhandled; Wander and Mono at the altar |
| ride7 900 s | val run: Agro riderless (route timing at load 30); again side by side with n6 (r_c1 / r_n6): both mounted, c1 from 120 s to the end, 0 Unhandled (sheets/ride7_n6top_c1bottom.png) |
| lake6 600 s | frame 7 110, 0 Unhandled; the storm, the lake, swimming with the stamina ring |
| Load Game boots (bl2.sh, two trees) | **11 of 11 reached the world and kept running**, 0 Unhandled / x1dead / jumps / floor / hang in every try; boot 2 passed on its 4th try (3 SHORT tries at load 26-53: 60-93 frames in the last 15 s, no error), c1c boot 1 first HOSTLOAD:OK (load 50) then OK; 107-601 frames in the last 15 s of the counted tries |
| every run of the round (44, the bisect and control builds included) | 0 Unhandled, 0 x1dead, 0 Vita3K crash words |

### 4b. Memory gate: the game's alloc fails and the arena peak (last `[t1] ... alloc fails`, max `[vita:mem] arena=`)

| run | NB6 (n6) | NB7 (c1) |
|---|---|---|
| title 330 s, side by side (t2) | 175 / 93.0 MB (6 597 frames) | 177 / 92.3 MB (6 572 frames) |
| ride7 900 s, side by side (r) | 7 377 / 107.5 MB (15 318) | 4 171 / 109.8 MB (14 718) |
| opening, frame route 600 s (f) | 1 710 / 93.2 MB (11 958) | 1 464 / 94.0 MB (8 838) |
| shrine 240 s, solo pair 1 / 2 / 3 (ab) | 1 545 / 1 554 / 1 574; 90.8 / 90.8 / 90.6 MB | 1 586 / 1 581 / 1 542; 90.6 / 90.7 / 90.6 MB |
| title 150 s (t, not side by side) | 175 / 86.8 MB | 174 / 85.3 MB |

c1's other runs: New Game x2 472 / 507 (93.4 / 92.8 MB); the opening 1 300 s 6 026 (96.0 MB); shrine 1 115 (90.6); lake6 2 274 (97.3);
ride7 (val) 4 172 (106.0); Load Game boots 0-422 (78.4-90.3 MB). Bisect builds: v5 2 891, X2 2 253, X3 1 974 in the 600 s opening.
**NB7 does not make it worse than NB6**: equal on the same route at the same time, within the run-to-run spread elsewhere; both are far
above gp1's 0 (round HP1's subject).

## 5. Speed

One comparison, kit ab.sh: 3 solo pairs (all four Vita3K slots held), NB6's shipped build (n6.vpk = install-nb6's eboot, md5 b40cd431...)
against c1, Load Game into the shrine, game-thread ms of the 60-frame windows from frame 1 200 to 4 500 (55 windows), kit abstat.py.
Host load 4.8-19.5.

| pair (order) | n6 median / mean (slow windows) | c1 median / mean (slow windows) | c1 - n6 (median / fast-state median) |
|---|---|---|---|
| 1 (n6 first) | 32.2 / 33.53 (18 %) | 31.0 / 29.29 (0 %) | -1.2 / -0.6 |
| 2 (c1 first) | 30.7 / 29.04 (0 %) | 32.1 / 31.18 (25 %) | +1.4 / +0.4 |
| 3 (n6 first) | 32.2 / 31.49 (25 %) | 30.7 / 28.91 (0 %) | -1.5 / -0.8 |

The medians follow Vita3K's slow state (the run that falls into it loses 1-1.5 ms), which hit each build once. In the fast state c1 is
-0.6 / +0.4 / -0.8 ms: **the same speed within noise**. Not a console measurement.

## 6. grand_total

`tools/grand_total.py` (NB6 = `--rev HEAD` at 396f0d0d; NB7 = the committed tree):

| part | NB6 396f0d0d | **NB7 (shipped, apply a5)** | NB6_VUIO=1 on top (a3, not shipped) |
|---|---:|---:|---:|
| lifted batches | 631 806 | 557 356 | |
| typed_a* | 15 413 | 15 413 | |
| other overrides (hand code, the nb_* text) | 103 159 | 106 631 | |
| generated bodies compiled | 418 265 | 394 471 | |
| stubs (left-out bodies) | 14 | 14 | |
| **GRAND TOTAL** | **1 168 659** | **1 073 887** (-94 772, -8.1 %) | 701 588 |
| natives | 5 186 | 5 401 | 6 084 |
| left-out bodies listed (count nothing) | 2 416 | 2 276 | |

- Real removal: the lifted and generated copies of the 215 functions converted (the script VM's 205 callers and 10 behind them).
- "other" grows by the natives' own text and the run-time reads of the linked words.

Census of the shipped tree (tools/nb_census.py on apply a5, first reason, weight): VU0 macro ops 757 functions / 469 013; hand code holding
slots 686 / 180 310; hand host code 456 / 165 133; a callee it cannot call 202 / 62 014; PS1's area 444 / 29 836; entered in the middle
14 / 21 537; the rest under 7 000 each. The largest callee reasons (task 4, not done): isysJumpSubThread (40 functions, 17 664 direct),
iosJumpRecoverPoint (67, 15 046), isysSleepSubThread (18, 4 739): the other sub-thread switches and the longjmp, not yet ordinary calls to
the analysis as NB6_CSMAY makes the wake.

## 7. Builds and gates

| build | apply | natives | gates | use |
|---|---|---:|---|---|
| x2 | NB6's tools, CSMAY on, demo_op1 / demo_title left out (bis) | 5 399 | 0 errors, 0 sp-based NEON (of 2 645), room 0001e000, no overlap | bisect |
| x3 | NB6's tools, CSMAY on, demo_op2 left out (bis3) | 5 400 | 0 errors, 0 sp-based NEON (of 2 645), room 0001e000, no overlap | bisect (a first x3 build reused bis, whose CMake cache named srcx: link error, built again in its own dir) |
| **c1** | **a2 = a5** | **5 401** | **0 errors, 0 sp-based NEON (of 2 645), sotc_vita_elf_room 0001e000, no "segment 1 overlaps"; .text 33 718 368, ELF 55 700 872, VPK 23 518 405** | the candidate |

Configure-time checks of every apply: nb_check 0 faults, co1_reach 0 wrong (2 276 left out, 211 must stay).

## 8. Console package

Folder build/agent-scratch/console/install-nb7 of the main checkout (kit pkg.sh c1; not sent to the Vita):

| file | md5 | what |
|---|---|---|
| celosia-nb7.vpk | 4e0b7bdacfd5013e2cbd8d6dd887f165 | c1, 24 files; icon0, pic0, LiveArea bg / startup / template and the splash bg / logo byte-equal to install-gp1's VPK (7 files compared) |
| eboot.bin | 1b7478063f186d3ee9063173d41c1f9c | the VPK's eboot.bin (same md5 unzipped) |
| nb7.elf | f18aef4dadcc01949a011ab8748d44d9 | c1's ELF, for addresses in a crash report |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | byte-equal to install-nb6's |
| env-medir.txt | a433bff62a2ad9077e3b6999388eac1c | byte-equal to install-nb6's |
| README.txt | c67213db0c36e86e2f710c324020ead9 | pt-BR: back up the card, install, TEST 1 the whole opening unskipped and the title flyover, TEST 2 speed vs NB6, TEST 3 menus and scenes, TEST 4 optional GPU measure |

md5.txt lists the six (md5 -r).

## 9. What this is not

As NB3-NB6's natives: C++ over guest addresses in the 32 MB block (`at<>`, `gptr<>`); calls through slots are calls into recompiled or
lifted code; the linked words are read from the game's code in RAM at every use, as the recompiled code reads them. The script bodies now
native still sleep and wake through the hand-written sub-thread switch (CO1's coroutines).
