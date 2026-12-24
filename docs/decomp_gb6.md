# Round GB6: the path walker's point test (0x14307e8), iosGetMatrixFromDirPosi, isysMoveModuleObj, remade as host C++

Round GB5 (docs/decomp_gb5.md, section 7) listed the reached generated bodies with no holder. After modelDisp, the biggest was
gamecore_sub_014307E8 (1 591 markers, VU0-heavy). GB6 checked first whether it was the tail of a split function, the way
0x10f3fb0 was in GB5. It is not. 0x14307e8 - 0x14310a8 is a whole MIPS function: the function before it ends with `jr ra`, and
updateUserPathWork calls it with its own `jal` at 0x142d5ec (nb_native_52.cpp, through slot::gamecore_sub_014307E8). GB6 wrote it
as host C++, then did the same for two smaller bodies that fit in the round: iosGetMatrixFromDirPosi (194) and isysMoveModuleObj
(142). It proved all three against their generated bodies and retired the bodies through the tooling. getAverageNormal (347 lines,
VU0) was left for the next round.

## 1. What went native

| function | address | markers | native (SOTC_REMADE, game/overrides/gb6_native.cpp) |
|---|---|---:|---|
| gamecore_sub_014307E8 (the path walker's point test) | 0x14307e8 | 1 591 | `gb6p::passPoint` (game/overrides/gb6_path.h) |
| iosGetMatrixFromDirPosi | 0x1133888 | 194 | `gb6m::matrixFromDirPosi` (game/overrides/gb6_more.h) |
| isysMoveModuleObj | 0x1b4c20 | 142 | `gb6m::moveModuleObj` (game/overrides/gb6_more.h) |

- **passPoint**: decides whether the path's user is past its current point. It takes the angle between the legs; the mode flags;
  the point carried into the user's frame (the rotation quaternion as a matrix, the position as its translation, inverted) against
  the radius and the height; the path collision calls (getPathColiGroupByType / 0x1434cf8 / 0x1434ae0, or
  widePathCollisionDirect); and, in mode >= 2, chkAttainExecOffsetData and the direction against the angle limit
  (iosGetATan2fExact). When the user is past, it does five things: writes the ids, calls the callback with getPointData's record
  (found through the area table at 0x12010c8), shifts the list down by one point, copies the position into the last position,
  and sets the end flag. The header comment holds the field map.
- **matrixFromDirPosi**: calls GetQuaternionFromDir into the frame, turns the quaternion into the rotation rows (the same VU0
  steps as passPoint's `quatRows`), then sets row 3 to vf0 followed by the position's quadword with w 1.0, and f0 = 1.0.
- **moveModuleObj**: calls kernel_sub_001B44D8 with the object's handlers and writes the module's list, the module and the
  cleared flag into the object. When the object is live, it gives each group slot the module's entry and releases the slot's
  waiting chain (each owner is woken and tagged), then fills the object's table from the module's id list.
- **The contract** is GB2/GB4/GB5's (gb2_core.h):
  - Values live in locals, and the guest context is touched only at calls and at the return.
  - Every frame store stays in place.
  - The argument registers each callee reads keep the 128-bit halves the MIPS leaves there. For example, a2 is movn's full copy
    of v1, and t0 / t1 are left as the matrix transposition's lq / pext writes.
  - All of VU0 is as the MIPS leaves it at every call and at the end. That covers vf1-31, ACC, Q and the status.
  - fcr31 is untouched except its C bit.
  - s0-s7 and ra are read back from the frame.
- **Code words read at run time**, as the generated code reads them:
  - the jal targets into the boot ELF at 0x14309d8 (StabilizeToYRotQuaternion), 0x1430eb8 (iosGetATan2fExact) and 0x1430fc8
    (getPointData);
  - the lui / addiu pair for chkAttainExecOffsetData's a3.
- **VU0 blocks load and write back only the registers each block touches.** There are four masks: kVuLegs, kVuFrame, kVuDir and
  kVuRows (`Vu::load<M>` / `flush<M>`). The first version flushed all 18 registers at every block. That made matrixFromDirPosi
  only 1.02x faster than the generated code; with the masks it is 1.11x.

## 2. The proof

`tools/gb6_check.py` runs on tools/gb2_check.py's driver, with gb4_check's stricter records:
- at every guest call: VU0 vf1-31 + ACC, the 128-bit argument GPRs, and fcr31 without its C bit;
- at the end: all of VU0, Q, the status, fcr31 and the whole frame (kFrame 0).

The callees clobber the scratch registers and VU0, and scribble on the data regions.

The inputs are drawn per function:

| function | inputs |
|---|---|
| pass | 0..12 points, positions occasionally x1e19 (the lengths' clamp), all modes and flags, the callback set or 0, a 4-area table, callees that move pw[0x380] to 0..3 |
| matrix | small and random quaternions, the position anywhere including the out matrix's own last row |
| module | live and dead objects, slots with or without chains, chains that loop into owners at odd offsets, entries in use or not, id lists |

| function | cases | differ | guest calls | branch ways | mutants | bench ns/call generated -> native (3 runs) |
|---|---:|---:|---:|---|---:|---|
| pass (0x14307e8) | 20 000 | 0 | 18 158 | 46 branches, 92 of 92 walked | 26 / 26 | 163.8 -> 144.8 (1.13x), 157.5 -> 146.5 (1.08x), 161.1 -> 147.4 (1.09x) |
| matrix (0x1133888) | 20 000 | 0 | 20 000 | no branches (straight line) | 5 / 5 | 42.8 -> 38.2 (1.12x), 44.4 -> 40.4 (1.10x), 44.1 -> 39.8 (1.11x) |
| module (0x1b4c20) | 20 000 | 0 | 20 000 | 11 branches, 22 of 22 walked | 9 / 9 | 28.2 -> 23.9 (1.18x), 28.3 -> 23.8 (1.19x), 28.4 -> 24.1 (1.18x) |

- **Mutants**: each is a real change, run on 2 000 cases with GB_MUT_TIMEOUT 300 s. All 40 were caught, each by 1 to 2 000
  cases of 2 000.
  - pass (26): the legs' test from 3 points, the legs' order, the "past at once" flag, mode 0's test, chkAttainExecOffsetData's
    t0, the pi limit's last bit, the frame's translation row, the rotation's sign, the position's w, the point's w, the
    height's sign, a2's upper half (movn), the wide test's count and first end, the last point's mark, the area's size, one
    point more shifted, the shifted mark kept, the end flag's mode, t0's 128 bits, Q and the status (rsqrt), w for y in a dot,
    vf28.w kept, a return address, getPointData's a1, d's height kept.
  - matrix (5): the position's w, t0 not passed on, the order of row 3's two stores, f0, the quaternion's place.
  - module (9): the flag kept, index 0's skip, the owner's wake value and tag, the node's link kept, the slot not advanced, the
    entry stride, t3, one id less. Two of them (the node's link kept, one id less) also ran past the time limit: they loop.
- **What the inputs leave out, and why**:
  - pw[0x380] (the point count) is not scribbled by the callees; a callee sets it on purpose to 0..3 instead. A scribbled huge
    count runs the shift loop for ever on both sides.
  - For module, the module's +0x24 count is never below the first slot's skip. Below it, the slot loop runs 2^32 times in the
    generated code too.
  - For module, the 0x20-byte frame is not scribbled. It holds only the saves (s0, s1, ra), and a scribbled ra sends both sides
    to the same wrong place; the driver then rejects the case as "pc is not ra". Both sides read s0, s1 and ra back from the
    frame the same way.
- **Bench**: -O2 host, guest calls stubbed, host load 12-18. The native is faster on all three. These are host estimates of
  direction, not console figures.

Nothing was dropped.

## 3. The retirement (tooling only)

- docs/gb6_removed.txt: 3 `entry` lines (0x1b4c20, 0x1133888, 0x14307e8). The natives answer the stubs: nb_bound.cpp's Slot calls
  `c.run(0x14307e8 / 0x1b4c20 ...)` and other callers' guest jal both land on the SOTC_REMADE natives.
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 571 -> 1 574 names (3 added, 0 dropped). It was not edited by hand.

## 4. Checks on the tree

| check | result |
|---|---|
| nb_check | 0 faults (6 996 natives) |
| co1_reach | 1 574 left out, 159 must stay, 0 wrong |
| nb11_retire --check | 0 paths (538 functions) |
| gb1_reach --check | 238 listed gone, 0 reached |

## 5. grand_total

`tools/grand_total.py --rev <commit>`: **368 376 -> 366 876** (-1 500).

| part | gb5 | gb6 | change |
|---|---:|---:|---:|
| generated bodies compiled (files) | 509 | 506 | -3 |
| generated bodies compiled (markers) | 70 630 | 68 703 | -1 927 |
| overrides (markers) | 297 732 | 298 159 | +427 |
| stubs (files) | 1 571 | 1 574 | +3 |

The overrides grew by the new natives' ctx / ram uses at the calls and the return.

## 6. Builds, gates, Vita3K

**Build gb6a**: Vita release with the PGO profile, -j6 in a shared slot under memcap 5 120 MB, kit in
build/agent-scratch/gb6-kit.

| gate | result |
|---|---|
| errors | 0 |
| overlap | 0 |
| sp-based :128/:256 NEON accesses | 0 (of 2 335 hinted) |
| room | 0x1e000 |
| PS2X_VITA_RELA | OFF |
| art | 13 of 13 files byte-equal to install-gp1 |
| .text | 20 450 920 bytes |

The art comparison uses art_local, copied from another worktree with its md5s checked.

| file | md5 |
|---|---|
| gb6a.vpk | 209f29cc9d1a5218cf8bdccd35e2d022 |
| gb6a.elf | f0be2e5f90371ae3f24c1e5a19485664 |
| gb6a.eboot | c7ad28ee4cde84ae9b507a71460036b5 |

**Vita3K 240 MHz, muted.** The runs used the round's own trees, ../vita3k-celosia-gb6 / -gb6b, deleted afterwards. Each run went
through shared/v3klock.sh, a shared slot and memcap 5 120 (tools/gb6kit/valgb6.sh). Following the order, only the boss route and
one Load Game boot were run.

| run | result | frames | unh / x1dead / floor / crash | heap_gate |
|---|---|---|---|---|
| boss route (boss_gb6a) | Valus killed (boss dead state 1 at frame 8 343, 2 at 8 522), white-out, shrine | 76 733 in 2 405 s | 0 / 0 / 0 / 0 | OK, 0 alloc fails |
| 1 Load Game boot (bl3_gb6a_1_1) | OK | 2 674 in 110 s, ~29.8 fps | 0 Unhandled | OK |

- The boss route covers Load Game, the climb on Valus' fur, the stabs with the health bar going down, the kill, the white-out,
  the shrine with Dormin's light, and Wander on the shrine floor to the end.
- The boot shows the card's load screen ("Shrine of Worship, 4 Defeated"), then Wander at the altar.

The contact sheets (gb6-kit/sheets) were looked at: ground, Wander, Agro, Valus, the shrine light and the HUD. Nothing is missing
or misdrawn. No A/B was run (the order); the host benches in section 2 are the only speed figures, and they are estimates.

## 7. What is left

- About 173 reached bodies with no holder remain. The biggest are:
  - modelDisp (2 209);
  - the motion / curve family;
  - sub_00107FF8 (printf's core, a jump table);
  - getAverageNormal (VU0, 347 lines; it would fit the gb6p VU0 helpers).
- texResetVRAMRequest / doit_cameraman_manager can follow once ZL drops their LIFT_FALLBACK.
- The scripts are in tools/gb6kit (proof.sh, checks.sh, plus the build / Vita3K scripts) and tools/gb6_check.py.
