# Round SP1 (2026-12-23): the script system's speed. The sleeping sub-threads in a flat table and WaitSema's uncontended path

Branch sp1 from nb53 (c193a1ff). Kit build/agent-scratch/sp1-kit, made by tools/sp1kit/mkkit.sh from nb53-kit. The art
reference is build/release/builds/nb53f.vpk. Vita3K trees ../vita3k-celosia-sp1 and -sp1b run at 222 MHz with 3 cores, muted.
Words used: **measured**, **tested**, **read** (from the code), **ESTIMATE**.

## 1. What the brief asked and what is there (read + measured)

The brief named "the script VM" as the target: AOT of script bytecode, a threaded interpreter, or skipping idle scripts.

**There is no bytecode VM.**
- SotC's scripts are compiled MIPS functions. They are lifted and natives, and run as coroutines (sub-threads).
- docs/arch_plan.md section 7 had already rejected a script AOT.
- The per-frame "VM" is only machinery:
  - execScript walks 16 priority groups (script_pass.cpp);
  - each object is woken (isysWakeupSubThread);
  - its body runs until scrRun / scrRunM;
  - the frame end (script_frame.cpp) puts it back to sleep (isysSleepSubThread);
  - since CO1, the host frames of a sleeping sub-thread are copied out to a map and back in at its next wake.

**Census** (measured). This is the build with SOTC_SP1_STATS 1 (game/overrides/sp1_stats.h), on the R1 forest route
(tools/sp1kit/forest.sh), frames 300-8455. Rates a frame:
- 53 wakes, all of them resumes. Fresh starts: 0.09. Wakes of an ended sub-thread: 0.
- 431 bytes copied in and 431 out a wake.
- Frame ends by case: 0xB0 26, 0x128 6, chara 4.9, 0x1E0 6.7, default 4.8.
- 42.6 scrRun and 5.3 scrRunM.
- **runMIdle 0**: no scrRunM wait is idle, so there is no idle script to skip.
- 168 WaitSema calls a frame.

**Profile share** (measured, Vita3K sampler, nb53f, forest window 150-330 s). The whole machinery is **5.0 % of the game
thread**:
- sub-thread switch 1.36 (host::run 0.78);
- group walk 2.15;
- frame end 0.34;
- pass 0.41;
- class dispatch 0.18;
- letters 0.57.

The group lock's kernel calls are part of the group walk: forFirst 0.56, forExit 0.37, waitSemaphore 0.19, publishSnapshot
0.16, signalSema 0.14, getThreadId 0.09.

At the shrine the machinery is 5.3 % (tools/sp1_profcat.py). Bigger slabs lie outside this lane:
- the generated layer's slot marshalling, about 8 % (ZL lane);
- libc, 4 %.

**Conclusion.** Even deleting the whole machinery would save at most about 5 % of the game thread. No structural VM win exists
to take. What can be taken exactly is the switch's bookkeeping and the lock's syscalls.

## 2. The design (code)

**(a) The flat sleeper table** (decomp_subthread.cpp, host::Sleepers).
- It replaces `std::unordered_map<uint32_t, Frames>` with `Frames` holding a `std::vector<uint8_t>`.
- Structure:
  - open addressing by record (multiplicative hash, linear probing);
  - the table is never more than half full and doubles from 256 entries;
  - deletion by backward shift;
  - each entry holds its frames inline up to 640 bytes; past that, a heap block of its own.
- A wake costs one hashed probe, and the copy back comes from the entry's own lines. There is no bucket array, node or vector
  header to touch: three dependent cold lines fewer a wake on the console.
- The entries are made, found and dropped at the map's moments:
  - a sub-thread's end;
  - the sweep, with its own rule and its trigger at the same size (512 / every 64).
- Counts, resumes and fresh starts are therefore the map's. The report line's "asleep" reads the table.

**(b) WaitSema's uncontended path** (decomp_sema.cpp waitSemaNative, EeScheduler::waitSemaphoreFast).
- The path is taken when all of these hold:
  - a thread is running in this rdram;
  - ctx is its active context (checked);
  - the semaphore exists and its count is above 0.
- It takes the count, sets v0 = id and returns to ra. That is what the stub's waitSemaphore does in that case, minus:
  - the binding call (a no-op while a thread runs);
  - the debug snapshot's publish (made at the next one, as round 139's PollSema does).
- Everything else goes to the stub.
- Measured on the forest route: 1 438 504 fast calls, 888 through the stub.

**Off switch:** `SOTC_SP1=0` (std::getenv, read once, works in release). It brings back the map and the WaitSema stub. It is
listed in docs/switches.json and in docs/release_config.md (kill switches).

## 3. Proof (tested)

**Cross-run state-hash proof: impossible, and why.**
- The stats build hashes the script state after every wake:
  - record, switch words, the running object, the end flag;
  - the RegFrame live slots (sp1h on the [co1] line).
- Two runs of the *same* build on the same route (st_a / st_b) already differ from frame 51.
- The cause: the game is variable-step (EE timer) and disc/load timing drifts. The user's session-15 replay
  (tools/sp1kit/replay.sh) desyncs at the shrine.
- A per-frame old-vs-new hash comparison over a replay therefore cannot be 0 even for identical code. Replaced by the
  following three checks.

**In-run shadow on a real run** (sh_t, sp1t = sp1f + SOTC_SP1_STATS 1, forest route 330 s, frames 300-8455):
- The map is kept beside the flat table.
- At every wake the entry each finds is compared: found or not, pc, sp, host sp, size, all frame bytes, and the count asleep.
- Result: **443 012 checks, 0 differences.** Wander was climbing the R1 wall in the last shot.

**Synthetic** (tools/sp1_subthread_check.py). This is NB53's harness: old c193a1ff (the map) against the new text, each in
its own RAM and host stack, the real HostCo switch.
- Additions:
  - an op that sets only a record's end flag (the sweep's third test);
  - a check of the table alone against std::unordered_map: records from a small pool so many share a home slot; adds,
    finds, erases and growth; all fields and bytes compared.
- 20 000 cases, 1 098 553 operations, **0 differ**, with the table on and with `--off` (SOTC_SP1=0).
- The table alone: 219 621 steps, 30 278 erases, 0 differ.
- Coverage: the table grew to 2^11 entries, and frames up to 1 072 bytes took the heap path.

**Mutants:** all 8 killed (20 000 cases each).
- SP1's 5:
  1. the backward shift's `>=`;
  2. the sweep's ended test;
  3. the entry's record;
  4. the count's decrement;
  5. the entry's stack word.
- NB53's 6, 8 and 13.
- Two of SP1's (1 and 2) survived the first harness. That is why the two additions above were made; both are killed now.

WaitSema's path is proved by reading the code: it does the same writes as waitSemaphore's count > 0 branch. The run's counters
are in the shadow line.

## 4. Speed

**Mac bench** (measured): the harness, one wake + sleep round trip, old new new old, a process each, 2 M round trips × 5.
- Old 93.9 ns, new 91.0 ns (-3 %).
- With one sleeper the map's lookup is warm and cheap. The table's gain is in cold lines, which this bench does not show.

**Vita3K 222 MHz A/B** (measured, indicative only). sp1f with the switch alternating (on, off) × 3 on the forest route,
330 s a leg, [frame] 60-frame blocks from game frame 4000 (tools/sp1_ab.py):

| | on (SP1) | off (SOTC_SP1=0) |
|---|---|---|
| legs (frame ms) | 18.86 / 32.16 / 20.13 | 20.52 / 20.95 / 25.75 |
| median frame ms | **20.13** | **20.95** |
| median game ms | 18.70 | 18.56 |
| median busy (game - sync) | 17.17 | 16.45 |

The noise is larger than the effect:
- legs of the same side differ by up to 13 ms;
- the route desyncs: Wander ends at different places on the wall, e.g. leg on2 stayed in a slow spot;
- the frame medians favour SP1 by 0.8 ms, while the busy medians favour off by 0.7 ms.

**Conclusion: no measurable Vita3K difference.** It agrees with the expected size, a few tenths of a ms.

## 5. Console ESTIMATE

**ESTIMATE: 0.1-0.3 ms a frame saved on the console's ~40 ms forest frame (0.3-0.7 %).** How it was reached:
- The flat table removes part of host::run's 0.78 % (Vita3K share): the map's hash and bucket walk, and the vector header
  per wake. Taken as about a third of it, 0.25 %.
- WaitSema's path removes most of waitSemaphore 0.19 + the binding 0.07 + the share of publishSnapshot 0.16 that WaitSema
  causes, about 0.3 %.
- Applied to 40 ms: about 0.2 ms.

The console misses cache more than Vita3K's host, so the table's part may be larger there. Only the console A/B
(`SOTC_SP1=0` against no env) can tell.

**What would move the 40 ms.** Not the script machinery: it is ≤ 5 %. Larger candidates:
- the generated layer's slot marshalling (about 8 %, ZL lane);
- libc (4 %);
- the bodies the scripts call.

PROF2's console profile (pending) should pick among them.

## 6. Build

sp1f, built from 1d4428fb:
- gates: 0 errors, 0 overlap, 0 sp-based NEON (of 1899), room 0x1e000, RELA off;
- art 13/13 vs nb53f.vpk, 0 differ;
- vpk md5 `8e467485c7f09dcb92aebda93bdff56e` in build/agent-scratch/sp1-kit/sp1f.vpk;
- Load Game boots on the forest route (every A/B leg booted on its first try); the screenshot at 90 s shows Wander in the R1
  forest with normal ground and walls.

Not run: boss, save / load, a fresh grab test (this is not a merge).
