# Round MG2 (2026-12-16): one build of every lane's last closed branch (nb29 + zl5 + gb4 + gx3)

Branch mg2 from nb29 (b403b298), worktree .claude/worktrees/agent-a0b0f2267f18e26f5, kit build/agent-scratch/mg2-kit (main checkout),
scripts in tools/mg2kit. Not pushed, main untouched, nothing installed on the Vita.

## 0. Problems first

- **The host froze at 19:38 and the user rebooted it.** That killed the first mg2a build (still waiting for a slot), the final control
  apply (mg2f, half-written, deleted) and the first checks run. All three were redone after the reboot under the new limits: this round
  alone on the machine, one shared heavy slot that waits for load < 20, -j2, tools under memcap 1 536 MB, link and Vita3K under 5 120 MB.
- **The gx3 line is not one round.** It is everything from NB20 on that the NB / ZL / GB lanes never had: PF4 .. PF15, M4, M5, M6, PL1,
  GX1, SG1, AU1, GX2 and GX3, 61 commits. Its fast paths were proven against the slot holders of NB20's tree, and NB21 .. NB29 replaced
  several of those holders. Section 2 settles the conflicts that show in the code. Section 6 covers the check-mode run.
- **PF13's direct calls were not checked on mg2.** The all-checks run turned on SOTC_PF12_CHECK as well. PF12's check mode never fills
  the remembered register file that PF13's direct path needs, so in that run every PF13 call went the old way ([pf13p]: direct 0.0
  a frame) and nothing was compared. The PF13-alone run that would have fixed this was cut on the coordinator's order (to save time).
  PF13 stays on by default, with this risk:
  - each direct body still stands for the same holder function: the guard compares the slot against the same `&...Sw` symbols, and
    every one is still the holder;
  - NB changed some holders' bodies (groupForNextSw now delegates to isys_core::forNext, among others). The NB lane proved each new
    holder exact, and PF13 proved each body exact, so both are exact versions of the same guest function;
  - the boss, areas and boots runs ran with PF13 on and showed nothing wrong;
  - SOTC_PF13=0 turns it all off.
- **The control apply was not repeated after the reboot.** That would have meant running the whole apply again on the finished tree.
  Section 1 explains why it is not needed: the apply never reads the two hand files gx3 changed.
- **Not done:**
  - the A/B against nb29b / zl5b / gb4a: pending, host loaded (load 6-13 during the round, above the < 10 rule most of the time);
  - the lanes' host proofs: not re-run, on the coordinator's order, because their code is byte-identical (section 4).

## 1. Merges (in order)

| commit | merge | settled |
|---|---|---|
| f29dcc24 | zl5 (7011107e) onto nb29 | rounds.json: every row of both sides kept. The generated files are zl5's (nb29 never touched them). |
| e3a18d53 | gb4 (a41e8d8a) | rounds.json rows. game/runner_dead.txt written again by `tools/nb11_retire.py --dead` (not merged as text). |
| 6ebbfe6d | gx3 (8d4797c0) | Section 2. NB20's duplicate rounds.json row dropped (the NB line's copy, with NB21's corrected total, kept). |

Fixes after the merges:

| commit | what |
|---|---|
| 7b1d2b72, a4053c1c, a2a06b87, 389a81e7 | the kit |
| 44222362 | nb11_retire rule |
| bc062d0c | the one build error |

**ZL apply (mg2z on f29dcc24)** ran with the default knobs (ZL4_FPFRAME / ZL5_HWFLOW / ZL5_MMI and the skip lists) and
ZL5_EXACT_ADD=docs/zl5_add.txt:
- 7 109 natives;
- `tools/zl_cmpgen.sh mg2z f29dcc24`: **77 same, 0 differ**.

The apply reads only sotc_worker.*, decomp_subthread.cpp and a few docs from the rev. After the gx3 merge, the only hand files the apply
tools mention are nb_rt.cpp and nb_host.h, and only in comments: nb_decomp / nb_abi / nb_ssa / nb_apply never read them. So the
generated output on the final tree is still the one zl_cmpgen compared.

## 2. Collisions between lanes

| lanes | where | settled |
|---|---|---|
| GB × ZL | four functions GB1 lists as "gone" that ZL made natives: _dtoa_r_0x12c470, iosFvecToMmColMvec_0x1ba2e0, lineObjectCreate_0x1096230, lineObjectCreatef_0x1092c28 | The ZL natives stay. runner_dead.txt leaves them out (nb11_retire --dead: x1_dead_generated minus runner_native.txt): 1 478 names = zl5's 1 200 + GB's 282 − 4. nb11_retire --check counted each native's own guest entry as a path (4 paths). The check now skips a name runner_native.txt lists, the same rule --dead uses (44222362): 0 paths. |
| NB × ZL | NB24..29's diffs name 8 of ZL's new natives (0x1b9628, 0x1b96d0, iosGetTableSin/Cos, 010AD048, 010B3508, 010C3650, manager_sub_01117340) | All slot calls or jal-site checks in guest RAM: no conflict. |
| GX3 × NB: dc2_chara.cpp | includes | HEAD's motion_core.h + leaves_core.h kept, pf12.h added (motion_exact.h has been gone since NB28). |
| GX3 × NB: decomp_isys.cpp | — | pf6_split.h include added. M::u16 put back, same text as gx3's: PF6's pf6Words reads 16-bit link indices, and NB21 had dropped the helper. |
| GX3 × NB: decomp_group.cpp / .h | — | NB22's registrations kept: isysGroupForNext → groupForNextSw (delegates to isys_core::forNext), isysGroupForNextForce → isys_core::forNextForce, InitLayoutObjMatrix → isys_core::initLayout. gx3's D2 ForNextForce core (groupNextForceCore / groupForNextForceSw) dropped: NB22 had found it not provable. groupNextAt, which PF13's groupnext body uses, kept; its groupNextCore is byte-identical to gx3's. |
| GX3 × NB: pf13_bodies.h | — | The isysGroupForNextForce direct body is gone (it stood for groupForNextSw's D2 path, which no slot holds any more). kGroupForce stays in pf13_targets.inc, so SOTC_PF13_GROUPFORCE does nothing. |
| GX3 × ZL: nb_bound.cpp | — | zl5's generated text, then `tools/mg2_pf13conv.py` (new) for PF13's wrapper conversion. The tool's `--all` on 0997fd32's file gives gx3's file byte for byte. 9 wrappers converted. getDrawScreenWidth/Height have no wrapper any more (ZL made them inline natives), and isysGroupForNextForce is left out (row above). |
| GX3 × NB: sotc_worker.cpp | build error | PF7's kickHost reset g_moduleFree, which NB26 deleted (dead since NB25). The reset was dropped (bc062d0c). |
| — | switches.json, decomp_collision, decomp_math, decomp_walk, sotc_decomp.h, sotc_native.cpp, sotc_worker.h | Auto-merged. Each hunk against the NB side is exactly gx3's change. |

## 3. Grand total

`python3 tools/grand_total.py --rev HEAD --runner build/runner`: **309 816**

| branch | total | mg2 below it by |
|---|---:|---:|
| nb29 | 407 718 | 97 902 |
| zl5 | 349 194 | 39 378 |
| gb4 | 370 132 | 60 316 |

Layers:

| layer | markers |
|---|---:|
| overrides | 244 927 |
| lifted batches | 129 478 |
| typed | 3 350 |
| other | 112 097 |
| generated bodies compiled (489 files) | 64 875 |
| stubs | 14 |

## 4. Proofs

| lane | proven code | mg2 against the lane's branch | result |
|---|---|---|---|
| nb29 | y2_strands.h | byte-identical | nb29_chk stands, not re-run |
| nb28 | curve_core.h/.cpp, motion_core.h/.cpp, decomp_curve.cpp | byte-identical | nb28_chk stands |
| gb4 | gb4_coll.h | byte-identical | gb4_check stands |
| zl5 | nb_native_*.cpp | byte-identical | the 680 621-call NBUT_EXACT u4 run stands, not re-run |

What did change against zl5:
- nb_host.h gained PF13's census hook, which compiles out (PF13_CENSUS 0);
- nb_bound.cpp gained PF13's wrapper conversion (section 2).

What the merge changed in text, against every lane:
- includes;
- u16, same text as gx3;
- a dead reset removed;
- a PF13 body removed;
- tool-made wrappers.

No function body was rewritten, so no 20 000-case re-proof was needed (the coordinator's rule).

Tree checks (checks-c3, final HEAD):
- nb_check: 0 faults (1 317 forwards, 7 109 natives);
- co1_reach: 1 478 left out, 160 must stay, 0 wrong;
- nb11_retire --check: 533 functions, 0 paths;
- gb1_reach --check: 238 listed gone, 0 reached.

## 5. Build mg2a (HEAD bc062d0c)

- **Gates:**
  - 0 errors, 0 overlap;
  - 0 sp-based :128/:256 NEON (of 1 999 with an alignment hint);
  - room 8225d2c8 0001e000;
  - PS2X_VITA_RELA OFF.
- **Art:** 13/13 byte-equal to install-gp1.
- **Release with no env file:** the runs pass only log and test-input variables.
- **GX3 options off by default:** the title run's [gx3] line reads gx3fur 0, gx3bloom 0, gx3blur 0, render scale 1.00, and gx2nofog 0.

| file | md5 |
|---|---|
| mg2a.vpk | bcd5f255b553070960f10270fa12cf7d |
| mg2a.elf | 732862db4889d3f6c75677ee65693f75 |
| mg2a.eboot | e5ee21fb83359cc534a03b0840b63fcb |

## 6. Vita3K (240 MHz, muted, one instance, tree ../vita3k-celosia-mg2, V3K_CAP_MB 5120)

Every run: unh 0, x1dead 0, floor 0, nb 0, v3k-crash 0, and alloc fails 0 in the heap gate.

| run | result |
|---|---|
| boss route (boss_mg2a) | Valus killed (boss dead state 2 at frame 8 869), shrine reached, 2 405 s, 64 658 frames. The sheet shows the climb, the kill flash, the shrine cut scene and the walk in the shrine. |
| title (t_mg2a) | 150 s, 8 358 frames. The sheet shows the intro (cliff ride, forest, shrine bridge). |
| areas12 (a_mg2a_areas) | 800 s, 24 798 frames. Sheet: plains, Agro, Wander's shadow. |
| 3 Load Game boots (bl3) | 3/3 OK (last 15 s: 480 / 420 / 349 frames), hang 0, stalls 0. |
| all PF checks (boss_mg2a_chk) | kill and shrine reached. See the table below. |
| GX3 options on (boss_mg2a_gx3) | FUR + BLOOM + BLUR + NOFOG + RENDER_SCALE 0.75. [gx3] shows each on (render scale 0.75). Kill at frame 8 837, shrine reached, 2 405 s. The sheet looks right (lower resolution, nothing broken). |

The check run had PF6 DRAWCHECK and PF7 / 8 / 9 / 10 / 12 / 13 / 14 / 15 CHECK on, over 41 321 frames:

| check | compared | differ |
|---|---:|---:|
| pf6 plan steps | 3 494 867 | 0 |
| pf6 journal checks | 38 400 | 0 |
| pf6 locks (applied as journalled) | 4 203 133 | 0 |
| pf9 kick | 24 285 | 0 |
| pf9 clipper | 8 541 | 0 |
| pf10 clothplan | 1 534 783 | 0 |
| pf10 moved | 111 433 | 0 |
| pf10 movedregs | 54 418 | 0 |
| pf12 where | 243 843 518 | 0 |
| pf14 segments | 503 753 | 0 |
| pf14 fills | 178 985 | 0 |
| pf15 calls | 239 109 | 0 |
| pf15 segments | 276 251 | 0 |
| pf7 / pf8 | — (they print only on a difference) | 0 lines |
| pf13 | nothing compared (section 0) | — |

A/B: **pending - host loaded.**

## 7. Kit

build/agent-scratch/mg2-kit holds:
- mg2a.vpk / .elf / .eboot and md5.txt;
- sheets/ (boss_mg2a, t_mg2a, a_mg2a_areas, boss_mg2a_chk, boss_mg2a_gx3);
- logs: build, gates, art, val.log, bl3, fcheck, heapgate, checks-c2 / c3.
