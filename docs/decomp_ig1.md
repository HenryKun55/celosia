# Round IG1 (2026-12-08): one console package with IN1 and NG1

Branch ig1 = in1 adae06e2 (no frame rate cap, the opening's scenery fix, the GPU measuring knobs; on top of cr1's console crash
fixes) + NG1's fix 905a1b9d (tools/co1_reach.py + game/runner_dead.txt: 34 generated bodies back, the New Game abort at the altar
scene) + NG1's docs baf87862, cherry-picked. No code changed in this round: it builds, validates and packages the combination.
Kit: build/agent-scratch/ig1 (in1's scripts, sync.sh copies game/pgo; the `new` route and input from ng1's kit). Vita3K trees
../vita3k-celosia-ig1 (routes) and ../vita3k-celosia-ig1b (Load Game boots), 240 MHz, 3 cores, muted.

## 0. Failed checks and open points first

- **My kit bug cut five route runs short** (fixed, runs redone): the copied bl2.sh's verdict `pkill` named `[v]ita3k-celosia-ig1`
  (my path rewrite missed it: the `[v]` hides the literal), so each finished boot on tree ig1b killed the route run on tree ig1.
  Cut: New Game + skip 1 and 2 (to t=255 of 300 s), shrine (t=140), ride7 (t=325 of 600). Found with a watcher (watch.sh: the
  Vita3K pid vanished, `Killed: 9`, while nothing else changed). The boots themselves were not affected. All cut runs were
  repeated after the fix (section 2); the first ride7's pictures to 300 s are kept as extra evidence.
- **Load Game boot 8: SHORT on its first try** (72 frames in the last 15 s, frames of 200-575 ms, host load up to 15.5; frames
  still advancing, no freeze, no hang report). bl2.sh repeated it: OK at a load of 14.6, so the SHORT try cannot be put on host
  load with confidence. 0 Unhandled / x1dead / floor in both tries.
- grand_total goes UP against in1: 1 678 764 -> **1 706 647** (+27 883): the 34 bodies NG1 puts back (NG1 section 0). No removal
  in this round.
- New Game without the skip reached Wander at the altar and Dormin's lines (frame 28 108); the first colossus fight was not reached
  (NG1's open point, not re-tried).
- The console's intro speed is unchanged (IN1 section 0: GPU-bound there); the package carries IN1's optional measuring env.

## 1. The left-out list on this tree

`python3 tools/co1_reach.py`: `co1_reach: 6270 left out, 271 must stay, 0 wrong`. docs/decomp_co1.md section 9's passes
(co1_resume, co1_twins, x1_dead_generated --write, co1_reach) were run on the tree: no file changed (`git status` clean),
runner_dead.txt holds 6 270 names, so the cherry-picked list is consistent. `gamecore_sub_0134B3E8_0x134b3e8` is 0x9d8 bytes in
g1.elf (not the 4-byte dead alias).

## 2. Validation (build g1, Vita3K 240 MHz, 3 cores, muted)

Build g1: PGO profile (game/pgo), art from build/agent-scratch/art-final (vita/art_local). Gates: 0 errors, 0 sp-based NEON
alignment accesses (of 2 815), sotc_vita_elf_room 0001e000, no "segment 1 overlaps". The VPK's sce_sys pictures (icon0, pic0,
livearea bg, startup) byte-compare equal to art-final/sce_sys.

| run | route | result |
|---|---|---|
| new_g1_1r, new_g1_2r, new_g1_3 | New Game, START at 2 500 (skip), START at 2 700, 300 s | 3 of 3 alive to the end (t=305): frames 17 178 / 17 358 / 16 578; the skip lands at the altar ("Now, be on thy way"), the second START opens the pause map; 0 Unhandled, 0 x1dead, 0 floor. Two `[stage]` window lines at the skip (window put around a held walker, then the camera's again), no variation change |
| (new_g1_1, new_g1_2) | the same, cut by the kit bug | alive to t=255 (frames 14 358 / 14 418), 0 Unhandled / x1dead |
| newplay_g1 | New Game without the skip, 600 s | the whole opening: the dark corridor, the shrine hall, Dormin, the altar (past frame 4 900 where m4a died) to frame 28 108 (t=590); 0 Unhandled, 0 x1dead, no `[stage]` line |
| bl2 g1 1-7 + g1b 1-3 | 10 Load Game boots | 10 of 10 OK (boot 8: SHORT once, see section 0); 0 Unhandled / x1dead / jumps / floor / hang in all 11 tries; host load max 4.8-20.8 |
| g_g1_shriner | shrine 300 s | t=305, frame 10 278 (d4: 10 278), 0 Unhandled; Wander and Mono at the altar, pictures as d4's (sheets/shrine_g1_top_d4_bottom.png) |
| g_g1_lake6 | lake 420 s | t=425, frame 12 678 (d4 15 738; host load to 16.2), 0 Unhandled; swimming, stamina ring, as d4's (sheets/lake6_g1_top_d4_bottom.png) |
| g_g1_ride7r | ride 600 s | t=605, frame 20 718 (d4 24 618; host load to 19.1), 0 Unhandled, no `[stage]` line; **mounted on Agro** in every picture from 180 s on (at 90 s Wander runs to him), ground and walls drawn, no pink (sheets/ride7_g1_top_d4_bottom.png). The cut first run: mounted from 120 s to its end at t=325 |
| menu_g1 | an old settings file with frame_rate=1 and cap30=1, SOTC_CAP20=1 SOTC_CAP30=1 in the env, the menu open | tabs Vídeo, Gráficos, Depuração, Som, Sistema, Sobre (no Frame rate tab), 60 fps behind the menu (not held at 20 / 30); the routes' 3D pictures show 20-50 fps (shrine ~32), not held at 20 |

No check build and no game-thread A/B: no code changed against in1 + NG1 (both validated in their rounds); this round's frame
counts are not timing runs (two Vita3K runs of mine at once, other rounds' builds).

## 3. Console package

build/agent-scratch/console/install-ig1/ (main checkout): celosia-ig1.vpk (art-final in sce_sys), eboot.bin (md5
e0545a46fa9ccb99230d17466062236b), ig1.elf (for a core dump), env.txt and env-medir.txt (from install-in1: the normal log env and
IN1's optional GPU measuring env, which turns one feature off for ~3 s at a time on purpose), README.txt in pt-BR. Not sent to the
Vita.

## 4. grand_total

| tree | GRAND TOTAL |
|---|---|
| in1 (adae06e2) | 1 678 764 |
| ig1 (baf87862) | 1 706 647 (+27 883: NG1's 34 bodies) |
