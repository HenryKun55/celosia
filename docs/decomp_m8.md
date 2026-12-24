# Round M8 (2026-12-09/10): one console package with hp1, tx1 and nb7, the natives made again with the combined tools

Branch m8 from hp1 0e5a23cb (= m7 751eca3c + HP1). Two merges (`git merge --no-ff`), the apply made again, one small fix:

| commit | what | result |
|---|---|---|
| bd32686b | merge tx1 55cdb1a7 (ps2_vita_hang.cpp: no register read in Vita3K; decomp_tex64.cpp's hand-over with timed waits; MemoryCard2.cpp's timed waits; docs/tx1_tex64_hang.md) | no conflict; rounds.json / switches.json merged by git, both still valid JSON |
| db5d6ef2 | merge nb7 8c1cd5a9 (NB6's and NB7's tools and apply: 5 401 natives, NB6_CSMAY on, the linked-word pairing fixed; docs/decomp_nb6.md, decomp_nb7.md, nb6_census.*) | 6 conflicts, all generated files (docs/nb1_native.txt, nb_native_08 / 15 / 17 / 28 / 34.cpp: HP1's 4 fixed natives against NB6's renumbered files); taken as nb7's, and the two auto-merged nb_native.h / nb_native_04.cpp set to nb7's too, so the merge holds nb7's generated files exactly. tools/nb_ssa.py merged without conflict (HP1's cleanphis hunks at 336-432, NB6 / NB7's elsewhere) |
| 596e440a | the apply made again with the combined tools (section 2) | 5 natives change against nb7 |
| 5fd7a905 | settings.cfg saved through a new file (section 3) | |

ct2 is not merged (coordinator). No other game code changes.

Kit: build/agent-scratch/m8 in the m8 worktree (HP1's kit with paths and tree names changed; NB7's in_newplayf.txt and nbsrc; M7's ab.sh /
abms.py / seen.inc / sum.inc; TX1's stress script as st.sh; new: apply.sh (NB7's apply in a throwaway worktree), probe.py / probe.sh
(the temporary heap-merge counter, section 5), tab.py (one line per run with the heap gate), hcopy.sh, in_newplayf7.txt,
tp_areas12.txt). **vita3k.sh is a kit copy of tools/vita3k.sh whose stop kills this tree's Vita3K by PID** (the main tool's stop is a
`pkill -f` on the tree's config path; the kit no longer calls it). Vita3K trees ../vita3k-celosia-m8, -m8b, -m8c, -m8d, -m8e (copies
of ../vita3k-celosia, game volume 0, audio-volume 0), 240 MHz, 3 cores, muted, the console's card copy.

## 0. Problems first

- **NB7's game-frame opening route (newplayf) does not fit this build.** f_m8a_newplay pressed at the same game frames as NB7's good
  runs (250 ... 1150) and ended in the title's Options screen for 9 minutes (0 Unhandled, pool refusals 0: never in play). The ld4-based
  builds (m7g, hp1g) reach the title menu earlier in game frames than nb7 (pg1-based, without LD4's reader); their good VBlank-route
  openings pressed at frames 237-248 / 356-367 / 442-456 / 551-557 / 688-701 / 731-758 / 819-857 / 1045-1110. The kit's
  **newplayf7** (in_newplayf7.txt: 245 / 365 / 450 / 555 / 695 / 745 / 840 / 1080, game frames) is that route for ld4 builds: on it
  m8a plays the opening (section 4). A route problem, not the build's; a future round's game-frame route should press on menu
  states, not frame numbers.
- Host load 5-32 from other projects during the validation (peaks 27 at 00:06, 32 at 00:12-00:13). One Load Game boot SHORT (boot 3
  first try, load 27-29: 95 frames in the last 15 s), repeated OK. Frame counts are below a quiet host's.
- The TX1 stress runs' `[registers] not read: Vita3K` line is not in the copied ur0 hang file (its third report is cut in the
  `[threads]` table, the line written after it is missing); the ux0 hang.txt copied live (hcopy.sh) has `the game moves again:
  frame 1805 after 33 500 ms` for runs 2 and 3, and all three runs went on after the 35 s stall (frames 6 967 / 7 218 / 9 318).
- Kit fix: no kit script kills by name now (vita3k.sh copy, above); every kill is a PID of `^[^ ]*/Vita3K -c .../vita3k-celosia-<m8*>/config.yml`.

## 1. The left-out lists after each merge (docs/decomp_co1.md section 9)

| after | co1_resume / co1_twins | x1_dead_generated.py --write runner_dead.txt | co1_reach (restored file) | grand_total |
|---|---|---|---|---|
| tx1 | 0 files | +3 762 names, every one in game/runner_native.txt, none removed (M7's finding) -> `git checkout` | 2 634 left out, 271 must stay, 0 wrong | 1 283 400 |
| nb7 | 0 files | +4 199 names, every one a native (= nb7's apply's "moved from runner_dead.txt: 4199") -> `git checkout` | 2 276 left out, 211 must stay, 0 wrong | 1 073 529 |

runner_dead.txt was never edited by hand.

## 2. The natives made again with the combined tools

Tools at db5d6ef2: NB6 / NB7's nb_abi.py (sub-thread interface, placeholder_sites without the 400-byte window, NB6_CSMAY on by
default, NB6_VUIO off), nb_ssa.py (NB7's ins(): any relocated immediate on a linkhi read at run time; HP1's cleanphis: a phi of two
look-alike values is replaced only by a value whose block dominates the join, else the expression is made again at the join),
nb_decomp.py (MK1's scratch_reach refusal, NB7's "linked high half with a constant low half" refusal). docs/nb4_keepout.txt as merged
(setFadeParam still kept out; MK1's and NB5's notes).

Procedure (kit apply.sh = NB7's apply.sh, run in throwaway worktrees so the hand files of later rounds are never touched):
`git checkout 69455557 -- game docs`, sotc_worker.*, decomp_subthread.cpp and docs/nb4_keepout.txt back from HEAD, the nb_* files
removed, then `PYTHONHASHSEED=0 tools/nb_reapply.py <tree> --co --src <kit>/nbsrc` (NB7's nbsrc: nb3's lists, NB6's nb_rt.h /
nb_rt.cpp), default knobs.

- **Control r7**: the same apply in a throwaway at nb7 8c1cd5a9 with nb7's own tools: **0 files differ** from nb7's tree (the
  procedure reproduces nb7 byte for byte).
- **c1**: the apply in a throwaway at db5d6ef2 (the combined tools): 5 401 of 5 843 converted (1 206 inline), nb_check 0 faults,
  co1_reach 2 276 / 211 / 0 wrong, the apply's own grand total 1 706 649 -> 1 073 887 (as nb7's). 22 files differ from db5d6ef2:
  - 15 are the hand files of the rounds after m5 that the checkout of m5's game/ and docs/ reverts, each byte-equal to m5's version
    (the apply did not write them): docs/release_config.md, rounds.json, switches.json; gp1's sotc_native.cpp; ld4's disc.cpp;
    ct1's cw1_coll.cpp / .h, decomp_collision.cpp, sotc_prof.cpp / .h; hp1's decomp_heap120.cpp, t1_core.cpp / .h; tx1's
    decomp_tex64.cpp; m6's game/pgo/vita-pgo.tar.xz. **Not copied** (gp1, ld4, ct1, gp2, tx1, hp1 and the profile survive).
    (gp2's and tx1's PS2Recomp files are outside game/ and docs/, never touched.)
  - 7 are generated and copied into m8: docs/nb1_native.txt, nb_native.h, nb_native_04 / 09 / 19 / 39 / 43.cpp.
  - After the copy the m8 tree differs from c1's throwaway in exactly those 15 hand files (and host_menu.cpp, section 3).

**Natives against nb7: 5 change** (5 401 on both sides, no native added or removed):

| native | change |
|---|---|
| kernel_sub_001AE270 (the heap merge) | `p9 = p8 + n24` after the memmove arm too (it was 0 there: a free block's header written at guest 0); identical to HP1's fixed text |
| manager_sub_01154080 | p3 = p2 + 32 / p4 = p2 + 128 at the joins (each was set on one path only); identical to HP1's |
| **updateScriptDataSystem** (one of NB6's 612 new natives) | `slot::updateGazeCtrlWork(n1, n27, p1, n26, ...)` with n27 / n26 set only on the path where the gaze target's type is 4: on every other path the script data system's gaze update got 0 for its a1 (p1 + 15552) and a3 (p1 + 16432). Now both are made at the join. Not seen by NB7's runs |
| doit_double_spring_interp_cntrl3D | form only (result type uint32_t -> int32_t; the declaration in nb_native.h with it) |
| gamecore_sub_01418EC0 | form only (`n4 != 1 && n4 != 3 ? 0 : 1` -> `n4 == 1 || n4 == 3 ? 1 : 0`) |

HP1's other two (manager_sub_01110A40, gamecore_sub_013B0600) do not change: NB6's tools already write `fr + c` at every use, so
their bodies were right in nb7's output (the `n16 = fr + 16` / `n14 = fr + 80` phis no longer exist).

**Natives against hp1** (4 789): +612 (NB6's: the script VM's callers, labels no word names, linked jal, call-left registers, 223
VU0 functions), none removed; 331 of hp1's 4 789 differ in text, the NB6 / NB7 changes nb7 shipped (interfaces and result types,
calls to the new natives instead of their slots, `fr + c` written out, slot::reg, the linked words read at run time; the count
includes file-tail function tables). nb7 vs m8 = the 5 above.

Checks on the result: ClipCollisionDirectCallBack is not a native (its generated body in runner_dead.txt) and the 6 files that call
it do so through `slot::`; manager_sub_010EF930 / FlushLayoutObjImmediate / SetLayoutObjAccessSwitchThisObjOnly /
GetImpactWorstWorkLightClass are not natives; decomp_liftd6_00.cpp holds its 12 `t4b_hooks::` calls.

## 3. settings.cfg's save (host_menu.cpp)

save() writes `settings.cfg.new` (a stale one removed first), closes it, then `rename(new, settings.cfg)`; when the rename fails (the
Vita's sceIoRename refuses an existing target) it removes settings.cfg and renames again. load() takes `settings.cfg.new` when
settings.cfg is missing (a save stopped between the remove and the rename). The kit's v3k.sh removes a stale .new before each run
and keeps one left behind (none was).

Vita3K check (medir_m8a: console settings, which hold `frame_rate=0` / `cap30=0` that this build no longer writes, and
SOTC_AB_SAVE_TEST=300): the save ran (`[abtest] settings.cfg: gfx_preset=2`, `particles=1`); the file the run left is **1 622 bytes
against 1 643, ends with `dbg_hide_layer31=0\n`, and its sorted lines equal the starting file's less exactly the two dropped keys**
(M7's build left the old file's last 21 bytes there).

## 4. Builds and gates (m6's PGO profile, waitslot.sh, -j6, nice 20)

| build | commit | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK / eboot.bin |
|---|---|---|---|---|---|---|
| **m8a (the package)** | 5fd7a905 | **0 / 0** | **0 of 2 640** | **0001e000** | 33 791 372 | 55 793 532 / 24 504 664 / 21 532 726 |
| m8p (probe: m8a + the counter of section 5, incremental, never packaged) | - | 0 / 0 | 0 of 2 640 | 0001e000 | | 24 506 260 (VPK) |

Configure: "PGO profiles ... 261 for this tree's overrides", nb_check 0 faults (5 401 natives), co1_reach 2 276 / 211 / 0 wrong,
"VPK: LiveArea pictures from .../art_local/sce_sys", "animated boot splash from .../art_local/splash" (art_local copied from the hp1
worktree, git-ignored). **The VPK against install-gp1's**: the same 25 files; every one byte-equal except eboot.bin and the four user
modules celosia_a3u / c1u / k2u / p2u.suprx.

## 5. Validation of m8a (Vita3K 240 MHz, 3 cores, muted, the console's card copy)

Sheets in build/agent-scratch/m8/sheets; I looked at every one. Heap gate (tools/heap_gate.py) on every run: **all OK**.

| check | frames | alloc fails / pool refusals / arena peak | result |
|---|---|---|---|
| New Game + START skip 300 s (new_m8a_1) | 14 118 | 0 / 180 / 93.5 | the opening, the skip, the pause map |
| New Game + START skip 300 s (new_m8a_2) | 15 318 | 0 / 146 / 92.2 | "Now, be on thy way", the pause map |
| the opening unskipped, newplayf7 600 s (f7_m8a_newplay) | 22 458 | 0 / 1 865 / 95.7 | plays: bridge, corridor, stairs, spiral, the hall, Agro, the altar; **the mask white / pale teal, lit, with the rust stripe** at 270-300 s ("That place...", "They are memories...", "and the one with the ability..."); Mono on the altar, Dormin's lines ("Please... I need you to bring back her soul", "Behold the idols...", "In this land...", "I understand") to 600 s |
| the opening, NB7's newplayf 600 s (f_m8a_newplay) | 30 157 | 0 / 0 / 75.6 | route misfit: the title's Options screen from 90 s (section 0) |
| the title flyover 150 s, console settings, GP1's t_ env (t_m8a) | 5 464 | 0 / 174 / 96.0 | the canyon in its mist, the forest, the rain field at 145 s: shot for shot GP2's t_g26 at the same game frames (sheets/title_m8a_c1_g26.png); not cut to the logo (NB6 v5's / X3's defect); NB7's t_c1 (other env and settings) is at a different point of the same flyover |
| 10 Load Game boots (bl2.sh) | 1 923-3 318 | 0 / 163-355 / 87.7-91.0 | **10 of 10 OK** (boot 3 on its second try: the first SHORT at load 27-29); 289-639 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang / 1 s stalls |
| shrine 300 s (g_m8a_shrine) | 8 011 | 0 / 1 279 / 91.5 | Agro's head, Wander and Mono at the altar |
| ride7 600 s (g_m8a_ride7) | 18 132 | 0 / 3 251 / 104.9 | **mounted from frame 3 120, 499 of 604 position lines**; riding past the walls, the stairs and the tower |
| lake6 420 s (g_m8a_lake6) | 11 538 | 0 / 2 992 / 98.7 | the lake, swimming with the stamina ring, the colossus |
| 12 area changes, 800 s, probe m8p (a_m8p_areas) | 24 711 | 0 / 4 063 / 106.3 | 12 teleports (boss4 and the shrine in turn); **the heap merge's memmove arm ran 0 times; its aligned arm ~7 000 times** (the last `[m8merge] aligned arm 7001` print) |
| the same route on m8a (a_m8a_areas) | 23 603 | 0 / 3 994 / 106.3 | 12 teleports, 0 Unhandled |
| SOTC_SUBSYS_PROF=1 boot 150 s (sub_m8a) | 5 058 | 0 / 631 / 91.3 | 100 `[sub]` lines |
| env-medir boot 180 s (install-m7's env-medir + SOTC_AB_SAVE_TEST=300, console settings) | 3 018 | 0 / 633 / 90.2 | 77 `[ab]` lines, the A/B rotation visible (bloom off in one shot), 63 `[sub]` lines; the save check of section 3 |
| tex64 stress x3 (TX1's: SOTC_TX1_STALL=1800:35 SOTC_TX1_STRESS=200, 335 s) | 6 967 / 7 218 / 9 318 | 0 / 1 160-1 489 / 91.2-91.4 | 3 of 3 OK: the 35 s stall at frame 1 800, the watchdog's three reports, `the game moves again: frame 1805 / 1806 after 33 500 ms`, no `[tex64] a join waits 2 s`, 0 wait errors; ~600 jobs per 600 frames |

Every run (26 of m8a, 1 of m8p): 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words; alloc fails 0 everywhere. Arena peaks against
gp1's (heap_gate's references): shrine +0.6, lake6 +1.4, ride7 +1.4, Load Game boots +0.9 at most, New Game below; the areas route
106.3 (HP1's p_hp1m_areas on m7: 107.2).

The temporary counter (probe.py) was applied to the kit's src/ copy only and the src/ synced back after m8p's build; the worktree and
every commit never held it.

## 6. Speed: 3 solo pairs, m8a against m7b (hp1h.vpk = install-m7b's, md5 ba86c35f...)

Shrine (Load Game) 240 s, 240 MHz, all four Vita3K slots held, M7's ab.sh (host load < 10 before, < 14 at the start, a run whose
load reached 14 repeated, 3 tries), PG1's frames 1 200-4 500, tools/abtab.py. Odd pairs base first, even pairs m8a first.

| pair | m7b (median / fast-state / slow share / load max) | m8a | m8a - m7b (median / fast-state) |
|---|---|---|---|
| 1 (m7b first) | 29.7 / 30.0 / 0% / 5.6 | 35.5 / 31.3 / 56% / 6.0 | +5.8 / +1.3 |
| 2 (m8a first) | 29.5 / 29.7 / 0% / 8.2 | - (3 tries NOISY: host load 34, 18, 21) | - |
| 3 (m7b first) | 30.1 / 30.2 / 0% / 7.1 | 31.1 / 30.7 / 22% / 6.3 | +1.0 / +0.5 |
| 4 (m8a first; pair 2 again) | 29.9 / 30.3 / 0% / 5.4 | 29.6 / 29.7 / 0% / 5.0 | -0.3 / -0.6 |

- **Fast state: +0.5 ms for m8a (median of +1.3 / +0.5 / -0.6): even within noise.** Plain median +1.0 ms, because m8a fell into
  PG1's slow state in 2 of its 3 counted runs (56%, 22% of the windows) and m7b in none of 4. NB7's pairs against NB6 had the slow
  state once per build; with 3 runs this is not telling a cause, but it is the one thing in this round that leans the wrong way.
- Pair 2's m8a tries (00:54-01:09) and m7b's first three ran at host load 17-34 from other projects (another project's Vita3K seen at
  ~100% of a core at 01:24); not used. Pair 4 is pair 2 made again at load < 6.
- The m6 profile was trained on 67c57afc's natives: NB6's 612 new natives get no profile (as in NB7's builds). Not a console
  measurement; the console decides.

## 7. grand_total

| tree | GRAND TOTAL |
|---|---|
| hp1 (0e5a23cb) | 1 283 400 |
| m8 after tx1 (bd32686b) | 1 283 400 |
| nb7 (8c1cd5a9) | 1 073 887 |
| **m8 after nb7 and the apply (596e440a, 5fd7a905)** | **1 073 529** |

-209 871 against hp1: NB6's conversion (612 functions, their lifted and generated copies removed). -358 against nb7: ct1's deleted
guest-frame segment test (-366) and HP1's counter lines (+8). The apply's 5 changed natives move nothing the total counts.

## 8. Console package

build/agent-scratch/console/install-m8/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-m8.vpk | 9a87976b22da02886ad877c1da748dff | = m8a.vpk; art byte-equal to install-gp1's (section 4) |
| eboot.bin | d84fe84f3aed7c23f62489ccef09e015 | the VPK's eboot.bin (same md5 unzipped) |
| m8.elf | 9e151d762d93ac4edc0b32a4670b1c2d | m8a's ELF, for a crash dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m7's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m7's |
| README.txt | 23e4523fc5bd6a51cef3e8466ff56a03 | pt-BR |

md5.txt lists the six (md5 -r).

README.txt (pt-BR): what changed against the GP1 that is installed (all of m6 / m7 / m7b / m8), the m7 crash ~166 s into play at an
area load and that m8 carries the heap-merge fix (the prime suspect, unproven: its wrong arm never ran in Vita3K), TEST 1 the route
that crashed m7 (5 minutes across area loads), TEST 2 the title flyover whole and the opening not skipping by itself, the mask's
colour, TEST 3 optional env-medir. No frame cap in env.txt or env-medir.txt.

## 9. Leftovers

- A game-frame opening route that presses on menu states (newplayf / newplayf7 are build-dependent).
- Not done here: NB6_VUIO, setFadeParam's conversion, the console run of everything since gp1.
