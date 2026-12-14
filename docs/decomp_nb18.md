# Round NB18 (2026-12-14): loadObj native (its placement callbacks proven), the leader search exact

Branch nb18 from nb17 (82829895). Kit: build/agent-scratch/nb18 in the nb18 worktree (NB17's kit with the paths and tree names
changed; valnb18.sh: NB17's runs without ride7; nbsrc copied from the nb15 kit for the apply; new: lo/taken.py (every code site and
data word that makes an address), lo/collide.py (the hash check of section 1), chk18.log (the leader check and its wrong variants),
apply-a1.log, census-a1.txt). Vita3K trees ../vita3k-celosia-nb18 and -nb18b (fresh copies of ../vita3k-celosia by setup.sh: muted,
240 MHz, 3 cores). vita/art_local copied from the nb17 worktree (git-ignored). Throwaway apply tree .claude/worktrees/nb18t
(deleted after the apply).

## 0. Problems first

- **Task 2 is one item of five.** Only the leader search (266) is done. isysAddGroupWithLinkParam (415) blocks in WaitSema and its
  lifted copy resumes the recompiled code at a return label (a fallback with a label, not a body to drop); sheetMgrResolve (371),
  execPointListSort (305) and lightPass (433) are 150-190 instructions each behind fast cores: each is a round's exact body and check,
  not a pass. SetLayoutObjAccessSwitch and hot46i's callbacks (task 3) were not started.
- **loadObj's FPR inputs are a varargs spill.** The checker's last complaint about loadObj was f12-f19 left by the previous part's
  loadObj and read by the next one. nb_abi gives loadObj f12-f19 as inputs through one path only: GetStageAreaNumberByPos ->
  GetStageContext -> iosSPrintf, which stores a2-t3 and f12-f19 into its own frame for vsprintf; the format is the constant "%c%d"
  (two integers, a2 / a3), so the stored FPRs are never read. docs/nb18_deadin.txt says so and the checker reads it (NB18_DEADIN).
  The generator's own reading agrees: the native it wrote for loadObj takes one float argument, not eight.
- **The callback's targets are not in the ELF.** No code word and no data word of SOTC.elf (or a relocation of GAMECORE.XFF) makes
  any of the seven targets' addresses: the field is resolved by name hash at run time (section 1). The proof is the sheet's own
  data plus the disc-wide hash check, not a static call graph.
- The kit's dis.sh leaves out some delay-slot nops (the generator writes no comment for them); the leader search's missing words
  were read from the ELF (all ten are nops).

## 1. loadObj (1 943) and getStageLayoutGeometryPointer (72) native

**Who fills the table.** decomp_hot43e's part loop reads the placement callback from `*(type + 0x18)`, the type table being the word
at the relocated pair 0x13ef37c / 0x13ef388. GAMECORE.XFF's relocations name that pair's symbol: SH_SmallAnimalTypeDEFAULT, an import
(the boot ELF's 0x1b7b60 is only the recompiler's placeholder; +0x10 is the offset in the pair). Its definer is a sheet module inside
NICO.DAT (an xff2 at 0x67894, 0x1484 bytes): SH_SmallAnimalTypeDEFAULT is the sheet's header (+0xc the count 49, +0x10 the entries,
+0x18 / +0x1c its imports (SH_StageDataDEFAULT), +0x20 / +0x24 its function list), the entries 0x34 bytes from rodata 0x3d0 (the
small animals: lizards on the ground / ceiling / walls, birds, kites, gulls, bats, the heroine's bird, the catfish). Each entry's
+0x18 holds an index 0..7 into the function list (8 words: 0, then 7 hashes). The sheet loader manager_sub_0115DA98 resolves each
hash by isysSearchSymbol (0x1b5f28: SearchStrHashKey in the global symbol table 0x202658; not found: a printf and `break 0`) and then,
for every entry and every function field, writes list[index] over the index (0 stays 0: no call). The hash is MakeStrHashValue
(0x1cbdb8: h = h * 77 + c - 0x2d over the even characters, then the odd ones). The seven hashes are exactly:

| index | hash | function | entries (examples) |
|---:|---|---|---|
| 1 | 91dce066 | KiteGroundInitFunc 0x13e4798 | the heroine's bird |
| 2 | 0a519619 | GexWallInitFunc 0x13eccd0 | lizards on walls |
| 3 | e8e032e6 | GexCeilInitFunc 0x13ecc48 | lizards on ceilings |
| 4 | a84417a4 | BatInitFunc 0x13d88a8 | bats |
| 5 | 2f42fe06 | NamazuInitFunc 0x13f5870 | the catfish |
| 6 | 40730109 | KiteInitFunc 0x13e4918 | birds, kites, gulls |
| 7 | 22c85909 | GexInitFunc 0x13ecbc0 | lizards on the ground |

No other defined global symbol has one of these hashes: lo/collide.py parsed every xff2 module on the disc (GAMECORE, KERNEL,
MANAGER and every one inside NICO.DAT: 86 274 modules, 478 392 symbols) and the names in functions.csv / boot_functions.csv /
symbols.txt. Nothing else writes the field: the 17 readers of SH_SmallAnimalTypeDEFAULT in GAMECORE write +0x30 (the load count)
only. **Which read t1:** none. nb_abi IN of the seven: a0 a3 t0 (Bat, Kite, Namazu), a0-a3 t0 (KiteGround, the three Gex), plus
gp / sp and VU0 lanes; no t1-t3, no FPR (the Gex functions set t1 themselves before GexInitCommonFunc / GetInitWallFunc). So nothing
has to be passed explicitly: the code's `t1 = mask` for the first part stays as it was, and from the second part on the t1 loadObj
leaves is read by no target.

**The checker (tools/nb_handcalls.py, two rules, each a knob, both off in the apply's m5 reading):**
- NB18_ICALL: docs/nb18_icalls.txt lists an indirect call of a hand file (the file, the call's return-address literal) and its proven
  targets; the call reads the union of their IN (a `Union` callee: IN / MAY the union, MUST / OUT the intersection) instead of every
  argument register.
- NB18_DEADIN: docs/nb18_deadin.txt lists inputs nb_abi gives a function whose caller's values reach no reader (loadObj's f12-f19,
  section 0); a hand call of the function does not read them.

**decomp_hot43e.cpp:** the part loop's four guest calls (getStageLayoutGeometryPointer, the placement callback, the code's
GetQuaternionByDegEulerYXZ jal, loadObj) as lambdas that write every argument register the callee reads and then call, the same
writes in the same order (the checker reads a lambda's writes before its call; inline, they sat after the loop's breaks, which end
its write tracking). With both rules the checker frees loadObj and getStageLayoutGeometryPointer (`CALLS 1 call in
decomp_hot43e.cpp`); tools/nb14_today.py on this tree lists them and nothing else new; docs/nb14_handcalls.txt has the two lines.

**The apply** (kit apply.sh a1 in .claude/worktrees/nb18t with NB14_* / NB15_* / NB18_* off; 4 minutes): 6 996 natives (+2),
nb_check 0 faults, co1_reach 0 wrong. Copied into the tree as NB15 did (nb_native_*.cpp, nb_native.h, nb_bound.*, nb_structs.h,
docs/nb1_native.txt / nb1_hostslots.txt / nb1_outs.txt, game/runner_native.txt), then nb_apply.py with the apply's pickle (the two
lifted copies: decomp_liftd6_01's loadObj, 1 539 lines, and decomp_liftd7_06's geometry, 43; their names moved from runner_dead.txt
to runner_native.txt), t1_holds.py (unchanged), runner_dead.txt by nb11_retire --dead. Natives against nb17 (natdiff2.py): 2 new,
8 changed (gamecore_sub_01360068, the three SCRFunc*RockLWSLoad, nico_createPlayerParachute, gamecore_sub_013B44A0,
nico_CreatePlayerGetItemObject, nico_unagiBossStart: they call loadObj directly instead of its slot). The generated loadObj takes
(the mesh, the description, a2, a3, t0, t1, one float, sp): its recursion and its callees' arguments are its own.

## 2. The leader search exact: leader_exact.h (266)

gamecore_sub_013E1520 (0x13e1520), the small animals' leader search, every frame per animal (decomp_scriptvm4). Before: round 106's
native in decomp_ai106.cpp (the same reads and writes, but the scratch registers between and after its calls its own, and
isysGetThisSubThread / GetScriptCharacterClass / isysGroupForNext done inline), behind SOTC_AI106 and a jal-site test, the
recompiled function for the rest (an n5_hosts holder). Now game/overrides/leader_exact.h: the function as the generated code writes
each instruction (the compares at the generator's widths: a register it knows sign-extended by its low word, one read back from the
context by all 64 bits; 64-bit daddu copies; the frame's saves and loads; v0 / v1 / a0-a2 as the code leaves them), the boot-ELF
jal words (loader-relocated) read live, the module's jal to 013E1460 a constant as in the generated code, callees through callGuest
with the jal's ra and the frame's sp. decomp_ai106.cpp registers it; the old native, the switch's off path and the recompiled body
are gone (docs/nb18_removed.txt; no lifted copy existed). SOTC_AI106's enum entry stays in sotc_decomp.h (sotc_native.cpp lists it);
nothing reads it any more.

**The check: tools/nb18_leadercheck.py** (nb17_motioncheck.py's driver): the generated function (the runner's copy) and the header,
both compiled for the host with the tree's ps2_runtime_macros.h, the generated code's guest calls through a stub PS2Runtime and the
header's callGuest into one callee stub, from the same state: the module's code words 0x13e0000..0x13e4000 from the ELF; a record
(kind 8 / 6 / other, the flock +8 (-1 or a small id) / +4, +0x26c around 0x12, +0x3c 0x24 or not, +0x38, +0x374 negative or not,
+0x360), eight group entries, objects, classes (+0x1200 a work or 0) and works (+0 1 or not, the record's flock or not, +0x3c,
+0x26c); every register random (a0's high half too). The stub records each call (target, every GPR 128 bits, hi / lo, f0-f31, fcr31,
vf0-vf31, ACC, Q, the status, the frame's 0x60 bytes), answers v0 (the case's thread value for isysGetThisSubThread, sign-extended
or not, so the sub-thread compare runs both ways; 0 or an entry, sometimes with a high half, for ForFirst / ForNext; a class for
GetScriptCharacterClass) and overwrites the caller-saved registers. Compared bit for bit: every call's record, the end state, all
32 MB. **20 000 cases, 0 differ** (94 468 calls; every callee reached: isysGetThisSubThread 65 170, GetScriptCharacterClass 57 890,
ForFirst 19 142, ForNext 27 584, ForExit 13 204, 013E1460 2 872, iosFree 3 074 (both sides)). Wrong variants (400 cases each,
chk18.log): the sub-thread test on 32 bits 2 differ, the state test <= 0x12 74, iosFree's ra 25, the loop's a1 not cleared 125,
the walk's end tested on 32 bits 19.

## 3. Builds and gates

| build | content | errors / overlap | sp-based NEON | elf room | .text | ELF / VPK | art (install-gp1) |
|---|---|---|---|---|---|---|---|
| nb18a | the apply (loadObj, getStageLayoutGeometryPointer) | 0 / 0 | 0 of 2 342 | 0001e000 | 21 069 694 | 37 516 636 / 14 448 775 | (not run) |
| **nb18b (the round's build, = 1b3451d1)** | **+ leader_exact.h** | **0 / 0** | **0 of 2 342** | **0001e000** | **21 067 152** | **37 514 616 / 14 447 436** | **13 files, 0 differ** |

`PS2X_VITA_RELA:BOOL=OFF`. CMake's checks at configure (nb18b): nb_check 0 faults (6 996 natives), co1_reach 1 250 left out /
180 must stay / 0 wrong; nb11_retire.py --check: 213 functions, 0 paths. .text -22 358 bytes against nb17b (21 089 510).

## 4. Validation (Vita3K)

Vita3K, 240 MHz, 3 cores, muted, trees nb18 / nb18b, every run through s13/v3kslot.sh and the wd.inc watchdog (valnb18.sh; the
display was there; at most 2 Vita3K). I looked at every sheet (kit sheets/).

| check | run | frames | result |
|---|---|---:|---|
| **the boss route (mkbossn: in_bossn2 / tp_bossn), 2 400 s** | **boss_nb18b_1** | 75 181 | **the save menu, Valus' arena, the grip on the fur and the stabs (the boss bar), the kill (boss dead state 1 at frame 8 057; NB17 8 807, NB16 7 939: the spread NB14 measured), the body black and the tendrils reaching Wander, "Would you like to save?", "Continue game without saving?", the white light, Wander in the shrine, Mono on the altar, Dormin's words ("Thy next foe is... In the seaside cave..."), Wander climbing out of the pit and standing at the shrine's top to the end** (sheets/boss_nb18b_1.png every 120 s, boss_nb18b_1_death.png every 10 s from t = 330) |
| 12 area changes, 800 s | a_nb18b_areas | 25 818 | all 12 teleports (24 [teleport] lines): the Load Game map, the forest, the cliff over the water, the ruins, the plains; Wander walking, Agro trotting up; alive to the end (sheets/a_nb18b_areas.png) |
| title, 150 s | t_nb18b | 8 358 | the opening: the hawk, the cliffs, the ride in the rain, the forest, the bridge, the light (sheets/t_nb18b.png) |
| Load Game boots 1-3, 260 s | bl3_nb18b_1_1 / 2_1 / 3_1 | 3 078 / 3 138 / 3 018 | OK, OK, OK (420 frames in the last 15 s each), 0 stalls; the shrine, Wander, Mono on the altar and Agro (sheets/bl3_nb18b.png) |

Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]`, 0 Vita3K crash words, no Game Over; heap_gate OK on all 6 (arena peaks
81.5-102.2 MB, alloc fails 0); fcheck: 0 gaps in every flight. Not measured: how often the small-animal manager's part loop (the
placement callbacks and loadObj from decomp_hot43e) ran in these runs, nor the leader search's calls (nothing logs them); the
apply's nb_check and tools/nb18_leadercheck.py stand for their exactness.

## 5. grand_total

`tools/grand_total.py` on the tree:

| part | nb17 (82829895) | **nb18** |
|---|---:|---:|
| lifted batches | 183 982 | 181 967 (-2 015) |
| typed_a* | 3 581 | 3 581 |
| other overrides (hand code, the natives' text) | 114 686 | 114 662 (-24) |
| generated bodies compiled | 118 639 (831 files) | 118 373 (830 files, -266) |
| stubs | 14 | 14 |
| **GRAND TOTAL** | **420 904** | **418 599 (-2 305, -0.5 %)** |

By layer: the two lifted copies -2 015 (loadObj 1 539 lines and the geometry's 43 in the census's units); the leader search's
generated body -266 (runner_dead.txt 1 251 -> 1 250 names: loadObj's and the geometry's moved to runner_native.txt, the leader search's added); the hand
code -24 (leader_exact.h against round 106's native; the hot43e lambdas; the natives' text +2 functions).

## 6. What is left by weight

- n5_hosts holders where NB17's method fits: isysAddGroupWithLinkParam 415 (first: its blocking WaitSema; the lifted copy resumes
  the recompiled code at a return label, so the exact body must be one a thread switch can come back into), lightPass 433,
  sheetMgrResolve 371 (decomp_sym120's native is careful already; the fallback runs when a jal site moved), execPointListSort 305
  (behind FASTNATIVE's sort), skinpal 672, isysWakeupSubThread 667.
- SetLayoutObjAccessSwitch 461 / ThisObjOnly 262 (the apply's hand slots: their lifted text calls host code), decomp_hot46i's part
  callbacks (01103AE8 429, 01107220 262: +0x358 set by script code; the same proof as section 1 could list their targets if a sheet
  or a script table names them).
- The motion family's hand slots (GetMotionOptionNodeBooleanInfoFloatFrame 246, GetMotionRoot*Info 170 each, ...): the apply's work.

## 7. Leftovers

- The kit keeps the round's build (nb18b.vpk / .elf / .map), the runs and sheets, chk18.log, apply-a1.log,
  census-a1.txt, lo/ (taken.py, collide.py, the nb_abi cache and the lists). The throwaway worktree nb18t, the build directory and nb18a's files are deleted. The Vita3K trees
  ../vita3k-celosia-nb18 / -nb18b stay.
- `tools/nb18_leadercheck.py --cases N [--mutant K]` re-runs the check; `tools/nb_handcalls.py <tree> --cache P 1354b78` the checker.
- To apply again: as NB15 (docs/decomp_nb15.md section 7) with `NB18_ICALL=0 NB18_DEADIN=0` added to the knobs.
