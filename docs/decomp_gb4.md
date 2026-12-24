# Round GB4: the 0112* collision tree walk and CheckCubeVolumeWithInverseMatrix, remade as host C++

Round GB3 (docs/decomp_gb3.md) left about 183 reached compiled generated bodies that nothing holds. GB4 takes the 0112* collision
family GB3's section 7 named: the two collision-tree walks and their two leaf tests (3 500 markers, the biggest reached bodies
with no holder after the VU-heavy giants), plus CheckCubeVolumeWithInverseMatrix (a point in a box volume, the same transform).
Each is proven against its generated body with GB2's checker (extended for VU0) and retired through the tooling.

The glue GB3 listed for the same checker was looked at and left: texResetVRAMRequest and doit_cameraman_manager have
SOTC_DECOMP_LIFT_FALLBACK registrations in ZL files (decomp_liftd5_50.cpp, decomp_liftd9_90.cpp), and the isys group family's
rest (isysDeleteGroupAllObj, kernel_sub_001BF590) has native holders; isysMoveModuleObj (142 markers, no holder) is left for a
later round.

## 1. What went native

`game/overrides/gb4_coll.h` (namespace `gb4c`), registered by `game/overrides/gb4_native.cpp` (`SOTC_REMADE`: the native holds the
slot always and answers the retired body's dead stub too). Markers: grand_total's of the generated body.

| function | address | markers | native |
|---|---|---:|---|
| manager_sub_0112A690 (leaf test, 8-byte leaves) | 0x112a690 | 994 | `gb4c::leaf<false>` |
| manager_sub_0112B250 (leaf test, 4-byte leaves) | 0x112b250 | 994 | `gb4c::leaf<true>` |
| manager_sub_0112ACD0 (tree walk, 16-byte nodes) | 0x112acd0 | 764 | `gb4c::walk<false>` |
| manager_sub_0112B890 (tree walk, 8-byte nodes) | 0x112b890 | 748 | `gb4c::walk<true>` |
| CheckCubeVolumeWithInverseMatrix | 0x1136240 | 119 | `gb4c::cubeVolume` |

5 natives, 5 generated bodies retired (3 619 markers). The two pairs are one template each (`Narrow`: node / leaf layout, child
encoding, return addresses).

- **The walk** (a k-d tree over a segment): the split plane's axis and value from the node, both ends' coordinates on that axis
  times the query's scale; the near child first (a leaf: the leaf test; an inner node: the walk again), the segment clipped at the
  plane when it crosses (`cross`: t = (split - base) / d through ps2FpuDivide, the point a + (b - a) t on VU0 as the MIPS does
  it), then the far child with the other clipped half. A hit returns 1 at once.
- **The leaf test**: the leaf's list of sphere indices; both ends of the segment through the query's matrix (`xform`, VU0 vf14-17 /
  ACC / vf10), each sphere (0x1119248) through the same matrix, a sphere-segment test (d^2 < r^2, -r < z < reach + r), the
  query's two filters (q+0x1C, q+0x20), then ClipCollisionDB (0x111b9f0) forward, both ways or backward by the query's mode; a hit
  writes the result's key and point.
- **CheckCubeVolumeWithInverseMatrix**: the point through the inverse matrix, iosAbsVector (0x1be898) in the frame, then x, y, z
  <= the half extents.
- **VU0 state.** Callers and callees read the VU0 lanes these functions leave, so the natives write vf5-8, vf10, vf14-17 and ACC
  exactly where the MIPS does (vf7.zw from t0's upper 64 bits: the qmtc2). The checker compares all of VU0 at every guest call
  and at the end.

## 2. The proofs

`tools/gb4_check.py` on tools/gb2_check.py's driver, extended: the call records and the end state hold the 128-bit argument GPRs,
vf1-31, ACC and fcr31 (without the C bit at a call, as gb2's). The guest callees (the sphere fetch, the two filters,
ClipCollisionDB, the walk / leaf calls, iosAbsVector) answer random results and move random memory, the same on both sides.

| function | cases | differ | branch ways | mutants | bench ns/call generated -> native |
|---|---:|---:|---|---:|---|
| walk | 20 000 | 0 | 32 branches, all but 2 impossible | 7 / 7 | 112.0 -> 162.3 (0.69x) |
| walkNarrow | 20 000 | 0 | 32 branches, all but 2 impossible | 7 / 7 | 120.1 -> 130.5 (0.92x) |
| leaf | 20 000 | 0 | 40 branches, all | 7 / 7 | 145.3 -> 200.8 (0.72x) |
| leafNarrow | 20 000 | 0 | 40 branches, all but 3 impossible | 8 / 8 | 106.3 -> 179.1 (0.59x) |
| cubeVolume | 20 000 | 0 | 3 branches, all | 4 / 4 | 55.2 -> 106.0 (0.52x) |

- **Impossible ways.** walk: 0x112ad68 not taken and 0x112ad90 taken (walkNarrow 0x112b92c / 0x112b950): part 1 compares the same
  floats twice with ps2FpuCompareKey, a function of the float's bits, so the order is a transitive preorder: with s <= fb <= fa
  (down) or fa < fb <= s (up) the "a beyond the plane, b not" way never comes. The native has no code for it. leafNarrow 0x112b328,
  0x112b500, 0x112b6f4 taken: the u16 count was tested nonzero at the loop's head and is unchanged up to these second tests (the
  wide body's tests there are blez on a signed count, reached).
- **Mutants.** walk: the down compare swapped, part 1's clip ends swapped, the second part's word not re-read, a wrong return
  address, the vf6 write dropped, vf7 without t0's upper half, the leaf index mask (walkNarrow: the leaf flag bit). leaf: y for z in
  the sphere test, the key's 0x80000000 flag dropped, the reversed ClipCollisionDB on a hit instead of a miss, the result point
  store dropped, the vf14 write dropped, a3 set for the wrong mode before the second filter, the radius read from an aligned
  sphere pointer, (leafNarrow) the index stride 4. cubeVolume: y against z's extent, z's compare swapped,
  iosAbsVector's a1, the vf17 write dropped. All caught.
- **Mutants fixed.** leaf / leafNarrow mutant 5 (the ACC write dropped) named text found twice in gb4_coll.h (both the xform
  and cross write ACC): replaced by the vf14 write, caught.
- **Bench**: -O2 host, the guest calls stubbed; measured at a host load of about 50 from other projects, so the figures move by
  tens of percent between runs (the first run, p1, at a similar load: walk 0.63x, walkNarrow 1.21x, leaf 1.03x, leafNarrow 0.39x). The natives are not faster on the host: the generated bodies here are short straight MIPS translations and the natives keep every VU0 lane write and every guest call the callers need; the gain of this round is markers and PS2-shaped code removed, not speed. An estimate of direction, not a console figure.

Nothing was dropped.

## 3. The retirement (tooling only)

- docs/gb4_removed.txt: 5 `entry` lines. co1_reach.remade(), x1_dead_generated.py and nb11_retire.py read it.
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 564 -> 1 569 names (5 added, 0 dropped). Not edited by hand.

## 4. Checks on the tree

nb_check 0 faults (6 996 natives); co1_reach 1 569 left out, 160 must stay, 0 wrong; nb11_retire --check 0 paths (533 functions);
gb1_reach --check 238 listed gone, 0 reached.

## 5. grand_total

`tools/grand_total.py --rev <commit>`: **373 624 -> 370 132** (-3 492). Generated bodies compiled 516 -> 511 files, 76 058 -> 72 439
markers; overrides 297 552 -> 297 679 (+127: the natives' guest calls and Guest uses).

## 6. Builds, gates, Vita3K, A/B

**Build gb4a** (Vita release, PGO profile, -j4 in a shared slot under memcap 6 144 MB; build/agent-scratch/gb4-kit): 0 errors,
0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 335 hinted), room 0x1e000, PS2X_VITA_RELA OFF; art 13 of 13 files byte-equal
to install-gp1 (art_local, copied in after the first package had the text-only LiveArea: 4 of 11 differed, 2 missing; the
package was made again, nothing else rebuilt). .text 20 454 408 bytes (gb3a 20 479 432: -25 024).
md5: gb4a.vpk 948ed3cd953778cad1fe0be98db15193, gb4a.elf ae2897fb6b12b2e01b69f405f851ea2b, gb4a.eboot 63b72624cd44e042bef1b44af7b68631.

**Vita3K 240 MHz, muted** (own trees ../vita3k-celosia-gb4 / -gb4b, deleted after; one Vita3K at a time in a shared slot under
shared/memcap.sh, V3K_CAP_MB 6 144: tools/gb4kit/valgb4.sh, each run after a wait for a 1-minute load below LMAX). Host load from
other projects 30-175 the whole afternoon.
- the boss route, first run (boss_gb4a, started at load 42, then 100-175): starved; Load Game took until frame ~6 000, so the
  route's game-frame teleports (boss active at 5 000, the drop on Valus at 5 060) came during the load and Wander stood on the
  ground beside Valus to the end (9 007 frames in 2 380 s); unh 0, x1dead 0, floor 0, no Vita3K crash. Not a verdict.
- the boss route again (boss_gb4a_2, started at load 33, 45-130 during): Wander dropped on Valus at 5 060, climbed the fur,
  gripped and stabbed (the boss health bar going down), the kill (boss dead state 1 at frame 8 954, 2 at 9 033), the collapse,
  the save prompt ("No"), the white-out, the shrine: Wander walks the shrine floor around Mono's altar; 22 560 frames in 2 405 s;
  unh 0, x1dead 0, floor 0, no hang report, no Vita3K crash; heap_gate OK (0 alloc fails).
- title (t_gb4a, load 33): the logos, the intro flyover (the hawk, the cliffs), Wander riding, the forest, the fog; 8 238 frames in
  150 s; unh 0, x1dead 0.
- the 12 area changes (a_gb4a_areas, load 27-60): the shrine terrace, the plain, Agro and Wander, the pause map; 17 343 frames in
  800 s; unh 0, x1dead 0, floor 0 (the pale low-detail shots during the teleports are the same in gb3a's run).
- 3 Load Game boots (bl3_gb4a_*): 1_1 OK, 2_1 SHORT (host load 124), 2_2 OK, 3_1 OK: three good boots; unh 0, x1dead 0, 0 alloc
  fails; heap_gate OK for every run.
Contact sheets (gb4-kit/sheets) looked at: ground, Wander, Agro, Valus (fur, the stab points, the bars), fog, sky, the shrine, the
HUD (grip circle, health bars), the save prompt, the title screen text; nothing missing or misdrawn; Wander stands on the ground
and on Valus (the collision these functions answer).

**A/B vs gb3a: pending - host loaded** (1-minute load 30-175 at every check; it needs < 10). The host benches (section 2) are the
only speed figures (estimates, not console numbers).

## 7. What is left

- About 178 reached bodies with no holder. The biggest are VU-heavy (modelDisp 2 209, manager_sub_010F3FB0 1 707,
  gamecore_sub_014307E8 1 591), the motion / curve family (NB25's), sub_00107FF8 (printf's core, a jump table),
  iosGetMatrixFromDirPosi (194), isysMoveModuleObj (142), getAverageNormal (VU0, 347 lines).
- texResetVRAMRequest / doit_cameraman_manager once ZL drops their LIFT_FALLBACK.
- The scripts: tools/gb4kit (proof.sh, checks.sh, buildA.sh, valgb4.sh), tools/gb3kit and tools/valkit.
