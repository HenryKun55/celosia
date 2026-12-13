# Round PF10 (2026-12-12): the fight's root dynamics, what weighs under them, two exact cuts and the probe

Branch pf10 from pf8 (82b42563). Kit `build/agent-scratch/pf10` of this worktree (PF8's scripts with this round's paths and trees;
`chain.sh`, `artcheck.sh`, `tools/probe10.py` new), Vita3K trees `../vita3k-celosia-pf10`, `-pf10b`, 240 MHz, 3 cores, muted.
Words: **measured**, **tested**, **read** (from the code), **estimate**.

The Mac had no display until ~18:25 (`system_profiler SPDisplaysDataType` 0 resolutions): section 1 is PF7's sampler read again;
the runs of sections 1b and 3-5 started once a display and a Vita3K slot (v3kslot.sh, four on the machine) were there.

## 1. Where the time under the root dynamics goes (measured: PF7's sampler, read again)

Vita3K's sampler of the fight, pf7a (`prof/p_pf7a.prof.560` minus `.440`, frames ~6 100-6 450, the game thread; PF7's kit),
self time by subsystem (`tools/vita_profile.py`, grouped by name; 1% of the game thread is ~0.45 ms of a ~45 ms frame, estimate):

| what | self % of the game thread | ms a frame (estimate) |
|---|---:|---:|
| cw1: posed parts, make, skinVertex, the skinned loops (PF7 / PF8's targets) | 12.7 | ~5.7 |
| cw1: the segment test (PF8's target) | 9.5 | ~4.3 |
| nb's slot calls (`nb::slotcall::where` 2.95, `slot::reg` / `dyn` / `vufile`) | 4.7 | ~2.1 |
| cw1: clip / slide / contacts / sweeps (host code) | 1.2 | ~0.55 |
| cloth cores (t2::cloth*, strands, the D1 step) | 1.2 | ~0.5 |
| **the cloth driver's plan** (t2c::plan, convert, Entry::read, its vectors) | **1.1** | **~0.5** |
| the prefetch recorder (round 141: `decomp_prefetch::note`, `pf141::noteClothSlow`) | 0.8 | ~0.35 |
| **movedPoint (01118B88) and its vertex fetch** (the walkers' stop, once a skinned contact) | **0.63** | **~0.28** |
| IK (ikStep, footIk, aimIk, the gaze IK) | 0.57 | ~0.25 |
| xz and ExecCharaGeometry's own bodies (X1) | 0.35 | ~0.16 |
| the wall plane test (0111DDC0, lifted) | 0.27 | ~0.12 |
| **GetCharaRootDynamics' own transcribed body (hot47d)** | **0.10** | **~0.05** |
| GetCharaRootDynamicsAfter (hot47c) | 0.10 | ~0.05 |

Read: Wander's GetCharaRootDynamics is 6.0 ms *inclusive* in PF7's census, but its own transcribed body is ~0.05 ms: the time is in
what it calls (the kind's handler, Wander's own code that asks ~6 segment tests a frame; xz with the walkers' ground fill, the stop,
clip / keep, the landing surface). Those are cw1's queries (PF7 / PF8) and they are already host code; rewriting hot47d's body as
typed C++ would save at most its ~0.05 ms. So the order by weight under the root dynamics is: the cloth driver's plan, movedPoint,
IK (NB13's ikquat: not touched), the wall plane, the bodies. The probe of section 2 splits the inclusive time by callee per object
(the player / the others) when a display is there.

## 1b. The probe in the fight (measured: probe_pf10j, `SOTC_PF10_PROBE=300` + `SOTC_PF8_PROBE=300`)

The boss route 900 s on pf10j with every PF10 switch at its default (off) and no check (tree pf10b, 240 MHz; the kill at
D = 9 250), the windows ending 6 000-8 100 (7 windows of 300 frames), microseconds a frame, inclusive; P the player, O the others
(the colossus and its parts, the walkers). `tools/probe10.py`, the whole table in the kit's `probe10_probe_pf10j.txt`.

| where | P us (calls a frame) | O us (calls a frame) |
|---|---:|---:|
| GetCharaRootDynamics, whole | 2 598 (1.0) | 3 498 (3.0) |
| - Wander's kinds on the colossus: parentpointxzfit / pendulum / xzfit / 010D8340 / xz | 995 / 916 / 259 / 206 / 87 | - |
| - the walkers' xz | - | 3 206 (2.0) |
| -- its ground fill (getCollisionDB) / slide / wall finder (GetCollisionEdgeLinkDBVWallFinder) / nip plane | | 1 471 / 428 / 415 / 212 |
| -- ClipCollisionFinderWithKeep / landing surface / water / ClipCollisionFinder | | 86 / 86 / 56 / 48 |
| the walkers' stop: whole / movedPoint asks / wall plane asks | 232 / 147 (17.2) / 2 | 409 / 32 (9.8) / 235 (12.5) |
| GetCharaRootDynamicsAfter | 25 | 65 |
| CalcNodeQuaternionWithIK (ikquat, round NB13's) | 480 (1.0) | 1 343 (15.0) |
| CalcRootFitting / AddCharacterClassSubGeometries / UpdateLayoutClassGeometry / GazeAddMotions | 21 / 21 / 61 / 2 | 731 / 626 / 593 / 565 |
| **the cloth plan**: 63.7 plans a frame, **63.5 conversions a frame** for 6.4 validations | | **875** |
| the cloth: the native driver (22.7 runs) / **the old D1 driver** (41: 38 type-1 cloths without a callback, 3 with a callback it does not know) | | 383 / **978** |
| (PF8's probe, same run) the segment tests / the walkers' ground fills | 5 836 (20.7 calls), 3 096 (3.0) | |

Read:
- The root dynamics are ~6.1 ms a frame inclusive (P 2.6 + O 3.5); their own bodies (hot47d) are not in the list: their time is
  their callees, and those are the collision queries (fill, slide, wall finder, stop) and Wander's climbing kinds (lifted code whose
  self time is small in the sampler: they too are mostly collision).
- **The cloth plan converts a cloth again on almost every call** (63.5 conversions for 63.7 plans, only 6.4 validations): the cache
  of 64 cloths thrashes (the fight has more cloths than that in a frame: Valus' hair strings), not stale bytes. That is (b) of
  CLOTHPLAN; its 256 entries and the early decline of the 38 bare type-1 cloths go at the 875 us. The old D1 driver for those 38
  (978 us) stays: T2's native driver does not take a type-1 cloth without a callback (by design, T2d).
- movedPoint asks are ~0.18 ms a frame (P 147 + O 32): MOVED can only take the call's overhead off that.
- IK is 1.8 ms a frame (15 characters), the next weight after the collision queries; ikquat is round NB13's file.

## 2. What was made (every change behind its switch; on by default since the check of section 3)

`SOTC_PF10_<NAME>=0` turns one off, `SOTC_PF10=0` all of them; `SOTC_PF10_AB=1`: on even game frames only (the in-run parity
A/B); `SOTC_PF10_CHECK=1`: each rewrite compared with the old path where it runs, `[pf10chk]` lines every 300 frames (counts compared
/ differing, "differs" on the first difference). pf10.h, pf10_rootdyn.cpp.

- **CLOTHPLAN** (t2b_cloth.inc, the cloth driver's plan). The sampler shows the conversion itself (`convert` 0.30%, `Entry::read`
  0.13%, the vectors' refills ~0.12%) in the fight: cloths are converted again, often. Read from the code, two ways that happens:
  (a) a kept cloth (T2b's Entry) stayed only while every byte its conversion read was the same, checked once a frame, and those
  records hold more than the conversion uses (a pin entry's +4 .. +0x10, a row parameter's +0x1C .. +0x24, the grid's +2, +0x10,
  +0x24): a write the game makes there converts the cloth again; (b) the cache held 64 cloths, found by walking every slot: more
  cloths than that in a frame evict each other. Which one it is (or neither) the probe's cloth counts say (conversions; "the old test
  would convert" = (a)); not measured yet. With the switch: (a) the Entry also records the words its values and tests come from
  (`Entry::use`: the grid's type (a half word), rows, cols, spread0, gravity, damping, spread, the wind's scale, the row parameters'
  pointer, row 0's length and 1 / max, every row record, every row's two pin lists and limit pointer, every pin's bone and offset,
  every limit's two floats) and is kept while those are the same: the conversion is a function of those words only (read), so it is
  the same conversion; (b) 256 cloths, found by their address through an index (`Index`), the least recently used evicted. The cache
  decides only which conversions are made again; the entries that come out are the same. The check: when the words are the same but
  the bytes are not (the old test would convert again), the conversion is made on the side and compared with the kept one field by
  field (`sameEntry`: the cloth's numbers bit for bit, the rows, pins, buffers and host pointers). (In the A/B's alternation a cloth
  can sit in two slots, each validated once a frame; with the switch steadily on or off there is one.)
- **MOVED** (cw1_entries.cpp's stop, decomp_hot44a.cpp `movedPointDirect`): the walkers' stop asks 01118B88 (where a point on a
  surface was a frame ago) once a skinned contact and once a wall record, through the function table with the register file's
  moves. With the switch it is a C++ call of the core the table's entry reaches (movedPointD3's `mvD3Core` with d1native: the same
  core on the same frame, the callee's entry sp as the call sets it), only when the entry's slot holds `movedPointSw` and the
  callees' slots hold the D-bodies (else the call as before); a step the core leaves to the old body goes to it as movedPointD3
  sends it. What it writes to memory and the registers it leaves (VU0, ACC, f0 / f1, fcr31, v0 / v1, a0-t3; sp / ra put back as
  the call does) are what the call's movedPointD3 writes and leaves (the next call the stop makes, 0111DDC0, reads ACC's w). The
  check: the direct call first, then the call as before (the game goes on from it): the point, v0 and those registers compared.
- **The probe** (`SOTC_PF10_PROBE=<frames>`, a `[pf10p]` line every <frames> game frames, `tools/probe10.py` averages the fight's
  windows): microseconds and calls a frame, split by the object (P the player, O the others), of ExecCharaGeometry's callees (x1's
  call sites: the root dynamics, CalcNodeInterp, CalcRootFitting, the IK, GetCharaRootDynamicsAfter, the cloth...), of
  GetCharaRootDynamics' callees (hot47d: the kind's handler, xz / xzfit / ..., getInterpPoint, GetPlaneFittingVector...) and of
  xz's (the ground fill, the slide, the clips, the landing surface...), the two wholes, the stop's asks (movedPoint, the wall
  plane, the touch callbacks) and the cloth plan's validations / conversions. Off: one predictable branch a scope.

- **CLOTHPLAN, early decline** (t2b_cloth.inc `typeOneBare`): a type-1 cloth without a callback is declined by the plan (T2d's
  rule: the old D1 driver runs it). The probe (section 1b) shows ~30 of the fight's ~55 plans a frame are these: each looked its
  entry up, validated it and viewed its rows first. With the switch the type is read from the grid's half word (the word the
  conversion takes it from) and the plan declines at once (also when the cloth would not convert: declined either way). The check
  looks the entry up as before and compares its decision.

Not done, by weight: GetCharaRootDynamics' body as typed C++ (~0.05 ms: below what an A/B can see; section 1); IK (ikquat is round
NB13's file); the wall plane test (0.12 ms; lifted code, a rewrite of its own).

## 3. Sameness (tested)

`SOTC_PF10_CHECK=1` with `SOTC_PF10_CLOTHPLAN=1 SOTC_PF10_MOVED=1`, the boss route (in_bossn / tp_bossn, real stabs), tree pf10.

| run | build | what | compared | differ |
|---|---|---|---:|---:|
| chk_pf10d (stopped at frame ~6 900) | pf10d | MOVED compared the registers even where the direct call (made first) had filled a vertex cache entry the call then found made: a check artifact | cloth 210 605; moved 19 521 | cloth 0; moved 4 402 (registers only, the first 20 printed) |
| chk_pf10h (stopped at frame ~8 200) | pf10h (registers compared only where no cache entry was made) | a1 (the call sets the argument registers) | cloth 303 415; moved points 55 111; registers 20 763 | 0; 0; 5 091 (a1) |
| g_pf10j_ride7 | pf10j | ride7 600 s, galloping on Agro (shots looked at) | cloth 438 372; moved points 15 631; registers 5 948 | **0** |
| **chk_pf10j** | **pf10j (= d45cf61e's code)** | **the fight, the kill (D = 8 440), the collapse, the tendrils, the white light, the prompt, on to frame 82 481 (2 620 s)** | **cloth conversions 2 424 628 (every kept cloth against a fresh conversion, and every early type-1 decline against the entry's); moved points and v0 87 703; moved registers 48 483** | **0** |

0 Unhandled / x1dead / floor / [nb] / Vita3K crash words in chk_pf10j. (The moved compares end at the kill: after it no walker
stops against a skinned contact.)

## 4. Time (measured: the in-run parity A/B)

ab_pf10j: pf10j, the boss route 800 s, tree pf10, 240 MHz, `SOTC_PF10_AB=1` with `SOTC_PF10_CLOTHPLAN=1 SOTC_PF10_MOVED=1`: even game
frames with the rewrites, odd frames without (on odd frames the plan walks the first 64 slots as before; the cloths the even frames
put in slots 64-255 are not found there, so the odd frames keep converting as before). The kill at D = 9 005 (white light).
`tools/phases2.py` (ab_pf10j.tab): the frame period's median (p90), % of frames over 33.3 ms, the game thread's busy ms (median).

| phase | on (even) | off (odd) | over 33.3 on / off | busy on / off |
|---|---|---|---|---|
| fight | 42.8 (47.0) | 43.3 (47.0) | 99% / 100% | 42.5 / 43.0 |
| collapse | 36.6 (37.9) | 37.1 (38.7) | 90% / 97% | 36.3 / 37.0 |
| tendrils | 40.9 (54.3) | 41.6 (54.7) | 100% / 100% | 40.5 / 41.5 |
| peak | 55.5 (57.9) | 56.3 (59.1) | 100% / 100% | 55.1 / 55.4 |
| white light | 36.8 (97.3) | 37.7 (122.1) | 72% / 72% | 36.3 / 37.3 |

Read: 0.5-1.0 ms a frame less in every phase (the cloth plan's conversions and the type-1 lookups, ~0.9 ms by the probe, plus the
direct movedPoint calls; the order of section 1b's estimate). The fight stays at ~43 ms: 33.3 is not reached by this round.

## 5. Validation

- Gates (pf10j = d45cf61e, pf10k = the default-on commit): 0 errors, 0 segment overlap, 0 sp-based :128 NEON (of 2 288),
  sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`, .text 23 238 386 (pf8's 23 184 348). VPK art: the 13 files of install-gp1's
  VPK but eboot.bin and the modules byte-equal (`artcheck.sh`; the kit needs `PS2Recomp/ps2xRuntime/vita/art_local`, git-ignored,
  copied from pf8's worktree; the first builds without it had the placeholder art); the only new file is module/celosia_cr3u.suprx.
- heap_gate: OK in every run (alloc fails 0; arena peak chk 94.7 MB, ab 94.3, probe 96.5, boss_1 95.0, ride7 98.8, boots 85.6-85.7).
- fcheck: gaps 0 in every flight file (chk, ab, probe, boss_1, ride7, the boots).
- 0 Unhandled / x1dead / floor / [nb] / Vita3K crash words in every run.
- Sheets (`dsheet.sh`, boss_pf10j_1 with the switches on, D = 11 902; looked at): the fight on Valus (Wander climbing the fur, the
  life bar, the stamina ring), the death (the blood fountain, the collapse), the tendrils and Wander carried off: as before. The
  overlay's "1 fps" in the collapse shots is the host (load 64-67 then: 1-2 s host stalls in frames 11 761-11 926, section 6).
- Load Game boots (`bl2.sh`, pf10j with the switches on by env; bl2-pf10j.log, bl2-pf10jb.log), at 22:00: **7 OK** (1, 2, 3 and
  6, 7, 8, 9: 420 frames in the last 15 s each, 0 Unhandled / x1dead / floor / hang, heap OK, arena 85.6-85.7 MB); boot 10 had its
  frames but at host load 72 (HOSTLOAD:OK, not counted); the tries at host load 70-81 (other rounds' runs and builds: 1 s host
  stalls) came out HOSTLOAD:SHORT and are being tried again by the chain. Still running at hand-back: `chain.sh pf10j` (PID 96519:
  boots 4, 5, 10, then heap_gate and fcheck over every run of pf10j into heapgate-pf10j.txt / fcheck-pf10j.txt, then
  probe10_*.txt) and `after10.sh` (PID 96897: once the chain is done, two boots of pf10k with no PF10 env, the default-on build;
  bl2-pf10k.log, defaults-pf10k.txt with its `[pf10] ... 1` lines).

## 6. What is left

- 33.3 ms is not reached: the fight is ~43 ms in Vita3K 240 MHz with this round (A/B: -0.5 ms). By the probe (section 1b), what
  stays per fight frame, by weight: the segment tests (~5.8 ms, PF8), the root dynamics' collision queries (~6.1 ms inclusive with
  the walkers' fills 3.1 ms, the slides, the wall finder 0.4, the nip plane 0.2, the stops 0.6), IK (1.8 ms, ikquat: round NB13),
  the old cloth driver for the 38 type-1 cloths without a callback (~1.0 ms: T2's native driver declines them by design; a native
  path for them is the next cloth step), CalcRootFitting 0.75, AddCharacterClassSubGeometries 0.65, UpdateLayoutClassGeometry 0.65,
  GazeAddMotions 0.57; in the sampler, nb's slot calls (`nb::slotcall::where` 2.95% of the game thread) and the round-141 prefetch
  recorder (0.8%, useless in Vita3K).
- GetCharaRootDynamics' body as typed C++ was not done: it is ~0.05 ms a frame (section 1); its inclusive time is its callees.
- The switches are on by default since the check (section 3) and ride7 showed 0 differ; `SOTC_PF10=0` turns this round off.
- The Mac's load reached 64-67 during ab_pf10j and boss_pf10j_1 (other rounds' runs and builds): 1-2 s host stalls there (104 and
  133 frames over 500 ms; none in chk_pf10j / probe_pf10j at load 22-33). The A/B's fight / collapse / tendrils / peak windows have
  none of them (they start at frame 9 582, after the white light's window); the white light's p90 may be touched.
- An early chain was stopped and restarted three times while the check was being fixed; once, killing a waiting slot request before
  its parent let one Vita3K run of the old lane start without a slot for about a minute (stopped by PID): kill a chain from its root
  down.
