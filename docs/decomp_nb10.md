# Round NB10 (2026-12-10): the hand natives' callees, PS1's area and printf / sprintf as natives; a boss route

Branch nb10 from nb9 (ee3a5dff). Kit: build/agent-scratch/nb10 in the nb10 worktree (NB9's kit with the paths and tree names changed;
new: natdiff.py (the natives new or changed between two applies), mkboss.py / boss.sh / in_load.txt (task 0), rerun.sh / rerun2.sh /
lake.sh (runs a loaded host spoiled), chain.sh / bosschain.sh). Throwaway worktrees .claude/worktrees/nb10t (applies s0, c1) and nb10r
(nb9 + the test-aid fix, for the reference build nb9r). Vita3K trees ../vita3k-celosia-nb10, -nb10b ... -nb10f (copies of
../vita3k-celosia, 240 MHz, 3 cores, muted).

## 0. Problems first

- **The colossus-grip crash (the m7 / sz1 console crashes, nb9 / m8 / nb10 in Vita3K) was a generator bug, found and fixed in the
  tools this round (section 1).** The native **updateParticleDissolveGeo** (0x110b210, a native since round NB-earlier: in m7 already)
  calls **updateParticleGeo** (0x1104368, a hand slot) with four arguments on the stack (its MIPS stores them at sp+0 / 8 / 16 / 24
  before the jal; one is the particle callback updateParticleGeo calls with jalr). nb_decomp.py's stackarg() gave updateParticleGeo 0
  stack-argument bytes because its MIPS could not be read by loose(), so the native kept no stores to its outgoing argument area:
  updateParticleGeo loaded a stale stack word as the callback, jalr'd to a heap address, never came back, and the native's slot call
  stopped the game (nb::slotcall::lost -> abort). Proven: the diagnostic build nb10d (nb_rt.cpp's new stop note) wrote
  `[nb] lost: target 0x01104368 ra 0x0110474c pc 0x01c27544` (ra = updateParticleGeo's jalr of the callback at 0x1104744, pc a heap
  address); the coordinator's console dumps carry r5 = 0x0110b250, the native's own return address after that call. Fix
  (6d29df6f): stackarg() is None when unknown and the caller's frame above its sp escapes whole (NB10_STACKARG=0: the old rule);
  apply c2 changes 5 natives (updateParticleDissolveGeo, manager_sub_0110BFB8, ClipCollisionDirectExceptObj,
  moveCtrlClipCollisionDirect, gamecore_sub_01447DC0: the callers of such slot callees with stack arguments). **The fixed build nb10e
  runs the boss route to Valus' death cinematic and the save prompt, no crash in 24 678 frames.** Before the cause was found, a
  bisection on the route (NB4_SKIP) had narrowed it to MANAGER's 0x1100000-0x1150000, which holds 0x110b210 (section 1).
  install-nb9 and install-m8 have the bug; install-nb10 is rebuilt with the fix.
- **The host was loaded 25-107 the whole round** (other rounds' Vita3K and builds; once 107): the first title / lake6 / shrine runs got
  a third of NB9's frames and were run again (rerun.sh, rerun2.sh), 7 of the 10 Load Game boots needed 2-5 tries (SHORT / HOSTLOAD,
  repeated as the rule says), the first boss pair loaded the save only after the attract demo (the VBlank-timed presses missed the
  menu: the route is state-driven now).
- **A heap-gate FAIL on one lake6 run** (g2_nb10a_lake6: arena peak 104.0 MB, gate 100.3): a single spike at the lake's load (heap used
  95.0 MB at t 227 s) the run's other samples and nb10a's first lake6 (89.1 MB) do not have; NB9's lake6 had the same kind of spike
  to 99.3. Two more lake6 runs on nb10a and two on nb9a side by side: nb10a 97.7 / 98.2 MB, nb9a 93.8 / 99.8 MB, all OK: the
  spread of one load, not a leak (section 7).
- **Task 1 frees less than its class**: 47 of the 265 constant functions (2 608 of their weight) pass the read check; the rest keep
  their slot with a reason each (section 2). The dominant reasons are real: the constant is also a hook (registerFunction / lookupFunction
  / a compare with ra / pc / a dispatch table), or the hand code reads a scratch register, an FPU condition or VU0 lanes after the call
  that the recompiled callee may change.
- **Task 2 needed no worker rule**: the "worker module" NB9 described (kModuleBegin..kModuleEnd, gate<I>) does not exist any more: round
  PS1 (502b783a) remade the particles / wind as host code and took the gate out; only the comment at the top of sotc_worker.cpp still
  names it. PS1 left --open whole: 471 of its 472 functions are natives (section 3).
- **One unit-test difference a caller reads, synthetic, in a lane the generator holds as garbage** (gamecore_sub_01415388, vf7.w;
  section 5). 0 on recorded calls.
- **Known limits of M8's apply procedure, not new**: the generator reads m5's hand files; sotc_prof.cpp of today names one function
  this round converted (0x01160570 update_camera_context) in its bracket table, which m5's does not: natives call it directly, so the
  profiler's bracket (SOTC_SUBSYS_PROF, off by default) misses those calls. The 15 later hand files were checked for every new native's
  address: that one only. The 88 "convert" decisions of nb_handcalls.py were checked again on today's hand files: all hold.
- **27 functions that are natives since earlier rounds are called by PS1's host units through enum constants** (particles_guest.cpp,
  wind_guest.cpp, sound_*_guest.cpp, decomp_hot43d.cpp): the NB4 constant rule never saw enums. nb_handcalls.py shows 4 of them exact;
  for 23 it cannot (mostly its conservative "an entry returns v0 / v1 / f0 to guest code" when the adapter's registration is not found).
  Left as they were (natives with game evidence since their rounds); listed in section 6 for the next round.
- One transient "Operation not permitted" on reading tools/nb_ssa.py in the worktree (python open); it did not repeat (the same read
  a moment later worked) and nothing else was denied.
- nb10a (validated) was built before the test-aid commit: its ELF differs from the package's only in sotc_replay.cpp's ptrack test
  (SOTC_TELEPORT, off unless set) and the version string; the boss runs used nb10b (= the package's sources without art_local).

## 1. Task 0: a boss route

**The card.** A copy of build/agent-scratch/console-logs/backup-20261209-m7/memcards/Mcd001.ps2 (md5 27ca9ac6..., kit Mcd001-m7.ps2;
the original and the backup untouched). A PS2 memory-card reader (scratchpad mcls.py: superblock, indirect FAT, directories) lists one
save directory, BASCUS-97472nico (icon.sys, the icon, the 228 352-byte save, written 2026-12-08); the kit's old card copy has the same
directory written 2026-10-31. The save's progress word (offset 0xc84) is 5 on the new card, 4 on the old one. The game's boss table
after Load Game (SOTC_TELEPORT list): records 0-4 (Valus, Quadratus, Gaius, Phaedra, Avion) have their +0x1c flag set (beaten), 5-15 not.
The save loads Wander at an outdoor save shrine (812, -24, 360) with Agro: the furthest progress is 5 colossi, the next is Barba
(record 5), whom D16's aids could not wake (docs/decomp.md, D16: "Barba's home stays still"). So the route uses D16's route of record,
Valus (record 0), with the game's own boss machinery and the test aids that exist (sotc_replay.cpp, SOTC_TELEPORT entries).

**The route** (kit mkboss.py, boss.sh; 960 s, Vita3K 240 MHz muted, shots every 10 s, the pad logged): Load Game state-driven (the four
STARTs, the title menu up by 0x121fe14 as NB8's news, CROSS on Load Game, CROSS on the file list again every 90 VBlanks until 3D);
from game frame 5 000 `active0` (bossStatSetActiveBoss: Valus is the active colossus), `boss0h600` (Wander and Agro at his arrival
place, held 600 frames while the arena streams in), `list`; then blocks of 600 frames: Wander alone dropped onto Valus' live root
(`ptrack`, the boss handle's object, SOTC_TELEPORT_PROBE_BOSS=1) at dy 6 / 10 / 14 / 18 / 22, R1 held 590 frames (the grip), SQUARE 40
frames every 150 (a stab), the stick up; from frame 11 600 every 3 000 frames `blife3` (every part's damage at 97% of its life), `bkill`
(setBossAbsoluteDeath: the next stab kills) and `pstab` every 120 frames (the player's final-blow routine while he grips Valus).

**Test-aid fix** (sotc_replay.cpp, committed): nb9a's first run (frame 3 519) dropped Wander onto Valus while he already gripped him:
his place read (0, 0, 15.5), which the aid's "parented" test (|x| < 1 and |z| < 1) missed. Now also parented: x = y = 0, or his grip's
geometry pointer (AI work +0xA0, as pstab reads it) names the active colossus. In the later runs only the first drop happens.

**What it reaches** (sheets in the kit's runs/boss2_*):

| run | build | reaches | end |
|---|---|---|---|
| b3_nb9a (first route, VBlank-timed menu) | nb9a | Load Game, Valus' arena, Valus walking, Wander on Valus' fur with the boss bar and the grip gauge | Vita3K crash at frame 3 536 (2 s after the grip; Wander's place NaN after the second drop) |
| boss_nb10b / boss_nb9r (host load 32) | nb10b / nb9r | the attract demo first (the menu presses missed), the save loaded late; the aids ran before it: Wander in Valus' empty arena | no crash; not a fight |
| **boss2_nb10b / boss2_nb9r** (state-driven, side by side, host load 75) | **nb10b / nb9r** | **the same on both: the save, Valus' arena, Valus, one drop, Wander gripping the fur and climbing his back (stamina ring, sword up)** | **Vita3K crash on both a few seconds into the grip (nb10b frame 6 273, nb9r 8 671); Wander's place NaN while he grips** |
| **boss3_gp1** | install-gp1's VPK (m5's sources, no NB native; the old ptrack test: 74 drops) | the save, the arena, **Wander gripping, climbing and stabbing Valus** (the stab's clouds, the boss bar dented), until Valus throws him off: Game Over, Retry | **no crash** in 13 126 frames |
| boss3_m8 | install-m8's VPK (5 401 NB natives) | the same as nb9 / nb10: the grip | Vita3K crash at frame 6 119 |
| boss_bis1c | nb10 with GAMECORE's natives left out (NB4_SKIP=1200000-1470000; 3 195 natives) | the grip | Vita3K crash at frame 7 467 |
| **boss_bis2** | nb10 with every NB native left out (NB4_SKIP=100000-2000000) | **the grip, climbing Valus' back, the kill aids from frame 11 600 (every part's damage at 97%)** | **no crash** in 12 278 frames (600 s) |
| **boss_bis3** | nb10 with MANAGER's natives left out (NB4_SKIP=1000000-1200000; 4 821 natives) | **the whole fight: the grip, climbing, the kill aids from frame 11 600, a stab landing (pstab at 11 620), Valus' black tentacles, his collapse (the letterboxed death cinematic), the white light, then the shrine's "Would you like to save?"** | **no crash**, 13 278 frames |
| boss_bis4 | nb10 with MANAGER's upper half left out (NB4_SKIP=1100000-1200000; 5 921 natives) | the grip, the kill aids, a stab landing (pstab), the fight to its end | **no crash**, 18 258 frames |
| boss_bis5 | 0x1100000-0x1150000 left out | the grip | **no crash** to frame 11 562 (600 s at host load 63) |
| boss_nb10d | nb10 + nb_rt.cpp's stop note (diagnostic) | the grip | crash at 6 120; nb_stop.txt: `[nb] lost: target 0x01104368 ra 0x0110474c pc 0x01c27544 sp 0x01dbcf90` |
| **boss_nb10e** | **nb10 with the stack-argument fix (8e45eb2c)** | **the whole fight: grip, climb, the kill aids, a stab landing, Valus' collapse (the letterboxed death cinematic), Wander with the sword, the shrine's "Would you like to save?"** | **no crash**, 24 678 frames, alloc fails 0 |

0 Unhandled / x1dead in the logs (the err.txt ends mid-line at the crash), alloc fails 0, heap gate OK on every boss run (91.9-96.1
MB). **The route reaches the kill cinematic** when the faulty natives are out (bis3: the stab, the tentacles, the collapse, the light, the
save prompt) and on **nb10e, with the fix**; on gp1 / bis2 the run ended (Game Over / 600 s) before a stab landed. **nb10 against
nb9 before the fix: the same** (both reach the grip, both crash in it); **after it, nb10e goes through the whole fight** (nb9 has the
bug). The bisection's builds came from the nb10r throwaway worktree (nb10's
HEAD plus that apply's generated files; kit bisect*.sh); nothing of them is committed.

**The cause** (proven, fixed in the tools). The coordinator's console dumps (sz1, m7) stop in nb::slotcall::lost with r5 =
0x0110b250, the return address after updateParticleDissolveGeo's jal of updateParticleGeo. nb_rt.cpp now leaves a stop note before the
abort (nb::g_stop for a core dump; ux0:data/celosia/nb_stop.txt on the Vita, written and closed first: the err.txt line never got out),
also for badEntry; the diagnostic build nb10d gave `[nb] lost: target 0x01104368 ra 0x0110474c pc 0x01c27544`: updateParticleGeo's
indirect call at 0x1104744 (`jalr $v1`, $v1 loaded from its frame +0xE8: an incoming stack argument, the particle callback) went to a
heap address. updateParticleDissolveGeo's MIPS passes four stack arguments (sw v0, 0x8(sp); sw v1, 0x10(sp); sw t4, 0x18(sp); the
delay slot's sw s1, 0x0(sp)); its native stored none of them, because nb_decomp.py's stackarg(updateParticleGeo) was 0: loose() cannot
read that function (None) and None counted as 0, so the outgoing area looked like dead frame stores. The fix: stackarg() returns None
then, nb_ssa.py's call() makes the whole frame above the caller's sp escape (every store to it is kept). Apply c2: 5 natives change
(the callers of such slot callees: updateParticleDissolveGeo now stores fr+0 / 8 / 16 / 24 from its own incoming arguments). Unit test
of the 5: 13 synthetic calls, 0 bad. nb10e (8e45eb2c) runs the whole fight. The bug came with the first apply that made
updateParticleDissolveGeo a native (it is a native in m7's list) and has been in every NB build since (m7, m8, nb8, nb9, sz1); install-gp1
(m5's sources) never had it.

## 2. Task 1: the hand natives' callee constants (tools/nb_handcalls.py, nb_reapply.py)

nb_reapply.py's NB4 rule made every `constexpr uint32_t kX = 0x...u` of a hand file a hand slot. Now each address goes to
nb_handcalls.py's Checker (docs/nb10_handcalls.txt: one line each, convert / keep and why; NB10_HANDCALLS=0: the old rule):

- **Uses.** Every literal of the address in the hand files is a constant's definition (constexpr or an enum), and every use of each such
  constant is (a) the target argument of a guest call: callGuest / callNative (4th argument) or a function, method or lambda of the
  file (or of a hand header it includes) whose parameter goes there, to a fixed point (`k.call`, `g.call`, `callK`, `plain`, `enable`,
  OldCall::call ...); (b) compared with jalTarget() / codeWord() (the hand code checking the code's own jal); (c) a value handed to
  guest code when the ELF takes the address too (nb_abi P.taken: whoever gets it calls through the table); (d) a field of a struct
  initializer whose field is used only so. Anything else keeps the slot: registerFunction / lookupFunction / hasFunction, a compare
  with ra / pc / a target, an array table, tailGuest, callRecompiled, any other argument.
- **Reads after the call.** The native's entry writes back v0 / f0 only (nb_decomp.py entry(); a native's outs are v0 / f0, anything
  else a caller reads is refused as "output X"), and leaves the VU0 lanes of its OUT in the register file (nb_ssa vuflush at its
  returns). So after each call, the hand code that can run next must read no register the callee may change (nb_abi MAY) other than
  v0 / f0 it always sets (MUST and OUT), the OUT lanes, or the lanes the generator holds as garbage (D.GARBAGE). That code, from the
  text (comments and strings blanked): the helpers' own code after their inner call (a `return <register>` only when the call's value
  is used); the rest of the call's function; a loop's header and body before the call; the callers of the file's own functions after
  their call (to depth 6); an entry's end (its registered address's OUT from nb_abi, else v0 / v1 / f0); every other function of the
  file called there, whole; accessor functions by their literal argument (`sreg(16, ...)`, `g.a(4, ...)`); later guest calls read
  their callee's IN (every argument register when the target is not a constant: nb_abi's model of an indirect call); `*ctx = keep`
  writes everything. A write counts only at the call's own nesting (or an outer one once its block is left), not under an unbraced
  if / else / loop / ?: / && / ||, and none after a goto, break, continue or case label; nothing after the first `return` carries to the
  callers. Register accesses: GPR_* / SET_GPR_* / getReg*, ctx->r[n] / ctx->f[n] and names for those arrays (`float *f = ctx->f`),
  <obj>.r(n), ctx->vu0_vf[n] (and `vf` when it names it), vu0_acc / vu0_q, hi / lo, cBit / setC / condBit; vi / I / R are not
  locations here (no native writes them). A register number that is not a literal or a constant: refused.

Result (apply c1): 88 constants "convert", 499 "keep" (the file has every constexpr address, functions or not). Of NB9's 265 constant
hand slots, **47 functions (2 608 weight) are natives now** (the ctrl walk's RequestCharacterClass* family, the sprite setters, the
envelope / fog type tests, gStatGetGObjAdrs, bossStatSetActiveBoss, ResetDamageClass ...); 40 more "convert" are n5_hosts holders (hand
host code: that is their reason, not the constant) and 1 is a hand slot by another rule. The keeps by weight (NB9 census weights, every constant of the file):

| reason | constants | weight |
|---|---:|---:|
| used as other than a call target (registerFunction, lookupFunction / hasFunction, a compare with ra / pc / target, a dispatch, a table) | 221 | 117 126 |
| the address is also named elsewhere as other than a call (a table, a case label, a range) | 74 | 29 624 |
| reads a scratch register / FPU condition the callee may change after the call | 131 | 27 730 |
| a later guest call reads VU0 lanes the callee may change and does not leave (vf10.yzw: pendulum, edgepoint, swim, norootdynamics ...) | 10 | 19 638 |
| reads VU0 / hi / lo / FCC the callee may change (qmfc2x, through, d3rbStore ...) | 11 | 8 204 |
| a register by a computed number (cylinder, cycleFrame, setF, scale ...) | 18 | 4 218 |
| not analysed by nb_abi (runtime stubs) | 12 | 839 |
| struct fields used otherwise (EnvCase.update compared, PlainCase.ra) | 9 | 1 256 |
| never called by the constant (only compared with the code's jal: called through callAt, not checked) | 13 | 456 |

The unit test covers the 47 (section 5).

## 3. Task 2: PS1

NB9 read PS1's exclusion as the worker's: "the module (kModuleBegin..kModuleEnd) runs on the worker ... the game thread joins before it
enters any module function (gate<I>)". In this tree nothing names kModuleBegin (only the top comment of sotc_worker.cpp); install() wraps
the module loader's three sites and nothing else; the module itself is host code since round PS1 (502b783a, "the wind as host C++",
took the gate out). The worker's one job left is round 104's char104 (SOTC_CHAR104=1, off on the Vita), which runs the recompiled code
beside the game thread and natives only by its audited list (kNat108). So the area's functions are game-thread code like any other:
`--open` is VX1 only (nb_decomp.py; NB3_OPEN=VX1,PS1 the old rule). **471 of PS1's 472 functions (34 993 weight) are natives**; one
(54) is refused for an MMI word (28.02). Their remade entries (SOTC_REMADE) stay hand slots by their registration, as before. Nothing is
"inside the module" to call through a gate.

Left for a later round (not PS1's): with SOTC_CHAR104=1 a native running on the worker calls natives directly, past the worker's
admission (sotc_worker.cpp admit / park); with the option off on the Vita this is not reached.

## 4. Task 3: scePrintf / sprintf (nb_decomp.py VARFMT, nb_ssa.py call())

The runtime's stubs (Ps2VarArgCursor, formatPs2StringCore) read the arguments slot by slot from the format: slot k (after the fixed ones:
scePrintf 1, sprintf 2) is register 4 + k's low word while k < 8, then the stack from sp + 0x10; %s %c %d %i %u %x %X %o %p %n one slot (two,
even-aligned, with ll / j), %f %F %e %E %g %G %a %A two even-aligned, `*` one, %% none. At each call the format register's value must be
a constant (or a phi of constants, through a loop too: decided after the build, another build with the count) pointing into a read-only
section (.rodata*, NUL within 1 024 bytes); every format the call may pass must give the same count; the call then goes through the slot
with exactly those registers (one interface per count: slot::scePrintf_n1 ... slot::sprintf__n5), and every register it passes must be a
value the function set or takes as an input. Refused: a format that is not such a constant, more than 8 slots (the stack), an argument
register not set. NB10_VARFMT=0: the old rule.

**16 of the 19 callers are natives now** (5 111 weight: _sceMcFatFormat, sceSifMCallRpc / BindRpcParam / UnBindRpc, sce_call_rpc,
ReinitDisp, sceDbcInit, sceMc2End, _sceCd_cbLoop, sceCdChgSys, OutputLinkerScriptFile, __svfscanf ...). Refused: sub_00100D48 (its
format is in .sdata, writable), _sceCd_ncmd_prechk / _sceCd_scmd_prechk (other callees: sceCd stubs whose arguments are not known).

## 5. The unit test (tools/nb_unittest.py; NB3's recordings of shrine / ride7 / lake6 plus synthetic calls; kit ut.sh / utclass.py)

The 1 116 natives new or changed against nb9 (natdiff.py: 533 new, 583 changed text):

| functions (recorded) | calls (recorded) | bad calls / functions (recorded) | ones a caller reads | largest float difference |
|---:|---:|---:|---:|---:|
| 1 116 (431) | 14 770 (13 199) | 154 / 18 (4) | 1, synthetic (below) | 2.38e-07 |

- **On recorded calls: 0 differences a caller reads.** The 4 functions with bad recorded calls differ in an f0 no direct caller reads
  (ExecScriptLwsOrientClass, manager_sub_01110E98, gamecore_sub_01368A10, gamecore_sub_013B0EB8: NB4's accepted kind); 13 more only on
  synthetic calls, f0 / v0 nobody reads.
- **gamecore_sub_01415388** (a native since NB-earlier, its text changed): on one synthetic call its vf7.w differs. vf7.w is one of the
  lanes nb_decomp.py holds as garbage (D.GARBAGE: no native keeps it), so a native never promises it; P.reads lists it as read by a
  caller. Not a recorded call.
- 312 functions stopped (a sleep / jump, a frame wait, 30 s): their proof is the game runs. No memory difference.
- Apply c2 (the stack-argument fix): the 5 natives that changed, 13 synthetic calls (no recorded call of them), 0 bad; their proof is
  the boss route (nb10e).

## 6. Builds and gates

| apply | tools | natives | grand total (the apply's) |
|---|---|---:|---:|
| s0 | NB9_STOP=4 | - | - |
| c1 | this round's (before the fix) | 6 951 | 558 866 |
| **c2 (shipped)** | + the stack-argument fix | **6 951** | **558 867** |

nb_check 0 faults (6 951 natives), co1_reach 1 072 left out / 211 must stay / 0 wrong; 6 418 of NB9's natives still natives. Vita builds
(m6's PGO profile, waitslot.sh, -j6, nice 20):

| build | source | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK |
|---|---|---|---|---|---|---|
| nb10a (validated) | ea778b6e | 0 / 0 | 0 of 2 618 | 0001e000 | 27 684 836 (nb9a 28 226 684) | 47 443 820 / 19 543 332 |
| nb10b (boss route) | 1c2a85eb | 0 / 0 | 0 of 2 618 | 0001e000 | 27 685 076 | 47 444 012 / 19 543 416 |
| nb9r (boss reference) | nb9 + the test-aid fix | 0 / 0 | 0 of 2 626 | 0001e000 | 28 226 940 | 48 220 348 / 19 939 815 |
| nb10e (the fix) | 8e45eb2c | 0 / 0 | 0 of 2 618 | 0001e000 | - | 47 444 552 / 20 498 002 (with art_local) |
| nb10pkg (first package, withdrawn: has the bug) | 1c2a85eb + art_local | 0 / 0 | 0 of 2 618 | 0001e000 | 27 685 076 | 47 444 012 / 20 494 332 |

Configure: "PGO profiles ... 261 for this tree's overrides". **The package's VPK against install-gp1's: the same 25 files, every one
byte-equal but eboot.bin and the four user modules.**

Enum-called natives (section 0): LoaderSysEntryExternalIopMemoryList, iosGetCurrentDC, get_fast_get_malloc_partition, glColor4fv,
glTexCoord2fv, glVertex4fv, glSetReg, gluSetWrapMode, initParticleObject, GetScriptAnimationWindParam,
ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject, ScriptAnimationObjOfJudgeVolumeObject, AddCollisionDB, GetCollisionDB,
ClipCollisionVariableXZSurfaceNoBottomCheck, GetWaterSurfacePositionY(Extend), InitCollisionFinder, ReleaseCollisionFinder,
CheckCollisionFinderAlive, GetGeometryPointerSurfacePlane, SendDamageLetter, AI_GetHitPosPerpendicular (not shown exact);
getFogUnderWater, glSetFogFactorDirect, CopyScriptAnimationWindGeometryPointer, getEditWorkInitData (exact).

## 7. Validation (Vita3K 240 MHz, 3 cores, muted, the old console card copy as NB9)

Build nb10a (its VPK without art_local). Kit val.sh (NB9's: news x2, newplays, lake6, 12 area changes, shrine with the pad logged, ride7,
the title of nb10a then nb9a's VPK on the same tree, 10 Load Game boots), then rerun.sh / rerun2.sh / lake.sh for the runs a host load of
50-107 had spoiled. Sheets in the kit's sheets/ and runs/; I looked at every run. tools/heap_gate.py on every run.

| check | frames | alloc fails / pool refusals / arena peak | host load max | result |
|---|---:|---|---:|---|
| New Game + skip (news) x2, first pair (new_nb10a_1 / 2) | 9 131 / 12 966 | 0 / 322 / 95.4; 0 / 149 / 87.8 | 62 / 57 | run 2: the pause map from 90 s; run 1: the title came so late that the skip START fell after the opening's end (frame 7 816): the opening played, Wander at the altar |
| **news x2 again (new2_nb10a_1 / 2)** | 16 218 / 16 218 | 0 / 153 / 90.3; 0 / 146 / 90.2 | 57 / 60 | **both: New Game, the opening skipped, the pause map to the end** |
| **the opening unskipped (newplays) 600 s** (s_nb10a_newplay) | 15 018 | 0 / 1 843 / 95.0 | 60 | the bridge, the corridor, the hall, Agro, the altar; **the mask white / pale teal with the rust stripe** ("and the one with the ability to control beings created from light..."), the light shaft, "That is of course, if thou manage...", Wander at the altar |
| the title flyover 150 s, console settings, nb10a then nb9a's VPK on the same tree (t2_nb10a / t2_nb9base; the first pair at load 60-107 had 851 / 1 857 frames) | 4 729 / 2 687 | 0 / 175 / 94.8 | | **the same shots at the same game frames** (the eagle in the canyon, Wander, the forest, the rider under the clouds; sheets/title_nb10a_top_nb9_bottom.png) |
| 10 Load Game boots (bl2.sh) | 1 440-2 958 | 0 / 0-415 / 86.6-90.8 | 7-66 | **10 of 10 OK**: boots 1, 2, 5, 9 needed 2 / 3 / 5 / 3 tries (SHORT at host load 25-37, one HOSTLOAD 66, repeated as the rule says); 0 Unhandled / x1dead / jumps / floor / hang; 1 s stalls only in the HOSTLOAD try (8) and one SHORT try (8) |
| shrine 600 s, the pad logged (g2_nb10a_shrine; the first at load 60: 3 008 frames) | 8 403 | 0 / 2 655 / 90.6 | | Wander and Mono at the altar, Agro back at frame 3 540; **the altar camera to the end** (camchk.sh "never"); the pad centred in all 992 reads |
| ride7 600 s (g2_nb10a_ride7; the first at load 60: 10 473 frames) | 16 498 | 0 / 6 441 / 103.3 | 60 | **mounted from frame 10 770**, riding the plains past the walls |
| lake6 420 s, five runs (g_ / g2_ / g3_ / g4_nb10a_lake6 and g3_ / g4_nb9a_lake6 side by side) | 1 729-11 778 (nb9a 8 338 / 15 438) | 0 / 184-2 801 / 89.1, **104.0**, 97.7, 98.2 (nb9a 93.8 / 99.8) | 47-60 | the lake, Wander swimming with the stamina ring; **g2's peak 104.0 MB fails the gate (100.3)**: one spike at the lake's load (heap used 95.0 MB at t 227 s), not in nb10a's other three runs; nb9a's own two runs peak at 93.8 / 99.8 (NB9's: 99.3): run-to-run spread of the same load, not a leak |
| 12 area changes 800 s (a_nb10a_areas) | 13 011 | 0 / 2 680 / 111.3 (OK for this route) | 51 | 12 teleports (boss4 and the shrine in turn), Agro following, alive to the end |
| the boss route (section 1): boss2_nb10b / boss2_nb9r, boss3_gp1 / boss3_m8 | 6 273 / 8 671 / 13 126 / 6 119 | 0 / 234 / 92.0; 0 / 435 / 91.9; 0 / - / 96.1; 0 / 342 / 95.2 | 75 / 75 / 60 / 58 | see section 1 |

Every nb10a run: 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words, alloc fails 0, heap gate OK but g2_nb10a_lake6.

**nb10e (the stack-argument fix, = the package's code) again** (kit val3.sh, host load 3-49):

| check | frames | alloc fails / pool refusals / arena peak | result |
|---|---:|---|---|
| news | 17 118 | 0 / 148 / 92.1 | New Game, the opening skipped, the pause map |
| the opening unskipped 600 s | 30 138 | 0 / 2 160 / 97.1 | the mask white with the rust stripe ("Blood, young one..."), the hall, Mono |
| shrine 420 s, the pad logged | 14 118 | 0 / 2 336 / 91.2 | the altar camera to the end, the pad centred (846 reads), Agro back at 5 100 |
| ride7 600 s | 18 558 | 0 / 4 158 / 104.0 (OK for this route) | mounted from frame 5 070 |
| lake6 420 s | 13 621 | 0 / 3 135 / 96.3 | the lake, swimming |
| 5 Load Game boots | 3 018-3 258 | 0 / 300-326 / 90.6-91.0 | **5 of 5 OK** (boot 3 HOSTLOAD 49 on its first try, OK on the second); 0 Unhandled / x1dead / jumps / floor / hang, 0 stalls |
| **the boss route 900 s (boss_nb10e)** | 24 678 | 0 / 2 366 / 100.7 | **the whole fight to Valus' death cinematic and the save prompt** |

0 Unhandled, 0 x1dead, 0 Vita3K crash words, heap gate OK on every one. The title and the 12-area route were not run again on nb10e
(the fix changes 5 natives that neither touches: updateParticleDissolveGeo and 4 collision / script callers).


## 8. grand_total

`tools/grand_total.py` on the committed tree:

| part | nb9 (ee3a5dff) | **nb10** |
|---|---:|---:|
| lifted batches | 228 565 | 201 192 |
| typed_a* | 6 298 | 4 047 |
| other overrides (hand code, the nb_* text) | 113 826 | 115 239 |
| generated bodies compiled | 247 159 | 238 020 |
| stubs (left-out bodies) | 14 | 14 |
| **GRAND TOTAL** | **595 864** | **558 514** (-37 350, -6.3 %; the fix adds 1 marker: 558 515) |
| natives | 6 418 | 6 951 |
| left-out bodies listed (count nothing) | 1 552 | 1 072 |

## 9. Census (docs/nb10_census.md, docs/nb10_census.txt)

| reason (first that applies) | NB9 functions | NB9 weight | NB10 functions | NB10 weight |
|---|---:|---:|---:|---:|
| slot holder: hand host code (n5_hosts) | 456 | 165 133 | 456 | 165 133 |
| hand code in this tree holds / wraps the slot (nb1_hostslots) | 485 | 132 518 | 438 | 132 788 |
| VU0 macro ops | 54 | 64 554 | 54 | 64 661 |
| open round's area (PS1, + [vu]) | 472 | 35 047 | 0 | 0 |
| entered in the middle | 14 | 21 537 | 14 | 21 537 |
| callee X (+ [vu]) | 68 | 22 691 | 52 | 17 515 |
| varargs: no read-only format (new) | - | - | 1 | 732 |
| native | 6 418 | 96 | 6 951 | 97 |
| all 9 024 | | 477 676 | | 438 739 |

(The hand-slot class loses the 47 freed callees and gains the PS1 functions that are hand slots, whose first reason was PS1 before.)

## 10. Task 4: the rest, with a plan

What is left in hand slots (docs/nb1_hostslots.txt, census weights of apply c1):

| kept by | functions | weight | plan |
|---|---:|---:|---|
| constant (nb_handcalls keep) | 194 | 60 551 | per reason, section 2. Next: (1) the VU0-lane class (19 638): give a native's OUT the lanes a hand caller's later guest call reads (nb_abi seeds them like RESULTS for the hand-called address), then the check passes; (2) the "reads a scratch register" class (27 730): most are the entry rule's v1 / a hand helper's whole-body reads; find each adapter's registration (oldEntry<F> / SOTC_REMADE in the _guest.cpp files) so the end reads its OUT, and read helpers by their tail only; (3) callAt sites: resolve the jal target from the ELF as the site helpers already do and check those calls too |
| table sotc_overrides.cpp (28) / sotc_native.cpp (22) | 50 | 38 406 | three kinds in these tables: kCensus (SOTC_CENSUS counting wrappers, off by default) and the k2D-style range tables (pc / ra ranges, not hooks): per-table, not per-file, NB9's MEASURE rule (converted, natives call through the slot); the draw hooks proper (modelDisp, zFog, screenBlur, the gsReg return-address trick): natives call them through the slot with the jal's ra already (slot::name(..., ra)), so they too can go through the slot once each hook's body is read for registers beyond its arguments / sp / ra (nb_handcalls.py's events() reads exactly that: run it on each hook body); the system hooks (timers, DMA, copyFrameBuffer) are n5_hosts host code and stay |
| table sotc_worker.cpp | 51 | 7 077 | kPure / kNat108 are admission lists, not hooks: no hand slot (a game-thread native calling them directly is what the game thread does anyway); the worker's own calls go through hookCall. Needs the char104 note of section 3 first |
| table decomp_char104 / decomp_hot46i / decomp_x2 / decomp_charageo / dc1_motion / y3_objanim / decomp_ctrlturn / decomp_skeleton / decomp_tex64 / decomp_gc13b8dc8 | 90 | 14 012 | dispatch tables of hand natives (`{addr, &fn}` pairs the hand code calls by index): the same Checker on the table's call sites (the struct-field flow of section 2 already follows `c.target`) |
| lifted text calls host code (T4b / CW1 hooks in decomp_liftd*) | 12 | 7 184 | (a): nb_ssa takes the hook (t4b_hooks::, cw1::) as a host callee at that call site, then the lifted text is no longer special |
| registrations / bodies under lifted names / keep-out | 36 | 5 152 | LD1 / LD4's real host bodies: already host code, no PS2 weight to remove but their lifted bodies' text: delete those bodies |
| **n5_hosts: hand host code with a kill switch** | 456 | 165 133 | the weight is the lifted / generated body the switch's off path keeps. By namespace (top): decomp_collision 43 / 13 905 (14 `...Sw`), sotc_native 15 / 11 348 (the draw hooks), decomp_hot48b 5 / 6 802, decomp_hot46j 1 / 5 371, decomp_hot46e 3 / 4 750, decomp_hot46c 3 / 4 213, decomp_hot46b 1 / 4 116, decomp_textrans 1 / 4 020, cam126 10 / 3 785 (8 Sw), decomp_quat 12 / 2 947 (7 Sw), decomp_light 8 / 2 879 (8 Sw), dc2 9 / 2 244 (7 Sw) ... 110 namespaces. Plan: per subsystem, a switch-retirement round: for each `...Sw` holder whose switch is on by default, absent from install-m8's env files and in docs/switches.json class A ("delete the =0 path later"), delete the off path (the lifted body, its lift registration and the switch's read) and keep the hand native; the generator then sees host code only. Order by weight: decomp_collision, sotc_native's draw hooks (after the table rule above), the hot46* / hot48b natives, cam126, decomp_quat, decomp_light, dc2. A decision per subsystem for the coordinator (the A/B switch goes with it) |

## 11. Console package

build/agent-scratch/console/install-nb10/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-nb10.vpk | f51ddb0016feb952e322e57bac8c91da | nb10pkg2.vpk (ac538ce3 = the fix + art_local; 20 498 011 bytes): 25 files, every one byte-equal to install-gp1's but eboot.bin and the four user modules |
| eboot.bin | 68a227a217fa18f2fafa13e3099c4c4a | the VPK's eboot.bin |
| nb10.elf | ab5696d74b2de3b491c1dd8e29a42833 | nb10pkg2's ELF (version "dev ac538ce3"), for a crash dump (nb::g_stop by symbol) |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m8's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m8's |
| README.txt | 2463d8d84b9b0b3a94a768b414ea0bc5 | pt-BR: first the grip crash found and fixed (m7 / m8 / nb8 / nb9 / sz1 have it, gp1 not), what changed against nb9, TEST 1 a colossus fight (send nb_stop.txt if it closes), TEST 2 normal play, TEST 3 the opening |

The first package (nb10pkg, 1c2a85eb, before the fix) was replaced in the same folder; it was never sent.
md5.txt lists the six (md5 -r).

## 12. Leftovers

- The grip crash is fixed in the tools; other callers of slot callees whose MIPS loose() cannot read now keep their whole outgoing
  area (a few stores more). A console run of a colossus fight on install-nb10 is still the proof the user can give (README TEST 1).
- CR3's flight recorder (flight.h, another branch) should record nb::slotcall::lost / badEntry as an event too when it merges; this
  branch writes nb_stop.txt and nb::g_stop instead (no logging file touched).
- Task 1's keeps (section 2) and task 4's plan (section 10): the VU0-lane class, the adapters' registrations, callAt sites, the draw-hook
  and dispatch tables, the switch retirements.
- 23 enum-called natives not shown exact (section 6).
- With SOTC_CHAR104=1 (off on the Vita) natives on the worker call natives past its admission (section 3).
- Delete when no longer needed: the kit build/agent-scratch/nb10 in the nb10 worktree (its build dirs vita/ and vitar/, src/ and srcr/,
  the runs and sheets, ut-c1/, pk-c1/, the Vita3K app copies vita3k-nb10*/), art_local in the nb10 worktree (git-ignored). Removed at
  the end of the round: the throwaway worktrees nb10t / nb10r and the Vita3K trees ../vita3k-celosia-nb10* (section 13 of the
  hand-back says what could not be removed).
