# Round NG1 (2026-12-08): the New Game crash after round CO1

Branch ng1 from cr1 ba5f6304. Kit: build/agent-scratch/ng1 (cr1's scripts, sync.sh copies game/pgo; routes `new`, `newplay`
from LD3, `menu` new). Vita3K tree ../vita3k-celosia-ng1. Mac runner: build/agent-scratch/ng1/mac (from the kit's src/).

State words: **proven** (a trap, a dump or a run shows it), **guessed** (consistent, not shown).

## 0. Failed checks and open points first

- **grand_total goes UP**: 1 678 770 (cr1) -> 1 706 653 (+27 883). All of it is the 34 generated bodies the fix puts back
  in the build (section 2); no other code changed. A smaller fix (the labels lifted by hand) was not done.
- **The Mac runner did not reproduce the crash at first**: the kit's `new` input (vblank times) opens the Load Game screen
  on the Mac (the title menu comes earlier there), so the first two Mac runs never played New Game. With the Mac's own
  input (`in_newmac.txt`, two START presses before UP) the Mac plays the opening and, after the skip, stays on a black
  loading screen to frame 3 300 (no crash; section 4). Not followed further.
- **Another CO1 defect, seen on the Mac only, not fixed** (section 5): the memory card thread (t7, sub_0011B458) nests one
  host call per card command (its `jr` table enters its own generated body at a label). On the Mac's Load Game screen it
  grew 85 bytes a frame and stopped the run at frame 5 358 (floor, then `[x1dead] no function at 0012073c`). On the Vita
  (Vita3K, Load Game screen left open 260 s, and the New Game route) t7 stayed at 2 480 / 5 288 bytes.
- **New Game without the skip to the first colossus fight's start: NOT reached.** The opening plays to the end (Wander
  at the altar, in play) twice without a crash (f_newplay, f_newboss2), but the teleport to colossus 1 did not take
  (f_newboss: fired before the game handed control over) and the second try's input entries after the opening were
  never taken (f_newboss2, section 6). Not followed further.
- Load Game boot 6 of 10 was SHORT on its first try (82 frames in the last 15 s, host load 31), repeated: OK; boot 5 OK
  with 5 stalls over 1 s at host load 31 (section 6).

## 1. The cause (proven)

New Game -> the opening -> the altar scene (with or without the START skip): a script sub-thread runs a state switch in
`gamecore_sub_0134B2C8` (0x134b2c8). Its `jr` goes through a jump table in data (0x1467E40, index = the object's state
+8, < 5) whose targets lie past the function's end, inside the recompiler's next "function" `gamecore_sub_0134B3E8`
(0x134b3e8-0x134b490): 0x134b3e8, **0x134b420**, **0x134b458**. The lifted copy of 0x134B2C8 makes the jump through the
table (`PS2_JUMP_GUEST(jumpTarget)`); slot 0x134b420 holds the generated symbol `gamecore_sub_0134B3E8_0x134b3e8`.

Round CO1 left that generated body out of the build (game/runner_dead.txt line 2677): in the Vita build the symbol is a
4-byte alias of `ps2xDeadGenerated`. So the jump ran the stop: `[x1dead] no function at 0134b420 (ra 001c9e28 sp
01e2e870)` and `abort()`. ra 0x1c9e28 is the sub-thread's end address: the state machine is the sub-thread's first
function, and the abort runs on the script sub-threads' host stack, 0x88 bytes under its top (LD3's observation).

Evidence:
- Build ng1t (cr1 + debug traps: an `udf` with the stop's values in r0-r2 before each `abort()` of the sub-thread code and of
  `ps2xDeadGenerated`; build/agent-scratch/ng1/ng1_probe.diff), Vita3K, route `new`: frame 2 582,
  `Undefined instruction ... (udf #0x54)` = the x1dead stop, r0 = 0x0134b420, r1 = 0x001c9e28, r2 = 0x01e2e870,
  SP 0x98b27f88 (the sub-threads' host stack 0x98ae8000-0x98b28000 of the CR1 arena), then the abort's trap.
- ng1p (the first probe build) died the same way: first event the abort trap at SP 0x98b27f78 with r5 = 0x0134b420.
- `nm`: `gamecore_sub_0134B3E8_0x134b3e8` is 4 bytes in ng1p, 0x9d8 bytes in ng1f (the fix).

Why the death looked random (LD3: abort, host access fault, Vita3K's EXC_BAD_ACCESS): Vita3K keeps running the other
host threads for a few ms after the abort's trap (the model lane's `pthread_mutex_unlock` on a freed mutex, reads under the
guest RAM) and loses the last 4 KB of err.txt, so the `[x1dead]` line never reached the file; the first event in
vita3k.log is always the trap (p_new, ng1t). Why one probe build (ng1q) did not die in 2 runs (guessed): its check scanned
the 256 KB sub-thread stack after every wake (~90 a frame), the frames got slower and the state machine (float timers:
`div.s` by the frame step) took another path that frame.

What it is not (proven by ng1s's traps, none fired before the crash): a sub-thread woken under another guest context or on
another host thread, a sleep under another context, an ended sub-thread switched to again, an exception, a host stack
floor hit; the sub-threads' host stack was 13 KB deep at most (`SOTC_CO1_LOG=60`).

## 2. The fix (commit 798b9da4, applies on cr1 and on main)

tools/co1_reach.py decides which generated bodies something can still enter (CMake runs it and fails the configure step
when runner_dead.txt names one). Its "label slots" rule found literal jumps into another function and unresolved jump
tables, not a **computed jump of another function** (a table in data). New rule (`outside()`): a label slot of function s
counts as entered from outside when s's own code never goes there (no `goto label_<a>` besides the entry dispatch of the
generated body) and it is not a return address (no `jal` / `jalr` / `bgezal` / `bltzal` 8 bytes before it, no `syscall`
just before it). It over-approximates (a label of dead code counts too); a body kept for nothing costs only its size.

`x1_dead_generated.py --write` then gives runner_dead.txt without 34 names (nothing added):
gamecore_sub_0134B3E8 and 33 more with the same shape (state switches of gamecore / manager code, mcManager,
st_gameflow, updateScriptDataSystem, ...). `co1_reach: 6270 left out, 271 must stay, 0 wrong` (cr1); on main
6904e0fe the same commit cherry-picks cleanly and gives `6265 left out, 271 must stay, 0 wrong`. The label slots keep the
generated symbols (replaceFunction changes only a function's entry slot), so no lifted label line is needed.

Merging: never merge game/runner_dead.txt by hand; after a merge re-run the passes of docs/decomp_co1.md section 9 (the
co1_reach.py change makes x1_dead_generated.py keep these bodies).

## 3. Builds

| build | what | gates |
|---|---|---|
| ng1p | cr1 + probe 1 (context / host thread of each wake, lines only) | 0 errors, 0 sp NEON (of 2 815), room 0001e000, no overlap |
| ng1q, ng1r, ng1s, ng1t | probes with traps (ng1q also scanned the stack's depth after each wake) | same |
| **ng1f** | cr1 + 798b9da4, PGO profile, final art | 0 errors, 0 sp NEON (of 2 815), room 0001e000, no overlap |

## 4. The Mac runner

Built from the kit's snapshot (macbuild.sh, Release, with probe 1). Runs: `m_new` (kit input, lldb): Load Game screen,
t7's stack grows, SIGABRT at frame 5 358 in `ps2xDeadGenerated` called from `decomp_mcfat::countFree` <- `_sceMcFatGetInfo`
<- 50+ nested `sub_0011B458_0x11b458` frames (section 5). `m_pics3` (Mac input in_newmac.txt): New Game, the opening to
the shrine's interior, skip at 2 500, then a black loading screen with the spinner to 3 300 (t11, the loader, retries
`iosMallocInGarbagePtn` every frame: loadCdSeamlessStageFile 0x135d4e0-0x135d500). Whether that is the same defect was not
checked (not run with the fix).

## 5. The memory card thread's nesting (not fixed, for the next round)

sub_0011B458 (t7) waits on its semaphore, then `jr` through the command table at 0x138C90 to a case inside itself; the
generated body (kept since CO1's 4faedaa5) enters itself at that label through the function table: one host call more per
command, never unwound (before CO1 a wait unwound the host stack). On the Mac's Load Game screen (a card command every
frame) t7 grew 25.6 KB every 300 frames and hit its floor (416 KB) at frame 5 358; the floor's way out (the base loop runs
pc at a label) needs label entry the left-out bodies no longer have. On the Vita it did not grow in 260 s on that screen.
Fix proposed (not done: NB3 changes the lifted batches): sub_0011B458 as C++ with its table resolved inside (a loop:
WaitSema, the 23-entry table's 16 cases as calls with their arguments, the result at 0x151908, SignalSema).

## 6. Validation (Vita3K, 222 MHz, 3 cores, muted, the console's card; build ng1f)

Gates: 0 errors, 0 sp-based NEON accesses (of 2 815), sotc_vita_elf_room 0001e000, no "segment 1 overlaps".

| run | route | result |
|---|---|---|
| before the fix: p_new, p_new_co, p_new3, p_new_noopt (ng1p), r_new (ng1r), s_new (ng1s), t_new (ng1t) | New Game + skip | 7 of 7 died at frames 2 561-2 598 (traps in s_new / t_new: the x1dead stop at 0x134b420) |
| f_new1, f_new2, f_new3 | New Game + START at 2 500, second START at 2 700, 300 s | 3 of 3 alive to frames 15 978 / 16 038 / 16 038; the skip lands, the second START opens the pause map (as d6, LD3's base before CO1); 0 Unhandled, 0 x1dead, 0 floor |
| f_newplay | New Game without the skip, 600 s | the whole opening (bridge, shrine, the altar where m4a died at 4 900, Dormin's lines) to Wander standing at the altar, frame 24 438; 0 Unhandled |
| f_newboss | the same, 860 s, teleport to the first colossus at frame 24 200 | frame 31 938, 0 Unhandled; the teleport did not move Wander (the opening's end does not hand control over without a button) |
| f_newboss2 | the same, 980 s, with CROSS presses at frames 21 000-22 000, a walk, a teleport at 29 500 | frame 26 358 (host load to 24.5), 0 Unhandled; Wander at the altar in play; the presses after frame 21 000 were never taken (no `[input] entry 8` line) and the teleport frame was not reached |
| bl2 (10 Load Game boots, [disc] trigger) | Load Game | 10 of 10 OK (boot 6: SHORT once at host load 31, repeated OK); 0 Unhandled / x1dead / jumps / floor / hang in all 11 tries |
| f_shrine 300 s | shrine | frame 7 120, 0 Unhandled; Wander and Mono at the altar (pictures looked at) |
| f_lake6 420 s | lake | frame 8 316, 0 Unhandled; the lake colossus' area, swimming, stamina ring |
| f_ride7 600 s | ride | frame 12 469, 0 Unhandled; **mounted on Agro** from the second picture on (9 of 9 pictures after it) |

No check build: the fix changes which generated bodies are compiled, no arithmetic.

Game-thread time, solo, shrine frames 1 300-3 900 (43 windows of 60), in turn: cr1c (base) 39.48 / 43.26 ms, ng1f
42.52 / 41.87 ms. Means 41.37 vs 42.20 (+0.8 ms); the spread between two runs of one build is 3.8 ms: **within noise**.

## 7. Console package

build/agent-scratch/console/install-ng1/: celosia-ng1f.vpk (with the art of build/agent-scratch/art-final in art_local),
eboot.bin (md5 daa256c9b22e6e2edeea197f3c9c81cc), ng1f.elf (for a core dump), env.txt (SOTC_FRAME_LOG=1,
SOTC_FRAME_SLOW_MS=55, SOTC_AUDIO_LOG=0, SOTC_BODY_SHADOWS=1), README.txt in pt-BR. Not sent to the Vita.
