# Round NB17 (2026-12-14): the motion frames exact, their gates collapsed

Branch nb17 from nb16 (fe7974e8). Kit: build/agent-scratch/nb17 in the nb17 worktree (NB16's kit with the paths and tree names
changed; dis.sh reads the generated code the runner compiles (build/agent-scratch/x1/runner), not recomp/game/output, whose
copies of these functions are older and split; new: valnb17.sh (NB16's runs plus ride7), dis_<addr>.txt (the nine functions'
MIPS), mut.log (the check's wrong variants)). Vita3K trees ../vita3k-celosia-nb17 and -nb17b (fresh copies of ../vita3k-celosia:
muted, 240 MHz, 3 cores). art_local copied from the nb16 worktree (git-ignored).

## 0. Problems first

- **loadObj, SetLayoutObjAccessSwitch and decomp_hot46i's callbacks (tasks 2 and 3) were not started.** The motion frames and
  the option nodes took the round. loadObj stays a hand slot of decomp_hot43e (section 2 has what was found: where the
  placement callbacks come from).
- **The blend paths ran in no check built on the ELF's words alone.** The plain-type and blend-type immediates (lui / addiu at
  each function's own sites, loader-relocated) both read 0x1b7b60 in the ELF, so a handle whose table is not a plain motion is
  never a blend there. The check relinks the three blend sites in half its cases (both sides read the same RAM): without it the
  blend frame (manager_sub_010B4AE8), getBlendBaseMotion and the two recursions would have been unchecked.
- **The fast cores are not exact and stay so.** D3's float-frame core (keys122's host decode), D1's int-frame core, D2's
  root-float core, D3's motionKeys core and DC1's option-node cores write only what the old natives wrote (the port's
  tolerance, rounds 122 / D1-D3); every case they decline now runs the exact body instead of the recompiled code. Two of them
  took a 64-bit count by its low word (D1's int frame, D3's motionKeys): a count whose high half is not its sign now goes to
  the exact body (the code's loop compares 64 bits).
- dis.sh read recomp/game/output, an older generator run: GetMotionFloatFrame is split there at 0x10b5020. The kit's dis.sh
  and the check read the runner's copies (build/agent-scratch/x1/runner, what the build compiles).

## 1. The motion frames: motion_exact.h

Before: eight functions held by hand host code (n5_hosts), each behind three or four layers of gates that ended in the
recompiled function: SOTC_MOTION, the leaves switch, keys122 / key136 / S11RT's switches, keys122's log and S3's key split /
timing, d1native's dispatchers and D1_ALIAS registrations, the worker lane, the callee's slot test, five jal-site checks, a
count outside 0..4096, and the cases the old natives never wrote (a motion of another type, a blend, a motion without its
resource (iosJumpRecoverPoint), the object animation). With them the motion family's ninth n5_hosts holder, the character's
option nodes (manager_sub_010BC4F0, the same readers and gates). Census weight (generated + lifted) 2 960:

| function | address | weight (gen + lifted) | before | now |
|---|---|---:|---|---|
| GetMotionFloatFrameNoCaribration | 0x10ad1b0 | 395 + 0 | D3 core / keys122 (T2, S3) / floatFrameOld / recompiled | D3 core, else exact |
| GetMotionFloatFrame | 0x10b4fd8 | 280 + 215 | D3 core / round 42's / recompiled (another type, no table, no resource) | exact (its tail jump reaches the D3 core through the slot) |
| GetMotionIntFrame | 0x10b3e98 | 271 + 0 | D1 core / round 41's curveEval loop / recompiled (object animation, no resource) | D1 core, else exact |
| manager_sub_010B81F8 | 0x10b81f8 | 185 + 0 | D3 core / D1 partial / round 49's / recompiled (object animation) | D3 core, else exact |
| GetMotionRootIntFrame | 0x10b4098 | 207 + 181 | S13's holder: always the recompiled function | exact |
| GetMotionRootFloatFrame | 0x10b4478 | 277 + 0 | D2 core / S11's host routine / recompiled (another type, blend, no resource) | D2 core, else exact |
| GetMotionRootInfo | 0x10b67a8 | 212 + 245 | S13's holder: always the recompiled function | exact |
| getMotionFloatFrameWithLimitCaribration | 0x10b7158 | 47 + 0 | round 42's / recompiled (switches off) | exact |
| manager_sub_010BC4F0 (option nodes) | 0x10bc4f0 | 320 + 0 | DC1's D1 core / DC1's / round 41's (site checks) / recompiled | DC1's cores, else exact |

game/overrides/motion_exact.h: the nine functions as their MIPS does them, on the context: one small `Op` per instruction kind
(64-bit GPR writes keep the high half; lq / sq / qmfc2 / qmtc2 / movn move 128 bits; mult's hi / lo; the FPU through the
runtime's FPU_* / ps2FpuDivide; the VU0 blocks as the generator's own statements), the handles' shared walk (the table back
from the word's low 18 bits, the empty table, the type, the element by the descriptor's stride) at each function's own sites,
the frame's saves and restores, the variable frame of the float frame's two key arrays (any count: negative, past 4096, a
64-bit value whose low word and whole value differ in sign, as the code's blez (32 bits) and slt (64 bits) see them), the
blend paths (manager_sub_010B4AE8, getBlendBaseMotion + the recursion through the slot), iosJumpRecoverPoint's call when the
resource is missing (then the code goes on, reading the null resource as it does), the object animation's
GetObjectAnimationFloatFrame / GetTRS_Onake_From_ObjectAnimation loop. The words the generator reads live are read live (the
loader-relocated lui / lw / addiu immediates: the empty table, the plain and blend types; the jal to iosJumpRecoverPoint);
callees through callGuest with the jal's return address and the frame's sp, tail jumps through the slot with ra as the code
leaves it. Not kept: the loops' checkpoints (natives run whole).

What runs now (the fast cores kept as they were, each now in front of the exact body only; their non-exact host float
decode is the port's accepted tolerance, rounds 122 / D1-D3):
- decomp_motionframe.cpp: floatFrame = D3's core (keys122's decode and blend), else motion_exact::floatFrame; wrapFrame
  (getMotionFloatFrame, NB12's) unchanged; the other four slots registered to motion_exact directly. Deleted: floatFrameOld,
  keys122's wrapper, round 41's intFrame, round 42's motionFloatFrame / limitFrame, D3's GetMotionFloatFrame core and its
  dispatchers, the D1_ALIAS lines. s13_motion.cpp deleted (its holders ran the recompiled code).
- dc2_chara.cpp: GetMotionIntFrame's slot = the D1 core (its SOTC_MOTION / key136 / jal-site gates gone; a count whose high
  half is not its sign now goes to the exact body: the code's loop tests 64 bits, the core 32), else motion_exact::intFrame.
- s11_motion.cpp: GetMotionRootFloatFrame's slot = D2's core (S11RT's kMotion gate gone), else motion_exact::rootFloatFrame;
  S11's compute / apply (the old host routine) and the recompiled fallback deleted.
- decomp_curve.cpp: manager_sub_010B81F8's slot = D3's core (the same count rule added), else motion_exact::motionKeys; the
  old round-49 loop, D1's partial body and the dispatcher deleted; registered with SOTC_DECOMP_FUNCTION (the A/B set's
  registration would hand the slot back to a generated body that is gone).
- dc1_motion.cpp / decomp_motion.cpp: the option nodes' two DC1 cores fall back to decomp_motion::optionNodes, now the exact
  body (round 41's native, its seven jal-site checks and the recompiled code behind it deleted).
- decomp_char122.cpp: keys122's float frame (only the d1native-off path called it) deleted. SOTC_KEY136 is no longer read
  anywhere (its enum entry is left in sotc_decomp.h).
- Lifted copies deleted by nb11_retire --apply (GetMotionRootIntFrame, GetMotionRootInfo, GetMotionFloatFrame: 3 sections, 3
  registrations); two lifted callers (decomp_liftd13_00.cpp, decomp_liftd3_01.cpp) named lift_d1::GetMotionRootIntFrame as the
  known function of their PS2_CALL_GUEST_KNOWN: now the generated symbol (a compare only: the call goes to the slot).
  docs/nb17_removed.txt lists the eight; game/runner_dead.txt by nb11_retire --dead (1 242 -> 1 250 names).

**The check: tools/nb17_motioncheck.py.** Each generated function (the runner's copy) and the header's, compiled for the host
into one driver with the tree's ps2_runtime_macros.h, the generated code's calls and tail jumps through a stub PS2Runtime
(callGuestKnown / callGuestKnownNoCheck / tailGuestKnown) and the native's callGuest into one callee stub, from the same state:
the module's code words from the ELF (0x10a0000..0x10c0000); a motion world per case (the handle's word with or without its
back offset, the table 0 / the empty one / plain / blend / anything, the empty-table global sometimes the table itself, the
descriptor's stride, the element, the motion with or without its resource, the length 1 / small / any s16, the header's formats
(0: the object animation), counts, channels); half the cases relink the three blend sites to another descriptor (the ELF's
words name the plain type at both sites: without this no blend path runs); every register random (the argument registers' high
halves too), the frame an integer / quarter / half / three quarters / any float / NaN / infinity / negative, counts -3..12,
4095..4097, 5000 and the mixed-sign 64-bit values. The stub records each call (target, ra, every GPR 128 bits, hi / lo, f0-f31,
fcr31, vf0-vf31, ACC, Q, the status, the frame's 0x100 bytes), writes random keys at a0 (the count's keys for 010B81F8, the
object animation's four outputs), answers v0, and overwrites the caller-saved registers. Compared bit for bit: every call's
record, the end state, all 32 MB. **9 x 20 000 cases, 0 differ** (kit chk17.log); every callee reached (010B81F8 87 714 calls,
the tail to 0x10ad1b0 38 274, iosJumpRecoverPoint 29 332, the blend frame 3 522, the object animation 83 786 x 2, curveEval
88 204, the root key 46 958, getBlendBaseMotion 7 016, the recursions 43 136 / 83 484, GetMotionResourceFrames 19 802; the
option nodes' seven callees, GetOptionNodePhysicalNodeId 48 832 .. GetMotionOptionNodeBooleanInfoFloatFrame 740 in 3 000
cases). Wrong variants (mut.log, 400 cases each): the float frame's loop test on 32 bits 19 differ, the limit's <= as < 2, no
re-read after the recover 78, the root info's w at +8 400, 010B81F8's key loop with GetMotionIntFrame's ra 162, the option
nodes' version test < 4 for < 5 23.

## 2. loadObj, SetLayoutObjAccessSwitch, hot46i's callbacks: not started

The motion frames took the round. What was read for loadObj (1 943): decomp_hot43e's part loop (its step 4) calls the placement
callback, then loadObj, per part; the callback is `*(type(s16(pointData + 0x14)) + 0x18)` with the type table's pointer in the
boot ELF's word 0x1b7b70 (the relocated pair at 0x13ef37c / 0x13ef388; the ELF's file holds 0x0806dde6 there: the game writes
it at run time), entries 0x34 bytes. The loop sets a0-a3, t0 and t2 before the callback, t1 only for the first part: from the
second part on the callback receives t1 as loadObj left it. That is why nb_handcalls keeps loadObj a hand slot (the indirect
call reads every argument register). To free it: find the code that fills 0x1b7b70 and the entries' +0x18 (their function
words), show none of those functions reads t1 / t3.. (nb_abi IN), give the checker that rule, then the apply.

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb17a | the eight motion frames | 0 / 0 | 0 of 2 342 | 0001e000 | 21 092 882 | 37 547 364 / 14 459 715 | (not run) |
| **nb17b (the round's build, = f52acb1f)** | **+ the option nodes (manager_sub_010BC4F0)** | **0 / 0** | **0 of 2 342** | **0001e000** | **21 089 510** | **37 542 380 / 14 459 783** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb17b): nb_check 0 faults (6 994 natives), co1_reach 1 251 left out /
180 must stay / 0 wrong; nb11_retire.py --check: 212 functions, 0 paths. .text -30 068 bytes against nb16a (21 119 578).

## 4. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted, trees nb17 / nb17b, every run through s13/v3kslot.sh and the wd.inc watchdog (valnb17.sh;
the display was there; at most 2 Vita3K). I looked at every sheet (kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: in_bossn2 / tp_bossn), 2 400 s** | **boss_nb17b_1** | 52 891 | **the save, Valus' arena with Agro, the grip on the fur and the stabs (the boss bar), the kill (boss dead state 1 at frame 8 807; NB16 7 939, NB15 8 506, NB14 8 346: the spread NB14 measured), the collapse in the letterbox, the tendrils reaching Wander, the white burst, "Would you like to save?", "Continue game without saving?", the shrine's light, Wander waking by Mono on the altar, Dormin's words ("In the seaside cave... Raise thy courage to defeat it"), Wander climbing out of the pit and standing at the shrine's top to the end** (sheets/boss_nb17b_1.png, boss_nb17b_1_death.png: the fight and the death every 10 s) |
| **ride7 (the motion frames drive both), 600 s** | **r_nb17b_ride7** | 14 138 | **Wander riding Agro at the gallop through the ruins and the plains, turning, by the walls and the pillars: the gallop's leg phases, Wander's riding pose, the reins; alive to the end** (sheets/r_nb17b_ride7.png) |
| 12 area changes, 800 s | a_nb17b_areas | 17 574 | all 12 teleports: Wander and Agro at the shrine's foot, the forest ruins, the plains, the cliff by the water; walking, standing, Agro trotting up; alive to the end (sheets/a_nb17b_areas.png) |
| title, 150 s | t_nb17b | 5 898 | the opening: the clouds, the hawk, the cliffs, the ride in the rain, the forest (sheets/t_nb17b.png) |
| Load Game boots 1-3, 260 s | bl3_nb17b_1_1 / 2_1 / 3_1 | 2 465 / 2 539 / 2 435 | OK, OK, OK (281 / 356 / 220 frames in the last 15 s), 0 stalls; the shrine, Wander, Mono on the altar and Agro (sheets/bl3_nb17b.png) |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over; heap_gate OK on all 7 (arena peaks
79.4-107.2 MB, alloc fails 0); fcheck: 0 gaps in every flight. Not measured: how often each fast core declined in these runs
(nothing logs it), so how much of motion_exact.h ran in Vita3K; nb17_motioncheck.py stands for its exactness.

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | nb16 (fe7974e8) | **nb17** |
|---|---:|---:|
| lifted batches | 184 626 | 183 982 (-644) |
| typed_a* | 3 581 | 3 581 |
| other overrides (hand code, the natives' text) | 115 124 | 114 686 (-438) |
| generated bodies compiled | 120 833 (840 files) | 118 639 (831 files, -2 194) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **424 180** | **420 904 (-3 276, -0.8 %)** |

By layer: the three lifted copies -644; the nine generated bodies -2 194 (runner_dead.txt 1 242 -> 1 251; 840 -> 831 files); the
hand code -438 (motion_exact.h, 1 251 lines, against the deleted natives and dispatchers: floatFrameOld, round 41 / 42's
natives, D3's GetMotionFloatFrame core, S11's host routine, keys122's float frame, round 41's option nodes, s13_motion.cpp).

## 6. What is left by weight

- loadObj 1 943 (decomp_hot43e's hand slot: the placement callback from a table the game fills at run time; list its targets
  from the ELF's data and the code that fills it, dispatch natively, then the apply), decomp_hot46i's part callbacks (01103AE8
  429, 01107220 262: +0x358 set by script code), SetLayoutObjAccessSwitch 461 / ThisObjOnly 262 (the apply's hand slots: their
  lifted text calls host code).
- The motion family's other hand slots (census): GetMotionOptionNodeBooleanInfoFloatFrame 246, GetMotionRootDirInfo /
  GazeDirInfo / ColSphereInfo 170 each, GetMotionOptionNodeFloatFrame 170, charrootdyn_getMotionRootInfo 155: hand slots (hand
  code calls them and reads what they leave), so the apply's work, not a holder's body.
- n5_hosts holders this round's method (an exact body behind the fast core, nb17_motioncheck.py's driver) fits, in files no PF
  branch edits (NB15's census): decomp_light's lightPass 433, decomp_isys' isysAddGroupWithLinkParam 415, decomp_sym120's
  sheetMgrResolve 371, decomp_pointsort's execPointListSort 305, decomp_ai106's leaderSearch 266, skinpal 672 (VU0-heavy),
  isysWakeupSubThread 667 (a thread switch). Avoided: sotc_native's draw hooks, decomp_collision, decomp_walk, cloth 1 592 (PF10's
  file around it).

## 7. Leftovers

- The kit keeps the round's build (nb17b.vpk / .elf / .map), the runs and sheets, mut.log, chk17.log; nb17a's files and the
  build directory are deleted. The Vita3K trees ../vita3k-celosia-nb17 / -nb17b stay.
- `tools/nb17_motioncheck.py --cases N [--only <name>]` (`--mutant K` for the wrong variants) re-runs the check.
