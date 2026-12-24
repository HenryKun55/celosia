# Round LD4 (2026-12-09): the disc reader's waits

Branch ld4 from gp1 (4a9d2461 = m5b + GP1's particles, the package waiting for a console test). Kit: `build/agent-scratch/ld4`
of this worktree (scripts copied from gp1's kit, every path and kill pattern naming only this tree's Vita3K configs; trees
`../vita3k-celosia-ld4`, `-ld4b`, `-ld4c`, `-ld4d`, `-ld4e`). `disc.py <run>...` prints a run's `[disc]` lines with their frame.

**All disc numbers here are Vita3K's** (host file, emulated scheduler). They are not the console's card and must only be read
relative to each other, at the same host load (section 4 shows how much host load moves them).

## 0. Failures and open points first

- **LD3's reader (fe9c1ed2, build l1) is worse than base on every route in Vita3K**: 50-75% more bytes read, more total park
  time, longer longest parks. It is not shipped. Its run 2 of New Game + skip ended in the Load Game menu (an input desync:
  START 2 and 3 came 27 game frames apart instead of ~110; the release of START 2 came 81 vblanks late, a host stall).
- **l3 (adaptive window up to 1 MB) still reads more than base** (New Game: 96 MB, 39 MB of it never used, against base's 74 MB).
  Not shipped.
- **l4 (adaptive window up to 256 KB)**: bytes 3-6% below base, parks about half as many; total park time **equal to base
  within the host noise** (matched pairs: -6%, +4%, section 4; unmatched runs 10-15% higher, they ran at higher host load). See
  section 6 for the package decision.
- **SHORT Load Game boots with l4** (bl2.sh: fewer than 100 frames in the last 15 s, host load < 40), first tries of boots 3,
  5 and of the side-by-side pair (p1, p2): each counted on a retry. In every one the reader had read its last piece minutes
  earlier (no `[disc]` line after the load) and the slow frames were the render thread's own drawing at 200 ms - 2.3 s per frame
  while the host load rose (e.g. 13 -> 40 in bl2_l4p_2_2); the game asks the reader the same ~49 600 times as base. Base's
  boots in this round were 3 / 3 OK (and gp1's 10 / 10). Section 5 has the alternating base / l4 boots that test this.
- New Game + skip under host load desyncs its menu inputs for any build (base2 too, section 4): only runs that reach the
  in-game map are counted.

## 1. What the console showed (m5b, 2026-12-08)

`[disc] 495 pieces read (31680 KB), 36094 asked by the game, 343 parks (4019.4 ms in all, longest 145.6)` within the first
~20 s; 484 parks, 8.1 s by the end of the measurement run. LD1's reader: 24 pieces of 64 KB, a fixed read-ahead of 4 pieces
(256 KB), one 64 KB `sceIoPread` per piece, one parked reader at a time. Every park is the game's loader thread (t11, a
coroutine since CO1): the game thread goes on, the load takes longer.

## 2. The reader now (game/overrides/disc.cpp)

| commit | change |
|---|---|
| d5fb6ee0 | LD3's fe9c1ed2 cherry-picked (40 pieces, 1 MB ahead, queued pieces that follow each other read in one call into a 512 KB buffer, then copied) = build l1 |
| 1c289898 | rewritten = build l3: two pools in one block, read straight into (no copy); adaptive read-ahead; any number of parked readers |
| dad5c78f | the read-ahead grows to 4 pieces at most (l3: 16); the `[disc]` line also 2 s after the reads stop (the totals) = build l4 |

l4:
- **The stream's pieces in a ring** (`iosCdSt*`, the loader's stream): piece n in slot n % 24, so pieces that follow each other
  in the file follow each other in memory and up to 8 queued ones are read with one `sceIoPread` straight into their slots.
- **The other reads' pieces** (`readAt`: the sound streams) in 8 slots of their own, least recently used.
- **Adaptive read-ahead**: 1, 2, 4 pieces while the game reads straight on (each new piece it enters was asked for ahead);
  back to 1 after a jump (startAt, a place outside the window, a park for a piece nobody asked for). The queued pieces the jump
  left outside the window are taken out of the queue unread.
- **Parked readers in a list**, each woken when its piece is ready; a dropped queued piece wakes its waiters (they ask again);
  a ring slot still being read for another piece parks the reader on that piece. (LD1 kept one waiter: a second parked guest
  thread would have lost the first one's wake-up. Never seen: `waiters at once 1` in every run.)
- **`[disc]` line**: + calls, what each park waited for (a piece not asked before / queued / being read), who parked (game
  thread / loader / others), bytes read and never used, queued pieces dropped, jumps, the window, waiters at once.
- Vita-native: one host thread reading a host file; no PS2 scheduling patch, no per-read fallback. The only guest-side contact
  is the park / wake of the thread that asked (EeScheduler::waitExternal), as LD1.

## 3. Memory

The pieces come from the newlib heap (176 MB, reserved at boot; m5b's console peak use 83.8 MB, so ~60 MB free in it). The
system's free user memory (67-71 MB in game on the console) does not move.

| build | pieces | copy buffer | total | vs base |
|---|---|---|---|---|
| base (LD1) | 24 x 64 KB | - | 1.5 MB | |
| l1 (LD3) | 40 x 64 KB | 512 KB | 3.0 MB | +1.5 MB |
| l3 / l4 | 32 x 64 KB (24 ring + 8) | - | 2.0 MB | +0.5 MB |

With l4's 4-piece window the ring needs 5 slots + the pieces behind; 8 ring slots (1 MB total) would do: not done (no build
after l4, by the round's order).

## 4. Disc numbers (Vita3K, last `[disc]` line; MB = KB / 1024)

Base = gp1's package (g8.vpk, byte-equal to install-gp1's VPK). Base's own last line misses the reads of its last 10 s (LD1
printed only at a read 10 s after the previous line); l4's totals are complete.

**Load Game boot (bl2.sh, to 60 s after the load)**

| run | host load med/max | MB read | calls | parks | total ms | longest |
|---|---|---|---|---|---|---|
| base bl2_base_1_1 | ~20 / 25 | 75.5 | - | 607 | 2356 | 98.2 |
| gp1's 10 base boots (g8, 2026-12-08) | 4-39 | 64.5-75.5 (75.5 when complete) | - | - | 2052-2856, median ~2360 | - |
| l1 bl2_l1_1_1 | / 34 | 114.7 | 413 | 136 | 2672 | 89.3 |
| l4, 6 complete boots | 25-37 | 70.6-71.1 | 577-594 | 327-341 | 2549-2740 | 63-113 |
| **pair 1** base bl2_basep_1_1 / l4 bl2_l4p_1_1 (side by side) | 16-24 | 73.4 / 71.2 | - / 584 | 636 / 325 | **2613 / 2458** | 69.8 / 71.2 |
| **pair 2** base bl2_basep_2_1 / l4 bl2_l4p_1_2 (side by side) | 28 / 32 | 75.5 / 70.9 | - / 587 | 644 / 341 | **2519 / 2613** | 73.9 / 62.7 |

**New Game + skip (in_new.txt, 305 s)**

| run | host load med | MB read | calls | parks | total ms | longest | never used |
|---|---|---|---|---|---|---|---|
| base new_base (quiet machine) | 8 | 72.7 | - | 607 | 2302 | 64.5 | - |
| l1 new_l1_1 / new_l1_3 | 25 / 60 | 108.6 / 87.3 | 388 / 323 | 145 / 116 | 3113 / 2505 | 148.7 / 103.6 | - |
| l3 new_l3_1 | 36 | 94.2 | 457 | 242 | 2761 | 111.4 | 38.5 MB, 65 jumps |
| l4 new_l4_1 / 2 / 3 | 22 / 32 / ~30 | 73.0 / 74.6 / 71.4 | 604 / 618 / 594 | 354 / 354 / 338 | 2737 / 2894 / 3002 | 55.4 / 91.4 / 236.0 | 17.0 / 17.9 / 16.6 MB, 73 / 76 / 70 jumps |
| same load, first load only (31 MB): base2 new_base2 / l4 new_l4_1 | 26 / 22 | 30.9 / 30.4 | - / 265 | 225 / 133 | **1857 / 1008** | 268.8 / 55.4 | |

(new_base2 ran at the same time as l4's runs; it then desynced into the Load Game menu, so only its first load counts.)

**ride7 (600 s, settings-old38), at about frame 10 200**

| run | host load med/max | MB read | calls | parks | total ms | longest |
|---|---|---|---|---|---|---|
| base ride7_base (f10183) | 12 / 26 | 144.7 | - | 1154 | 4380 | 56.9 |
| l1 g_l1_ride7 (f9998) | ~40 / 67 | 287.7 | 873 | 313 | 7904 | 175.7 |
| l4 g_l4_ride7 (f10218) | 28 / 66 | 147.0 | 1189 | 711 | 7612 | 322.9 |

l4 on ride7: 51.7 MB read and never used over 262 jumps (the ride streams the land in short runs); not matched in host load.

What the numbers say:
- **Bytes**: l4 reads 3-6% less than base on the Load Game boot, the same on New Game (71-75 MB against base's 72.7 MB + its
  unprinted tail), +1.6% on ride7. l1 (+50-75%) and l3 (+30%) read far more: a fixed or fast-growing 1 MB window is mostly
  wasted, because the game's straight runs are short (New Game: ~14 pieces a jump).
- **Parks**: l4 parks about half as often as base (fewer, larger calls: ~590 calls for ~1130 pieces).
- **Total park time** in Vita3K follows the host load more than the reader: base alone went from 960 ms (load 8) to 1857 ms
  (load 26) for the same first 31 MB of New Game. Side by side, l4 against base: -46% (New Game's first load), -6% and +4%
  (Load Game boots). Unmatched, l4's runs (all at higher load) are 10-15% higher than gp1's quiet base boots.
- In Vita3K a park on a piece "being read" waits for the whole call (up to 5 pieces in l4): that is most of l4's parks
  (~55%). On the console a call's fixed cost (the card, the file system) is what fewer calls save; only the console shows it.

## 5. Validation of l4

Gates (l4): 0 errors, 0 sp-based NEON alignment accesses (of 2 793 with a hint), `sotc_vita_elf_room` 0001e000, no "segment 1
overlaps". No alignas(16) by-value struct, no %zu, no GPU pool read, no host thread in a check.

- New Game + skip x3 (new_l4_1..3): 0 Unhandled, 0 x1dead, all three reach the in-game map (the same picture as base).
- shrine (g_l4_shrine 300 s), ride7 (g_l4_ride7 600 s), lake6 (g_l4_lake6b 420 s): 0 Unhandled each. Pictures looked at
  against gp1's sheets: the shrine's scene and light the same; ride7 Agro mounted from t=180, land / bridges / ruins drawn;
  lake6 at the lake after the teleport (bow, swimming, the sword's light, fog). Sheets in `build/agent-scratch/ld4/sheets`.
  (The first lake6 try, g_l4_lake6, reached only frame 1518 in 420 s at host load ~30 and never got to the teleport: run again.)
- 10 Load Game boots (bl2.sh): **10 / 10 counted OK**, 0 Unhandled, 0 x1dead, 0 hang reports, no freeze. Boots 3, 5 and 8
  were SHORT on their first try (59 / 82 / 96 frames in the last 15 s, host load 29-39), boots 6 and 10 HOSTLOAD (load 40-41,
  frames advancing); each OK on its second try. The side-by-side pair's l4 boots: p1 SHORT then OK, p2 SHORT then HOSTLOAD
  (11 frames over 1 s: the render thread's own drawing, 0.4-2.3 s for 1 215 draws, while the host load went 13 -> 40) then OK.
- Alternating base / l4 boots on one tree, one after the other (alt.sh): base 1 OK with 112 frames in the last 15 s (load
  24-34, just over the 100-frame line), l4 1 OK 233, base 2 OK 480, l4 2 OK 433. Base slows the same way when the host is
  loaded; the SHORT first tries follow the host, not the reader (which had read its last piece before them).
  Disc: base 69.8 MB / 2360 and 2403 ms at its last printed line (its last ~6 MB, ~230 ms in bl2_base_1_1, unprinted); l4
  71.0 MB / 2678 and 2660 ms complete, at lower host load (15-17 against 24).

## 6. Package

`build/agent-scratch/console/install-ld4/` from l4 (commit dad5c78f): celosia-ld4.vpk (eboot md5
26f56e8a561d957e1b934c5e3d0039f5; every sce_sys picture, param.sfo, template.xml, splash/bg.png and splash/logo.png
byte-equal to install-gp1's VPK), eboot.bin, ld4.elf, env.txt and env-medir.txt copied from install-gp1, README.txt (pt-BR),
md5.txt.

Why it was packaged: bytes read are no more than base (-3 to -6% on the Load Game boot, the same on New Game, +1.6% on ride7
unmatched), and the total park time is equal to base within Vita3K's host noise wherever both ran under the same load (-46%,
-6%, +4%, about +3% in the alternating boots). It is **not shown lower** in Vita3K: what l4 changes (half the calls, half the
parks) is the cost Vita3K's host file does not have. The console's `[disc]` line (calls, parks and what they waited for, bytes
never used) is the measurement that decides whether it stays.

## 7. Next

- On the console the `[disc]` line now says calls, what each park waited for, bytes read and never used: one console run of
  l4 shows whether fewer calls lower the card's waits (m5b: 343 parks, 4.0 s by ~20 s; 484, 8.1 s by the end of medir).
- A park on a piece "being read" waits for its whole call: reading the waited piece alone first (and the rest after) would cut
  those waits where a call costs little (Vita3K), at one more call per park where it costs much (the card): a console A/B.
- The ring can shrink to 8 slots (1 MB in all, less than LD1's 1.5 MB).
