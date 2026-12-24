# Round MG8 (2026-12-18/19): the release-candidate merge (mg7 + render2: the render thread's GL cuts in the release)

Branch mg8 from mg7 (932e67a6, total 324 855). Kit build/agent-scratch/mg8-kit (main checkout), scripts in tools/mg8kit (MG7's,
renamed; mkkit.sh now copies from mg7-kit; valmg8.sh waits for a host load under 25; chain.sh runs the save run alone first).
Not pushed, main untouched, nothing installed on the Vita.

## 1. Merge

| commit | merge | settled |
|---|---|---|
| 27507605 | render2 (f79e188b: RENDER2 on RENDER1 562e3e71 on mg6) | `git merge render2`: conflict in docs/rounds.json only (rows of both sides kept: ZL11 / ZL12 / MG7 then RENDER1 / RENDER2; one comma restored, the file parses). Auto-merged: PS2Recomp/ps2xRuntime/CMakeLists.txt (RENDER1's `PS2X_VITA_RENDER1DIAG` option, default OFF) and game/overrides/vita_hot_order.ld (RENDER1 / RENDER2 drop `Renderer::uniform4` and `Renderer::quad_t.constprop.1`, no longer emitted: 1 706 -> 1 704 lines). New: render1_diag.cpp (diag build only), native_renderer_gl.cpp / raylib_vita.cpp edits, docs/render1.md / render2.md, tools/render1kit / render2kit. |
| 410ec647, 4af7dad3, 7404ee5e | - | the kit (tools/mg8kit) |

What the merge brings (docs/render1.md, docs/render2.md; all in native_renderer_gl.cpp): program slots by table (O(1) useProgram),
fixed-size uniform sends inlined, the draw loop's debug keys read once a pass, GL state sets only on a change of vitaGL's own state
(`r2gl::`), and order-free opaque draws (blend off, LEQUAL, depth write, no alpha-test second pass) held back and sorted by program,
vertex buffer, texture (`r2Flush`; RENDER2's per-pixel check: 0 differing pixels on three routes). The measuring code (`[r1]` / `[r2]`
lines, `r2CheckFrame`) is under `SOTC_RENDER1_DIAG`, set only by `-DPS2X_VITA_RENDER1DIAG=ON`.

render2 changed no generated NB file and none of the generator's tools: runner_native.txt, nb_* and zl11_return.* are mg7's.
runner_dead.txt: `python3 tools/nb11_retire.py --dead`: 1 512 names, 0 added, 0 dropped (unchanged).

## 2. Checks (mg8-kit/checks-c1.out at 410ec647, 0 dirty; the code = 27507605)

- nb_check: 0 faults (1 314 forwards, 6 830 natives);
- co1_reach: 1 512 left out, 151 must stay, 0 wrong;
- nb11_retire --check: 572 functions, 0 paths left;
- gb1_reach --check: 238 listed gone, 0 reached;
- returned list (tools/mg8kit/returned_check.py): 355 returned - 74 native again = **281, all 281 OK** (274 through a zl11_return.cpp
  forward, 7 unregistered), 0 BAD (returned-check.out);
- owners.py: 5 232 addresses, 15 with two owners, the output identical to mg7's (owners-mg8.out);
- vita_hot_order.ld: tools/nb44kit/ldmap44.py against mg8a's ELF: **0 stale** (1 704 lines; ldmap44-mg8a.out).

## 3. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner`: **324 855** (= mg7; render2 touches no marker: its code is renderer
code with no guest access). overrides 199 798, generated bodies compiled 125 043 (734 files), stubs 14.

## 4. Build mg8a (the code of 27507605, synced, 0 dirty; -j6; PGO profile in; updater on nb37-kit's oldlibs via patchup.sh)

- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 876 with an alignment hint)**, room 0x1e000, PS2X_VITA_RELA OFF.
- **Render diag OFF**: CMakeCache `PS2X_VITA_RENDER1DIAG:BOOL=OFF`; no render1_diag symbol in the ELF, no `[r1]` / `[r2]` string.
- **Art 13 / 13** byte-equal (art_local md5 68c1f96486e33211ed7ee810e11dafca, copied from the wbfix worktree's).

| file | md5 |
|---|---|
| mg8a.vpk | 3da48194359d88ed5ce10c438cb39562 |
| mg8a.elf | d955c917b36c7a9e6cfb3c96df642425 |
| mg8a.eboot | 05d7ba6a09197de6648b23fc0acc46b8 |

## 5. Vita3K (240 MHz, SOUND ON: no PS2X_NO_SPU2_AUDIO, Vita3K audio-volume 0; trees ../vita3k-celosia-mg8 / -mg8b, shader caches seeded)

Every run started only with the 1-min and 5-min loads under 25 (valmg8.sh) and stopped at its goal (goal.sh, by PID) or its cap
(900 s). No frame cap in env.txt. unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0 in all; heap_gate OK (alloc fails 0) in all. fps are
Vita3K's on a shared host (ZL13's `./ut` jobs: load 11-64), not console numbers.

Order: (b) save ALONE on tree mg8b; then (c) PF13 on mg8b beside (a) boss on mg8; then (b) Load Game on mg8; then the boss again.

| test | result |
|---|---|
| (b) save (save_mg8a, in_bosssave.txt, a copy of Mcd001-m7; load 14-25) | Kill at frame 9 407 (dead state 2 at 9 589), "Save complete.": the new file "Shrine of Worship, 5 Defeated, 1:53:30" under "Blasted Lands"; `[mc2] slot 1: saved at 335.86 s: 42 pages in 2 pieces` (goal), stopped 8 s later. Card copy changed in 2 700 bytes (logs/save_mg8a/card-after-save.ps2; MG7 2 698). Arena peak 94.7 MB. Fight (frames 5 800-8 200) 27.2 fps (22.0-30.6). **0 hang reports.** Shot: sheets/save_mg8a_complete_t0340.png (game 60 / host 61 fps). |
| **MG7's arena stall** | **Not seen.** Teleport at frame 5 060; frame 5 299 passed between t 135 and 140 at 30-32 fps (t 130: 36.2, t 140: 30.6, t 150: 30.8), host 1-min load 15-16; no hang report in the whole run. With a quiet host the spot is clean, which fits MG7's reading (host starvation). |
| (a) boss, try 1 (boss_mg8a_try1, beside PF13; load 22-64) | Kill (dead state 2) at frame 8 587, shrine (goal) at 9 285, stopped 75 s later. Fight 26.1 fps for frames 5 800-8 200, then **a 140 s stall at frame 8 228** (t 250-390, 0-0.2 fps, then 1-3 fps to ~frame 8 600). The PF13 run on the other tree stalled at the same frame, and both trees wrote their first hang report in the same second (03:03:51 UTC) while the host load went 33 -> 64 (eight `./ut` jobs); both reports show `[resume] wall-clock gap 3.3 / 3.6 s` (the whole process stopped), the game thread running guest code at changing PCs (not stuck) and render "draws" / "waits for a frame". Read as host starvation; checked by try 2. |
| (a) boss, try 2 (boss_mg8a, alone; load 21-32) | **Valus killed** (dead state 2 at frame 8 773), Wander carried to the shrine (frame 11 612, t 305: goal), stopped 75 s later (t 385, 16 278 frames). Frame 8 228 passed at 30.4 fps; 0 hang reports. Fight (frames 5 800-8 400) **28.3 fps** (22.8-33.8; MG7 25.6), 60 at the shrine. Arena peak 93.7 MB. Shots: sheets/boss_mg8a_fight_t0215.png (Wander climbing Valus's fur, the boss life bar, grip ring; game 28 / host 29), sheets/boss_mg8a_shrine_t0340.png (the shrine cut scene; game 61 / host 60). Try 1's: sheets/boss_mg8a_try1_*.png. |
| (b) Load Game from the save run's card (bl3_savemg8a_1_1, tree mg8) | **OK** (1 338 -> 3 618 -> 4 278; 660 frames in the last 15 s = 44 fps; load max 21.9). unh 0, jumps 0, hang 0, 1 s stalls 0. Arena peak 87.3 MB. Shot: sheets/load_mg8a_t0090.png (Wander in the shrine before the altar stairs, the light through the columns; game 33 / host 33). |
| (c) PF13 check (boss_mg8a_pf13, SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1, tree mg8b) | Kill at frame 8 270, the shrine at frame 8 802 (goal, t 655), stopped 75 s later (t 735). Hit the same host stall as boss try 1 (frames 8 228-8 233, t 425-565). **13 913 452 compared, 0 differ in every function** (30 windows): charclass 4 046 020, layoutclass 3 623 018, thissub 1 622 847, groupnext 1 532 602, attradr 1 438 016, delunlock 713 286, cos 373 981, sin 282 803, ftoi4 279 199, strandcb 1 680. Shot: sheets/boss_mg8a_pf13_shrine_t0730.png (Wander on the shrine floor, game 3 fps under the loaded host). |

Not run (merge rule): title, areas12, extra Load Game boots, all-PF-checks, A/B. RENDER2's picture check is its own (0 differing
pixels); here the shots were looked at and match MG7's.

## 6. Kit

build/agent-scratch/mg8-kit: mg8a.vpk / .elf / .eboot / .map, md5.txt, sheets/, logs/ per run (err, env, load, flight, Vita3K
stdout, hang reports; the save card), build / gates / art logs, checks-c1.out, ldmap44-mg8a.out, returned-check.out,
owners-mg8.out, heapgate / fcheck per run, val.log, *.goal. Build dir, src/, runs/ and both Vita3K trees deleted at the close.

## 7. What is left

- A console A/B of mg8a against mg7a: RENDER2's gain is in GL calls (567 fewer redundant state sets, ~29 fewer program switches a
  frame), which Vita3K's HLE GXM barely shows.
- ZL12's generator gap (f0 / v0 / v1 through slot calls): the 281 returned functions stay on their generated bodies.
