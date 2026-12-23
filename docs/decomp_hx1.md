# Round HX1 (2026-12-08): the emulated PS2 hardware and OS layers out of the Vita

Branch hx1 from in1 500e48e6 (cr1 + the intro stage fix + no frame cap). Kit: `build/agent-scratch/hx1` of this worktree (in1's
scripts; sync.sh copies game/pgo; Vita3K tree ../vita3k-celosia-hx1, 240 MHz, 3 cores, muted except where sound is checked).
NB3 converts the game's own functions in parallel: none of its files (decomp_liftd*, typed_a*, generated bodies, runner lists)
is touched here.

State words: **measured** (a number from a run), **tested** (a check passed), **written** (compiles, never run), **estimate**.

## 0. Failed checks and open problems first

- **No speed change measurable in Vita3K.** Solo timing pairs (shrine, 240 MHz, frames 2 500 on, two rounds; section 6): the game
  thread's frame is 31-42 ms in every build, the base included, with a spread of about 10 % between rounds of the same build.
  The layers removed cost ~0.15 ms a frame of the game thread and ~0.5 ms a frame of another core (census, measured), below that
  noise. The GL-lock contention the coordinator asked about does not show in Vita3K's gameplay (render thread's GL-lock wait
  0.005 ms a frame before and after); whether it helps the console's intro is not measured (no console runs in this round).
- **h2 / h3 / h4 as first built broke the Load Game routes** (not the game): the input script's "@3d" anchor counted the VU1
  programs the walk found; with no walk the route pressed CROSS for ever, and that timing run (t_h2_1) died at 80 s (Vita3K closed
  the app: an access at 0x87f407d1 in the main thread at the close, the same wild address round LD3 saw in the New Game crash; not
  investigated further: with the fix no run died). Fixed (202046a1: the count is taken at the model hook); all step results are
  of the rebuilt h2n / h3n / h4n.
- **h3's first link failed** (IopMemory::readString read through the IOP processor's read8): fixed in 19df1e00 before any run.
- **Stalls over 1 s** in g_h2n_shrine (10 frames) and g_h4n_shrine (23 frames, up to 3.9 s), none in g_h3n_shrine (same DMA
  code) nor in any solo run (t_h4n_2: longest 265 ms): every thread slow at once (render 859 ms, hook jobs 677 ms, no wait site),
  host load 22-44 at those moments (three Vita builds of other rounds): host starvation, not a guest wait. Labelled, not proven.
- **grand_total.py is unchanged (1 678 764)**: it counts the game's own code (game/overrides + generated bodies), which this round
  does not touch beyond 3 lines; what this round removed is runtime (section 7).
- What is left of the PS2 on the Vita after this round (section 8): the EE kernel's objects and its interrupt dispatch, the DMAC
  register model and the GIF channel's event scan, the GS frontend's register state, the EE timers' model, the SIF RPC to the
  native sound driver, the IOP's 2 MB as the sound driver's staging memory, guest RAM.

## 1. The census (item 1, measured before any change)

Base: in1's d4.vpk (in1 head, built by in1's kit, PGO). Vita3K 240 MHz, 3 cores, the solo slot, the shrine route.

Sources:
- **p0**: Vita3K's host sampler (`PROF=`, the window 150-270 s of the run, every thread): `build/agent-scratch/hx1/prof/p0.*`,
  read with tools/vita_profile.py. Scale: the game thread is 44.2 % of all samples and ~30.3 ms a frame busy (prof129: running
  97.8 % of a 31.0 ms frame), so 1 % of all samples = 0.69 ms a frame of one core.
- **c0**: the console sampler (SOTC_PROF129=1) on the same route: the game thread by zone (syscall, RPC, EE dispatcher).
- The `[stats]` / `[load]` / `[dmaasync]` lines of both runs.
- The `[hx1]` census line (SOTC_HX1_CENSUS=1, debug, this round): counts per frame of each layer (build h0 = in1 head + the
  census only).

Threads (share of all CPU samples, p0): game 44.2 %, render (vitaGL) 26.7 %, hook worker 17.4 %, DT1 worker 5.9 %, the DMA
walk thread 2.0 %, tex64 worker 1.1 %, pf141 1.0 %, mdslane 0.4 %. The GS raster thread does not show (< 0.05 %).

| layer | runs on the Vita per frame (measured) | what the game uses it for | native replacement |
|---|---|---|---|
| VIF1 / GIF DMA chain walk (Vif1Walker, walkVif1Chain, GifEventScanner, the DMA thread) | 1.3-1.4 ms of CPU a frame on the DMA thread (Vif1Walker::feedT 63 %, walkVif1Chain 29 % of it; 0.43 ms a chain, ~1 chain a frame); ~780 KB of VIF data, 1 230 UNPACK, 411 MSCNT, 59 MSCAL a frame walked and counted | the walk only finds the GS events (one FINISH a chain, docs/decomp.md round 23) and completes the channel; nothing is drawn from it | the kick records the FINISH and the completion at the same delivery points (section 3) |
| GS emulation (frontend, GSAsyncBackend raster thread, GSHwBackend / GSCpuBackend, 4 MB GS local memory, a presentation every VBlank, the GIF thread) | CPU ~0.05-0.2 ms a frame, but the raster thread's Present takes 21 ms of wall time a frame, 51-77 % of it waiting for the one GL lock (`gsWaitsHostGl`): it competes with the render thread for the GL lock; its pictures are never shown on the Vita (LD2) | CSR / IMR and the FINISH / SIGNAL interrupt | no GS on the Vita (section 2) |
| EE kernel (syscalls, the coroutine scheduler, INTC / VBlank handlers) | 0.12 ms a frame of host code (EeScheduler, host_co); prof129: syscalls 0.04 ms, the dispatcher 0.22 ms of the game thread; live interrupts 2-3 VBlank + 1 GS FINISH a frame (round B7) | the game's threads, semaphores, VBlank | CO1's coroutines are already the target shape (ICO-Vita item 1); left |
| MMIO, EE timers, DMAC registers | ~0.01 ms a frame | DMA kicks, the timers sysnative stopped | goes with the DMA layer |
| IOP, SIF RPC, SG2 sound driver + mixer | ~0.01 ms a frame on the game thread (RPC 0.03 ms prof129); the IOP CPU is halted since the boot; the mixer's clock is the EE clock / 8 | sound (round PS1's native SG2) | the halted IOP CPU / kernel / loader out of the Vita build |
| VU1 microcode (interpreter, recompiled vu1rec / vu1fast C++, 8 MB of source) | 0 instructions (vu1Instr 0, vu1Rec 0/0/0) | nothing at run time | out of the Vita build |
| VU0 micro mode (VCALLMS interpreter) | 0.00 % in p0; no generated or hand function calls it | nothing | out with the VU1 interpreter |
| CD layer | parks only during loads (rounds LD1-LD3) | file reads | LD's disc reader is host code already |
| guest RAM addressing (g_ram, PS2_RAM_MASK), the PS2 heap | every game function: not a separable per-frame cost | all game data | NB / RAM rounds |

**The census line on h0** (base + census, shrine route, 240 MHz, the machine shared; `[hx1]` lines of
runs/g_h0_shrine), per game frame in gameplay (every 5 s window from the load on; measured):

| layer | per frame |
|---|---|
| EE syscalls through the numeric dispatcher | 0 (0.4 a frame in one window of the boot): the game's kernel calls are host functions (CO1's kernel) |
| interrupt handlers / callbacks run | 3.3 (INTC 2 VBlank start 1.2-1.5, INTC 3 VBlank end the same, INTC 0 the GS FINISH 1.0; DMAC 1 VIF1 1.0 and 2 GIF 1.0 dispatched with no handler), 0.05-0.09 ms on the game thread |
| SIF RPC | 2.3 a frame (the sound driver's status), 0.03-0.07 ms |
| hardware registers | 1 GS CSR read, 8 GS register writes (IMR / CSR acknowledge) a frame; no DMAC / VIF / timer register access in gameplay |
| DMA kicks | VIF1 1.00 and GIF 1.00 a frame, 0.07-0.11 ms on the game thread (the kick's synchronous part); never VIF0, SIF, SPR (sysnative copies) |
| the DMA walk thread | 0.48-1.1 ms a frame |
| GS events from the walks | FINISH 1.00 a frame; SIGNAL 0, LABEL 0 |
| GIF packets through the GS frontend | 0 in gameplay (0.2 a frame in one boot window) |
| GS image transfers / local-to-host reads | 0 |
| VU0 microprograms | 0 |
| VIF interpreter (VIF1 opcodes run) | one window of the boot only (418 NOP, 1 FLUSHE, 3 FLUSH, 10 DIRECT): the boot's lists before the native picture is shown |
| GS presentations queued | 1.2-2.5 a frame (one a VBlank); the raster thread busy 13-21 ms a frame of wall time (`gsBusy`), 35-77 % of it waiting for the GL lock |
| the render thread waiting for the GL lock | 0.005 ms a frame (in Vita3K's gameplay the GS thread does not hold the render thread up; LD3 measured 86 ms at the first pictures of the boot) |
| disc reads | only during loads (0.4-2 a frame, 1.4-7.8 ms on the disc thread) |

Headline: the emulated hardware and OS layers together cost about 1.5 ms of CPU a frame on the Vita (most of it the DMA walk on
its own core) plus the GS raster thread's GL-lock traffic; the game thread's 30 ms is the game's own code.

Order of attack (agreed): 1) GS, 2) the VIF1 / GIF walk, 3) VU1 / VU0, 4) the IOP CPU, kernel and loader, 5) whatever of the GS
frontend is left.

## 2. Step 1 (build h1): no GS on the Vita

Supersedes round LD3's 5c065dbb (which only made the GS draw nothing) and goes all the way. On the Vita build:

- no rasterizer backend: gs_cpu_backend.cpp, gs_async_backend.cpp, gs_hw_backend.cpp (and the Metal stub) are not compiled;
  `makeDefaultBackend()` makes none, so there is **no GS raster thread** and no thread but the renderer and the main thread's
  first black frame ever takes the GL lock;
- no presentation: the VBlank no longer queues a GS picture capture (EeScheduler), the main loop has no GS display upload
  (`UploadFrame` compiled out), no GS present hook and no "draw it myself after 3 s without a GS picture" path;
- no GS local memory: the 4 MB VRAM is not allocated; the DMA paths read the GIF / VIF1 data for its events without it;
- no GIF thread (the GIF packets the VU1 worker would hand on);
- `GS::skipRaster()` is constant true; the GS frontend object keeps the register state the game observes (CSR, IMR, the
  SIGNAL / FINISH / LABEL a packet writes): a GIF packet that reaches it still updates that state (it used to return at once
  without a backend).

The Mac build keeps its emulated GS (the F9 picture for fidelity checks).

**Tested (h1, Vita3K 240 MHz):** gates 0 errors, 0 sp-based NEON accesses, room 0001e000, no overlap; text -209 KB, bss
-2.9 MB (the 4 MB local memory was heap). Shrine 300 / ride7 600 / lake6 420 / intro 240: 0 Unhandled; Agro ridden on ride7
(mounted from frame 3 690 to the end), Wander swims on the lake, the intro plays through the bridge, the corridor, the hall and
the altar scene (frame 9 258, no abort); pictures beside h0's: the same scenes, nothing missing. Boots: see section 6. The census
on h1: no presentation, no raster thread, no GIF thread; the render thread's GL-lock wait 0.004-0.010 ms a frame (h0: 0.005-0.011:
in Vita3K's gameplay the GS thread never held the render thread up, so no change is measurable there; the console's intro, GPU-
and render-bound, is where it can show).

## 3. Step 2 (build h2, check build hc): the display list's kick without the walk

On the Vita, `writeIORegister`'s VIF1 chain kick (TTE on, events only: every chain of the game) no longer walks the chain. It
records the frame's FINISH and the channel's completion in the same record the DMA worker used to fill, and that record is
applied at the same points: at once for the guest's own kick, at the next join (the game's poll `chkGpDlTransExec`, a register
access, the VBlank) for the host's kick (`iosDmaSendSChainPath1`). The frame clock (`vif1Chains`, the kick hook) ticks as before.
Left out of the Vita build: the DMA walk thread (`vif1AsyncKick` / `vif1AsyncLoop`), `walkVif1Chain`, round 31's packet cache.

**Check build** (`-DPS2X_HX1_DMA_CHECK=ON`, never shipped): the old walk runs beside the native kick on the game thread, its
result is the one applied (the check build plays as before), and every chain's GS events and PATH3 masks are compared with the
native path's; `[hx1chk]` lines every 600 chains and the first 20 differing chains.

**Tested (hc, the check build):**

| route | chains compared | differing | the walk's events | the native path's |
|---|---:|---:|---|---|
| shrine 300 | 6 600 | 0 | FINISH 6 600, SIGNAL 0, LABEL 0, PATH3 masks 0 | FINISH 6 600 |
| ride7 600 | 21 600 | 0 | FINISH 21 600, the rest 0 | FINISH 21 600 |
| lake6 420 | 11 400 | 0 | FINISH 11 400, the rest 0 | FINISH 11 400 |
| intro 240 (New Game, boot included) | 7 200 | 0 | FINISH 7 200, the rest 0 | FINISH 7 200 |

46 800 chains, every one with exactly one FINISH and nothing else, the boot and the title included. Interrupt order: the event is
applied through the same record at the same join points, so the GS interrupt (INTC 0) comes where it did; the census counts on
h2 and h1 per frame are the same (INTC 0 1.00, DMAC 1 1.00). What the native path does not reproduce: VIF1_STAT's DBF / INT bits
(the walk changed them in 89 of 6 600 chains on the shrine route, at the boot) and the channel's TADR / ASR after the chain: the
game reads no VIF1 or DMAC register in gameplay (census), and the host's "paths idle" test reads only VIF1_STAT's VPS / FQC,
which the walk leaves idle.

**A mistake found by the timing run (fixed, 202046a1):** the input script's "@3d" (the Load Game routes wait for the first 3D
picture after the loading screen) counted the VU1 programs the walk found; with no walk the count stayed still and the route
pressed CROSS for ever (t_h2_1: 40 presses, the save never loaded; the run then died at 80 s, see section 0). The count is now
taken at the model hook (a model drawn). h2 / h3 / h4 were rebuilt with it as h2n / h3n / h4n; every number below is theirs.

## 4. Step 3 (build h4): no VU on the Vita

The VU0 / VU1 interpreter, its recompiled VU1 microcode (vu1rec_* / vu1fast_*, 8 MB of generated source), the native VU1
world loop (sotc_vu1_world.cpp), the VIF0 / VIF1 interpreters (processVIF0Data / processVIF1Data with the MSCAL / MSCNT
callbacks) and the VU0 microprogram call (VCALLMS: no generated or hand function makes it) are left out of the Vita build;
the `VU1Interpreter` members of PS2Runtime too (a header every recompiled file includes: this step is a full rebuild).

## 5. Step 4 (build h3): no IOP processor on the Vita

`src/emulator/iop_vita.cpp` is the Vita's IOP side: the 2 MB that SIF transfers and allocations address (the sound driver stages
its samples there), the module records (a module whose file reads is recorded as loaded and resident, as the halted emulator
did), the native SG2 driver (recognised by its image in sceSifLoadModuleBuffer, as before) and its mixer, clocked by the EE clock
/ 8. Left out of the Vita build: the IOP processor, kernel, IRX loader, imports, the emulated RPC servers, the SPU2 core and the
processor's side of IOP memory (registers, DMA). Always the native IOP there (no switch).

## 6. Validation (Vita3K 240 MHz, 3 cores; the routes with the in1 kit's old settings file, shots every 30 s)

| build | what | gates | shrine 300 / ride7 600 / lake6 420 / intro 240 | Load Game boots |
|---|---|---|---|---|
| h0 | in1 head + census (base) | pass | 0 Unhandled; ride: mounted from frame 5 280; lake: swims | (in1's d4: 6 / 6 OK) |
| h1 | no GS | pass (text -209 KB, bss -2.9 MB) | 0 Unhandled; mounted from 3 690; lake swims; intro to frame 9 258 | **10 / 10 OK** |
| hc | h2 as the check build | pass | 0 Unhandled; 46 800 chains compared, 0 differ | (check build) |
| h2n | + no VIF1 chain walk | pass | 0 Unhandled; mounted from 2 070; intro to 7 338 | **10 / 10 OK** |
| h3n | + no IOP processor | pass | 0 Unhandled; mounted from 8 670; lake: mounted 2 160; intro to 9 558 | **10 / 10 OK**, plus 1 SHORT (repeated by bl2.sh as its rule says) |
| h4n | + no VU (all steps) | pass (text -3.8 MB, ELF 68.2 MB from 73.0) | 0 Unhandled; mounted from 2 760; intro to 6 774 | **10 / 10 OK** |

Gates of every build: 0 errors, 0 sp-based :128/:256 NEON accesses, sotc_vita_elf_room 0001e000, no "segment 1 overlaps".
Pictures (looked at, beside h0's at the same seconds): the shrine with Mono on the altar, Agro ridden across the plain, Wander
swimming in the lake, the intro's tower, corridor, hall and altar scene: the same in every build; differences are only where the
route itself goes differently (the ride's steering and the frames' timing).

**Sound** (h3n / h4n change the IOP side): the mixer recorded on the shrine (PS2X_SPU2_WAV, sound on, Vita3K's volume 0),
compared with tools/hosttest/mix_compare.cpp (the shrine is played the same way each time):

| recordings | level curves' agreement | level | octaves apart |
|---|---|---|---|
| h2n against h2n (the spread of one build) | 0.999 | 1 979 / 1 980 | up to 0.5 dB |
| h2n against h3n (no IOP processor) | 0.999 | 1 979 / 1 973 | up to 0.6 dB |
| h2n against h4n (all steps) | 0.997 | 1 979 / 1 977 | up to 0.3 dB |

No clicks (0 jumps a second), nothing clipped, 2.9 % silent in all: the same as the old build's own spread.

**The SHORT boot** (bl2_h3na_3_1): frames still advanced (72 in the last 15 s; 180-445 ms frames with the render thread's
draw at 85-124 ms, host load 15): slow, not frozen; its repeat and every other boot passed. Boots with 1 s stalls (stalls1s) were
only h1's under host load 28-33 (2, 7 and 12 in three boots); no hang report in any boot.

**Timing** (solo, shrine 200 s, census on in all, frames >= 2 500, medians; host load in brackets):

| build | round 1 | round 2 |
|---|---|---|
| h0 | 33.9 ms (load 16) | 36.2 ms (8) |
| h1 | 36.2 (20) | 35.7 (8) |
| h2n | 41.6 (7) | 36.4 (8) |
| h3n | 41.9 (4) | 35.6 (9) |
| h4n | 41.7 (6) | 31.0 (4) |

Within noise (round 1's 41-42 ms is three builds in a row, one slow stretch of the machine). The census per frame is the measure
(h0 -> h4n, t_h0_2 / t_h4n_2): interrupt handlers 0.091 -> 0.025 ms, SIF RPC 0.054 -> 0.019, the DMA kick's own part 0.091 ->
0.037 ms of the game thread; the DMA walk thread's 0.45 ms a frame and its thread gone; the GS raster thread's 12-20 ms a frame of
waiting for the GL lock gone with its thread; VIF data walked 105 MB / 5 s -> 0, MSCAL / UNPACK counted 0.

## 7. What left the Vita build (lines compiled out; the Mac keeps them)

| layer | gone from the Vita | lines |
|---|---|---:|
| GS rasterizers and the raster thread | gs_cpu_backend, gs_hw_backend, gs_async_backend, the Metal stub; presentation, display upload, GIF thread, 4 MB local memory | 7 596 |
| VIF1 chain walk | walkVif1Chain, round 31's packet cache, the DMA walk thread | ~600 |
| VU0 / VU1 | the interpreter (core, upper, lower, rec), sotc_vu1_world, the VIF0 / VIF1 interpreters, VCALLMS, MSCAL / MSCNT | 6 455 + ~1 300 |
| recompiled VU1 microcode | build/vu1rec (16 files, 8 MB) | 206 591 |
| IOP processor | iop_emulator, cpu, kernel, SPU2 core, IRX loader, RPC bridge, 11 import modules, the processor's side of IOP memory | 6 184 |

## 8. What is still PS2-shaped on the Vita, and what would replace it

| layer | per frame now | replacement |
|---|---|---|
| EE kernel objects (threads, semaphores, event flags as coroutines, CO1) | ~0 syscalls; ~3 handlers 0.025 ms | the ICO-Vita shape already; the guest-context handlers (VBlank, GS FINISH) as host calls into the game's code (NB rounds) |
| interrupt dispatch (INTC 0 / 2 / 3, DMAC 1 / 2 with no handler) | 3 a frame | the frame's FINISH and VBlank as direct calls of the two handlers |
| DMAC register model, the GIF channel's event scan (GifEventScanner, 1 kick a frame), the normal-mode VIF1 walker (Vif1Walker) | 0.037 ms | the game's kick functions (iosDmaSendSChainPath1, iosCopyFrameBuffer) answered directly |
| GS frontend register state (CSR, IMR, SIGNAL / FINISH / LABEL from a packet) | 1 read + 8 writes | the two GS handlers' acknowledges as host state |
| EE timers' model, the EE cycle clock driving VBlank | checkpoints | host time |
| SIF RPC to the native sound driver | 2 a frame, 0.019 ms | the sound units' direct calls (PS1's native sound sits behind it) |
| the IOP's 2 MB as staging memory | | the sound driver reading host buffers |
| guest RAM (g_ram, PS2_RAM_MASK) and the PS2 heap | all game code | NB / RAM rounds |

## 9. State

Commits on branch hx1 (from in1 500e48e6): 775539f9 (census), 444d0a71 (no GS), 3ba897bf (no VIF1 walk; 7c6ecba3 before it
wrote the same through a header), aaa21c3e (no IOP processor), c27cc944 (no VU), 19df1e00 (readString), 202046a1 (the "3D drawn"
count). Builds: h0 = 775539f9, h1 = 444d0a71, hc = 3ba897bf as check build, h2n = 3ba897bf + 202046a1's line, h3n = aaa21c3e +
19df1e00 + 202046a1's line, h4n = 202046a1 (all steps). Not pushed, not merged. The Mac build was not built in this round (its code
paths are kept under the `!__vita__` guards). The kit's first h2 / h3 / h4 packages (without the 3D count) are deleted.

## 10. Files

PS2Recomp/ps2xRuntime: include/runtime/ps2_hx1.h (census), CMakeLists.txt, include/ps2_runtime.h, src/lib/ps2_runtime.cpp,
src/lib/ps2_memory.cpp, src/lib/ps2_vif1_interpreter.cpp, src/lib/gs/gs_frontend.cpp, src/lib/Kernel/EeScheduler.cpp,
src/lib/Kernel/Syscalls/RPC.cpp, src/lib/native/native_renderer_gl.cpp. PS2Recomp/ps2xIOP: CMakeLists.txt,
src/emulator/iop_vita.cpp, src/emulator/core/iop_memory.{h,cpp}, src/iop_subsystem.cpp. game/overrides/sotc_native.cpp (3 lines:
the "3D drawn" count). Kit: build/agent-scratch/hx1 (val.sh, chk.py, tim.py, snd.sh, the census and profile runs in runs/ and
prof/).
