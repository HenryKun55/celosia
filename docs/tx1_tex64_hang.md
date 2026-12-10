# Round TX1: the texture offload's freeze (CT2's pn_c7_3)

Branch tx1 (from ct1 9ffd3fb1). Kit: build/agent-scratch/tx1 (sr.sh / sr2.sh stress boots, val.sh validation). Vita3K 222
MHz (routes 240), 3 cores, muted, own trees ../vita3k-celosia-tx1 / -tx1b / -tx1c.

**Short version.** The freeze was not a race inside round 64's hand-over. The run's frame 1428 took 51 s (host load ~78),
so the hang watchdog's third report (30 s) read every thread's registers: `sceKernelSuspendThreadForVM` /
`GetThreadContextForVM` / `sceKernelResumeThreadForVM`. In Vita3K a suspend + resume of a thread that sleeps in a kernel
wait breaks that wait; the next hand-over to such a thread never arrives. The texture offload was the first hand-over
the game thread waited for after the read. Reproduced: suspending and resuming the idle offload thread from the game
thread (SOTC_TX1_POKE) freezes the game within a few pokes in the exact picture of pn_c7_3, with the old hand-over and
with a new one alike. Fix: the watchdog no longer reads registers in Vita3K (ps2_vita_hang.cpp). The hand-over itself
was rewritten too (sequence numbers + kernel semaphores, no untimed wait, no Dekker pair), and the card thread's waits
got a time-out. The console is not affected by this mechanism (see 2.4).

## 1. The evidence (CT2's run pn_c7_3_froze)

Build c7 of round CT2 (ELF kept: .claude/worktrees/ct2/build/agent-scratch/ct2/c7.elf), Load Game, host load rising to 78.
The hang watchdog's reports (hang/celosia_hang.txt), symbolized with that ELF:

| when (process) | game thread | tex thread (round 64's offload) |
|---|---|---|
| 96-125 s, frame 1427 | guest scripts, pcs moving (no wait) | "waits for a job", marks 1381 |
| 128.5 s | frame 1428 starts (1427 took 13.7 s) | one job done between the reports (marks 1381 -> 1383) |
| 137-198 s, frame 1428 | guest scripts, pcs moving | "waits for a job", marks 1383 |
| **~198-201 s** | **report 3 (30 s): every thread suspended, read, resumed** | (the tex thread among them, asleep in its wait) |
| 237.9 s | frame 1429 starts (1428 took 51 s) | |
| 244-269 s, frame 1429 | **"game thread's wait: tex"**, pc 010f52c8 (DispDispObjGroupModel's join site, `decomp_tex64::wrap<10>`) | **"waits for a job", marks still 1383** |

The 30 s report's registers (c7.elf):

- game thread: `sceKernelWaitSema` <- `pte_osSemaphoreCancellablePend` (its timed branch, lr 817ffdcf) <- `pte_cancellable_wait`
  <- `sem_timedwait` <- `pthread_cond_timedwait` <- `decomp_tex64::join(int)` <- `wrap<10>` <- `lift_d1::gamecore_sub_01344F60`.
  That is `g_idle.wait_for(200 us)` inside join's loop `while (g_done < seq)`.
- tex thread: `sceKernelWaitSema` <- `pte_osSemaphoreCancellablePend` (its untimed branch, lr 817ffe03) <- ... <-
  `pthread_cond_wait` <- `std::condition_variable::wait` <- `decomp_tex64::loop()`. That is `g_work.wait(lock, posted > next)`.

`ps2_hang::mark` counts every call. The thread marks "waits for a job" then "in a job" for every job; its count stayed at
1383 from frame 1428's job to the end: **the thread never took frame 1429's job up** (posted at frame 1429's texReset).
The first job handed over after the register read is the one that was lost.

## 2. What happened

### 2.1 The old hand-over (round 64)

```
post (game thread)                         loop (tex thread)
  g_posted.fetch_add(1, release)             for (;;) {
  { lock(g_mutex); g_work.notify_one(); }      mark("waits for a job")
  g_pending = true                             { unique_lock(g_mutex);
                                                 g_work.wait(lock, [&]{ return g_posted > next; }); }   // UNTIMED
join (game thread)                             next = g_posted
  seq = g_posted                               mark("in a job"); runLoop()
  if (g_done < seq) {                          g_done.store(next, release)
    lock(g_mutex); g_waiting = true (seq_cst)  if (g_waiting.load(seq_cst)) { lock(g_mutex); g_idle.notify_all(); }
    while (g_done < seq) g_idle.wait_for(lock, 200 us)
    g_waiting = false }
```

At the C++ level the work side is right (the predicate is checked under the mutex, the notify is made under it), so for
the thread to sleep with `g_posted > next` the wake-up was lost below C++; and the wait was untimed, so nothing looked at
`g_posted` again. On the Vita `std::condition_variable` is vitasdk's pthread-embedded condition (semaphore-based; its
untimed wait polls `sceKernelWaitSema(500 us)` with a `sceKernelPollEventFlag` cancellation check between, c7.elf
817ffd7c).

### 2.2 The trigger: the watchdog's register read in Vita3K

Vita3K (the user's fork, ~/Documents/workspace/games/Vita3K, vita3k/kernel/src/thread.cpp, sync_primitives.cpp,
modules/SceKernelThreadMgr/SceThreadmgr.cpp), read for this round, not changed:

- `sceKernelSuspendThreadForVM` -> `ThreadState::suspend()`: sets `suspend_requested` and stops the JIT. A thread that is
  inside a kernel call is not stopped; when the call returns, `run_loop` sees `suspend_requested` and parks the thread
  (`status = suspend`).
- `sceKernelResumeThreadForVM` -> `ThreadState::resume()`: `update_status(ThreadStatus::run)`, unconditionally (its
  `assert(status == suspend)` is compiled out), and it does not clear `suspend_requested`.
- A kernel wait (`semaphore_wait` -> `handle_timeout`) sleeps until `thread->status == run`.

So for a thread asleep in `sceKernelWaitSema` (every idle worker): the resume ends its wait at once, without a count, and
leaves its entry on the semaphore's queue (a later signal is taken for that entry); the call returns, the still-set
`suspend_requested` parks the thread, and only a later `update_status(run)` brings it back. Whether the next wake-up then
reaches the thread depends on where each of these lands; with pthread-embedded's poll loop on top (a wait call every
500 us) there are many such points. Measured (section 3): it does not reliably come back.

HW1 saw the same thing from the other side (docs/decomp_hw1.md section 6: "the registers read at 6 s kept the game from
coming back", hence the read only at 30 s).

### 2.3 The exact interleaving in pn_c7_3

1. frame 1428 (51 s long, host load): post #k -> notify -> the thread wakes, runs job k, `g_done = k`, back to
   "waits for a job": `g_work.wait` -> pthread_cond_wait -> the condition's queue semaphore -> `WaitSema(Q, 500 us)` loop.
2. ~198 s, 30 s without a frame: the watchdog's register thread suspends, reads and resumes every thread, the tex thread
   included, while it is inside that wait (and the game thread too, which was running guest scripts).
3. Vita3K ends the tex thread's WaitSema(Q) by the resume (no count; its queue entry left behind) and parks the thread
   when the call returns (`suspend_requested` still set).
4. 237.9 s, frame 1429, texReset: `g_posted = k+1`, `g_work.notify_one()` -> pthread_cond_signal -> sem_post ->
   `SignalSema(Q)`. The wake-up does not get the thread going again (the count goes to the stale entry or the thread
   stays parked); the thread "waits for a job" for good.
5. The game thread reaches DispDispObjGroupModel's join: `seq = k+1`, `g_done = k` -> `g_idle.wait_for(200 us)`, and
   never comes out (its timed wait does not end either: the same picture in every reproduction, section 3).

### 2.4 The console

The console runs the same watchdog, but (1) it reads registers only after 30 s without a frame, which is a freeze
already, and (2) the real kernel's SuspendThreadForVM / ResumeThreadForVM are not Vita3K's; nothing says they break a
wait. So this mechanism does not explain a console freeze. The console's Load Game freeze of 2026-12-02 (S2,
console-logs/run-20261202-s2-hang) does not fit the pn_c7_3 pattern either: that build had no watchdog, and its log stops
for every thread at frame 997 (the last `[stats]` at t=35, ~1 s before), during the world load's uploads; in pn_c7_3
the main thread kept printing `[stats]` (gameFps=0) through the freeze. Nothing in that log points at the texture
offload (its `[tex64] frame 600` line: 4 joins waited, normal).

### 2.5 Two weaknesses of the old hand-over (real, not this freeze)

- **The untimed wait.** One lost wake-up, from any cause, is a freeze for good. The thread now re-reads its number at
  least every 100 ms.
- **The done side's Dekker pair.** The thread stored `g_done` with a release store and then loaded `g_waiting`; the join
  stored `g_waiting` and then loaded `g_done`. A release store does not keep the later load after it on ARM (round 88's
  lane bug), so the thread can skip its notify while the join goes to sleep. The join's 200 us re-check hid it. Measured
  on p2 (the old hand-over with counters, 1.05 M hand-overs): 74 751 of 1 036 798 join waits ran out with the job already
  done (an upper bound: it includes notifies that land at the time-out).
- Measured on p2 too: 85 of the thread's timed (100 ms) condition waits ran out with a job posted, i.e. 85 wake-ups in
  1.05 M that did not wake it within 100 ms (pthread-embedded's timed condition; the untimed variant in p1 froze in none of 6 boots,
  ~6 M hand-overs). Without the counters the untimed old path survived every plain stress run.

## 3. Reproduction and proof

Debug knobs (`ps2_diag::env`, compiled out of a release build), decomp_tex64.cpp:

- `SOTC_TX1_STRESS=<n>`: n empty hand-overs before every job, each joined at once (n times a frame the hand-over's windows).
- `SOTC_TX1_STRESS_US=<us>`: the thread sleeps that long before it signals a finished job.
- `SOTC_TX1_POKE=<frame>[:<every>[:<us>]]`: the game thread suspends and resumes the idle offload thread (ForVM), resumed
  0..us later: the watchdog's read, aimed at the one thread.
- `SOTC_TX1_STALL=<frame>:<s>[:<every>]`: the game thread sleeps <s> s in texReset: a frame over 30 s, the watchdog's
  third report.
- Proof builds only (not in the branch): `SOTC_TX1_OLD_PATH=1` the round 64 hand-over, `=2` the same with timed waits and
  counters.

All runs: Load Game (the shrine input), Vita3K 222 MHz, 3 cores (old3: 1 core), muted. kit sr.sh / sr2.sh,
logs sr-<tag>.log.

| build / path | trigger | boots | result |
|---|---|---|---|
| p1 old | stress 200 | 4 (+1 Vita3K host crash at boot, see 7) | 4 OK, ~1.2 M hand-overs each, 0 freezes |
| p1 old | stress 200, 1 guest core | 2 | 2 OK (~0.7 M hand-overs each) |
| p2 old, counters | stress 200 | 1 | OK; counters in 2.5 |
| p4 old | stress 50, poke every 300 frames | 1 | **froze** after the 7th poke (frame 3798): tex "waits for a job", game in `waitDone` -> `pthread_cond_timedwait`, the pn_c7_3 picture |
| p4 old, timed | stress 50, poke every 300 frames | 1 | **froze** (frame 4458), same picture: timed waits do not save it |
| p5 old | stress 50, poke every frame, 0-1 ms | 1 | **froze** after 3 pokes |
| f4 new hand-over | stress 50, poke every frame, 0-1 ms | 1 | **froze** after 3 pokes: tex in `WaitSema(Tex64Work)`, game in `WaitSema(Tex64Done)` (100 ms belts), no "a join waits 2 s" line: the 100 ms waits themselves no longer return |
| p3 old / timed | stall 35 s (watchdog read) | 2 | **froze** (FROZE: the register read never wrote its end) |
| f5 (fix 1 + the hand-over, 100 ms belts) | stall 35 s, SOTC_HW1_REGS=1 (read forced) | 2 | **froze** 2 of 2 at the first stall (frame 1758 / 1795): the trigger, on the new code |
| f5 | stall 35 s every 1500 frames + stress 200 | 2 | 2 OK: "[registers] not read: Vita3K", "the game moves again: frame 1802 after 33 500 ms" after every stall (5 stalls a boot), frames 9138 / 5741 |
| f6 (the committed code: 2 ms join belt) | stall 35 s every 1500 frames + stress 200, 540 s | 12 | 12 not frozen: 1-3 stalls each (24 in all), the game came back from every one; frames 3198-5425 at host load 35-82. One "[tex64] a join waits 2 s" (st6_b_4, host load 82): job 602415 handed over, taken up and done at the print, i.e. the game thread itself was off the CPU (that frame took 7.1 s); frames went on (3777 -> 3799) until the script stopped the run 20 s later |
| f6 | stall 35 s at frame 1800 + stress 200, 335 s | 8 | 8 OK, frames 5598-9138 |

f6's counters over the 20 boots (each boot ~0.6-1.8 M hand-overs): late wake-ups 0-35 (thread) / 0-15 (join), woken
again 1-249, wait errors 0, joins off the game thread 0. A late wake-up costs the game thread at most ~2 ms now.

So the freeze is the suspend + resume, not a race of the hand-over: no stress without it froze anything (old or new),
and with it both the old and the new hand-over freeze. A new hand-over cannot fix a thread that the emulator leaves
parked, or a time-out that never fires; not reading registers in Vita3K does.


## 4. The fix

1. **ps2_vita_hang.cpp: no register read in Vita3K.** After the third report the watchdog reads registers only when
   `native_renderer::inEmulator()` is false (the console, as before). In Vita3K it writes
   `[registers] not read: Vita3K (...)` instead. `SOTC_HW1_REGS=1` (debug) reads them anyway. A 30 s frame in Vita3K
   (host load) is then a slow frame again, not a freeze.
2. **decomp_tex64.cpp: the hand-over** (kept: it removes the untimed wait and the Dekker pair of 2.5):
   - the truth is two sequence numbers, `g_posted` (game thread) and `g_done` (thread); every wait loops on them;
   - the wake-ups (`Wake`) are kernel semaphores on the Vita (count 0..1, `sceKernelCreateSema`): a signal before the
     wait is kept, no mutex, no pthread condition; on the Mac a mutex + condition + flag;
   - every wait is timed: the idle thread 100 ms (`kIdleBeltUs`), the join 2 ms (`kJoinBeltUs`); when the join's wait
     runs out and the thread has not taken the job up yet, the join signals the thread again. A lost wake-up on either
     side costs the game thread ~2 ms, never a freeze (f5 had one 100 ms belt for both: 3 and 46 waits ran out with the
     number there in its two first stressed boots, i.e. up to 100 ms each, hence the short join belt);
   - counted in the `[tex64] frame` line: "late wake-ups <thread> / <join>" (waits that ran out with their number
     already there: lost, or come at the time-out), "woken again" (the join's second signals), "wait errors" (a wait that
     failed other than by time-out; then 1 ms sleep, no busy loop), "joins off the game thread" (none expected); a join of
     2 s prints "[tex64] a join waits 2 s: job, handed over, taken up, done";
   - the thread signals every finished job (one `sceKernelSignalSema` a job, ~1 a frame); no `g_waiting` flag.
3. **MemoryCard2.cpp (the card thread, `cardLoop`)**: its three untimed condition waits (the save request, the first
   card call's wait for the images, the check's wait) loop on a 100 ms timed wait: a lost notify costs 100 ms, never a
   save that does not happen. Its program logic was right (predicates under the mutex).

## 5. The other host-thread hand-overs (reviewed)

| where | waits | Vita build | same pattern? |
|---|---|---|---|
| MemoryCard2.cpp cardLoop / cards() / finish() | untimed cond waits | yes (thread "aa" in pn_c7_3) | yes: **fixed** (100 ms) |
| ps2_memory.cpp MTVU (`m_mtvuWork` / `m_mtvuIdle` / `m_mtvuSpace`) | untimed cond waits, game thread waits on idle | started on first VU1 job; no MTVU thread in pn_c7_3's 25 threads | same shape; not started on this path; left (PS2 layer) |
| sotc_worker.cpp (302/775/1193) + decomp_char104.cpp:1054 | untimed | off on the Vita (`kChar104Default = 0`) | same shape; off |
| particles_guest.cpp:182, s6_coll.cpp:290, ct2_stage.cpp (branch ct2), s3_chara.cpp:204 | untimed worker waits | yes (s3 off) | no freeze: the join takes the job itself if the worker has not (a lost wake-up costs the parallel part only) |
| decomp_pf141.cpp:114 | untimed, prefetch only | yes | no join: nothing waits for it |
| disc.cpp:156 (LD4's reader) | 2 s timed | yes | no (a lost notify: a read up to 2 s late) |
| sotc_native hook worker, lane, dt1, frame log; native_renderer build / render threads | kernel semaphores or 1-20 ms timed waits | yes | no (belts since rounds 33 / 88 / 105) |
| gs_async_backend, gs_parallel.h, vif1AsyncLoop | untimed | not built / not run on the Vita | n/a |

MemoryCard2 also keeps one `g_runtime` slot for the guest thread to wake: two `finish()` calls in flight (only possible
with SOTC_TEST_SUSPEND's host-side card write) can drop one wake-up. Left as is (test-only), noted.

Every thread that sleeps in a kernel wait is exposed to 2.2 in Vita3K; with fix 1 nothing in the game suspends threads.

## 6. Validation (f6, the committed code)

Gates of every build (p1-p5 proof builds, f1-f6): 0 errors, 0 sp-based NEON alignment accesses (of 2 796 with a hint),
`sotc_vita_elf_room` 0001e000, no "segment 1 overlaps".

- **Load Game boots (bl2.sh, the console's env, tree tx1c):** **10 of 10 OK, all on the first try** (each: frames
  still advance 45-60 s after the world load's reads: 112-540 frames in the last 15 s; host load 9.9-33.7), 0 Unhandled,
  0 hang reports.
- **New Game + skip x2:** new_f6_1 (frame 7760), new_f6_2 (frame 3889, host load 44): 0 Unhandled; looked at: the
  shrine scene ("Now, be on thy way.", Wander at Mono's altar), the opening (Agro, Wander), then the START at frame 2700
  opens the map as the input script does.
- **shrine / ride7 / lake6:** 0 Unhandled each. shrine: Wander at the altar. lake6: the lake, Agro, the sword raised,
  swimming and under water. ride7: the first run (host load ~38, 5-30 fps) did not mount Agro (the route's mount input is
  timed in vblanks: Wander ran beside Agro); repeated at load < 30 (g_f6_ride7b, 0 Unhandled, frame 19818): Agro
  mounted and galloping. That repeat's first try did not print a log line within 150 s and was retried by v3k.sh (try 2
  booted).
- **Heap (the coordinator's item):** the last `[t1] ... alloc fails` is **0 in every run** of this round (62 runs: proof
  builds, f5, f6; 0 Unhandled in all of them). `[vita:mem]` arena peak: Load Game boots 87.9-90.9 MB, stress boots 86.7-91.3 MB, routes: shrine 91.2,
  lake6 98.4, ride7 94.3 / 105.6, New Game 92.1 / 96.0 MB. CT2's runs of its base/c7 builds on the same routes: alloc fails
  0, bl2 86.2-90.7, shrine 91.5, lake6 99.6 / 98.1 (c0), ride7 104.2, New Game 92.0-92.6 MB. TX1 adds two kernel
  semaphores and no heap allocation: the same within run-to-run spread.
- No timing pairs: the hand-over's hot path is one kernel semaphore signal a job each way (~1 a frame); the watchdog
  change only matters after 30 s without a frame. Not measured (labelled: expected within noise).
- grand_total.py: 1 706 281 before and after (host code only; no guest-shaped code touched).

## 7. Leftovers

- Vita3K: `ThreadState::resume()` should restore the thread only from `suspend` (and clear `suspend_requested`), and a
  kernel wait should not end on a resume. Not changed here (Vita3K is its own repository); with fix 1 the game no longer
  calls these functions in Vita3K.
- One Vita3K host crash at boot in 62 runs (sr_old1_1: `std::system_error: condition_variable wait failed:
  Invalid argument`, before the first frame; Vita3K's `status_cond` is waited on with two different mutexes). Not the
  game's; not seen in the other runs or other kits' logs.
- The MTVU waits (section 5) if it is ever started on the Vita.
- "[tex64] a join waits 2 s" is printed after a wait that took 2 s even when the job is done by then (st6_b_4: the game
  thread itself off the CPU at host load 82). The kit's sr.sh / sr2.sh counted it as HANG and stopped the run; read the
  numbers in the line (done = job: not a freeze).
- The kit's 60 s "no frame line" detector (sr2.sh FROZE) also fires 25 s after a 35 s stall if the game does not come
  back; the stall runs of p3 / f5 with the read forced were confirmed by the watchdog file (no "moves again", the
  register read never wrote its end), not by the detector alone.
- Any console freeze is still unexplained by this round (2.4).
