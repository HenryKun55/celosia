# Round MG4 (2026-12-18): one build of every lane's last closed branch (mg3 + nb39 + zl9, gamecore_sub_013402E0 lifted)

Branch mg4 from mg3 (5cf5783f, which holds nb33 + gb9 + zl7). Kit build/agent-scratch/mg4-kit (main checkout), scripts in tools/mg4kit
(mkkit.sh, zlskip.sh, valmg4.sh, chain.sh, checks.sh). Not pushed, main untouched, nothing installed on the Vita.

## 0. Problems first

@PROBLEMS@

## 1. Merges (in order)

| commit | merge | settled |
|---|---|---|
| 49fcb96c | nb39 (46a3c8fe: NB34 .. NB39 on nb33) onto mg3 | Conflicts: docs/rounds.json (every row of both sides kept) and game/overrides/decomp_walk.cpp (section 2: the heat haze strips). runner_dead.txt written again by `tools/nb11_retire.py --dead`: 1 488, unchanged. Auto-merged: switches.json / .md, y3_objanim.cpp; NB's deleted files (decomp_hot4*, decomp_math, decomp_quat, decomp_skeleton, decomp_scriptvm2 / 3, ...) deleted. |
| 2825ad8a | zl9 (d8ab163c: ZL9 on zl7) | Conflicts: docs/rounds.json (rows kept), game/runner_dead.txt (written again by `nb11_retire --dead`, not merged as text: 1 488 names, 5 added, 5 dropped, section 2). NB34 .. NB39 touched none of the generated NB files (nb_native_*, nb_structs.h, nb_rt.h, runner_native.txt), so zl9's took them as they are. |
| 3e3132d9 .. 733d6d44 | - | the kit (tools/mg4kit) and the ZL lists of section 3 |
| 69962e15, fdaabbf1 | - | gamecore_sub_013402E0 back to its generated body (section 3) |

## 2. Functions with more than one owner

| function | owners | settled |
|---|---|---|
| the heat haze strips, manager_sub_010F3EB8 + 010F3FB0 (0x10f3eb8) | GB5: `SOTC_REMADE(0x010F3EB8u, hazeStrips_010F3EB8, decomp_walk::strips)` running gb5_strips.h's gb5h::strips through decomp_walk's StripsHost (prim128 / quadRun117 inline); docs/gb5_removed.txt lists both generated bodies as gone. NB39: haze_strips.cpp's haze_strips::run (`SOTC_DECOMP_AB_FUNCTION`), which deleted decomp_walk's strips, quad117* / quadRun117, begin128 / imm128 / prim128 (the helpers GB5's StripsHost calls). | **NB39's body wins**: decomp_walk.cpp is nb39's (both conflict hunks were GB5's StripsHost and its registration; the rest of the file was already nb39's). Both are proven against the old bodies (tools/gb5_check.py; tools/nb39_walk6_check.py), neither falls back into the generated code. NB39's registration became **`SOTC_REMADE(0x010F3EB8u, hazeStrips_010F3EB8, haze_strips::run)`** (the one hand edit of the merge, haze_strips.cpp): GB5 left the generated bodies out (runner_dead.txt), so the native must also answer their dead stub (co1_reach.remade_natives, ps2xDeadGenerated) and SOTC_DECOMP=0 / SOTC_DECOMP_SKIP must not hand the slot back to that stub. gb5_strips.h stays in the tree for GB's proof (tools/gb5_check.py); nothing compiled includes it now. No other address is registered twice (a scan of every SOTC_DECOMP_* / SOTC_REMADE registration: 0 duplicates). |
| manager_sub_01148548 (cardSave) | GB8 `SOTC_REMADE` gb8c::cardSave; ZL native (zl7) | **GB8 wins** (MG3's rule). ZL9 itself sent the ZL native back (docs/zl9_skip.txt: "another lane's native owns the runtime slot"), so the name left runner_native.txt and nb11_retire --dead now lists it dead: its generated body is a stub that runs gb8c::cardSave. |
| ps2___moddi3 (0x123a18) | GB2 `SOTC_REMADE` gb2::moddi3; ZL6 native __moddi3 | **GB2 wins**, the same way (ZL9 sent the native back; dead stub -> gb2::moddi3). |
| the 8 GB-owned VU0 functions (getAverageNormal, manager_sub_0112A690 / 0112B250, updateVuColiDispWork, gamecore_sub_013D79A8 / 013FBBB0 / 0140B8B0 / 014307E8) | GB SOTC_REMADE natives; ZL9 candidates | **GB**: ZL9 kept them out (docs/zl9_skip.txt); each holds its SOTC_REMADE slot, its generated body is in runner_dead.txt. |
| DEBUG_disp_cylinder_object / sphere_object / box_object | GB1: "gone" (docs/gb1_removed.txt). ZL7: natives. ZL9: back to lifted (ZL7's natives' f0 differs once every result is compared). | MG3's rule ("the ZL natives stay") no longer holds: zl9's lists are followed, the ZL natives are gone. Decided by what the tree reaches: **`gb1_reach --check` on the merged tree: 238 listed gone, 0 reached**, so the three are dead: nb11_retire --dead lists them in runner_dead.txt (their stubs stop the run loudly if ever entered). Their callers (nb_native_09's and manager_sub_01161390's slot calls) are not reached either. Not lifted, not native: left out. |

runner_dead.txt after the zl9 merge (nb11_retire --dead, 1 488 names): added DEBUG_disp_box / cylinder / sphere_object, manager_sub_01148548,
ps2___moddi3 (no native defines them any more, GB lists them gone); dropped SCRFuncHorseEscapeFromBossMain, SCRFuncSetAttainFor(Pre)ParallelTrans,
disp_camera_region, gamecore_sub_0133CBE8 (ZL9's new natives define their symbols: nb_apply's rule). After section 3: unchanged (0 added, 0 dropped).

## 3. gamecore_sub_013402E0 back to the generated body (ZL8's finding)

ZL8 (branch zl8, docs/decomp_zl8.md section 0) found zl6's native gamecore_sub_013402E0 wrong once globals vary (run g1, NBUT_GLOB=1: 1 826 of
20 000 calls differ; memory at 0x380 and a VU0 lane, ff7fffff vs fe8381c0, the PS2 FPU's overflow clamp). It was in mg3. MG4 returns it to the
generated body with the ZL lists, not by hand:
- docs/mg4_zl_skip.txt = docs/zl9_skip.txt + `013402e0` (NB6_SKIPLIST: not a candidate); docs/mg4_zl_freeze.txt = docs/zl7_freeze.txt without
  013402e0 (ZL7_FREEZE keeps every other older native byte for byte).
- tools/mg4kit/zlskip.sh mg4z1: ZL9's final apply (zl9a6: ZL6_EXACT_ADD=docs/zl9_exact.txt, ZL9_NEW=docs/zl9_new.txt, ZL9_RAWF=1) with those two
  lists, in a shared slot (log: mg4-kit/zl/apply-mg4z1.log, exit 0).
- `tools/zl_fncmp.py zl9:game/overrides <apply>`: 7 112 -> 7 111 natives; **only 013402E0 gone, only DebugGetCameraWithPursue2 changed** (it now
  calls 013402E0 through its slot, slot::gamecore_sub_013402E0, and reads VU0 lane 2 after it as before), 2 structs gone (S6447, S6450: only
  013402E0's), nothing else (the 42 files zl_cmpgen.sh lists differ only by where functions land).
- Those texts taken into the tree (69962e15): nb_native_27.cpp (013402E0's section and entry out), nb_native_28.cpp (DebugGetCameraWithPursue2's
  section from the apply), nb_native.h, nb_structs.h (the two structs and their static_asserts), nb_bound.h / .cpp (the apply's
  slot::gamecore_sub_013402E0 wrapper in; slot::iosGetATan2fExact2 out: 013402E0 was its only caller), docs/nb1_native.txt / nb1_outs.txt from
  the apply. Then `tools/nb_apply.py <apply>/build/nb1.pkl` wrote game/runner_native.txt (fdaabbf1: only gamecore_sub_013402E0_0x13402e0 out;
  nothing else changed). `zl_fncmp` of the tree against the apply: 0 only-in, 0 differ, structs 0 differ.
- So 0x13402e0's generated body is compiled again (the ELF has gamecore_sub_013402E0_0x13402e0 and the slot wrapper). DebugGetCameraWithPursue2
  is itself a debug-camera function; its new text is the decompiler's (no hand edit), not re-proven here.
- Round ZL10 re-proves every older ZL native; its result goes into MG5. When ZL10 lands, docs/mg4_zl_skip.txt / mg4_zl_freeze.txt give way to
  its lists.

## 4. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner` at fdaabbf1 (the code of the round's build): **268 822**

| step | total | change |
|---|---:|---:|
| mg3 (nb33 + gb9 + zl7) | 294 969 | |
| + nb39 (49fcb96c) | 267 829 | -27 140 (NB34 .. NB39: nb33 -> nb39 was -27 367; the 227 less most likely is decomp_walk's strips: on mg3 GB5 had already replaced the old body with the shorter StripsHost, so NB39's deletion removes less here; not split by file) |
| + zl9 (2825ad8a) | 267 068 | -761 (ZL9's 5 new natives replace lifted text; ZL7's DEBUG_disp_* natives, the moddi3 / cardSave ZL natives become dead stubs, not lifted copies, because GB1 / GB2 / GB8 list them gone) |
| 013402E0 generated again (fdaabbf1) | **268 822** | +1 754 (its generated body compiled: generated bodies 53 504 -> 55 279, 476 -> 477 files; its native text -21) |

Against the lanes: nb39 276 851 -> mg4 268 822 (8 029 below nb39); zl9 347 789. zl9 alone added +333 over zl7 (the natives it sent back);
in mg4 the zl9 merge lowers the total instead, for the reason in the table; 013402E0 is the only rise.

| layer | markers |
|---|---:|
| overrides (562 files) | 213 529 |
| lifted batches | 128 704 |
| typed | 3 330 |
| other | 81 493 |
| generated bodies compiled (477 files) | 55 279 |
| stubs (1 488 left-out bodies) | 14 |

## 5. Proofs and tree checks

No function body was rewritten by the merge. The lanes' proofs stand (as in MG2 / MG3). Made by the merge: rounds.json, runner_dead.txt /
runner_native.txt (by the tools), haze_strips.cpp's registration macro (section 2), and section 3's decompiler output.

Tree checks (mg4-kit/checks-c1.out, HEAD fdaabbf1, 0 dirty):
- nb_check: 0 faults (1 316 forwards, 7 111 natives);
- co1_reach: 1 488 left out, 158 must stay, 0 wrong;
- nb11_retire --check: 548 functions, 0 paths left;
- gb1_reach --check: 238 listed gone, 0 reached.

vita_hot_order.ld: `tools/nb39kit/ldmap39.py` against the nm of mg4w and of mg4a: **0 stale** (1 798 lines, nothing renamed or dropped: no
lane after NB39 renamed a listed function; haze_strips::run, the strips' entry, is a symbol). mg4-kit/ldmap39-mg4a.out.

## 6. Builds (NB39's environment: the main ELF as is, updater.bin linked against nb39-kit's oldlibs through patchup.sh; the vitasdk untouched)

- mg4w: the code of 6ba508af (the merges, before section 3). Gates passed (0 errors, 0 overlap, 0 sp-based NEON of 1 842, art 13 / 13).
- **mg4a**: the code of fdaabbf1 (= HEAD's code). The round's build.
  - **0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 1 842 with an alignment hint)**; room 0x1e000; PS2X_VITA_RELA OFF (CMakeCache).
  - NEON alignment: the Vita build compiles every static_assert (NB39's LightRecord padding included); none failed.
  - **Art 13 / 13 byte-equal** to install-gp1 (art_local md5 68c1f96486e33211ed7ee810e11dafca, NB39's).
  - The PGO profile is in the build (game/pgo/vita-pgo.tar.xz).

| file | md5 |
|---|---|
| mg4a.vpk | 3bdafc7f0defb1a6520e7001c97b45a5 |
| mg4a.elf | da49ab79023fde3ab09cb8e7e011f507 |
| mg4a.eboot | e9c4e1f3b7e0e2185b3d71f249f66a33 |

## 7. Vita3K (240 MHz, muted; trees ../vita3k-celosia-mg4 and -mg4b, shader caches seeded from shared/v3k-shadercache; V3K_CAP_MB 5 120)

@VITA3K@

## 8. Kit

build/agent-scratch/mg4-kit holds:
- mg4a.vpk / .elf / .eboot / .map and md5.txt (mg4w's build outputs deleted at the close);
- sheets/;
- logs/ for each run;
- build / gates / art logs, val.log, heapgate / fcheck per test, checks-c1.out, ldmap39-mg4a.out, zl_fncmp-zl9-vs-mg4.txt,
  grand_total-merges.txt, zl/apply-mg4z1.log.

## 9. What is left

- ZL10's re-proof of every older ZL native goes into MG5 (it replaces docs/mg4_zl_skip.txt / mg4_zl_freeze.txt).
- gb5_strips.h is compiled by nothing now (GB's proof file); the GB lane may delete it or keep it for gb5_check.py.
- NB39's open items stand (layout_clip's solid far-cull slower on the host bench, the dead switch slots).
