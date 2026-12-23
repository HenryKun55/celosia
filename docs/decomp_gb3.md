# Round GB3: 25 more reached bodies with no holder, remade as host C++

Round GB2 (docs/decomp_gb2.md) left 208 reached compiled generated bodies that nothing holds (no native, no lifted or typed copy:
the PS2-generated C runs). GB3 writes real C++ for 25 of them (the glue GB2's section 8 listed, the kprintf family, the two math
kernels, the 2D sprite draws, the CLUT scroll, the debug font and the window sprite), proves each one against its generated body
with GB2's checker, and retires the bodies through the tooling.

## 1. What went native

Four headers, registered by `game/overrides/gb3_native.cpp` (`SOTC_REMADE`: the native holds the slot always and answers the
retired body's dead stub too). Sizes are grand_total markers of the generated body.

| function | address | markers | header / native |
|---|---|---:|---|
| spriteDrawSpriteTexNoSet | 0x10a24c0 | 1 383 | gb3_sprite.h `gb3s::spriteDrawSpriteTexNoSet` |
| kernel_sub_001B7D98 (matrix inverse, Gauss solve) | 0x1b7d98 | 802 | gb3_math.h `gb3m::matInverse` |
| ps2___kernel_rem_pio2f | 0x1df6a0 | 742 | gb3_math.h `gb3m::kernelRemPio2f` |
| texClutScrollOne | 0x10a90d8 | 397 | gb3_tex.h `gb3t::texClutScrollOne` |
| spriteDrawSpriteST | 0x10a4890 | 341 | gb3_sprite.h (one template with UV) |
| spriteDrawSpriteUV | 0x10a45f0 | 329 | gb3_sprite.h |
| PutFont | 0x105408 | 302 | gb3_tex.h `gb3t::putFont` |
| dispVuColiDispWork | 0x1348468 | 276 | gb3_core.h |
| kPrintfAsSprite | 0x1090d28 | 238 | gb3_core.h (kpDraw shared by the kPrintf family) |
| kPrintfScale | 0x1090bd8 | 213 | gb3_core.h |
| kPrintf | 0x1090a88 | 209 | gb3_core.h |
| windowSpriteNoTex | 0x1155b98 | 208 | gb3_tex.h `gb3t::windowSpriteNoTex` |
| isysAddGroupRelativeWithLinkParam | 0x1c67b0 | 191 | gb3_core.h |
| kprintfContextCentering | 0x10910b0 | 191 | gb3_core.h |
| isysDeleteGroupWithLinkParam | 0x1c6bd0 | 174 | gb3_core.h |
| updateVuColiDispWork | 0x1348398 | 148 | gb3_core.h |
| GetMainAnimation | 0x10d37c8 | 146 | gb3_core.h |
| kprintfContext | 0x1090ff8 | 128 | gb3_core.h |
| vramReset | 0x10abf20 | 99 | gb3_core.h |
| GetMorphAnimation | 0x10b7eb8 | 95 | gb3_core.h |
| AddSubGeometry | 0x10c6840 | 95 | gb3_core.h |
| meshDispInstance | 0x109a4d8 | 94 | gb3_core.h |
| vramAlloc | 0x10abd38 | 94 | gb3_core.h |
| _isysCreateObj | 0x1c7488 | 92 | gb3_core.h |
| kprintf | 0x108f78 | 71 | gb3_core.h |

25 natives, 25 generated bodies retired (7 058 markers). Written the GB2 way: host integers and FPU_* macros, one `Guest` helper
for guest RAM, the guest context touched only at a guest call, a tail jump and the return (gb2_core.h's header).

## 2. The proofs

`tools/gb3_check.py` (core), `gb3m_check.py` (math), `gb3s_check.py` (sprite), `gb3t_check.py` (tex): each function's state
generator, impossible ways and mutants, on tools/gb2_check.py's driver (the generated body of build/agent-scratch/x1/runner and the
native in one host program, the same random states, every guest call recorded, all memory outside the frame compared).

| function | cases | differ | branch ways | mutants | bench ns/call generated -> native |
|---|---:|---:|---|---:|---|
| vramAlloc | 20 000 | 0 | all | 4 / 4 | 56.5 -> 41.7 (1.35x) |
| vramReset | 20 000 | 0 | all | 4 / 4 | 26.2 -> 23.7 (1.10x) |
| meshDispInstance | 20 000 | 0 | all | 4 / 4 | 34.5 -> 29.4 (1.17x) |
| addSubGeometry | 20 000 | 0 | all | 5 / 5 | 29.9 -> 26.4 (1.13x) |
| getMainAnimation | 20 000 | 0 | all | 5 / 5 | 30.9 -> 26.8 (1.15x) |
| kPrintf | 20 000 | 0 | all | 6 / 6 | 28.3 -> 24.7 (1.14x) |
| kPrintfScale | 20 000 | 0 | all | 2 / 2 | 29.3 -> 25.6 (1.14x) |
| kPrintfAsSprite | 20 000 | 0 | all | 2 / 2 | 30.4 -> 25.2 (1.20x) |
| kprintf | 20 000 | 0 | all | 3 / 3 | 31.8 -> 29.5 (1.08x) |
| kprintfContext | 20 000 | 0 | all | 3 / 3 | 28.8 -> 24.8 (1.16x) |
| kprintfContextCentering | 20 000 | 0 | all | 4 / 4 | 29.5 -> 23.7 (1.24x) |
| isysCreateObj | 20 000 | 0 | all | 4 / 4 | 29.0 -> 23.6 (1.23x) |
| isysAddGroupRelativeWithLinkParam | 20 000 | 0 | all | 5 / 5 | 39.8 -> 32.4 (1.23x) |
| isysDeleteGroupWithLinkParam | 20 000 | 0 | all | 4 / 4 | 34.0 -> 28.1 (1.21x) |
| updateVuColiDispWork | 20 000 | 0 | all | 3 / 3 | 24.4 -> 21.9 (1.11x) |
| getMorphAnimation | 20 000 | 0 | all | 4 / 4 | 24.1 -> 22.8 (1.06x) |
| dispVuColiDispWork | 20 000 | 0 | all but 1 impossible | 4 / 4 | 124.3 -> 47.2 (2.63x) |
| kernel_rem_pio2f | 20 000 | 0 | 64, all but 15 impossible | 8 / 8 | 2 401 -> 1 192 (2.01x) |
| matInverse | 20 000 | 0 | 59, all but 25 impossible | 6 / 6 | 20 491 -> 5 271 (3.89x) |
| spriteDrawSpriteTexNoSet | 20 000 | 0 | all | 8 / 8 | 2 388 -> 470 (5.08x) |
| spriteDrawSpriteUV | 20 000 | 0 | all | 6 / 6 | 33.0 -> 31.8 (1.04x) |
| spriteDrawSpriteST | 20 000 | 0 | all | 5 / 5 | 36.7 -> 35.7 (1.03x) |
| texClutScrollOne | 20 000 | 0 | 33, all | 9 / 9 | 413.6 -> 192.3 (2.15x) |
| putFont | 20 000 | 0 | 3, all | 6 / 6 | 608.6 -> 292.8 (2.08x) |
| windowSpriteNoTex | 20 000 | 0 | 2, all | 6 / 6 | 69.5 -> 72.0 (0.97x) |

Notes:
- **Mutant time limit.** texClutScrollOne's mutant 2 made a driver loop forever (the first mutant run hung 4 h). tools/gb2_check.py
  now gives each mutant driver run a limit (`MUT_TIMEOUT`, env `GB_MUT_TIMEOUT`, default 600 s; the round used 300 s): a driver
  that runs past it counts as one differing case, the mutant caught (its behaviour changed), and the line says "a driver timed
  out: looped".
- **Mutants fixed.** vramReset 3 and kprintfContext 1 named text found twice in gb3_core.h, kprintfContextCentering 4 and
  kprintfContext 3 text not in it (the checker refused them); addSubGeometry 1 (mask 0x1FFFF: the generator's back offsets never set
  bit 17), addSubGeometry 5 (sxa(gp) == gp for every guest address) and kPrintf 3 (two stores to different words swapped) were
  equivalent mutants. Each was replaced by a real one; all caught.
- **Branch ways.** isysAddGroupRelativeWithLinkParam's 0x1c6910 taken (an empty tail, +0xE = 0, under a nonzero head) was not
  generated: the generator gives it now, all ways walked. dispVuColiDispWork's 0x134850c taken is impossible: s3 (0 in 0x13484a4's
  delay slot) counts only in the loop that runs when s2 > 0 (0x13484bc), and s2 is callee-saved across 0x109a1a8 (the check's
  `never`). The math kernels' impossible ways are listed in gb3m_check.py.
- The bench (-O2 host) counts a guest call as a constant v0: an estimate of direction, not a console figure. windowSpriteNoTex is
  0.97x (its work is the guest calls).

Nothing was dropped.

## 3. The retirement (tooling only)

- docs/gb3_removed.txt: 25 `entry` lines. co1_reach.remade(), x1_dead_generated.py and nb11_retire.py read it.
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 539 -> 1 564 names (25 added, 0 dropped). Not edited by hand.

## 4. Checks on the tree

nb_check 0 faults (6 996 natives); co1_reach 1 564 left out, 160 must stay, 0 wrong; nb11_retire --check 0 paths (528 functions);
gb1_reach --check 238 listed gone, 0 reached.

## 5. grand_total

`tools/grand_total.py --rev <commit>`: **380 176 -> 373 624** (-6 552). Generated bodies compiled 541 -> 516 files, 83 116 -> 76 058
markers; overrides 297 046 -> 297 552 (+506: the natives' guest calls and Guest uses).

## 6. Builds, gates, Vita3K, A/B

**Build gb3a** (Vita release, PGO profile, -j4 in a shared slot under memcap 6 144 MB; build/agent-scratch/gb3-kit): 0 errors,
0 overlap, 0 sp-based :128/:256 NEON accesses (of 2 299 hinted), room 0x1e000, PS2X_VITA_RELA OFF; art 13 of 13 files byte-equal
to install-gp1 (art_local). .text 20 479 432 bytes (gb2a 20 540 056: -60 624).
md5: gb3a.vpk 3d4789294dc070bdd114664deae2ff09, gb3a.elf 856b62d74ccbda6774c88b56b7696925, gb3a.eboot ec6aef2b766a5564bb60e71df6ee8217.

**Vita3K 240 MHz, muted** (own trees ../vita3k-celosia-gb3 / -gb3b, deleted after; one Vita3K at a time in a shared slot, now under
shared/memcap.sh with V3K_CAP_MB 6 144: tools/gb3kit/one.sh). Host load from other projects 40-146 the whole time.
- the boss route (boss_gb3a_1, 2 370 s, load 75-121): the fight, the kill (boss dead state 1 at frame 9 956, 2 at 10 074), the
  collapse and the white-out, on to the shrine; 15 953 frames (the host load made it ~3x slower than gb2's run); unh 0, x1dead 0,
  floor 0, no Vita3K crash. Two hang reports ("a storage call does not return": the flight recorder's sceIoWrite, 180-540 ms each
  under the load); the game went on.
- title: the first run (t_gb3a, load 120-146) froze the whole Vita3K window at frame 410 (the overlay too: Vita3K starved); run
  again at load 39 (t_gb3a_2): the logos, the intro flyover, the forest, the rain, Wander riding to the shrine; 4 937 frames in
  150 s; unh 0, x1dead 0.
- the 12 area changes: the first run (load 100+) never left the title menu (0-1 fps, 1 799 frames in 800 s); run again at load 39
  (a_gb3a_areas2): forest, the plain, the shrine terrace, Agro and Wander, 25 439 frames; unh 0, x1dead 0, floor 0.
- 3 Load Game boots: the first set (bl3_gb3a_*, load 48-95) gave one OK boot in 11 tries (the rest FROZE / SHORT under host load,
  unh 0, x1dead 0, 0 alloc fails); the second set (bl3_gb3ar_*, started at load 38, rising to 111): boots 1_1, 2_4, 3_1 OK (2_1
  FROZE at load 98, 2_2 never loaded at load 101, 2_3 SHORT at 108); each in the game, unh 0, x1dead 0; heap_gate OK for every run
  that loaded (the two FAIL lines are t_gb3a and bl3_gb3ar_2_2: no [t1] alloc line, the starved runs).
Contact sheets (gb3-kit/sheets) looked at: ground, Wander, Agro, Valus, fog, rain, sky, the shrine, the HUD (grip circle, health
bars), the title menu text and the Sony logo text, the pause map; nothing missing or misdrawn.

**A/B vs gb2a: pending - host loaded** (1-minute load 50-120 at every check; abgb3.sh needs < 10). The host benches (section 2)
are the only speed figures (estimates, not console numbers).

## 7. What is left

- About 183 reached bodies with no holder. The biggest are VU-heavy (modelDisp 2 209, manager_sub_010F3FB0 1 707,
  gamecore_sub_014307E8 1 591), the 0112* collision family, the motion / curve family (NB25's), sub_00107FF8 (printf's core, a
  jump table).
- Glue for the same checker: texResetVRAMRequest, doit_cameraman_manager, the rest of the isys group family.
- ParentLayoutObj's body (GB2 section 4) after ZL2.
- The scripts: tools/gb3kit (proof, mutant, validation, A/B runners) and tools/valkit (NB26's kit).
