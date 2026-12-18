# Round NB42: 22 more override files as host C++ (pad history, character links, motion accessors, the W3 fast paths, the life bar, texAnim, the heap allocator, the keyboard, the skinned corners, texResetTransfers, mktime, gsReg, the motion frame wrap, round 82's bone passes, the cloth mesh, the memory card FAT count, texSearch, the soft-float helpers, GeoDispClass, the point data, the sort list) and three measurement / probe files deleted

Branch nb42 from nb41 (043b3564 + docs decdc987). Kit: build/agent-scratch/nb42-kit (nb41-kit's scripts with the paths changed).
Scripts in git: tools/nb42kit (nb41kit plus ldmap42.py). The shared checker harness is tools/nb42_kit.py (A's driver; B1 used
tools/nb42_base.py).

Three forks did the lanes: A (A1-A14), B (B1-B4 and the ctrldef rename), C (C1-C6). The round coordinator handed back early; the
close (hot order, builds, gates, docs) was done after the forks finished. Proof standard: the light one from NB41 (1 x 24 000 cases,
5 random mutants, a bench only on hot paths, no Vita3K boot in lane rounds).

## 1. What changed

| commit | old file (markers) | new host C++ (markers) |
|---|---|---|
| b4af66c6, a234ab1c | kCloth122, keys122, key136, euler136 switches (no reader) | - |
| 1101c247 | decomp_ctrldef namespace | ctrl_cond::condD3Core / condD3Ready |
| bd82cfa0 B1 | decomp_padhist 139 | pad_history 8 |
| ac12abbe A1 | decomp_chara 354 | chara_links 8 |
| 5b6efc29 A2 | decomp_motion 319 | motion_access 10 |
| e108d0fb A3 | decomp_w3 333 + 16 | script_pass 11 |
| ac84db23 A4 | decomp_lifebar 298 | lifebar_ring 7 |
| 836959f5 B2 | decomp_texanim 258 | tex_anim 25 |
| 41814cc4 B3 | decomp_hot47b 271 | life_bar_layout 28 |
| df32e345 A5 | decomp_heap120 226 | heap_alloc 4 |
| 76ff4889 B4 | decomp_keyboard 187 | keyboard_status 8 |
| e5d42665 A6 | decomp_skinfinder 227 | skin_corners 9 |
| a0d98c61 C2 | decomp_rest81 111 (off-by-default probes) | root_dyn_step::run registered directly |
| d0482346 C1 | decomp_texreset 123 | tex_transfers ~4 |
| fd08c894 C3 | decomp_collcensus 57, decomp_readcensus 17 (measurement only) | - |
| c1538c3e A7 | decomp_time 62 | mk_time 2 |
| 0fb38b5e A8 | decomp_hot44g 69 | gs_reg 5 |
| 2301db14 A9 | decomp_motionframe 82 | motion_frame 11 |
| a8ebcf1f C4 | decomp_pose82 187 | bone_pose ~12 (namespace pose82 kept) |
| 3e615a9e C5 | decomp_cloth 83 | cloth_mesh ~14 |
| 71190eb8 C6 | decomp_mcfat 34 | mc_fat 2 |
| e8ee7565 A10 | decomp_texsearch 75 | tex_search 3 |
| d879286d A11 | decomp_softfloat 82 | soft_float 10 |
| 26acc538 A12 | decomp_geodisp 11 | geo_disp_class 2 |
| 71d3cbdf A13 | decomp_pointsort 20 | point_data 4 |
| 1a3279f7 A14 | decomp_sortlist 37 | sort_list 5 |
| b28058e2 | tools/nb42_kit.py: the DIFF line prints old / new register values | - |
| 7f497150 | vita_hot_order.ld | 1 749 -> 1 732 lines (ldmap42.py: 49 stale, 32 renamed, 17 dropped; second pass 0 stale) |

ldmap42.py strips a leading `(anonymous namespace)::` before ldmap.base (which returned '' for those names), so the keyboard's and
the soft-float's anonymous helpers map by their bare names. skin_corners::entry / vertexIn are inlined (no symbol): their entries drop.

Behaviour notes (from the commits):
- A6: a blend list without entries (the original's 2^32 - 1 countdown) now runs the D1 math (no operand clamps) where the old body
  clamped; not a test case.
- C5: the cloth proof's old side is a hand transcription of the generated draw tail (label_1138200 in
  build/runner/manager_sub_01137F78_0x1137f78.cpp), not the generated code itself.

## 2. Proofs

Old bodies from git (nb41). Outputs in nb42-kit/chk-*. Bench: host ns, old -> new.

| checker | cases, differ | mutants | coverage | bench |
|---|---|---|---|---|
| nb42_padhist_check | 24 000, 0 (vs round 41 body and D3 core) | 5/5 (1 equivalent replaced) | all | - |
| nb42_chara_check | 3 x 24 000, 0 | 5 caught (1 equivalent replaced) | all but one impossible side | - |
| nb42_motion_check | 8 x 24 000, 0 | 5/5 | one impossible side | - |
| nb42_w3_check | 24 000, 0 | 2 caught, 3 equivalent | - | 514 -> 509 |
| nb42_lifebar_check | 2 x 24 000, 0 | 4 caught, 1 equivalent | env switch off side not run | ring 134 -> 137-145, fade 898 -> 890 / 864 -> 826 |
| nb42_texanim_check | 24 000, 0 | 5/5 | all but offload bail / trig, an impossible overflow | 401.2 / 414.2 -> 360.4 / 371.0 |
| nb42_hot47b_check | 24 000, 0 | 5/5 | all | - |
| nb42_heap_check | 2 x 24 000, 0 | 3 caught, 2 equivalent replaced and caught | small heap through the slow view never taken | - |
| nb42_keyboard_check | 24 000, 0 | 5/5 (1 equivalent replaced) | all but an out-of-RAM side | - |
| nb42_skin_check | 2 x 24 000, 0 | 5/5 | all | - |
| nb35_rootdynstep_check (C2) | 2 000, 0 | - | - | - |
| nb42_texreset_check | 24 000, 0 (+ 3 000 vs round 41, fastnative off) | 5/5 | all | - |
| nb42_time_check | 24 000, 0 | 5/5 | all | - |
| nb42_gsreg_check | 24 000, 0 | 5/5 | - | 24.2 -> 24.7 (tie) |
| nb42_mframe_check | 24 000, 0 | 5/5 | all | 110 -> 108 |
| nb42_pose_check | 4 x 24 000, 0 | 5/5 | 6 impossible sides | 36.2 -> 37.3 on one of 4 (tie) |
| nb42_cloth_check | 24 000, 0 (vs transcribed draw tail) | 5/5 | all | - |
| nb42_mcfat_check | 24 000, 0 | 5/5 | one side never taken | - |
| nb42_texsearch_check | 24 000, 0 | 4 caught, 1 equivalent | all | 31.9-33.5 -> 25.9 |
| nb42_softfloat_check | 10 x 24 000, 0 | 3 caught, 2 equivalent replaced and caught | 24 sides in the unchanged math | - |
| nb42_geodisp_check | 24 000, 0 | 3/3 (a tiny function) | all | - |
| nb42_pointdata_check | 24 000, 0 | 4 caught; mutant 8 survived and its replacement was **never run** | all | - |
| nb42_sortlist_check | 2 x 24 000, 0 | 1 4 8 caught; mutant 2 survived and its replacement was **never run**; mutant 3 **survives** (the test world never has a bucket pointer above 2 GB) | all | next 26.3 -> 25.8, clear 34.5 -> 30.3 |
| ctrldef rename | nb38_hot43a / nb40_ctrlwalk / nb41_ctrlcond, 3 000 each, 0 | 15 / 29 still caught | - | - |

## 3. Build, gates, tree checks

buildA.sh, -j6, the PGO profile, oldlibs patchup (vitasdk unchanged):
- nb42a: synced at 1a3279f7 (0 dirty but ldmap42.py). Its nm gave the hot-order rename.
- **nb42b**: synced at 7f497150, 0 dirty. The round's build.

Gates (nb42b): **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 807)**, room 0x1e000, **PS2X_VITA_RELA OFF**;
art **13 of 13 byte-equal** to install-gp1.

md5 (nb42-kit/md5s.txt):
- nb42b.vpk fa5a4cca68a8df0ee3ead5118a3f4b7c
- nb42b.elf 6ff821c565f2720c67beae38271dde85
- nb42b.eboot 66be3084bdd22c988ee057d633c9d270

Tree checks (checks-b.out, 7f497150, clean): nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check
0 of 238 reached. **No Vita3K boot** (lane-round rule).

## 4. grand_total

**267 006 (nb41) -> 263 464: -3 542.** tools/grand_total.py --rev HEAD --runner build/runner at 7f497150.

## 5. Dropped and left

- **Dropped: decomp_motionpredict.cpp -> motion_predict.cpp (fork A).** Its 24 000-case run hung (2 of 2 jobs died) and mutant 9
  survived. decomp_motionpredict.cpp is restored as it was; motion_predict.cpp and nb42_predict_check.py are kept outside git in
  nb42-kit/dropped-predict for a later round.
- Proof gaps above: pointdata mutant 8 / sortlist mutant 2 replacements never run; sortlist mutant 3 survives (bucket > 2 GB).
- Skipped by fork C: decomp_walk.cpp's dispDispObjGroupModel (needs its own round), hot46g, sym120, skinpal
  (tools/nb21_skincheck.py includes it directly), sema, probe84, prefetch, chara10, r139.
- pose_check's one bench (36.2 -> 37.3) and gsReg (24.2 -> 24.7) are ties, not shown faster.
- docs/decomp_status.json / decomp_tree.json / switches.json to regenerate.
