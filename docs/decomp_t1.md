# Round T1: the native engine core, first part (SOTC_T1) (2026-11-28)

Task force "everything the Vita way, nothing the PS2 way", round T1. Scope given: R1's items 6 (native frame loop, no EE
scheduler after GAMECORE), 2 (no per-frame heap compaction) and 3 (the release function table frozen), docs/r1_ps2_layers.md
section 4. Base: main 95386b0. Switch `SOTC_T1` (read with `std::getenv`: works in a release build); code
game/overrides/t1_core.{h,cpp}, t1_fold.h, t1_holds_list.cpp (generated), t1_nofold.inc (generated); tools/t1_holds.py,
tools/t1_nofold.py, tools/t1_markers.py. Scripts, runs, package: `build/agent-scratch/t1/`.

## 1. What T1 does

### Part 3: the release function table frozen

Every typed adapter's guard asks, before it runs its typed body, whether each callee's table slot still holds the function
the typed code was generated against (`A<n>_HOLDS(addr, known)`, `_HOLDSX`) and whether each call site's JAL still points
where it did (`A5_JAL(site, target)`, a READ32 of guest code). 8 030 slot-test sites (1 419 distinct pairs) and 3 851
code-test sites (1 977 distinct) in 1 939 functions; riding, every typed call pays a function-table load (a 20 MB table: a
cache line per slot), `a6Is`'s D1 alias lookup when the slot holds a dispatcher, and the guest-code reads.

- `tools/t1_holds.py` lists every pair into `t1_holds_list.cpp` (address, function, kind: exact / a6Is / a12Is).
- `t1_core.cpp` (once GAMECORE runs, at endFrame on the game thread): verifies every foldable listed test. A slot test
  counts as holding only if the release macro's own test is true **and** no flag-dependent rule made it true (the slot
  holds `known`, its D1 dispatcher, or one of a6IsBase's two fixed entries; not a10Holds' hook holders, not a12Is'
  holder-bit functions). When all hold, `g_t1Frozen` is set.
- `t1_fold.h`: in the release branch of every `typed_a*_rt.h`, `A<n>_HOLDS(addr, known)` / `A5_JAL(site, target)` become
  `T1_FOLD(addr, old)` = `(Ok<addr> && g_t1Frozen) || old`. `Ok<addr>` is a compile-time constant (false for the
  addresses in `t1_nofold.inc`): a foldable test is one load of a single hot flag, which the compiler hoists over the
  guard's chain; the slot is not read.
- **Thaw**: `PS2Runtime::replaceFunction` calls `g_ps2TableWriteHook(address)` before it writes a slot; a write to a
  listed foldable address clears the flag. `ps2DirectRecheck` / `ps2DirectSuspend` (the places that write the table
  directly: lean_hot's slots, the profiler's thunks, ptcl117's spy) call `g_ps2TableBulkHook`, which clears it too. The next
  endFrame verifies the whole list again and refreezes only if all of it holds (else every 60 frames).
- So correctness does not depend on the no-fold list: an address whose test does not hold keeps the table unfrozen until
  it is listed (`[t1nofold]` lines -> `tools/t1_nofold.py` -> `t1_nofold.inc`).
- `SOTC_T1_CHECK=1`: while frozen, every 30 frames the whole list is verified against the table / guest code (`[t1] check`
  lines; any wrong frozen answer unfreezes and is counted as bad).

### Part 2: no per-frame heap compaction (T1b: its own switch SOTC_T1GC, off by default; section 5)

The heap's garbage pass (iosMallocGarbageTickProc, decomp_gctick.cpp) ran from t9's frame loop every riding frame,
moving blocks (copyViaSpr) as streamed stage files freed space (R1: 0.72 ms a frame on the console). With T1 the pass runs
only when it is forced (0x1e131c), while the disc is read (an area / stream load: `ps2_stats::cdReads` moved) and for 30
frames after, or within 30 frames of an allocation that returned 0 (decomp_heap120's allocSw counts them). Any other frame
it ends as the original's pass ends when its clock stops it at the first block: nothing walked or moved (the heap lock /
unlock pair around the walk is left out with it). Moves are the same moves in the same order, done in the frames around
loads instead of every frame.

### Part 1: native frame loop (not done in T1; T1b's first slice: section 6)

Not started in code. Why, and what the next round needs (section 4 has the full list of what still runs the PS2 way):

- After GAMECORE seven guest threads still live (t4 callback, t5 idle, t8 VBlank / sound, t9 main loop, t10 GP, t11 sheet
  manager / loader, t12 memory card). t9's frame calls the game's three frame callbacks; deep inside them the generated
  code blocks in WaitSema / SleepThread / iosRecvMsg / iosSendMsg / iosWaitIdleThread (isys locks, the frame and GP boxes,
  sndBDOpen's DMA poll on t11, the CD waits). Without a scheduler each of those must either be resolved by a direct call to
  the other side's work or switch to another stack in place. t11 (streaming loads) and t12 are genuinely concurrent
  (they wait on the disc), so they cannot become direct calls: they need host coroutines.
- B1-B10 put those threads on host **threads** with a baton (one guest-visible runner at a time) and kept every decision
  in EeScheduler: exact (0 bad in every check) but each yield cost two host thread switches (B3: 0.17 ms slower in
  Vita3K), and the hangs they met were (a) a lost condition-variable notify under Vita3K (B1b, fixed with kernel
  semaphores), (b) the memory-card manager's livelock when the VBlank is taken at t9's park (B5: the dispatcher's own
  timing, not the carriers'), (c) the ride7 world freeze that A15 traced to the stage manager's subcell gate, older than
  any carrier. None of that is fixed by more carriers.
- The Vita-way design for the next round: one host coroutine per remaining guest thread on the game thread (a small ARM
  context switch, no host threads, no baton), a native ready list ordered by the guest priorities, the guest sync calls
  (semaphores, sleep / wakeup, the ios message boxes, iosWaitIdleThread) as coroutine switches, checkpoints compiled to
  nothing (cooperative: nothing preempts), the VBlank work (t8's pad / sound tick) and t10's GP turn called from the frame
  end at fixed points, the frame paced by present. That replaces EeScheduler, the interrupt delivery and the idle thread
  after GAMECORE in one step; it cannot be exact to the dispatcher (no cycle charges), so its proof is game behaviour
  (events, loads, the memory-card save / load), not a per-decision audit.

## 2. Gates and checks

Builds (build/agent-scratch/t1, Vita, -j4, one at a time in the coordinator's rotation): p1 = T1 with an empty no-fold
list (first link: "segment 1 overlaps", the text end 0x1188 below a 64 KB boundary; fixed by `sotc_t1_elf_pad`, 0x9200
bytes, which puts the end ~28 KB from both boundaries), p2 = + the 50-address no-fold list, p3 = p2 with SOTC_T1 on by
default (the package). Each: 0 errors, `spalign` 0 sp-based of 3 468, `sotc_vita_elf_room` 0001e000, no "segment 1
overlaps".

**Discovery** (p1, ride7 240 s, `SOTC_T1=1 SOTC_T1_CHECK=1`): 65 listed slot tests did not hold after GAMECORE (every
verify, the same 65; no code test failed): 50 addresses whose slots hold natives / hooks / flag-dependent holders
(iGetTimerSystemTime, iosGetTCount(Extension), iosSprToMemDmaAdrCopy, the matrix stack push / pop, ...). Those sites
already took the guest call before T1; they keep their table test (`t1_nofold.inc`, tools/t1_nofold.py). The other 3 006
listed addresses fold.

**Vita3K** (222 MHz, 3 cores, muted, own tree ../vita3k-celosia-t1, console card, 89 MB eaten as on the console,
`SOTC_FRAME_LOG=1`; T1 on = `SOTC_T1=1 SOTC_T1_CHECK=1` on p2, or no T1 variable at all on p3):

| run | package / env | frames | Agro | frozen | checks (bad) | gc passes run / skipped | alloc fails | Unhandled |
|---|---|---:|---|---|---|---|---:|---:|
| ride7 600 s (tR_2) | p2, on + check | 19 158 | mounted 4 026 | frame 2 to the end, 0 thaws | 620 (0) | 2 964 / 15 491 | 0 | 0 |
| lake6 480 s (tL_2) | p2, on + check | 18 918 | (lake) | to the end, 0 thaws | 620 (0) | 689 / 17 808 | 0 | 0 |
| shrine 600 s (tS_2) | p2, on + check | 15 738 | (altar, Mono) | to the end, 0 thaws | 520 (0) | 505 / 15 018 | 0 | 0 |
| shrine 150 s x 3 (tB1-3_2) | p2, on + check | 4 398-4 458 | (altar) | to the end, 0 thaws | 139 / 140 / 138 (0) | ~510 / ~3 620 | 0 | 0 |
| ride7 600 s (nR_3) | p3, no T1 variable | 18 258 | mounted 3 221 | to the end, 0 thaws | - | 2 486 / 15 375 | 0 | 0 |
| shrine 300 s (rS_3) | p3, no T1 variable | 8 298 | (altar) | to the end | - | 495 / 7 230 | 0 | 0 |
| lake6 480 s (nL_3) | p3, no T1 variable | 14 298 | (lake) | to the end | - | 748 / 12 927 | 0 | 0 |
| lake6 480 s x 2 (tL_4, tL_5) | p3, on + check | 15 438 / 15 258 | (lake, dives) | to the end, 0 thaws | 500 / 500 (0) | ~694 / ~14 190 | 0 | 0 |
| ride7 240 s (dR_1) | p1 (nothing folds), on + check | 6 798 | mounted 2 719 | never (65 fail) | - | 1 450 / 5 065 | 1 | 0 |
| ride7 600 s (oR_1) | p1, `SOTC_T1=0` | 15 918 | mounted 4 084 | off | - | (every frame) | - | 0 |
| shrine 600 s (oS_2) | p2, `SOTC_T1=0` | 15 678 | (altar) | off | - | (every frame) | - | 0 |
| lake6 480 s (oL_2) | p2, `SOTC_T1=0` | 13 818 | (lake) | off | - | (every frame) | - | 0 |

- **Boots**: 12 of 12 Load Game boots with T1 on reached gameplay (3 ride7, 4 lake6, 5 shrine), plus the three T1=0
  boots. No watchdog kill, no "Loading data" hang.
- **The frozen table**: armed at frame 2 of GAMECORE, frozen from the first verify to the end of every run: no slot
  write to a listed address and no bulk table write after it (0 thaws), so every typed guard answered from the flag
  for the whole run; the check compared every foldable answer against the table / guest code every 30 frames: **0 bad
  in 3 177 checks**.
- **The heap pass**: riding it ran on 16 % of the frames (the disc's stream reads), at the lake and the shrine 3-6 %;
  one failed allocation in the p1 ride (frame ~5 000; the pass then ran for 30 frames and the run went on normally),
  none in the p2 / p3 runs. Whether T1=0 runs also see failed allocations was not logged (the count prints only with
  T1 on): a weakness of this check.
- **Same events**: Agro mounted in every ride (frames 2 719-4 084 across on / off: the usual run-to-run spread, earlier
  rounds saw 2 200-6 400 between identical runs), the altar with Mono in every shrine boot, the lake swim in every lake
  run. One lake run with T1 on (tL_2) ended its last ~4 minutes with Wander under water (the camera in the lake at 60 fps,
  the HUD's breath ring up). Two more T1-on lake runs (tL_4 / tL_5, p3 + check) show the same dives for short spells
  (5-6 windows of 60 at 60 fps; the 420 s shot of tL_4: Wander swimming under water by the arena's wall), the T1=0 run
  and nL_3 none: the route's R1 presses (dive) land at different moments run to run; tL_2 stayed under longer. A game
  outcome of the input's timing, not a fault (no check failure, no thaw, frames advancing).
- **Pictures** looked at: ride7 (Wander on Agro galloping on the plain, ground texture, the horse's shadow, the ruins and
  cliffs at the horizon) at 180 / 540 s; the shrine altar (Wander standing, Mono lying on the altar, the bright window,
  the stone carvings) at 120 / 300 s, the same scene as the T1=0 run's; the lake (the arena's stone walls, the water,
  Wander swimming, the HUD) at 300 / 420 s; normal.
- Vita3K frame times (estimativa, not proof: Vita3K has no caches): shrine 39.7 ms on vs 40.5 off (both runs with no
  build beside them); the ride7 pair differs by 9 ms but the off ride ran during a build, so it is not comparable.

## 3. Markers (the task force's definition of native)

`tools/t1_markers.py --csv` gives, for every function T1 touches, the PS2 markers by kind. For the 1 939 typed adapters
T1 changes no source text: their guards keep the old tests as the fallback, and every one of them still takes `rdram` /
`ctx` (still PS2 by the definition). What changes is what runs while the table is frozen: the guard's slot-test lookups
8 023 -> 0 and its guest-code reads 3 851 -> 0 (minus the no-fold addresses).

## 4. What is still PS2 after T1

- **All of R1's item 6**: EeScheduler after GAMECORE (thread records, the dispatcher, checkpoints in the generated
  code, the cycle clock), the emulated VBlank / GS interrupts and their handlers, the idle thread t5, the message boxes
  and semaphores as kernel records, t4 / t8 / t10 / t11 / t12 as guest threads, the sub-threads' PS2 register frames,
  VBlank pacing. Reason: section 1, part 1 (not attempted in code this round).
- **The typed adapters themselves**: every one of the 1 939 functions T1 touches still takes `rdram` / `ctx` and keeps
  its PS2 markers (docs/t1_markers.csv); T1 removes only the per-call table / guest-code reads of their guards. The 784
  slot tests at the 50 no-fold addresses still read the table.
- **The heap**: the game's own allocator and garbage pass over guest RAM (decomp_heap120 / decomp_gctick: guest
  addresses, guest calls for the lock, the merge and the move handlers, the module relocation). T1 only stops running
  the pass on frames without loads; an own arena for stage files (R1 item 2 in full) was not done: the stage files
  live in guest RAM and are addressed by guest pointers. `t1::gcSkip` itself reads guest RAM (0x1e131c, the forced flag).
- **Natives' guest calls** (`sotc_decomp::callGuest` with constant targets, PS2_CALL_GUEST in generated code) still go
  through the table: T1 freezes only the typed adapters' tests.

## 5. Round T1b: T1 on today's main, its two parts split (2026-11-30)

T1 (branch `wip/t1`, dd06a53) was parked on main 95386b0. T1b cherry-picked its six commits onto main 22bf2c7 (T2-T3fix):
the code applied cleanly (only `release_config.md` / `rounds.json` conflicted, both kept), and `tools/t1_holds.py` run on the
new tree gives the same list (1 419 slot pairs / 8 030 sites, 1 977 code pairs / 3 851 sites): T2 / T3 changed no typed
adapter's guard. Scripts, runs, package: `build/agent-scratch/t1b/`; Vita3K tree `../vita3k-celosia-t1b`.

- **Part 3, the frozen table: kept, on by default**, kill switch `SOTC_T1=0` (unchanged from T1).
- **Part 2, no per-frame heap compaction: its own switch `SOTC_T1GC`, OFF by default.** In T1's p1 ride an allocation
  returned 0 once (frame ~5 000) while the pass was skipped: a behaviour change, so it waits for a native arena for the
  stage files. With it off `t1::gcSkip` returns false at its first test and `iosMallocGarbageTickProc` runs exactly main's
  code (the T1 hook is one call returning false before the original body). `SOTC_T1GC=1` opts in (independent of
  `SOTC_T1`). The failed allocations are now counted in every build and printed in the `[t1]` line with T1 on or off (T1
  only printed them with T1 on: the weakness section 2 noted).

## 6. Round T1b, part 1's first slice: the carriers as coroutines on the game thread (SOTC_T1LOOP)

Section 1's design starts with "one host coroutine per remaining guest thread on the game thread (a small ARM context
switch, no host threads, no baton)". The B rounds already run every live guest thread after GAMECORE as host code on a
**carrier** (B1-B3: t8, t11, t4 / t5 / t9 / t10; B6: t12), with every scheduling decision still EeScheduler's, B4's direct
hand-overs between carriers, B6's host message boxes, B7-B10's host interrupt forms and loop shortcuts; each carrier was a
host **thread** and a hand-over was a kernel-semaphore baton (sceKernelSignalSema + WaitSema: two host thread switches).
T1b keeps the B rounds' protocol and replaces the transport:

- `t1coSwitch(save, to)` (EeScheduler.cpp, a naked Thumb-2 function): pushes r4-r11, lr, d8-d15 and FPSCR on the current
  stack, stores sp to `*save`, loads `to` and pops what that stack saved. 14 instructions, no kernel call, no fence (both
  sides are the same host thread). `t1coMake` builds a new stack's first frame (r4 = the carrier, r5 = `carrierCoMain`,
  lr = `t1coStart`, FPSCR = the creator's: the game thread's EE rounding / flush-to-zero).
- `claimCarrier` (with `g_ps2xT1Co`): the carrier's stack is `memalign(16, stackKb)` (the same sizes as the B rounds' host
  threads: 512 KB, t9 1 MB), its host identity is the executor's, its host stack floor follows carrierMain's rule (the
  budget below the stack's top, else the stack less 96 KB).
- `passBaton(c, toCarrier)`: toward the carrier, the caller's sp goes to `c.execSp` and `c.coSp` is resumed; back, the
  carrier's sp goes to `c.coSp` and `g_b4ExecWait`'s `execSp` is resumed (the waiter the semaphore version would signal).
- `carrierCoMain`: carrierMain's loop (run the body; catch the dispatcher's exception; mark it ended and hand the baton
  back) without the host-thread setup (name, core, load slot, float mode, guest-runner flag: the executor's already). Any
  other exception aborts with a `[t1loop] fatal` line (nothing may unwind below the coroutine's first frame).
- B4's direct hand-over (`carrierNest`, mode 2): the semaphore pair becomes one `t1coSwitch(&c.coSp, n.coSp)`.

`SOTC_T1LOOP=1` (read with `std::getenv` in `t1::installLoop`, before the B installs) sets `g_ps2xT1Co` and makes the nine
carrier switches (b1sound b2load b3threads b4fast b6sync b7irq b8sched b9loop b10switch) default on (`setenv(..., 0)`: an
explicit `SOTC_B<n>...=0` in env.txt still wins). Default: **off** (see section 7). Without it nothing changes: the carriers
stay off as on main (F1: class F, never shipped), and with the B switches on by hand they are host threads as before.

**Why it is exact (as exact as the B rounds).** The protocol is the semaphore baton's step for step: who hands over to whom,
`g_b4ExecWait` / `g_b4Returner`, the carrier's `unwind` / `ended` / `threw`, the executor identity, the host stack floor and
the guest jump serial installed by `resumeCarrier` / B4's hand-over. The baton already let exactly one side run guest-visible
code; a stack switch is that baton with no second host thread. What differs:

- thread-local state: on host threads each carrier had its own thread_locals; as coroutines they share the game thread's.
  The game thread's thread_locals were reviewed (EeScheduler `t_ps2xEeGuestRunner` / `b5trace::t_who`, ps2_load's slot,
  decomp_skeleton's frame stack, lines67's census, the typed checks' states, the texanim / tex64 trig cache, s3's rig cache,
  sotc_native's P3 / P4 check flags, the log nesting): they are set the same on every game-thread runner, or are scratch
  used only by t9's game logic (the skeleton walk, the census), or check-only. `b5trace::t_who` is saved and restored
  around every switch. S17's nested dispatch already ran several guest threads on the one host thread (stack-ordered);
  coroutines can interleave them, which matters only for scratch state live across a park in two threads at once: none
  of the scratch above is used by more than t9.
- the cost: a hand-over is a 112-byte register save / restore instead of a kernel semaphore signal + wait and two host
  thread switches (B3 measured the host-thread carriers 0.17 ms slower than the generated code in Vita3K).
- the coroutine stacks are user heap (memalign), the host threads' were kernel-allocated thread stacks.

## 7. Round T1b results (Vita3K only; no console numbers, no speed claim)

Build p2 (T1b on main 22bf2c7), 11 runs, all Load Game boots reached gameplay except the one noted:

| run | env | result |
|---|---|---|
| cR_2 / cS_2 / cL_2 | SOTC_T1_CHECK=1 | table frozen all run (1 freeze, 0 thaws, verify 0 failed); checks 550 / 349 / 459, 0 bad; gc off (main's pass every frame), 0 alloc fails |
| nR_2 / nS_2 | defaults | ride mounted at frame 4 579; shrine altar; 0 crashes |
| kR_2 | SOTC_T1=0 | table not frozen, rides normally |
| gR_2 | SOTC_T1GC=1 | 3 314 passes run, 13 943 skipped, 0 alloc fails, rides normally |
| lR_2 / lL_2 / lS_2 | SOTC_T1LOOP=1 + B checks | 7 coroutines (4 MB stacks), rode the whole route on all three |
| sR_2 | SOTC_T1LOOP=1 + B checks (240 s smoke) | **hung at frame 138** (6 s after boot; the log stops, killed at the timeout). 1 of 4 T1LOOP boots: SOTC_T1LOOP stays off |

Build p3 (T1b rebased on main d9a7f4b: T3fix + T2d in), gates 0 errors / spalign 0 / room 0x1e000 / no overlaps:
cR_3 (frozen all run, checks 579 bad 0, mounted), cL_3 (checks 489 bad 0), nS_3 (altar; one 21 s host stall at t≈300-415 s
with the render lock and the scheduler wait both stalled, then back to 24 fps; the rerun nS_4 rode clean at 20-25 fps the whole run). `[t1] on`, `[t2d] on 1`,
`[t3] on 1` in every run. Shots looked at: nR_2, nS_2, cL_2, gR_2, lR_2, kR_2, cR_3, cL_3 (ground, Agro, Wander, the altar,
the lake): normal.

Markers: part 3 removes the per-call table lookups while frozen (guards 8 023 -> 784 sites, guest code reads 3 851 -> 0);
the source markers do not change (every function still takes rdram / ctx). Part 1's slice changes the transport only
(0 marker change). Still PS2: the whole EeScheduler (per-thread R5900Context, emulated interrupts, guest-pointer frame
callbacks through callGuest), the game's heap in guest RAM.

Open: the T1LOOP hang (1 of 4 boots, early, before the title); thread_locals shared by coroutines and the heap-allocated
coroutine stacks under the 89 MB eat are untested beyond these runs.

## 8. Round T1c: the T1LOOP hang hunt (2026-11-30)

Goal: reproduce T1b's one hang (sR_2: SOTC_T1LOOP=1 + the B checks, the log stopped at frame 138, ~6 s after boot),
separate "the coroutine transport" from "the B1-B10 carriers themselves" (never on by default), find and fix the cause.
Scripts and runs: `build/agent-scratch/t1c/` (loop.sh / multi.sh: short Load Game boots one at a time, a run is a hang
when its `[stats]` frame counter stands still over its last four lines or it has fewer than four; results.txt), Vita3K tree
`../vita3k-celosia-t1c` (222 MHz, 3 cores, muted, a copy of the console card).

**Reproduction (package main 6eaa356, which carries T1b; Vita3K):**

| config | env (all with SOTC_VITA_EAT_USER_MB=89 SOTC_FRAME_LOG=1 SOTC_FRAME_SLOW_MS=100) | boots | hangs |
|---|---|---|---|
| L | SOTC_T1LOOP=1 + the B checks (B1SOUND / B2LOAD / B3 / B6 / B7 / B8 / B9 / B10 _CHECK=1, SOTC_B5_DOG=10) | 42 (3 x 75 s, 39 x 32 s) | **0** |
| B | the nine B1-B10 carrier switches =1 by hand (host threads + kernel-semaphore baton), T1LOOP off, the same checks | 15 (3 x 75 s, 12 x 32 s) | **0** |
| N | defaults | 6 x 32 s | **0** |

Every boot passed frame 138 by far (32 s runs end at frames ~900-1 270, 75 s runs at ~1 250-2 350 inside the Load Game);
0 `Unhandled`, 0 `[t1loop] fatal`. The B checks: 0 bad everywhere except **B8's step check in 2 T1LOOP boots (Lt_3,
Lu_14), 0 of 15 B boots**: one `[b8chk] step t9 site 0: record form 3 (depth 0 done 0), dispatcher 1 (depth 1 slot 0)` each
(t9 has one real invocation not yet done that B8's shadow did not record), both **between frames 2 and 145 of the boot**: the
window where T1b's hang stopped (frame 138). Not shown to be related (one report, then re-synced; the game went on), but it
is the one T1LOOP-only difference seen, at the hang's moment: the first thing to look at in a hang's dump. So the hang did not come back in 42 T1LOOP boots: with
T1b's 1 of 4 it is 1 in 46 T1LOOP boots so far, too rare to bisect by boot loops in a 70-minute round. "B carriers vs
transport" is not separated yet (0 vs 0).

**What T1b's hang tells by itself.** In sR_2 the whole log stopped, not only the game's frames: with SOTC_B1SOUND_CHECK=1
the B1 watchdog (a host thread, SOTC_B1_WATCHDOG default 10 s with the check) should have printed `[b1dog]` lines 10 s into
the stall, and the main thread's `[stats]` every 5 s; neither came in ~230 s. On the Vita stderr is a ring (round 34,
`logCaptureStderr`) flushed by the LogWriter thread every 50 ms; every writer takes the ring's mutex. So either the
process as a whole stopped (Vita3K), or a thread stopped while holding a lock every logger needs (the ring's mutex, the
heap's lock), or the heap / a lock was corrupted. That is not the B1 freeze's picture (B1b: a lost condition-variable
wake, the watchdog printing all along). One candidate T1b brought in: the coroutine stacks are heap blocks (memalign) with
no guard below them; a carrier running past its stack would write into the heap block below it silently (a host thread's
kernel stack faults instead). Not shown: no run overflowed (the new high-water report below says how close they get).

**The diagnostic (new, debug, off by default; default behaviour unchanged):**

- `SOTC_T1_HANGDIAG=1` (ps2_diag::env, so a release build has none of it): every baton hand-over, coroutine switch or
  semaphore (to a carrier, back to the executor, direct, idle hand-back, body ended, claim) goes into a 64-entry ring with
  its host time, the frame, from / to guest thread and the carrier's site (EeScheduler.cpp `t1cdiag`). The host loop
  (PS2Runtime::run, the main thread: it keeps iterating while the game thread is stuck, until its own host frame after 3 s
  of no GS picture) calls `EeScheduler::t1cHangDump` when the frame counter has not moved for 2, 4 and 8 s: `[t1hang]`
  lines with the executor's site, the active carrier (its site, its context's pc / ra), the running context's pc / ra,
  the coroutine counts, the coroutine stacks' deepest use and the last 40 hand-overs (how long ago each); then b5Dump's
  thread / semaphore records when no hand-over happened for a second (the game thread blocked, not looping). The lines
  are formatted with integers only into a static buffer and written FIRST straight to `ux0:data/celosia/t1hang.txt` with
  sceIo (no heap, no log ring), then to stderr. No new host thread; with the switch off the ring's note is one test of a
  global.
- The coroutine stacks are filled with 0xA5 at creation; `ps2xT1CoStackReport` gives each stack's deepest use
  (`OVERFLOW` when its lowest word was written), printed in the `[t1loop]` line every 600 frames and in the hang dump.
  (T1LOOP only: a one-time memset of 4 MB at the carriers' creation.)

Build: the package p0 (this branch, incremental Vita build after the round) passed the gates: 0 errors, spalign 0
sp-based, sotc_vita_elf_room 0x1e000, no segment overlap.

**Diagnostic loop (Vita3K, p0, 2026-11-30 23:44-23:58):** `LD` (T1LOOP + checks + SOTC_T1_HANGDIAG=1 + SOTC_B5_TRACE=1)
16 boots, `BD` (B carriers as host threads + the diag) 6 boots: 0 hangs, no t1hang.txt, 0 Unhandled, every run's
checks `bad 0` (b6sync alone 335 766 checks by frame 1200). Coroutine stacks' deepest use at frame 1200: t9 14K of
1024K, the others 2-8K of 512K, no OVERFLOW. Together with the round's own loops: T1LOOP 58 boots in T1c, 0 hangs (T1b's
one hang stays unreproduced: 1 in 62 T1LOOP boots counted over T1b + T1c).

**Decision:** SOTC_T1LOOP stays off (no fix without a reproduction). The diagnostic stays in (debug, off by default): if a
T1LOOP boot ever hangs again, SOTC_T1_HANGDIAG=1 leaves t1hang.txt even with the log ring stuck. The stack overflow
theory is out (deepest use under 3% of every stack).
