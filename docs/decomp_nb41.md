# Round NB41: the texture transfer resolve / records, the VRAM block allocator, the rein cloths, the cloth dynamics, the Euler quaternion / execCondition, the isys objects, the module relocation, the control-definition condition, the script frame end, reflectionBegin and texReset as host C++

Branch nb41 from nb40 (4a6223c1). Kit: build/agent-scratch/nb41-kit (nb40-kit's scripts with the paths changed, the boot inputs
in_*.txt and Mcd001-console.ps2 copied, oldlibs, art_local from mg4-kit, md5 68c1f964). Scripts in git: tools/nb41kit (nb40kit
plus ldmap41.py).

Four forks did the lanes: A (char122 / hot44b / aiparam), B (isys48 / reloc / ctrldef), C (textrans / hot46f / hot47h / hot47g /
bridle), D (scriptvm / hot43g / texframe). A Mac reboot from overload killed the running proof chains mid-round. Only the
unfinished parts were run again, with at most 2 forks after that. In the middle of the round the user lowered the proof standard
(below), and from then on the forks ran only the missing parts under the new rule.

## 1. What changed

| commit | old file(s) (markers) | new host C++ (markers) |
|---|---|---|
| 9380e868 C1 | decomp_textrans 142, decomp_hot46f 467, decomp_hot47h 537 | tex_resolve 7, tex_records 42 |
| e5506411 C3 | decomp_bridle 409 | bridle_reins 6 |
| a8b72d21 C2 | decomp_hot47g 347 | vram_blocks 7 |
| 69c7417d A | decomp_aiparam::aiParamBatchY1 (animal_step 89, ai_param 3) | animal_step -> ai_param::run (84, 2) |
| 75022681 A | decomp_char122 314 | cloth_dynamics 12, quat_core 0 |
| c09eec9c A | decomp_hot44b 452 | euler_yxz 1, exec_condition 6 |
| f83b470d B2 | decomp_reloc 441 | module_reloc 4 |
| 1044bfb9 B1 | decomp_isys48 484 | isys_objects 27 |
| 51f0115b B3 | decomp_ctrldef 422 | ctrl_cond 27 (decomp_ctrldef::condD3Core / condD3Ready keep their names there) |
| b83df102 D1 | decomp_scriptvm 356 | script_frame 12 |
| 95b7505e D2 | decomp_hot43g 285 | reflection_begin 4 |
| fc6c6bf3 D3 | decomp_texframe 224 | tex_reset 10 |
| 043b3564 | vita_hot_order.ld | 1 778 -> 1 749 lines (ldmap41.py: 58 stale, 29 renamed, 29 dropped; a second run: 0 stale) |

Dead code removed along the way: char122's log and counters, quat::acos / sinCos, decomp_quat::axisRotateSw / eulerYXZSw, two dead
assignments in the Euler and execCondition bodies, three dead float writes in reflectionBegin, the SOTC_CTRLDEF_STATS counters.

Behaviour notes:
- bridle_reins.cpp always takes the plain NEON walk, which is the release default. The exact VU0 walk ran only for grids outside RAM,
  with more than 4 096 rows or columns, or with fewer than 1 column. The kCloth122 slot may now be read by nobody, which the next
  switch cleanup should check.
- module_reloc.cpp keeps the recompiled fallback before GAMECORE runs (the boot layout, bf018049). The checker shows it gives the
  same result.
- SOTC_D1NATIVE=0 no longer changes anything for 0x10c7b28.

## 2. Proofs

The old bodies come from git 4a6223c1. The method is docs/decomp_nb36.md section 2. Outputs are in nb41-kit/chk-*. Bench times
are host estimates, old -> new.

**The standard changed during the round** (the user's order: "tudo tudo tudo pra gente avançar mais rápido"):
- 1 seed x 20 000 cases, 0 differ;
- coverage reported but not chased;
- 5 random mutants;
- a bench only on per-frame hot paths;
- no Vita3K boot in lane rounds.

The rows marked "old rule" had already been run in full before the change.

| checker | cases, differ | mutants | coverage | bench |
|---|---|---|---|---|
| nb41_texrec_check (old rule) | 2 x 24 000, 0 | 68/68 (4 equivalents replaced) | all | texture-only 105.9 -> 76.0, both 211.8 -> 148.8, resident 21.4 -> 11.7 |
| nb41_texresolve_check (old rule) | 2 x 24 000, 0 | 19/19 | all | 114.1 -> 48.7 |
| nb41_vram_check (old rule) | 2 x 3 x ~22 000, 0 | 43/43 (5 replaced) | all | place 1019.6 -> 1007.1, alloc 1021.1 -> 869.8, free 803.5 -> 773.7 (with ~800 ns of world copy in both) |
| nb41_bridle_check (old rule) | 2 x 2 x 24 000, 0 | 60/60 (7 replaced) | all | collide 607.6 -> 543.7, head 366.6 -> 363.8 |
| nb41_cloth_check (old rule) | 2 x 24 000 (twice), 0 | 74/74 (4 replaced; mutant 4 caught at 24 000) | all | 331.7 -> 313.7 / 292.4 -> 277.5 |
| nb41_hot44b_check (old rule) | 2 x 24 000, 0 | 70/70 (5 replaced) | all | euler 65.6 -> 57.5, execCondition 26.5 -> 25.3 |
| nb41_step_check (animal_step on ai_param::run; old rule) | 2 x 24 000, 0 | 67/67 (1 replaced) | all | 5 states equal or faster |
| nb40_aiparam_check (the batch as ai_param::run's loop) | 2 x 24 000, 0 | - | - | - |
| nb41_reloc_check (old rule) | 2 x 24 000, 0 | 46/46 (2 replaced) | all | RelocateCode 564 -> 426, OnlineElfInfo 609 -> 455, Resolve 9.5 -> 8.3 |
| nb41_isys_check | 2 x 24 000, 0 | 38 run, 38 caught (4 replaced; the chain stopped under the new rule) | all | deleteGroupAll 16.9 -> 6.0, texTransRequest 44.4 -> 28.4, dlReset 32.6 -> 30.9 |
| nb41_ctrlcond_check (new rule) | 3 x 24 000, 0 | 5 random (7, 13, 14, 26, 51) caught | reported; gaps impossible, written in the checker | range 5.2 -> 5.3 (noise), surface 8.5 -> 7.6 |
| nb41_scriptframe_check (old rule) | 2 x 72 000, 0 | 40/40 (2 replaced) | all | frameEnd 327.1 -> 303.8, scrRun 51.9 -> 46.7 |
| nb41_reflection_check (new rule) | 24 000, 0 | 5 random caught (two first survived; the code they touched turned out dead and was removed) | all | 1758.6 -> 1782.1 / 1820.9 -> 1801.4 (noise) |
| nb41_texreset_check (new rule) | 24 000, 0 | 5 random caught | all but a Mac-only statistics flag | guest-call loop 116.2 -> 108.0; records-only 68.2 -> 73.2 / 66.4 -> 65.7 (not shown at least as fast) |

The isys checker hang on seed 410 was a fault in the checker's test data, not in either body. A display list with a negative count
overwrote a group placed next to it, and the old code looped on that too. The groups now sit apart from it.

## 3. Build, gates, tree checks

The updater still links the old zlib / libpng from nb41-kit/oldlibs (patchup.sh); the vitasdk was not changed. buildA.sh, -j6,
the PGO profile:
- nb41a: synced at 51f0115b. Its nm gave the new names for the hot-order rename.
- **nb41b**: synced at 043b3564, with the renamed vita_hot_order.ld. This is the round's build.

Gates (nb41b):
- **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 807)**, no static_assert failure;
- **room 0x1e000, PS2X_VITA_RELA OFF**;
- art: **13 of 13 files byte-equal** to install-gp1.

md5 (nb41-kit/md5s.txt):
- nb41b.vpk 65ced326a8da6b2c7453c9b1b054e2af
- nb41b.elf e0216f7ed54cdd214d53700757ef1932
- nb41b.eboot c2663910837112f9dfa7c780bdfe6d16

Tree checks (checks-b.out, on 043b3564, clean):
- nb_check 0 faults;
- co1_reach 0 wrong;
- nb11_retire --check 0 paths;
- gb1_reach --check 0 of 238 reached.

**No Vita3K boot**, by the user's new rule for lane rounds; the daily merge runs boss, save / load and PF13. The nb41 Vita3K tree
was made and seeded but never started. It is deleted, and the shared shader cache is unchanged.

## 4. grand_total

**271 772 (nb40) -> 267 006: -4 766.** Measured with tools/grand_total.py --rev HEAD --runner build/runner at 043b3564.

## 5. What is left

- decomp_walk.cpp's dispDispObjGroupModel (~229): one 1 094-line function, about 290 lines of it tied to PF6's split walk, the
  worker lanes, PF9, the t3 / t4b journals and the profilers. It needs a round of its own.
- decomp_chara (354), decomp_layoutsimple (354), decomp_motion (319): each is tangled with other files (dc2_chara / typed_a6_rt;
  layoutsimple's D3 core and round 41's body; dc1_motion).
- tex_reset's records-only bench is a tie at best.
- Stale comments that still name the deleted files:
  - s11rt.h, sotc_worker.cpp, sotc_decomp.h, sotc_native.cpp, isys48_exact.h, ctrl_walk.cpp, reactions.cpp, decomp_tex64.cpp;
  - docs/decomp_status.json / decomp_tree.json / switches.json, to regenerate.
- The decomp_ctrldef namespace lives on only for condD3Core / condD3Ready. Renaming it means editing ctrl_walk.cpp and reactions.cpp.
- bridle_reins' collideHead can be simplified further: vf29 is (acc.xyz + 0, 1). This needs a re-proof.
- Skipped by order: decomp_charageo / x1_charageo, the collision D1 / D3 cores, cameraCheckDirect, decomp_hot44a.
