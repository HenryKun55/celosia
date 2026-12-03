# Round HW1 (2026-12-02): why the game freezes on the console, the fix, and a watchdog that reports the next one

Base: branch k4w (main 05a700d + K4 + W2). Branch hw1. Kit: build/agent-scratch/hw1.

## 1. The cause

Two worker threads wait in **busy loops** for work that a lower-priority thread can be holding up. `std::this_thread::yield()` is an
**empty function** in the Vita's libstdc++ (vitasdk's `c++config.h`: `/* #undef _GLIBCXX_USE_SCHED_YIELD */`), so the loops that end in
it never give their core away. In the frozen build's own code (k4w.elf) `dt1::waitDone` is a dozen instructions round and round, with no call:

    845eeb9a: ldrexd r0, r1, [r5]   ; g_done
    845eeb9e: dmb ish
    845eeba2: cmp r3, r0 / sbcs r2, r4, r1 / bcc (done)
    845eebae: ldrb r2, [r6]         ; g_token: taken by the DT1 worker
    845eebb4: bne 845eeb9a

The Vita runs the highest priority that is ready on a core and nothing below it. The threads (from the console's own `[threads]` lines):

| thread | priority (lower runs first) | cores |
|---|---|---|
| DT1 worker (makes the model records) | 140 | 1 only |
| hook worker (draws the model jobs) | 150 | 1, 2 |
| main | 160 | 1, 2 (K4: 3) |
| render thread | 191 | **2 only** |

The freeze:

1. The render thread is inside newlib's malloc / free and holds the heap's lock (it frees the uploads' buffers).
2. The hook worker wakes; core 1 is the DT1 worker's, so it goes to core 2 and the render thread stops there, the lock still held.
3. The hook worker's job needs a model record that the DT1 worker is making: it busy-waits for it (`dt1::waitDone`), for good.
4. The DT1 worker, making that record, asks for memory (a new plan, a job's lists) and sleeps on the heap's lock.
5. Nobody runs again: the render thread can run on core 2 only, which the hook worker keeps. Every other thread stops at its next
   malloc or behind the render thread. No crash, so no core dump; the sound callback needs neither, so sound may go on.

`tools/hw1_invmodel.py` searches every interleaving of these three threads, the two cores, the lock and the record: with the busy wait
the stuck state is reached (the lock held by the render thread, core 2 running the hook worker, the DT1 worker waiting for the lock);
with the fix of section 3 none is.

That this can happen follows from the code and from how the Vita schedules. That it *is* what happened in the logs is a conclusion,
not an observation, but it accounts for each thing in them (section 2), and the watchdog (section 4) would show anything else.

**Why since December:** the DT1 worker is on by default since round F1 and had never run on the console before. Console sessions:

| | sessions | frozen |
|---|---|---|
| without the DT1 worker (the logs of 2026-11-24 to 11-27, 180 to 625 s each) | 15 | none known |
| with it running (zm3, H1, S2, K4W, K4W again) | 5 | 4 |
| S1: ended at frame 321, before the first 3D scene starts that worker | 1 | not this |

**Why in the first moments of a 3D scene:** the records need memory only then (new models' plans; each of the 512 slots of the job ring
grows its lists once) and the render thread frees the most then (uploads). Once the slots have their room, the window closes: H1's
165 s run passed the same scenes. **Why never in Vita3K:** its cores are three interchangeable slots handed round every 20 000
instructions, without priorities or affinities: the render thread always gets another turn.

## 2. What the logs prove

(console-logs: run-20261202-k4w, run-20261202-s2-hang, run-20261201-zm3 against run-20261202-h1 and the November runs)

- **There are four freezes.** (The fourth, run-20261202-k4w-hang2, is below.) run-20261201-zm3 (the build before H1) ends exactly as S2 does: in the seventh frame of the
  world's first pictures, "picture held", 1 014 draws, ~t = 48 s. It was taken for the "Loading data" hang that H1 fixed in Vita3K
  (docs/decomp_h1.md). It was not that one: the card was read and the world was running. H1's fix is right for its own hang and has
  nothing to do with this freeze; neither have S1, S2, K4 and W2.
- **K4W: the main thread stopped at its first malloc.** Its `[stats]` line is written piece by piece (~110 writes) and ends after
  `gfx=Medium`: the next thing the statement does is build a std::string longer than 15 characters, its first heap allocation. The
  line needs no GL, no game and no lock but the heap's; main was on core 3 with nothing else busy there. A stop at that piece by
  chance is 1 in ~110. (That main was in the middle of the line at all is nothing special: in H1 the same line at the same scene took
  ~36 frames, 1.6 s, because every piece is its own write to ux0: while the disc streams.)
- **S2 and zm3: no GPU, no display.** For six frames before the end nothing was drawn (`targets 0 scenes 0`, pictures held while the
  models are built); the render thread was uploading 50-78 ms a frame with the GL lock held. Its stop silences main as well: after 3 s
  without a picture main draws the window itself and waits for the GL lock, before the next 5 s `[stats]` line.
- **The game thread alone stopping is excluded** (S2): main would have gone on drawing and printing.
- **K4W's second freeze (run-20261202-k4w-hang2):** the same scene, not the first boot of the new shaders. The last lines are frame 453
  (a 206 ms frame, the first 3D pictures) and a disc line; nothing more. Main's `[stats]` at 15 s is whole, the one at 20 s never began
  (its first step builds a string, i.e. a heap allocation; the GL lock would silence it too: this log alone does not tell them apart).
  The DT1 worker's `worker priority 140` line is there, glued behind a half-written line of main (a search for lines that begin with
  `[dt1]` misses it): the worker was running as usual. It fits the model (first frames of a 3D scene) and proves nothing more.
- Not the cause of these four: the memory card (read), running out of heap (85-92 MB of 160-176 used), GPU memory (36-50 MB free), the
  sound, the new core 3 placement (zm3 and S2 had none), CapUnlocker (installed after two of the three).
- Not excluded by the logs alone: a ux0: write that never returns (every thread writes there). It does not explain why no session
  froze without the DT1 worker. The watchdog tells the two apart.

What changed between the last good November build (832d3bc) and 05a700d in threads, waits, logging, vitaGL and I/O: the DT1 worker on
(F1), the frame change's `[gl:mem]` bookkeeping on the render thread (Z4), the carrier threads deleted (Z3a). vitaGL is the same
since 2026-11-07. Z4 was read for shared data: the game thread waits while the render thread walks its maps; nothing found.

## 3. The fix

- **game/overrides/sotc_native.cpp, `dt1::giveWay()`**: the hook worker's wait for a record and the DT1 worker's two waits sleep 50 us
  (sceKernelDelayThread) where they called the empty yield; the first 256 looks stay. Chain step 3 is gone: the render thread runs
  while the hook worker sleeps, gives the lock back, and the DT1 worker goes on. No switch: the old wait is a bug. `SOTC_DT1=0`
  (F1's kill switch) still turns the whole worker off. The game thread's own waits (`drain`, `mdslane::join`, a full job ring) stay
  busy loops: it is alone on core 0, nothing of ours needs that core.
- **The same kind of wait elsewhere (hazards, not seen in the logs)**, own commit: vitaGL's bookkeeping lock (our celosia.patch)
  was a bare spin lock between the render thread (191, core 2) and vitaGL's collector (priority 160, any core); a waiter now sleeps
  after 200 looks. The heap reserve's lock (only after an out-of-memory) likewise.

Every other wait of the workers was looked at: the lane, the builds, the texture offload, the particle and collision workers and the
render thread sleep on semaphores or timed conditions.

## 4. The watchdog (src/lib/ps2_vita_hang.cpp, runtime/ps2_hang.h)

On by default on the Vita; `SOTC_HW1=0` turns it off. A thread of its own (priority 64, any core, static buffers, sceClib formatting,
sceIo directly; no malloc, no stdio, no lock of the game's) counts the game's frames 4 times a second. After 6, 12 and 30 s without
one (90 s while no frame has come yet; looks are counted, so a suspended console is no hang) it writes a report:

1. **ur0:data/celosia_hang.txt** (internal storage), in parts, each written before the next is asked for: every thread's last mark and
   since when, the calls in flight (sceIo*, the GXM calls that can wait: thread, arguments, age; seen for newlib, SDL and vitaGL too
   through `--wrap`), the last finished calls over 150 ms, the GPU's fence against the scenes given to it, swaps and pictures shown,
   vitaGL's bookkeeping lock, the named locks (GL, hand-over, log ring, hook jobs, builds: taken, by whom), the log ring's fill; then
   every thread (priority, cores, state, CPU time within 200 ms, wait type and id); then what each waits for (semaphore / mutex with
   its **owner**), every light mutex that is taken (the heap's is `malloc mutex`), and the log lines not written yet.
2. **ux0:data/celosia/hang.txt**: the same text, by a second thread, so that a dead ux0: stops only that one; ur0's report then says
   `[ux0] DOES NOT ANSWER`.
3. After the third report (30 s: not before, reading them can stop a game that would have gone on) a third thread adds every thread's registers and the return addresses on its stack
   (sceKernelSuspendThreadForVM / GetThreadContextForVM / ResumeThreadForVM, last and apart: these calls were never used on the console).
4. One report a session, with the game still running, when a storage call has not returned for 10 s.
5. A few lines over the shown picture (Vita3K does not show them: not tested) (written straight into the shown buffer): report numbers, storage answers, where the game and
   the render thread are, and DONE after the third. If no storage answers, a photo of the screen still has the main facts.

A game that moves again gets a line with how long it stood. Cost: two relaxed stores at ~25 places a frame, one slot around each of
those calls, 4 wake-ups a second.

Reading one: `[light mutexes]` with `malloc mutex ... owner render` while `hook` is RUN with the whole 200 ms of CPU time = the
freeze of section 1 (should not come back). `[calls]` with a `sceIoWrite` / `sceIoPread` seconds old and `[ux0] DOES NOT ANSWER` = the storage. `[gpu]` behind > 0
and `sceGxmFinish` / `sceGxmDisplayQueueAddEntry` in flight = the GPU. A thread with run ~200 000 us and a pc = a busy loop, where.

## 5. Logging

`SOTC_LOG_STDERR=0`, which the last console env files set, makes every line its own write to ux0: from the thread that prints it (the
game, render and main threads included; S1 measured 64-81 ms hitches from it). Without it (the default since round 34) all of it goes
through the ring and one writer thread. The package's `env.txt` leaves it out; `env-diag.txt` has the old setting, for a repeat of the
frozen runs' conditions.

## 6. Checks

Vita3K cannot reproduce this freeze (its cores have no priorities and no affinities), so every boot below shows only that the round
breaks nothing. Only the console can show that the freeze is gone.

Build p5 (the fix, the hazards and the watchdog): 0 errors, 0 sp-based NEON alignment accesses, room 0001e000, no overlap;
dt1::waitDone calls sceKernelDelayThread; 31 import libraries as k4w; 9 new functions, all in the 3.60 list.

Watchdog, `SOTC_HW1_TEST`, eight of eight on p5:

| test | stopped | what the report said |
|---|---|---|
| game | game thread sleeps | game: its mark; 3 reports on both storages |
| spin | game thread runs for good | the registers' pc is the spinning function |
| render | render thread sleeps with the GL lock | GL lock owner render, game and main wait for it |
| celo | vitaGL's bookkeeping lock held | lock TAKEN, owner render |
| ux0 | every ux0: call | three reports on ur0:, "ux0 DOES NOT ANSWER", nothing on ux0: |
| log / io | one log write / one disc read (the game goes on) | the one report of the stuck call, with its thread and age |
| short | game thread sleeps 9 s | one report, then "the game moves again" |

What the tests found and changed: the report was empty in Vita3K (sceClibVsnprintf answers 0: own formatter now); a stuck storage call with the game
running was not reported (now it is); the registers read at 6 s kept the game from coming back (now only at 30 s).
Not testable in Vita3K: the text over the picture (it shows the GPU's picture) and the thread state / wait / CPU columns (stubs there).

Runs (Vita3K, p5; pictures looked at):

| run | result |
|---|---|
| Load Game boots | 10 of 10, frames still advance a minute after the load |
| title / intro boots left running 2 minutes (they reach the 3D scenes, ~1 970 draws) | 10 of 10 |
| shrine / ride7 / lake6 (the package's env.txt) | 0 Unhandled each; Agro mounted at frame 4503; pictures normal |
| watchdog reports in those 23 runs | 0 (no false alarm) |
| H1 (f1.vpk) with SOTC_DT1=0, Load Game boots | 10 of 10 (14 others were void: an old Vita3K of mine was still running) |

Speed (shrine, 222 MHz, alone on the machine, A B B A, game thread ms over the frames with 400+ draws):

| | A | B | B - A | A1 against A2 (noise) |
|---|---:|---:|---:|---:|
| H1: DT1 on (A), off (B) | 47.35 | 46.50 | -0.85 | 0.75 |
| k4w (A), p5 (B) | 47.07 | 46.65 | -0.42 | 1.26 |

Both within the noise: no cost seen. Not measured on the console. Grand total 2 727 460 -> 2 727 460 (nothing removed).

Package: build/agent-scratch/console/install-hw1 (eboot.bin 41 951 185 B, env.txt, env-diag.txt).
