# Round NB31 (2026-12-17): PF13's GetCharacterClass made exact; the strand callbacks called directly

Branch nb31 from nb30 (731a112a, on top of the mg2 merge). Kit: build/agent-scratch/nb31-kit (in the main repository: nb30-kit's
scripts with the paths and tree names changed; vitagl from build/agent-scratch/shared/vitagl; the card copies). Vita3K tree
../vita3k-celosia-nb31 (setup.sh: muted, 240 MHz), deleted at the end of the round. Scripts in git: tools/nb31kit/chk.sh (the host
proofs), tools/nb31kit/val.sh (the Vita3K runs), tools/nb31kit/filemarks.py (grand_total's markers per file between two revisions).

## 0. Problems first

- **PF13's direct GetCharacterClass was not exact (NB30 section 5).** Its body was D1's core, which writes only v0; since round
  NB22 the slot holds leaves_core::characterClass, the exact body, which also writes v1 (9, or type ^ 0x16), a0 (the type byte),
  a1 (object + 0x90) and, for type 0x16, v0's high half (movz copies all 128 bits of a1). The caller at 0x10f090c passes v1 on.
  Fixed (section 2); proven against the PS2 body (section 3); the Vita3K check: 9.80 M GetCharacterClass calls compared in the PF13-alone run, 0 differ (NB30: 8.87 M differ).
- **The other PF13 targets** were read against their current slot holders (section 4): no other body was proven against a core
  that has since changed what it writes. Two findings: SCRH / SCRW had no caller left (nb_inline.h reads the two words inline):
  dead bodies, deleted; ATTRADR's `d1::on()` test was redundant (the slot's attributeAdrSw has not read it since NB11).
- **The strand-callback bench is slower in the host harness** (section 5): 7.6 -> 8.7 ns a call where the runtime's dispatch is a
  lean stand-in; the real path as before is heavier (section 5). Labelled as what it is: a host estimate, not a console number.
- **Shared slots full** at the start (other rounds' Vita3K runs and ZL applies): the build waited ~25 min for a slot.

## 1. What was picked

The two items NB30 left (docs/decomp_nb30.md section 8): the PF13 charclass bug first, then item 2 (the demos' per-point strand
callbacks called directly instead of through nb::slot::dyn).

## 2. What changed

- **game/overrides/pf13_bodies.h**, GetCharacterClass: the body is now `leaves_core::characterClass(g_ps2gmRdram, c, k.rt)` (the
  slot's own function, NB22's proven exact body) then pc = the return address; an object whose type byte is outside main RAM
  declines (the slot's function reads it through the runtime's slow path). ATTRADR's `!d1::on()` gone. The dead SCRH / SCRW bodies
  (drawScreen) and z2_native.h's include gone. The slots' functions the bodies name are declared through lift_decls.h's one
  function type (`lift_d1::LiftFn name;`), as lift_decls.h does. dynEntry (the generated natives' direct call) can write f0
  (`F0`: the entries with `e.sf(0, r1)`); entryCheck compares f0 too when it is written.
- **game/overrides/pf13_direct.cpp**, `pf13::d::strandCallback(fn, point, arg, prev, sp, ra)`: the strand solver's per-point
  callback. The callback words at 0x14669e0 / 0x14669e8 (set by nico_setPlayerDemoAdditionClothCollision*) hold one of **eleven**
  functions (NB29 / NB30 wrote "seven": the setters in nb_inline.h and nb_native_42.cpp name eleven): 0x13ba928, 0x13baac8,
  0x13bac98, 0x13bb078, 0x13bb218, 0x13bb280, 0x13bb470, 0x13bb4a0, 0x13bb630, 0x13bb998, 0x13bbc90, each a generated native behind
  an entry (nb_native_42.cpp: `Entry e; e.si(2, native(e.i(4) [, e.i(5)] [, e.i(29)] [, r1])); [e.sf(0, r1)]`). The slot must hold
  one of the target's entries (lift_d1:: / a6ad:: / a11ad:: or the table name: the same Entry line), then PF13's begin(); the
  registers nb::slot::dyn writes, in its order (a0 = point, a1 = arg, a2 = prev, a3 = fn, t0 = 0, t1 = arg, t2 = t3 = 0, f12-f19 =
  0.0f, t9 = fn); dynEntry (run<false>: sp / ra / pc set before the dispatch checkpoint, the natives call on); the native with the
  arguments its entry reads; v0, f0 (for the eight with a float result; for the three without, f0 is left as the native left it)
  and pc = ra as the entry leaves them; sp / ra put back. Anything else (another address, another function in the slot, the switch
  off, begin's tests): false, nothing written, and the caller calls dyn as before. Switch SOTC_PF13_STRANDCB (pf13_targets.inc,
  on by default like the other PF13 targets).
- **game/overrides/y2_cloth.cpp**, Hooks::perPoint: `if (pf13::d::strandCallback(...)) return;` before the dyn call.
- **game/overrides/pf13.h**: strandCallback's declaration (y2_cloth.cpp does not include pf13_bodies.h).

## 3. Proofs (tools/nb31kit/chk.sh, tag c, at efbd70f1 = the build's source)

**GetCharacterClass** (tools/nb31_charclass_check.py): the body lambda cut out of pf13_bodies.h and compiled with the tree's
leaves_core.h / leaves_exact.h / ps2_runtime_macros.h, against the call as before with **the PS2 body in the slot** (the generated
GetCharacterClass_0x10c0a70, its branch counted). Each case: nb22_leafcheck's worlds for this function (an object with type 9 /
0x16 / other / random, a0 any word 1 in 16, every other register random at 128 bits; the realistic half sign-extended in RAM);
A = the wrapper's a0 write, sp / ra kept, sp = sx64(sp), ra = sx64(the return address), pc = the target, the PS2 body, pc tested,
sp / ra put back; B = the same a0 write, the charge's fast side (nothing else written) or slow side (sp / ra / pc set before the
body), the body, or on a decline the slot's function (leaves_core::characterClass) as runKnown runs it. The return address is not
the ra register's value (a body leaving pc = ra differs). Compared: the whole register file and all 32 MB.

| run | cases | result |
|---|---:|---|
| seed 31 | 40 000 | **0 differ**; direct 38 781, declined 1 219; slow side 20 028; types 9 / 0x16 / other 9 149 / 9 129 / 20 503; the PS2 body's branch both ways; PF13's old body differs in **38 781 of 40 000** (every case it took) |
| seed 311 | 40 000 | **0 differ**; direct 38 772, declined 1 228; types 9 / 0x16 / other 9 006 / 9 158 / 20 608 |
| mutants 1-7 (2 000 each, 600 s limit) | 14 000 | **7 / 7 caught**: 1 the old D1 body (1 938 differ), 2 pc left = ra (970: the fast side), 3 a decline that claims the call (62, and its way unreached), 4 movz on 64 bits (472), 5 v1 not written for type 9 (485), 6 a1 not written (2 000), 7 a0 not written (2 000) |

Branches: the PS2 body has one conditional branch (0x10c0a80, beq type 9) and one movz (type 0x16): both ways of the branch and all
three type classes reached; the body's decline both ways; both charge sides. A "decline earlier" mutant is equivalent by design (a
decline runs the slot's function), so the decline's threshold has no mutant; mutant 3 (a decline that does not decline) stands for it.

**The strand callbacks** (tools/nb31_strandcb_check.py): the tree's text compiled for the host: pf13_direct.h (begin, run, keep /
setEntry / leave), pf13.h, pf13_state.h, nb_host.h (slotcall::Slot), nb_rt.h, pf12_slots.h, nb_entry.h (Entry), lift_decls.h,
nb_decls.h whole; cut out of their files: pf13_bodies.h's dynEntry, pf13_direct.cpp's entryCheck and strandCallback (with its
table and the natives' declarations), nb_rt.cpp's slot::dyn, nb_native_42.cpp's eleven entries and seven table-name forwarders,
**both perPoint bodies (y2_cloth.cpp at HEAD and at nb30)**. Stand-ins: the runtime's callGuest as callGuestFnBody (pc = the target,
the dispatch checkpoint, the slot's function, the return test; the checkpoint's slow side records the whole register file),
where() as pf12_slots.cpp's (the remembered register file), the table, and the eleven natives (each records which native, its typed
arguments and the whole register file it starts on, then calls on: caller-saved GPRs, hi / lo, f0-f19, VU0 and pc rewritten from a
generator seeded by its arguments and that register file, sp / ra kept; v0 and f0 from it). Each case: one of the eleven or another
address (1 in 12); the slot holding either of the target's entries, or (1 in 16) another function or another callback's entry; the
switch off (1 in 16); the check mode (SOTC_PF13_CHECK: its entry checks must all say same) or the probe; the charge's fast / slow
side; a random register file. Compared: the record of every native call and slow checkpoint, in order, the whole register file
after, the check's verdicts; whether the call went direct (no callGuest) exactly when it should.

| run | cases | result |
|---|---:|---|
| seed 31 | 40 000 | **0 differ**, 0 check verdicts differ (16 142 same); direct 32 268, as before 7 732 (another address 3 331, another function in the slot 2 292, the switch off 2 109); slow side 19 938; every target direct with every entry it may hold |
| seed 312 | 40 000 | **0 differ**, 0 check verdicts differ (16 046 same); direct 32 277 |
| mutants 1-14 (2 000 each, 600 s limit) | 28 000 | **14 / 14 caught**: 1 t1 = 0 (1 583 differ), 2 a wrong argument (169), 3 f0 not written (151), 4 the native's sp (160), 5 another target's entry accepted (1 differ + 2 ways unreached), 6 f19 not written (1 583), 7 t9 not written (1 583), 8 dynEntry never writes f0 (1 157, 306 check verdicts differ), 9 a2 = the point (1 583), 10 t0 not written (1 583), 11 pc not set to ra (1 583, 408 check verdicts), 12 a wrong native (137), 13 an address mapped to another callback's index (2 ways unreached: it never goes direct), 14 f0 written where the entry does not (129) |

## 4. The PF13 targets against their current slot holders (read; Vita3K counts in section 6)

| target | slot holder now | what the holder writes | the direct body | verdict |
|---|---|---|---|---|
| layoutclass 0x10f1a20 | getLayoutClassSw -> getLayoutClassD1 (d1native, fastnative on) | plain cases v1 (the table word), v0; call-out cases a0 / a1 and calls (the body declines those) | v1, v0 (layoutClassPlain) | same (the PS2 body also stores ra in its dead frame below sp: neither writes it) |
| groupnext 0x1c76d0 | groupForNextSw -> isys_core::forNext (NB22, exact) | a1, v0, a3, a2 = 0x21b900, v1, a0, the two walk-count bytes | D1's groupNextCore: v1, a0, a1, a2 = 0x21b900, a3, v0, the same bytes | same values on every exit (not found: v1 = a0 = a1 = v0 = 0, a3 = the current object; found: v1 the next object, a0 = a1 = v0 the entry); an older core, but one that writes what NB22's writes |
| groupforce 0x1c7758 | isys_core::forNextForce | | no direct call since MG2 | - |
| **charclass 0x10c0a70** | dc2::entryCharacterClassSw -> leaves_core::characterClass (NB22) | v0 (128 bits for 0x16), v1, a0, a1 | **was D1's core: v0 only**; now the holder's own function | **fixed** |
| sin / cos 0x1bdf00 / 0x1be020 | sinOrCosSw<> -> sinOrCosD1<> | f0-f5, f12, vf15-19, fcr31 C, v0, at, a3, t0 | sinOrCosD1 itself (sinOrCosDirect) | same function |
| thissub 0x1ca1b0 | thisSubThreadSw -> thisSubThreadD3 | v1 = 0x1e0000, v0 (the PS2 body: the same two) | the same two | same |
| attradr 0x1125b30 | attributeAdrSw -> attributeAdrD3 | v0, the guest-run epoch | attributeAdrD3's step (attributeAdrDirect) | same (the D3 body writes only v0 where the PS2 body also leaves s0-s3 / a0-a3 / v1 from its calls: D3's own question, not PF13's) |
| scrh / scrw 0x1c2048 / 0x1c2038 | lift_d1::getDrawScreenHeight / Width | v0 | **no caller** (nb_inline.h reads the words inline) | dead bodies deleted |
| ftoi4 0x1be700 | decomp_leaves::ftoi4 | vf5, vf6, the 16 bytes at a0 | decomp_leaves::ftoi4 itself | same function |
| delunlock 0x1c76a8 | objDeleteUnLockSw -> objDeleteUnLockD3 | v0, v1 = 0x1ffff, a1, the object's +8 word (the PS2 body: the same) | the same | same |
| letter / letterrecv 0x1166ff0 / 0x1165820 | lift_d1::manager_sub_* (generated natives' entries) | v0, pc = ra (and what the native does) | the same native | same |
| **strandcb** (new) | the eleven entries | v0, f0 (eight of them), pc = ra | the same natives | section 3 |

## 5. Speed (host, estimates, not console numbers)

- GetCharacterClass (nb31_charclass_check.py --bench, -O2, objects of types 9 / 0x16 / 13 in turn): the new direct body **1.31 ns**
  a call, PF13's old (inexact) body 1.05 ns, the call as before (the slot's function through a pointer) 3.23 ns. Writing v1 / a0 /
  a1 costs ~0.26 ns a call over the old body (~0.1 µs a fight frame at ~400 calls); the direct call stays ~2.5x cheaper than the
  slot's path.
- The strand callbacks (nb31_strandcb_check.py --bench, one callback at a time for 2 M calls each, the stand-in natives returning at
  once): as before 7.6 ns, now 8.7 ns a call (runs 6.2-7.6 / 7.1-8.7 over the round). In this harness the path as before is a lean
  stand-in (no real callGuestFnBody, a one-load where()); the direct path pays PF13's gate (the switch mask, the frame check, the
  slot test) as PF13's other targets do. On the Vita the path as before also runs where() (a cross-unit call), the runtime's
  callGuest (table bounds, the host-stack floor, the jump serial) and the entry's indirect call. In the nb31a ELF (Thumb-2, read, not timed): the path as before is slot::dyn (0x668 bytes: a bl to where(), the register stores, the table lookup, a blx to the entry, which reads the registers again and calls the native: two calls and an indirect one before the native); strandCallback (0x556 bytes) reaches the native with a direct bl after the address compares (a binary tree of at most 4), the slot test, begin's tests and the same register stores, and one memset call (32 bytes: f12-f19 = 0; dyn stores them with two vst1). Fewer calls and no indirect call on the Vita; the memset is a small item left (section 8). No console or Vita3K timing of this path (it runs only in the demos). The callbacks run only in
  the demos (the cut-scenes with nico_setPlayerDemoAdditionClothCollision*), once per point of Wander's mantle.

## 6. Builds, gates, Vita3K

Build nb31a (buildA.sh, synced at efbd70f1, 0 dirty; waited ~25 min for a shared slot): **0 errors, 0 overlap, 0 sp-based
:128/:256 NEON accesses (of 1 999), room 0x1e000, PS2X_VITA_RELA OFF** (CMakeCache), relcheck: no packed velf. Art (art_local):
**13 of 13 files byte-equal** to install-gp1, 0 missing. Tree checks: section 7. md5: nb31a.vpk 06459b07fda21e1dfcf37e657ca10a18,
nb31a.elf b78b3d987088398b23b1afd589ff9110, nb31a.eboot f7fb00445e079fa9d2a8ab0e3fb587dc.

Vita3K (240 MHz, muted, tree ../vita3k-celosia-nb31, V3K_CAP_MB 5120, every run inside shared/v3klock.sh; tools/nb31kit/val.sh,
val2.sh; the lock was held by other rounds ~55 min before the first run and ~70 min before the last):

| run | result |
|---|---|
| boss_nb31a (the boss route, SOTC_T2_LOG=600) | 2 400 s, frame 70 724, **unh 0**, x1dead 0, v3k-crash 0; Valus killed, the death sequence, the save prompt, the shrine (sheet: Wander standing in the shrine, the mantle right); [t2b] dyn-strands 2 a frame (14 in 30 frames), declined 0 |
| bl3_nb31a_1_1 (Load Game boot) | booted on the first try, in game at the shrine (85 s, 3 020 frames, 27.6 fps) |
| boss_nb31a_pf13 (SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1 alone) | 2 400 s, frame 24 947 (check mode ~10 fps: still fighting Valus at the end), unh 0; **69 236 753 compared, 0 differ**: layoutclass 14 235 932, groupnext 7 552 647, **charclass 9 804 433**, sin 3 396 527, cos 3 399 252, thissub 4 370 431, attradr 7 339 717, ftoi4 3 395 168, delunlock 2 487 390, letter 7 748 728, letterrecv 5 506 528, every one 0 differ. strandcb: no call (the route never reached a cut-scene at check-mode speed) |
| boss_nb31a_cb (val2.sh: the same check + probe, every PF13 target off but strandcb, so the route runs at the plain speed) | 2 405 s, frame 72 103, unh 0, the kill and the shrine; **strandcb 24 481 compared, 0 differ** (frames 13 300-13 900: the cut-scene of Wander waking in the shrine after the save prompt, 29.7-37.6 direct calls a frame, fallback 0); every other target 0 direct (all through the slot, as switched) |

heap_gate: alloc fails 0 on all four runs (arena peak 85-100 MB). fcheck: flight recorders whole, no gaps. Sheets in the kit:
boss_nb31a.png, bl3_nb31a_1_1.png, boss_nb31a_pf13.png (the fight, picture right), boss_nb31a_cb.png and boss_nb31a_cb_demo.png
(the save prompt, the shrine cut-scene: right).

## 7. grand_total

309 782 (nb30) -> **309 763** (tools/grand_total.py --rev HEAD at efbd70f1): **-19**. By file (tools/nb31kit/filemarks.py nb30
efbd70f1): pf13_bodies.h 92 -> 61 (-31: the slots' functions declared through lift_d1::LiftFn, the charclass body's call instead of
its own reads, the drawScreen bodies and ATTRADR's d1 test gone), pf13_direct.cpp 19 -> 31 (+12: the eleven callback addresses and
the register file). Tree checks at efbd70f1 (checks-c.out): nb_check 0 faults (1 317 forwards, 7 109 natives); co1_reach 0 wrong
(1 478 left out, 160 must stay); nb11_retire --check 533 functions, 0 paths; gb1_reach --check 238 listed gone, 0 reached.

## 8. What is left

- **Item 3 from NB30**: the strandsDomain gate and gatherStrands' declines to the old driver (the demos with a per-point callback
  still run getClothDynamics' old driver); with the callbacks now direct, every call could go through the native driver.
- The PF13 census's next targets (docs/pf13_direct.md section 7): gsReg, isysGroupForFirst / Exit, entryDynamics, the cw1 sweep.
- **attributeAdrD3** writes only v0 where the PS2 body also leaves registers from its calls: D3's exactness, not checked here.
- strandCallback's f12-f19 zeroing compiles to a memset call (32 bytes): two NEON stores would do; left (a source change needs the proofs and Vita3K runs again).
- A console A/B: not run (no console runs in this phase).

## 9. Kit

build/agent-scratch/nb31-kit (main repository): nb31a.vpk / .elf / .eboot / .map, md5.txt; checks/ (tag c: the proofs, benches,
mutants; tags a / b: the earlier runs, b stopped for the final text); checks-c.out (tree checks, grand_total); build / gates / art
logs; val.log, heapgate / fcheck; sheets/. (The runs, the build dir and the Vita3K tree deleted at the end.)
