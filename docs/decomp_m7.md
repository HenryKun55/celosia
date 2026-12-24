# Round M7 (2026-12-09): one console package with ld4, nb5, ct1, mk1 and gp2 on m6

Branch m7 from m6 22e383c9 (gp1 + pg1). Five merges, in this order (all `git merge --no-ff`):

| merge | branch (tip) | what it brings | result |
|---|---|---|---|
| 90382411 | ld4 3d1787ac | LD4's adaptive disc reader (game/overrides/disc.cpp), gp1-based | no conflict |
| a9a20369 | nb5 5244837c | GAMECORE's BLOCK functions as natives (4 799), tools/nb_abi.py placeholder_sites, nb_decomp.py value-initialized locals; branched from pg1's 67c57afc | no conflict; m6's retrained profile (829bc47c's game/pgo/vita-pgo.tar.xz) kept, nb5 does not touch it |
| 9923473a | ct1 9ffd3fb1 | the lean SOTC_SUBSYS_PROF (sotc_prof.cpp / .h, tools/sub_report.py); ClipCollisionDirectCallBack's slot holds the host segment test (cw1::segment / ct1seg::run), the old guest-frame body deleted; ld4-based | no conflict |
| 9ba5e03b | mk1 e9e3df39 | MK1's fix of the grey mask: tools/nb_abi.py scratch_reach, nb_decomp.py refuses those functions; the apply made again (4 789 natives, 10 light-manager functions lifted again); nb5-based | one conflict, docs/nb4_keepout.txt (comment lines only: NB5's and MK1's notes on setFadeParam; both kept, the keep-out entry itself is the same on both sides) |
| bf50508c | gp2 0d6f4a91 | the title's mist drawn at half size (Tuning gp2HalfParticles, SOTC_GP2=0 off, A/B name gp2); the A/B as a measuring layer that never writes the player's settings (AbUserView); gp1-based | no conflict |

No game code is changed by this round: it merges, builds, validates and packages. ct1, mk1 and gp2 were asked for by the
coordinator after the first build (m7 = ld4 + nb5) had been validated; each got a build of its own (m7ct = + ct1, m7f = + mk1,
m7g = + gp2), each validated in turn (a later merge stopped the earlier build's chain). **The package is m7g (bf50508c).**

Kit: build/agent-scratch/m7 (M6's kit with paths and tree names changed; LD4's disc.py; new: discpair.sh (not run), newre.sh /
np2.sh (a route again below host load 16), fin.sh (the finish after the access loss); v3k.sh keeps the tree's settings.cfg as a
run left it (settings.end.cfg) for the A/B check). Vita3K trees
../vita3k-celosia-m7, -m7b, -m7c, -m7d, copies of ../vita3k-celosia (setup.sh sets its game volume 10 -> 0, so the trees' settings
equal M6's), 240 MHz, 3 cores, muted. Every kill names only this tree's Vita3K, by PID (no pkill / killall anywhere in the kit).

## 0. Failures and open points first

- **The session lost read access to ~/Documents for a few minutes (~16:32-16:36)**: every read of the project, kit and worktree
  failed with "Operation not permitted" (macOS privacy); not worked around. The m7g chain running then lost its last steps
  (Load Game boots 2-10 of the first set, sub_m7g's err.txt, the planned disc pair and solo pairs). After access came back
  (16:36) the rest was run again (fin.sh): the opening, New Game 1, a SOTC_SUBSYS_PROF boot, 10 Load Game boots (tag m7g2), the
  3 solo pairs. The matched disc pair was dropped (coordinator).
- **settings.cfg's save does not truncate** (seen in the env-medir check, not from this round): host_menu.cpp save() writes with
  `fopen(path, "w")`, yet the file left by a save 21 bytes shorter than the old one (this build no longer writes `frame_rate`,
  `cap30`) ended with the old file's last 21 bytes (`0` / `dbg_hide_layer31=0`). The loader reads that as one unknown key and
  ignores it; every key kept its value. The platform layer (Vita3K's open flags or newlib's mapping) did not truncate; the
  console's behaviour is unknown. Left for its own round (coordinator).
- **Kit bug found and fixed (the cause of M6's "seam refused")**: cap.sh polls `pgrep -f "^.*/Vita3K -c .../vita3k-celosia-<tree>/config.yml"`
  every 0.05 s while v3k.sh checks "already running" with the same pattern; `^.*` matches the polling pgrep's own command line, so
  the check saw cap.sh's pgrep as a running Vita3K and refused the capture (m7's seam_m7 and seam2_m7: "m7d Vita3K already running"
  with no Vita3K of that tree alive). The kit now anchors the pattern to a path without spaces (`^[^ ]*/Vita3K -c ...`) in v3k.sh,
  cap.sh and bl2.sh; every capture after it ran on its first try. M6's report blamed a leftover Vita3K; this race is the more
  likely cause there too.
- **Host load**: other rounds' builds and Vita3K runs (ct1, ct2, gp2, mk1, nb6, tx1, a Go build) ran beside most of the
  validation, with peaks of 79-128. m7f's routes ran at host load 30-45; m7g's first routes at 36-128 (shrine and title at
  128). Pictures were compared by the narration line / game state, not by the second. Correctness counts are unaffected (0 Unhandled everywhere).
- **Load Game tries that did not count**: m7ct 1 SHORT (boot 10); m7f 3 SHORT (boot 1, boot 4 twice), HOSTLOAD on boots 7-9 and
  one HOSTLOAD:FROZE (boot 8, load 79: a `[resume]` 36 s wall-clock gap, the process starved by the host, not a game freeze);
  m7g's first set: boot 1 three tries at load 42-126. Each was repeated. The SHORT ones have LD4's signature: the reads had
  ended, the time is in the render thread's draw (74-104 ms a frame, the same ~1 200 draws and 20 targets as an OK boot) with
  10-30 ms on the game thread: Vita3K's GPU emulation under contention. **m7g's set of 10 (m7g2, after access came back): 10 of
  10 OK on the first try** (load max 6.8-39).
- **The New Game and opening runs desynced under load** (new_m7g_1 at 33-74, newplay_m7g at up to 98): the input script runs on
  the vblank clock and the menu presses landed early (press 0 at game frame 164 against 259 in a good run at the same vblank
  300): new_m7g_1 opened the Load Game prompt, newplay_m7g stayed on the title and then loaded the save. Both repeated, started at
  load 13 (new_m7g_3, newplay2_m7g): good.
- The opening's cutscenes follow wall time, not game frames: frame-matched sheets (fsheet.py) are off for the mask scene when the
  two runs' speeds differ; the mask was compared by narration line instead.
- No check build, no console run (the rules). The m6 profile was trained on 67c57afc's natives; the functions nb5 / mk1 changed
  get no profile (partial training, as PG1's note says).

## 1. The left-out lists and the native set

docs/decomp_co1.md section 9's passes after each merge:
- co1_resume, co1_twins: 0 files changed.
- x1_dead_generated.py --write game/runner_dead.txt: after nb5 it added 3 772 names, after mk1 and after gp2 3 762, **every one of them a name
  in game/runner_native.txt** and none removed (M6's finding: the pass does not read the natives' list; nb_reapply.py's nb_apply.py
  takes them out again). The file was put back to the merge's version with `git checkout` each time (never edited by hand).
- co1_reach.py: after nb5 / ct1 **2 624 left out, 271 must stay, 0 wrong**; after mk1 **2 634 left out, 271 must stay, 0 wrong** (= mk1's).

The apply itself (mk1's apply.sh: `git checkout 69455557 -- game docs`, then `nb_reapply.py --co --src nb3`) regenerates the natives
from m5's sources, so run in this tree it would wipe gp1's, ld4's and ct1's game files; its output is fixed by the tools, the
keep-out list and nb3's lists, and mk1's 5551b492 is that output with mk1's tools. Checked instead: `git diff mk1 HEAD -- game/
tools/` lists only gp1's sotc_native.cpp, ld4's disc.cpp, ct1's cw1_coll / decomp_collision / sotc_prof / sub_report.py, gp1's
make_vita_splash.py and m6's profile, so every generated file (nb_native_*.cpp, runner_native.txt, runner_dead.txt, z2_*, typed_*,
the lifted units MK1 changed) is mk1's byte for byte.

- **Natives: 4 789** (nb5's 4 799 less MK1's 10 light-manager functions; nb_check at configure: 4 789 natives, 0 faults).
- **PG1's T4b keep-outs**: manager_sub_010EF930, FlushLayoutObjImmediate, SetLayoutObjAccessSwitchThisObjOnly are not natives and
  decomp_liftd6_00.cpp still holds their 12 `t4b_hooks::` calls; GetImpactWorstWorkLightClass (MK1's) is not a native.
- **ct1**: no native defines ClipCollisionDirectCallBack (its generated body stays in runner_dead.txt); the natives that call it do
  so through its slot (`slot::ClipCollisionDirectCallBack`), which now holds ct1's host test. m7ct.elf / m7f.elf / m7g.elf have ct1seg:: /
  cw1::segment and none of the old directCallBackBody / directCallBackD1 / directCallBack125 (m7.elf has 6).

## 2. Builds and gates (m6's PGO profile, waitslot.sh, -j6, nice 20)

| build | commit | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK / eboot.bin |
|---|---|---|---|---|---|---|
| m6 (install-m6) | 22e383c9 | 0 / 0 | 0 of 2 628 | 0001e000 | 37 863 958 | 61 120 012 / 27 075 040 / 24 114 745 |
| m7 (ld4 + nb5; full, 23 min) | a9a20369 | 0 / 0 | 0 of 2 645 | 0001e000 | 36 689 980 | 59 670 332 / 26 310 025 / 23 346 458 |
| m7ct (+ ct1; incremental) | 9923473a | 0 / 0 | 0 of 2 640 | 0001e000 | 36 602 456 | 59 569 676 / 26 272 543 / 23 309 580 |
| m7f (+ mk1; incremental) | 9ba5e03b | 0 / 0 | 0 of 2 640 | 0001e000 | 36 609 354 | 59 577 744 / 26 281 265 / - |
| **m7g (+ gp2; incremental, the package)** | **bf50508c** | **0 / 0** | **0 of 2 640** | **0001e000** | **36 663 926** | **59 649 692 / 26 317 530 / 23 352 636** |

Configure of each: "PGO profiles ... 261 for this tree's overrides", nb_check 0 faults, co1_reach 0 wrong, "VPK: LiveArea pictures
from .../art_local/sce_sys", "animated boot splash from .../art_local/splash" (art_local copied from the m6 worktree, git-ignored).

**The VPK against install-gp1's celosia-gp1.vpk** (m7, m7ct, m7f and m7g each): the same file list; byte-equal: sce_sys/param.sfo,
icon0.png, pic0.png, livearea/contents/template.xml, bg.png, startup.png, splash/bg.png, splash/logo.png and every other file except
eboot.bin and the four user modules celosia_a3u / c1u / k2u / p2u.suprx (which differ between any two builds, as M6 found).

## 3. Validation (Vita3K 240 MHz, 3 cores, muted, the console's card copy; four trees side by side)

Sheets in build/agent-scratch/m7/sheets. I looked at every one.

**m7g (m7f + gp2: the package)**

| check | result |
|---|---|
| New Game + START skip, 300 s | new_m7g_2 (14 894 frames) and new_m7g_3 (12 078, the repeat of the desynced new_m7g_1): the opening, the skip, the pause map |
| the opening unskipped, 600 s (newplay2_m7g, started at load 13) | 18 548 frames at 615 s: the opening to Dormin at the altar ("Very well..."); **the mask white / pale teal, lit, with the rust stripe** ("In that world..." at t = 290 s), as m5a and MK1's f1 (sheets/rerun_m7g.png) |
| 10 Load Game boots (bl2.sh, tag m7g2) | **10 of 10 OK, all on the first try**; 114-480 frames in the last 15 s, 0 Unhandled / x1dead / jumps / floor / hang / 1 s stalls |
| shrine 300 s | 7 156 frames (load to 128): Agro's head in the first shot, Wander and Mono at the altar (sheets/shrine_m7g.png) |
| ride7 600 s | 9 822 frames (load to 98): mounted from frame 2 040 (248 of 327 position lines), riding past walls and the tower (sheets/ride7_m7g.png) |
| lake6 420 s, against GP2's g26 | 13 038 frames: the bow raised into the storm sky, then swimming with the same water, walls and mist as g_g26_lake6 (sheets/lake6_m7g_g26.png); the lake's Additive layer stays at full size, as GP2 left it |
| the title flyover 150 s, console settings, against GP2's t_g26 (same env) | the eagle, the clouds, the canyon in its mist, the forest, the rain: the same as g26 (sheets/title_m7g_g26.png); px98 shows the mist in gp2's `pass 256x224 ptclHalfFog` (m7f: `512x448 ptclFog`) |
| the boot splash seam (2x recording) | every frame from 581 to 3 755 ms differs from the system's picture by 0 pixels; the first moving frame (3 888 ms) by a mean of 2.6 |
| SOTC_SUBSYS_PROF=1 boot, 150 s (sub_m7g2) | boots, 63 `[sub]` lines (groups: characters, display, tasks, scripts, collision ...) |
| env-medir boot, 180 s (install-m7's env-medir.txt lines + SOTC_AB_SAVE_TEST=300, console settings) | the A/B rotation runs: 145 `[ab]` lines, reflect, shadows, bloom, sblur, ptcl, gp1, gp2 off one at a time in 40-frame windows; the save test inside a `ptcl` window: `[abtest] update 1213: live particles 0 preset shown Custom / player's particles 1 preset Medium`, `in the menu's view: particles 1, preset shown Medium`, settings.cfg read back `gfx_preset=2`, `particles=1`; the tree's settings.cfg after the run (v3k.sh now keeps it before restoring): **every key has its starting value** (only the stale tail of section 0) |

All m7g runs: 0 Unhandled / x1dead / floor.

**m7f (m7ct + mk1)**: the mask white / pale teal, lit, with the rust stripe, matching MK1's f1 line by line
(sheets/mask_m7f_top_f1_bottom.png, mask_m7f_crop.png); New Game x2, the opening to Dormin's lines, ride7 mounted from 2 280,
shrine, lake6 (load 45), the title, the seam (0 pixels to 2 794 ms), a SOTC_SUBSYS_PROF=1 boot (50 `[sub]` lines), 9 of 9 Load
Game boots counted before the run was stopped for gp2; 0 Unhandled.

**m7ct (m7 + ct1, before mk1)**: New Game + skip x2 (17 178 / 17 277 frames, the altar then the map), the opening to the altar's
end (30 018 frames at 610 s; the mask grey and shaded as m6, nb5 / ct1 do not change it), ride7 (24 018 frames, mounted from
3 510, the camera beside the walls without passing through), shrine, lake6, the title flyover, the seam (0 pixels to 2 806 ms),
a SOTC_SUBSYS_PROF=1 boot (87 `[sub]` lines in 150 s), **10 of 10 Load Game boots** (boot 10 on its second try, the first SHORT);
0 Unhandled / x1dead / floor everywhere.

**m7 (ld4 + nb5)**: New Game + skip x3, the opening (22 518 frames at 615 s, to the altar; the mask grey and shaded, the same as
m6 and p1: sheets/mask_m7_m6.png), ride7 (19 158 frames, mounted from 2 040), shrine, lake6, title, seam (seam3_m7: 0 pixels from
590 to 2 717 ms, first moving frame mean 2.6), 6 of 6 Load Game boots OK before the run was stopped for ct1; 0 Unhandled.

## 4. Disc `[disc]` totals on a Load Game boot (Vita3K; read relative to each other only)

Not a matched pair (dropped). The last `[disc]` line of Load Game boots (bl2.sh, to 60 s after the load), m7g's (LD4's reader)
against m6's (LD1's; its last line misses the reads of its last 10 s):

| build | boots | MB read | calls | parks | total park ms |
|---|---|---|---|---|---|
| m6 (bl2_m6_*, 2026-12-09 night) | 5 | 71.6-75.5 | - | 618-662 | 2 253-2 622 |
| m7 (ld4 + nb5) | 5 | 71.1-71.3 | 589-594 | 313-331 | 2 214-2 918 |
| **m7g** (bl2_m7g2_1/5/9) | 3 | 70.8-71.0 | 581-586 | 333-342 | 2 523-2 805 |

As LD4 found: a few % fewer bytes, about half the parks in fewer calls; the total park time in Vita3K follows the host load more
than the reader. Only the console's card shows the real cost.

## 5. Speed: 3 solo pairs, m7f against m6 (method of NB4 / PG1 / M6)

Shrine (Load Game) 240 s, 240 MHz, all four Vita3K slots held, ab.sh's waits (host load < 10 before, < 14 at the start), the order
alternating per pair; game-thread median of the 60-frame windows of frames 1 200-4 500, tools/abtab.py (the slow state = windows
above 35 ms, PG1's; fast-state = the median of the 25-35 ms windows). Base: m6.vpk (install-m6's).

| pair | m6 (median / fast-state / slow-state share / load max) | m7g | m7g - m6 (median / fast-state) |
|---|---|---|---|
| 1 (m6 first) | 40.4 / 33.1 / 87% / 7.3 | 30.8 / 30.9 / 5% / 11.1 | -9.6 / -2.2 |
| 2 (m7g first) | 34.5 / 33.6 / 47% / 7.7 | 30.8 / 30.9 / 5% / 9.4 | -3.7 / -2.7 |
| 3 (m6 first) | 32.6 / 32.7 / 7% / 14.0 | 30.0 / 30.1 / 0% / 7.4 | -2.6 / -2.6 |

- **m7g is 2.6 ms ahead of m6 in the fast state** (median of the pairs; 30.9 against 33.1), 3.7 ms on the plain median, because
  two of the three m6 runs fell into PG1's slow state (87%, 47% of their windows) and no m7g run did (5%, 5%, 0%).
- **Not conclusive as a gain**: m6's fast state here (32.7-33.6) is 1.5-2 ms slower than in M6's own pairs on this machine
  (31.2-31.7), with the same VPK and the same settings; r1_m6 ran at 37-39 ms until t = 150 s and at 29-30 after, at host load ~5
  (something outside the CPU load, e.g. another process's GPU use, cannot be ruled out). The rounds merged here measured even
  against their bases (NB5 / MK1: even with p1; CT1: the frame within noise; GP2 changes the title's particles only). Three
  pairs only, as asked; the console decides.
- Frame time medians: m6 40.5 / 34.6 / 32.7, m7g 31.2 / 31.3 / 30.9 ms.

## 6. grand_total

| tree | GRAND TOTAL |
|---|---|
| m6 (22e383c9) | 1 410 588 |
| m7 after ld4 + nb5 (a9a20369) | 1 282 572 |
| m7 after ct1 (9923473a) | 1 282 206 |
| m7 after mk1 (9ba5e03b) | 1 283 392 |
| **m7 after gp2 (bf50508c, the package)** | **1 283 392** |

-127 196 against m6: nb5's conversion (715 functions, their lifted and generated copies removed), -366 for ct1's deleted guest-frame
segment test, +1 186 for MK1's 10 light-manager functions lifted again. LD4 and GP2 add nothing the total counts.

## 7. Console package

build/agent-scratch/console/install-m7/ (main checkout):
- celosia-m7.vpk (= m7g.vpk; md5 89e88848646dc8bd4b4529cd17dc7b91), art byte-equal to install-gp1's VPK (section 2).
- eboot.bin (md5 d2c7240dc74b440a4ff4d345d5ecb940), m7.elf (= m7g.elf, md5 13486ff0c878fa47d327de82b2535f5f).
- env.txt = install-m6's (af1bf0beb6d60b5211fac345a0a07cd8); env-medir.txt = install-gp2's (SOTC_AB_FLAG with gp2) + the line
  `SOTC_SUBSYS_PROF=1` of install-ct1's (a1a7a2ad0a33a011ed1a4afbb7725f41). No frame cap in either.
- README.txt in pt-BR (what is new against m6: the disc reader, the C++ conversion, the camera's collision, the mask white again,
  the title's mist, the A/B that keeps the player's settings; the title test with Particles on; the mask's colour; env-medir's
  `[sub]` lines), md5.txt (every file).

Not sent to the Vita.
