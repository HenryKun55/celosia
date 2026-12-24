# Round M9 (2026-12-10): one console package with nb9, rt2 (rt1) and cr3

Branch m9 from nb9 ee3a5dff (= m8 + NB8 + NB9). Two merges (`git merge --no-ff`), the apply made again, the docs:

| commit | what | result |
|---|---|---|
| 3cd60d43 | merge rt2 44850701 (= rt1 34762440 / e1ea7fa6: the dead PS2 OS layer out, drainCompletedDmacHandlers -> raiseGsInterrupt; rt2 98ad0732 the display kick without the DMA / VIF / GIF model, f84a66ba the sound without SIF / IOP, SifVita.cpp) | 1 conflict: docs/rounds.json (NB8 / NB9 rows against RT1 / RT2 rows: all four kept). switches.json / .md merged by git, valid JSON. No conflict in sotc_overrides.cpp / vita_hot_order.ld (NB8 / NB9 touch neither); `drainCompletedDmacHandlers` named by no source after the merge |
| bcb6382d | merge cr3 1250c816 (flight recorder: runtime/flight.h, ps2_vita_flight.cpp, main.cpp's terminate logger, `--wrap=abort`, celosia_cr3u.suprx kubridge bridge, the ground probe's sixteenth-a-frame sweep, the merge-arm test) | 1 conflict: docs/rounds.json (the CR3 row added after RT2's). CMakeLists.txt (RT1's source lists / selftest option against CR3's bridge rule and flight source) and main.cpp (RT1's games-database include against CR3's flight include / start / terminate event) auto-merged in separate hunks, read and right |
| e102091d | the apply made again on the merged tree (section 2): 8 generated files | 5 natives and 4 slot wrappers change |

No hand edit to game code. Kit: build/agent-scratch/m9 in the m9 worktree (NB9's kit with paths and tree names changed; CR3's v3k.sh flight-file
handling, fcheck.py, killtest.sh; RT2's aucmp.py, rtcount2.py, `NOSND=` for sound-on runs; new: val.sh / valr.sh (the validation, valr.sh
load-gated), redo.sh / redo2.sh, aunb9t.sh, sheet1.sh). Throwaway worktrees .claude/worktrees/m9t (the apply) and m9n (nb9 + RT2's trace
lines for the audio base build nb9t). Vita3K trees ../vita3k-celosia-m9, -m9b, -m9c, -m9d (copies of ../vita3k-celosia, game volume 0,
audio-volume 0), 240 MHz, 3 cores, the console's card copy.

## 0. Problems first

- **The host was overloaded for the first validation batch** (load 45-92: another project's Vita3K, a VM, NB10's three builds and three
  Vita3K): its runs reached a fraction of their frames (au_nb9t_open 4 033 frames in 615 s). I stopped the batch, set its runs aside
  (kit runs-hostload/) and ran everything again with a load gate (valr.sh: a run starts only at 1-minute load < 24). Most of the second
  batch still ran at load 15-39 (frame counts ~half of a quiet host's); the counts are not speed.
- **Kit mistake, found and corrected**: stopping a run by its v3k.sh (SIGTERM) leaves the backgrounded vita3k.sh timer alive; at the end of
  its own time it kills "this tree's Vita3K" by PID, i.e. the next run's. It killed the first s_m9b_newplay at 40 s (frame 1 452); the run
  was made again (redo.sh). The trees' stale hang.txt (written during the overloaded batch, "no game frame for 90 s" while booting at load
  60+) was copied into eight later runs by v3k.sh (it does not remove hang.txt before a run): renamed there hang.stale-tree-file.txt, the
  trees' files removed. No run of the second batch has a hang report but the areas run's (below).
- **One 11.5 s stall in the 12-area route** at frame 8 548 (455 s) while the host load went 46 -> 66: the hang report shows the game
  thread running guest code (pc 011399e0), no wait, every lock free, the render thread waiting for a frame; it moved again on its own.
  Host load, not a hang.
- **The title at load 24-29 (t_m9b) reached 2 658 frames against nb9's 3 994 right after at load 15-19**: run again as a pair at load < 20
  (t2_m9b 5 269 / t2_nb9base 5 074 frames): the same; the first was host load. No speed claim either way (no timing pairs, the console decides).
- **The generated files did not match the merged runtime** (section 2): RT1's empty Deci2Call and RT2's SifVita.cpp stubs change what
  tools/nb3_stubargs.py reads of the runtime's stubs; nb9's files still linked (calls go through slots) and the regenerated ones differ in
  5 natives only, none reached by a route.
- The abort crash test's Vita3K output has 3 616 invalid-access lines after the abort (Vita3K's abort stub writes 0x1, then the torn-down
  process): the same pattern as CR3's own test (436 lines in cr3e's).

## 1. The left-out lists after each merge (docs/decomp_co1.md section 9)

| after | co1_resume / co1_twins | x1_dead_generated.py --write runner_dead.txt | co1_reach (restored file) | grand_total |
|---|---|---|---|---|
| rt2 | 0 files, 0 changes | +5 011 names, every one in game/runner_native.txt, none removed -> `git checkout` | 1 552 left out, 211 must stay, 0 wrong | 595 874 (nb9 595 864 + RT2's 10) |
| cr3 | 0 files, 0 changes | +5 011 names, every one a native -> `git checkout` | 1 552 / 211 / 0 wrong | 595 887 (+ CR3's 13) |

runner_dead.txt was never edited by hand.

## 2. Do the generated natives / wrappers match the merged runtime?

RT1 deleted 161 SDK stubs + 4 kernel calls and emptied Deci2Call; RT2 moved the SIF entry points into SifVita.cpp (host answers for the 30
the game calls, `TODO_NAMED` for the 37 it links but never calls). NB8 / NB9's natives reach every runtime entry through `slot::` (the
function table), never by symbol: `grep ps2_stubs:: / ps2_syscalls::` over nb_native_*.cpp / nb_*.h finds none, and no source names
`drainCompletedDmacHandlers`. **m9a** (the tree at bcb6382d, nb9's generated files unchanged) built with **0 errors / 0 overlap**.

The apply itself, as M8 / NB9 run it (kit apply.sh = NB9's: a throwaway at the merged HEAD, game/ and docs/ back to m5 69455557,
sotc_worker.*, decomp_subthread.cpp and nb4_keepout.txt from HEAD, `PYTHONHASHSEED=0 tools/nb_reapply.py <tree> --co --src <kit>/nbsrc`,
default knobs; the tools, nbsrc and the x1 runner are nb9's, unchanged by rt2 / cr3): 6 418 natives, nb_check 0 faults, co1_reach 1 552 /
211 / 0 wrong, its grand total 1 706 649 -> 596 222 (= NB9's c3). Its hostslot scan reads m5's hand files, so RT2's / CR3's hand edits do
not enter it; I checked them anyway: the only new address constant is stage_manager.cpp's kGround 0x01465E80 (data, not a function start
in n5_blocking / n5_hosts). **What does enter it is the runtime's stub sources** (step 3, tools/nb3_stubargs.py on PS2Recomp), and there the
merge changed four rows of docs/nb3_stubargs.txt:

| stub | nb9 | m9 | why |
|---|---|---|---|
| Deci2Call | 2 int args | 0 | RT1: its body is empty (the emulation was compiled only into _DEBUG builds); it reads no register |
| sceSifSetRpcQueue | 2 | 4 | RT2: SifVita.cpp's `TODO_NAMED` (logs a0-a3 if ever called) |
| sceSifRemoveRpc | 2 | 4 | the same |
| sceSifRemoveRpcQueue | 1 | 4 | the same |

copygen.sh: 22 files differ only because the throwaway's game/ and docs/ are m5's (hand files of later rounds, byte-equal to m5's: not
copied); **8 generated files copied** (commit e102091d, +44 / -49 lines): docs/nb1_native.txt, docs/nb3_stubargs.txt, nb_bound.cpp / .h,
nb_native.h, nb_native_00 / 01 / 03.cpp. After the copy the tree differs from the throwaway in exactly those 22 hand files.

| native (nb9 -> m9) | change |
|---|---|
| sceDeci2GrpOpen (0x1121e8) | `(n1, n2, n3, sp)` -> `(sp)`: no longer stores its three arguments in its frame for Deci2Call, calls `slot::Deci2Call(fr, ...)` without a0 / a1 |
| sceDeci2GrpClose (0x112218), kputs (0x112330) | the same (one argument each) |
| sub_00107CA8 | its two kputs calls lose the first argument |
| sce_delete_callback_thread (0x1230b0), sceNetcnfifDeleteCallbackThread (0x1222d8) | take a2 / a3 through to sceSifRemoveRpc (+ slot::reg(5-7) to RemoveRpcQueue) |
| sub_00122F90 | sceSifSetRpcQueue gets slot::reg(6) / reg(7) |
| nb_bound.cpp / .h | the 4 slot wrappers' signatures follow (Deci2Call no a0 / a1; the three SIF ones a0-a3) |

Behaviour: identical. The empty Deci2Call ignores its registers and leaves v0 as it was (the frame stores the old natives made were read by
nothing); the SIF ones are the debug-kit / network-config paths, never called in any route (their `TODO_NAMED` would print a line). nb_check 0
faults, 6 418 natives on both sides, grand_total unchanged (595 887).

## 3. CR3's guest-RAM reads with NB8 / NB9's natives

- **The merge-arm test** (decomp_gctick.cpp, before `call(jalTarget(0x1AFF60))`): it predicts the arm from the two blocks' words, not from
  the merge's code, and the merge is still called through its slot. kernel_sub_001AE270's generated text is **byte-identical in m8 and m9**
  (nb_native_04.cpp, 252 lines), so its arm test is the one CR3 mirrors. In every m9b run the head counts aligned merges and 0 memmove
  merges (the 12-area route: 499 heap passes that moved, **7 454 aligned, memmove 0**; CR3's 7 229 / 0, M8's in-native probe ~7 000 / 0).
- **The ground probe** (stage_manager.cpp flightGround: 0x01465E80's grid and the variation word) reads game data, which the natives keep
  at the same guest addresses: ground load start / end events in every route that loads ground (the 12-area route's ring: 5 pairs in its last
  380 s, 54-69 pieces, 80-112 frames, 3.1-10.9 s each, with the 12 stage loads 400-406; shrine, ride7, lake6, the boots, the opening).
- `[cr3] flight recorder: ... exception handler: kubridge` in every run; no number missing in any flight.txt (fcheck: gaps 0 in all 30 m9b runs, the bl2 tries included).

## 4. Builds and gates (m6's PGO profile, waitslot.sh, -j6, nice 20; art_local copied from the gp1 worktree, git-ignored)

| build | commit | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK / eboot.bin |
|---|---|---|---|---|---|---|
| m9a (merged, nb9's generated files) | bcb6382d | 0 / 0 | 0 of 2 602 | 0001e000 | 27 731 276 | 47 351 864 / 20 557 109 |
| **m9b (the package)** | e102091d | **0 / 0** | **0 of 2 602** | **0001e000** | **27 731 228** | **47 351 732 / 20 559 467 / 17 558 869** |
| nb9t (audio base: nb9 + RT2's trace lines only, never packaged) | ee3a5dff + 37 lines | 0 / 0 | | | | 19 941 751 (no art) |

Configure (m9a, m9b): "PGO profiles ... 261 for this tree's overrides", nb_check 0 faults (6 418 natives), co1_reach 1 552 / 211 / 0
wrong, "VPK: LiveArea pictures / animated boot splash from .../art_local". **The VPK against install-gp1's**: 26 files against 25 (+
module/celosia_cr3u.suprx, CR3's bridge); every one of gp1's 25 byte-equal but eboot.bin and the four user modules celosia_a3u / c1u / k2u
/ p2u.suprx.

## 5. Validation of m9b (Vita3K 240 MHz, 3 cores, muted but for the audio pair, the console's card copy)

Sheets in the kit's sheets/; I looked at every run's shots. tools/heap_gate.py on every run: **all OK, alloc fails 0 everywhere**. Every
run: 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words (but the abort test's, section 0), 0 `[snd] ... refused`. Host load in the table
is the run's maximum.

| check | frames | pool refusals / arena peak MB | load max | result |
|---|---:|---|---:|---|
| New Game + skip (news) 300 s, x2 (new_m9b_1 / 2) | 10 155 / 9 018 | 140 / 87.0; 133 / 86.4 | 31 / 27 | New Game, the opening skipped, the pause map to the end |
| **the opening unskipped (newplays) 600 s** (s_m9b_newplay) | 10 693 | 1 717 / 90.0 | 39 | corridor, spiral, the hall, the altar, **the mask white / pale teal with the rust stripe** ("They are memories...", "In that world, it is said that if one should wish it..."), Mono, the sword, Dormin ("Please... I need you to bring back her soul", "But those idols cannot be destroyed...", "If thou defeat those colossi--", "But heed this, the price you pay may be heavy indeed") |
| the title flyover 150 s, console settings, GP1's t_ env (t_m9b; again at load < 20 as t2_m9b beside t2_nb9base on one tree) | 2 658; 5 269 (nb9 3 994; 5 074) | 52 / 87.6; 177 / 90.5 (nb9 173 / 95.0) | 29; 9 | the canyon with the eagle, the rider, the forest, the rain field, the field with Agro at the end, as nb9's at the nearest game frames (sheets/title2_m9b_top_nb9_bottom.png); no cut to the logo |
| 10 Load Game boots (bl2.sh) | 1 642-2 751 | 0-274 / 76.8-85.5 | 7-65 | **10 of 10 OK**; boots 3, 4 and 5 on a later try: 5 tries SHORT (54-94 frames in the last 15 s) at host load 28-39 (one HOSTLOAD at 65), every repeat OK; 103-374 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang; 1 s stalls: 2 in boot 1 (load 27), 11 in boot 9 (load 32), 1 in the HOSTLOAD try, 0 elsewhere. The boots at load 7-12 gave 268-374 frames in the last 15 s |
| shrine 600 s, PS2X_LOG_PAD=1 (g_m9b_shrine) | 8 984 | 2 502 / 86.0 | 32 | Wander and Mono at the altar, Agro by the player at frame 3 000; **the altar camera to the end** (camchk.sh: never off), 989 pad reads |
| ride7 600 s (g_m9b_ride7) | 9 128 | 4 902 / 102.0 | 33 | **mounted from frame 2 940** (99 of 303 position lines; chk.py), riding past the walls, the stairs and the bridge |
| lake6 420 s (g_m9b_lake6) | 7 398 | 2 339 / 92.9 | 32 | the lake, swimming with the stamina ring |
| 12 area changes 800 s (a_m9b_areas) | 15 438 | 2 825 / 103.0 | 66 | 24 teleport lines (12 teleports), alive to the end; flight.txt: section 3 (stage / ground loads, 7 454 aligned merges, memmove 0); the 11.5 s host-load stall (section 0) |
| **card save** (save_m9b: shrine 300 s, SOTC_MC_SAVE=3000:0 SOTC_RIDE_FLAG=1, KEEPCARD, a copy of the card) | 6 012 | 1 421 / 86.3 | 25 | `[mcsave] look: answer 0`, `save: answer 0 after 5 frames`, `look again: answer 0`; `[mc2] slot 1: saved at 113.41 s: 42 pages in 1 pieces`; **27 bytes of the card copy changed** (0xb17a-0x105e3, as RT2's 39 in 0xb179-0x105e2) |
| **reload** (reload_m9b: shrine 240 s on the card save_m9b left) | 4 730 | 871 / 86.0 | 28 | Load Game of that card: Wander at the altar (-300.00 11.31 -278.50) |
| **abort crash test** (crash_m9b_abort: shrine 150 s, SOTC_CR3_CRASH=2400:abort) | 2 396 (err.txt) | 122 / 84.6 | 20 | **the process ended; flight.txt survives**: `crash test kind=3` and `ABORT caller=825412dd` at 82.916 s, frame 2 400, the file written whole by abort() (head "written at t=82.916 s (ABORT)"); err.txt's last frame 2 396 |
| env-medir boot 180 s (install-m8's env-medir + SOTC_AB_SAVE_TEST=300, console settings) | 3 692 | 762 / 85.6 | 24 | 95 `[ab]` lines (the rotation visible in the shots), 74 `[sub]`; the settings save: `gfx_preset=2`, the file left 1 622 bytes ending `dbg_hide_layer31=0\n`, its sorted lines = the start's less frame_rate / cap30 (as M8 / RT2) |
| smoke of m9a (shrine 200 s) | 4 309 | 174 / 80.7 | 60 | the altar; `[snd] sg2iop_driver: the native driver`, `[sif] rpc ... nothing on the Vita answers it`, `[cr3] ... kubridge` |

## 6. The audio check (sound device open, Vita3K volume 0, PS2X_SG2_TRACE=1; kit aucmp.py)

nb9 has no command trace, so the base is **nb9t**: nb9's tree with only RT2's trace lines (sound_notes_guest.cpp's `[sg2t]` / `[sg2x]`,
iop_sg2.cpp's two `[sg2d]` prints; nothing else), built in the kit. Both openings (newplays, 600 s) ran side by side at the same host load
(max 39): au_m9b_open 9 970 frames, au_nb9t_open 9 649.

| | nb9t -> m9b | RT2's rt1 -> rt2 on the opening (docs/rt2_runtime.md section 7) |
|---|---|---|
| commands | 650 / 650; 639 of 650 in the same order (equal prefix 243: the first difference at frame ~894, a stream's set-up against a volume command at a load's end, RT2's known swap) | 536 of 649 / 541 (c1 / s2) |
| cues (not the per-frame 01 / 1a / 1b) | 95 / 95, 94 matched in order, the same counts of every kind | 89 of 95 / 91 |
| cue frame difference | -3 x41, 0 x20, -1 x6, -2 x4, +12 x4, +70 x3, +764 x3, +800 x3; worst 809 (stream-paced scenes) | 0 / +2, worst 3 589 (rt1 / rt1: worst 1 432) |
| sample transfers | 24 / 24, address, size and bytes **identical** | identical |
| stream refills, same source / size / bytes per voice in order | 1 780 of 1 803 | 1 888 of 1 900 |

The cinematic's commands and cues come in the same order with the same data; the cues are at the same frames or 1-3 frames apart in the
scripted parts, and hundreds of frames apart only where a scene waits for a stream's end (the stream plays on the sound clock, frames per
second of the run decide where it ends: RT2 measured the same spread between two runs of one build). No difference the merge made shows
above that spread. Not a console listening test: README's TEST 2 asks for one.

## 7. grand_total, the runtime layer and the sizes

| tree | GRAND TOTAL | natives |
|---|---:|---:|
| nb9 (ee3a5dff) | 595 864 | 6 418 |
| m9 after rt2 (3cd60d43) | 595 874 (+10: RT2's display hooks' Vita branch in sotc_overrides.cpp) | 6 418 |
| **m9 after cr3 and the apply (bcb6382d, e102091d)** | **595 887** (+13: CR3's guest reads in the ground probe and the merge-arm test) | **6 418** |

The runtime the Vita compiles (RT2's rtcount2.py: the PS2Recomp sources of the Vita targets from the build dir's ninja file + the runtime
headers they include, `#if !defined(__vita__)` bodies and a Vita `#if`'s `#else` removed; lines and markers as grand_total counts them):

| | nb9 (its kit's build dir) | **m9 (m9a's build dir)** | change |
|---|---:|---:|---:|
| runtime files compiled for the Vita | 172 | 142 | -30 |
| their lines | 77 360 | 61 954 | **-15 406** |
| their markers (ram / ctx / acc / mac / call) | 8 479 (2 879 / 5 244 / 133 / 162 / 61) | 6 161 (2 116 / 3 780 / 87 / 117 / 61) | **-2 318** |

(RT1 + RT2 against m8's runtime; CR3 adds ps2_vita_flight.cpp and flight.h. RT2's own s2 count with the same script: 61 036 lines / 6 160
markers; m9's +918 lines / +1 marker are CR3's.)

| size | nb9 (install-nb9) | m9b | change |
|---|---:|---:|---:|
| .text | 28 226 684 | 27 731 228 | -495 456 |
| .data | 2 231 964 | 2 223 812 | -8 152 |
| ELF | 48 219 980 | 47 351 732 | -868 248 |
| eboot.bin | 17 894 180 | 17 558 869 | -335 311 |
| VPK (with art) | 20 889 573 | 20 559 467 | -330 106 (+ celosia_cr3u.suprx) |

(gp1's eboot.bin, on the user's Vita: 28 239 592.)

## 8. Console package

build/agent-scratch/console/install-m9/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-m9.vpk | e2b59e8016ec3089a88cdd114c71a6b3 | = m9b.vpk; art byte-equal to install-gp1's, + module/celosia_cr3u.suprx (section 4) |
| eboot.bin | 512562fbe4e6f26b397ada0b6c62b196 | the VPK's eboot.bin (byte-equal unzipped) |
| m9.elf | b65e26df220fde11745c63970040b04c | m9b's ELF, for crash.txt / a core dump (tools/cr3_flight.py --crash, tools/cr3_coredump.py) |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m8's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m8's |
| README.txt | a033f232c5918a129ff9fcdbd000dd2e | pt-BR |

md5.txt lists the six (md5 -r). README.txt (pt-BR): everything since the gp1 that is installed (m6 / m7 / m8 / nb8 / nb9 / rt1 / rt2 / m8c,
grouped), the flight recorder (flight.txt, flight.1 / .2, crash.txt with kubridge; what I pull after a crash), TEST 1 the path where m7
crashed (5 minutes across area loads) and a colossus fight to its end (NB9's sub-thread scripts), TEST 2 the title whole and the opening
unskipped (the white mask) **listening to the sound's sync in the cinematic** (RT2), TEST 3 optional card save, TEST 4 optional env-medir. No
frame cap in env.txt / env-medir.txt.

## 9. Leftovers

- RT2's stage 3 (the GS FINISH and VBlank handlers as direct calls) needs 0x1c37f0 / 0x1c8180 as natives: in m9 both are still lifted
  (runner_dead.txt / decomp_liftd4_00 / liftd6_00), not in runner_native.txt.
- The SIF / Deci2 entry points SifVita.cpp keeps for the generator's wrappers go when the generator drops the SDK's SIF / libdbc / netcnf
  bodies (an NB round); nb3_stubargs now reads their `TODO_NAMED` as 4 arguments.
- Kit: v3k.sh should remove the tree's hang.txt before a run and its stop should end the backgrounded vita3k.sh (section 0).
- No boss fight / colossus death in Vita3K (no route has one): README's TEST 1 asks the console.
