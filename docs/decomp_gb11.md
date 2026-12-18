# Round GB11: nineteen reached generated bodies with no holder remade as host C++

Branch gb11 from gb10 (e2a6fe8f, total 264 968). GB10 (docs/decomp_gb10.md, section 5) left screenBlur and tools/gb10kit/noholder.py's
list as the next reached generated bodies with no holder. GB11 wrote nineteen of them as host C++ (three forks: A = display / libc,
B = animation key samplers, C = the rest), proved each against its generated body (tools/gb11_check.py with tools/gb11c_*.py) and
retired the bodies through the tooling. Method and contract are GB10's (values in locals, the guest context written only at the calls
and the return, stores in place and in order before each call).

## 1. What went native and the proof

Standard (the user's lighter one, as GB10 section 2): 1 seed x 20 000 cases, 0 differ; branch coverage reported; 5 random mutants a
function (a survivor checked for equivalence and replaced / the test strengthened once); a host bench only for per-frame functions.

| function | address | header (native file) | cases / differ | branches | mutants | host bench (bodies, estimate) |
|---|---|---|---|---|---|---|
| screenBlur | 0x108a780 | gb11_screenblur.h (a) | 20 000 / 0 | 11, 3 impossible | 5/5 (26 equivalent, strengthened) | 1.72-1.79x |
| shadowDisp | 0x109e0e8 | gb11_shadowdisp.h (a) | 20 000 / 0 | 5 | 5/5 | 1.24-1.37x |
| glBeginWithDlLayerNo | 0x108bb38 | gb11_glbegin.h (a) | 20 000 / 0 | 5 | 5/5 | 0.77-1.14x |
| sub_00107E20 (printf %e) | 0x107e20 | gb11_fmte.h (a) | 20 000 / 0 | 7 | 5/5 | none |
| _pow5mult | 0x12ee80 | gb11_pow5mult.h (a) | 20 000 / 0 | 6 | 5/5 | none |
| iosIColScale | 0x1b9ff8 | gb11_icolscale.h (a) | 20 000 / 0 | 0 | 5/5 (2 equivalent, replaced) | 0.54-0.99x |
| manager_sub_010B00A8 | 0x10b00a8 | gb11_b00a8.h (b) | 20 000 / 0 | 10 | 5/5 | 1.12-1.20x |
| manager_sub_010B06A8 | 0x10b06a8 | gb11_b06a8.h (b) | 20 000 / 0 | 11 | 5/5 (20 strengthened) | 1.06-1.16x |
| manager_sub_010AF2A0 | 0x10af2a0 | gb11_af2a0.h (b) | 20 000 / 0 | 9 | 5/5 | 0.98-1.10x |
| manager_sub_010AEE18 | 0x10aee18 | gb11_aee18.h (b) | 20 000 / 0 | 7 | 5/5 | 1.09-1.19x |
| GetMotionOptionNodeFloatFrame | 0x10b6650 | gb11_b6650.h (b) | 20 000 / 0 | 8 | 5/5 | 0.50-1.22x |
| gamecore_sub_013D71F8 | 0x13d71f8 | gb11_d71f8.h (c) | 20 000 / 0 | 10 | 5/5 (15 strengthened) | none |
| charnodeparent | 0x10d9660 | gb11_cnp.h (c) | 20 000 / 0 | 15 | 5/5 | 1.58-1.68x |
| nico_calcWormGenealogicalNodeDownHead | 0x14643e8 | gb11_worm.h (c) | 20 000 / 0 | 1 | 5/5 | none |
| nico_calcWormGenealogicalNodeDownNext | 0x1464618 | gb11_worm.h (c) | 20 000 / 0 | 1 | 5/5 (25 strengthened) | none |
| updateClipGameLightGeo | 0x110b730 | gb11_light.h (c) | 20 000 / 0 | 3 | 5/5 (3 strengthened) | 1.05-1.23x |
| gamecore_sub_013F8958 | 0x13f8958 | gb11_shake.h (c) | 20 000 / 0 | 4 | 5/5 | 0.85-1.04x |
| glVertex4f | 0x108ec08 | gb11_vertex.h (c) | 20 000 / 0 | 0 | 5/5 | none |
| DebugDispVolumeShapeColor | 0x11084c0 | gb11_dbgvol.h (c) | 20 000 / 0 | 5 | 5/5 | none |

The four key samplers share gb11_keys.h (wrap / blend). Natives: gb11a_native.cpp (6), gb11b_native.cpp (5), gb11c_native.cpp (8),
all SOTC_REMADE. sotc_native.cpp's screenBlurHook / shadowDispHook still wrap the slots through lookupFunction.

Points found:
- **_pow5mult**: the cases leave out negative k. The loop never ends for negative k, on the original MIPS as well; dtoa only passes
  k >= 0.
- **screenBlur** ways impossible by construction: 0x108ab84 taken (+0xf4 is 2, 3, .. after its increment), 0x108ac5c / 0x108aefc taken
  (s3 > 0 in the loop).
- **iosIColScale** mutant 2 (dropping the f12 write) is equivalent (f12 is caller-saved, iosMulMvec does not read it); replaced by a
  store mutant, caught.
- Benches under 1x are a few ns on 10-20 ns bodies at load 20-35 (noise-level); none of those functions is heavy per frame.

Logs: build/agent-scratch/gb11/chk/ in the worktree (a_* fork A, b_* fork B, c_* fork C).

## 2. Retirement (tooling only)

docs/gb11_removed.txt: 19 `entry` lines. `tools/nb11_retire.py --dead`: game/runner_dead.txt 1 493 -> 1 512 (19 added, 0 dropped).

## 3. Checks, build, total

Tree checks at 24df568a (gb11-kit/checks-c1.out): nb_check 0 faults (1 316 forwards, 7 111 natives); co1_reach 1 512 left out, 150
must stay, 0 wrong; nb11_retire --check 572 functions, 0 paths; gb1_reach --check 238 listed gone, 0 reached.

Build gb11a (the code of 24df568a; NB40's lane kit as gb11-kit, updater on nb37-kit's oldlibs through patchup.sh, PGO profile,
-j6 in a shared slot under memcap): 0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 842 hinted), room 0x1e000,
PS2X_VITA_RELA OFF, art 13 / 13 byte-equal to install-gp1, .text 19 526 028 bytes. vita_hot_order.ld: tools/nb39kit/ldmap39.py
against gb11a.elf: 0 stale (1 798 lines).

| file | md5 |
|---|---|
| gb11a.vpk | 1f1b1ebd818836eb8fbda76d12093ac2 |
| gb11a.elf | 40738f9c604947dbe6a6b0b05cc3c03a |
| gb11a.eboot | 0d7f74bb00a0bd02d131eddf0d8ba202 |

`tools/grand_total.py --rev HEAD --runner build/runner`: **264 968 -> 260 751 (-4 217)**: generated bodies compiled 472 -> 453 files,
overrides 214 255 -> 216 176.

Save test (sub_00107E20, printf's %e, can be called on the save path): GB9's savetest.sh ran once (240 MHz, muted, tree
../vita3k-celosia-gb11 seeded from shared/v3k-shadercache, under v3klock.sh + slot.sh, 2 400 s cap). It **was dropped**: the
coordinator stopped it after 32 minutes (frame 54 619, t = 1 960 s) because lane Vita3K runs must stay short (cap 120 s from now
on); the Load Game boot from the saved card was killed at its start. The run's err.txt did log `[mc2] slot 1: saved at 541.31 s:
42 pages in 2 pieces` (the card copy changed in 2 701 bytes, as GB10's 2 700) with unh 0, x1dead 0, floor 0, v3k-crash 0, and the
last screenshot (gb11-kit/save-gb11a-t1960.png) shows Wander in the shrine, ground and shadows drawn. The full save + Load Game
test is left to the MG5 merge. The Vita3K tree is deleted.

## 4. What is left

tools/gb11kit/noholder.py after GB11 (generated markers):
- gamecore_sub_013402E0 (1 775): ZL's, not GB's.
- LoaderSysInitTCP (287), kernel_sub_001C2DD0 (263): boot / kernel, run once.
- Then nothing above 170: entry_10b798 tail (169), entry_123640 tail (164), _kDebugException (160), _kTLBException (159),
  entry_127db0 tail (156), charrootdyn_getMotionRootInfo (155), iosRecvMsg (154), entry_10b528 tail (147), iosMallocAlign (133),
  InitTableSinCos (126), _sceCd_scmd_prechk (125), sub_00112E80 (123). The no-holder list is now a long tail of small bodies;
  the bigger wins are in the lifted / other override layers (216 176 of the 260 751).
- The headers were compiled for the Vita only through the round's build (no separate arm test).
- Kit scripts: tools/gb11kit (mkkit.sh, proof.sh, noholder.py); checker tools/gb11_check.py with tools/gb11c_*.py.
