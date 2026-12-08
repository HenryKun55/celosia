# Round M5 (2026-12-08): the next console package, everything validated so far in one build

Branch m5. Two builds, two packages:
- **m5a** = ig1 f1db555d (in1: no frame cap, the opening's scenery fix, the GPU measuring knobs; ng1: the New Game fix; on cr1's
  console crash fixes) merged with hx1 8e598fc7 (no GS, no VIF1 chain walk, no IOP processor, no VU on the Vita): merge 69455557
  (clean, made by the coordinator).
- **m5b** = m5a + as1 8941c2df (the animated boot splash and the update notes' own screen, approved by the user): merge
  08150e99 (one conflict, section 2), with the new art.

No game code is changed in this round: it merges, builds, validates and packages. Kit: build/agent-scratch/m5 (ig1's scripts; hx1's
chk.py, snd.sh, runsnd.sh, mix_compare; AS1's cap.sh and winrec; sync.sh copies game/pgo; builds with the PGO profile). Vita3K
trees ../vita3k-celosia-m5 (New Game routes), -m5b (Load Game boots), -m5c (menu, Load Game routes, sound, splash captures), 240 MHz,
3 cores, muted (the sound recording: the mixer on, Vita3K's volume 0).

## 0. Failed checks and open points first

- **One Vita3K start did not boot on its first try** (newplay_m5b: no `[frame]` / `[stats]` / `[input]` line in 150 s; v3k.sh
  killed it and the second try ran the whole 600 s). The first try's run folder was overwritten by the retry, so its cause is not
  shown. The same happened to m5a (Load Game boot 1, host load up to 28) and to AS1's base build b0 (ab_10_b0_3), and the kits'
  .out files hold 20 such lines over 13 rounds' runs: guessed to be Vita3K's start under host load (newplay_m5b started at load
  20), not this build. Every boot of bl2.sh and every other run booted on its first try.
- **Kit bug of ig1 avoided**: ig1's bl2.sh / v3k.sh killed Vita3K by a `[v]ita3k-celosia-<tree>` pattern that a path rewrite missed.
  This kit's copies kill only the PIDs whose command line is this tree's exact `Vita3K -c .../vita3k-celosia-<tree>/config.yml -r
  CELO00001` (pgrep on the full path, then kill by PID); checked on a live as1 Vita3K that the pattern matches only its own tree.
- **AS1's seam3.py does not apply to the final splash** (it splits on a black frame; AS1's own a10 recording gives "no black
  frame" too). The seam was measured with seam5.py of this kit (section 4).
- The m5b boot 1 passed with 174 frames in its last 15 s (the rule is 100; the other nine 300-540): slow, not frozen (host load 22).
- Not done: no console run (the rules); no game-thread A/B (no code changed against the validated rounds; the frame counts below
  are not timing runs: up to three of my Vita3K runs at once, other rounds' builds and runs).
- grand_total is unchanged against ig1 (1 706 647): hx1 and as1 change only the runtime and the splash, which it does not count.

## 1. The left-out list and the build's contents

`python3 tools/co1_reach.py` on m5a's tree and again on m5b's: `6270 left out, 271 must stay, 0 wrong`. docs/decomp_co1.md section
9's passes (co1_resume, co1_twins, x1_dead_generated --write, co1_reach) on m5a's tree changed no file. `gamecore_sub_0134B3E8_0x134b3e8`
is 0x9d8 bytes in m5a.elf (NG1's body, not the dead alias).

No emulated layer in either ELF (`nm -C`, symbols counted): GSAsyncBackend, GSHwBackend, GSCpuBackend (no GS rasterizer or raster
thread), walkVif1Chain, vif1AsyncLoop, vif1AsyncKick (no walk thread), VU1Interpreter, vu1rec_, vu1fast_, processVIF1Data (no VU, no
VIF interpreter), IopCpu (no IOP processor): **0 each** (hx1's h0 had 3-178 of each). m5b has boot_splash::frameDue / present.

## 2. The merge of as1 (m5b)

`git merge as1`: CMakeLists.txt, boot_splash, host_menu, raylib_vita merged by themselves; one conflict in ps2_runtime.cpp, the Vita
main loop's one window draw. HX1 had made it `if (!drawnOnce)` (no GS, so no GS present time to wait for); AS1 had added
`&& !boot_splash::active()` to the native-only branch (no black frame between the system's picture and the splash's first). On the
Vita SOTC_NATIVE=1 is always set (ps2_vita_runtime.cpp), so AS1's branch is the one that ran: the resolution is
`if (!drawnOnce && !boot_splash::active())`, and AS1's `boot_splash::frameDue()` / `present()` in the else branch is kept. Nothing of
the GS present path comes back (no GSHwBackend present hook, no lastGsPresent).

## 3. Builds and gates

| build | commit | gates | ELF / VPK | sce_sys art |
|---|---|---|---|---|
| m5a | 69455557 | 0 errors, 0 sp-based NEON (of 2 789), room 0001e000, no overlap | 68.9 MB / 30.5 MB, text 44 178 644 | icon0, livearea bg / startup = art-final/sce_sys; **pic0 = art-final/pic0_with_logo.png** (md5 f12eae06..., the poster WITH the logo: AS1 not merged yet) |
| m5b | 08150e99 | 0 errors, 0 sp-based NEON (of 2 789), room 0001e000, no overlap | 68.9 MB / 31.1 MB, text 44 194 460 | all four = art-final/sce_sys, **pic0 = art-final/sce_sys/pic0.png** (a4296e16..., the poster WITHOUT the logo); splash/bg.png, splash/logo.png = art-final/splash (byte-compared) |

m5a: a full build (-j4, 31 min). m5b: incremental in the same build directory (-j6 from ROUND_RULES 12:55; 6 objects: port_version,
boot_splash, host_menu, raylib_vita, ps2_runtime, the link).

## 4. Validation (Vita3K 240 MHz, 3 cores)

| check | m5a | m5b |
|---|---|---|
| New Game + START at 2 500 (skip), START at 2 700, 300 s, x3 | 3 / 3 to t=305 (frames 11 975 / 17 418 / 17 418); 0 Unhandled, 0 x1dead, 0 floor; the skip lands at the altar, the second START opens the pause map (pictures as ig1's); 2 `[stage]` lines at the skip each (as ig1) | 3 / 3 to t=305 (17 358 / 17 358 / 15 918); the same |
| New Game without the skip, 600 s | to frame 30 258 (t=615): corridor, hall, Dormin, the altar, Wander at the altar at 570 s; 0 Unhandled / x1dead; pictures beside ig1's newplay_g1: the same scenes | to frame 30 318 (t=610, second try: section 0); the same scenes as m5a's at the same seconds |
| 10 Load Game boots (bl2.sh) | **10 / 10 OK** (last 15 s 397-540 frames), 0 Unhandled / x1dead / jumps / floor / hang; one boot with one 1 s stall (load 28); host load max 7.4-28.3 | **10 / 10 OK** (last 15 s 174-540 frames), 0 Unhandled / x1dead / jumps / floor / hang, 0 stalls of 1 s; host load max 7.2-33.8 |
| shrine 300 | t=305, frame 8 058, 0 Unhandled; Wander and Mono at the altar, as ig1's (sheets/shrine_m5a_top_g1_bottom.png) | t=305, frame 10 218, 0 Unhandled; as m5a's |
| ride7 600 | t=605, frame 22 758, 0 Unhandled; **mounted on Agro from frame 2 520** (676 of 759 position lines); ground and walls drawn, no pink (sheets/ride7_m5a_top_g1_bottom.png) | t=610, frame 20 058, 0 Unhandled; mounted from 3 030 (566 of 668); the steering took it along the walls, drawn, no pink |
| lake6 420 | t=425, frame 15 618, 0 Unhandled; Wander swims, the stamina ring, as ig1's | t=425, frame 16 098, 0 Unhandled; swims, as m5a's |
| menu (an old settings file with frame_rate=1 and cap30=1, SOTC_CAP20=1 SOTC_CAP30=1, the menu open) | tabs Vídeo, Gráficos, Depuração, Som, Sistema, Sobre: **no Frame rate tab**; 22-60 fps behind it (host load 19), not held at 20 / 30 | the same tabs; 51-60 fps |
| sound (shrine 300, the mixer recorded) | against hx1's h4n: agreement **0.997**, level 1 958 / 1 960, octaves within 0.1 dB, **0 jumps a second (no clicks)**, 0 clipped, silent 2.8 / 3.0 %; against h2n: 0.991, 1 979 / 1 979, within 0.3 dB, 0 clicks | not recorded (as1 does not touch the sound) |

**The splash (m5b, AS1's checks; window recorded with winrec, AS1's tool):**
- **The seam** (SOTC_AS1_HOLD=1500, 2x): after Vita3K's own loading bar leaves the system's picture (505 ms of the recording), every
  frame to 2 804 ms, the system's ("Please wait, loading...") and the first six already retitled by Vita3K as the game's, differs
  from the system's picture by **0 pixels** (mean 0.0000, max 0). The first moving frame (2 887 ms) differs by a mean of 1.37 (the
  push-in starts; AS1: 5.2).
- **Without the notes** (notes_seen.txt present): pic0, the push-in, the logo from blur to sharp, the hold, the fade to black (at
  2 994 ms of its clock: "its time is up"), the game's loading picture with its spinner, "Sony Computer Entertainment America
  Presents", the intro. `[splash]` shown at 1 712 ms, the render thread carries it from picture 54.
- **With the notes** (no notes_seen.txt): the same splash, then the notes ("the first start of version 0.1.0") over the poster at
  a quarter of its light, 8 s, fade out, then the game at its Load Game screen (its intro ran behind). notes_seen.txt written:
  `0.1.0`.
- Videos (30 fps, from the window's own frames): scratchpad out/m5b_splash_no_notes.mp4, m5b_splash_with_notes.mp4,
  m5b_seam_hold1500.mp4.

## 5. Console packages (main checkout, build/agent-scratch/console)

| package | VPK | eboot.bin md5 | contents |
|---|---|---|---|
| install-m5 | celosia-m5.vpk (m5a) | 53bf085a20d17cec544a7b85350d3d75 | eboot.bin, m5.elf, env.txt and env-medir.txt from install-ig1, README.txt in pt-BR (points to m5b) |
| install-m5b | celosia-m5b.vpk (m5b) | 9e9d38c0187d72fa2612950438891383 | eboot.bin, m5b.elf, env.txt and env-medir.txt from install-ig1, README.txt in pt-BR (the animated opening; install by VPK: the splash's pictures are in it) |

Not sent to the Vita.

## 6. grand_total

| tree | GRAND TOTAL |
|---|---|
| ig1 (baf87862) | 1 706 647 |
| m5a (69455557) | 1 706 647 |
| m5b (08150e99) | 1 706 647 |
