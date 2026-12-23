# Round AU1 (2026-12-15): the sound's voices in sound time

Reported by the user on 2026-12-15, build WB10 through the Barba fight on the console: the sound stutters ("picotando") and
sounds are cut off mid-way ("cortando no meio"). Branch `au1` from `m5w` (e407782f). Kill switch `SOTC_AU1` (default on, `=0`
off). Kit: build/agent-scratch/au1 (git-ignored; scripts copied from m5w's kit, paths changed; `aud.sh` the audio runs,
`valau1.sh` the validation, `au1_wav` built from tools/au1_wav.cpp). Console kit: build/agent-scratch/console/install-au1.

## 1. What the console log says (console-logs/wb10-barba-20261215)

- `SOTC_AUDIO_LOG=0`: no `[audio]` lines. Device buffer 2048 frames; the `audio_out` thread at priority 64 on core 3 (CapUnlocker),
  2048 frames a call, 2.3-5.1 ms of CPU a game frame. The native driver (`sg2iop_driver: the native driver`).
- The VBlank interrupt count (`[irq] dispatch intc cause=2`) grows 600 every 10 s: VBlanks, and with them the sound ticks
  (round 12's self-wake), come at 60 a second whatever the frame rate.
- Game frames 35-48 ms, and 2-4 VBlanks a frame (`vb` of the `[frame] slow` lines: 1: 180, 2: 3 607, 3: 6 434, 4: 1 625, 5+: 260).
  The VBlank thread (the sound tick, pads, VBlank count) is a guest thread: its VBlanks pile up while the game thread runs and are
  taken back to back at the frame's end.

## 2. How the sound runs

- The game's sound library (round PS1, host code) ticks once a VBlank (`tickProcSound` -> `sound_notes::turn`): sequences,
  voices, the died-away test, then one status request to the native driver (`ps2xSg2Serve` -> `Sg2Driver::serve`), which applies
  the tick's commands to the mixer and returns the 400-byte reply (each voice's ENVX, stream places, transfer state).
- The mixer (SoundMixer) runs in pull mode on the Vita: the audio thread mixes 2048 frames (42.7 ms) when the device asks, in
  64-frame pieces under the mixer's lock. No ring between the game and the device; the device's own double buffer.
- The voice table's died-away test (`sound_notes.cpp` voicesTick, from the original Sg2SlotTickProc): a voice three ticks after
  its key on whose reply ENVX is below 2 is cleared (made free, **no key off**).
- Streams (round PS1's sound_streams): a 352 KB ring in IOP memory per stream refilled from the disc every 360 sound ticks; the
  driver feeds each stream voice a 16 KB double buffer in sound RAM, one refill op per reply.

## 3. Root cause (by measurement)

On the PS2 the SPU2 plays 800 frames between two ticks, so a voice keyed on in tick N has a rising envelope when tick N+2 reads
the reply. Here ticks come in bursts (2-4 within a millisecond at the frame's end) and the mix comes in 2048-frame lumps: a voice
keyed on in the first tick of a burst has not been mixed at all when the third tick reads its ENVX (0). The died-away test frees
it, the sound goes on in the mixer, and the next note given that "free" voice keys it on again over the sound: **the sound is cut
mid-way and the new one starts with a step** (the stutter and the cut-offs the user heard).

Counters added (`[au1]` line every 5 s with `SOTC_AUDIO_LOG=1`; section 5): ticks and bursts (`statusBunched`: a request within
4 ms of the one before), the voices whose reply came before the mix reached their tick (`au1Lagging` / `au1Low` / `au1Saved`),
the died-away decisions and how many of them were made on such a reply (`deaths` / `earlyDeaths`), key offs that came before
their key on's frames were mixed (`au1OffEarly`), the streams' lead over the first ring region whose disc load is not in
(`streamAheadMinMs`, `streamStarved`). `retrig` (round 12's): key ons of a voice whose envelope is above 0x400 (an audible cut).

Vita3K, the Barba route (Load Game, teleport into the corridor, walk into Barba's arena: the intro, Barba's steps, the music),
240 MHz, frames slowed to the console's with `SOTC_FRAME_STALL_MS` (pair 1: 18 ms, ~37 ms frames; pairs 2 and 3: 30 ms, ~48-53
ms frames), the device open, the two sides of a pair at the same time in two trees:

| run | ticks | of them in bursts | died away | of those on a reply before the mix | retrig (audible cuts) | streams: least lead / starved | late device calls |
|---|---|---|---|---|---|---|---|
| pair 1 off | 15 359 | 7 990 (52 %) | 747 | **654 (88 %)** | **37** | 7.8 s / 0 | 0 |
| pair 1 on | 15 653 | 8 063 | 798 | 3 | 7 | 7.8 s / 0 | 0 |
| pair 2 off | 18 095 | 11 195 (62 %) | 1 003 | **928 (93 %)** | **61** | 7.8 s / 0 | 0 |
| pair 2 on | 17 499 | 10 974 | 691 | 0 | 6 | 5.9 s / 0 | 75 (host load 13-20 at the end) |
| pair 3 off | 17 071 | 10 906 (64 %) | 697 | **624 (89 %)** | **35** | 7.2 s / 0 | 149 (host load) |
| pair 3 on | 17 182 | 10 924 | 853 | 5 | 3 | 7.2 s / 0 | 153 (host load) |

Together: audible cuts 133 -> 16 (-88 %); died-away decisions made before the voice was mixed 2 206 -> 8.

The other hypotheses of the brief:
- (a) the tick rate: 60.0 ticks a second on every run (and 60 VBlanks a second on the console); the tick is not tied to the game
  frame. Its **bursts** are the problem, above.
- (b) output underruns: there is no ring to underrun in pull mode; the device asked 2048 frames 111-114 times every 5 s
  (~47 k frames a second) and `late` (a call more than 1.5 periods after the last) was 0 except under host load, on both sides
  alike (pair 3: 149 off / 153 on). Not the cause in Vita3K; the console kit turns the counters on to see it there.
- (c) core 3 contention: not measurable in Vita3K; same counters on the console (`late`, `gap max`, `mix max`).
- (d) streams starved by the loader: never (0 of ~360 windows with a load pending); the least lead 5.9 s.
- (e) the 48-voice limit: the cuts above are the voices freed by the false died-away; with AU1 the stealing of sounding voices
  (retrig) is down to 3-7 a run.
- Key offs before their key on was mixed: 0 on this route (the counter stays in the line).

## 4. The fix (SoundMixer / Sg2Driver: sound time by the ticks)

The tick is the unit of sound time, as on the PS2 (one VBlank, 800 frames at 48 kHz):

- The driver counts its requests (one a tick) and tells the mixer the tick of the commands it applies (`setTick`; a request left
  for the audio thread by round 139's no-wait path carries it in a pseudo-command, `kTickStamp`).
- Each voice keeps the tick of its last key on and the frames mixed since (`onTick`, `rendered`; `advanceVoiceTime` after each
  mixed piece).
- **ENVX at the tick's sound time** (`envelopeAt`, used by the reply): when a voice keyed on within 8 ticks has had fewer frames
  mixed than (ticks since its key on) x 800, its envelope is played on, on a copy of the voice, to that frame: the pitch counter
  over the blocks' flags (so a sample that ends by then reads 0, as on the PS2), a held key off at its frame, the envelope a frame at
  a time in mixVoiceScalar's order. Otherwise the mix's own level, as before.
- **A key off held to its tick's frame**: a key off for a voice whose frames since its key on's tick are not all mixed is held
  (`offPending`, `offAt` = ticks x 800) and applied when the mix reaches that frame (`render` cuts its piece there), so a note keeps
  the length the game gave it in ticks.
- Not changed: what the game sends and when, the mix itself (with nothing held, `render` is the old body: `renderMix`), the
  streams, the device buffer, the threads. Cost: the voice loop after each 64-frame piece; the look-ahead only for the few voices
  keyed on in the last ticks (in the game thread's status request).

Host check (scratchpad t.cpp, the mixer alone): a voice keyed on at tick 1 and read at tick 3 with nothing mixed: mix level 0,
at the tick 32 767 (attack rate 0); a key off at tick 3: held, released at frame 1 600 (with `SOTC_AU1=0` the note was released
before a frame of it was heard); a 3-block sample read two ticks after its key on: 0 (it ended), as on the PS2.

Differences from the PS2 left: the reply is the state at the tick, the sound is heard up to one device buffer later (as before);
a voice's volume / pitch changes of a burst still reach the mix together.

## 5. Recordings (the WAV)

`PS2X_SPU2_WAV=ux0:data/celosia/au1.raw` with `PS2X_AUDIO_PULL=1` (pull mode kept) records the mixer's output, before the
callback's volume (the runs: game volume 0, Vita3K audio-volume 0, `SDL_AUDIODRIVER=dummy`: nothing reaches the speakers).
`tools/au1_wav.cpp` (`au1_wav <file> [from] [to]`, `AU1_WAV_TIMES=1` for the times) counts gaps (5 ms+ of digital silence inside
sound), dead stops (a 1 ms window 30 dB below the one before, from -40 dBFS) and clicks (second-difference spikes); from 60 s on:

| pair | side | seconds | level | gaps | dead stops | clicks |
|---|---|---|---|---|---|---|
| 1 | off / on | 189 / 195 | -24.8 / -24.9 dBFS | 0 / 0 | 0 / 0 | 3 / 4 |
| 2 | off / on | 234 / 233 | -25.8 / -25.3 | 0 / 0 | 0 / 0 | 12 / 7 |
| 3 | off / on | 222 / 222 | -25.7 / -25.7 | 0 / 0 | 2 / 0 | 2 / 32 |

The recordings have no gaps on either side (the mix never ran dry). The cuts are not dead stops in the recording: the voice is
keyed on again over the music and the ambience, so the level does not fall 30 dB; the counters (section 3) are the measure. The
clicks come in bursts inside a few sounds (pair 3 on: 193-274 s, when the host load pushed the run to 4-9 fps; pair 2 off: 110-113
s) and go both ways between the pairs (off 17, on 43 in all); with no key off held on these runs (`key offs early 0`) the mixer's
audio path is the old one, so they follow which sounds were playing, not the switch. Pair 2's recordings are kept in
runs/aud_off_2 and runs/aud_on_2 (47 MB each, raw 48 kHz stereo s16le).

## 6. Validation (build p2 = commit of this round, PGO profile, RELA off)

- Gates: 0 errors, 0 "segment 1 overlaps", 0 sp-based :128 / :256 NEON accesses (of 2 303), sotc_vita_elf_room 0001e000,
  PS2X_VITA_RELA OFF; art 13 of 13 byte-equal to install-gp1 (the build first lacked the git-ignored
  PS2Recomp/ps2xRuntime/vita/art_local: copied from m5w's worktree; p1 = p2 byte for byte in the ELF).
- Vita3K (240 MHz, muted): the boss route through the kill and the death cinematic to the shrine (boss_p2_1, 2 400 s, last frame
  56 489), the 12 area changes (a_p2_areas, 800 s), 3 Load Game boots (bl3: OK, OK, OK), the six audio runs: 0 Unhandled /
  x1dead / floor / Vita3K crash words on every run; heap_gate OK on every run (arena peak 85-103 MB, 0 alloc fails). Contact sheets
  looked at: sheets/boss_p2_1.png (Valus, the climb, the stabs, the shrine), a_p2_areas.png, bl3_p2.png (the shrine after
  Load Game), aud_off_2 / aud_on_2 / pair3.png (the Barba corridor and arena): pictures normal.
- Grand total (tools/grand_total.py): 413 985; the round adds host code only (no PS2 removal).
- Not measured: the game thread's time (the look-ahead runs in the status request; a few voices, a few thousand envelope steps
  at most); the console.

## 7. Console kit: build/agent-scratch/console/install-au1

`install.sh` (as install-wb10's: the backup of err/log/env/settings/flight and the memory card first, nothing installed if the card
backup fails; then eboot.bin, the four user modules that differ from WB10's VPK, env.txt; size check and md5 read-back each), `x/`
(eboot.bin, module/celosia_{a3u,c1u,k2u,p2u}.suprx, env.txt = WB10's env with `SOTC_AUDIO_LOG=1`), `celosia-au1.vpk` (p2),
`full/celosia-au1-full.vpk` (p2 + the five graphics libraries of console/m4full/module, the same file list as WB10's full VPK),
README.txt, md5s.txt. On the console: `SOTC_AU1=0` in env.txt is the A side; the `[au1]` and `[audio]` lines show the cuts
(`retrig`, `died away ... behind the tick`), the device's late calls and the streams' lead.
