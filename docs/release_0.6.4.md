# Release 0.6.4 (2026-12-30)

0.6.3 plus rounds VX1 (the picture, docs/vx1.md), MI1 (Hydrus' mist, docs/mi1.md) and PN1's `[clock]` line (docs/pn1.md). Body: docs/release_next.md.
Built from 53941baa; the commit after it is docs only.

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (v17.vpk) | f6edb8ebc51f049d4d7aa6fcc2423a32 | 14969332 |

sha256 0d5d0f8c33bd76bc328145aad0a3e16be5ad1cab4bbed317654dd5a62e7c53a4. Gates: 0 errors, 0 overlaps, 0 sp-based aligned NEON, RELA off. 19 assets: the 18 of this one
build and release.json. `@compat` is 0.6.0's (43d91ad7b45cc684, read in all 16 packs).

## Not checked: first

- The console was played once, for about 185 s. No run of 0.6.3 has the same path at the same settings, and the CPU's clock was not the same
  (400 000 turns: 0.6.3 862-902 us, 0.6.4 803-817 us), so the table below is not an A/B.
- That the heavy stretch is the Hydrus fight is the player's word for "the water" and inferred from the log; no line names it.
- What the picture fixes cost on the console is not known: the opening has no 0.6.3 run at High.
- The package was built before the shader seed was made again (the seed is off): the new programs are compiled at first start.
- The Agro cut's blur in the opening was not looked into. `tools/nb42_texanim_check.py` was not run again after tex_anim.cpp changed.
- An update from 0.6.3 to 0.6.4 over the published release.

## The console (High, 1.0x, one session, [frame] and [gpu86] lines)

| stretch | frame, median ms | game thread | render thread | GPU busy, median |
|---|---|---|---|---|
| 0.6.4, opening, first part (1218-2000) | 26.6 | 25.1 | 15.7 | 26.7 |
| 0.6.4, opening, heaviest (2400-2900) | 40.7 | 34.9 | 37.8 | 34.0 |
| 0.6.4, after Load Game (3438-4400) | 38.6 | 35.4 | 32.7 | 30.8 |
| 0.6.4, heavy (4458-5400) | 51.0 | **49.3** | 36.7 | 42.3 |
| 0.6.3, heavy (10105-11346) | 48.9 | 43.0 | 32.6 | 45.0 |
| 0.6.3, heavy (15600-17000) | 56.6 | 46.8 | 33.6 | 52.5 |

In 0.6.4's heavy stretch the game thread fills 96 % of core 0 and does not wait for the picture (0.1 ms; 0.6.3 2.8 and 8.0). Core 2 (render)
71 %, cores 1 and 3 about 52 % on average (all other threads added up, over two cores).

## The emulator (Vita3K; not console figures)

| check | result |
|---|---|
| R1 wall grab (v16, the same but for the clock line) | 6 of 6 held, 0 Unhandled |
| in-game update found, downloaded, installed, restarted (v16) | good |
| start, notes page, Load Game, altar scene (v17) | good, 0 Unhandled |
| New Game's opening beside the original's (v15) | 1875 pictures compared, median difference 4.0 of 255; the mask's smoke 5-10 lighter |
