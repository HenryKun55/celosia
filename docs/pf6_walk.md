# Round PF6 (2026-12-12): the display walk split, the draw half's writes named, its lock writes out of it

Branch pf6 from pf5 (265f409b). Kit `build/agent-scratch/pf6` of this worktree (PF1's scripts re-pointed; Vita3K trees
`../vita3k-celosia-pf6`, `-pf6b` ... `-pf6e`), Vita3K 240 MHz, 3 cores, muted. Words: **measured**, **tested**, **estimate**,
**read** (from the code).

## 0. Short

- **Step 1 done (code + data):** `SOTC_PF6_ATTR=<n>` names every word the walk's draw half writes by the call that wrote it
  (every guest call the walk and its natives make, each object's lock / lights / draw step), with the field it hit; and
  `SOTC_PF6_TIMES=1` gives the draw half's time by the same labels. Section 1.
- **Step 2 done (code + check):** the walk is split on the game thread, the same frame (`SOTC_PF6_SPLIT`, default on): the update
  half ends with the draw half's **plan** (every node of the second list with its object and host record, read before any draw
  callback runs); the draw half runs the plan with the **lock journal** on: every iosDlLockObj it makes (the walk's own and the
  ones inside the callbacks: solidDisp's shadow record, the cloths' meshes, the particle draws) is recorded, not made; the walk
  applies the journal after the draw half. So the draw half no longer writes the one thing the game's logic reads (the objects'
  delete locks and the isys link pool / free list). `SOTC_PF6_DRAWCHECK=1` proves the plan and the journal against the old way
  on the same frame. Section 2.
- **Steps 3 and 4 not done.** What stops step 4 is not the guest callees (most are host code already) but the draw half's
  **reads**: it reads the objects' matrices, skeletons, cloth grids, sword-trail points, particles and the camera that the next
  frame's logic writes, and it writes renderer / gl / display-list state that the game thread's frame end reads. Section 4.
- **Time:** no gain expected from step 2 and none measured: in the same run, the split against the old loop by frame parity is
  within 1.4 ms either way in every phase (section 3). The fight is still 100% over 33.3 ms (game thread ~46-49 ms a frame in
  the solo runs).
- Commits: 193c6344 (the probe, the split, the journal, the checks), 1032d349 (the parity A/B switch, the opt-in draw95 re-plan);
  this doc. The kit's run-time overrun was fixed (section 5).

## 1. Step 1: who writes what in the draw half (measured: attr_pf6b, pf6b, the boss route, frames 5 850-9 150)

The probe (decomp_walk.cpp `pf6a`): sampled frames alternate a **hash frame** (every 4 KB page hashed before and after the
draw half: the pages it wrote, kept as a union; 406 pages by the end of the fight) and an **attribution frame** (those pages
copied at the draw half's start; at every label change, i.e. every guest call made through the walk's `G::call` / `callNative`
and every step of the draw loop, the pages compared with the copy and each changed word given to the label running). A label is
(kind, call site, target); a word is printed as a field of the drawn object (o+NNN), its layout record (r+NNN), its geometry
(g+NNN), its instance packet (p+NNNN), the walk's guest stack (stk) or its address, and counted in a class: stk / lock / dl /
isys / module / heap (`tools/pf6w.py` sums them).

The fight (12 attribution frames, **8 077 words a frame** written by the draw half, ~32 KB):

| writer (site -> target) | words a frame | what it writes (read from the fields) | class |
|---|---:|---|---|
| clothMesh 0x1137f78 (from 0x11392ec) | 1 841 | the cloth meshes' vertices / normals (heap), its meshes' locks (lock memory, ~50 words), DL words, its stack | (b) + (a) locks |
| skin palette 0x10f3cf0 (DispLayoutObjModel 0x10f5974) | 1 455 | the bone palettes (object +0x144 -> +0xc -> +0x104, heap), its stack | (b) |
| the light pass 0x10f4fb8 | 1 247 | each lit object's light records (heap), the light module's work words 0x11864c0.., its stack | (b) |
| **the walk's iosDlLockObj (0x10f5728 layout, 0x10f577c geodisp)** | **1 318** | **the object's +8 (delete lock) and +0xc (its link list), the link pool 0x21b900-0x26d990, the free list's head 0x26d980, the DL group / counter 0x2132f0 / 0x213300**, its stack | **(a)** |
| DispWithSwordBlur 0x13fdd68 + its glVertex kicks 0x108d730 (x4 sites) | 1 098 | the gl immediate state 0x1186xxx, the GIF packet 0x12aaxxx-0x12abxxx, DL words | (b) |
| disp_particle_geodisp 0x113f6a8 | 549 | gl state 0x1186xxx, its locks (lock memory) | (b) + (a) locks |
| the heat haze strips 0x10f3eb8 (+ glEnable / glDisable / glZOffset, iosDlPushLayer / PopLayer) | 150 | gl state, the DL's layer index 0x2132f0 and layer stack 0x1e10b0 | (b) |
| modelSetEnviroment 0x10998b8 | 123 | the environment's module words 0x1216d70.., 0x12a9xxx, 0x1643a.. | (b) |
| solidDisp 0x10f3a08 | 93 | parts' matrix blocks (heap) | (b) |
| manager_sub_010F37C8 (haze) | 44 | DL words 0x21b8e0 / 0x21b8f0, packets | (b) |
| solidDisp's shadow-record lock 0x10f3c88 -> 0x1c00c8 | 22 | lock memory | (a) |
| shadowDisp 0x109e0e8, modelDisp 0x1097118, the camera context, iosScaleMatrix ... | < 20 each | DL / packet words, the stack | (b) / (c) |
| (the walk's own code: the list copy, the loop) | 0 | the second list is host memory (T3) | - |

- **(a), logic reads it:** only the **locks** (iosDlLockObj: the object's delete lock +8 bits 17.. that isysObjDelete reads, the
  object's link list +0xc / +0xe and the link pool / free list that every isys group operation of the logic shares). They
  come from the walk's own lock per drawn object and from four callbacks. -> the journal (section 2).
- **(b), draw-only state:** the gl immediate state, the display list's layers and packets, the environment words, the light
  records, palettes, cloth meshes and matrix blocks. Read (code): their readers are the draw side (the lights / draw callbacks,
  the hooks, the next draw half). **Not proven by a read watch** (below).
- **(c), never read:** the walk's guest stack below its sp (dead after each return, by the calling convention).
- **The read watch over the boss route was not made.** The game's code reads guest RAM through several dozen accessor sets
  (the generated code's macros, NB's `at<T>`, every decomp file's own `Ram` / `M` / `d1::Mem`), so a watch in one of them proves
  nothing; Vita3K's own memory watch runs only in its interpreter. (b) is therefore a classification by region and reader,
  with the probe's data, not a proof.

`SOTC_PF6_TIMES=1` (pf6h): the draw half's own time by the same labels, `[pf6x]` every 300 walks (section 3).

## 2. Step 2: the split, the plan and the lock journal (tested)

decomp_walk.cpp (`pf6s`), decomp_isys.cpp (`lockObjSw`, `pf6Apply`, `pf6Words`), pf6_split.h.

- **Update half** (the game thread, as before): the group pass (update / clip callbacks, LOD, visible, +0xcc0, the sort list),
  the second list, modelSetEnviroment, the light pass with the particle geodisps' join and their light callbacks (round 95's
  join95: draw95's join inside the draw loop is not made while split, so the whole list exists before the draw half), then the
  **plan**: every node of the second list in its order with its object and host record (t4b) or its geodisp registration; the
  list's reading cursor put back as the first read left it. A node that is neither declines the plan (the loop as before).
- **Draw half**: for each plan entry the object's lock, its lights callback (+0xd4) and its draw callback (+0xd0), with the
  **journal** on: iosDlLockObj (the table's lockObjSw; the walk's own lock goes through it too) records (object, the display
  list's layer index) and returns the count the real call returns (the layer's counter kept on the host from its value at the
  journal's start), writing nothing. Then the walk applies the journal in order (each lock with its layer index put back,
  through W1's host lock or the guest call, v0 compared).
- `SOTC_PF6_SPLIT=0`: the loop as before (draw95's join in the loop, the locks at once).

**Same-frame check** (`SOTC_PF6_DRAWCHECK=1`): on every walk (1) each plan entry against the old loop's live reads at that step
(the node from the list's cursor, the host record, the object), (2) the locks made at once as before **and** journalled: every
word a lock may write named before it (free list head, the new link, the group's last link and its next, the group's ends,
the counter, the object's +8 / +0xc / +0xe, the object's last link) with its value before the first lock that named it; at the
draw half's end those words as the immediate locks left them are kept, put back, the journal applied, and the two compared:
the same words, the same values, each v0 the same.

| run | build | route | walks checked | plan steps: the same / differ | journal checks: the same / differ | v0 differ |
|---|---|---|---:|---|---|---:|
| dc_pf6c (stopped: the first form of the journal check) | pf6c | boss, to the fight | 600 | 24 056 / **0** | (byte regions of the pool's pages: false differences from the non-lock words in them; replaced by the named words) | 0 |
| dc_pf6f (stopped at the budget: host load 130-165) | pf6f | boss, to the fight (frame 5 510) | 4 800 | 283 634 / **0** | 4 800 / **0** | 0 |
| **dc_pf6h** | **pf6h** | **the boss route: the fight, the kill (W 8 211), the collapse, the tendrils, the white light, the prompt -> "No", the shrine, the next colossus' intro (frame 24 270)** | **21 600** | **1 879 785 / 0** | **21 600 / 0** | **0** |
| **dcr_pf6h** | pf6h | ride7 (frame 7 380) | 6 000 | 636 331 / 0 | 6 000 / 0 | 0 |
| **dcs_pf6h** | pf6h | the shrine (frame 6 970) | 6 000 | 228 769 / 0 | 6 000 / 0 | 0 |

Locks journalled and applied in dc_pf6h: 2 192 018 (~100 a walk in the fight). The plans: 0 declined in all runs. The dense
shots of dc_pf6h (every 3 s; kit sheets/dc_pf6h_death1.png, dc_pf6h_death.png): Wander on Valus' fur with the boss bar, the
letterboxed collapse, the black masked body with the ribbons, the white burst, "Would you like to save?", "Continue game without
saving?" -> No, the shrine, Dormin's lines, the next colossus' light beam: the same scenes as PF3's sheets. (A same-frame pixel
compare is not possible from Vita3K's window shots; the check above is the draw half's inputs and its lock writes, step by step.)

**The draw half's writes after the split (measured: attr1_pf6h, pf6h, `SOTC_PF6_ATTR=150`, frames 6 000-8 100):** the walk's
own lock labels are gone; the lock memory is written by the journal's application after the draw half (label W: 512 lock words
and 196 object words a frame); inside the draw half 2 words a frame remain in the class's address range, both from the sword
blur's and the particle draw's iosDlPushLayer (the display list's saved layer stack at 0x213308, inside the range the class
names; display-list state, not a lock). So **the draw half writes no object's delete lock, no link and no free-list word**.
Words a frame by class, the whole walk end: heap 4 629, module 1 546, stack 1 471, lock 514 (the journal), dl 43.

## 3. Time (measured, Vita3K 240 MHz)

No gain was expected from the split (the same work on the same thread, plus the plan's walk of the list and the journal's
application: 0.08 ms a walk measured before the fight, w79_pf6f) and none is claimed.

**Solo A/B against pf3e** (`v3kslot.sh acquire pf6e solo`: no other Vita3K beside; the boss route, mkbossn's real stabs; one run
each; phases from W, the first frame of `boss dead state 1`; tools/phases6.py; the fight = the 1 500 frames before the
collapse). The kill comes at a different point of the fight in each run, so the phases' frames differ:

| phase | pf3e (ab_s1_pf3e, W 13 503, load 4.8-5.5) median / p90 ms, over 33.3 | pf6h (ab_s1_pf6h, W 8 093, load 8.5-3.7) median / p90 ms, over 33.3 |
|---|---|---|
| fight | 40.8 / 44.9, 99% (frames 11 428-12 928) | 48.1 / 51.5, 100% (frames 6 018-7 518) |
| collapse (fall) | 38.6 / 44.5, 99% | 39.3 / 45.5, 99% |
| tendrils | 38.7 / 51.6, 100% | 42.6 / 53.6, 99% |
| tendrils' peak | 50.3 / 53.1, 100% | 50.1 / 54.7, 100% |
| white light | 20.0 / 36.3, 30% | 20.2 / 37.3, 39% |

**The game thread's own busy ms** (the 60-frame `[frame] N:` lines' `game`, mean / max over the phase; tools/phase.py), for a
console A/B to judge later: pf3e fight 41.3 / 49.1, collapse 39.2, tendrils 39.9 / 47.2, peak 50.7, white light 22.9 / 34.7;
pf6h fight 48.1 / 51.3, collapse 39.5, tendrils 43.6 / 54.2, peak 50.7, white light 21.2 / 34.7; the same frames 5 800-7 500:
pf3e 46.1 / 51.6, pf6h 48.8 / 54.6. The render thread 16.7-21.8 ms in every phase of both: the game thread is the frame.

The fight row compares different moments: pf3e's fight window is its fifth Wander drop, pf6h's the first two. **The same game
frames in both runs** (both still fighting there): frames 5 800-7 500 pf3e median 46.4 / p90 51.0 / mean 46.6, pf6h 48.5 / 52.6 /
49.4 (+2.1 median); 2 000-4 000 (riding to Valus) 30.6 vs 31.3; 4 000-5 500 30.3 vs 30.8. Host load at the two runs' starts
4.8 and 8.5. **100% of the fight's frames over 33.3 ms in both.**

**The split against the old loop in the same run** (`SOTC_PF6_AB=1`: even game frames split, odd frames the old loop;
pab1_pf6j, the pf6j build: it keeps draw95's join in the loop when it comes, which it never did on this route (0 replans), so it ran pf6h's and pf6k's path; W 8 033; tools/parity.py):

| phase | split (even): median / p90, over 33.3 | old loop (odd): median / p90, over 33.3 | mean, split - old |
|---|---|---|---:|
| fight (5 458-7 457) | 44.1 / 60.3, 100% | 44.1 / 63.3, 100% | -1.3 |
| collapse | 39.5 / 50.7, 90% | 39.8 / 57.4, 88% | -3.1 |
| tendrils | 43.9 / 61.2, 100% | 45.3 / 67.5, 100% | -3.5 |
| tendrils' peak | 55.8 / 75.0, 100% | 55.2 / 76.1, 100% | +1.5 |
| white light | 30.5 / 56.3, 44% | 27.6 / 45.7, 41% | +3.5 |
| riding (2 000-5 000) | 31.1 / 33.8, 14% | 31.0 / 34.0, 14% | -0.3 |
| after (9 000-12 000) | 16.9 / 22.8, 4% | 16.9 / 22.0, 3% | +0.5 |

So the split costs nothing measurable (the medians within 1.4 ms either way, the signs mixed); the +2.1 ms of the solo pair's
same frames is the two runs' difference (load, where Wander and the camera were), not the split.

The solo run of pf6k (ab_s1_pf6k, 15:10) did not boot: Vita3K stopped with "Cannot create window: no screens available" three
times (the Mac's display had gone away); pf6k's default path is pf6h's, so the pf6h pair above stands for it.

**For PF7's finding (the coordinator, 14:08):** this round's change is single-thread and same-frame; no worker job was added,
so Vita3K's shared 3-core pool does not enter. A later worker step should be judged by the game thread's busy ms (above) on the
console.

## 4. What stops steps 3 and 4 (read, and measured where said)

**How big the draw half is (measured, `SOTC_PF6_LOG=1`, dc_pf6h, check mode on: the journal's check doubles the locks' work;
host load 40-60):** the fight's walks: update half 7-17 ms, draw half 16-38 ms, the rest of the frame (walk end to the next
walk) 43-105 ms. Without the check, before the fight (w79_pf6f, load ~40): update half 3.1 ms, draw half 5.0 ms, the journal's
application 0.08 ms. `[walk79]` there: DispLayoutObjModel 5.0-5.7 ms (46 calls) of the draw loop's 7-8 ms. So the draw half is
two thirds of the walk; moving it off the game thread is worth its whole time if it can overlap the next frame's logic.

**`SOTC_PF6_TIMES=1` does not measure in Vita3K:** each label reads the clock twice (sceKernelGetProcessTimeWide, a Vita3K HLE
call); with ~300 labels a walk the draw half read 40-120 ms instead of 10-15 (times_pf6h). Its shares (the modelDisp hook ~16%,
solidDisp's own code ~14%, DispLayoutObjModel's own ~14%, clothMesh 7-9%, iosFTOI4Vector under the gl kicks 6-8%) carry that
cost per call, so they are not used here. On the console the clock is a cheap read; the switch stays for it.

**Step 3 (the draw half's guest callees native):** most of the draw half is host code already: DispLayoutObjModel, solidDisp,
the skin palette (decomp_skinpal), the haze strips and glVertex's kick, clothMesh's loops, the sword blur (decomp_hot46e), the
light pass (decomp_light), the modelDisp / shadowDisp / camera / layer hooks, iosDlLockObj. Still recompiled: the cloth's tail
(0x1138200: its layer, meshDisp / meshFlip), disp_particle_geodisp (the particle module), modelSetEnviroment, glEnable /
glDisable / glZOffset, iosFTOI4Vector, manager_sub_010F37C8. Making these host code would not make the draw half movable: a host
function called with the guest context is still a guest call reading guest RAM; what blocks the worker is the data, below. Not
done.

**Step 4 (the draw half on the worker beside frame N+1's logic): not done.** What it would need, from the attribution and the
code:
- **its reads:** every draw callback reads, from guest RAM, state the next frame's logic writes: each object's part matrices
  (+0x15c) and bones (+0x160, the palette's source), its geometry's flags (+0x260), the cloth grids (written by the cloth
  simulation), the sword trail's points, the particles (module data), the light objects, the camera context (+0x1a0, +0x5a0).
  The callbacks read them at their guest addresses, so a snapshot must either be copied back to guest-visible memory the
  callbacks are pointed at (every field above, in every callback) or the callbacks rewritten to read host copies. Neither is
  a change to the walk: it is each callback's rewrite.
- **its writes:** the gl immediate state (0x1186xxx) and the GIF packets (0x12aaxxx-0x12abxxx) are written by the sword blur,
  the particle draws and the haze, in draw order, into buffers the frame's other display code also writes; the display list's
  layers; the hooks' own host state (the first modelDisp hook of a frame makes the frame change: syncFrame / endFrame, which the
  game thread's frame end also touches).
- **the worker's rule** (sotc_worker.cpp): any call outside its admitted list parks until the game thread joins; every draw
  callback is outside it, so a hand-over today runs serially.

Three ways were weighed (none written: each needs the reads solved first, and a half-made one is the one-frame-lag / race bug
that only the console would show):
1. **hand the plan's loop to the worker (kickAs) with the draw callees admitted, joined at the frame's end** — unsafe: the
   next frame's logic writes what the callbacks read (above);
2. **double-buffered object state** (the matrices / bones swapped at the frame boundary, logic writing the back copy) — every
   logic reader of those fields would read the other copy; not a walk change;
3. **the plan's entries split between the two cores in the same frame** (logic is not running then, so no snapshot) — the
   draw order and the renderer hooks' single-threaded state (one job ring, the frame change, the gl / DL state) need per-core
   job buffers merged in the plan's order. **This is the one that needs no snapshot**, and the plan and the journal made here
   are its first two parts (the order is fixed before the draw half; the lock writes are already deferred and ordered). It is
   the proposed next step: per-core hook job buffers and gl / DL state, merged in plan order, with the same check.

## 5. Validation (Vita3K 240 MHz, muted; I looked at the sheets)

**pf6k (= 1032d349, the branch's head)**: pf6h + SOTC_PF6_AB and SOTC_PF6_JOIN95=0's re-plan (both off by default: the default
path is pf6h's). Gates: 0 errors, 0 overlap, 0 sp-based NEON accesses (of 2 352), room 0001e000, `PS2X_VITA_RELA=OFF`, .text
23 203 548, ELF 40 268 512, VPK 15 672 707, the art 13 / 0 differ. **dc_pf6k** (the draw check, the boss route: the kill W 8 273,
the death, the prompt, the shrine; 1 500 s, ended on its budget): **34 200 walks, plan steps 3 072 850 the same / 0 differ, journal
checks 34 200 / 0 differ, v0 0**; sheets/dc_pf6k_death.png (the fight on the fur, the collapse, the black body and the ribbons,
"Would you like to save?", "Continue without saving? No", the light shafts, Wander waking at the altar). **10 Load Game boots
bl2_pf6k_1..10: 10 of 10 OK, each on its first try.** (dc_pf6j, the pf6j build: 33 600 walks, 0 differ.)

### pf6h (= 193c6344)

Gates: **0 errors, 0 segment overlap, 0 sp-based NEON accesses (of 2 352), sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`**,
.text 23 201 496 (pf5a 23 152 784: +48 KB, the probes' maps and the check), ELF 40 267 288, VPK 15 671 811; **the VPK's art
byte-equal to install-gp1's (13 files, 0 differ; artcheck.sh)**. tools/heap_gate.py **OK on all 17 runs** (alloc fails 0;
heapgate-pf6h.txt); **fcheck gaps 0** in all 16 flight recorders (fcheck-pf6h.txt). Every run: 0 Unhandled, 0 x1dead, 0 floor,
0 `[nb]`, 0 Vita3K crash words.

| check | run | result |
|---|---|---|
| the boss route to the shrine, the draw check on | dc_pf6h | the fight, the kill, the death, the prompt, the shrine, the next colossus' intro (frame 24 270); section 2's table; sheets dc_pf6h_death1.png / dc_pf6h_death.png |
| ride7 600 s | g_pf6h_ride7 (+ dcr_pf6h with the check) | mounted, galloping over the plain and by the cliffs (sheets/g_pf6h_ride7.png) |
| the shrine 600 s | g_pf6h_shrine (+ dcs_pf6h with the check) | Wander and Mono at the altar (sheets/g_pf6h_shrine.png) |
| **10 Load Game boots** | bl2_pf6h_1..10 (bl3.sh: bl2.sh without its load wait) | **10 of 10 in the game, each on its first try** (2 OK, 8 HOSTLOAD:OK: the host's 1-minute load 40-79 from the other rounds; frames in the last 15 s 160-420) |

**The kit's overrun (the coordinator's 09:36 report), fixed.** vita3k.sh's shot loop counted its budget in loop turns of one
`sleep 1` plus a window capture each; under host load 40-165 a turn took many seconds, so dc_pf6h (2 700 s), attr1_pf6h
(2 000 s) and dcs_pf6h (600 s) ran ~6.5-7 h and held three Vita3K with the other rounds' load gates blocked. Now the loop
reads the wall clock (`t` = seconds since the start, ends at the budget whatever the shots cost; a shot every SHOTS_EVERY s
of wall time), and v3k.sh runs a watchdog that ends the tree's Vita3K at the budget + 600 s. Checked: g_pf6h_ride7 /
g_pf6h_shrine ended at t=605. The three overrun runs were stopped by PID after their logs were read (their checks had passed
the whole route); from then on at most 2 Vita3K of this round.

## 6. Files

- game/overrides/decomp_walk.cpp: `pf6a` (SOTC_PF6_ATTR, SOTC_PF6_TIMES), `pf6s` (the split, the plan, the journal's check,
  SOTC_PF6_LOG), the draw loop from the plan.
- game/overrides/decomp_isys.cpp: lockObjSw's journal, `pf6Apply`, `pf6Words`.
- game/overrides/pf6_split.h: the journal's state.
- Kit (build/agent-scratch/pf6 of this worktree): tools/pf6w.py (the attribution summed by label and class), tools/phases6.py
  (the phases from the kill), tools/parity.py, abpf6.sh (the solo A/B), artcheck.sh, sheetr.sh, bl3.sh (bl2.sh without its load
  wait), valpf6.sh, chainK.sh; vita3k.sh (wall-clock budget) and v3k.sh (watchdog at the budget + 600 s) fixed.
- Runs: attr_pf6b / attr1_pf6h (the attribution, old loop / split), dc_pf6h / dcr_pf6h / dcs_pf6h / dc_pf6j / dc_pf6k (the
  checks), ab_s1_pf3e / ab_s1_pf6h (the solo A/B), pab1_pf6j (the parity A/B), g_pf6h_ride7 / g_pf6h_shrine, bl2_pf6h_* /
  bl2_pf6k_*, w79_pf6f / times_pf6h. Sheets: sheets/dc_pf6h_death1.png, dc_pf6h_death.png, dc_pf6k_death.png,
  g_pf6h_ride7.png, g_pf6h_shrine.png.
