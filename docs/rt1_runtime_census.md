# Round RT1: census of the PS2 hardware / OS layer still in the Vita build (2026-12-10)

Base: m8 6f5de640 (= install-m8's package). Scope: the PS2 machinery the port still compiles into the Vita build and runs at
run time, outside the game code that NB rounds convert (generated runner, lifted batches, natives: not touched here).

## 1. How it was measured (no new profiler in any package)

1. **What runs per frame**: HX1's census switch (`SOTC_HX1_CENSUS=1`, debug, off by default, already in every build) on
   install-m8's own VPK (m8a.vpk), Vita3K 240 MHz, 3 cores, muted: shrine 240 s (hx_m8a_shrine) and ride7 400 s
   (hx_m8a_ride7). One `[hx1]` line per 5 s window: calls and host ms per game frame of each layer.
2. **What runs at all**: a coverage check build (cov, kit only, never packaged): the PGO training build (PS2X_VITA_PGO=gen,
   round 121's `__gcov_info_to_gcda` dump, `SOTC_GCOV_DUMP_FRAME=600`) plus `-ftest-coverage`, over the runtime
   (ps2_runtime), the IOP library (ps2_iop) and the hand override files (the lifted batches and nb_native files, NB8's, left
   uninstrumented). Runs: New Game + skip (cov_new), the opening on newplayf7 (cov_open), the title flyover (cov_title),
   ride7 (cov_ride7), the 12 area changes (cov_areas), Load Game + a card save into slot 0 (cov_save, SOTC_MC_SAVE).
   `cov.py` reads each run's .gcda against the build's .gcno with arm-vita-eabi-gcov, `covsum.py` lists per file the
   functions that ran in no run. Function level, union of all runs.
3. **What nothing can call**: names of the PS2 SDK stubs / kernel calls (ps2_call_list.h) that no compiled source refers to
   (the runner's compiled bodies, minus runner_dead.txt / runner_native.txt; lifted batches; natives; overrides; runtime).
4. Earlier measurements reused: R1 (docs/r1_ps2_layers.md, console ms of the PS2 layers), HX1 (docs/decomp_hx1.md section 8).

## 2. Per frame (Vita3K 240 MHz, m8a, HX1 census)

| layer | calls / game frame | host ms / frame | what calls it |
|---|---:|---:|---|
| EE syscalls | 0 | 0 | (only at boot and at area loads: threads, semaphores, module loads) |
| interrupt dispatch, INTC | 3.0 (shrine; ride 2.4-3.0): cause 0 (GS FINISH) 1.0, cause 2 (VBlank start) 2.0, cause 3 (VBlank end) 2.0 | 0.043-0.063 (incl. the handlers' guest code) | GS: the native kick's FINISH via the GS CSR model (raiseGsInterrupt); VBlank: the EE scheduler's 60 Hz event |
| interrupt dispatch, DMAC | cause 1 (VIF1) 1.0, cause 2 (GIF) 1.0, **no handler registered** | (in the above) | the DMA channel model's completion queue |
| SIF RPC | 2.0 (ride 1.4-2.0) | 0.019-0.033 | the game's SG2 sound library -> the native SG2 driver (sid 0x11223344's fast path) |
| GS privileged registers (MMIO) | 1 read (CSR) + 8 writes (7 display block, 1 CSR ack) | ~0 | the game's display / GS interrupt code |
| DMA channel kicks | 2.0 (VIF1 0x10009000, GIF 0x1000a000) | 0.030-0.050 | the game's display-list send (native kick since HX1) |
| GS events through the GIF scanner | FINISH 1.0 | (in the kick) | GifEventScanner over the GIF chain |
| disc reads ("cd") | 0-0.36 while streaming | 0.1-2.5 ms **on the loader thread** (game thread 0) | disc.cpp (LD1) |
| guest heap through the runtime | 0 | 0 | (the game's own heap is decomp_heap120: guest code) |

**After RT1** (hx2_r3_shrine: r3, the same census, shrine 240 s; the run was in PG1's slow state, ~26 fps, so its host ms
are not comparable, only the counts): DMAC dispatches 2.0 -> **0** a frame; INTC 1.0 (GS) + 2.3 (VBlank start) + 2.3 (VBlank
end, no handler) a frame (2.3: the slower frame); RPC, MMIO and the 2 kicks as before; syscalls 0. The FINISH now sets the CSR
bit in the GS event writer, not through GS::writeRegister (not counted by the census).

Total on the game thread: ~0.10-0.15 ms of a ~30 ms frame. HX1 had measured the same (interrupt handlers 0.025, RPC 0.019,
kick 0.037 ms) on its h4n build. **The PS2 hardware / OS layer the runtime emulates costs little per frame now**; what costs is
structural: the game's code and data in PS2 shape (R1: EE kernel 1.07 ms, heap compaction 0.72, GS / DMA plumbing 0.74,
SG2 0.56, CD / XFF relocation 0.40 on the console; the guest RAM image and guest context under all of (a)).

## 3. Census by layer

Lines are m8's. "Run" = functions that ran in at least one of the 8 coverage runs / functions the file compiles into the
Vita build (gcov, function level). Class: **(a)** compiled, never called on the Vita -> deleted; **(b)** called, replaceable
by direct host code now; **(c)** structural, staged plan in section 5. "RT1" = what this round did (docs/rt1_runtime.md).

| # | layer | files (lines) | run on the Vita | per frame | called by | class | RT1 / native replacement |
|---:|---|---|---|---|---|---|---|
| 1 | Guest RAM image and its address model (32 MB rdram, scratchpad, KSEG / TLB, I/O register map, guest-memory helpers) | ps2_memory.cpp (4 341), ps2_memory.h (635), ps2_runtime.cpp's Load* / Store* | 51 / 97 (ps2_memory.cpp); TLB, write8 / 16, code-modification tracking never | every guest access of all game code (not counted) | every generated / lifted / native function | (c) | struct data by subsystem (R0 / RAM task force); the address model stays while any game code is guest-shaped |
| 2 | ELF loader (SCUS_974.72's segments into guest RAM) and the game-override registry | ps2_runtime.cpp loadELF (250), game_overrides.cpp (183), Syscalls/Helpers/Loader.h (468) | loadELF yes (boot); Loader.h 6 / 11 (SifLoadElfPart, LoadExecPS2 never) | 0 | main | (c) for the ELF image; (a) the registry's name binding | **deleted**: bindAddressHandler / resolveHandlerByName (never called; their name table took the address of all 632 stubs and syscalls, so none could ever leave the binary) |
| 3 | EE kernel: guest threads as coroutines, semaphores, event flags, alarms, VBlank / timer events, syscall dispatch | EeScheduler.cpp (3 147), HostCo.cpp (355), Syscalls/Thread, Sync, Interrupt, System, Dispatcher (2 298) | EeScheduler 92 / 143; event flags, suspend / resume, rotate, releaseWait, alarms: never in any route | 0 syscalls; ~3 guest interrupt handlers; the scheduler's checkpoints (R1: EE kernel 1.07 ms on the console) | the game's threads (t1-t12) | (c) | R1 #6: a native frame loop, no EE scheduler after GAMECORE (section 5) |
| 4 | Interrupt controller model (INTC / DMAC causes, guest handler invocations) | EeScheduler.cpp dispatchIrq, Interrupt.cpp | INTC 0 (GS, handler 0x1c37f0), 2 (VBlank, 0x1c8180), 9 (TIM0, 0x1ad850), 11 (TIM2, 0x1109d0); **DMAC: no handler ever registered** (34 m8 runs, 8 coverage runs) | INTC 3.0 + DMAC 2.0 dispatches, 0.043-0.063 ms | the DMA model's completions, raiseGsInterrupt, the VBlank event | DMAC (b), INTC (c) | **DMAC dispatch and its completion queue deleted** (the queue's mutex / vector per channel completion, the dispatch per kick and per SIF DMA); AddDmacHandler says it once if a game ever registers one. INTC: the handlers are lifted game code (NB8's), their direct call is (c) |
| 5 | DMA channel / VIF / GIF model | ps2_memory.cpp (writeIORegister 865 lines, processPendingTransfers, hostDmaStart, GifEventScanner), ps2_vif1_interpreter.cpp (1 392), gs/ps2_gif_arbiter.cpp (77) | VIF1 interpreter 0 / 8, GIF arbiter 0 / 5, the native GIF image / packed chains 0; writeIORegister / processPendingTransfers / hostDmaStart yes | 2 kicks (VIF1 0x10009000, GIF 0x1000a000), 0.030-0.050 ms | the game's display-list send (sotc_overrides dmaSendPath1 / copyFrameBuffer) | (b) -> (c) | the kick answered by the native renderer directly (HX1 section 8); the VIF1 walker is referenced from the model's Mac paths: compile it out of the Vita next (section 5, step 1) |
| 6 | GS register file | gs/gs_frontend.cpp (2 082), Stubs/GS.cpp (1 541) | gs_frontend 7 / 60 (init, reset, writeRegister, skipRaster); Stubs/GS.cpp 7 / 61 (boot: sceGsResetGraph, Put*Env, SetDef*) | 1 FINISH (GIF scanner), 8 privileged-register writes + 1 read | the GIF scanner, the GS stubs at boot, the GS handler's CSR acknowledge | (b) | **RT1: FINISH goes straight to CSR** (the 400-line register switch, its lock and debug history off the per-frame path); packet processing, vertex kick, presentation, debug history (53 functions) never run: compile out next |
| 7 | GS local memory (4 MB swizzle) | gs/ps2_gs_memory.cpp (443) | never linked (no object pulled) | 0 | nothing on the Vita | (a) | **moved to the Mac-only sources** |
| 8 | SIF RPC, IOP host, IOP library (module records, services, 2 MB IOP RAM, SG2 driver, mixer) | Syscalls/RPC.cpp (1 142), Stubs/SIF.cpp (823), ps2_iop_host.cpp (532), ps2xIOP (iop_subsystem, module manager, iop_vita, dbcman, mcserv, libsd, iop_memory: 1 763) | RPC 14 / 24, SIF 19 / 56, iop_host 12 / 33, module manager 7 / 12 (HLE loads never), mcserv / libsd RPC never | 2 RPC (sound), 0.019-0.033 ms | the SG2 sound library (EE side), the boot's 9 module loads | (b) boot bookkeeping, (c) the RPC | module loads are records only since N5 (no IOP code); the SG2 RPC -> direct calls into the native driver (R1 #10) |
| 9 | CD / ISO and file I/O | Stubs/CD.cpp (225), Support.h's CD part (~650), Syscalls/FileIO.cpp (416), ps2_vfs.cpp (312), ps2_rom_device.cpp (178) | sceCdSearchFile 2 calls (MANAGER / GAMECORE.XFF); the ISO layer (leaf / loose indexes, image probe, sector reads by LBN) never; sceOpen / sceRead / sceWrite at boot (the XFF modules, the game's linker-script dumps) | 0 (disc.cpp's loader thread reads NICO.DAT: LD1) | the boot's module loader | (b) | **sceCdSearchFile from a direct host file table; the ISO layer deleted**; the VAG sniffing in every fioRead / fioClose deleted (row 12) |
| 10 | Memory card | Stubs/MemoryCard2.cpp (835, the card image Mcd001.ps2), Stubs/MemoryCard.cpp (1 532), mcserv | MemoryCard2 43 / 52 (the save ran: 37 bytes of the copy changed); MemoryCard.cpp 5 / 82 | 0 (only at saves) | the game's card manager thread | (c) | kept on the card image (the user's save); a host save file with a reversible migration is (c) |
| 11 | Pad | ps2_pad.cpp (535), Stubs/Pad.cpp (1 005), dbcman | Pad.cpp 8 / 47 | 1 read | padSys | (c) | R1 #4: sceCtrl read once a frame into the game's pad state |
| 12 | PS2Recomp generic pieces SotC never uses | games_database.cpp (803), ps2_audio.cpp / _vag.cpp / .h (491), FileIO VAG sniffing, Syscalls/Deci2.cpp (235), ps2_macro_selftest.cpp (682) | games DB: an 800-entry map built at every start, read only on the Mac; audio backend 1 / 10 (its constructor); Deci2 0 (its body compiled only in _DEBUG); selftest 0 (env only) | the VAG test ran on every guest file read | main, fioRead / fioClose | (a) | **deleted** (games DB, audio backend, VAG sniffing, Deci2's dead body); the selftest moved to a check-build option (PS2X_MACRO_SELFTEST, OFF) |
| 13 | PS2 SDK stubs and kernel calls nothing can call | 161 stubs + 4 syscalls in Stubs/*.cpp, Syscalls/*.cpp | 0 (not referenced by any compiled source once row 2's name table is gone) | 0 | nothing | (a) | **deleted** (2 885 lines: sceVu0* 42, mc* UI 49, scePad* 26, sceGs / sceGifPk / sceVif1Pk 19, sceeFont 9, ...); their names stay in ps2_call_list.h (the recompiler's list) |
| 14 | SDK stubs only never-run game code calls | Stubs/Audio.cpp (libsynth / SSyn ~90), VU.cpp, Font.cpp, TTY.cpp, Deci2.cpp, System.cpp, RPC.cpp stubs | 0-1 of their functions | 0 | recompiled bodies of SDK code SotC links but never runs | (c) | go when the generator drops those bodies (NB8) |
| 15 | Emulated-unit counters and lines | ps2_runtime.cpp [load] / [stats] | printed every 5 s, all 0 on the Vita (vu1 / gif / gs threads gone since HX1) | 0 | main loop | (b) | **the Vita's [load] has the game thread only; [stats] keeps t / gameFps / frames / gfx** |
| 16 | Unimplemented exception-vector syscalls | SetVTLBRefillHandler (0x0D), SetVCommonHandler (0x0E) | 11 calls at boot through the "unimplemented" path (3 log lines each) | 0 | the game's crt | (b) | **explicit: returns 0, as the unimplemented path did** |
| 17 | Guest heap of the runtime (the game's malloc / free / calloc over guest RAM) | ps2_runtime.cpp guestMalloc... (430), Stubs/LibC.cpp malloc / free | yes (boot, area loads); the game's own heap is decomp_heap120 (guest code, CR3 / HP1) | ~0 | crt malloc | (c) | host allocations once the data is host structs |

## 4. What this means

- **Per frame the PS2 hardware / OS layer is ~0.1 ms of the game thread** (section 2): interrupt dispatch, 2 RPC, 2 kicks,
  a FINISH. The emulated units HX1 removed (VU, GS raster, IOP processor, VIF walk) do not come back in any route.
- **Statically dead runtime code was kept alive by one never-called name table** (row 2): all 632 stubs / syscalls had their
  address taken. With it gone, 165 had no reference left and are deleted; ~130 more stay because never-run game code
  references them (row 14).
- **The linker keeps unreachable code**: the Vita link has -ffunction-sections but no --gc-sections. A test link of r3's
  objects with `--gc-sections --print-gc-sections` (kit gc-link.log, never packaged) drops 23 974 sections, .text 33 462 444
  -> 32 605 506 (-857 KB): natives 1 597 sections (~247 KB), other overrides 1 033 (~161 KB), SDK libraries 2 775 (~59 KB),
  the runtime 689 (~61 KB: gs_frontend 11, native_renderer 10, ps2_memory 9, LibC 6, ps2_runtime 4, Pad 4 KB, ...), the IOP
  library 59 (~9 KB). sotc_vita_elf_room survives it. Not shipped here: it moves the text end (the room gate) and needs its
  own full validation; the runtime's share is the next deletion list (kit runs/gc_unused_text.json).
- **What costs is structural** (R1 on the console: EE kernel 1.07, heap compaction 0.72, GS / DMA plumbing 0.74, SG2 0.56,
  CD / XFF relocation 0.40, blocked wait 1.10 ms) and it is the game's own code and data in PS2 shape, not the runtime's
  emulation of hardware.

## 5. Staged plan for the structural layers (c)

Each step: one round, Vita3K routes + console A/B, the old path deleted in the same round (no switch left behind).

1. **The display kick without the DMA / VIF / GIF model** (rows 5, 6). The native renderer already draws from the game's
   lists (HX1); what remains is the channel register model the game's send / sync functions read (D_STAT, CHCR.STR) and the
   GIF scanner that finds FINISH. Answer iosDmaSendSChainPath1 / iosCopyFrameBuffer / the sync polls in host code (they are
   sotc_overrides sysnative already), raise the FINISH bit there; then ps2_vif1_interpreter.cpp, the GIF arbiter, GS packet
   processing and the D_STAT model leave the Vita build (~4 000 lines of ps2_memory.cpp / gs_frontend.cpp). Saves the
   0.03-0.05 ms kick and HX1's 0.74 ms console plumbing row in part.
2. **The GS interrupt and VBlank as direct calls** (row 4): call the GS FINISH handler (0x1c37f0) and the VBlank handler
   (0x1c8180) at the frame's fixed points instead of queuing guest interrupt invocations; needs their natives (NB8) and
   keeps the order (FINISH before the VBlank that follows it). Then the INTC model, the EE timer model (TIM0 / TIM2
   handlers: the SDK's alarm / clock) and the cause masks go.
3. **SG2 sound without SIF RPC** (row 8): the EE side's Sg2 command buffer handed to the native driver by a direct call
   (R1 #10: 0.5 ms console, or the sequencer on the audio core); then RPC.cpp's generic paths, SIF stubs, the IOP library's
   module records / routes / services and the 2 MB IOP RAM go (the driver reads host buffers).
4. **Boot without the PS2 loader**: SCUS_974.72's data, MANAGER / GAMECORE.XFF placed by host code at their captured
   addresses (the boot layout is fixed: round N5b), no sceCdSearchFile / sceOpen / module loads / linker-script dumps.
5. **Native frame loop, no EE scheduler after GAMECORE** (R1 #6, 1.5-2.4 ms console): t9's loop in C++, t8's VBlank work and
   t10's GP turn at fixed points, message boxes as calls; the coroutines (CO1) stay only for the loader / card threads.
6. **Pad and card on host APIs**: sceCtrl once a frame into the game's pad state (R1 #4); the save as a host file with a
   reversible import of Mcd001.ps2 (asked of the user before shipping).
7. **Guest RAM out** (rows 1, 17): with the game's code native, its data as host structs subsystem by subsystem (the RAM task
   force's census); the guest heap, the address model and finally rdram itself last.
