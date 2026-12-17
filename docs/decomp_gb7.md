# Round GB7: getAverageNormal and the footstep effect on a moving geometry (0x1370030), remade as host C++

Round GB6 (docs/decomp_gb6.md, section 7) left getAverageNormal (VU0, the gb6p helpers fit) as the next reached generated body with
no holder. GB7 wrote it as host C++, then took the next body by marker weight that fits the same VU0 helpers and is not owned by
another lane: gamecore_sub_01370030 (922 markers, 240 MIPS words, 131 VU0 lines; the footstep effect on a moving geometry that
decomp_hot46a.cpp's foot IK calls). Both were proven against their generated bodies and retired through the tooling.

sub_00107FF8 (printf's core, 828 MIPS words with a jump table over the format characters, 1 284 markers) was looked at and left for
a round of its own: it is a whole vfprintf (flags, width, precision from `*` or digits, 64-bit `ll` arguments read from the va_list,
the conversions behind the table), too big to prove next to the two above in one round.

## 1. What went native

| function | address | markers | native (SOTC_REMADE, game/overrides/gb7_native.cpp) |
|---|---|---:|---|
| getAverageNormal | 0x10d7500 | 1 060 | `gb7a::averageNormal` (game/overrides/gb7_avg.h) |
| gamecore_sub_01370030 (the footstep effect on a moving geometry) | 0x1370030 | 922 | `gb7m::geomStepEffect` (game/overrides/gb7_more.h) |

Both are whole MIPS functions (each ends with its own `jr ra`, each entered by its own `jal`).

- **averageNormal**: the probe's frame from a quaternion and a position (gb6p::quatRows; the inverse at sp+0x90 by the same steps
  as gb6p::invert, kept in registers here: `invertRows`), the probe's corners, then four probes (0x10d71c0). A probe that misses
  takes GetPlaneFittingPoint straight into its point. A hit goes by the settings' mode (+0): the callback (+8), the hit's normal in
  the frame against the slope limit's cosine (iosGetTableCos of +4 as a 16-bit angle), 0x1134198, then GetPlaneFittingPoint into
  sp+0x120; the point is kept as it is or moved along the fitted one by |+0x130| (vmulax / vmaddw). The normal is
  (p1 - p3) x (p0 - p2) made unit (gb6p::unit); v0 = 1 when a point was moved.
- **geomStepEffect**: the geometry's record (0x1132cc8; its +4 >= 0 ends at once), the frame's quaternion / position
  (0x10b63f8), the frame as rows and its inverse (gb6p::quatRows / invert), the quaternion argument as a direction, two
  quaternions (0x1bc308, 0x1bbda8 with the code's lui / addiu pair) multiplied (`quatMul`), the step's angles (0x1bda70)
  multiplied in, the step's offset through the product's rows (the geometry's position as row 3) and through the inverse, then
  0x1bbe10, 0x1132c60 and ExecEff.
- **The contract** is GB6's (gb2_core.h / gb6_path.h), with one addition:
  - values in locals; the guest context is touched at the calls and the return only;
  - every frame store in place before each call; a word the MIPS reads after a call is read after the call;
  - the argument registers each callee reads keep the 128-bit halves the MIPS leaves (t0-t7 after the inverse's lq / pext /
    pcpy writes; t0 under qmtc2's 128 bits; v0 as the 128-bit lq leaves it);
  - all of VU0 as the MIPS leaves it at every call and at the end (vf1-31, ACC, Q, the status). Each block loads only the
    registers whose old lanes survive it and writes back the ones it changed (kVuPro / kVuHit / kVuMove / kVuTail,
    kVuFrame / kVuMul / kVuStep, vf18 apart);
  - fcr31 as the generated div.s leaves it (ps2FpuDivide), only its condition bit scratch;
  - **new: s0-s7, fp and f20-f24 hold the code's values in the context at every guest call** (decomp_hot46a.cpp's round 48: a
    callee under ExecEff can copy a stale stack slot holding one of them). At the return they are read back from the frame.
- **Code words read at run time**, as the generated code reads them: iosGetTableCos' jal (0x10d75a4); every jal of 0x1370030 (they
  are all cross-module or boot ELF targets) and its lui / addiu pair at 0x13701f0 / 0x13701f8.
- **Dead MIPS work left out**: averageNormal's store of vf0 at sp+0x80 (row 3 of the frame), which the position replaces before any
  read with no call in between. The rows, the position and the quaternion are kept in registers after their stores in that
  prologue (the frame is new memory below the caller's sp).

## 2. The proof

`tools/gb7_check.py` runs on tools/gb2_check.py's driver with gb4_check's stricter records, like gb6_check. GB7 adds two things:
- every call's record also holds s0-s7 / fp (64 bits) and f20-f31;
- the bench also times an empty function over the same states (the harness's context copy) and prints the bodies' ratio without it.

What is compared:
- at every guest call: VU0 vf1-31 + ACC, the 128-bit argument GPRs, fcr31 without its C bit, s0-s7 / fp, f20-f31, and the hashes of
  the regions and of the frame's temporaries;
- at the end: all of VU0, Q, the status, fcr31, s0-s7 / gp / sp / fp / ra, f20-f31, v0, and all 32 MB of memory including the whole
  frame (kFrame 0).

The callees clobber the scratch registers and VU0, scribble on the regions and the frame's temporaries, and write their outputs:
- the probe writes its record at a0 and the distance at a1;
- GetPlaneFittingPoint, 0x10b63f8, 0x1bc308, 0x1bbda8 and 0x1bda70 write their quadwords out;
- 0x1132850 answers a pointer into a table, into the frame or anywhere;
- iosGetTableCos and 0x1134198 answer f0.

| function | inputs |
|---|---|
| avg | modes 0-3, 4-7, negative, random; callbacks 0 or two targets answering 0 / 1 / 64-bit values; limits small or any; quaternions and positions small, halves, signed zeros, huge (x1e30); the out pointer sometimes inside the points |
| step | records with +4 zero, positive or negative (the early end both ways); quaternions / angles small, huge, signed zeros; a3 a pointer or anything |

| function | cases | differ | guest calls | branch ways | mutants |
|---|---:|---:|---:|---|---:|
| avg (0x10d7500) | 20 000 | 0 | 248 071 | 15 branches, 30 of 30 walked | 29 / 29 |
| step (0x1370030) | 20 000 | 0 | 100 402 | 1 branch, 2 of 2 walked (the rest is straight line) | 16 / 16 |

- **Mutants**: each is a real change, run on 2 000 cases with GB_MUT_TIMEOUT 300 s. All 45 were caught, each by 40 to 2 000 cases.
  - avg (29): the sizes' order, the distance word, the 16-bit angle, fp at the calls, the inverse's place, a corner's w, the
    position's w, the probe's index, mode 2 keeping the point, the callback's 64 bits, the slope test, the second test, a1's upper
    word, the fitted point's place, |d|, qmtc2's 128 bits, vf8's lane, the result word, the normal's w, the cross product's order,
    f20-f24's restore, a return address, the no-hit's a2, mode 3, the mode read again, the third size, s7 / s0 at the calls, s0 in
    modes 4+.
  - step (16): the flag word's sign, the bits' mask, the position's x, the direction's y, the direction's z + 1, the angle's sign,
    the pair's low word, f13's sign, the angles' order, the product's w, row 3's w, ExecEff's a2, s3 at the calls, vf18, 0x1132c60's
    a1, the product's terms.
- **Equivalent mutants found and replaced**:
  - avg's div.s as a plain divide: the divisor is the constant pi, so no flag can differ;
  - the vf0 store at sp+0x80: dead, so it was dropped from the native (section 1);
  - v0's upper half: read by nobody;
  - step's w of sp+0x50: the inverse's row 3 overwrites it, and vf24 takes only its xyz.
- **vf28**: both prologues first zeroed it. Its w goes through vsub.w (w - w), which is +0 for every input the VU clamp lets
  through, but the natives now load it from the context like the generated code does, so the claim needs no argument.
- **What the inputs leave out, and why**: nothing for avg. For step, 0x1132cc8's record pointer is sometimes anything (1 in 16), and
  then the record words are whatever RAM holds there; both sides read the same.

**Bench**: -O2 host, guest calls stubbed, host load 14-17. Three runs each, ns per call, generated -> native; "bodies" subtracts the
empty function's time (the harness's copy of the context, 21-23 ns):

| function | run 1 | run 2 | run 3 |
|---|---|---|---|
| avg | 203.6 -> 200.2 (bodies 1.02x) | 199.0 -> 192.9 (1.04x) | 195.1 -> 195.6 (1.00x) |
| step | 33.3 -> 35.0 (bodies 0.87x) | 33.9 -> 33.0 (1.08x) | 32.1 -> 32.0 (1.01x) |

- The natives are as fast as the generated code: medians 1.02x (avg) and 1.01x (step), with the spread of a loaded host. These are
  host estimates of direction, not console figures.
- In the bench every callee answers 0, so step ends at its first test: it measures the saves, the first call and the restores.
- GB6's 1.08-1.19x came from bodies with longer VU0 runs between calls. Here most of the time is the calls and the frame traffic
  the contract keeps.

## 3. The retirement (tooling only)

- docs/gb7_removed.txt: 2 `entry` lines (0x10d7500, 0x1370030).
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 574 -> 1 576 names (2 added, 0 dropped). It was not edited by hand.

## 4. Checks on the tree

| check | result |
|---|---|
| nb_check | 0 faults (6 996 natives) |
| co1_reach | 1 576 left out, 159 must stay, 0 wrong |
| nb11_retire --check | 0 paths (540 functions) |
| gb1_reach --check | 238 listed gone, 0 reached |

## 5. grand_total

`tools/grand_total.py --rev HEAD --runner build/runner`: **366 876 -> 365 243** (-1 633).

| part | gb6 | gb7 | change |
|---|---:|---:|---:|
| generated bodies compiled (files) | 506 | 504 | -2 |
| generated bodies compiled (markers) | 68 703 | 66 721 | -1 982 |
| overrides (markers) | 298 159 | 298 508 | +349 |
| stubs (files) | 1 574 | 1 576 | +2 |

## 6. Builds, gates, Vita3K

**Build gb7a**: Vita release with the PGO profile, -j6 in a shared slot under memcap 5 120 MB, kit in build/agent-scratch/gb7-kit.

| gate | result |
|---|---|
| errors | 0 |
| overlap | 0 |
| sp-based :128/:256 NEON accesses | 0 (of 2 335 hinted) |
| room | 0x1e000 |
| PS2X_VITA_RELA | OFF |
| art | 13 of 13 files byte-equal to install-gp1 |
| .text | 20 464 856 bytes |

The art comparison uses art_local, copied from another worktree with its md5s checked (68c1f96486e33211ed7ee810e11dafca both).

| file | md5 |
|---|---|
| gb7a.vpk | ed6e1759d3cb0e54b81e663140e7c662 |
| gb7a.elf | 22f6c193ae575642de21415ee8bedf57 |
| gb7a.eboot | 7478b9a2d929a3df68c45b0f3a4f957b |

**Vita3K** (240 MHz, muted, own trees ../vita3k-celosia-gb7 / -gb7b, V3K_CAP_MB 5 120, each run under shared/v3klock.sh). The
order allowed two runs: the boss route and one Load Game boot. No A/B was run.

| run | result |
|---|---|
| boss_gb7a | Booted on try 1 and ran 2 405 s (frame 69 858). Valus was found at frame 5 361 and its handle went 0 at frame 28 920 (the kill). The sheets show the climb on the fur, the stab, the light, the save prompt, the shrine cutscene and Wander at the altar. 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crashes. |
| bl3_gb7a_1_1 | Load Game boot OK: memory card menu, then the shrine. 0 Unhandled, 0 x1dead, 0 stalls; load max 12.3 s. |
| heap_gate | Both OK. Alloc fails 0; arena peak 94.9 MB (boss) and 84.9 MB (boot). |
| fcheck | Flight recorders have no gaps. |

The first pass ran nothing because the kit's scripts had lost their exec bit (`./one.sh: Permission denied`). mkkit.sh now sets it,
and the rerun above is the one counted.

## 7. What is left

- The biggest reached bodies with no holder (tools/gb7kit/noholder.py's cut, then gb1_reach's list) are now:
  - sub_00107FF8 (printf's core, 1 284; see the introduction);
  - gamecore_sub_013D79A8 (1 101, VU0; nb_native_43 calls it through its slot);
  - manager_sub_01148548 (992, no VU0);
  - gamecore_sub_0140B8B0 (979, VU0);
  - lineObjectDispImmediate (893), updateDamageGeo (849), gamecore_sub_013FBBB0 (820).
- modelDisp, texResetVRAMRequest, doit_cameraman_manager and the motion / curve family stay with their lanes.
- The scripts are in tools/gb7kit:
  - proof.sh, checks.sh, mkkit.sh (the scratch kit from tools/valkit);
  - the build and Vita3K scripts;
  - noholder.py, words.py and samecode.py, which tell which of a body's VU0 words the gb6p helpers already cover;
  - tools/gb7_check.py.
