# Round GB10: printf's core, shadowDraw, waterRefractionBegin, modelClipSkin and a skeleton's joint points, remade as host C++

Branch gb10 from mg4 (82b8bac1, total 268 822). Round GB9 (docs/decomp_gb9.md, section 7) left printf's core (sub_00107FF8) and
tools/gb9kit/noholder.py's list as the next reached generated bodies with no holder. GB10 wrote five of them as host C++, proved
each against its generated body (tools/gb10_check.py) and retired the bodies through the tooling. The Mac rebooted mid-round (all
forks died, their WIP survived untracked) and the user then lowered the proof standard (section 2).

## 1. What went native

| function | address | markers | native (SOTC_REMADE) |
|---|---|---:|---|
| sub_00107FF8 (printf's core, vfprintf) | 0x107ff8 | 1 284 | `gb10p::printfCore` (gb10_printf.h; gb10b_native.cpp) |
| shadowDraw | 0x109d320 | 1 474 | `gb10s::shadowDraw` (gb10_shadow.h; gb10a_native.cpp) |
| waterRefractionBegin | 0x109c108 | 727 | `gb10w::waterBegin` (gb10_water.h; gb10a_native.cpp) |
| modelClipSkin | 0x1098450 | 548 | `gb10cs::modelClipSkin` (gb10_clipskin.h; gb10b_native.cpp) |
| manager_sub_010C3CC0 (a skeleton's joint points) | 0x10c3cc0 | 547 | `gb10k::jointPoints` (gb10_c3cc0.h; gb10b_native.cpp) |

The contract is GB7 .. GB9's (gb2_core.h / gb6_path.h): values in locals, the guest context written only at the calls and the
return, every store in place and in order before each call, s-regs / f20+ / VU0 as the MIPS leaves them.

Points found:
- **shadowDraw** clears its handshake word 0x118c080 on the first call, so the shared bench only times the "no shadows" way after
  iteration 1. A scratch copy of the harness that sets the handshake before every call timed the drawing way: 661 -> 456 ns (1.45x).
  The short way is 4-6 ns slower (0.68-0.81x of bodies); its drawing part is a noinline lambda.
- **waterRefractionBegin**: the movn sequence moves a0's whole 128 bits into a1; dropping the two dead a0 / a1 writes needs a0
  copied to a1 before a0 changes (the 64-bit register sets keep the upper half).
- **printf's core**: the generator must keep the argument list aligned: an unknown conversion byte reads no argument (else a `*`
  read an int as a precision up to 2^31 and both sides padded for hours).
- **ps2___sfvwrite** (0x12e018) was written and proven (20 000 / 0, 31 branches, 8 / 8 mutants) and then taken back out: an NB
  native already holds it (nb_native_04.cpp, game/runner_native.txt). tools/gb10kit/noholder.py now leaves out runner_native.txt's
  names too (GB9's version did not).

## 2. The proof

The standard changed mid-round by the user's order: 1 seed x 20 000 cases with 0 differ; branch coverage reported (unreached sides
noted, not chased); 5 random mutants a function (a survivor checked for equivalence, the test strengthened once); a bench only for
functions run every frame on a hot path; no Vita3K boot in lane rounds (except GB9's save test when the save path may be touched).
Functions proven before the change also ran all their mutants.

| function | cases | differ | guest calls | branches | mutants | host bench (estimate) |
|---|---:|---:|---:|---|---|---|
| printf core | 20 000 | 0 | 795 778 | 89, 3 impossible | 5 / 5 random (6, 16, 35, 39, 43) | none (not per frame) |
| shadowDraw | 20 000 | 0 | 1 315 346 | 3, all ways walked | 5 / 5 random (2, 12, 17, 24, 27) | drawing way 1.43-1.45x; no-shadow way 0.68-0.81x |
| waterRefractionBegin | 20 000 | 0 | 960 000 | 0 (one movn, both ways) | 5 / 5 random (6, 11, 16, 27, 28); all 34 on the earlier header | bodies 1.01-1.11x |
| modelClipSkin | 20 000 | 0 | 41 962 | 26, 1 impossible | 36 / 36 (one equivalent replaced) | 1.55-1.57x |
| manager_sub_010C3CC0 | 20 000 | 0 | 140 000 | 7, all ways walked | 32 / 32 (two equivalent replaced) | 1.11-1.15x |

Ways impossible by construction (the checkers' NEVER tables):
- clipskin 0x10986d4 taken: f12 is 0, 1, 2 or 3 there (the three threshold tests just before), so `c.le.s 0, f12` always holds;
- printf 0x108c74 taken: a2 is the sign-extended format byte, the loop runs only on a non-zero byte;
- printf 0x1089ec taken: a3 is 0x30 only through 0x108860's movz, and +0x50 is not written by the callees before it is read;
- printf 0x108410 taken: s0 is not 0 there, nor is its negation.

c3cc0's first "pc is not ra" was the checker's stub (it wrote matrices through a0 after the driver's hook had changed a0), not the
native; the stub now uses s1. Logs: build/agent-scratch/gb10/chk/ in the worktree (b_p2 / b_p2m printf, a_s2 / a_s2m / a_s2b
shadow, a_w3 / a_w4 / a_w4m water, b_skin2 clipskin, b_k1 c3cc0, b_v1 sfvwrite); copied into the kit's logs/.

## 3. Retirement (tooling only)

docs/gb10_removed.txt: 5 `entry` lines. `tools/nb11_retire.py --dead`: game/runner_dead.txt 1 488 -> 1 493 (5 added, 0 dropped).
Also deleted: game/overrides/gb5_strips.h (compiled by nothing since MG4: NB39's haze_strips::run holds 0x10f3eb8), its checker
tools/gb5_check.py (imported by nothing) and tools/gb5kit/proof.sh (it ran that checker).

## 4. Checks, build, total

Tree checks at 96ce8c27 (gb10-kit/checks-c1.out): nb_check 0 faults (1 316 forwards, 7 111 natives); co1_reach 1 493 left out,
155 must stay, 0 wrong; nb11_retire --check 553 functions, 0 paths; gb1_reach --check 238 listed gone, 0 reached.

Build gb10a (the code of 96ce8c27; NB40's lane kit, updater on nb37-kit's oldlibs through patchup.sh, PGO profile, -j6 in a shared
slot under memcap): 0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 842 hinted), room 0x1e000, PS2X_VITA_RELA OFF,
art 13 / 13 byte-equal to install-gp1 (art_local md5 68c1f96486e33211ed7ee810e11dafca), .text 19 505 128 bytes.
vita_hot_order.ld: tools/nb39kit/ldmap39.py against gb10a's nm: 0 stale (1 798 lines).

| file | md5 |
|---|---|
| gb10a.vpk | 6ccb7eca45fa625d1f6348b640163129 |
| gb10a.elf | b5d1ef856fcf2b9c4c2ccb7ab7a4cb86 |
| gb10a.eboot | e9629fc39258d4618e2c7e6d1f883f3f |

`tools/grand_total.py --rev HEAD --runner build/runner`: **268 822 -> 264 968 (-3 854)**: generated bodies compiled 477 -> 472
files, 55 279 -> 50 699 markers; overrides 213 529 -> 214 255 (the five natives in, gb5_strips.h out).

Vita3K (240 MHz, muted, tree ../vita3k-celosia-gb10 seeded from shared/v3k-shadercache, under shared/v3klock.sh + slot.sh): no
Load Game boot of its own (the user's lighter order); printf's core can be called on the save path, so GB9's save test ran once
(gb10-kit/savetest.sh): save_gb10a booted on try 1, 2 400 s, frame 69 705, unh 0, x1dead 0, floor 0, v3k-crash 0;
`[mc2] slot 1: saved at 341.53 s: 42 pages in 2 pieces` (the card copy changed in 2 700 bytes, as MG4's). Then the Load Game boot
from that card, bl3_savegb10a_1_1: OK (1 278 -> 3 618 -> 4 038, 420 frames in the last 15 s), hang 0, 1-second stalls 0, load max
17.3, alloc fails 0, arena peak 86.8 MB. Screenshot gb10-kit/boot-gb10a.png: Wander and Agro in the shrine, ground and shadows drawn.

## 5. What is left (the next biggest reached bodies with no holder, tools/gb10kit/noholder.py)

- gamecore_sub_013402E0 (1 775): ZL's (ZL10 re-proves it), not GB's.
- screenBlur (1 140): not started this round; sotc_native.cpp's screenBlurHook calls the slot's body through lookupFunction.
- charnodeparent (512), manager_sub_010B00A8 (455), gamecore_sub_013D71F8 (436; ZL9 skipped it), manager_sub_010B06A8 (399),
  nico_calcWormGenealogicalNodeDownHead (361), manager_sub_010AF2A0 (360), manager_sub_010AEE18 (340), DebugDispVolumeShapeColor
  (329), shadowDisp (325), LoaderSysInitTCP (287), kernel_sub_001C2DD0 (263), nico_calcWormGenealogicalNodeDownNext (256).
- The headers were compiled for the Vita only through the round's build (no separate arm test).
- Kit scripts: tools/gb10kit (mkkit.sh, proof.sh, noholder.py); checker tools/gb10_check.py with tools/gb10c_*.py.
