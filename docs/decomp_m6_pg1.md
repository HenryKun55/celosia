# Round M6 (2026-12-09): one console package with gp1 and pg1 together

Branch m6 from gp1 4a9d2461 (m5b + GP1's particle cut), `git merge --no-ff pg1` (pg1 e407bbd5: m5a + NB4's 4 097 native functions,
PG1's fix of the three lost T4b hooks 67c57afc, the retrained Vita PGO profile 829bc47c): merge commit **5f5bb55e**, no conflict, no
other change in it. No game code is changed in this round: it merges, builds, validates and packages.

Kit: build/agent-scratch/m6 (GP1's run scripts: setup, v3k, run, one, bl2, sum / seen, route inputs, settings; PG1's build.sh / sync.sh
(copies game/pgo and runner_native.txt), gates.sh, abms.py, tools/abtab.py; M5's cap.sh, seam5.py, winrec). Every kill names only this
tree's Vita3K (the exact `Vita3K -c .../vita3k-celosia-<m6*>/config.yml -r CELO00001` by PID), and v3k.sh / bl2.sh / cap.sh refuse a
T3 that is not m6*. Vita3K trees ../vita3k-celosia-m6, -m6b, -m6c, -m6d (copies of vita3k-celosia-rec), 240 MHz, 3 cores, muted.

## 0. Failures and open points first

- **The host was overloaded during most validation runs** (other rounds' builds and runs: host load 30-66 from 03:46 to ~05:40). The
  runs are valid for correctness (0 Unhandled everywhere) but ran at a fraction of their usual frame counts (New Game + skip
  8 185 / 9 278 / 11 418 frames in 300 s against pg1's ~17 400; shrine 4 180 against 10 338). Pictures were compared at the same
  game frame, not the same second (kit fsheet.py, from the `[stats] frames=` lines).
- **The first unskipped opening (newplay_m6, host load up to 52) opened the Load Game prompt instead of New Game**: the input script
  runs on the vblank clock, and with the game at a few fps the menu presses landed at game frames 154-550 instead of p1's 227-1 123,
  before the menu could take them. Not the build: repeated as newplay2_m6 (started at load < 16, max 37) the presses landed at the
  same frames as p1's (864 / 1 117 for entries 6 / 7) and the opening played to the altar.
- **Load Game boots: 10 of 10 reached OK, but five needed more than one try** (no boot froze; every try's frames advanced in its last
  15 s): boot 1 had three HOSTLOAD:SHORT tries (load 51-66, 12-94 frames in the last 15 s, six 1 s stalls each) then OK at load 32;
  boots 3, 4, 5 and 6 had a first SHORT try (80-92 frames, the rule is 100, load 31-40; boot 6's second try at load 40.5 was HOSTLOAD).
  Boots 7-10, at load 12-24, were OK on the first try with 121-450 frames. GP1's g8 boots had 235-480 frames at load up to 39. I read
  the SHORT ones as the load, not the build (all at 31-66; none at the quiet end), but it is not proven.
- **r3_m6 (the last timing run) did not boot on its first two tries** (no `[frame]` / `[stats]` / `[input]` in 150 s) at host load ~3;
  the third try ran. After the chain an orphaned Vita3K of this kit (vita3k-m6's app, started 07:25:55 with the first try, parent 1, no
  `-c` arguments, so v3k.sh's by-config kill did not match it) was still alive; I killed it by PID. It was alive during r3_m6's measured
  try (load max 4.2, and r3_m6's numbers are in line with r1 / r2). The same kind of leftover is the likely cause of the first seam
  capture's refusal ("m6d Vita3K already running", repeated as seam2_m6).
- The Mac's python3 (3.15) has no PIL any more, so seam5.py cannot run; the seam was measured with ImageMagick (kit seam_im.sh: the
  same comparison, AE with fuzz 0 and MAE).
- No check build (no code changed beyond the merge of two validated branches). No console run (the rules).

## 1. The merge and the left-out lists

`git merge-tree` and the merge: no conflict. docs/decomp_co1.md section 9's passes on the merged tree:
- co1_resume: 0 files changed. co1_twins: 0 changed.
- x1_dead_generated.py --write game/runner_dead.txt **added 3 338 names, all of them in game/runner_native.txt** (the natives' symbols:
  x1_dead_generated does not read that list). NB3 / NB4's nb_reapply.py runs the same pass and then nb_apply.py moves the natives'
  names out of runner_dead.txt again; the result of that pair is exactly the merged file (pg1's: 0 lines removed by the pass, every
  added line a native). So the file was put back to the merge's version with `git checkout` (not edited by hand).
- co1_reach.py: **3 058 left out, 271 must stay, 0 wrong** (= pg1's).
- nb_check at configure: no fault (the build passed).

## 2. Build and gates (build m6, the PGO profile game/pgo/vita-pgo.tar.xz = pg1's p1 profile, -j6, 27 min)

| | gp1 g8 (install-gp1) | pg1 p1 | **m6** |
|---|---|---|---|
| errors / "segment 1 overlaps" | 0 / 0 | 0 / 0 | **0 / 0** |
| sp-based NEON alignment accesses | 0 of 2 789 | 0 of 2 546 | **0 of 2 628** |
| sotc_vita_elf_room | 0001e000 | 0001e000 | **0001e000** |
| .text | 44 270 040 | 37 460 740 | **37 863 958** |
| ELF / VPK / eboot.bin | 68 983 180 / 31 160 692 / 28 239 592 | - / 25 916 240 / - | **61 120 012 / 27 075 040 / 24 114 745** |

Configure: "PGO profiles ... 261 for this tree's overrides"; "VPK: LiveArea pictures from .../art_local/sce_sys", "animated boot
splash from .../art_local/splash" (art_local copied from the gp1 worktree, git-ignored).

**The VPK against install-gp1's celosia-gp1.vpk:** the same file list; byte-equal: sce_sys/icon0.png, **pic0.png (the poster without
the logo)**, livearea bg.png / startup.png / template.xml, param.sfo, splash/bg.png, splash/logo.png, notes/whatsnew.txt, fonts,
cacert.pem, updater.bin, the kernel modules and the GL modules. Different: eboot.bin (the code) and the four user modules
celosia_a3u / c1u / k2u / p2u.suprx (they differ between any two builds: gp1's own m5b and g8 differ the same way).

## 3. Validation (Vita3K 240 MHz, 3 cores, muted, the console's card copy; four trees side by side)

Sheets in build/agent-scratch/m6/sheets (m6 on top; below the reference run's shot nearest the same game frame). I looked at every one.

| check | result |
|---|---|
| New Game + START skip, 300 s, x3 (new_m6_1..3) | 3 of 3 alive to t = 305: frames 8 185 / 9 278 / 11 418 (load max 53 / 66 / 30), 0 Unhandled / x1dead / floor / `[nb]`. The skip lands at the altar ("Now, be on thy way"), then the pause map, as p1 (new_m6_1_2.png, new3_m6_p1.png) |
| the opening unskipped, 600 s (newplay2_m6) | frame ~18 550 at t = 615, 0 Unhandled / x1dead: the tower, the corridor, the hall, Wander, the mask in the mist, Mono, the altar and "Raise thy sword by the light" at 600 s (newplay2_m6_g8_p1.png). First try: section 0 |
| **the mask, t = 220-280 s** | **grey and shaded, with its eyes and lines: the same as pg1's p1 (and NB4's n5); gp1's g8 draws it white / teal-lit**, as m5a / m5b did (mask_m6_g8_p1.png: m6 t240-280, g8 and p1 t210-250, the same lines of the narration). The colour comes with pg1's natives, as PG1 reported |
| 10 Load Game boots (bl2.sh, tree m6b) | **10 of 10 OK** (the five boots with extra tries: section 0); 0 Unhandled / x1dead / jumps / floor / hang in every try; Wander at the altar in the last shots (bl2_m6_last.png) |
| shrine 300 s | frame 4 180 at t = 305 (load max 50), 0 Unhandled; Wander and Mono at the altar, Agro's head in the first shot, as g8 and p1 (shrine_m6_g8_p1.png) |
| ride7 600 s | frame 9 347 at t = 610 (load max 52), 0 Unhandled; **mounted on Agro from frame 4 170** (172 of 310 position lines; g8 380 of 620 from 7 230, p1 424 of 660 from 4 470); ground, walls, the plain and the clouds drawn, no pink (ride7_m6_g8_p1.png) |
| lake6 420 s | frame 9 668 at t = 425, 0 Unhandled; the bow looking up into the storm clouds, then swimming with the stamina ring, the water and mist as g8 / p1 (lake6_m6_g8_p1.png) |
| the title flyover, 150 s, console settings (t_m6) | 0 Unhandled; the eagle, the dark clouds, the canyon and its mist, then the bright clouds: the same flyover as g8's t_g8 (title_m6_g8.png) |
| the boot splash seam (seam2_m6, SOTC_AS1_HOLD=1500, window recorded at 2x) | after Vita3K's loading bar leaves the system's picture (599 ms of the recording), **every frame to 3 030 ms differs from it by 0 pixels**, the system's own ("Please wait, loading...") and the first five already retitled as the game's. The first moving frame (3 130 ms) differs by a mean of 3.3 (the push-in starts; M5's first moving frame: 1.37, AS1's: 5.2; the value depends on where in the push-in the 100 ms recording catches it) |

## 4. Speed: 3 solo pairs, m6 against gp1's g8 (the package on the console)

Shrine (Load Game) 240 s, 240 MHz, all four Vita3K slots held, host load < 10 before and < 14 during every run (max 2.6-6.1), the
order alternating per pair; game-thread median of the 60-frame windows of frames 1 200-4 500 (NB4 / PG1), tools/abtab.py.

| pair | g8 | m6 | m6 - g8 |
|---|---|---|---:|
| 1 (g8 first) | 31.2 (fast-state 31.9) | 30.9 (31.4) | -0.3 |
| 2 (m6 first) | 30.9 (31.7) | 30.7 (31.2) | -0.2 |
| 3 (g8 first) | 31.0 (31.6) | 30.8 (31.4) | -0.2 |

- **m6 is 0.2 ms ahead of gp1 on the game thread (median of the pairs; fast-state -0.5): within noise** (PG1's quiet pairs spread +-0.6).
- **PG1's slow state (+10 ms from a random frame on): 0 of 6 runs** (no 60-frame window above 35 ms in any run).
- Frame time: 31.2 / 31.2 / 31.0 / 31.2 / 31.2 / 31.2 ms medians, the same in both builds.

## 5. grand_total

| tree | GRAND TOTAL |
|---|---|
| gp1 (4a9d2461) | 1 706 647 |
| pg1 (e407bbd5) | 1 410 588 |
| **m6 (5f5bb55e)** | **1 410 588** |

-296 059 against gp1 = pg1's conversion (NB4's real removal and its runner_dead -> runner_native bookkeeping, docs/decomp_nb4.md
section 4); GP1 adds nothing the total counts.

## 6. Console package

build/agent-scratch/console/install-m6/ (main checkout):
- celosia-m6.vpk (= m6.vpk; md5 89400da86e25cb3fd8c68fde0024d6cb), art byte-equal to install-gp1's VPK (section 2).
- eboot.bin (md5 a43ef37fa2835d3575c08729155c4f6e), m6.elf.
- env.txt and env-medir.txt copied from install-gp1 (byte-equal).
- README.txt in pt-BR (what is new against gp1: the C++ conversion and the new profile; no visible change expected; the mask's colour).
- md5.txt.

Not sent to the Vita.
