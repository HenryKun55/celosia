# Round CO1 (2026-12-02): the guest threads as host coroutines, one body per function

Tier T4 of docs/zero_ps2_plan.md. Base: main 05a700d. No kill switch: the old path needed the generated bodies this round
deletes. Scripts, runs, packages: `build/agent-scratch/co1/` of the worktree; Vita3K tree `../vita3k-celosia-co1`.

## 1. What runs on coroutines now

- **Every guest thread** (PS2Recomp/ps2xRuntime/src/lib/Kernel/EeScheduler.cpp, `EeHostCo`; the switch: HostCo.cpp). Each
  thread has a host stack of its own, from its first turn to its end; the stacks of ended threads are used again.
  `EeScheduler::run()` is the dispatcher, on the game host thread's own stack: it takes the events, picks the ready thread
  of the highest priority and switches to its stack. The thread runs until it waits, a checkpoint finds a higher-priority
  thread ready, or it ends; `leaveThread` then switches back and **returns** at the thread's next turn. A guest function
  that waits (WaitSema, SleepThread, an event flag, a disc reply, a VBlank) is a plain C++ call.
- **Interrupt handlers and callbacks** (VBlank, GS, timers, SIF, RPC ends) run on top of the thread whose turn it is, with
  contexts of their own, before it goes on (`serviceCurrent`). A handler is not preempted; the threads it woke get their
  turn when it ends. With no thread ready a thread made for it (id < 0) runs them.
- **The script sub-threads** (game/overrides/decomp_subthread.cpp: the ~130 script objects' bodies, the game's own
  coroutines). One host stack serves all of them, since the game runs one at a time (one waker, 0x270bb8). A sleep switches
  back to the waker's stack and the sleeping frames are copied out; the next wake puts them back at the same addresses and
  the sleep returns. `isysJumpSubThread` (a sub-thread starts its body again) takes the frames off with an exception
  (`host::Jump`), caught by the sub-thread's first frame.

### Scheduling rules

1. Strict priority, FIFO inside one priority. After GAMECORE's entry no time slice (`n5sched`, as before); before it the
   65 536-cycle slice stays (the boot's heap order places the modules: docs/native_n5.md).
2. **SignalSema / WakeupThread / StartThread ... called by a thread switch on the spot** when the thread they ready has a
   strictly higher priority (as the EE kernel does); the caller goes on at its next turn. Called by a handler (the i-forms,
   and any of them while a handler runs) they only mark the thread ready; it gets its turn when the handler ends.
3. Events (VBlank, alarms, disc replies) are taken at the checkpoints (guest calls and loop back edges of generated and lifted
   code; typed and native code only charge the clock), at every switch and at a handler's end. The work is done in place:
   nothing returns to the dispatcher for it.
4. The frame's release waits for the threads below the game thread (H1's `h1turn`, kept): this is ico-pc's "after a VBlank
   run until every thread waits", applied at the release, with H1's limit of one VBlank.

### Lost wake-ups

A host reply (`ExternalWake`) that is processed before its guest thread has parked used to be dropped (S15's boot hang; S17
only avoided the case). `completeExternalWait` now keeps a reply nobody waits for, and `waitExternal` takes it and returns at
once. Counted (`early wakes` in the `[co1]` line).

### Stacks

512 KB a thread (`PS2X_HOST_STACK_KB`), calls stop nesting 96 KB above the bottom; 256 KB for the script stack, 64 KB
reserve. The lowest 64 bytes are a canary checked at every switch (an overflow stops the run with a line instead of writing
into the heap block below). Every stack is painted: `SOTC_CO1_LOG=<frames>` (debug) prints each one's deepest use.

## 2. SceFiber or our own switch

ICO Vita 1.0 runs its EE threads as SceFiber fibers on one carrier thread (strings of its binary). Compared for this port:

| | SceFiber | `ps2HostCoSwitch` (HostCo.cpp) |
|---|---|---|
| what a switch does | user-mode library (libSceFiber) | 10 Thumb instructions: r3-r11, lr, d8-d15, FPSCR on the stack, sp exchanged |
| in Vita3K | `_sceFiberInitializeImpl`, `Run`, `Switch`, `ReturnToThread`, `Finalize`, `GetSelf` implemented (modules/SceFiber/SceFiber.cpp), as an emulator call: a host mutex, two std::map look-ups and the whole CPU context (64 VFP words) copied each way. The console's library code does not run there | the same instructions run in Vita3K and on the console |
| thread-local storage | the carrier thread's, shared by all its fibers | the same (the game host thread's) |
| FPSCR (the EE's round toward zero, flush to zero) | a new fiber copies the creator's in Vita3K; the console's rule is not documented in the SDK headers | the creator's, then kept per stack |
| stack check | `sceFiberStartContextSizeCheck` is a stub in Vita3K | the canary and the paint |
| Mac / Linux test build | none | the same file has AArch64 and x86-64 |

Vita3K implements it, so it was an option; chosen: our own switch, because the validation of this round runs the very code
the console runs, and because SceFiber answers neither suspicion of the old hang (shared thread-local storage is the same
with it). What ICO Vita does prove for us: a shipped game makes kernel calls from user-memory stacks switched in user mode.
`host_co::make` / `ps2HostCoSwitch` are the only two entry points, so SceFiber can replace them in one file.

## 3. The old SOTC_T1LOOP hang

T1b's slice put round B1-B10's carriers on coroutines; it hung in 1 of 4 boots, then in 0 of 58 (T1c), so it was never
reproduced and its cause is **not proven**. The carriers and the slice were deleted in Z3a. What CO1 can say:

- The design is replaced, not repaired: T1LOOP kept EeScheduler's decisions on the dispatcher side, the B rounds' baton
  (`g_b4ExecWait` / `g_b4Returner`), their shadow records and loop shortcuts, and the unwinding path beside them. CO1 has one
  dispatcher, one kind of switch, no baton and no second path.
- The suspects of docs/decomp_t1.md section 8: thread-local state is shared as it always was (all guest threads have run on one
  host thread since the start); a stack overflow is now detected at the next switch; one real lost wake-up existed in the
  scheduler (the reply before the park, above) and is closed. Whether it was T1LOOP's hang cannot be shown.
- A lock held across a guest wait would stop the next thread that takes it (all share one host thread). The wait sites were
  read: CD, MPEG, VSync hold none; `SifCallRpc` held its recursive call lock while the guest's server / end functions ran
  (harmless on one host thread) and now gives it back first.
