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
- **Stacks**: guest code runs on 512 KB stacks with the deepest use at 9.2 KB in 21 minutes (section 8); host code called from it (the hooks,
  the packet builder) shares that stack, 96 KB of it below the calls' floor.
- **Thread-local state** is the game host thread's, shared by all guest threads: scratch that must live across a guest wait
  belongs in the thread's own frame (it keeps it now) or in `EeHostCo`, not in a thread_local or a static.
- A script body may hold host locals across its frame end now (its frames are copied out and back to the same addresses):
  pointers into its own stack stay right while it runs, but must not be handed to another thread or kept by another object.

## 8. Validation

Vita3K, 222 MHz, 3 cores, muted, own tree, 89 MB eaten, the console's card. Builds: p5 = 958663d; p7 / p8 = p5 + leaveThread as
a loop + counters (the final code). Gates of every build: 0 errors, 0 sp-based NEON accesses (of 2 111), sotc_vita_elf_room
0001e000, no overlap.

| | build | result |
|---|---|---|
| 20 Load Game boots (bl2.sh: frames still moving 60 s after the load) | p5 | 20 of 20 OK (load 4 to 18) |
| 21 Load Game boots | p8 | 21 of 21 OK: load 13 to 30, two above 40 (44, 60: OK, 2 boots repeated at 7 and 25: OK) |
| ride7 1 250 s | p5 / p5 / p7 | mounted at 2 227 / 9 300 / 3 160; 40 038 / 31 458 / 40 038 frames; no freeze |
| lake6 | p5 480 s, p8 400 s | 14 058 frames; 4 758 (load 53, 25 stalls over 1 s: not counted), repeated: 8 234 frames, 0 stalls over 1 s until frame 8 230, then 4 (worst 10.2 s) as the host load went from 28 to 66 (below) |
| shrine 300 s | p5, p8 | 6 978, 5 358 frames, 0 stalls over 1 s |
| attract 400 s (no input) | p5 | 17 178 frames |

In every run: 0 Unhandled, 0 `[x1dead]` lines, 0 jumps out of a call, 0 stack-floor hits. Pictures looked at: shrine (Wander and
Mono), ride (300, 600, 900, 1 200 s), lake (240, 360, 420 s), attract (360 s). leaveThread's nesting was 1 in all 924 readings.

### The idle thread's stack (found in r5 / r6, fixed in p6)

`leaveThread` called the next turn's handlers, and a handler that woke a higher-priority thread left again from inside that
call. The idle thread, interrupted at every turn's start, went deeper with run time (r5 15 -> 27 KB, r6 14 -> 40 KB; it would
have ended in the overflow stop). Now a loop; the nesting is counted per stack (a stop past 8). r7 (p7, 1 250 s), deepest use
in bytes at 290 / 605 / 1 195 s: t1 9 172, t2 528, t3 6 360, t4 4 340, t5 5 872, t7 6 200, t8 9 244, t10 4 204, t11 7 096,
t12 2 804 (the same at all three); t9 6 232 / 6 424 / 6 424; script stack 14 KB.

### Stalls

| run | build | frames | over 100 ms | over 1 s | host load | black shots |
|---|---|---:|---:|---:|---|---|
| r5 ride7 1 250 s | p5 | 40 038 | 303 | 10 (worst 4.28 s) | 5 to 28 | 1 |
| r6 ride7 1 250 s | p5 | 31 458 | 60 | 0 | under 7.8 | 0 of 40 |
| r7 ride7 1 250 s | p7 | 40 038 | 60 | 0 | 7 to 12 | 0 of 40 |
| s5 shrine 300 s | p5 | 6 978 | 19 | 0 | 3 to 5 | 0 |
| a5 attract 400 s | p5 | 17 178 | 64 | 0 | | 0 |

r5's stalls came in two spells (frames 9 858-10 998 and 26 556-26 584), all threads slow at once, with the host load rising
from 15 to 28 in the second; they did not repeat. The black shot is the host loop's own empty frame: it draws when the GS has
shown no picture for 3 s (ps2_runtime.cpp), and frame 26 561 took 4.28 s. That the host caused them is the likely reading, not
proven. Two more stalls came in the p8 lake runs: l9 (4 frames, worst 10.2 s, then the run's end, two black shots) while the host
load went from 28 to 66: in the same two minutes a run of another round on its own build without CO1 (nb1 nLf1_3) had frames of
14.4, 15.4 and 15.7 s and recovered; and l10 (1 frame of 15.1 s at 13:08:20, load 19 -> 37 within 20 s; the game's own watch saw
the whole process stopped for 4.7 s: `[resume] wall-clock gap`), 11 298 frames, no black shot of 16. No guest wait shows in any
of these frames (the `waits` field is empty).

### Game-thread time (solo, shrine, frames 1 300-3 900, 43 windows of 60 each)

H1's f1: 48.3 and 49.8 ms; p5: 47.9 and 46.3 ms. The difference (-1.9 ms) is about the spread between two runs of one build
(1.4 to 1.6): within noise. The ride7 pairs are not comparable (they mounted at different frames). No console number exists.

### The mount tries of the ride route

p5 to p8 mounted later than other builds' runs had (2 227, 4 938, not in 240 s, 9 300 ...), so the tries were logged step by step
(`SOTC_RIDE_LOG=1`) on p8 and on main 05a700d with the same log (f2), 6 runs of 240 s each, in turn:

| | p8 | main |
|---|---:|---:|
| presses / seen by the game's pad block the next frame | 72 / 63 | 64 / 57 |
| presses not seen (the mount itself, or a gap in the log) | 4 | 4 |
| held by the game for 5 frames (of all holds) | 48 of 78 | 44 of 61 (5 runs) |
| answered with the leap | 53 | 37 of 54 (5 runs) |
| leaps: start distance, facing error (medians) | 2.11, 1.08 rad | 2.11, 1.08 rad |
| mounts per leap | 4 of 51 | 6 of 38 (5 runs) |
| runs mounted in 240 s | 4 of 6 | 5 of 6 |

The order of turns inside a frame (`patch_order.py` of the kit: guest threads, script wakes, Agro's step, the root motion /
mount test 0x10D1100, the pose of Wander and Agro) is the same in both: Agro's step, Agro's script, Agro's pose, Wander's pose, in
every one of 578 (p9 = p8 + log) and 1 266 (f3 = main + log) frames around the leaps and 300 riding frames of p9; the same script
wake order (one list in 98 % and 92 % of the frames, the others differ by one `sd` object at the end); the same thread turns a
frame (T4 2.0, T5 1.0, T8 2.1, T9 1.0, T10 2.0) and the same frame end (`T5 T8 T4 T8 T10 T4 T10 T9` in 96 % and 98 %). A
VBlank's turns fall between Agro's and Wander's work in 1 to 3 frames of 578 and 1 to 5 of 1 266. f3 did not mount in its first 420 s; in a
second run it did, and its 300 riding frames have p9's wake order (one list, 300 of 300 frames in both), Agro's pose before
Wander's in 300 of 300, 3 interrupted frames in both and the same frame end (299 and 291 of 300). So a one-frame-old pose is
ruled out, and the rest is the route's own scatter.

## 9. Merging, and what is left

Deleted switches: `SOTC_S17IOP`, `SOTC_S17IOP_LOG`, `SOTC_S17IOP_PARTS` (+ the dead `SOTC_S17IOP_CHECK` row), `SOTC_Z3B`,
`SOTC_Z3B_CHECK`, `PS2X_XFER_RETURN`, `PS2X_XFER_AUDIT`, `PS2X_XFER_STATS`, the A/B names `s17iop` and `xferreturn`. Without
effect now: `SOTC_A<n>TYPED=0` for the adapters made unconditional (A1-A11); they still act on the 356 adapters kept. New, debug:
`SOTC_CO1_LOG`, `SOTC_RIDE_LOG`, `PS2X_POLL_LOG`. No kill switch.

The passes on a merged tree, in this order (all idempotent; the runner is found from the worktree's main checkout, or
`--runner DIR`):

    python3 tools/co1_resume.py
    python3 tools/co1_twins.py
    python3 tools/x1_dead_generated.py --runner /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner --out /tmp/x1out --write game/runner_dead.txt
    python3 tools/co1_reach.py            # 0 wrong; CMake runs it again
    python3 tools/grand_total.py

Never merge game/runner_dead.txt by hand. z3_kill.inc / z3_check.cpp stay deleted. A branch that adds a lifted or typed function
needs nothing else; one that adds a pre-install hook in a file not in `co1_reach.HOOK_FILES` must add the file there.

Left for later rounds:

- 2 994 generated bodies: 1 955 with no other body (405 856 markers), 285 runtime stubs, 241 that something still reaches, the
  natives' own fallbacks, and the 298 adapters whose tests never hold (t1_nofold.inc).
- The guest context per thread and the R5900 register file in every body; the kernel objects are still EeScheduler's.
- The `{ return; }` after every guest call (a jump out of a call: never taken in any run; the recover points still need it).
- Interrupt handlers as guest code on top of threads; the VBlank as a fixed point of the frame (today: at checkpoints).
- tools/z3b_rewrite.py still writes the z3x entries; a regeneration of Z3b's text must drop them (co1_twins does it after).
- docs/n5_blocking.txt's meaning changed: BLOCK no longer decides whether a function can be a plain call.
