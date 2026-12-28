# Round CR3 (2026-12-10): a flight recorder, so the next console crash says where

Branch cr3 from m8 6f5de640. Kit: build/agent-scratch/cr3 in the cr3 worktree (M8's kit, paths and tree names changed; v3k.sh also
keeps each run's flight.txt / flight.1.txt / crash.txt / oom.txt / hang.txt; new: b.sh, fcheck.py). Vita3K trees
../vita3k-celosia-cr3, -cr3b, -cr3c, -cr3d (copies of ../vita3k-celosia, game volume 0, audio-volume 0), the console's card copy.

Why: build m7 stopped on the console ~166 s into play during an area load (frame 4338). err.txt just stops after slow frames with
disc reads; the core dump in ux0:data was a 7 680-byte psp2core-*.psp2dmp.tmp. Vita3K did not reproduce it (12-area routes, 0 errors).

## 0. Problems first

- **Since 2026-12-28 the handler is off unless SOTC_CR3_KU=1**: an old kubridge crashed the game at start (a player's dump; 0.3.1 is good).
- **The exception handler is not proven on the console.** It needs the kubridge plugin, which the game does not load: it works
  only where the console's own config already loads kubridge (v0.3+). Vita3K implements kubridge's calls (the bridge loads, both
  handlers register, `[cr3] ... exception handler: kubridge`), but it calls a handler only for pages protected with
  kuKernelMemProtect: a null write in Vita3K is logged by Vita3K and skipped, so the handler's real path never ran. Its text
  writer was run with a made-up context (`SOTC_CR3_CRASH=...:handler`, section 4) and names the right functions. Whether the
  user's console has kubridge is not known here: the first start's `[cr3]` line in err.txt says it.
- **A crash in Vita3K is not a crash.** null / jump: Vita3K logs the bad access and goes on (null) or stops that thread (jump),
  the process lives. What does end the process in Vita3K: abort() and std::terminate (the process exits; the last err.txt
  lines are lost, flight.txt has the ABORT event) and a SIGKILL of Vita3K (section 4).
- **Found in validation and fixed (cr3c -> cr3d):** the file's writer skipped for good an event published between its two reads of
  a slot (1 number missing in 1 of cr3c's 25 files); and std::terminate showed only as ABORT (main.cpp's terminate logger
  replaces the runtime's at main()). cr3d was validated again in full: no number missing in any of its files, TERMINATE recorded.
- **Speed: not measured** (the solo pairs were stopped on the coordinator's order; section 5). Before the stop, cr3d's game thread
  read +0.4-0.6 ms against m8 in 3 quiet pairs; the only per-frame loop CR3 added was the ground probe (all of the load-area
  grid every frame), so cr3e (the package) reads a sixteenth of it a frame (commit 9e1cbe6e: read only, game behaviour
  unchanged, load start / end seen within 16 frames). cr3e has the short validation (section 4), not cr3d's full set; its
  first Load Game boot was SHORT at host load 31 (repeated OK).
- vitaGL's main-RAM pool reads 0 / 0 KB in Vita3K (its pools are not modelled; [vita:mem] says the same), so the vgl high-water
  and spill events never fired in Vita3K; on the console the pool is 11 MB (m7: 9.4 used) and they will.
- cr3c's first ride7 run failed the heap gate (arena peak 107.2 MB > 106.5). Not CR3: the run repeated gave 103.3, m8's VPK on the
  same route in the same hour 103.8; heap used median 89.9 / 89.4 against m8's 90.6; the areas route likewise (109.9 at host load
  30, then 106.7 at load 13; m8 106.5). CR3 allocates nothing (static buffers only).
- grand_total.py +13 (1 073 529 -> 1 073 542): the read-only guest RAM reads of the ground probe and the merge-arm test.
- Vita3K slots were shared with rounds RT1 / NB8 the whole time: queueing, host load up to 27-32 in some runs (named in the
  tables); cr3d's ride7 did not boot in 150 s on its first try at load 27 (the kit's second try did).
- The head says "by the watchdog (the log writer quiet)" also when the log writer simply had no new event for a second (it does
  not note a flush with nothing to write); the file is current either way.

## 1. The design, and why it survives a crash

Three layers, from the one that always works to the one that needs a plugin. No step for the player: nothing to switch on, no
kernel module loaded by the game, ur0:tai/config.txt never touched.

**1. The rings (runtime/flight.h).** One block in .data (`flight::g_block`, starting with the text `CELOSIA FLIGHT RECORDER v1`): a
state struct (what is true now) and two rings of 32-byte events, main (512) and disc (256). Recording an event is one
`fetch_add` on the ring's index, plain stores of the fields, and the event's number stored last (release); no lock, no
allocation, no clock but sceKernelGetProcessTimeWide. Events are coarse, never per guest access:

| event | where | how often (Vita3K) |
|---|---|---|
| frame (every 60 frames, ms over them) | sotc_native.cpp endFrame | 0.5 / s |
| ground load start / end (pieces loading, variation; frames and ms it took) | stage_manager.cpp flightGround, endFrame: SeamlessStageLoadComplete's own test (pieces in states 1 / 2 / 4) | at each area load |
| stage load (number) | decomp_hot43e.cpp, before LoadStage | per stage |
| heap pass start / end (walked, moved, memmove-arm merges); HEAP MERGE MEMMOVE ARM (to, from, bytes) | decomp_gctick.cpp around the merge call: the merge's own arm test (the data start in both blocks at the moved block's alignment, 16-aligned or not) made on the blocks before it runs | passes that move |
| gpu target made (w, h, depth, GXM render targets alive); the half-size particle target's depth texture when its size changes | native_renderer_gl.cpp makeTarget, GP2's vglTexImageDepthBuffer | start, resolution changes |
| vgl ram high-water (+256 KB steps), VGL SPILL to heap | raylib_vita.cpp EndDrawing, vglCeloMemStats once a second | rare |
| memory (heap used, arena, system free) | the [vita:mem] logger, every 5 s | 0.2 / s |
| OUT OF MEMORY (new), GUEST HEAP REFUSED, TERMINATE, ABORT, HANG report, EXCEPTION, crash test | their own paths | rare |
| disc open / stream start / read (piece, pieces, us) / park (piece, state, guest thread) / wake (us) / jump | disc.cpp (LD4's reader) | per reader call / park |

**2. The file, written all the time (ps2_vita_flight.cpp).** ux0:data/celosia/flight.txt, made at start at its full size
(88 KB): a 4 KB head and one 112-byte line per ring slot at the slot's place. The log ring's writer thread (it already writes
err.txt every 50 ms) writes the lines of the events that came since, one pwrite per run of slots, and the head at most 4 times a
second; when that writer has not written for a second, the hang watchdog's thread (4 looks a second, its own static buffers)
does it. abort() (`--wrap=abort`) and std::terminate write the whole file at once. The two files of the sessions before are
kept (flight.1.txt, flight.2.txt), so starting the game again after a crash does not lose it.

*Why it survives:* once sceIoPwrite returns, the bytes are the file system's, not the process's. Whatever ends the process -- an
exception and the system's kill, a kernel stop like CR1's 0x10006, a GPU crash, the player closing a hung game -- the file holds
every event up to the last writer pass, ~50 ms before (shown in Vita3K, section 4). The only thing it cannot cover is the
console losing power before its file system writes its cache. Lines are fixed-width at fixed places: a pass cut half way leaves
whole lines, old or new (the 8-digit number sorts them). The head also says: ux0's free space at start, the system's core
dumps in ux0:data (count, .tmp count, size), the code's load address (ELF address = address - load + 0x81000000).

**3. The exception handler, where the console has kubridge.** A user application cannot register an exception handler
(sceKernelRegisterExceptionHandler is not exported to it). What works on HENkaku / taiHEN consoles is kubridge
(github.com/bythos14/kubridge, v0.3+), the kernel plugin that most of Rinnegatamante's ports require: its
kuKernelRegisterExceptionHandler hooks SceExcpmgr's data / prefetch abort / undefined-instruction vectors at priority 0 and,
for a process that registered a handler, copies the context below the faulting thread's sp and runs the handler there in user
mode. The eboot cannot import kubridge itself (the eboot would not start on a console without it), so the bridge
celosia_cr3u.suprx (linked with the SDK's libkubridge_stub, non-weak) is loaded with sceKernelLoadStartModule at start: on a
console without kubridge its load fails and the game goes on exactly as before (`[cr3] ... exception handler: none`).

With kubridge, a data or prefetch abort runs `cr3Exception` on the faulting thread (static buffers, sceClibSnprintf, sceIo
only; at least 8 KB of the thread's stack must be free, else it only gives back): it appends to ux0:data/celosia/crash.txt the
exception, the thread and its stack, pc / lr with their ELF addresses, sp, FAR, FSR (read / write, translation / alignment /
permission), r0-r12, the code addresses found in the first 16 KB of the stack (as ELF addresses), the first 64 words at sp,
the last 40 main and 16 disc events and the head; writes flight.txt whole; gives both handlers back and returns. The faulting
instruction runs again, faults again, and with no handler registered kubridge passes it to the system: the core dump and
the error screen happen as they always did. A second thread faulting meanwhile waits for the first (2 s at most); a fault
inside the handler gives back at once. Undefined-instruction exceptions are not taken (kubridge would see every one of the
process's; left to the system). tools/cr3_flight.py --crash crash.txt --elf <elf> names every address.

Rejected: our own exception hook in K2 (an abort-mode handler in assembly on the kernel's exception path, run for every abort
of every process while loaded; it cannot be tested anywhere but the console, and a mistake stops the console, not the game);
loading kubridge ourselves when it is missing (its licence is not stated, and its module_start patches SceSysmem for the whole
system); putting the rings where a core dump would show them (section 2: dumps hold the thread stacks, not .data or the heap,
and the m7 dump was cut before the stacks anyway). Cost: the recording is a handful of stores per event, tens per second;
the writing runs on the log writer's thread (section 5).

## 2. Why the core dumps end as .tmp, and what a cut one still holds

What a dump is (the two whole console dumps we have, m4beta 1.25 MB and cr1a 1.29 MB, gunzipped and read): a gzip stream of an
ELF core file, 25-44 MB unpacked. Notes first -- COREFILE_INFO, THREAD_INFO (every thread: name, status, stop reason, PC,
stack), SEMAPHORE / EVENTFLAG / MUTEX / LWMUTEX / MESG_PIPE / CALLBACK_INFO, THREAD_REG_INFO (every thread's registers, DFSR /
DFAR), PROCESS / SYSTEM / APP / HW / BUILD_VER / STACK / MODULE / LIBRARY_INFO -- then PT_LOAD segments: every thread's whole
stack (twice each: the main thread's 8 MB and the game thread's 8.25 MB arena are most of the size) and 4-8 KB around some
register values; then MEM_BLK_INFO, FILE_INFO, BUDGET_INFO, SYSTEM_INFO2 (4 MB), GPU_ACT_INFO, TTY_INFO2, SUMMARY_INFO.

- **Our large memory reservations are not in it.** The 176 MB newlib heap, the 33 MB guest RAM, .data / .bss and vitaGL's
  pools appear only as MEM_BLK_INFO lines; the dump's size follows the thread stacks, which are mostly untouched (zero) pages
  and compress ~20:1. A mid-game dump should be the same order (a few MB), not hundreds.
- **.tmp is the name the system writes under, not a sign of a broken file.** SceCoredump writes `psp2core-*.psp2dmp.tmp` and
  renames it when it is done; the renaming is known to fail (faps-coredump, a kernel plugin that hooks SceCoredump's finish
  callback, ships a fix for "sce coredump move bug"). r103's dumps (docs/decomp.md, fix 103) were .tmp and parsed whole with
  vita-parse-core. "Many older dumps are .tmp" on the user's console is that.
- **The m7 dump's 7 680 bytes are the real anomaly**: the writer stopped right after its first output. Not the size (a few
  MB). Left: the console switched off or the game closed while it wrote (the error screen comes only after the dump), or ux0
  out of space (the next start's head and `[cr3]` line now say ux0's free space and how many dumps sit in ux0:data, their size).
  Nothing in the game can change either, so nothing is changed here.
- **But a 7 680-byte dump still says where.** The first 7 680 bytes of the m4beta and cr1a dumps unpack to 34 / 39 KB: THREAD_INFO
  whole in both and THREAD_REG_INFO whole / 22 of 24 threads. tools/cr3_coredump.py (tolerant gunzip, notes only) on those
  prefixes prints the stopped thread exactly as CR1 found it from the whole files: m4beta `pthread 0x40010335 pc 0x82664db8 STOPPED
  0x10006`; cr1a `pthread 0x40010221 pc 0xe0081a08 STOPPED 0x30004 (data abort), dfsr 000008f5 dfar ffffffff`. **The m7 .tmp is
  worth pulling from ux0:data**: `tools/cr3_coredump.py <dump> --elf build/agent-scratch/console/install-m7/m7.elf --base 8105e000`
  (the m7 err.txt's `[hang] watchdog up (... code at 8105e000)`).

## 3. Builds and gates (m6's PGO profile, waitslot.sh, -j6, nice 20)

| build | commit | what | errors / overlap | sp-based NEON | sotc_vita_elf_room | .text | ELF / VPK |
|---|---|---|---|---|---|---|---|
| cr3a | 9901177c (part) | the first build (never run) | 0 / 0 | 0 of 2 640 | 0001e000 | 33 815 348 | |
| cr3b | 9901177c | + the head 4 times a second at most, ux0 / dump census (smoke runs) | 0 / 0 | 0 of 2 640 | 0001e000 | 33 816 022 | |
| cr3c | 7a69ace5 | + text lengths from the text (Vita3K's sceClibVsnprintf answers 0: cr3b's crash.txt had only its head) | 0 / 0 | 0 of 2 640 | 0001e000 | 33 816 050 | full validation (below), then the race of the next line found in it |
| cr3d | 941370a9 | + the writer's race fixed (an event published between its two reads of a slot was skipped for good: one number missing in 1 of cr3c's 25 files), main.cpp's terminate logger records TERMINATE | 0 / 0 | 0 of 2 640 | 0001e000 | 33 816 098 | 55 857 284 / 24 523 533 (full validation below) |
| **cr3e (the package)** | 9e1cbe6e | + the ground probe reads a sixteenth of the load-area grid a frame instead of all of it (section 5) | **0 / 0** | **0 of 2 640** | **0001e000** | 33 816 452 (m8a: 33 791 372; .bss +172 KB: the writer's static buffers) | 55 857 568 / 24 525 353 |

Configure: nb_check 0 faults (5 401 natives), co1_reach 2 276 left out / 211 must stay / 0 wrong, LiveArea pictures and the boot
splash from art_local (copied from the m8 worktree, git-ignored). **The VPK against install-gp1's**: 26 files against 25, the new
one module/celosia_cr3u.suprx; every other file byte-equal except eboot.bin and the four user modules celosia_a3u / c1u / k2u /
p2u.suprx (rebuilt each build, as M6-M8 found); sce_sys and the splash byte-equal.

## 4. Validation (Vita3K 240 MHz, 3 cores, muted, the console's card copy; sheets in build/agent-scratch/cr3/sheets, looked at)

cr3d, val.sh + after.sh (the full set); cr3e (the package: only the ground probe's sweep differs) the short set below. Heap gate (tools/heap_gate.py) **OK on every run**; **0 Unhandled** in all 23 cr3d runs'
err.txt; alloc fails 0 everywhere; **no number missing in any flight.txt** (fcheck-cr3d.txt). Host load from other rounds 4-27.

| run | frames | pool refusals / arena peak MB | flight.txt |
|---|---|---|---|
| New Game + START skip 300 s | 17 358 | 156 / 92.2 | 604 main / 1 415 disc events; the shrine, the pause map (cr3d.png) |
| shrine 300 s | 10 338 | 1 633 / 91.3 | Wander and Mono at the altar |
| ride7 600 s (first try did not boot in 150 s at host load 27; the kit's second try) | 17 118 | 4 716 / 106.3 | **mounted 496 of 570 position lines from frame 2 250**; riding up the slope |
| lake6 420 s | 14 478 | 2 768 / 96.7 | swimming with the stamina ring |
| 12 area changes 800 s | 28 818 | 4 424 / 106.4 | 24 teleport lines; 483 heap passes that moved, **7 229 aligned merges, memmove arm 0** (M8's in-native probe: ~7 000 / 0) |
| 10 Load Game boots (bl2.sh) | 124-408 in the last 15 s | 135-356 / 88.6-90.9 | **10 of 10 OK at the first try**, 0 hang, 0 1-s stalls (boots 3 / 4 / 6 / 10 at host load 13-27: 124-238 frames in the last 15 s) |

Crash tests (`SOTC_CR3_CRASH=2400:<kind>`, shrine, 150 s; the game thread at frame 2 400):

| kind | what Vita3K did | flight.txt | crash.txt |
|---|---|---|---|
| handler (a made-up data abort context; the game goes on) | went on (host load 27: frame 2 400 only at 156 s) | `crash test kind=5` at frame 2 400 | written (cr3c's, named by `tools/cr3_flight.py --crash ... --elf cr3c.elf`): `CRASH TEST ... data abort in thread 0x000000fa "pthread" (stack ...)`, pc `flight::crashTest`, lr `sotc_native::endFrame`, FAR 0x10, FSR 0x805 = write, translation fault, r0-r12, 48 code addresses on the stack named (sotc_native::hookjobs::frameEnd, decomp_light::lightMatricesCore, lift_d1::..., decomp_subthread::host::entry), the last 40 + 16 events and the head |
| null (a write at 0x10) | `Invalid write of uint32_t at addr: 0x10` logged, the write skipped, the game went on (Vita3K calls a kubridge handler only on kuKernelMemProtect pages) | the event, then on as usual | none (expected in Vita3K) |
| jump (a call to 0x10) | the game thread stopped (135 016 error lines) | `crash test kind=2` at 60.4 s, then `HANG report s=6 / 12 / 30` (the watchdog's), the file kept current by the watchdog's flush | none |
| abort | **the process ended**; err.txt's last line is frame 2 118 (its ring lost the last ~9 s at host load) | **`crash test kind=3`, `ABORT caller=82aa6485` at 60.731 s, frame 2 400**, the file written whole by abort() | - |
| throw (out of a noexcept function) | **the process ended**; err.txt ends at frame 2 358 without its `[terminate]` line | **`crash test kind=4`, `TERMINATE`, `ABORT caller=8179ffbf` at 101.455 s, frame 2 400** | - |
| **SIGKILL** (killtest.sh: `kill -9` of the Vita3K process when err.txt showed frame 3 018; no clean-up of any kind, as the console kills an app) | killed | newest event `frame 3000` at 104.8 s, the head at 104.770 s (frame 2 998): every event up to the kill (the next, frame 3 060, never happened) | - |

**cr3e (the package)**, val3.sh, host load up to 31-32 from other rounds: shrine 300 s (8 718 frames, Wander and Mono at the
altar), ride7 600 s (21 798 frames, **mounted 510 of 727 from frame 2 010**), 12 area changes 800 s (27 618 frames, 7 139 aligned
merges, memmove arm 0), abort crash test (ABORT and the test event at 62.6 s, frame 2 400, the process ended), 3 Load Game boots:
**3 of 3 OK**, boot 1 on its second try (first try SHORT: 65 frames in the last 15 s, 200-390 ms frames while the host load rose
to 31.4; the repeat 300). Heap gate OK on all 8 runs (areas arena 112.6 MB at host load 32, heap used median 92.0 MB against
m8's 92.4: fragmentation under load, as cr3c's 109.9); 0 Unhandled in 10 runs; no number missing in any flight.txt; the ground
load start / end events as cr3d's, 16 frames apart at most (sheet cr3e.png).

cr3c (the build before cr3d, same code but the writer's race): the same set (25 runs, 0 Unhandled, 10 of 10 boots at the first try,
heap gate OK but its first ride7, 107.2 MB; repeated 103.3, m8's VPK 103.8 in the same hour: section 0), its own SIGKILL test
(killed at frame 3 018: the head at 86.169 s and frame 3 033, newer than err.txt) and rotation test.

**Rotation** (rot.sh, cr3d: two 70 s boots in a tree whose flight.txt had md5 0bd6fc8a): after boot 1 flight.1.txt = 0bd6fc8a;
after boot 2 flight.1.txt = boot 1's (d32e1490) and flight.2.txt = 0bd6fc8a. A crash's file survives two starts.

What the rings hold at the end of a run: main 117-500 s of play (117 s on ride7, whose heap passes run all the time: 1 103 that
moved in 600 s; 290-500 s elsewhere); disc: the last load's reader calls (its last few seconds while it reads). In every run the
newest event in flight.txt is as new as err.txt's last line or newer.

## 5. Speed: timing not measured

The solo timing pairs were stopped on the coordinator's order (inconclusive in every round because of Vita3K's slow state; the
console decides). What ran before that, **indicative only** (shrine 240 s, 240 MHz, solo, PG1's frames 1 200-4 500, game-thread
median; M7's ab.sh / abtab.py): cr3d against m8 in 3 quiet pairs +0.6 / +0.5 / +0.4 ms (one m8 run NOISY 3 times), paced frame
median equal (30.8-31.0 both). The one per-frame loop CR3 added was the ground probe reading the whole load-area grid every
frame; cr3e reads a sixteenth of it a frame (commit 9e1cbe6e). cr3e against m8, 2 pairs before the stop: -0.3 / -1.3 ms (m8's
second run at host load 7). Not a measurement to claim either way.

What it costs, by construction (not measured on the console): the game thread records ~1-30 events a second (one atomic add,
seven stores, a clock read each) and once a frame stores the frame number and reads the ground's cells (SeamlessStageLoadComplete's
own loop: rows x columns words); the heap pass's merge-arm test is a few guest reads per merge. The file is written by the log
writer's thread (its own core), once per 50 ms only when an event came: a pwrite of the new lines (112 bytes each) and the 4 KB
head at most 4 times a second -- on top of err.txt's own writes every 50 ms.

## 6. grand_total

| tree | GRAND TOTAL |
|---|---|
| m8 (6f5de640) | 1 073 529 |
| cr3 (9e1cbe6e) | 1 073 542 (+13: the ground probe's and the merge-arm test's guest RAM reads, read only, bookkeeping for the recorder) |

## 7. Console package build/agent-scratch/console/install-m8c (main checkout), not sent to the Vita

| file | md5 |
|---|---|
| celosia-m8c.vpk | 997a009f11e60e2dd14bfc2b7505535a |
| eboot.bin | c830a7554903323c40a2851c88edd7cf |
| m8c.elf | 4f9072bb9e284d49ccec50a7b7397e37 |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 |
| README.txt | 03e41dd6da53aeb4840d38413acf5bd5 |

celosia-m8c.vpk = cr3e.vpk (art byte-equal to install-gp1's, section 3); eboot.bin = the VPK's; m8c.elf = cr3e's ELF (for crash.txt
and a core dump); env.txt / env-medir.txt = install-m8's (af1bf0be / a1a7a2ad); README.txt in pt-BR: what the recorder writes
(flight.txt, flight.1 / .2, crash.txt with kubridge), that nothing changes for the player, that after a crash the files and any
psp2core file (the m7 one too, if still there) are pulled; speed not measured; the test is m8's.

## 8. After the next console crash (for whoever reads the files)

1. err.txt's `[cr3]` line: whether kubridge was there (crash.txt possible), ux0's free space, the system's dumps in ux0:data.
2. `tools/cr3_flight.py flight.txt` (or flight.1.txt if the game was started again): the head (what was true at the end: ground
   loading or not, heaps, vitaGL's pools, render targets, heap passes and merge arms, disc reader) and the last ~770 events in
   time order -- what the game was doing in the last seconds (a ground load? a heap pass? a disc park that never woke? a pool at
   its end?).
3. crash.txt, if there: `tools/cr3_flight.py --crash crash.txt --elf m8c.elf`: the faulting pc / lr and the stack's code addresses
   by function.
4. Any psp2core-*.psp2dmp(.tmp), even cut: `tools/cr3_coredump.py <dump> --elf m8c.elf --base <err.txt's "code at">`: the stopped
   thread, its stop reason, PC and registers.

## 9. Leftovers

- The handler's real path (kubridge on the console) and the vitaGL pool events are console-only: the first console crash with
  this build is their test.
- The m7 dump (7 680 bytes) may still be in ux0:data: tools/cr3_coredump.py would likely name the stopped thread and its PC.
- Not done: undefined-instruction exceptions through the handler (left to the system on purpose), a kernel hook of our own,
  SceCoredump's rename (system behaviour, not ours).
- Kit: build/agent-scratch/cr3 (killtest.sh, rot.sh / runk.sh / v3kk.sh, fcheck.py, arena.sh new); Vita3K trees
  ../vita3k-celosia-cr3, -cr3b, -cr3c, -cr3d.
