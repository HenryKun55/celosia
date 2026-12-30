# Round MK1 (2026-12-09): the opening's mask, white or grey

> **Corrected by round VX1 (2026-12-29, docs/vx1.md): the mask is beige. Neither the white nor the grey was right.** The scratchpad bug and its fix
> below stand: the scene's own lights must reach the mask. But the renderer then used their directions without the model-to-camera matrix, whose scale
> is 0.1 for the mask, and drew it ten times too bright: white and teal. The original's picture (the CPU GS raster), which this round did not look at,
> shows it beige. Fixed with `SOTC_LIGHT_MODEL`. Where the text below calls white and teal the right picture, read "as the lifted build drew it then".

Branch mk1 from NB5's 1a8e52ed. Kit: build/agent-scratch/mk1 (NB5's scripts with the paths changed; bis.sh = one bisect step after NB4's;
mask.sh = the opening unskipped, shots every 10 s, optional guest RAM dumps; lightcmp.py; val.sh; v3k.sh and bl2.sh stop their own Vita3K
by PID). Vita3K trees ../vita3k-celosia-mk1, -mk1b, -mk1c, -mk1d (copies of ../vita3k-celosia, audio-volume 0, settings volume 0; 240 MHz,
3 cores). Vita builds use PG1's retrained profile (prof-p1.tar.xz), as NB5's v1. References: m5a.vpk (M5 69455557, all lifted; NB4's b0,
md5 8924bcb2...) and nb5v1.vpk (NB5's v1, 1a8e52ed, md5 31a96f98...).

## 0. Problems first

- **f2 (setFadeParam converted) was checked on the mask scene only.**
  - It drew the mask white in 3 of 3 runs. NB4's "unlit" result came from builds that also had the scratchpad bug.
  - docs/nb4_keepout.txt still keeps setFadeParam out; its comment now says this.
  - Dropping the line needs a full validation of such a build: not done this round.
- **The analysis is not complete for addresses stored in the heap.** Section 3 lists six "escapes": stores of a possible scratchpad
  address through a base the analysis does not follow. All six were checked by hand and none reaches a native. But a future native
  that reads such a field (for example an isys link node's +4) would not be caught.
- **A first f2 build failed** (link error). It reused e1's build dir, and CMake kept e1's source dir in the cache, so build.sh's
  reconfigure built a mix. It was built again in a fresh dir. Rule for the kit: one build dir per source snapshot.
- **The first two runs (d_m5a, d_v1) used NB5's v3k.sh unchanged.** Its killv3k is `pkill -f` on this tree's own pattern
  (`[v]ita3k-celosia-mk1/config.yml`). Whether it fired is not known; it can only match this round's own tree. From about 08:40 on, v3k.sh and
  bl2.sh stop their Vita3K by PID (pgrep on the tree's own pattern, then kill <pid>).
- **e2 was stopped before its build.** e2 was "only the light group converted"; I killed its three processes by PID and removed its build
  lock, to give its slot to f1. So the "light group alone turns the mask grey" half of the bisect was not run. The dumps, e1 and f1
  settle the question without it.
- **The f1 comparison runs were not in step**: d_m5a and d_v1 were (both at frame 10 218), but d2_m5a and d2_f1 were not
  (13 218 against 11 058 at 270 s, under load 20-30). The f1 comparison is therefore paired by the subtitle line, not by the frame
  number (section 4).
- **Vita3K slots were short**: other rounds held all four for long stretches (CT1's solo timing). The Load Game boots were run on two trees
  side by side to finish, and 12 boots ran, not 10.

## 1. Verdict: the grey is a bug (this round also concluded "white is right": wrong, see the note at the top)

- **The grey comes from natives reading the wrong memory, so it is a bug, not another correct picture.** The light manager's work area is in
  the scratchpad during the frame (section 2). Under 1a8e52ed, the native GetImpactWorstWorkLightClass got the scratchpad address
  0x70000000 from the lifted ExecGameLight. nb::at masked it into main RAM at 0x530 / 0x534, which hold 0. The recompiled body reads
  the scratchpad through the runtime's slow path. So the native answered "no light" where the PS2 code answers with the weakest of the
  three work lights.
- **Same time, same frame count, two builds side by side** (d_m5a / d_v1, trees mk1 / mk1b, 08:13; both at frame 10 218 at 270 s; guest RAM
  dumps at 215, 235 and 255 s): the light manager's block (0x1216130, written back from the scratchpad by LoopExecAfterLightColMan) at
  255 s, in the mask scene:

  | | m5a (lifted) | 1a8e52ed (NB5's v1) |
  |---|---|---|
  | work light 0, colour | 1.301 1.301 1.301 1 | the same |
  | work light 1, colour | 54.78 84.51 83.73 255 | 0.5411 0.47 0.5099 1 |
  | work light 2, colour | 89.97 65.72 50.07 255 | 0.2497 0.2844 0.3243 1 |
  | work light 1, direction | 0.7941 0.1708 -0.5834 | 0.8656 0 -0.5007 |
  | work light 2, direction | -0.2439 0.4811 -0.842 | 0.0013 0.3827 0.9239 |

  In m5a, slots 1 and 2 hold two of the scene's game lights. Their colour is multiplied by 255 (the w of 255 shows it), and they
  light the mask white and teal. In v1 the slots still hold the stage's global lights (w 1). setLightParam's globals
  (0x118ba60-0x118bafc) and the ambient (0x1215b20-0x1215b6f) are the same in both.
  Main RAM 0x500-0xbcf is all zeros in every dump, so the natives only read there in this scene.
- **Leaving the light code out brings the white back, and the fixed tool does too** (section 4): e1 (the light functions left out) and f1
  (the tool fix, 10 natives fewer) draw the mask white and teal, as m5a does.
- **The lifted code is the exact recompilation of the PS2 game**, and nothing in this round showed it wrong. m5a, gp1 and every other
  all-lifted build draw the mask white. NB4 saw teal in two other all-lifted bases (m5b, ig1): those are the same lights at other
  moments of their fade-in (in g8 the mask starts grey at 210 s and turns teal and white by 230-250 s). NB4's tan and grey masks came from
  its bisect builds, which all had natives below 0x1150000 and so had this bug.
- Not used: a GS-path or PCSX2 picture of the PS2. (VX1: it was needed. All the builds compared here shared the renderer's fault.)

## 2. Root cause

- **Where the address comes from.** LoopExecPreLightColMan (0x10f5cf8) copies the light manager (0x1216130, 3 024 bytes) into the
  scratchpad. It points 0x118cb10 at it (`lui 0x7000`), so GetLightColMan returns 0x70000000 for the rest of the frame.
  LoopExecAfterLightColMan copies it back, and TaskExecLightColMan points 0x118cb10 at 0x1216130 again. decomp_light.cpp's header
  says the same.
- **How it reaches the natives.** ExecGameLight (lifted, decomp_liftd4_01.cpp) calls GetImpactWorstWorkLightClass(0x70000000) at 0x10f6f98
  and 0x10f7170. That call happens when the three work slots are full and a stronger game light should replace the weakest one.
  - The native reads `p1->i32_0530` (the count) and `p1->p_0534` (the first slot).
  - nb::at is `rdram + (a & 0x1FFFFFF)`, so it reads 0x530 and 0x534 of main RAM: 0 and 0. It returns 0.
  - ExecGameLight then skips the replacement (`beql s1, zero`). The scene's lights never enter the work slots, and the mask keeps the
    stage's lights.
- **The class.** nb_rt.h says "Functions that work on the scratchpad or on hardware registers are not converted (nb_decomp.py refuses
  them)". The refusal only looked at the function's own text: a `lui 0x7000` used as a base. It missed every function the address
  reaches from outside: through an argument, a result, a static word or a stack slot.
  - nb_unittest never saw it, because it leaves out calls whose pointers are outside main RAM ("2 057 on hardware or unaligned addresses
    left out", NB4).
  - Round Z2's natives are not affected: z2_arena.h tests every address and takes the runtime's slow path outside main RAM.
- **Not related to NB5's placeholder words**: that bug was a constant written in place of a word the game's linker patches. This one is a
  pointer the game computes at run time.

## 3. The tool fix (tools/nb_abi.py scratch_reach, tools/nb_decomp.py)

- **nb_abi.scratch_reach(P)** runs over the MIPS of every function, forward over its blocks, with a whole-program fixed point. It marks a
  value as "may be a scratchpad address" when it comes from:
  - a lui 0x7000;
  - a word read through such an address (the work area holds pointers into itself);
  - a static word or a stack slot such a value was stored to;
  - an argument some call site passed one in;
  - a result some path returns one in.
  Add, or and move keep the mark. Constants are tracked, so a `lui` / `lw` pair names a static word.
- **What it reports.** P.scratch lists each function that uses such a value as a base address, or hands one to a library call that
  natives write as host code (nb::lib::memset and the rest mask the same way). P.scratch_escapes lists each store of such a value
  through a base nothing tracks. load() runs it, so nb_abi's cache holds the result. It takes 0.6 s.
- **nb_decomp.py** refuses those functions ('scratchpad address'): they stay lifted, and natives call them through their slots.
- Result on this tree:
  - Static words: 0x118cb10 (GetLightColMan's), 0x1000d080 and 0x1000d480 (DMA registers), 0x7000052c (inside the scratchpad).
  - 34 functions use such an address, all of them in the light manager and its helpers (ios matrix and colour helpers,
    isysGroupForFirst, the volume tests). The list is in build/agent-scratch/mk1/scratch-list.txt.
  - 10 of the 34 were natives: GetImpactWorstWorkLightClass, GetNextWorkLightClass, CalcColorParamDistantLight,
    CalcColorParamAmbientLight, globalLightCalcLightNum, ForceGameLightFlagEnvelope, AddGlLightMan, DeleteGlobalLight, DeleteGameLight,
    GlobalLightConsistencyWorkGrp.
  - The apply now converts 4 789 functions (4 799 before). It makes no other change.
- **Escapes (checked by hand, nothing to do):**
  - kernel_sub_001AD958 stores scratchpad addresses into DMA registers reached through its stack.
  - iosMakeLightColorMatrix and manager_sub_010F5F60 store colours read from the work area. They are values; they are flagged only
    because any word read from the work area counts as a possible address.
  - manager_sub_010FBAF0 and manager_sub_01105938 store the results of AddGaLightMan and AddGlLightMan. Those are light objects on the
    heap; they are flagged for the same reason.
  - isysAddGroupWithLinkParam stores a group head (the light manager's groups are in the work area) into a link node's +4. Only the lifted
    isys group functions read that field. The isys natives (isysGroupGetObjNumForce, isysDeleteAllGroup, isysInitGroup ...) reach nodes by
    index or take their group from callers the analysis covers.

## 4. Builds and the mask scene (Vita3K 240 MHz, newplay, shots every 10 s from 220 s)

| build | what | natives | gates | mask |
|---|---|---:|---|---|
| e1 | 1a8e52ed's apply with NB4_SKIP = 1089000-1093000, 10ec000-10fa000, 1100f00-1101700, 1b9000-1bc400 (fog, gl, light manager, ios vector helpers left out) | 4 531 | clean | white and teal (sheets/mask_e1.png) |
| **f1** | the fixed tools, default knobs (= commit 5551b492) | **4 789** | 0 errors, 0 sp-based NEON (of 2 653), sotc_vita_elf_room 0001e000, no overlap; nb_check 0 faults; co1_reach 2 634 left out, 271 must stay, 0 wrong | **white and teal** (sheets/mask_f1.png) |
| f2 | f1 + setFadeParam converted (apply.sh NOKEEP=1) | 4 790 | clean (a first f2 build reused e1's build dir, whose CMake cache still named src-e1: a link error, gamecore_sub_013AF9D0 undefined; built again in a fresh dir) | white and teal in 3 of 3 runs (sheets/mask_f2.png, mask_f2_2.png, mask_f2_3.png) |

e2 (only the light group converted) was stopped before its build, to give its slot to f1.

Same-time comparison of f1 with m5a: d2_m5a / d2_f1 (trees mk1b / mk1c, 09:23, RAM dumps at 215 / 235 / 255 s). The two runs were not in step (m5a reached
the mask about 30 s earlier, at load 20-30), so the pictures are paired by the subtitle on screen, the same moment of the cutscene:
sheets/mask_m5a_top_f1_bottom_by_line.png ("That place...", "They are memories...", "and the one with the ability...", "In that world...",
"...But to trespass..."). Each pair matches: the same white and teal mask, the same rust stripe, the same shading.

The 255 s dump (both in the mask scene; lightcmp.py) shows the work slots hold the same lights: colour 1 is 54.79 84.54 83.75 255 in
m5a and 54.78 84.52 83.74 255 in f1, and colour 2 is 90.1 65.81 50.14 255 against 89.96 65.71 50.07 255. The directions differ,
because the mask turns and the two runs are at different moments.

## 5. Validation of f1

Vita3K 240 MHz, 3 cores, muted, the console's card copy, NB5's route settings, trees mk1b / mk1c / mk1d side by side (host load 7-30).

| check | f1 |
|---|---|
| the opening unskipped, mask scene | white and teal, line by line as m5a (section 4), in both f1 runs (mask_f1, d2_f1) and in the three f2 runs; 0 Unhandled in all |
| New Game + START at 2 500 (skip), 300 s, x2 | 2 of 2 alive to the end: frames 15 138 / 17 418, 0 Unhandled / x1dead / floor / [nb]; the opening's bridge and the tunnel, then the pause map (sheets/new_f1_1.png, new_f1_2.png), as NB5's new_v1 |
| Load Game boots (bl2.sh) | **12 of 12 OK** on the first try. Ten were asked for; two chains ran side by side (bl2-f1.log 8, bl2-f1b.log 4), and the two boots already running at the stop are counted too. 222-600 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang; 0 stalls over 1 s; host load max 7.5-30.3. Last shots: Wander at the altar (sheets/bl2_f1_last.png) |
| shrine 300 s | frame 10 338, 0 Unhandled; Wander and Mono at the altar, Agro's head in the first shot (sheets/shrine_f1.png), as NB5's |
| ride7 600 s | frame 23 126, 0 Unhandled; mounted on Agro from 120 s to the end, walls and ground drawn (sheets/ride7_f1.png) |
| lake6 420 s | frame 16 338, 0 Unhandled; the bow, then swimming, then on foot by the wall (sheets/lake6_f1.png) |

## 6. Speed

The 10 functions are per-frame light code, so this round ran one short solo comparison: NB5's method (ab.sh, abstat.py), shrine
240 s at 240 MHz, all four Vita3K slots held, host load under 14 at each start (9.7-13.9 measured), game-thread ms of frames
1 200-4 500 (55 windows of 60 frames). Base: nb5v1.vpk. The order alternates.

| pair | nb5v1 (median / mean) | f1 (median / mean) | f1 - nb5v1 (median / mean) |
|---|---|---|---|
| 1 | 30.3 / 29.02 | 30.4 / 28.66 | +0.1 / -0.36 |
| 2 | 31.3 / 29.44 | 30.4 / 28.51 | -0.9 / -0.93 |
| 3 | 30.9 / 29.92 | 31.2 / 28.86 | +0.3 / -1.06 |

The median of the median differences is +0.1 ms and the mean of the mean differences is -0.78 ms: **the same speed, within noise**
(nb5v1's own medians spread 30.3-31.3 ms). Three pairs only, as asked.

## 6b. Console package

build/agent-scratch/console/install-mk1/ (main checkout), not sent to the Vita:
- celosia-mk1.vpk is f1.vpk with install-gp1's art: sce_sys icon0, pic0, livearea bg and startup, and splash/bg.png and logo.png,
  byte-equal to celosia-gp1.vpk's. gp1's notes/whatsnew.txt is left out (it describes gp1's features).
  md5 b5531484a6d7dd42ce9bcbcf765b80bb.
- eboot.bin (= the VPK's, md5 4f079c2d8d1e159dbe2fbd84862c73f3) and mk1.elf.
- env.txt and env-medir.txt, byte-equal to install-nb5's.
- README.txt in pt-BR (test 1: the mask, unskipped opening) and md5.txt.

## 7. Numbers

`tools/grand_total.py --rev HEAD`: 1 282 572 (1a8e52ed) -> 1 283 758 (+1 186: the lifted and generated text of the 10 functions back; the
apply's own lines print 1 282 570 -> 1 283 756, the same 2 apart as in NB5). Natives 4 799 -> 4 789. Vita .text of f1: 36 597 360 bytes
(v1 36 590 552); ELF 59 561 572; VPK 25 338 200.

## 8. Leftovers

- Convert setFadeParam again (drop the docs/nb4_keepout.txt line) with a full validation; f2 is the build to start from (src-f2).
- The escapes of section 3: tracking them would need fields of heap objects ("node +4 may hold a scratchpad address"). A cheap guard is
  an optional check in the natives' Entry (an argument in 0x70000000-0x70003fff, counted). Neither is done.
- nb_unittest leaves out calls whose pointers are outside main RAM, so it can never see this class. With scratch_reach, such a call
  can no longer reach a native.
- The console has not seen f1 (install-mk1 is ready, not sent).
