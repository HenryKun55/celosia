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

### Part 2: no per-frame heap compaction

The heap's garbage pass (iosMallocGarbageTickProc, decomp_gctick.cpp) ran from t9's frame loop every riding frame,
moving blocks (copyViaSpr) as streamed stage files freed space (R1: 0.72 ms a frame on the console). With T1 the pass runs
only when it is forced (0x1e131c), while the disc is read (an area / stream load: `ps2_stats::cdReads` moved) and for 30
frames after, or within 30 frames of an allocation that returned 0 (decomp_heap120's allocSw counts them). Any other frame
it ends as the original's pass ends when its clock stops it at the first block: nothing walked or moved (the heap lock /
unlock pair around the walk is left out with it). Moves are the same moves in the same order, done in the frames around
loads instead of every frame.

### Part 1: native frame loop (not done this round)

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

(filled in below with the round's results)

## 3. Markers (the task force's definition of native)

`tools/t1_markers.py --csv` gives, for every function T1 touches, the PS2 markers by kind. For the 1 939 typed adapters
T1 changes no source text: their guards keep the old tests as the fallback, and every one of them still takes `rdram` /
`ctx` (still PS2 by the definition). What changes is what runs while the table is frozen: the guard's slot-test lookups
8 023 -> 0 and its guest-code reads 3 851 -> 0 (minus the no-fold addresses).

## 4. What is still PS2 after T1

(filled in below)
