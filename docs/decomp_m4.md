# Round M4 (2026-12-07): wv1, ld2 (with ld1) and up1 merged onto main, the next console candidate

Base: main 6904e0f (m3 = hw1 + cw1 + ps1 + co1). Branch m4, worktree .claude/worktrees/m4, kit build/agent-scratch/m4.
Not merged: nb1 (round NB2 re-applies it), lc1, vm1, vx1.

## 1. Merges and conflicts

One merge commit each, in this order. One line per file git could not merge; generated / tool-written files were written again by the
tools (co1_resume.py, co1_twins.py, x1_dead_generated.py --write game/runner_dead.txt, co1_reach.py --check: 0 wrong; nb_check.py does
not exist in this tree), never merged by hand.

**wv1 (d1afd66, on m3).** No conflict (wv1 already contains main). The tools, run again, write the same files.

**ld2 (5f0c124, contains ld1 407cd3a and m3's code).**
- `native_renderer_gl.cpp`: wv1 deleted the held picture (`hold`, `holdFrame`, the freeze rule); ld1 added `picAge` (SOTC_PIC_LOG) which
  read `hold` and kept `if (!r->hold) render()`. Merged: picAge is in, without the held part (its line keeps the text "held 0" so old
  readers of `[pic]` still parse it); render() is unconditional and holdFrame stays deleted. wv1's own always-on `[picture]` counter stays.
- `game/runner_dead.txt` (git merged it, the tools then disagreed): wv1 (modelInitialize, texInitialize) and ld1 (sceCdRead, sceCdReadIOPm,
  sceCdSync, sceCdSyncS, kernel_sub_001AC9C8) had added names by hand that the tools do not find: run as they were, the tools put those
  7 bodies back (the 5 disc ones wrap runtime stubs LD1 deleted). Now `co1_reach.remade()` also reads docs/wv1_models.txt and the new
  docs/ld1_removed.txt; the tools then write the same 6 304 names (sorted), twice in a row.

**up1 (2a8fa30, on m2 d6f9f3b).**
- `docs/rounds.json`: both sides' rows (HEAD's CO1, MG1, WV1 and up1's UP1).
- up1's git-ignored art (vita/art_src, vita/art_local) copied from the up1 worktree into this one; art_local is scene E (checked against
  up1's sheets/sheet_e.jpg by eye), which stays the default: the user has not chosen. The tools change nothing (up1 has no game code).

## 2. Grand total (tools/grand_total.py, runner build/agent-scratch/x1/runner)

| step | grand total |
|---|---:|
| main 6904e0f | 1 686 129 |
| + wv1 | 1 686 060 |
| + ld2 (ld1) | 1 678 770 |
| + up1 | 1 678 770 |

## 3. Builds (state at the early hand-back)

- m4a (with the PGO profile game/pgo/vita-pgo.tar.xz, synced into the kit by sync.sh): 0 errors (LD2's load requests compiled as written),
  0 sp-based NEON accesses (of 2 815), room 0001e000, no "segment 1 overlaps". `-fprofile-use` on 282 compile lines of build.ninja;
  CMake: 230 profiles for this tree's overrides. Text 47.46 MB (m3b without PGO: 42.64), VPK 31.7 MB (m3b 27.6; up1's updater files and pictures in it).
- m4n (the same tree, PS2X_VITA_PGO=OFF): building at hand-back.
- Nothing measured yet: the validation chain and the PGO A/B were running (kit NEXT.md).
- m4n (PS2X_VITA_PGO=OFF): gates pass: 0 errors, 0 sp-based NEON (of 2 053), room 0001e000, no overlap; 0 `-fprofile-use` lines; text 44.92 MB.
  The profile adds 2.54 MB of text.
- Kit fix: bl2.sh judged a boot from the old CD layer's `[cd100] EE reads` line, which LD1 deleted, so every boot on this tree came out
  NOLOAD (bl2_m4aa_1_1). It now starts its clock at the disc reader's first read of 1 MB or more (`[disc] N pieces read (>= 1000 KB`),
  the same moment in the title. LD1, LD2, UP1 and WV1's kits have the same old check; LD1 / LD2 never ran boots on disc.cpp builds.
