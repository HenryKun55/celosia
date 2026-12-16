# Round GB1 (2026-12-15): the generated bodies nothing reaches, retired

Branch gb1 from nb23 (8dd1028d). Kit: build/agent-scratch/gb1 in the gb1 worktree (NB24's kit with the paths and tree names changed;
new: retire.sh (runner_dead.txt through the tooling, then the repo checks), bw.sh (sync, build in a shared slot, gates, art),
valgb1.sh (the validation in two chains, one Vita3K tree each); run.sh has two new routes, `avion` (lake6's: Avion's lake, record 4)
and `barba` (Barba's arena, record 5)). Vita3K trees ../vita3k-celosia-gb1 / -gb1b (setup.sh: muted, 240 MHz). art_local copied
from the zl2 worktree (zl1b-kit has none; the art gate below checks it). Every host check under shared/memcap.sh (2 GB), every
build and Vita3K run under shared/slot.sh, nice 20, -j4.

## 0. Problems first

- **Most of the 793 compiled bodies cannot be proven dead statically, and stay.** The kernel enters every module's symbol names in
  its global table and the sheets and data modules from NICO.DAT look symbols up at run time (isysSearchSymbol by a MakeStrHashValue
  key, decomp_sym120.cpp). Every named function of KERNEL / MANAGER / GAMECORE.XFF is an exported symbol (bind 1), so any of them
  may be called through data the ELF does not have: 162 of the 219 SCRFunc* functions look unreached from the ELF alone. This round
  bounds that set from the data itself (section 1, docs/gb1_lookups.txt); what it cannot bound it keeps.
- **The "none" class is not dead code.** 363 of the 793 compiled bodies have no holder at all (no lifted copy, no native): they are
  the code that runs. 141 of them are reached by nothing and go; the other 222 (44 961 markers) are reached and need natives, not
  retirement.
- **entry_<start>_0x<end> symbols.** 15 unreached bodies are recompiler split entries whose symbol suffix is the *end* address (the
  next function's start); co1_reach.entry(), remade() and the dead lists all read the suffix, so listing them would retire the next
  function (a first --write did: strncpy, sceVif1PkInit, sub_0010A0B0 came out of `nb11_retire.py --dead`; caught by diffing the
  list, runner_dead.txt restored with git checkout before anything was built). gb1_reach.py now takes a body's start from its
  `// Address:` line and never lists such a symbol; the 15 stay compiled (small: libc split entries).
- zl1b-kit has no vita/art_local (the brief said to copy it from there); it was copied from the zl2 worktree. The art gate passes.
- **Host load 60-180 from other projects' processes during the whole validation** (go test binaries at 70-90 % CPU each). The
  first boss route run booted at 0-3 fps, its replayed menu input lost the Load Game and Wander never reached Valus (no kill, no
  Unhandled / x1dead); the first areas12 run made 3 of 12 changes in 800 s (fps 0-1 for minutes); Load Game boot 1 was FROZE / SHORT
  three times at load 82-126 (12.9 s single frames; the hang reports show the game thread running guest code at 01434ae0, no wait,
  nothing retired near it) and OK at the fourth try once the load fell to ~60. The boss route and areas12 were run again (areas12 for
  1 200 s, the boss route after waiting for a load under 40): section 4. Not the round's code: the same runs at normal load pass.
- The gb1a build took 56 min (16:34-17:30) at load 130-180.

## 1. How a body is proven unreached (tools/gb1_reach.py)

A function (a slot entry of register_functions.cpp, its start from its `// Address:` line) is **reached** when it is a root or a
reached function's code names it. Everything over-approximates (a name counts as a call, a data word as a pointer, a key as a
lookup); a compiled body that is reached by none of the rules below can never run.

**Roots**
1. Its start is a word of the ELF's data segments (pointers in data, jump tables, callbacks; the module data is linked in this
   image: .rodata.MANAGER holds 2 660 MANAGER text addresses) or an address the code builds with lui + addiu / ori / daddiu (the
   nearest lui of the same register up to 1 024 instructions back; the loader-linked code words of docs/nb1_linked.txt applied), or
   the ELF entry.
2. A symbol of KERNEL / MANAGER / GAMECORE.XFF holds its address (section-relative values placed at the ELF's
   `<section>.<MODULE>`, absolute ones as they are) **and the game can look that symbol up**: MakeStrHashValue's key of the name
   (hash * 77 + (c - 0x2d) over the even characters, then the odd ones) is a 32-bit little-endian word at any byte offset of
   disc/NICO.DAT (2.5 GB) or of the ELF (a data word, a lui pair), or the name is a whole token in NICO.DAT (a data module's imports)
   or in the ELF's data. `gb1_reach.py --scan` writes docs/gb1_lookups.txt: 1 325 of the 7 002 symbols. The key is really there:
   SCRFunc* 89 % found, SCRCondition* 86 %, nico_* 75 %, motrootdyn_* 87 %, against 6-7 % for names no script uses (ios* 7 %, sub_*
   6 %, gamecore_sub_* 6 %, Debug* 7 %: the rate of a random 32-bit word in 2.5 GB). Those random hits are kept as roots too. No
   format string of the ELF builds a symbol name (checked: the only `%s%s` is nicosysdInit's path, `sheet_%02d` createSheetMenu's).
3. The hand code names it: any file of game/overrides that is not an attributed family (below) and PS2Recomp/ps2xRuntime: a hex
   literal, a k-constant defined anywhere, a g::a_<addr> constant, its <name>_0x<addr> symbol, or (game/overrides) its name as an
   identifier (lift_d1::name, nb::name, typed::name). Registrations (SOTC_DECOMP_* / SOTC_REMADE, an adapter table's own entry),
   declarations (prototypes, `LiftFn name;`, lift_decls.h), nb_bound.cpp (one table-call wrapper per callee; its users are the
   nb_native sections), nb_structs.h's `a_<addr>` definitions and vita_hot_order.ld name nothing.
4. co1_reach.keep(): a hook saved it, the lifted copy behind a native, labels entered through the table.

**Edges.** The code of function C names X by the same rules, where C's code is its generated body (also when runner_dead.txt
leaves it out: a hand native may read a jal word of C and call the site's target), its lifted copy (`// name (0xA-0xB)` sections),
its typed body (`// name (0xA): typed`) and its nb native (`// name (0xA)`, without the entry definitions of other functions that
follow a section). A generated body's last statement (`ctx->pc = <end>; jumpGuest`, the fall into the next function) counts only
when the instruction before the last delay slot is no jr / j / b.

**What it gives** (tree nb23, runner build/agent-scratch/x1/runner): 9 076 functions, 4 595 roots, 8 121 reached; 253 of the 793
compiled bodies reached by nothing; 238 listed (15 entry_ symbols kept, section 0).

| class (238 bodies, 27 530 markers) | bodies | markers |
|---|---:|---:|
| exported symbol, key and name in no data, no caller | 114 | 11 084 |
| exported symbol, key and name in no data, called only by unreached code | 11 | 5 534 |
| no symbol, called only by unreached code | 10 | 7 654 |
| no symbol, no caller | 6 | 2 579 |
| runtime stub wrappers (ps2_stubs / syscalls), the same four classes | 97 | 679 |

The largest:

| body | markers | module symbol | named only by (all unreached) |
|---|---:|---|---|
| gamecore_sub_0133D0D0 | 3913 | none | gamecore_sub_0133F0E0 |
| manager_sub_010E9A50 | 2286 | none | nothing |
| ClipCollisionDirectCallBackObjAryDoubleSide | 1820 | yes | nothing |
| ClipCollisionDirectCallBackOneObjDoubleSide | 1705 | yes | nothing |
| _dtoa_r | 1695 | yes | sub_0012B018 |
| manager_sub_01120CB8 | 1397 | none | DebugDispCollisionFinderKeep |
| nico_pendulumtest | 1322 | yes | nothing |
| DebugDispCollisionFinder | 1158 | yes | gamecore_sub_0133AFA0 manager_sub_01137D28 |
| DEBUG_disp_cylinder_object | 828 | yes | DEBUG_disp_region_object |
| gamecore_sub_0133CBE8 | 675 | none | gamecore_sub_0133D0D0 |
| LoaderSysDrawSprite | 520 | yes | nothing |
| sub_00125B30 | 477 | none | sub_001263E0 |
| DEBUG_disp_sphere_object | 440 | yes | DEBUG_disp_region_object disp_camera_lws_animation_debug_info manager_sub_01161390 |
| sub_00126920 | 436 | none | ps2___frame_state_for sub_00126800 |
| manager_sub_011214D0 | 419 | none | DebugDispCollisionDBColor DebugDispCollisionDBShine DebugDispCollisionDB DebugDispCollisionEdge DebugDispCollisionFinder |
| ClipCollisionVariableXZSurfaceCB | 416 | yes | nothing |
| disp_camera_region | 414 | yes | disp_object_animation_camera_region_group |
| lineObjectCreatef | 398 | yes | debugLineObjectCreateAndSetAttributreIfChange lineObjectDispImmediatef |
| SCRFuncSetAttainForPreParallelTrans | 386 | yes | nothing |
| lineObjectCreate | 385 | yes | nothing |
| debugLineObjectCreateAndSetAttributreIfChange | 360 | yes | gamecore_sub_0133B450 |
| SCRFuncSetAttainForParallelTrans | 348 | yes | nothing |
| sceCdLayerSearchFile | 296 | yes | nothing |
| NewCreateGameLightClass | 231 | yes | nothing |
| sub_0010F590 | 213 | none | nothing |

The rest are the debug draws (DEBUG_disp_*, DebugDisp*, lineObject*), libc's float printf path (_vfprintf_r -> sub_0012B018 ->
_dtoa_r: the runtime's printf stubs replace it), old CD / DMA / VSync kernel paths natives replaced, two SCRFunc* no script names,
and 97 syscall wrappers nothing calls.

**The removal.** docs/gb1_removed.txt (`gone`, 238 lines), written by `gb1_reach.py --write`; co1_reach.remade(),
x1_dead_generated.py and nb11_retire.py read docs/gb<n>_removed.txt now (the same regex as nb<n>_removed.txt). game/runner_dead.txt
by `nb11_retire.py --dead` only: 1 287 -> 1 525 names (238 added, 0 dropped). If one were entered anyway, its stub stops the run
loudly (sotc_decomp.cpp, ps2xDeadGenerated: "[x1dead] no function at").

**Checks on the tree:** co1_reach 1 525 left out, 174 must stay, 0 wrong; nb11_retire --check 489 functions, 0 paths; nb_check 0
faults (6 996 natives); `gb1_reach.py --check` 238 listed, 0 reached; `gb1_reach.py --write` again gives the same 238 lines (a
fixpoint: the list feeds co1_reach.remade(), which drops the retired bodies' own jumps from the kept labels).

## 2. Bodies still reached only through a fallback (kept)

Compiled bodies whose slot has a hand native but which stay because a hand path can still run them (x1_dead_generated.py's verdicts
on the gb1 tree; 48 bodies, 8 933 markers). Not retired: each needs its native to stop declining first.

| body | markers | holder | why it stays (the caller) |
|---|---:|---|---|
| ClipCollisionDirectCallBackDoubleSide | 1858 | decomp_collision.cpp:4669 | FALLBACK copy (recompiled() gives the lifted copy) |
| manager_sub_01117EA0 | 767 | decomp_collision.cpp:4665 | FALLBACK copy (recompiled() gives the lifted copy) |
| manager_sub_01117340 | 759 | decomp_collision.cpp:4667 | FALLBACK copy (recompiled() gives the lifted copy) |
| manager_sub_01137F78 | 591 | decomp_cloth.cpp:105 | FALLBACK copy (recompiled() gives the lifted copy) |
| manager_sub_010F3A08 | 544 | decomp_walk.cpp:4676 | recompiled(self) in (decomp_walk.cpp:248) |
| manager_sub_01137640 | 360 | dc2_chara.cpp:91 | recompiled(self) in (dc2_chara.cpp:39) |
| manager_sub_01137858 | 311 | dc2_chara.cpp:90 | recompiled(self) in (dc2_chara.cpp:39) |
| GetCollisionDBSurfBoundary | 286 | decomp_collision.cpp:4633 | FALLBACK copy (recompiled() gives the lifted copy) |
| clothmath_doubleTensionMove | 268 | dc2_chara.cpp:93 | recompiled(self) in (dc2_chara.cpp:39) |
| manager_sub_010D41E0 | 217 | decomp_collision.cpp:4629 | FALLBACK copy (recompiled() gives the lifted copy) |
| iosGetSinCosf | 206 | decomp_math.cpp:170 | no lifted copy: a variable recompiled() caller (sotc_worker ownFunction, decomp_reloc, scriptvm) may give the body |
| getLayoutClassCollisionIndepSurfBoundary | 192 | decomp_collision.cpp:4622 | FALLBACK copy (recompiled() gives the lifted copy) |
| iosGetSinf | 178 | decomp_math.cpp:310 | no lifted copy: a variable recompiled() caller (sotc_worker ownFunction, decomp_reloc, scriptvm) may give the body |
| iosGetCosf | 173 | decomp_math.cpp:312 | no lifted copy: a variable recompiled() caller (sotc_worker ownFunction, decomp_reloc, scriptvm) may give the body |
| CollisionPlaneJudgeCallbackCameraMove | 155 | decomp_collision.cpp:4647 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| CollisionPlaneJudgeCallbackCameraVisibility | 152 | decomp_collision.cpp:4635 | recompiled(address) at decomp_collision.cpp:2747 |
| isysDeleteGroupAllObj | 143 | decomp_isys48.cpp:497 | recompiled(self) in (decomp_isys48.cpp:115) |
| kernel_sub_001BF590 | 139 | decomp_isys48.cpp:504 | recompiled(self) in (decomp_isys48.cpp:115) |
| manager_sub_010AD048 | 121 | decomp_cam126.cpp:745 | FALLBACK copy (recompiled() gives the lifted copy) |
| CollisionPlaneJudgeCallbackCameraLeave | 120 | decomp_collision.cpp:4628 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| CollisionObjectJudgeCallbackExceptDescendPluralObj | 107 | decomp_collision.cpp:4652 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| playerPlaneJudgeFuncCameraFilter | 103 | decomp_collision.cpp:4648 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| manager_sub_010F3EB8 | 102 | decomp_walk.cpp:4679 | recompiled(address) at decomp_walk.cpp:3236 |
| GetLayoutClass | 90 | decomp_layout.cpp:613 | FALLBACK copy (recompiled() gives the lifted copy) |
| moveCtrlWallJudgeFunc | 80 | decomp_collision.cpp:4663 | FALLBACK copy (recompiled() gives the lifted copy) |
| pathJudgeFunc | 67 | decomp_collision.cpp:4632 | FALLBACK copy (recompiled() gives the lifted copy) |
| gamecore_sub_01434C00 | 67 | decomp_collision.cpp:4630 | FALLBACK copy (recompiled() gives the lifted copy) |
| character_ikcolattrfilter | 67 | decomp_collision.cpp:4673 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| AI_JudgeColAttrFunc | 67 | decomp_collision.cpp:4662 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| gamecore_sub_013CB8E8 | 58 | decomp_collision.cpp:4661 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| gamecore_sub_013958B8 | 55 | decomp_collision.cpp:4657 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| gamecore_sub_01395830 | 50 | decomp_collision.cpp:4656 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| iosGetACosfExact | 48 | decomp_math.cpp:758 | no lifted copy: a variable recompiled() caller (sotc_worker ownFunction, decomp_reloc, scriptvm) may give the body |
| manager_sub_011292B0 | 40 | decomp_collision.cpp:4631 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| manager_sub_0110C790 | 40 | decomp_collision.cpp:4658 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| manager_sub_010DF8F0 | 40 | decomp_collision.cpp:4674 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| GetCharacterClassOptionNodeLocalQuaternionPos | 39 | decomp_cam126.cpp:749 | FALLBACK copy (recompiled() gives the lifted copy) |
| gamecore_sub_0140FAB8 | 37 | decomp_collision.cpp:4653 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| AI_JudgeNotCharaObjFunc | 37 | decomp_collision.cpp:4659 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| gamecore_sub_01444800 | 36 | decomp_collision.cpp:4655 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| isysGetGroupSrhNext | 27 | decomp_isys48.cpp:508 | recompiled(self) in (decomp_isys48.cpp:115) |
| GetMotionOptionNodeParentId | 23 | decomp_cam126.cpp:747 | FALLBACK copy (recompiled() gives the lifted copy) |
| gamecore_sub_01434FC0 | 22 | decomp_collision.cpp:4654 | recompiled(self) in (decomp_collision.cpp:2737,decomp_collision.cpp:2944) |
| SCRFuncSubFunc | 22 | decomp_scriptvm2.cpp:1267 | recompiled(self) in (decomp_scriptvm2.cpp:141) |
| isysObjDeleteUnLock | 19 | decomp_isys48.cpp:500 | recompiled(self) in (decomp_isys48.cpp:115) |
| open_letter_post | 18 | decomp_isys48.cpp:509 | recompiled(self) in (decomp_isys48.cpp:115) |
| isysAddGroupWithLinkParamNoWait | 16 | decomp_isys.cpp:139 | no lifted copy: a variable recompiled() caller (sotc_worker ownFunction, decomp_reloc, scriptvm) may give the body |
| close_letter_post | 16 | decomp_isys48.cpp:512 | recompiled(self) in (decomp_isys48.cpp:115) |

The other kept compiled bodies are not fallbacks: 222 with no holder (the code that runs), 58 lifted / native ones named in a file
that installs hooks before sotc_decomp (15 364 markers), 11 with labels entered through the table, 19 with labels named in natives,
184 runtime stub wrappers.

## 3. Builds and gates (Vita, m6's PGO profile, -j4, nice 20)

One build, gb1a (tree gb1 at d6eaf34a; build/agent-scratch/gb1/bw.sh in shared slot):

| gate | gb1a | nb23c |
|---|---|---|
| compile / link errors | 0 | 0 |
| hot-order overlap | 0 | 0 |
| sp-based :128 / :256 NEON accesses | 0 (of 2 299 hinted) | 0 |
| room (sotc_vita_elf_room) | 0001e000 | 0001e000 |
| PS2X_VITA_RELA | OFF | OFF |
| art (13 files vs install-gp1) | 13 equal, 0 differ | 13 equal |
| .text | 20 548 554 | 21 055 444 (**-506 890 bytes**) |
| configure: co1_reach | 1 525 left out, 174 must stay, 0 wrong | 1 287 left out |
| configure: nb_check | 0 faults (6 996 natives) | 0 faults |
| runner: generated bodies left out | 8 521 | 8 283 |

## 4. Validation (Vita3K 240 MHz, muted, trees gb1 / gb1b)

Every run: 0 Unhandled, 0 `[x1dead]` (no retired body entered), 0 floor, 0 Vita3K crash words. Sheets looked at one by one
(build/agent-scratch/gb1-kit/sheets).

| run | name | last frame | what the pictures show |
|---|---|---:|---|
| boss route (mkbossn), 2 400 s (load 80-180) | boss_gb1a_1 | 27 869 | booted at 0-3 fps; the replayed menu input lost the Load Game (the title demo, a New Game field): no fight |
| boss route again, 2 400 s (load 15-30 at the start) | boss_gb1a_2 | 52 388 | Valus' fur and the climb, the stabs, the kill's light, "Continue game without saving?", Wander on the shrine floor, the light, climbing out, standing at the top to the end |
| title, 150 s | t_gb1a | 4 645 | the hawk, the cliffs, the forest, the rain, the ride, the light |
| Barba's arena (teleport, record 5), 300 s | barba_gb1a | 9 028 | the dark temple, Wander with the bow and the sword's light, the arena's ledges |
| New Game unskipped, 600 s | np_gb1a | 9 184 | the bridge, the shrine hall, Dormin's mask and subtitles, Mono on the altar, "Thou possesses the Ancient Sword" |
| Avion's lake (teleport, record 4), 300 s | avion_gb1a | 4 332 | the boot, the title, Wander and Agro at the lake's cliff |
| 12 area changes, 800 s (load 80-126) | a_gb1a_areas | 4 500 | 3 changes only (fps 0-1 under the load) |
| 12 area changes again, 1 200 s | a_gb1a_areas2 | 12 083 | 12 teleports between the plains, the ruins and the fog cliffs, every area drawn |
| 3 Load Game boots, 260 s | bl3_gb1a_1_4 / 2_1 / 3_1 | 2 721 / 2 927 / 3 078 | OK (344 / 449 / 480 frames in the last 15 s); the shrine, Wander, Mono, Agro; boot 1's first three tries HOSTLOAD FROZE / SHORT (section 0) |

## 5. grand_total

`tools/grand_total.py --rev <commit>` (the runner build/agent-scratch/x1/runner):

| part | nb23 (8dd1028d) | **gb1** |
|---|---:|---:|
| overrides | 296 798 | 296 798 |
| generated bodies compiled | 113 334 (793 files) | **85 804 (555 files)** |
| stubs (left-out bodies) | 14 (1 287) | 14 (1 525) |
| **grand total** | **410 146** | **382 616** |

-27 530, all real removal (no bookkeeping: the overrides are byte-equal).

## 6. What is left

- 222 compiled bodies with no holder (44 961 markers) are reached: they run and need natives.
- The 48 fallback bodies of section 2 (8 933 markers) go when their natives stop declining.
- 58 hook-named lifted / native bodies (15 364 markers): co1_reach keeps every address a hook file names; most are draw hooks that
  never keep the generated body. A per-hook proof (the hook does not save the slot) would free them.
- 1 325 module symbols stay roots because their key or name is in the data; about 6 % of those are random 32-bit hits. Parsing the
  sheets' entries (+4 the key) and the data modules' import tables in NICO.DAT would give the exact set.

## 7. Kit

build/agent-scratch/gb1-kit (main repo): gb1a.vpk f8d3da2bf3f6829ef9b60921f74469ed, gb1a.elf 068f33657d2fc6e6ff423534d02c75c0,
gb1a.eboot 3db206dac738ef2637b3217ecc6e821b; sheets/ (boss x2, title, Barba, Avion, New Game, areas x2, the three boots); logs/
(gates, art, retire checks, val.log, bl3 log, every validation run's err.txt).
