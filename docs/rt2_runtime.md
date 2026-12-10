# Round RT2 (2026-12-10): the display kick and the sound without the PS2's hardware model

Branch rt2 from rt1 e1ea7fa6. RT1's staged plan (docs/rt1_runtime_census.md section 5), steps 1 and 3: the display list's kick
without the DMA / VIF / GIF model, and the sound without SIF RPC and the IOP. Step 2 (the GS and VBlank handlers as direct
calls) is not done (section 3). Commits: 98ad0732 (stage 1), f84a66ba (stage 2), the docs commit.

Kit: build/agent-scratch/rt2 in the rt2 worktree (RT1's kit, paths and tree names changed). New: cfg.sh (configure only),
syn.sh (a -fsyntax-only of a worktree file with the build's command), cen.sh / cen3.sh (the census runs), aucmp.py (the
audio comparison), rtcount2.py (the runtime the Vita build compiles: section 9), vals1.sh / post2.sh (the validation chains).
Vita3K trees ../vita3k-celosia-rt2, -rt2b, -rt2c, -rt2d (copies of ../vita3k-celosia, game volume 0, audio-volume 0), 240 MHz,
3 cores.

## 0. Problems first

- **Stage 3 (the GS FINISH and VBlank handlers as direct calls) is not done**: it needs NB8's natives of 0x1c37f0 and 0x1c8180,
  and rt1 has neither as a native (both are lifted MIPS in NB9's decomp_liftd4_00 / liftd6_00, listed in runner_dead.txt, not in
  runner_native.txt). For after the merge (section 3).
- **RT1's census had the per-frame SIF RPC wrong**: "2 RPC a frame, the SG2 sound library" was the DualShock library's
  sceDbcSendData2 (the pad's actuators: the Vita has no rumble, the calls were "dropped"). The sound's own requests had left the
  RPC in rounds N2 / PS1 (the driver's RPC handler never ran in RT1's coverage). So stage 2 was the sound's *data and home*
  (the IOP library, the 2 MB, the module records, SIF DMA, the IOP heap) and libdbc's calls, not the sound's requests.
- **The SIF entry points are still symbols**: the generated wrappers (sceSifCallRpc_0x109980 ...) and NB9's natives name them, so
  RPC.cpp / SIF.cpp could leave the Vita build only for a file that defines the same names: Kernel/Syscalls/SifVita.cpp (393
  lines, 186 markers: its register reads), host answers for the 30 the game calls (or their siblings), TODO_NAMED for the 37 it links but never
  calls. They go when the generator drops the SDK's SIF and libdbc bodies (NB rounds).
- **The audio cannot be compared sample for sample** in Vita3K (two runs of the same build already differ: the frame rate under
  host load moves loads and stream-paced scenes). What was compared: every command the game sends the sound driver, every sample
  transfer's bytes and every stream refill's bytes, against rt1 and against a second run of each build (section 7): the data is
  identical in every run; the commands come in the same order; the cues' frames differ between rt1 and rt2 no more than between
  two rt1 runs. Not a console listening test (README asks the user for one).
- **grand_total +10** (1 073 529 -> 1 073 539): it counts game/ only, where sotc_overrides.cpp's four display hooks now have a Vita
  branch beside the Mac one and both count. The runtime the Vita compiles: **-9 246 lines, -421 markers** (section 9).
- **Kit mistakes, fixed before the numbers**: s1's first build reused cfg.sh's build dir, whose CMake source dir was the stage-2
  worktree snapshot (mixed sources: 1 error); rebuilt in a fresh dir. s2's first build was stopped for one more edit (the sound
  clock's catch-up at the RPC points, so the mixer advances where the IOP's RPC path made it).
- **Timing pairs partial**: stopped by the coordinator after one complete pair (s2 -1.5 ms game-thread median against rt1) and
  half a second one, to free the solo slots. No speed claim (section 8).
- One Load Game boot ran at host load 70 (HOSTLOAD) and was repeated; two boots had 107 frames in the last 15 s (OK by the
  rule) while the audio runs loaded the host.
- The Mac build was not built (as in RT1): its code is unchanged behind `#if !defined(__vita__)`, the new files are Vita-only.

## 1. Stage 1: the display list's kick without the DMA / VIF / GIF model (commit 98ad0732)

HX1 had already stopped walking the display list's VIF1 chain on the Vita: the kick recorded the frame's FINISH (the only GS
event the game's chains carry, 46 800 of 46 800 chains) and the channel's completion, and applied them at the next join. RT2
keeps exactly that and drops the channel and every model behind it.

| piece | before (rt1) | after (rt2) |
|---|---|---|
| iosDmaSendSChainPath1 (0x1c2570, sysnative) | hostDrawPathsIdle (a join) -> raiseGsInterrupt -> hostDmaStart(VIF1, chain, TADR) = 3 register writes, the CHCR write's Vita kick (Vif1Async record: one FINISH op, the frame clock), deferred -> raiseGsInterrupt | displayJoin(poll) -> raiseGsInterrupt -> PS2Memory::displayKick (the frame clock: kick hook, vif1Chains, frameKicked; the FINISH pending) -> raiseGsInterrupt |
| the FINISH's join | vif1AsyncJoin at: the game's polls, a DMA / VIF / GIF / GS register access, processPendingTransfers, the VBlank; vif1AsyncApply: the VIF1 registers copied back, the GS event writer (CSR FINISH bit), TADR / ASR / CHCR, the channel's completion (processPendingTransfers: D_STAT bit 1, STR, QWC), raiseGsInterrupt | displayJoin at the same points (the polls, a register access in 0x10003000-0x1000F600, a GS privileged register access through syncVu1, the VBlank): CSR |= FINISH, raiseGsInterrupt. Only on the thread that kicked (the EE executor), as before |
| chkGpDlTransExec (0x1c35e8) | hostChannelBusy(VIF1) / (GIF): join, CHCR.STR | join, 0 (never busy: nothing is in flight on the Vita) |
| iosCheckDrawFinish (0x1c2a78) | its counter, hostDrawPathsIdle (join, CHCR / VIF1_STAT / GIF_STAT) | its counter, join, 1 |
| iosCopyFrameBuffer (0x1c19c0) | the 16-qword packet (draw buffer -> display buffer copy) built at 0x213710, hostDmaStart(GIF, normal): scanned for GS events (none), completion | join, raiseGsInterrupt twice (as around the kick); no packet: nothing reads it (the GS ran it) |
| a channel the guest starts itself (sceGsResetGraph's stub at boot: GIF, its PMODE / DISPFB packet) | GIF scan for events (none) + completion | guestChannelStarted: the same completion (D_STAT bit, STR, QWC), no transfer |

The census (section 4) shows that after boot the game touches no DMA, VIF or GIF register in any route, and that the two
guest-made GIF kicks (both from sceGsResetGraph's runtime stub) carry no GS event.

## 2. Stage 2: the sound with no SIF and no IOP

**What the census found first**: the SG2 sound's own requests had already left the RPC. Round PS1 remade the whole sound
engine on host data and round N2 has its tick call the native driver directly (`ps2xSg2Serve`, game/overrides/
sound_notes_guest.cpp); RT1's coverage shows the driver's RPC handler (IopEmulator::handleRpc) never ran. RT1's census row
"SIF RPC 2.0 a frame: the SG2 sound library" was the DualShock library (libdbc): `sceDbcSendData2` each frame to the pad's
actuators (sids 0x8000131e / 0x8000131f, "dropped": the Vita has no rumble), and at boot `sceDbcInit` (dbcman's version
check, 0x80001363) and `sceDbcSetWorkAddr` (0x80001304). What did still go the IOP's way for the sound is its data and its
home:

| traffic (identical on New Game, the opening, the shrine with a card save: c1 census) | rt1 | rt2 |
|---|---|---|
| 3 module images (sceSifAllocSysMemory(1, n) -> 0x80000, sceSifSetDma, sceSifLoadModuleBuffer, free); the second is SG2IOPM1.IRX | the image copied into the 2 MB of IOP RAM; the IOP library's IopEmulator read 0x80000..2 MB to look for "sg2iop_driver" | a sound block of the image's size; the runtime looks at that block (PS2Runtime::loadIopModuleBuffer) and starts the driver (SoundSystem::driverImage) |
| 6 IRX loads by name (SIO2MAN, DBCMAN, SIO2D, DS1O_D, USBD, PL2303) | IopSubsystem: the file opened through the IOP host adapter, a record in iop_vita.cpp's table and in the module manager (which made dbcman's RPC route) | PS2Runtime::loadIopModule: the file opened, a record (the same numbers: 1..6 for files, 7..9 for the images, 0x40000000+ for built-in names) |
| the music streams' 3 rings (sceSifAllocSysMemory(0, 0x58000): 0x80000, 0xd8000, 0x130000) and their sectors (iosIopRead) | IOP RAM | three sound blocks |
| the sample banks (5 x sceSifAllocIopHeap(0x10000) -> 0x188000, 27 sceSifSetDma of <= 64 KB, the driver's transfer command 19 to sound memory, free) | IOP RAM | one sound block a time |
| the driver's reads (refills, transfers, PCM) | IopMemory::readRam over the 2 MB | SoundStaging::readRam over the live blocks: a read outside them is refused and counted ([snd] line): none in any route |
| libdbc's RPCs (bind x5, call x2 at boot, SendData2 x1-2 a frame) | SIF RPC: client / server maps, ABI selection, the IOP subsystem's routes, dbcman's service, the "dropped" path, sg2Fast for the per-frame ones | SifVita.cpp: the same writes to the game's client and server records (the server records in the same kernel pool slots), dbcman's version answer, nothing for the others, the same completion-semaphore signals |
| the driver's clock, the audio thread | IopSubsystem::runEeCycles / readAudio | SoundSystem::advance / readAudio (the same batching: 2048 EE cycles, caught up before every call that hands the sound something) |

## 3. Stage 3 (GS FINISH and VBlank handlers as direct calls): not done

RT1's plan makes it depend on NB8's natives of the two handlers. In rt1 neither is a native: both are in game/runner_dead.txt
(kernel_sub_001C37F0_0x1c37f0, kernel_sub_001C8180_0x1c8180) and run as lifted MIPS (game/overrides/decomp_liftd4_00.cpp,
decomp_liftd6_00.cpp: NB9's files), and game/runner_native.txt has neither. Skipped, for after the merge with NB8 / NB9.

**What left the Vita build in stage 1** (all still in the Mac build): gs/gs_frontend.cpp (the GS register file, packet
processing, presentation; `GS::skipRaster()` is a constant `true` in the header for the Vita), gs/ps2_gif_arbiter.cpp,
ps2_vif1_interpreter.cpp, ps2_gif_events.h and ps2_vif1_compact.h (no longer included), and in ps2_memory.cpp / .h the DMA
channel model's VIF / GIF transfers and processPendingTransfers, the asynchronous VIF1 walk (Vif1Async, vif1AsyncJoin / Apply,
the [dmaasync] statistics), the VU1 worker (MTVU: never had a job on the Vita), the PATH3 queue, submitGifPacket /
processGIFPacket, the native GIF chains, hostDmaStart / hostDrawPathsIdle / hostChannelBusy, the VIF registers' struct and
semantics, the GS buffer dumps, kickGifDmaChainFromMMIO; PS2Memory's own 2 MB `iop_ram` (read by nothing on any platform,
deleted everywhere). HX1's check build (PS2X_HX1_DMA_CHECK) and the dead Vita kick code it had left inside the Mac branch are
deleted. Lines compiled for the Vita: section 9.

**What left the Vita build in stage 2** (the Mac keeps them): Kernel/Syscalls/RPC.cpp, Kernel/Stubs/SIF.cpp, Kernel/Stubs/RPC.cpp,
ps2_iop_host.cpp / .h and ps2_iop_transport.h, and in ps2xIOP the IOP subsystem (iop_subsystem.cpp), the module manager, the
dbcman / libsd / mcserv services (with rpc_reply.h, iop_service.h, module_factories.h), IopMemory (the 2 MB of IOP RAM and its
2 MB ownership map); iop_vita.cpp (the Vita's IopEmulator) is deleted. The Vita's ps2_iop library is now the sound driver, its
mixer, the sound blocks (src/native/sound_staging.*) and ps2x/iop/sound_system.h, plus the PS2 path parser the kernel's file
calls use. New for the Vita: Kernel/Syscalls/SifVita.cpp (393 lines), sound_system.* and sound_staging.* (330 lines).

Host memory: the arena peak of the title run falls 95.1 -> 91.1 MB (c1 -> s2): the two 2 MB IOP RAMs and the 2 MB ownership
map leave, the sound blocks in use take ~1.1 MB (the three stream rings) plus 64 KB while a bank goes over.

## 4. The census behind both stages (c1: rt1 + log lines only, kit build, never packaged)

c1 is rt1's source with three logs and nothing else: `[mmio-new]` (PS2X_MMIO_CENSUS: each DMA / VIF / GIF / timer register and
guest caller when first seen; RT1's census dumped only at exit, which the Vita never reaches), `[sifc]` (every IOP heap
allocation, SIF DMA, module load, stream sector read into IOP RAM, and every read of IOP RAM nothing had written or that was
freed), and PS2X_SG2_TRACE (section 7). Runs: New Game + skip 300 s, the shrine with a card save 300 s, the opening unskipped
600 s, the title 150 s, ride7 600 s.

- **Registers**: the same 62 (register, caller) pairs in every run, every one before game frame 50: the SDK's boot (sceDmaReset's
  D_CTRL / D_PCR / D_SQWC / D_RBSR / D_RBOR / D_STADR, ReinitDisp's CHCR.TTE sets and sceDmaSync's CHCR reads, VIF0's reset, the
  EE timers T0 / T1 / T2, InitGp's and the GP thread's VIF1 / GIF CHCR and STAT reads) and the two GIF kicks of sceGsResetGraph's
  runtime stub (its PMODE / SMODE2 / DISPFB / DISPLAY / BGCOLOR packet: no SIGNAL / FINISH / LABEL). After frame 50, in New
  Game, the opening, the title, the shrine, the card save and ride7: **no DMA, VIF or GIF register access at all** (the GS's
  privileged registers, the display and the CSR, are not in this range and are kept).
- **IOP traffic**: identical in every route: 6 IRX loads by name, 3 module images through IOP RAM (0x80000, the second the SG2
  driver), 3 stream rings (0x58000 bytes at 0x80000, 0xd8000, 0x130000), 5 sample-bank rounds through a 64 KB block at 0x188000
  (27 SetDma), the streams' sector reads into their rings (11-160 a run). Every IOP RAM access was inside a live allocation but
  the module loader's (it read 0x80000 to the 2 MB's end to find the driver's name; the name lies inside the image).
- **RPC**: 5 binds (dbcman 0x80001300, 0x8000131c / 0x8000131e / 0x8000131f, 0x80000220), 2 calls at boot (dbcman's version
  check, 0x80001304), then sceDbcSendData2 each frame to 0x8000131e / 0x8000131f ("dropped": no service). The sound's SG2
  RPC (0x11223344) is never bound.

## 5. Builds and gates (m6's PGO profile, waitslot.sh, -j6, nice 20)

| build | source | errors / overlap | sp-based NEON | sotc_vita_elf_room | nb_check / co1_reach | .text | ELF / VPK / eboot.bin |
|---|---|---|---|---|---|---|---|
| rt1 (base, install-rt1's r3) | e1ea7fa6 | 0 / 0 | 0 | 0001e000 | 0 faults / 0 wrong | 33 462 444 | 55 210 572 / 24 314 299 / 21 338 573 |
| c1 (census + trace, kit only, never packaged) | rt1 + logs | 0 / 0 | 0 of 2 642 | 0001e000 | 0 / 0 | 33 472 134 | 55 221 844 / 24 322 176 |
| **s1 (stage 1)** | 98ad0732 | **0 / 0** | **0 of 2 630** | **0001e000** | **0 / 0** | **33 372 308** | **55 066 820 / 24 243 337 / 21 267 259** |
| **s2 (stage 1 + 2: the package)** | f84a66ba | **0 / 0** | **0 of 2 616** | **0001e000** | **0 / 0** | **33 269 808** | **54 851 992 / 24 154 251 / 21 177 511** |

s1's first build was mixed (section 0) and s2's first was stopped for one more edit (the sound clock's catch-up at the RPC
points, section 2); the numbers are the rebuilt ones'. Configure: nb_check 0 faults (5 401 natives), co1_reach 2 276 / 211 /
0 wrong, 7 677 generated bodies left out, the PGO profile applied (no profile for the new files). The VPK against install-gp1's
and install-rt1's: the same 25 files, every one byte-equal but eboot.bin and the four user modules (section 11).

## 6. Validation of s2 (Vita3K 240 MHz, 3 cores, muted but for section 7's runs, the console's card copy; kit val2.sh)

Sheets / shots in build/agent-scratch/rt2/runs; I looked at every route's shots. Heap gate (tools/heap_gate.py) on every run:
**27 of 27 OK** (the validation, the audio runs, the census card save, HX1's census run). Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crash words, alloc fails 0, 0 `[snd]` refusals (no sound
block read or written outside a live block).

| check | frames | pool refusals / arena peak (MB) | result (RT1's r3 in docs/rt1_runtime.md) |
|---|---:|---|---|
| New Game + START skip 300 s (new_s2_1) | 16 826 | 163 / 87.6 | the opening, the skip, the pause map (as new_r3_1: 171 / 92.2) |
| New Game + START skip 300 s (new_s2_2) | 17 346 | 151 / 87.4 | the same (new_r3_2: 154 / 91.5) |
| the opening unskipped, newplayf7 600 s (f7_s2_newplay) | 30 562 | 2 188 / 91.5 | plays: the eagle, the bridge, the corridor, the spiral, the hall, Agro, **the mask white / pale teal**, Mono, Dormin ("If thou defeat those colossi--"), the light, Wander at the altar at the end (f7_r3: 30 318, 2 138 / 96.5) |
| the title flyover 150 s, console settings (t_s2) | 5 413 | 173 / 90.8 | the canyon with the eagle, the forest with Agro, the rain field: r3's t_r3 shot for shot at 40 / 80 / 120 / 145 s (97.5 MB there) |
| 10 Load Game boots (bl2.sh) | 1 804-3 331 | 169-332 / 83.1-85.9 | **10 of 10 OK**: 9 on the first try, boot 6 repeated once (its first try ran at host load 70: HOSTLOAD, its frames fine); 107-470 frames in the last 15 s (two boots at 107 under the audio runs' load); 0 Unhandled / x1dead / jumps / floor / hang, 1 s stalls 0 (1 in the HOSTLOAD try) (r3: 10 of 10, 90.4-90.8 MB) |
| shrine 300 s (g_s2_shrine) | 10 379 | 1 612 / 85.7 | Wander and Mono at the altar (r3: 1 661 / 91.0) |
| ride7 600 s (g_s2_ride7) | 22 576 | 4 686 / 98.8 | **mounted from frame 6 177**; Agro ridden past the walls and the cliffs, 6 751 units of path (r3: mounted at 5 278, 3 556 units, 96.1 MB) |
| lake6 420 s (g_s2_lake6) | 16 306 | 3 370 / 94.1 | the lake, swimming with the stamina ring (r3: 3 194 / 96.4) |
| 12 area changes 800 s (a_s2_areas) | 30 319 | 4 403 / **100.8** | 12 teleports, 0 Unhandled; heap in use 86-87 MB all run (r3: 111.5 then 106.5 on the repeat, heap in use 88.6-92.2) |
| env-medir boot 180 s (install-m8's env-medir + SOTC_AB_SAVE_TEST=300, console settings) | 6 333 | 845 / 85.9 | 161 `[ab]` lines, 122 `[sub]`; the settings save: `gfx_preset=2`, `particles=1`, the file left ends with `dbg_hide_layer31=0\n`, its sorted lines = the start's less frame_rate / cap30 (as RT1 / M8) |
| **card save** (save_s2: shrine 300 s, SOTC_MC_SAVE=3000:0 SOTC_RIDE_FLAG=1, KEEPCARD) | 10 245 | 1 592 / 86.0 | `[mcsave] look: answer 0`, `save: answer 0 after 5 frames`, `look again: answer 0`; `[mc2] slot 1: saved at 79.39 s: 42 pages in 1 pieces`; **39 bytes of the card copy changed** (0xb179-0x105e2: its 0xb000-0x10fff pages, as RT1's 41); no side file left |
| **reload** (reload_s2: shrine 240 s on the card save_s2 left) | 7 003 | 1 126 / 86.0 | Load Game of that card: Wander at the altar at the saved place (-300.10 11.31 -278.51) |
| the census's s2 card save (cen_s2_save, traced) | 9 930 | 1 499 / 86.2 | saved, 42 pages |
| HX1's census on s2 (hx_s2_shrine, shrine 240 s) | | | per frame: INTC 3.1 (GS 1.0, VBlank start / end ~2) 0.09-0.10 ms, GS registers 1 read + 8 writes, FINISH 1.00, **SIF RPC 0, DMA kicks 0** (r3, same census: RPC 2.3 / 0.065 ms, DMA 2.0 / 0.063 ms, INTC 3.3 / 0.12 ms) |

The audio check's runs (section 7: au_s2_title / open / ride7, au_s2b_open, sound on) are rows of the same kind: 0 Unhandled,
alloc fails 0, arena 91.1 / 92.7 / 102.8 / -, the driver started (`[snd] sg2iop_driver: the native driver`), Agro mounted at
2 716 on au_s2_ride7.

**Stage 1 on its own (s1)**: s1 (98ad0732 built alone, the display change without the sound change) on New Game + skip 300 s (17 217 frames, the
pause map), the opening unskipped 600 s (29 938 frames: the mask white, Dormin, Wander at the altar), the shrine 300 s, ride7
600 s (mounted at 8 805), 3 Load Game boots (3 of 3 OK on the first try, 0 Unhandled / x1dead / jumps / floor / hang / 1 s
stalls): 0 Unhandled, alloc fails 0, heap gate 7 of 7 OK, arena 88.1-97.9 MB (between rt1's and s2's: the IOP RAMs leave in
stage 2). Stage 1 ships on its own.

## 7. The audio check (sound on, PS2X_SG2_TRACE, 240 MHz; kit aucmp.py)

c1 is rt1 with the trace (section 4). Each run with the sound device open (no PS2X_NO_SPU2_AUDIO; Vita3K's own volume 0):
`[sg2t]` every command the game sent the sound driver with the game frame, `[sg2x]` each sample transfer's address, size and
bytes (FNV-1a), `[sg2d]` each stream refill's source and bytes. Compared over the frames both runs reached. Because a
run-to-run spread is in every comparison (Vita3K's speed under host load moves loads and stream-paced scenes by frames), the
same comparisons were made between two runs of the same build (c1 / c1b, s2 / s2b):

| route | pair | commands in the same order | cues (not the per-frame 01 / 1a / 1b volume / pitch) matched in order | cue frame difference (most / worst) | sample transfers (24: address, size, bytes) | stream refills, same source and bytes per voice |
|---|---|---|---|---|---|---|
| title 150 s | c1 / s2 | **66 of 66 (identical stream)** | 52 of 52 | 0 / -2, worst 5 | **identical** | 428 of 428 (all of c1's) |
| title | c1 / c1b (rt1 / rt1) | 60 of 66 / 60 | 51 of 52 / 51 | 0 / -1, worst 3 | identical | 428 of 428 |
| title | c1b / s2 | 64 of 66 / 64 | 52 of 52 | 0 / -1, worst 2 | identical | |
| the opening 600 s (newplayf7) | c1 / s2 | 536 of 649 / 541 | 89 of 95 / 91 | 0 / +2, worst 3 589 (stream-paced scenes) | **identical** | 1 888 of 1 900 |
| the opening | c1 / c1b (rt1 / rt1) | 536 of 541 / 650 | 89 of 91 / 95 | 0 / +5, worst 1 432 | identical | 1 775 of 1 776 |
| the opening | s2 / s2b (rt2 / rt2) | **650 of 650 (identical up to frame 25 449)** | 95 of 95 | 0 / +2, worst 4 238 | identical | |
| the opening | c1b / s2b | 536 of 650 / 541 | 91 of 95 / 91 | 0 / -1, worst 1 620 | identical | 1 772 of 1 776 |
| ride7 600 s | c1 / s2 | the streams part at frame 719 / 895 (the route's steering) | 1 401 of 33 499 / 24 687 | | **identical** | 1 408 of 2 210 |
| ride7 | c1 / c1b (rt1 / rt1) | part at frame 719 / 884, the same place | 1 600 of 28 766 / 27 907 | | identical | |

- **The sample data** (the five banks that go to sound memory at boot, 24 transfers) is byte-identical in every run of both
  builds; so are the streams' bytes wherever both runs played the same piece.
- **The commands**: the title's stream is identical command for command; the opening's commands and cues come in the same order
  in rt2 as in rt1, but for one swap at frame ~805 (a stream's set-up against a volume command at a load's end) that two rt1 runs
  show too; two rt2 runs of the opening give the very same stream.
- **The cues' timing in the cinematic**: the same cues at the same frames (difference 0) or a few frames apart in the scripted
  parts; in the parts paced by a stream's end (the music / voice streams play on the sound clock, the frame count of a stream
  depends on the run's frame rate), hundreds to thousands of frames between any two runs, rt1 against rt1 (1 432) as much as rt1
  against rt2 (3 589 with c1, which ran under host load 40+, 1 620 with c1b). No difference the change made can be seen above
  that spread.
- ride7 is a played route (teleport, steering, Agro): the command streams part where the player's moves start (frame ~720),
  between two rt1 runs at the same place; it shows that hoof / wind / music cues keep playing (24 687 cues, 3 759 key-ons) and that
  the data is the same.
- The pad's per-frame calls used to catch the sound's clock up (the RPC path did); SifVita.cpp keeps that catch-up at the same
  points (the clock is the same EE-cycle clock, batched by 2 048 cycles as before), so the mixer advances where it did.

## 8. Speed: the solo timing pairs, partial

Shrine (Load Game) 240 s, 240 MHz, all four Vita3K slots held, RT1's ab.sh (frames 1 200-4 500, game-thread median of the 60-frame
windows), kit tools/abtab.py. **Stopped by the coordinator after pair 1 and half of pair 2** (the solo slots were needed by two
queued rounds; these pairs have been inconclusive every round and the console decides):

| run | game-thread median (fast-state median / slow-state share) | host load max |
|---|---|---|
| r1_rt1 (pair 1, rt1 first) | 31.1 (31.2 / 4%) | 6.6 |
| r1_s2 (pair 1) | 29.6 (30.2 / 0%) | 4.9 |
| r2_s2 (pair 2, s2 first; r2_rt1 not run) | 30.1 (30.3 / 0%) | 5.8 |

One complete pair: s2 -1.5 ms (fast state -1.0 ms) against rt1. One pair is no measurement: no speed claim is made. The per-frame
work this round removed is small (HX1's census on s2, section 6: the 2.3 SIF RPC and 2.0 DMA kicks a frame that cost ~0.13 ms of
census-timed host time on r3 are gone), and the host memory ~4-5 MB lower in every route.

## 9. The runtime layer and the sizes, before / after

RT1's rtcount.py counts a fixed file list (m8's Vita set) whole, so a file that left the Vita build but stays for the Mac still
counts and the new Vita files count too: 65 230 lines / 4 856 markers (rt1) -> 65 262 / 4 856 (s1) -> 65 327 / 4 861 (s2). It
cannot see this round. The kit's rtcount2.py counts what the Vita build really compiles: the PS2Recomp sources of the Vita
targets (ninja's object list) and every PS2Recomp header those objects included (ninja's deps log: the compiler's own list),
with the code a Vita build never sees taken out (`#if !defined(__vita__)` bodies, the `#else` of a Vita `#if`), lines and
markers as tools/grand_total.py counts them:

| measure | rt1 | s1 (stage 1) | s2 (stage 1 + 2) | rt1 -> s2 |
|---|---:|---:|---:|---:|
| runtime files the Vita build compiles (sources + headers) | 161 | 155 | 139 | -22 |
| their lines compiled for the Vita | 70 282 | 64 970 | 61 036 | **-9 246** |
| their markers (ram / ctx / acc / mac / call) | 6 581 | 6 541 | 6 160 | **-421** |
| tools/grand_total.py GRAND TOTAL (game/ only) | 1 073 529 | | 1 073 539 | +10 |
| .text | 33 462 444 | 33 372 308 | 33 269 808 | -192 636 (-188 KB) |
| .data | 2 231 836 | 2 231 796 | 2 198 952 | -32 884 |
| ELF | 55 210 572 | 55 066 820 | 54 851 992 | -358 580 |
| VPK | 24 314 299 | 24 243 337 | 24 154 251 | -160 048 |
| eboot.bin | 21 338 573 | 21 267 259 | 21 177 511 | -161 062 |
| host arena peak, the title (c1 / s2, heap gate) | 95.1 MB | | 91.1 MB | -4.0 MB |

Per file (lines compiled for the Vita, rt1 -> s2): ps2_memory.cpp 4 149 -> 2 162, ps2_memory.h 625 -> 512, gs_frontend.cpp
2 056 -> 0, ps2_vif1_interpreter.cpp 618 -> 0, ps2_gif_arbiter.cpp / .h 121 -> 0, ps2_gif_events.h / ps2_vif1_compact.h 277 -> 0,
Syscalls/RPC.cpp 1 131 -> 0, Stubs/SIF.cpp 821 -> 0, Stubs/RPC.cpp 20 -> 0, ps2_iop_host.cpp / .h / transport 694 -> 0,
iop_subsystem.cpp / .h 417 -> 0, iop_module_manager 229 -> 0, iop_memory.cpp / .h 268 -> 0, iop_vita.cpp 241 -> 0 (deleted),
dbcman / libsd / mcserv 611 -> 0, iop_host.h / iop_emulator.h / iop_service.h / module_factories.h / rpc_reply.h 273 -> 0,
iop_sg2.cpp / .h 1 183 -> 1 154; new: SifVita.cpp 393, sound_staging.* 192, sound_system.* 138.

**grand_total +10**: it counts game/ only, where RT2 changed two hand files: sotc_overrides.cpp's four display hooks have a
Vita branch beside the Mac one (+4 ram, +4 ctx, +2 acc: both branches of the `#if` count, the Vita compiles one), and
sound_notes_guest.cpp's trace (no marker). The runtime's own count above is the round's measure.

## 11. Console package

build/agent-scratch/console/install-rt2/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-rt2.vpk | 1875a09aecf25b5a9d12315b74ad5b8f | = s2.vpk; the same 25 files as install-gp1's / install-rt1's, every one byte-equal to gp1's but eboot.bin and the four user modules (as RT1 / M8) |
| eboot.bin | 29859b85169fb7bfef069e70bfcb3db0 | the VPK's eboot.bin (same md5 unzipped) |
| rt2.elf | 062b876597f239b3a16ef457f988aa0e | s2's ELF, for a crash dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m8's (= install-rt1's) |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m8's |
| README.txt | 4996c5cc4d5d2f3d33587e7a61097cad | pt-BR |

md5.txt lists the six (md5 -r). README.txt (pt-BR): what changed against rt1 (nothing to see or hear; the display kick and the
sound's IOP shape gone; ~160 KB smaller eboot, ~4 MB less memory; the err.txt's `[snd]` / `[sif]` lines), TEST 1 the sound (the
title's music, the opening unskipped to Dormin, a ride), TEST 2 Load Game and 5 minutes across area loads, TEST 3 a save into an
EMPTY slot and its reload (the card's copy first), TEST 4 optional env-medir. No frame cap in env.txt / env-medir.txt.

## 12. Overlaps for the merge

- NB9 (generator, nb_* / lifted / generated files): RT2 touches none of them. The SIF entry points are kept as symbols (the
  generated wrappers and the natives call them by name or slot) and answered in Kernel/Syscalls/SifVita.cpp.
- CR3 (crash logging: ps2_vita_hang.cpp, ps2_vita_runtime.cpp, logging, CMakeLists, main.cpp, game/overrides/{decomp_heap120,
  disc, sotc_native, ...}): RT2 changes PS2Recomp/ps2xRuntime/CMakeLists.txt (the runtime's and the kernel's source lists) and
  game/overrides/sotc_overrides.cpp (the four display hooks, the IOP include and enterNativeMode); not disc.cpp (iosIopRead
  still calls PS2Runtime::writeIopMemory, whose Vita body is the sound blocks), not sotc_native.cpp.
- game/overrides/vita_hot_order.ld still names a few functions that are gone from the Vita build (vif1AsyncJoin,
  processPendingTransfers, hostDrawPathsIdle, IopEmulator::runEeCycles): patterns that match nothing; the next PGO / order
  refresh drops them.
- The Mac build was not built (as in RT1): every Mac path is unchanged code behind `#if !defined(__vita__)`; the new Vita files
  are not in its source lists.
