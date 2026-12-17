# Round GB5: the heat haze strips (0x10f3eb8 + 0x10f3fb0), remade as host C++

Round GB4 (docs/decomp_gb4.md) named manager_sub_010F3FB0 (1 707 markers, VU-heavy) as the biggest reached body with no holder after
modelDisp. It is not a function of its own: it is the tail of the heat haze strips (the shimmer behind the colossi's and
Agro's flanks, drawn by DispLayoutObjModel), one MIPS function at 0x10f3eb8 that the recompiler split at the branch target 0x10f3fb0
(game/pinned_starts.txt). The head, manager_sub_010F3EB8 (102 markers), was held by decomp_walk.cpp's `strips` since round 134,
which fell back into both generated bodies (`recompiled(kStrips)` when a pointer failed Ram::ok, and `runToReturn` from the loop
head 0x10f4068). GB5 writes the whole function once as host C++, proves it against both generated bodies run as the runtime runs
them, makes decomp_walk's strips that function (its fast paths kept as a second host of the same template) and retires both bodies.

## 1. What went native

`game/overrides/gb5_strips.h` (namespace `gb5h`): `template <class H> void strips(const H &, rdram, ctx, runtime)`, one body for the
whole function, the callee calls through the host `H`.

| function | address | markers | native |
|---|---|---:|---|
| manager_sub_010F3EB8 (prologue, segment table, gl state) | 0x10f3eb8 | 102 | `gb5h::strips` (decomp_walk `strips`, SOTC_REMADE) |
| manager_sub_010F3FB0 (the segment loop, both strips, epilogue) | 0x10f3fb0 | 1 707 | the same function |

- **What it does.** From the character (a1) the segment table through the class's handle (+0x1140; the handle's +0x10 word: the
  record pointer's distance back in bits 0-17, the index in 18-29; the sentinel 0x1E0ED4 twice); the count; glPushMatrix, the
  camera's view (glLoadMatrixf), texturing / blend state, glZOffset; per segment (0x34 bytes): both ends' bones through the
  layout's matrices and bone inverses (VU0 vf14-17 / ACC xforms), |a - b|^2 against the radius sum (skip), both ends to the screen
  (iosgluGetViewCoordPosition, getDrawScreenWidth / Height: x with mul.s unclamped as the MIPS's form, y clamped), the width
  from sqrt and a division, four lerps for the strip's corners, the alpha clamps, then two strips of four vertices (glBegin 5,
  glColor4f, glTexCoord2f, glVertex3fv, glEnd); at the end glZOffset(1.0), the state back and glPopMatrix through the code word.
- **Two hosts.** `GuestHost`: every callee a guest call with the MIPS's return address (the proven instance, `stripsGuest`).
  decomp_walk.cpp's `StripsHost` (derives from it): iosgluGetViewCoordPosition as decomp_walk's native `viewCoord`, the screen size
  from getDrawScreenWidth / Height's words (0x213818 / 0x21381C), each strip through prim128 / quadRun117 (rounds 117 / 128, as
  before), round 134's prof129 zones 0x2010-0x2012. These substitutions are the ones the old native made, unchanged.
- **VU0 and the frame.** vf5-8, vf10, vf14-17, vf24-29 and ACC are left as the MIPS leaves them at every call and at the end (vf7.zw
  from t0's upper 64 bits); every spill and save in the 0x1F0-byte frame is written where the MIPS writes it.
- **Gone from decomp_walk.cpp**: the old strips body (about 340 lines), its fallbacks into the generated code (`fallback()` on
  Ram::ok, `runToReturn` from 0x10f4068) and SOTC_STRIPS_DEBUG (docs/switches.json / switches.md: one renderer debug view less).

## 2. The proof

`tools/gb5_check.py` on tools/gb2_check.py's driver with gb4_check's stricter records (VU0 vf1-31 + ACC, 128-bit argument GPRs,
fcr31 without C at every guest call; all of VU0, Q, status and fcr31 at the end). The generated side is both bodies in one file
run as the runtime does (0x10f3eb8's body, then 0x10f3fb0's while the pc stays inside the function; the stub's jumpGuest into
[0x10f3fb0, 0x10f4890) sets the pc). The whole frame is compared at the end (kFrame 0) and hashed into every call's record except
the saves and the loop counter; the callees scribble on it and on the data regions (4 KB each) and see the caller's registers
(iosgluGetViewCoordPosition writes its coordinates at a0). Inputs: segments with small coordinates and radii (both skip ways),
identity / random matrices, screen sizes 640 / 448, 0, -1, random; view coordinates inside and outside the screen.

| function | cases | differ | branch ways | mutants | bench ns/call generated -> native |
|---|---:|---:|---|---:|---|
| strips (0x10f3eb8 + 0x10f3fb0) | 20 000 | 0 | 24 branches, 48 of 48 ways walked | 18 / 18 | 911.9 -> 612.6 (1.49x), 1164.2 -> 639.2 (1.82x), 1054.2 -> 589.4 (1.79x) |

- 520 339 guest calls compared (each with its record), 0 breaks on the generated side.
- **Mutants** (each a real change; 2 000 cases each, GB_MUT_TIMEOUT 300 s): one segment more, b's bone through a's, the distance
  test's && as ||, x's mul.s clamped, the half point lerp from f22, vf28 not left in VU0, b's alpha clamp 0.5, vf7.zw without t0's
  upper half, b's width from a's ratio, gp saved in fp's slot, the far edge's alpha unscaled, glTexCoord2f's t from u, glEnd's
  return address, vf28.w kept, w for z in |a - b|^2, the half width's rounding, y not stored back, the scale's place. All 18
  caught (2 to 2 000 cases of 2 000 differ).
- **Bench**: -O2 host, guest calls stubbed, three runs at host load ~33 (an earlier single run at load ~45: 1 846.5 -> 913.1 ns,
  2.02x). The native is faster on the host: one body instead of two with a guest jump between them, no per-op guest memory round
  trip for the VU0 lanes. An estimate of direction, not a console figure.

Nothing was dropped.

## 3. The retirement (tooling only)

- docs/gb5_removed.txt: 2 `entry` lines (0x10f3eb8, 0x10f3fb0: the native answers both; nothing but 0x10f3eb8's body entered
  0x10f3fb0; gb1_reach counts sotc_native.cpp's return-address bound 0x10F3FB0 as a name, so `entry`, not `gone`).
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 569 -> 1 571 names (2 added, 0 dropped). Not edited by hand.
- decomp_walk.cpp registers `SOTC_REMADE(0x010F3EB8u, hazeStrips_010F3EB8, decomp_walk::strips)` (was SOTC_DECOMP_AB_FUNCTION).
- tools/gb5kit/sync.sh: the build's src snapshot takes docs/gb*_removed.txt too (co1_reach at configure time read no gb list
  before and failed this build on 0x10f3fb4, the label 0x10f3eb8's body jumps to).

## 4. Checks on the tree

nb_check 0 faults (6 996 natives); co1_reach 1 571 left out, 159 must stay, 0 wrong; nb11_retire --check 0 paths (535 functions);
gb1_reach --check 238 listed gone, 0 reached.

## 5. grand_total

`tools/grand_total.py --rev <commit>`: **370 132 -> 368 376** (-1 756). Generated bodies compiled 511 -> 509 files, 72 439 -> 70 630
markers (-1 809); overrides 297 679 -> 297 732 (+53: the new template's guest calls and frame stores, less the old strips body).

## 6. Builds, gates, Vita3K, A/B

**Build gb5a** (Vita release, PGO profile, -j6 in a shared slot under memcap 5 120 MB; build/agent-scratch/gb5-kit): 0 errors,
0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 335 hinted), room 0x1e000, PS2X_VITA_RELA OFF; art 13 of 13 files byte-equal
to install-gp1 (art_local). .text 20 442 988 bytes (gb4a 20 454 408: -11 420). The first build attempt stopped at configure
(co1_reach: the src snapshot lacked docs/gb*_removed.txt, fixed in sync.sh); the second was cut by the Mac's freeze and reboot
at 19:38 and was made again from scratch.
md5: gb5a.vpk 8b0988d23650ffbd7bbc96b6c4e38123, gb5a.elf 2708a9f268f6efc3e658c5172acf5c1d, gb5a.eboot b5e1365304756b87c22efb5cefcc324e.

**Vita3K 240 MHz, muted** (own trees ../vita3k-celosia-gb5 / -gb5b, deleted after; the 22:40 order: only the boss route and one
Load Game boot, each under shared/v3klock.sh (one Vita3K at a time across rounds), a shared slot (load < 30, 6 GB free) and
shared/memcap.sh (V3K_CAP_MB 5 120): tools/gb5kit/valgb5.sh). Host load 7-13.
- the boss route (boss_gb5a): Load Game, Wander dropped on Valus, the climb on the fur, grip and stabs (the health bar going down),
  the kill (boss dead state 1 at frame 8 990, 2 at 9 161), the collapse, the save prompt ("No", then "Yes" to going on), the
  white-out, the shrine (Dormin's words), Wander standing on the shrine floor to the end; 72 486 frames in 2 400 s; unh 0,
  x1dead 0, floor 0, no hang report, no Vita3K crash; heap_gate OK (0 alloc fails).
- 1 Load Game boot (bl3_gb5a_1_1): OK (537 frames in the last 15 s, 2 232 in 60 s); the card's load screen, Wander at the
  altar with Agro; unh 0, x1dead 0, heap_gate OK.
Contact sheets (gb5-kit/sheets) looked at: ground, Wander, Agro, Valus (fur, the stab points, the bars), the collapse, the shrine
light, the HUD, the prompts; nothing missing or misdrawn.

**A/B vs gb4a: not run** (the 22:40 validation order: only the boss route and one boot). The host benches (section 2) are the only
speed figures (estimates, not console numbers).

## 7. What is left

- About 176 reached bodies with no holder. The biggest are VU-heavy (modelDisp 2 209, gamecore_sub_014307E8 1 591), the motion /
  curve family (NB25's), sub_00107FF8 (printf's core, a jump table), iosGetMatrixFromDirPosi (194), isysMoveModuleObj (142),
  getAverageNormal (VU0, 347 lines).
- texResetVRAMRequest / doit_cameraman_manager once ZL drops their LIFT_FALLBACK.
- The scripts: tools/gb5kit (proof.sh, checks.sh, buildA.sh, valgb5.sh, sync.sh, fcheck.py), tools/gb4kit, tools/valkit.
