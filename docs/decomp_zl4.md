# Round ZL4 (2026-12-16): the "output sN" refusal was the analysis, not the functions; 11 natives more, 3 rewritten

Branch zl4 from zl3 (c82fecda). Grand total (tools/grand_total.py --rev HEAD) **361 698 -> 353 282** (-8 416).

## 0. Problems first

- **The Vita3K checks ran on a host at load 40-107** (other projects). Boss route: through the kill (frame 8 638; zl2d 8 634) and the
  death to the shrine, 0 Unhandled / 0 x1dead, but only frame 20 192 in 2 400 s (zl2d: 40 408). Title, areas12 and the 3 Load Game
  boots were slow in both passes: areas12 did 3 of its 12 area changes (game 0-1 fps, host 1 fps), the boots end SHORT / FROZE
  (frames still advancing, the loader verdict wants more in 60 s). The pictures are right (sheets: ground, Agro, the shrine, the title
  flyover). A control pair against zl2d on the same tree at the same load is in section 5; **these runs are not a clean pass** and
  should be repeated on a quiet host.
- **The synthetic calls do not reach most of the camera chain's bodies**: the generated bodies stop on random arguments (garbage
  loops, time limit) before a call is compared; their proof rests on the 200 recorded calls of doit_game_camera (which runs the whole
  chain below it natively against the generated chain) and on the mutants (section 3).
- **physicalOp** (an existing native whose text changed) has no compared call: its generated body faults on every synthetic call and
  the boss route never enters it. The new text is kept because the old one was wrong (section 1); it is not proven by a test.
- A/B: **pending - host loaded** (load never under 10 in the window).

## 1. The fix (goal 1)

The three "output sN" functions of zl3's census do not set callee-saved registers for their caller. tools/nb_abi.py find_saves did not
see their saves / restores:

- **gamecore_sub_01421A68, manager_sub_01147F80 (and manager_sub_01148548 / 01148EC8): a frame pointer and an alloca.** The
  prologue does `daddu fp, sp, zero` and `sw sp, o(fp)`, then `addiu sp, sp, -16` (several times), and the epilogue puts sp back with
  `lw sp, o(fp)` / `daddu sp, fp, zero` before `ld s0..s7, fp, ra / lwc1 f20, f21`. find_saves followed only `addiu sp, sp, k`, so the
  restores were read at the alloca's offset, matched no save, and every saved register looked changed for the caller.
  Now (ZL4_FPFRAME, on by default) it follows fp's offset, the sp kept in and taken back from an fp slot, and `daddu sp, fp, zero`.
- **Kite_GetPassageWork: a spilled saved register.** `sd s2, 0(sp)` after s2 changed, `ld s2, 0(sp)` later: the old rule took that
  slot for a save slot of s2 (every store there was s2's) and the reload for a restore, then dropped s2 as "saved and changed". Now a
  slot is a save slot only if a store of an unchanged register goes there.

So no out-struct contract is needed: the registers are restored, the natives take and return nothing extra. The **[vu] mark** of
01421A68 and Kite_GetPassageWork: their bodies have VU0 macro ops, but the VU0 filter (vuok) had already accepted them (they reached
the conversion and were refused there), so they were not held.

The same rule changed 15 functions' saves (the 4 above, _dtoa_r, GetRotLimitationQuaternion, 5 Sg2Slot*, gamecore_sub_0133B450,
physicalOp, gamecore_sub_013E1E48, Kite). Two existing natives were **wrong before**: gamecore_sub_0133B450 (`lw s6, 0x180(sp)`) and
physicalOp (`lw s4, 0xF4(sp)`) reload a register from a local slot that a `sw v0` just wrote; the old rule took the reload for a
restore of the register (a later `sw s6/s4` there was the "save"), so the native used the caller's s6 / s4 instead of the local
(an extra parameter). The new texts read the slot.

ZL4_FPFRAME=0 gives the old rule: the control apply c0 with it is byte-identical to zl3 (tools/zl_cmpgen.sh: 76 same, 0 differ).

## 2. The apply (goal 2)

`tools/zl_apply.sh <tag> c82fecda` with ZL2's lists (ZL2_ADD, ZL3_FREE), ZL2_EXACT + docs/zl4_add.txt (the new candidates' FPU add /
sub as the PS2's adder), NB6_SKIPLIST=docs/zl4_skip.txt for the ones that fell back. Three passes:

| apply | natives | what |
|---|---:|---|
| c0 (ZL4_FPFRAME=0) | 7 065 | = zl3, 76 generated files same |
| t1 | 7 084 | 19 new (the 11 of the sN chain + 8 more the fix freed), 5 texts changed |
| t2 | 7 077 | 7 fell back (proof below) |
| t3 (final) | 7 076 | gamecore_sub_01422A28 fell back too (one ulp on a synthetic call); 0141FEA0 calls it through its slot |

The worktree got t3's generated files (game/overrides/nb_*, docs/nb1_native / nb1_outs / nb1_hostslots / nb9_viaslot /
nb10_handcalls.txt, game/runner_native.txt, runner_dead.txt, all written by nb_apply inside the apply) and the hand files' change
c0 -> t3 as a patch (the lifted sections of the new natives and the typed bodies nobody calls any more deleted, by nb_apply's
retirement). tools/zl_fncmp.py compares natives function by function: zl3 -> t3 = 11 new, 3 changed, nothing else.

## 3. Proof

Recording: tools/zl_recsrc.py made a recorder build (zl4r: t1's tree + tools/nb_recorder.cpp on the 24 functions), boss route
(in_bossn2 / tp_bossn), NB1_REC=2000,5600,6400,7400 NB1_REC_FRAMES=1 NB1_REC_N=40: 323 records, but only of slot entries
(doit_game_camera 200, gamecore_sub_013E1190 117, manager_sub_01147F80 4, 2 others 1): native-to-native calls are direct.

**tools/nb_unittest.py fixes** (they made the camera chain testable at all): a call or jump the generated text makes by address
(PS2_CALL_GUEST / PS2_JUMP_GUEST / a fall-through into the next function) ran nothing in the harness and stopped the run; now
utFind() resolves it among the harness's bodies (a second entry by its owner's range), the closure takes those targets, and every
stop prints why (UTSTOP).

Final set (t3), NBUT_EXACT=1, recorded + 2 000 synthetic calls each: 14 functions, 0 differ, every float word bit-equal
(t2 run: 10 862 calls, 204 recorded; t3 run: 4 668 calls at host load 60+, 204 recorded). Mutants (tools/zl2_mutants.py, exact,
recorded + synthetic): 11 caught, 3 stopped in the native (0141EA78, 01422410, 01422710: counted caught, as ZL2), physicalOp stopped
in the generated body (see section 0). 0141FEA0's new text (t3): mutant caught.

| kept | how it is held |
|---|---|
| doit_game_camera, gamecore_sub_0141EA78, 0141FEA0 | 200 recorded calls (the camera every frame of the boss route) + mutants |
| gamecore_sub_01421A68, 01422710, 014220D8, 01422410 | synthetic calls equal + mutants caught / stopped in the native |
| manager_sub_01147F80, 01148548, 01148EC8, _dtoa_r | synthetic (+ 4 recorded for 01147F80) + mutants caught |
| GetRotLimitationQuaternion, gamecore_sub_0133B450 (rewritten) | synthetic + mutants caught |
| physicalOp (rewritten) | not tested (section 0); old text read the wrong register |

| back to lifted (docs/zl4_skip.txt) | why |
|---|---|
| gamecore_sub_013D71F8, 013D79A8, 013E1190 | differ on synthetic calls (sign bit / FLT_MAX words, a pointer word) |
| Kite_GetPassageWork | differs on synthetic calls (a VU0 lane) |
| gamecore_sub_01422A28 | one ulp in a float word on a synthetic call |
| sub_0012B018 | mutant not caught (776 calls) |
| mcManager, gamecore_sub_013451C0 | no call reached the comparison (013451C0: no mutant site either) |

## 4. Checks

Build zl4a (the committed tree 0fc6576e): 0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 310), room 0001e000,
PS2X_VITA_RELA OFF, text 20 482 844 (zl2d 20 586 092); art 13 of 13 byte-equal to install-gp1. nb_check 0 faults (7 076 natives),
co1_reach 0 wrong, nb11_retire --check 0 paths.

Vita3K 240 MHz, muted, own trees ../vita3k-celosia-zl4 / -zl4b (host load 40-107, section 0):

| run | last frame | result |
|---|---:|---|
| boss_zl4a_1 (2 400 s) | 20 192 | save, Valus, grip / stabs, kill at 8 638, the death, the shrine; 0 Unhandled, 0 x1dead; heap_gate OK |
| t_zl4a / t2_zl4a (150 s) | 1 048 / 2 538 | the title flyover, right picture; slow |
| a_zl4a_areas / a2_zl4a_areas | 847 / 4 546 | second pass: 3 area changes (2 000, 2 900, 3 800), ground and Agro right; game 0-1 fps |
| bl3 boots (two passes) | | 1 OK + SHORT / FROZE in the first, 1 OK + SHORT in the second: frames advancing slowly; hang reports at different guest pcs |

Sheets (kit): boss_zl4a_1.png, t_zl4a.png, a_zl4a_areas.png, a2_zl4a_areas.png.

## 5. Control pair and A/B

Control pair (tools/zlkit-style pair.sh: the title of zl2d, then of zl4a, back to back on tree zl4, 150 s each, host load 91-115):
zl2d reached frame 762, zl4a frame 1 059 (the run's name came out pp1_zl2d_zl4a: pair.sh's loop variable was overwritten by
sum.inc; it is the zl4a vpk). zl2d is as slow as zl4a on this host: the slow validation runs are the load, not this build. Not an A/B
(one pair, heavy load).

A/B against zl2d: pending - host loaded.

## 6. Tools (in git)

- tools/nb_abi.py: ZL4_FPFRAME (find_saves: frame pointer, spill slots).
- tools/nb_unittest.py: utFind (calls / jumps by address), UTSTOP lines, SignalException stub.
- tools/zl_fncmp.py: natives compared function by function between two applies or a rev.
- tools/zl_recsrc.py: a recorder build's snapshot (nb_recorder.cpp + nb_recorder_list.inc, install call).
- tools/zlkit/: the validation kit (from NB26's) with install.sh <tag> (paths rewritten, cards from build/agent-scratch/shared/cards,
  vitaGL from build/agent-scratch/shared/vitagl), Vita3K runs under memcap 6 GB; ut.sh / mut.sh / chk.sh (proof, mutants, checks).
- docs/zl4_add.txt (ZL2_EXACT additions), docs/zl4_skip.txt (NB6_SKIPLIST).

## 7. What is next

- Repeat the Vita3K checks and the A/B on a quiet host (the build is in the kit).
- The 8 fallen-back functions: 01422A28's ulp (a callee native's add / sub not under ZL2_EXACT, likely GAMEUTIL_increase_yaw), the
  sign-bit / FLT_MAX differences (fin() of an exponent-255 word, as ZL2's iosGetScaleInverseVector).
- zl3 census' next refusal classes: callee X (StartAnimationSubObjInfinitePart / iosTransTex: indirect jump), hardware address,
  waits in a loop.
