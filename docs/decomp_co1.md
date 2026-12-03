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

## 4. What was deleted

| | |
|---|---|
| unwinding | `EeDispatcherTransfer`, `EeClock::unwinding` / `transferred`, `checkTransfer` / `transferPending` (42 sites in the natives), `ThrowScope`, `PS2X_XFER_RETURN`, `invokeCurrentSequence`, `SleepThread`'s special case |
| round S17's nested dispatch | `s17Checkpoint` / `s17Nest`, game/overrides/s17iop.h, `SOTC_S17IOP*` |
| resume in the lifted code | 2 070 loop checkpoints that wrote every register back, returned and read every register again (now `runtime->eeCheckpointDue()`), 125 `unwinding` tests after inlined callees, 3 327 "entered at a label: run the generated body" lines (tools/co1_resume.py, tools/co1_twins.py) |
| resume in the natives | 22 `SOTC_DECOMP_RESUME` entries and their label switches (decomp_scriptvm, 2, 4, decomp_x2), `callMaySleep` / `callNativeMaySleep` / `onWakerContext` |
| typed adapters (A1-A11) | 2 769 guards (`A<n>_GO`, `A<n>_HOLDS`, `A<n>_JAL`) whose tests round T1 freezes: unconditional typed calls; 575 lifted bodies behind them, 943 + 1 251 generated fallbacks |
| round Z3b's kill switch and check | `SOTC_Z3B`, `SOTC_Z3B_CHECK`, z3_check.cpp, z3_kill.inc (2.5 MB of text): they ran the generated bodies |
| generated bodies | 3 908 more left out: 2 180 -> **6 082** of 9 076 (6 of the old list came back: hooks save them). Every left-out symbol is one function (an alias in the Vita build: no stub per body) |

### What can still reach a left-out body (tools/co1_reach.py)

The generated body of F, or a lifted F away from its start, can be reached in four ways only, because nothing but the function
table, the natives' `recompiled()`, a hook's saved slot and a symbol name ever hold its address:

1. F's entry slot: the lifted / typed / native function holds it. A hook installed **before** sotc_decomp::install keeps what it
   found: every function whose start address appears in a file that installs such hooks (sotc_native, sotc_overrides, sound_n2,
   sotc_vu1_world; literals, and constants of any file) keeps body and label line.
2. F's label slots: a jump, tail call or branch of another function, or an unresolved jump table (every instruction a label).
3. `recompiled(F)` of a hand native: the generated body (none is left out), or the lifted copy behind it
   (`SOTC_DECOMP_LIFT_FALLBACK`), with pc on a label: all 79 keep body and label line.
4. its symbol in hand code (x1_dead_generated.py's references).

So the list of "pc on a label, then recompiled()" callers does not have to be found: a lifted function can be entered by
`recompiled()` only if it is a FALLBACK copy or was left to a hook, and all of both keep their label line. Anything else that
lands on a label of a left-out body stops the run with a line (`[x1dead] no function at ...`). CMake runs the tool and **fails
the configure step** when game/runner_dead.txt names a body that (1)-(3) can reach (`-- Runner: co1_reach: 6082 left out, 241
must stay, 0 wrong`).

### Two mistakes on the way

- p1's first boot died at frame 132 (abort): sub_0011B458 (thread 7) jumps through a table the recompiler never resolved; its
  body had been left out (case 2).
- p2: 2 of 3 Load Game boots died at frames 939 / 957 (and one single boot at 853), each `new` of a garbage size in
  `contentHash` on the hook worker; the third reached the shrine with Wander's mesh destroyed. The lifted copies behind natives
  had lost their label lines (case 3: the skin palette native goes on at 0x10f3df0 of its function). p3 put them back: 4 of 4
  boots, the mesh right. The four left-out bodies reached through hooks in those runs (`[x1dead]` lines): iosInitIntrSystem
  0x1ad460, screenBlur 0x108a780, glEnd 0x108d060, shadowDisp 0x109e0e8; with p5 none (0 lines).

## 5. Pollers (the first question of the ICO study)

`PS2X_POLL_LOG=1` (debug) prints the threads that run through a whole 65 536-cycle slice without waiting. A shrine boot:

| thread | where | what |
|---|---|---|
| t3 (LoaderSys, priority 2) | 0x100e34 (sub_00100D48, command line / arguments), 0x100f74, 0x101118, libc | boot work |
| t6 (module linker, 45) | 0x1b43b8 (relocation copies), 0x101570 / 0x101668, 0x1006xx | long work, not a poll |
| t5 (idle, 125) | 0x1ad2c0 (iosRecvMsg without waiting) | the one poller; it waits on the host (`idleWait`, round 25) |

Nothing after vblank 38. So in SotC no thread polls another thread's work except the idle thread, and n5sched's boot stall was
what round N5b found (the order of the boot's heap allocations), not a poller: before GAMECORE t6 and the main thread share
priority 45 and the slice decides who allocates first. The log does not see polls that wait in between (a sleep, a VBlank).
Round H1's starvation came from the frame release, not from a poll; the release hold is kept.

## 6. Numbers

| | main 05a700d | CO1 (p5) | |
|---|---:|---:|---:|
| grand total | 2 727 458 | **1 790 092** | **-937 366** |
| of it bookkeeping (one stub function instead of one per body) | 12 627 | 14 | -12 613 |
| real: generated bodies compiled | 1 476 300 | 656 368 | -819 932 |
| real: overrides (checkpoints, label lines, guards, fallback bodies, natives) | 1 238 531 | 1 133 710 | -104 821 |
| generated files compiled | 6 896 | 2 994 | |
| ELF file, bytes (h1's f1 build) | 102 955 664 | 69 943 732 | -33.0 MB |
| text | 69 019 658 | 44 811 324 | -24.2 MB |
| VPK | 43 293 267 | 28 881 368 | -14.4 MB |

Host memory: the guest threads' stacks take 5.5 MB of heap (11 x 512 KB) and the script stack 256 KB; the game host thread's
stack went from 1 MB to 256 KB. The 24 MB of text are not loaded any more.

Waits: nothing in EeScheduler.cpp, HostCo.cpp or decomp_subthread.cpp uses `std::this_thread::yield()` (an empty function in
vitasdk's libstdc++, round HW1), a sleep or a spin; the dispatcher's idle waits are condition variables with deadlines.

## 7. Interface note for the next round (the frame packet: game -> prepare -> graphics, three slots)

- **The game side ends in one place**: `endFrame()` (sotc_native.cpp), on the game thread t9's coroutine, called from the frame
  loop before t9 parks in the frame box (0x26d9a8). That is where a finished packet is handed over; nothing after it in the
  frame reads it. t10 (GP thread) releases the next frame at a VBlank (`gpReleaseFrameHook`, sotc_overrides.cpp).
- **Waiting for a free slot** must not block the host thread (it would stop every guest thread and the sound tick): park the
  guest thread. `EeScheduler::waitExternal(EeWaitReason::External, type, token)` from t9; the prepare / graphics thread calls
  `PS2Runtime::postEeEvent({EeEventType::ExternalWake, type, token})` when a slot comes free. Any thread may post; a post that
  comes first is kept (`m_earlyWakes`, the 16 newest), so the order does not matter. The other guest threads run meanwhile:
  three slots are three tokens. Use a token of its own per frame: a stale early wake must not match a later wait.
- **Do not wait with `yield()` loops** (HW1), and do not take a lock across a guest wait: all guest threads share one host thread.
- **Joins to remove**: every same-frame join of the hook worker (`hookjobs`), the DT1 records, the skin / palette lanes, the
  mesh lanes (`g_offloadJoin`, `g_clipJoin`, `vif1AsyncJoin`) runs on t9's coroutine today; a heap garbage move joins them all
  (`sotc_decomp::g_beforeGuestMove`), which a packet that owns its data no longer needs.
- **Stacks**: guest code runs on 512 KB stacks with the deepest use at 27 KB in 21 minutes; host code called from it (the hooks,
  the packet builder) shares that stack, 96 KB of it below the calls' floor.
- **Thread-local state** is the game host thread's, shared by all guest threads: scratch that must live across a guest wait
  belongs in the thread's own frame (it keeps it now) or in `EeHostCo`, not in a thread_local or a static.
- A script body may hold host locals across its frame end now (its frames are copied out and back to the same addresses):
  pointers into its own stack stay right while it runs, but must not be handed to another thread or kept by another object.
