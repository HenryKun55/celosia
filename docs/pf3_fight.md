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

## 3. Next (by weight)

- the fixed-function draw at the tendrils' peak: name it (a return-address counter in vitaGL's glDrawArrays when no program is bound),
  then give it the renderer's own program and a VBO;
- the posing of a colossus' parts (posedPart + make + skinVertex ~7%): pose a part once a frame from the skeleton's matrices into
  host rows (one pass, NEON), shared by the segment test;
- the slot machinery's remaining calls (where / dyn / reg / vufile ~4.5%);
- characters (pose, motion keys, gaze) and the display walk: subsystem rewrites.
