# Round M6 (2026-12-15): one console package with PL1, GX1, SG1 and AU1

(The earlier round of this name, 2026-12-09, gp1 + pg1, is docs/decomp_m6_pg1.md; its branch is kept as `m6-pg1` = 22e383c9, which
m5w already contains. Its console kit was renamed `console/install-m6-pg1-old`.)

Branch m6 from m5w (e407782f), three merges, no code written. Kit `build/agent-scratch/m6` of this worktree (m5w's kit with the paths
and tree names changed; vitaGL copied from NB22's kit, built from build/vitagl-src 464876a + the same celosia.patch blob 373c0cff as
m6's; new: `memcap.sh`, every host check under a 2 GB RSS cap; `valm6.sh` runs one Vita3K at a time). Vita3K trees
`../vita3k-celosia-m6`, `-m6b` (setup.sh: muted, audio-volume 0, PS2X_NO_SPU2_AUDIO=1, 240 MHz, 3 cores). Words: **measured**
(Vita3K here; nothing on the console), **read** (from the code or the logs).

## 1. The merges

| commit | merge | conflicts |
|---|---|---|
| cd45bb89 | gx1 (34fe9ea1: PL1 cc0856a1 / bb7baffa + GX1 804ee250 / 34fe9ea1) | none |
| 20179b2b | sg1 (caf0055b) | docs/rounds.json only |
| 72b98852 | au1 (5c587849: 3cb963e5 + docs) | docs/rounds.json only |

- **docs/rounds.json**: both sides appended a row after NB20; every row kept, in merge order PL1, GX1, SG1, AU1 (commas fixed, the file
  parses: 268 -> 270 rows). SG1's row had `"commit": "sg1"` (its branch name); set to caf0055b.
- **game/overrides/sotc_native.cpp**: changed by all three, merged by git without a conflict: GX1's hunks (around lines 3444 / 3822 /
  3870 / 11471 of m5w: the per-scene log and the cut switches) and SG1's (761-853, 1444, 2420-2433, 12801-12997: the live palette map,
  the second pass) and AU1's (17 lines) do not touch the same lines. Read after the merge: each side's code present once.
- **native_renderer_gl.cpp** (GX1 only), the IOP sound files (AU1 only): no overlap.
- **docs/switches.json, docs/release_config.md**: SG1's and AU1's rows (SOTC_SG1, SOTC_AU1) both kept, merged without a conflict. GX1 /
  PL1 added no rows to either (their switches SOTC_GX1_AT / _EMPTY / _DEPTH, SOTC_GPU_SCENES, SOTC_GPU_SPLIT, SOTC_PL1_CORES are listed
  in docs/decomp_gx1.md and docs/decomp_pl1.md only; left as merged).

## 2. Build m6a and the gates

Build m6a = m6 72b98852 + the ignored art (PS2Recomp/ps2xRuntime/vita/art_local, copied from m5w's worktree), PGO profile
game/pgo/vita-pgo.tar.xz, -j4, nice 20.

- Gates: 0 errors, 0 "segment 1 overlaps", 0 sp-based NEON alignment accesses (of 2 303 with a hint), `sotc_vita_elf_room` 0001e000,
  PS2X_VITA_RELA OFF (no packed velf). text 21 296 780 (gx1c 21 279 422 + SG1 + AU1), VPK 14 618 441.
- **Art 13 of 13 byte-equal to install-gp1** (0 differ; 21 files in the VPK).
- Repo checks (memcap): nb_check 0 faults (1 311 forwards, 6 996 natives), co1_reach 1 267 left out / 175 must stay / 0 wrong,
  nb11_retire --check 231 functions, 0 paths left.

## 3. Validation (build m6a; Vita3K 240 MHz, 3 cores, muted; one Vita3K of this round at a time)

| run | result | sheet |
|---|---|---|
| boss route (mkbossn: in_bossn2 / tp_bossn, Load Game from Mcd001-m7's copy), 2 400 s, SOTC_SG1_LOG=1 | last frame 54 280, booted try 1, unh 0, x1dead 0, floor 0, Vita3K crash 0; Valus, the climb, the stabs, the kill, the collapse, "Continue without saving?" No, the shrine | `boss_m6a_1.png` (every 12th shot) |
| the sigil (same run) | `[sg1]` live textures: alpha 00 until Wander reaches Valus (frames < 5 700), up to 0x80 while he is on the head with the sword raised (5 700-7 200, 9 900, 13 500), 02-12 while he is on the legs (9 000-12 300), 0 after the kill. Pictures: t0395 the head dark (no sigil), t0405 faint, t0440 sword raised: the sigil lit, t0450 bright, as SG1's after pictures | `boss_m6a_sigil_rest_light.png`, `boss_m6a_sigil.png` |
| GX1 in the same run | 180 `[gx1]` lines: ~137-149 first and ~73-94 second passes a frame through the AT programs, 4-15 draws left out, the last scene's depth load cut in every frame (needing it 0.00) | |
| Barba route (barba.sh), 300 s | last frame 11 958, huge 0, unh 0; the arena corridor | `wb_m6a_barba.png` |
| Avion intro (ROUTE=avion), 300 s | last frame 10 338, huge 0, unh 0; the arena's fence and grass | `wb_m6a_avion.png` |
| title, 150 s | last frame 8 178, unh 0; the flyover | `t_m6a.png` |
| areas12 (12 area changes), 800 s | last frame 11 117, unh 0, 22 teleport lines; the plain, the shrine, boss4 in turn | `a_m6a_areas.png` |
| 3 Load Game boots (bl3.sh) | **3 of 3 OK**. Boot 1 was SHORT twice (76 and 87 frames in the last 15 s, frames advancing, host load 32 / 30 from the machine's other round), OK on its third try (203 frames, load 11); boots 2 and 3 OK first try (215 / 130). 0 freezes, 0 hangs, 0 Unhandled | `bl3_m6a_last.png` (the last shot of each: the shrine) |
| heap_gate / fcheck over the 10 runs | 10 OK, alloc fails 0; flight recorders consistent | |

Every contact sheet was looked at. Sheets kept in `build/agent-scratch/m6-evidence/sheets/` of the main checkout. AU1's counters need
the sound device (the runs are muted), so AU1 was not measured here: its proof is docs/decomp_au1.md.

## 4. Console kit: `build/agent-scratch/console/install-m6`

`install.sh` (install-gx1's: backup of err / log / env / settings / flight / nb_stop and the memory card first, stop if the card
backup fails; then eboot.bin, the 4 user modules that differ from install-gx1's VPK, the env file; each file size- and md5-checked),
`x/env.txt` (install-gx1's measuring env, `SOTC_GPU_SCENES=300` kept, with `SOTC_AUDIO_LOG=1`), `x/env-ab.txt` (+ `SOTC_AB_FLAG=gx1all
SOTC_AB_PERIOD=600`), `full/celosia-m6-full.vpk` (the 5 graphics libs of install-gx1 = console/m4full/module), README.txt, md5.txt.
No frame cap in any env. Not installed: the Vita was not contacted.

What to read from a console run: `tools/gx1_ab.py` (GX1 cuts by state), `[gpuscn]`, `[gpu86]`; `[au1]` retrig / died-away and
`[audio]` late (AU1); the sigil by eye (SG1); `tools/pl1_ab.py` with SOTC_AB_FLAG=pl1cores for PL1 alone.
