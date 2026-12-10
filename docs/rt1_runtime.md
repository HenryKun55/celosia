# Round RT1 (2026-12-10): the PS2 hardware / OS layer the port still runs

Branch rt1 from m8 6f5de640. The other side of NB8: not the game's code but the runtime that emulates the PS2 around it.
The census is docs/rt1_runtime_census.md (every layer still compiled into the Vita build, whether it runs, what it costs a
frame, what replaces it, the staged plan for the structural ones). This file: what was deleted / replaced, builds, validation.

Kit: build/agent-scratch/rt1 in the rt1 worktree (M8's kit with paths and tree names changed; vita3k.sh's stop by PID).
New: cov.py / covsum.py (the coverage of the check build), covrun.sh / covchain.sh (its runs), delfn.py (deletes the listed
stub definitions), syn.sh (a quick -fsyntax-only of an edited file with the build's flags), rtcount.py (the runtime layer's
lines and markers), val2.sh (M8's validation with newplayf7, the 12 area changes and the card save + reload). Vita3K trees
../vita3k-celosia-rt1, -rt1b, -rt1c, -rt1d (copies of ../vita3k-celosia, game volume 0, audio-volume 0), 240 MHz, 3 cores.

## 0. Problems first

- **grand_total does not move (1 073 529 -> 1 073 529)**: it counts game/ only; RT1's deletions are in the runtime
  (PS2Recomp). The runtime's own count, same marker columns: 70 274 -> 65 230 lines, 6 211 -> 4 856 markers (section 5).
- **The per-frame PS2 layer is small**: ~0.1 ms of the game thread in Vita3K (census section 2). What RT1 removed from the
  frame (the DMAC dispatches, FINISH through the GS register file, the VAG test per file read) is a few microseconds; no
  speed claim beyond "within noise" is made for it (section 4). The weight is in the structural layers (census section 5).
- **Slot contention**: CR3 and NB8 ran Vita3K beside this round the whole time (CR3 with solo A/B runs); the validation took
  ~1 h 40 and the first HX1 census of r3 (hx_r3_shrine) ran at host load 15-28 (~8 fps): not used, repeated (hx2_r3_shrine).
- **One areas run's arena peak 111.5 MB** against m8a's 106.3: identical to frame 8 000, then one more 5 MB arena step while
  the heap in use stayed 0.5-0.7 MB below m8a's; the repeat gave 106.5 (section 3). Fragmentation, not a leak.
- ride7 mounted at frame 5 278 (m8a 3 120): the steer route's mount depends on where the teleport lands Wander against Agro
  at that host speed; once mounted the share of mounted position lines is higher than m8a's (645 / 679 vs 499 / 604).
- The first build (r1) stopped at 4 errors: sotc_overrides.cpp's calls of drainCompletedDmacHandlers (renamed
  raiseGsInterrupt) were missed by my first grep; fixed before r3. The coverage build was restarted once to leave the
  lifted batches / natives uninstrumented (their instrumented compile took ~6 min a file).
- Coverage is function-level over 8 routes. The (a) deletions do not rest on it: every deleted function is unreferenced by
  any compiled source (static proof), compiled only in debug configurations, or reachable only from deleted code (the ISO
  layer). The generic sound player's two entries were the libsd RPC (never served in any route; now a once-only message) and a
  guest file read starting with "VAGp" (the game reads only its XFF modules and its linker-script dumps through sceRead). The (b) replacement of the DMAC interrupt rests on behaviour: no DMAC handler was registered in 42
  runs (34 of M8, 8 coverage runs) nor in the console log of m7; if a path not visited ever registers one, AddDmacHandler
  prints `[rt1] AddDmacHandler ...: no DMAC interrupt on the host, it never runs` once.
- The Mac build was not built; PS2Recomp's ps2xTest was already stale (LD1) and is not touched.

## 1. Deleted and replaced (commit 34762440)

-5 438 / +225 lines in PS2Recomp and game/overrides.

| what | files | lines | why it could go |
|---|---|---:|---|
| 161 SDK stubs + 4 kernel calls nothing names | Stubs/VU, MemoryCard, Pad, GS, Font, Audio, LibC, Compatibility, DMA, System (.cpp / .h), Syscalls/System, RPC | 2 945 | no compiled source refers to them (runner bodies minus runner_dead / runner_native, lifted, natives, overrides, runtime: `ps2_stubs::` / `ps2_syscalls::` and unqualified uses); the only reference was row 2's name table |
| bindAddressHandler / resolveHandlerByName | game_overrides.cpp / .h | 47 | never called; their X-macro table took the address of every stub and syscall |
| games_database.cpp / .h | | 807 | an 800-title unordered_map built at every start; only the Mac's window title read it |
| the generic sound player and its VAG sniffing | ps2_audio.cpp, ps2_audio_vag.cpp, ps2_audio.h, Syscalls/FileIO.cpp, ps2_runtime / ps2_iop_host | 557 | coverage: only its constructor ran; the sniffing tested the first 4 bytes of every guest file read; SotC's sound is the SG2 driver |
| the CD layer's ISO model | Stubs/Helpers/Support.h (CD part), Stubs/CD.cpp | 681 + 123 | leaf / loose-path indexes, image probe, sector reads by LBN: no caller since LD1. sceCdSearchFile: direct host table, the same 32 bytes written (LSN 0x100000 / 0x100328, size, name) |
| the DMAC interrupt | ps2_memory.cpp / .h, ps2_runtime.cpp, Stubs/SIF.cpp, Support.h, Syscalls/Interrupt | ~60 | no DMAC handler is ever registered (34 m8 runs + 8 coverage runs: only INTC 0 / 2 / 9 / 11); the queue's mutex and vector per completion and the dispatch per kick went for nothing |
| Deci2Call's emulation | Syscalls/Deci2.cpp | 225 | compiled only with _DEBUG / RUNTIME_DECI2CALL: every build of the port ran the empty body that stays |
| GS FINISH through the GS register file | ps2_runtime.cpp (the Vita's GS event writer) | +17 | FINISH sets CSR bit 1 directly (as GS::writeRegister's case did); the lock, the 400-line switch, the debug-history record and the (absent) rasterizer flush leave the per-frame path |
| SetVTLBRefillHandler / SetVCommonHandler | Syscalls/Dispatcher.cpp | +5 | 11 boot calls through the "unimplemented" path (3 log lines each): explicit, 0 as before |
| [load] / [stats] on the Vita | ps2_runtime.cpp | +20 | the VU1 / GIF / GS / VIF counters were 0 since HX1; [stats] keeps t / gameFps / frames / gfx (fsheet.py / tab.py / bl2.sh still parse it) |
| ps2_macro_selftest.cpp out of the default build | CMakeLists.txt (PS2X_MACRO_SELFTEST, OFF) | (682 not compiled) | a check of the generated macros, run only with an env var, was in every build |
| gs/ps2_gs_memory.cpp Mac-only | CMakeLists.txt | (443) | never linked into the Vita build (no object pulled it) |

Not deleted though dead on the Vita (census rows 5, 6, 14): the VIF1 walker, the GIF arbiter, the GS packet processing and
presentation (the Mac build's paths reach them from code the Vita compiles: their removal is the staged plan's step 1), and
the ~130 stubs that only never-run recompiled SDK code (libsynth, sceVu0UnitMatrix, ...) calls (they go with those bodies).

The Mac build was not built in this round; its sources keep every path it uses (deletions are of code nothing calls on
either platform, or Vita-only branches). PS2Recomp's ps2xTest was already stale before RT1 (it calls ps2_stubs::sceCdRead,
deleted by LD1) and is not built by the port.

## 2. Builds and gates (m6's PGO profile, waitslot.sh, -j6, nice 20)

| build | commit | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK / eboot.bin |
|---|---|---|---|---|---|---|
| m8a (base, install-m8's) | 6f5de640 | 0 / 0 | 0 | 0001e000 | 33 791 372 | 55 793 532 / 24 504 664 / 21 532 726 |
| **r3 (the package)** | 34762440 | **0 / 0** | **0 of 2 634** | **0001e000** | **33 462 444** | **55 210 572 / 24 314 299 / 21 338 573** |
| cov (coverage check build, kit only, never packaged) | m8 + the kit's CMake lines | 0 / 0 | 0 of 1 844 | 00010000 (PGO=gen's) | 40 107 320 | |

r1 (the first try) stopped at 4 errors: sotc_overrides.cpp still called drainCompletedDmacHandlers (renamed); r2 was stopped
for r3 (one more edit). Configure: nb_check 0 faults (5 401 natives), co1_reach 2 276 / 211 / **0 wrong**, "PGO profiles ...
261 for this tree's overrides", art from art_local (copied from the m8 worktree, git-ignored). **The VPK against install-gp1's
and install-m8's**: the same 25 files, every one byte-equal except eboot.bin and the four user modules (as M8's).

## 3. Validation of r3 (Vita3K 240 MHz, 3 cores, muted, the console's card copy; kit val2.sh)

Sheets in build/agent-scratch/rt1/sheets; I looked at every one. Heap gate (tools/heap_gate.py) on every run: **22 of 22 OK**.
Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words, alloc fails 0.

| check | frames | pool refusals / arena peak (MB) | result (m8a's in M8's doc) |
|---|---:|---|---|
| New Game + START skip 300 s (new_r3_1) | 16 818 | 171 / 92.2 | the opening, the skip, the pause map (as new_m8a_1) |
| New Game + START skip 300 s (new_r3_2) | 17 358 | 154 / 91.5 | "Now, be on thy way", the pause map (as new_m8a_2) |
| the opening unskipped, newplayf7 600 s (f7_r3_newplay) | 30 318 | 2 138 / 96.5 | plays: eagle, bridge, corridor, stairs, spiral, the hall, Agro, **the mask white / pale teal with the rust stripe** ("...But to trespass upon that land is strictly forbidden", 250 s), Mono on the altar, Dormin ("If thou defeat those colossi--"), the shadows, Wander at the altar at 600 s: further than f7_m8a (22 458 frames) in the same time; menus pressed at the same game frames (245 ... 1080) |
| the title flyover 150 s, console settings (t_r3) | 5 449 | 176 / 97.5 | **shot for shot t_m8a at the same game frames** (sheets/title_r3_m8a.png: the sky, the canyon, the forest, the rain field at 145 s); not cut to the logo |
| 10 Load Game boots (bl2.sh) | 3 078-3 258 | 305-355 / 90.4-90.8 | **10 of 10 OK, each on its first try**; 360-501 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang / 1 s stalls; host load max 5-22 |
| shrine 300 s (g_r3_shrine) | 10 158 | 1 661 / 91.0 | Wander and Mono at the altar |
| ride7 600 s (g_r3_ride7) | 20 358 | 5 635 / 96.1 | **mounted from frame 5 278, 645 of 679 position lines**; riding past the walls, the stairs, the tower (m8a: mounted from 3 120, 499 / 604) |
| lake6 420 s (g_r3_lake6) | 16 278 | 3 194 / 96.4 | the bow, the lake, swimming with the stamina ring |
| 12 area changes 800 s (a_r3_areas) | 29 718 | 4 351 / 111.5 | 12 teleports, 0 Unhandled. **Arena 111.5 against m8a's 106.3**: the same to frame 8 000 (96.4 / 101.0 / 104.5 / 106.3), then one more 5 MB arena step at ~t 236 while "heap used" stayed 0.5-0.7 MB *below* m8a's all run (88.6 / 91.6 / 92.2 vs 89.1 / 92.3 / 92.8): fragmentation, not a leak |
| the same route again (a2_r3_areas) | 29 778 | 4 256 / **106.5** | 12 teleports; the arena as m8a's (106.3): the 111.5 above was the allocator's step, not RT1's |
| env-medir boot 180 s (install-m8's env-medir + SOTC_AB_SAVE_TEST=300, console settings) | 6 258 | 832 / 91.9 | 159 `[ab]` lines (the A/B rotation), 124 `[sub]`; the settings save: `gfx_preset=2`, `particles=1`; the file left ends with `dbg_hide_layer31=0\n`, its sorted lines = the start's less frame_rate / cap30 (as M8) |
| **card save** (save_r3: shrine 300 s, SOTC_MC_SAVE=3000:0 SOTC_RIDE_FLAG=1, KEEPCARD) | 10 218 | 1 664 / 91.3 | `[mcsave] look: answer 0`, `save: answer 0 after 5 frames`, `look again: answer 0`; `[mc2] slot 1: saved at 79.14 s: 42 pages in 1 pieces; safe on the disk after 1.9 ms, in the card file after 1.3 ms more`; **41 bytes of the card copy changed** (in its 0xb000-0x10fff pages); no side file left |
| **reload** (reload_r3: shrine 240 s on the card save_r3 left) | 8 238 | 1 153 / 91.2 | Load Game of that card: Wander at the altar at the saved place (-300.11 11.31 -278.48, the save run's -300.10 11.31 -278.54) |

The coverage build's own runs (section 1 of the census) are not counted here (check build, instrumented).

## 4. Speed: 3 solo pairs, r3 against m8a (= install-m8's celosia-m8.vpk, md5 9a87976b...)

Shrine (Load Game) 240 s, 240 MHz, all four Vita3K slots held, M8's ab.sh (host load < 10 before, < 14 at the start; no run
NOISY), PG1's frames 1 200-4 500, the kit's tools/abtab.py. Odd pairs m8a first, even pairs r3 first.

| pair | m8a (median / fast-state / slow share / load max) | r3 | r3 - m8a |
|---|---|---|---|
| 1 (m8a first) | 30.1 / 30.2 / 0% / 4.6 | 38.5 / - / 89% / 4.6 | +8.4 (r3 in the slow state, m8a not) |
| 2 (r3 first) | 39.2 / - / 89% / 5.8 | 39.5 / 34.5 / 87% / 5.2 | **+0.3** (both in the slow state) |
| 3 (m8a first) | 39.0 / 34.9 / 85% / 6.1 | 39.3 / - / 89% / 5.0 | **+0.3** (both in the slow state) |

- **PG1's slow state took 5 of the 6 runs** (from the start of play, frame ~1 578, at host load 2-6: the session's
  conditions, both builds: m8a 2 of 3, r3 3 of 3). Where both runs of a pair were in it the difference is +0.3 / +0.3 ms:
  **even**. No fast-state pair exists in this session, so no fast-state difference is claimed.
- The validation runs (same settings file, normal slots, the same session) give the same game-thread medians for r3 and
  m8a on every route (M8's runs of m8a against RT1's of r3, frames 1 200-9 000): New Game 16.6 / 16.6, title 16.1 / 16.0,
  shrine 30.0 / 30.0 (r3's save and reload runs 30.0 / 29.9 too), lake6 24.7 / 24.8, the 12 area changes 24.3 / 24.3,
  ride7 25.4 / 26.9 (r3 mounted for longer), Load Game boot 30.3 / 31.3.
- Expected: the per-frame work RT1 removed is microseconds (census section 2). Not a console measurement.

## 5. grand_total and sizes

| measure | m8 | rt1 (r3) | difference |
|---|---:|---:|---:|
| tools/grand_total.py GRAND TOTAL | 1 073 529 | 1 073 529 | 0 |
| the runtime layer the Vita compiles (kit rtcount.py: ps2xRuntime + ps2xIOP sources of the Vita targets, the same COLS) | 70 274 lines, 6 211 markers | 65 230 lines, 4 856 markers | -5 044 lines, -1 355 markers |
| .text | 33 791 372 | 33 462 444 | -328 928 (-321 KB) |
| ELF | 55 793 532 | 55 210 572 | -582 960 |
| VPK | 24 504 664 | 24 314 299 | -190 365 |
| eboot.bin | 21 532 726 | 21 338 573 | -194 153 |

**grand_total does not move**: it counts game/ (overrides + generated bodies) only, and RT1 deleted runtime code
(PS2Recomp/ps2xRuntime, ps2xIOP); its two game/ edits (sotc_overrides.cpp's 4 renamed calls, vita_hot_order.ld's symbol
name) change no marker. The runtime's own count is the second row (not part of grand_total; the kit's rtcount.py counts the
same marker columns over m8's Vita source list).

## 6. Console package

build/agent-scratch/console/install-rt1/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-rt1.vpk | 4ab2c367abb9e1a09269b91c1ef3df09 | = r3.vpk; art byte-equal to install-gp1's (section 2) |
| eboot.bin | 518e14f51c3413f6917ed92addd7dace | the VPK's eboot.bin (same md5 unzipped) |
| rt1.elf | 0c6a803eb9fd5e1d17b3067429e9e09b | r3's ELF, for a crash dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m8's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m8's |
| README.txt | 789cb0dcd39c3e1233d3ccaf114d9099 | pt-BR |

md5.txt lists the six (md5 -r). README.txt (pt-BR): what changed against m8 (nothing to see; what was deleted / answered
directly; the eboot 190 KB smaller; the err.txt's shorter [load] / [stats], no "[irq] dispatch dmac" / "Unimplemented
syscall"), TEST 1 Load Game and 5 minutes across area loads, TEST 2 a save into an EMPTY slot and its reload (the card's
copy first), TEST 3 the title and the opening, TEST 4 optional env-medir. No frame cap in env.txt / env-medir.txt.

## 7. Overlaps for the merge

- CR3 (crash recorder) changes PS2Recomp/ps2xRuntime/CMakeLists.txt, src/main.cpp, ps2_vita_runtime.cpp, ps2_vita_hang.cpp and
  game/overrides/{decomp_heap120, disc, sotc_native, ...}. RT1 touches CMakeLists.txt (3 source-list lines, the selftest
  option) and main.cpp (the games-database include / title): small, separate hunks.
- NB8 (generator): RT1 touches no generated / lifted / nb_* file. game/overrides/sotc_overrides.cpp (4 calls renamed
  drainCompletedDmacHandlers -> raiseGsInterrupt) and vita_hot_order.ld (that symbol's name) are hand files.
