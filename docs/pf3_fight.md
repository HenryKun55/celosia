# Round PF3 (2026-12-11, in progress): the colossus fight toward 33.3 ms a frame

Branch pf3 from pf2 (64d815cb). Built in PF1's kit (`build/agent-scratch/pf1` of the pf1 worktree), Vita3K 240 MHz. Words:
**measured**, **tested**, **estimate**. The host's 1-minute load was 30-98 through most of these runs (another project's Vita builds):
the parity A/B (both sides in one run) is the measure; whole-run numbers are not.

## 0. PF2 (b)'s picture proof (asked before install-pf2 goes to the console)

- Dense window shots (one every ~0.65 s) of the boss route with real stabs, pf2f (host draws) against m11a (guest draws): kit
  sheets/td_rise_pf2f_top_m11a_bottom.png (the tendrils rising from the masked body), td_hit_pf2f_top_m11a_bottom.png (reaching and
  piercing Wander), every shot of the phase in td_pf2f_t*.png / td_m11a_t*.png. The same grey-green translucent ribbons with dark
  edges, the same width and blend; the camera's angle differs with where Wander stood (the route is not deterministic).
- **Same frame, tested**: `SOTC_PF2_DRAWCHECK=1` (pf1_tendril.cpp) draws the ribbons the guest way and computes the host way's draw beside
  each: dc_pf3b (pf3b, the bkill route, the kill at frame 9 619): **6 144 ribbons, the same 6 144, differ 0** in the object, the
  texture header, layer 18, one meshDisp queued and the buffer meshFlip left. The draw is the same function (meshDispQueue) with the
  same arguments on the same frame, so the picture is the same by construction. A pixel diff of the same frame is not possible from
  Vita3K's window shots (they do not name a game frame). (b) stays on; install-pf2 unchanged.

## 1. Where the fight's game thread goes now (measured: Vita3K's profiler, pf2f, the fight 6 018-7 845)

Flat: no function over 5%. The collision ~23% (segmentRun 4.9, posedPart 3.4, make 2.6, leaf 1.4, skinVertex 1.2, ...), of it
**~6.5% newlib's fminf / fmaxf and the __fpclassifyf they call** (posedPart's boxes, the segment's tree walk); the slot machinery
(where 2.8, dyn, reg, vufile ~1.7); the rest spread over characters (t2::pose, d3Key, gaze, motion), the display walk and the hooks.
At the tendrils (8 806-9 220, all threads): the render thread 27.5% of the samples, **sceClibMemcpy under
_glDrawArrays_FixedFunctionIMPL 4.4% of all (~16% of the render thread)**: a real fixed-function draw (vitaGL's symbol, not a
neighbour), not yet named; sceGxmDraw 5.8%.

## 2. (a) cw1's min / max inline (cw1_coll.cpp, 8d578c7c)

std::fmin / std::fmax -> `b < a ? b : a` / `b > a ? b : a`: the same value whenever the first operand is a number (all calls carry
an accumulated bound or a size first). `SOTC_PF3_MINMAX=0` and the A/B's odd frames take the library's.

- **Sameness (tested)**: chk_pf3b, SOTC_PF2_SEGCHECK=1: 143 998 segments the same, 2 differ (frame 8 244: the same triangle,
  0.001 apart); the boss route to the shrine (boss_pf3b_1, ab2_pf3b, chk_pf3b: the kill, the tendrils, the prompt), 0 Unhandled /
  x1dead / [nb].
- **Time (measured, ab2_pf3b, parity; even frames PF1+PF2+PF3's code, odd frames m10's; load 30-67)**: the fight median 57.2 -> 50.3
  ms (mean -7.3; ab_pf2f, the same comparison without (a): 56.0 -> 52.3); the segment test 14.5 -> 8.1 ms a frame (windows' medians).
  Every frame of the fight still over 33.3 ms.

## 3. (b) A posed part's vertices once a generation in a dense row (cw1_coll.cpp, a720bb2e)

PF2 posed a part's triangles' spheres through PF1's hashed vertex cache (4 096 slots keyed by generation, bone, vertex): each corner a
hash and a compare, misses where the keys collide, every vertex ~6 times. Now each posed part keeps, built once from its faces (which
do not change), every corner's index into the part's distinct (bone, vertex) pairs; at a new generation each pair is skinned once
(skinVertex) into a row, the spheres are made from the row with skinnedSphere's operations, and a candidate triangle is made by make()
from the same row (`make(t, i, k, corners)`). The same skinVertex values by construction. `SOTC_PF3_DENSE=0`: the PF2 way.

**Sameness (tested)**: chk_pf3e (pf3e, SOTC_PF2_SEGCHECK=1, the bkill route to the shrine): **204 000 segments the same, 0 differ**.

## 4. (c) The fixed-function draws: raylib's quads through a program (raylib_vita.cpp, e1941d88)

**Found (tested)**: glDrawArrays wrapped (`-Wl,--wrap=glDrawArrays`), `SOTC_PF3_FFPLOG=1` counting the draws made with no program
bound by caller: ffp_pf3c, a whole boss route: **64 000 draws, all from raylib_vita.cpp**: drawQuads (the picture's blit and the
rectangles, 42 770, 6 vertices each) and DrawText (the frame-rate line, 21 230): ~3 a host frame. No renderer draw goes the fixed-function
way. Each such draw has vitaGL rebuild its fixed-function shaders' state and copy the client arrays: ~16% of the main thread's samples
at the tendrils' peak in Vita3K (likely less on the console: Vita3K traps writes to GPU-mapped memory).

**Done**: drawQuads draws with a program of its own (a CG vertex program: the 0..w x h..0 orthographic projection as a scale and an
offset; the fragment: the texture times the colour, or the colour) from a vertex buffer, the same blend. pf3e's runs: `[pf3quad]` once,
**no draw left on the fixed-function path** (fewer than the 2 000 the log prints at); the shots show the picture and the frame-rate line
as before (sheets/boss_pf3e_1.png). `SOTC_PF3_QUADPROG=0`: the fixed-function path. (The console's settings show the frame-rate line.)

## 5. Per phase: pf3e against m10, the same run (measured, Vita3K 240 MHz, ab_pf3e, load 15-34)

Even frames every change of PF1, PF2 and PF3, odd frames m10's code (the quads' program is not A/B'd: both sides have it). The kill
at frame 7 923; phases from the draws.

| phase | m10's code: median / p90 ms | **PF3: median / p90 ms** | change (mean) | frames over 33.3 ms (PF3) |
|---|---|---|---:|---:|
| fight (5 800-7 349) | 56.7 / 73.3 | **49.4 / 59.5** | -8.2 | 100% |
| last stab + collapse | 53.9 / 121.3 | **47.0 / 64.0** | -13.4 | 100% |
| tendrils | 55.2 / 67.0 | **45.0 / 51.5** | -12.1 | 100% |
| tendrils' peak | 97.7 / 109.1 | **58.7 / 64.9** | -42.9 | 100% |
| white light | 74.0 / 91.4 | **38.6 / 53.5** | -34.8 | 100% |
| save prompt | 23.4 / 36.8 | **17.2 / 30.7** | -6.3 | 6% |
| shrine | 16.8 / 19.5 | **16.8 / 19.7** | -0.3 | 1% |

Against PF2 (ab_pf2f, the same comparison): the fight's median 52.3 -> 49.4 against m10's 56.0 / 56.7. **Still 100% of the fight's
frames over 33.3 ms in Vita3K; the console is slower.**

## 7. Validation of pf3e and the package (Vita3K 240 MHz, muted; I looked at every sheet)

pf3e = e1941d88 (a + b + c). Gates: **0 errors, 0 segment overlap, 0 sp-based NEON accesses (of 2 337), sotc_vita_elf_room 0001e000,
`PS2X_VITA_RELA=OFF`, .text 23 133 840, ELF 40 171 136, VPK 15 618 016.** valpf3.sh (M11's set): every run 0 Unhandled, 0 x1dead, 0
floor, 0 `[nb]`, 0 Vita3K crash words; heap gate OK on all 22; fcheck gaps 0 in every flight.txt (44).

| check | runs | result |
|---|---|---|
| the boss route to the shrine x2, real stabs (mkbossn) | boss_pf3e_1 / _2 | both: the kill (frames 19 446 / 7 945), the tendrils, the white light, the prompt, the shrine, Wander walking (sheets/valpf3e_a.png) |
| the same, earlier runs | chk_pf3e (bkill), ab_pf3e | to the shrine; the segment check 204 000 / 0 |
| newplays, title 150 s | s_pf3e_newplay, t_pf3e | the opening, Dormin's lines; the flyover |
| lake6, ride7, news, 12 area changes | g_pf3e_lake6, g_pf3e_ride7, new_pf3e_1, a_pf3e_areas | swimming, galloping, the pause map, Agro following (sheets/valpf3e_b.png) |
| 10 Load Game boots | bl2_pf3e_1..10 | **10 of 10**; boot 8 on its third try (tries 1-2 HOSTLOAD:OK) |

**Package** build/agent-scratch/console/install-pf3 (not sent): celosia-pf3.vpk 15 618 016 (10bed58f685e4e977bd2793fbd466d1d),
eboot.bin 14 317 331 (aa77773a94468d73ccb6c3ea5625af0b), pf3.elf (83ad4efd5a549025878d0f49c54b5f23), env.txt = install-m10's
(af1bf0be..., no frame cap), env-medir-boss.txt = install-pf1's (e1355b56..., no profiler), README.txt pt-BR (16215118...), md5.txt;
the art byte-equal to install-gp1's (13 files).

## 8. After the package: (d) the walkers' triangles from the dense row, lazy triangle spheres; (e) the leaves' spheres four at a time

- (d) 28d6d889: a walker's skinned triangle of a part posed this generation made from the dense row (the profile of pf3e showed the
  walkers' makes missing the hashed vertex cache the dense row no longer fills); a posed part's box and group spheres from its corners,
  each triangle's own sphere made when a query first reaches its group (`SOTC_PF3_LAZY=0`).
- (e) 65b51991: segLeaf's surface spheres four at a time (NEON, the same products and sums in the same order; `SOTC_PF3_LEAFSIMD=0`).
- **Sameness (tested)**: chk_pf3f 234 000 segments the same, 0 differ; chk_pf3g (with e) **348 000 the same, 0 differ** (to frame 28 156,
  the kill at 9 855).
- **Collision log (pf3h, SOTC_CW1_LOG, the fight)**: 32 segments a frame, 15-16 parts posed a frame, ~1 500 triangles, ~1 300 vertices
  skinned, 0 topologies rebuilt: the posing is small; the segment test as a whole 4.3-8.5 ms a frame in Vita3K.
- **Time (measured, two parity A/Bs, ab_pf3h_1 / _2, load 6-36)**: the fight 51.2 -> 44.5 and 51.1 -> 44.7 (medians, m10's -> pf3h; -12%,
  as pf3e's -13% in its run): **no gain over pf3e measurable** at this noise; kept (exact, not slower). The death in ab_pf3h_1: the
  collapse 46.1 -> 41.2, the peak 83.8 -> 53.2, the white light 71.2 -> 37.9; the fight still 100% over 33.3 ms.
- install-pf3 stays pf3e (pf3h would need the whole validation again for no measured gain).

## 9. Next (by weight): what is left is whole-subsystem work

The fight's game thread in Vita3K is ~44-49 ms against 33.3; no single function is over ~6.5% of it. What remains, by weight:
- the camera's 32 segments a frame (~8 ms with the posing): each walks the world on its own; one walk for the frame's bundle needs the
  camera's own code on host (the game asks them one at a time);
- characters (pose, motion keys, gaze, cloth: t2 / t2b / d3* ~5% in pieces) and the display walk (dispDispObjGroupModel and the hooks):
  host-side rewrites of their data, or the display walk on the worker core beside the next frame's logic (sotc_worker.cpp);
- the slot machinery (where / dyn / reg / vufile ~4.5%) and the guest sub-threads' register frames (decomp_subthread's copies ~2.7%).
None of these is one round's change; the console's numbers (install-pf3) should choose the first.

## 10. Earlier list (kept)

- the fixed-function draw at the tendrils' peak: name it (a return-address counter in vitaGL's glDrawArrays when no program is bound),
  then give it the renderer's own program and a VBO;
- the posing of a colossus' parts (posedPart + make + skinVertex ~7%): pose a part once a frame from the skeleton's matrices into
  host rows (one pass, NEON), shared by the segment test;
- the slot machinery's remaining calls (where / dyn / reg / vufile ~4.5%);
- characters (pose, motion keys, gaze) and the display walk: subsystem rewrites.
