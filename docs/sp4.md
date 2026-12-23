# Round SP4: the script bodies ranked, the display walk's clips made ahead on a helper core

Base: main 36fb7100 (mg11) with sp1 (c6300040) and sp2 (0dfcc046) merged (d216eef4, efc58cd3). The GRAB1 files
(cw1_coll.cpp / .h, decomp_collision.cpp, grab1_localw_check.cpp) are byte-identical to main. SP4 does not touch the climbing
natives or SP3's lane (the generated layer's call marshalling, nb::tick, the nb::slot getters).

## 1. pc1: the console candidate (sp1 + sp2 on main)

pc1 (`build/agent-scratch/sp4-kit/pc1.vpk`) is the merge's code (efc58cd3), built at 96c0349a:

- vpk 66ce2f9d386828b2d22149345881475c, elf 81c633a5a332dd10d7db630094ac7cf1, eboot a2860366103c863fdf95faed9d80e9ef.
- Gates: 0 errors, 0 overlap, 0 NEON sp-relative, RELA off, room 0001e000, art 13 of 13 equal to mg11.vpk.
- Tree: nb_check 0 faults, co1_reach 0 wrong, nb11_retire 0 paths, gb1_reach 0 reached, returned 201 OK / 0 BAD, hot order 0
  stale.
- Vita3K: Load Game boot OK (bl3 1158 -> 2778 -> 3198, unh 0); fresh R1 wall grab HELD (334 world lines after 2090, farthest
  10.6).

## 2. Where the script time goes (Vita3K 222 MHz, R1 forest, measured)

Method: the census build (`game/overrides/sp4_stats.h`, `SOTC_SP4_STATS 1` in the kit's source copy only, never in a package;
`tools/sp4kit/statsbuild.sh`) times every wake in `script_pass::pass` (isysWakeupSubThread / isysStartSubThread). Each wake is
keyed by its body: the sub-thread record's first function at object + 0x20. Every 600 frames it prints the bodies by
microseconds a frame. The route is `tools/sp4kit/forest.sh` (SP1's): Load Game, teleport by the first R1 wall, grab and climb,
then walk the forest floor, sound on. The numbers below are the mean of windows 4-22 (frames 2400-13800), with names from
build/recomp/game/functions.csv.

All the wakes cost 18.4 ms a frame; the passes' own machinery is 0.24 ms on top of that.

| # | body | what it runs | us / frame | wakes / f |
|---|---|---|---|---|
| 1 | gamecore_sub_01344F60 | the display script: DispDispObjGroupModel (the display walk) | **6 415** | 1 |
| 2 | gamecore_sub_01395E20 | Agro's script (SRCFuncHorse*, SRCConditionHorse*) | **3 190** | 1 |
| 3 | nico_player1 | Wander's player script (MVHIST_Update, ExecEff, the motion queries) | **1 997** | 1 |
| 4 | gamecore_sub_013451C0 | the camera manager script (get_main_cameraman, get_clip_screen ...) | **1 695** | 1 |
| 5 | st_controltarget | CharaCtrlAIControl / CharaCtrlPlayableControlExt over the characters | **1 693** | 1 |
| 6 | nico_parentSync | GetGeometryPointerObject / parent sync | 631 | 1 |
| 7 | gamecore_sub_01345110 | the particle manager (doit / disp_particle_manager) | 344 | 1 |
| 8 | st_playObjAnim | object animations | 343 | 4 |
| 9 | st_collisionalias | collision aliases | 323 | 4 |
| 10 | gamecore_sub_01346318 | graphFrameInit + InitLayoutObjMatrix | 311 | 1 |
| 11 | gamecore_sub_01346368 | graphFrameFinish | 301 | 1 |
| 12 | gamecore_sub_013D0418 | gamecore_sub_013CF258 | 273 | 1 |

The other 30 bodies are each 0.11 ms or less.

The callees by self time come from the Vita3K sampler on pc1 (the same route, seconds 150-330, game thread only;
`tools/vita_profile.py --busiest`). The top items:

| self | function | owner |
|---|---|---|
| 5.44 % | cw1 segPartSurfaces (+ segObject 0.95, segTryAt 0.86, triangleIn 0.82, leaf 0.82) | climbing collision: not this round |
| 1.62 % | memcpy | |
| 1.58 % | decomp_walk::dispDispObjGroupModel | the display walk (body 1) |
| 1.38 % | t2::pose | character skeletons |
| 1.37 % | nb::slot::GetLayoutClass | SP3 |
| 1.20 % | chara_links::scan | |
| 1.19 % | motion_core::keys | |
| 1.14 % | ctrl_cond::condD3Core | |
| 0.97 % | nb::tick | SP3 |
| 0.85 % | **t3::clip** | the display walk's group pass (body 1): this round |
| 0.73 % | decomp_subthread::host::run | |
| 0.73 % | ctrl_walk::walk | |
| 0.65 % | gaze_host::gaze | |
| 0.55 % | ambient_color::entry | |
| 0.30 % | t3view::clipPlan | the display walk's group pass |

The profile is flat. The display walk is the heaviest body, as SP2 saw, and its pure, independent part is the per-object clip.
That is where this round's change goes.

## 3. Change: the group pass's clips made ahead on a helper core (`SOTC_SP4_CLIP`, default on)

Files: game/overrides/t3_ps2view.cpp (namespace `ahead`), t3_ps2view.h, decomp_walk.cpp (the group pass).

The display walk's group pass clips its layout objects one by one through `t3view::clipPlan`. clipPlan first gathers the
inputs from the guest view: the world matrix, fade, LOD scale, current level and previous keys, plus the model's converted
LOD entry. It then calls `t3::clip`, a pure function of (camera, frame switches, model entry, ClipIn).

1. **Opening the pass.** At the pass's first walkable link, the game thread calls `aheadBegin`. This happens only in the
   game thread's outermost walk; a nested walk or the worker lane opens nothing. aheadBegin converts the camera into the
   helper's own copy (the walk's own camera state is left untouched), saves the FPSCR and wakes a helper thread. The helper
   is an offload thread. When core 3 is ours (ps2x_c1_core3) it runs on core 3 alone: core 1 is where PAR1's prefetch worker
   spins during the walk. Without core 3 it keeps the offload mask; Vita3K ignores affinity.
2. **The helper's pass.** The helper walks the same group chain read-only, with groupNext's rules: removed links and objects
   with a delete request are passed by, and every address is bounds-checked. For each object it makes clipPlan's gather on
   its own. The model entry is copied only between two equal even counts of the model table's write counter; the table's
   insert and clear bump that counter (`ModelWrite`). The helper never inserts an entry. It runs `t3::clip` in the game
   thread's float mode and publishes the entry (object, model entry pointer, counter, ClipIn, ClipOut) with a release store.
   It skips the objects the game thread has already passed. Each entry carries its link's number in the pass.
3. **The game thread takes a result.** It still makes its own gather, in its own order. In place of its own `t3::clip` it
   takes the helper's result only when every input is the same:
   - the camera and the frame switches match the ones the walk converted (compared field by field, once a pass);
   - the model entry is the same and the table's counter has not moved since the helper's copy;
   - the ClipIn matches bit for bit.

   The game thread finds the entry by the link's number: older entries are dropped, and nothing is searched. `t3::clip` is a
   pure function, so the result is the one it would have made. Only the fields `t3::clip` writes are copied (the keys only
   when it made them). Anything else runs `t3::clip` as before.
4. **Closing the pass.** The game thread never waits for the helper. At the pass's end, `aheadEnd` (on every way out of the
   pass) clears the run flag, and the helper leaves at its next object. A new pass opens only when the helper is idle. A
   helper still busy (descheduled) means no helper for that pass, and the clips run on the game thread.

`SOTC_SP4_CLIP=0` turns it off (std::getenv, every build): no helper thread, the old path. `SOTC_SP4_CLIP_CHECK=1` (ps2_diag::env,
dev) also clips every taken entry on the game thread and compares the two. `SOTC_SP4_CLIP_AB=1` (dev) makes the outermost walks
alternate helper on / off and times both arms in one run (`[sp4ab]`). A `[sp4clip]` line every 1 800 passes gives the counts.

### Proof

- **In the game, check mode** (pc1s census build, R1 forest, 2 runs): 1 114 491 and 901 290 taken results compared, **0
  differ**. 82 % / 75 % of the clips were taken. Of the rest, no entry yet: 18 % / 22 %; inputs changed since the helper's
  read: 140 / 167; camera differed: 0; torn copies: 2 / 5; helper still busy at a pass's start: 0. The picture was looked at
  (runs/census1, runs/census2 shots).
- **Harness** `tools/sp4_clip_check.py` (`tools/sp4kit/clip_test.cpp`): the old t3_ps2view.cpp (git efc58cd3, no helper) against
  the new one with the helper thread racing the driver. The worlds are random: 1-400 objects, class types, records and
  geometries; 1-12 models with LOD records and boxes; removed links and delete requests; cameras and missing cameras. Each case
  runs 1-6 frames of the group pass (walkBegin, aheadBegin, clipPlan + clipPublish per walkable link, aheadEnd). Between the
  clips the driver changes memory as the walk's callbacks may: a matrix, a fade, the level bits, the previous keys, a model
  header (a new conversion), the camera, a class's LOD scale, a link's removing byte. It also waits at random, so the helper
  runs ahead or behind. Every clipPlan answer and the case's RAM are hashed per case. Results:
  - 20 000 cases, seed 1: 0 differ (3 221 777 clips, 306 647 taken from the helper, final code);
  - 20 000 cases, seed 7: 0 differ;
  - 5 000 cases with the check on: 0 differ, 0 check differ.
- **6 mutants, all killed** (20 000 cases each, the final lookup). Each mutant breaks one rule:
  1. ClipIn not compared: 3 146 cases differ;
  2. the model table's counter not compared: 6 279;
  3. the camera not compared: 1 729;
  4. keys copied when not made: 7 027;
  5. previous keys not compared: 273;
  6. the table written without the counter: 6 373.

### What it gains (measured on Vita3K, then a labelled console ESTIMATE)

**Two separate runs (A/B, on / off at once on two trees)** cannot see it. The walk's draw loop differed by +1.1 ms in one
pair and by -1.0 ms in the swapped pair, so the noise is far bigger than the change.

**The A/B inside one run** (`SOTC_SP4_CLIP_AB=1`) alternates helper on / off walk by walk. Two runs at once, R1 forest, Vita3K
222, 16 200 walks each:

| run | group pass, helper on | group pass, helper off | rest of the walk, on / off |
|---|---|---|---|
| abw1 | 829.3 us | 839.7 us | 4 354.7 / 4 353.8 us |
| abw2 | 818.3 us | 843.6 us | 4 134.8 / 4 140.4 us |

The group pass is **10-25 us faster a walk (1-3 %)**. The rest of the walk is the same, so the helper does not slow the
draw loop. 32-35 % of the clips were taken in those runs (no entry for the rest: the helper was behind). In the runs without
the sampler or the A/B, 75-82 % were taken.

The first version searched the stale entries and cost the game thread more in `take` (0.33 % of the sampler's game thread,
against 0.23 % with the link-number lookup). The sampler run at 37 % taken showed no net gain.

**Console ESTIMATE (labelled; not measured on the console): -0.02 to -0.08 ms a frame on the game thread.** The low end is
Vita3K's measured 10-25 us a walk at about 1.1 walks a frame. The high end assumes core 3 to itself and the 75-82 % take
rate. This is far below the first paper estimate (0.15-0.3 ms from t3::clip's 0.85 % sampler share). The group pass is only
~0.85 ms on Vita3K, and per object `t3::clip` is a few microseconds against ~1 us for the take's checks. **It is a small
step, not a milestone.** Its value is the mechanism: an exact, proven way to move pure per-object work off the game thread
in the walk. Kept on by default as the brief asks; `SOTC_SP4_CLIP=0` turns it off. A console A/B decides whether it stays.

## 4. What was looked at and not changed

- **cw1's segment queries** (5.4 % + ~3.5 % more in its helpers in this route, the single largest item) belong to the climbing
  collision (GRAB1's files, kept byte-identical to main). They are the best next target for a round allowed to touch them.
- **GetLayoutClass / nb::tick / GetCharacterClass / isysGroupForNext** marshalling: SP3's lane.
- **InitLayoutObjMatrix** (body 10): its GetLayoutClass calls are SP3's marshalling. callGuest charges no cycles, so inlining
  it here saves little.
- **chara_links::scan, ambient_color**: already read-only scans and host math. Caching them needs every guest call's inputs
  and was not proven in this round.
- **CHAR104** (the characters' geometry on the worker): off on the Vita since it lost 3.5 ms on the console.

## 5. pc2: the round's build

pc2 (`build/agent-scratch/sp4-kit/pc2.vpk`) is pc1 plus this round, built at 2e5d225a:

- vpk 792ba3a7dd50828290576f7e3990da22, elf cdb404a9836e9709a3f03517720703d2, eboot c2db7efd7bb34eda8634ef79bca80538.
- Gates: 0 errors, 0 overlap, 0 NEON sp-relative, RELA off, room 0001e000, art 13 of 13 equal to mg11.vpk.
- Tree at 2e5d225a: nb_check 0 faults, co1_reach 0 wrong, nb11_retire 0 paths, gb1_reach 0 reached, returned 201 OK / 0 BAD,
  hot order 0 stale. The grand marker total is 295 435, against pc1's 295 412: +23, the helper's gather reads of the guest
  view.
- Vita3K (sound on), all with the helper on:
  - Load Game boot OK (bl3 1218 -> 2718 -> 3078, unh 0);
  - fresh R1 wall grab HELD (337 world lines after 2090, farthest 10.6);
  - boss Valus killed and Wander carried to the shrine (goal at t=330 s, unh 0);
  - save at the prompt ("[mc2] slot 1: saved"), then Load Game from that card OK (bl3 1338 -> 3678 -> 4158);
  - heap gate OK on all three runs, fcheck 0.

  The shots were looked at: shrine, wall grab, Valus falling, shrine after the kill, Load Game at the shrine.

## 6. Switches

| switch | default | what |
|---|---|---|
| `SOTC_SP4_CLIP` | on (`=0` off, std::getenv) | the group pass's clips made ahead on a helper core |
| `SOTC_SP4_CLIP_CHECK` | off (dev) | every taken clip also made on the game thread and compared |
| `SOTC_SP4_CLIP_AB` | off (dev) | the walks alternate helper on / off, both arms timed in one run |
| `SOTC_SP4_STATS` | 0 (compile time) | the script bodies' census (tools/sp4kit/statsbuild.sh) |

## 7. Next

The script time is spread over many bodies and callees. The display script (6.4 ms Vita3K) is mostly the draw loop and
the light pass, which PAR1 found serial. The largest single item on this route is cw1's segment queries (~9 % of the game
thread, climbing collision). Agro's script (3.2 ms) and Wander's player script (2.0 ms) are the next bodies to profile one
level down.
