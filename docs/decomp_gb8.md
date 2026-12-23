# Round GB8: the memory card's save writer, the small animal AI's frame, the lizard colossus's attack point and updateDamageGeo, remade as host C++

Round GB7 (docs/decomp_gb7.md, section 7) left these as the biggest reached generated bodies with no holder, after printf's core
(sub_00107FF8, which keeps a round of its own):
- gamecore_sub_013D79A8 (1 101 markers, VU0);
- manager_sub_01148548 (992, no VU0);
- gamecore_sub_0140B8B0 (979, VU0);
- updateDamageGeo (849, VU0).

GB8 wrote all four as host C++, proved each against its generated body, and retired the bodies through the tooling.
lineObjectDispImmediate (893: a GS packet builder with 64-bit tag arithmetic and seven calls) was read and left for the next round.

## 1. What went native

| function | address | markers | native (SOTC_REMADE, game/overrides/gb8_native.cpp) |
|---|---|---:|---|
| manager_sub_01148548 (the memory card's save writer) | 0x1148548 | 992 | `gb8c::cardSave` (game/overrides/gb8_card.h) |
| gamecore_sub_013D79A8 (the small animal AI's frame) | 0x13d79a8 | 1 101 | `gb8a::animalFrame` (game/overrides/gb8_animal.h) |
| gamecore_sub_0140B8B0 (the lizard colossus's attack point) | 0x140b8b0 | 979 | `gb8y::attackPoint` (game/overrides/gb8_yamori.h) |
| updateDamageGeo (a hit's geometry on a part) | 0x1107420 | 849 | `gb8d::damageGeo` (game/overrides/gb8_damage.h) |

All four are whole MIPS functions (each ends with its own `jr ra` and is entered by its own `jal`). Each header's opening comment
describes the function step by step. In short:

- **cardSave** writes the save in this order: the card's directory (made when missing), the main file, the save's header, the
  name record (handed to the callbacks at *0x121af7c / *0x121af78), and the card header with the state block's flags. Then, for
  each file in the list at *0x121af80, it reads the file into a buffer and compares it with the card's copy. A file that is
  missing, has another size, or differs is written again. The progress word at 0x118d618 goes 0.2 / 0.4 / 0.6 / 0.8 / 1.0, and
  every result is stored at rq+0x2c on the way.
- **animalFrame** works out the kind word from the character's +0x750, matched against three loader-linked words. It turns the
  frame's two axes by the layout's quaternion, places the three points, and picks a new wander target when needed: a random radius
  and angle, turned by the conjugate of the turn between the axes and moved to the layout's position. It then runs the timer tests
  and the two parameter calls. The end results are v0 = w+0x210, v1 = w+0x120 and f0 = the settings' +0.
- **attackPoint** works in the colossus's frame (rows, inverted). It takes the target, flattened and made unit, and turns its
  angle into a sector and that sector into a yaw. The yaw comes from one of the two tables, or from the sentinel. The target's
  height gives a band. The attack point is then turned by -yaw and placed in a1. When 0x137c310 answers 3, the two follow-up calls
  run.
- **damageGeo** handles two cases:
  - kind 3 (a point hit): the record's point goes through the part's frame (the target's matrix table, or 0x10b63f8's quaternion
    and position as rows) into the source's position, then 0x1166418 runs;
  - kinds 10 / 13 (a geometry hit): the source's rotation becomes the part's rotation times the record's (gb7m::quatMul), made
    unit over xyzw. The point goes through the part's matrix, then 0x1166570 / 0x1166710 runs.

  Both cases do nothing when the record's weight is <= 0.001.

**The contract** is GB7's (gb2_core.h / gb6_path.h):
- Values live in locals. The guest context is written only at the calls and the return.
- Every memory store is in place, in order, before each call.
- The argument registers the MIPS sets since the last call are set.
- s0-s7 / fp and f20-f24 hold the code's values in the context at every call.
- All of VU0 is left as the MIPS leaves it. Each block loads and flushes only the registers it touches, and each instruction uses
  the same macro variant as the generated code.
- fcr31's condition bit is scratch.
- At the return, s0-s7 / fp / ra / f20+ are read back from the frame.

Code words are read at run time, as the generated code reads them:
- every jal target;
- the loader-linked lui / immediate pairs: animal 0x13d7a18/20, 2c/30, 3c/44, 58/5c, e0/ec; yamori 0x140b910/18 and 0x140be48/4c;
  damage 0x1107424 / 0x110743c.

Points found while writing them:
- **updateDamageGeo's part tests are 32-bit.** The generated code tests bltz / blez / blezl on s2's low word (RC_S32). The native
  does the same (`static_cast<int32_t>(part)`); a 64-bit test gave 66 of 2 000 differing cases.
- **The yamori sector is a table, not a loop.** The MIPS walks the edges 0, 23, 45.5 … 338, 360 by repeated ps2FpuAdd of 22.5.
  These sums are exact constants, so the native compares f2's c.le.s key (ps2FpuCompareKey) against the 17 edge keys. This removed
  ~65 ns of the ~150 ns native body: before it, the native was 0.82x the generated one; after it, 1.41x.
- **y3_objanim.cpp** (ExecObjectAnimation's damage shortcut) checked `recompiled(updateDamageGeo) == nullptr` to know that nothing
  stood in for the body. That was the one recompiled() path nb11_retire --check found. It now checks that the slot holds
  gb8d::damageGeo (`gb8d::kDamageGeoNative`, exported by gb8_native.cpp). That native's first way out is the same size test the
  shortcut makes.

## 2. The proof

`tools/gb8_check.py` reuses GB7's checker: tools/gb2_check.py's driver, with gb4_check's stricter records and gb7_check's s-reg /
f20-f31 records and empty-function bench.

What is compared:
- **at every guest call**: VU0 vf1-31 + ACC, the 128-bit argument GPRs (nb_abi's IN masks), fcr31 without its C bit, s0-s7 / fp,
  f20-f31, and the hashes of the regions and the frame's temporaries;
- **at the end**: all of VU0, Q, the status, fcr31, s0-s7 / gp / sp / fp / ra, f20-f31, v0 (and v1 / f0 for animal, yamori and
  damage, whose slot wrappers in nb_bound.cpp read them), and all 32 MB of memory, including the whole frame (kframe 0).

The callees clobber the scratch registers and VU0, scribble on the regions, and write their outputs:

| function | inputs |
|---|---|
| card | directory counts and entry sizes (one size per case, used by the directory and the size call more often); card results 0 / 6 / small / anything, and a third of the cases where they answer 0 down to the file compare; end words done / not done / one short; the callback and file lists 0-3 entries; sizes with high bits for the 64-bit compare |
| animal | kinds matched by each of the three linked words (relinked now and then); timers around 0.1 (0x3dcccccc exactly); fresh / kept targets; the character's +0xff0 zero or not |
| yamori | angles over the whole turn, exactly on the sector edges (r with r * 57.29578 == 180 - edge), anything; sentinel values; heights in each band; both tables, with a mode where only table 2's last entry can match |
| damage | kinds 3 / 10 / 13 / other / 64-bit; targets 0, a layout or anything; parts negative (32-bit and 64-bit), 0, 1-3, bit 16, high bits; weights 0.001 / 0.5 / anything; 0x10b63f8 writing or not |

| function | cases | differ | guest calls | branch ways | mutants |
|---|---:|---:|---:|---|---:|
| card (0x1148548) | 20 000 | 0 | 166 581 | 46 branches, 92 of 92 walked | 34 / 34 |
| animal (0x13d79a8) | 20 000 | 0 | 321 710 | 7 branches, 14 of 14 walked | 35 / 35 |
| yamori (0x140b8b0) | 20 000 | 0 | 97 058 | 25 branches, 50 of 50 walked | 40 / 40 |
| damage (0x1107420) | 20 000 | 0 | 64 143 | 11 branches, 22 of 22 walked | 40 / 40 |

**Mutants.** Each mutant is a real change, run on 2 000 cases with GB_MUT_TIMEOUT 300 s. All 149 were caught. The fewest
differing cases per function:
- card: 1. Mutant 21, the wait's `< 2` as `<= 2`, needs an end word one short on the rare compare way. The next fewest is 6.
- animal: 60.
- yamori: 8. Mutant 29, table 2's 22nd entry, is reached only in the last-entry mode.
- damage: 14.

Logs:
- build/agent-scratch/gb8/chk/cardf.out: card with the final generator;
- chk/ayd.out: animal, yamori and damage;
- chk/dmut.out: damage's 40 after five equivalent mutants were replaced.

**Equivalent mutants found and replaced.** Each one below had an effect no reader could see:
- Argument registers that the callee's nb_abi IN mask says it does not read. These were replaced with stores or tests that are
  read:
  - card: a1 for the wait, a2 for the free;
  - animal: a0 / a1 after the kind;
  - yamori: a1 before the angle call, a3 for the turn, a1 / f12 / a0 for the last two calls.
- card's x() on the 64-bit size compare: equivalent until the size call returned high bits. The generator now does, and the
  mutant is caught.
- animal's +0x230 = 1 in the fresh path: both later branches overwrite it before any call. It was replaced by the timer branch's
  store.
- yamori's vf6 = a0's 128 bits: only lane x is read, and vf6 is overwritten before the flush. It was replaced by the lane choice.
- yamori's one-ulp change of 57.29578: the sector edges cannot tell it apart. It was replaced by a larger change.

Some mutants were weak because their way was rare, not because they were equivalent. The generators were changed so those ways are
walked often: the card's happy third, the 0x3dcccccc timer, the exact sector edges, and the last-entry mode.

**Bench**: -O2 host, guest calls stubbed (every callee answers 0), three runs each, host load 7-12. Times are ns per call,
generated -> native. "bodies" subtracts the empty function, which is the harness's context copy (17-21 ns).

| function | run 1 | run 2 | run 3 |
|---|---|---|---|
| card | 222.5 -> 193.1 (bodies 1.17x) | 219.8 -> 186.9 (1.20x) | 223.4 -> 186.8 (1.22x) |
| animal | 233.8 -> 166.8 (1.45x) | 233.5 -> 167.3 (1.44x) | 232.4 -> 166.2 (1.44x) |
| yamori | 140.4 -> 106.5 (1.38x) | 141.0 -> 105.8 (1.39x) | 140.9 -> 106.2 (1.39x) |
| damage | 86.3 -> 79.3 (1.12x) | 84.9 -> 79.6 (1.09x) | 83.4 -> 76.6 (1.12x) |

All four natives are faster than their generated bodies on the host. These figures show the direction only; they are not console
measurements. yamori was 0.82x before its sector became the edge table (section 1).

The bench exposed a hang: the bench's states are set up before g_benchMode is on, so a card state whose end word never ended
looped forever in the generated wait loop. The end word now starts done (the reads and the waits still change it in the checks).
The card proof was rerun with that generator (chk/cardf.out).

## 3. The retirement (tooling only)

- docs/gb8_removed.txt: 4 `entry` lines (0x1148548, 0x13d79a8, 0x140b8b0, 0x1107420).
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 576 -> 1 580 names (4 added, 0 dropped). The file was not edited by
  hand.

## 4. Checks on the tree

| check | result |
|---|---|
| nb_check | 0 faults (6 996 natives) |
| co1_reach | 1 580 left out, 159 must stay, 0 wrong |
| nb11_retire --check | 0 paths (544 functions; 1 before y3_objanim's fix, section 1) |
| gb1_reach --check | 238 listed gone, 0 reached |

## 5. grand_total

`tools/grand_total.py --rev HEAD --runner build/runner`: **365 243 -> 361 936** (-3 307).

| part | gb7 | gb8 | change |
|---|---:|---:|---:|
| generated bodies compiled (files) | 504 | 500 | -4 |
| generated bodies compiled (markers) | 66 721 | 62 800 | -3 921 |
| overrides (markers) | 298 508 | 299 122 | +614 |
| stubs (files) | 1 576 | 1 580 | +4 |

## 6. Builds, gates, Vita3K

**Build gb8a**: Vita release with the PGO profile, -j6 in a shared slot under memcap 5 120 MB, kit in build/agent-scratch/gb8.
It was built from the snapshot at 7133a4dc; the later commits change only tools/ and docs/.

| gate | result |
|---|---|
| errors | 0 |
| overlap | 0 |
| sp-based :128/:256 NEON accesses | 0 (of 2 335 hinted) |
| room | 0x1e000 |
| PS2X_VITA_RELA | OFF |
| art | 13 of 13 files byte-equal to install-gp1 |
| .text | 20 478 118 bytes |

The art comparison uses art_local, copied from another worktree with its md5 checked (68c1f96486e33211ed7ee810e11dafca on both
sides).

| file | md5 |
|---|---|
| gb8a.vpk | 1dd344bd4c4e52ea27e2be7e078156e2 |
| gb8a.elf | 24431baac28cd1fd1d48060a2b41b768 |
| gb8a.eboot | af12916f689cbf03d895f1156e1b6ebc |

**Vita3K** (240 MHz, muted, own trees ../vita3k-celosia-gb8 / -gb8b, V3K_CAP_MB 5 120, each run under shared/v3klock.sh). The
kit's scripts were checked as executable first. The order allowed two runs: the boss route and one Load Game boot. No A/B was run.

| run | result |
|---|---|
| boss_gb8a | Booted on try 1 and ran 2 400 s (frame 76 767). Valus was found at frame 5 375; his handle went to 0 at frame 17 691 (the kill). The sheet (build/agent-scratch/gb8-kit/sheets/boss.png) shows: the save point, the ride, the climb on the fur, the stabs, the light, the tendrils, the save prompt ("No", then going on without saving), Mono on the altar, the shrine's voice ("Raise thy courage...") and Wander at the shrine. 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crashes. y3_objanim's native ExecObjectAnimation stayed on: no "[y3] the old body" line, so the updateDamageGeo check in section 1 holds. |
| bl3_gb8a_1_1 | Load Game boot OK (411 -> 2 058 -> 2 538): the memory card menu (Shrine of Worship, 4 defeated), then the shrine. 0 Unhandled, 0 x1dead, 0 stalls; load max 13.5 s. |
| heap_gate | Both OK. Alloc fails 0; arena peak 93.2 MB (boss) and 85.1 MB (boot). |
| fcheck | Flight recorders have no gaps. |

The first boss pass ran nothing. The kit's copy of tools/valkit (NB26's kit) still named NB26's scratch in run.sh (`D=`), its
worktree's tools/ and the nb26 Vita3K trees, and that scratch no longer exists. mkkit.sh now points all of them at the round.
The rerun above is the one counted.

The kit is in build/agent-scratch/gb8-kit: the vpk / elf / eboot, md5.txt, sheets/ (boss.png, boot.png) and logs/ (gates, art,
checks, val.log, heap_gate, fcheck, both err.txt files, and the proof logs cardf.out, ayd.out, dmut.out).

## 7. What is left

- The next reached bodies with no holder:
  - sub_00107FF8 (printf's core, 1 284; its own round);
  - lineObjectDispImmediate (893: the line object's GS packet, 64-bit tag arithmetic, seven calls);
  - gamecore_sub_013FBBB0 (820).
- modelDisp, texResetVRAMRequest, doit_cameraman_manager and the motion / curve family stay with their lanes.
- The scripts are in tools/gb8kit: proof.sh / proofs.sh, checks.sh, mkkit.sh, the build and Vita3K scripts, noholder.py,
  words.py and samecode.py; the checker is tools/gb8_check.py.
