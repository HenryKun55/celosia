# Round PS1 (2026-12-02): particles, wind and the whole sound engine remade on host data

Five closed units rewritten from understanding as plain C++ over host structures, every old copy of their functions deleted
(generated, lifted, typed, round Z2 / Z3b / N4 natives, hand natives, switches). The order asked for was particles, sound, camera:
particles (with the wind they ask for) and sound are done, the camera is not started (section 8). No code was pasted from the
reference ports. No new switch.

"Native" below means: host structures, host pointers, no guest registers, no guest stack, no VU0 / MMI, nothing kept in the old
RAM. "Boundary" means: an adapter (old_call.h) that takes a call of the old code or makes one.

## 1. What is native now

| unit | files (game/overrides) | host data | left the old RAM |
|---|---|---|---|
| particles | particles.h, particles.cpp, particles_effect.cpp, particles_draw.cpp | emitters, particles, curves, effects parsed from .npe, groups, sprite records | the emitter / particle / class-data pools, the effect work, the display work |
| wind | wind.h, wind.cpp | 80 zones (ball, box, volume) | the zone table |
| sound effects | sound_effects.h, sound_effects.cpp | 32 players | the player table, the pause word, the semaphore |
| streamed sound | sound_streams.h, sound_streams.cpp | 3 streams, 19 loads each | the stream records, the SG2 stream objects and voice map, the semaphore |
| notes (the SG2 library) | sound_notes.h, sound_notes.cpp | 8 banks, 32 songs, 32 players, 48 voices | the sequence, module, slot, bank and effect tables, the command ring, the sample-transfer ring, the RPC's buffers |

**.npe effects.** The sheets' 31 versions (0x7BBE20-0x7BBE3E) are read by one table of "field, first version", not by 31 loaders;
the table was worked out from the original loaders' reads.

**Sound effects.** A player holds its sheet row, what it follows, its loudness and side now and the ones last sent; each frame: start
what was asked for, ask the place, distance -> loudness (full inside, half at `near`, gone at `far`), the camera's side -> pan, send
the change in steps (10 of 127, 2.5 of 127) so that nothing clicks.

**Streamed sound.** The game's stream manager (0x01156A00-0x01157F98) and the SG2 library's stream layer (Sg2ExStAdpcm*) as one: a
ring of 352 KB in the sound processor's memory, one voice a channel; what the voices have left behind is asked for again, merged
into as few loads as possible and sent every 360 sound ticks (at once while the ring fills the first time). The library's message
queue had nine options; the game uses one set of them, so two kinds of message are left.

**Notes.** The SG2 library under the effects was a MIDI machine: 32 sequences -> byte messages -> 32 modules of 16 channels -> 48
voices -> a command ring -> an RPC. The game's banks use three messages of it (a note with its program, two slides / vibrato
controls, the end), so the byte stream, the 128 controllers, programs, bend, the BGM modules, the MIDI file player and the PCM streams
with their filters are gone; what is left is songs, players, voices. Its commands go straight to round N2's native sound processor
(`ps2xSg2Serve`), whose answer (envelopes, stream places, transfer state) stays on the host.

## 2. The boundary

*Entries (the old code still calls these addresses; `SOTC_REMADE`, always installed):* 24 particles + 2 empty "unload" functions the
sheet loader's table names (particles_guest.cpp), 13 wind (wind_guest.cpp), 13 sound effects (sound_effects_guest.cpp), 15 streams
(sound_streams_guest.cpp), 8 notes (sound_notes_guest.cpp: the sound's start and turn, the output mode, a bank opened / placed / closed,
its samples sent / sent yet?). The lists: docs/ps1_*.txt ("entry").

*What the units ask of the old code* (the `Engine` enum at the top of each `_guest.cpp`): geometry pointers (position, rotation, copy),
water heights, the collision queries (round CW1's), the renderer's immediate calls, textures, objects, damage, the light of a display
group, the camera matrix; the distance table and the sample bank of a sheet row; the sheet manager's loader for the streams' sectors,
the choosers of the opening, the ending and some stages, and the music code's turn (0x0136A4F0: script code). The banks' headers are read
where the loader put them.

*Old RAM the units still own*, because the engine's functions take an address: 512 x 0x60 places (geometry pointer 0x40 + collision
cloud) and 16 x 0x60 "tuned" records (the weak points' light), 80 x 0x50 script wind pointers and the answer vector, 32 x 0x50 places of
the sound effects, 3 x 14 words a chooser may write and the loader's 57 answer words.

*Kept old code of the units, because it blocks the guest thread (round CO1):* `load_npe_file_main` 0x1140690, `load_npe_file_sub`
0x11406E0, `manager_sub_01142648` (the .npe loader), `manager_sub_01158180`, `seLoadHDFile` 0x1158858, `manager_sub_01158950`,
`manager_sub_011589C0`, `seLoadBDFile` 0x1158AB0, `seUnloadBDFile` 0x1158B58, `sndBDOpen` 0x1CB010 with the sndVab records (the sample
banks), `adpcmLoadStsFile` 0x1157C48 (the streams' headers).

## 3. Deleted

| list | functions | entry | gone | kept |
|---|---|---|---|---|
| docs/ps1_particles.txt | 143 | 26 | 114 | 3 |
| docs/ps1_wind.txt | 34 | 13 | 21 | 0 |
| docs/ps1_sound_effects.txt | 39 | 13 | 19 | 7 |
| docs/ps1_sound_streams.txt | 59 | 15 | 43 | 1 |
| docs/ps1_sound_notes.txt (the rest of the SG2 library, the sound's start and turn) | 178 | 8 | 170 | 0 |
| docs/ps1_sound_idle.txt (SG2 halves nobody opens) | 42 | 0 | 42 | 0 |
| docs/ps1_sound_dead.txt (SG2 functions nothing reaches) | 106 | 0 | 106 | 0 |
| together | 601 | 75 | 515 | 11 |

`tools/ps1_remove.py <list>` does the deletion and can be run again (lifted, typed, Z2 / Z3b natives, their switch entries and
thunks, N4 helpers, the generated body through runner_dead.txt); `tools/ps1_check.py <RAM dump>` then proves that nothing that stays
calls, makes the address of or holds a pointer to a deleted function, and that every entry has an adapter (it caught two empty "unload"
functions and six empty MIDI handlers that tables still name, which tools/ps1_reach.py had called unreachable).
A caller outside a unit whose typed path tested a deleted function's slot lost its typed copy and runs its generated body again:
end_weakpoint_effect, gamecore_sub_01386EF8, 01387090, 013FB270, 013FB7C8, 013FCA10, init_weakpoint_effect, manager_sub_011697A0,
01169B20, gamecore_sub_013525E0, 013FF298, manager_sub_0110C7D0, 011698D8, seSetKeyOnOff, bgmChkStandbyComplete, gamecore_sub_013AE898,
setSoundMode. That is a step back for those 17, counted in the total.

Whole hand files deleted: decomp_ptcl117, decomp_ptcldraw, decomp_ptclupdate, decomp_particles, s1_particles, s5_particles, ptcl_types.h,
decomp_hot47e, decomp_wind, sound_n2; parts of decomp_ptcl62, decomp_hot46j, decomp_hot48c, decomp_walk, sotc_native, sotc_worker,
sotc_overrides. 21 switch names went (docs/switches.md); SOTC_N2SND is the mixer's only. `PS2X_NATIVE_SG2=0` (the original IOP driver under
the RPC) has no EE side any more.

Grand total (tools/grand_total.py): **2 727 458 -> 2 612 682**. All of it is removal of real copies; nothing was renamed, moved or hidden,
and the new files are counted.

## 4. Differences from the original, on purpose

- A handle of a sound effect carries a serial: a late stop / volume / pause of one that is over does nothing (the original acted on
  whatever used the slot by then). A pause no longer outlives its effect (the original silenced the next one in the slot).
- A sequence that does not start tells its end once, not twice.
- A placed sound whose object goes before its first frame is heard from where it was asked for (the original: from the slot's last
  effect's place).
- A note that finds no voice it may take is left out (the original wrote over the words before its voice table and sent commands for
  voice -1).
- The particles' step is on the game thread again (round S5's worker is gone); the times are in section 6.

## 5. Host checks (tools/hosttest)

`r5900.h` interprets the original MIPS over a 32 MB RAM dump taken in the game, beside the new host code, with the same random numbers;
what lies outside the unit is a stand-in common to both. 8 dumps: shrine x 2, ride7 x 4, lake6 x 2.

| test | input | compared | result |
|---|---|---|---|
| particles_test | every effect of the dumps' sheets: ride7 + lake6 1 039 effects, 57 012 frames (31 758 594 values, 65 008 over the tolerance); shrine (8 763 840 values, 742 over) | 40 522 434 values | 65 750 over the tolerance (below); counts, draws, visibility, colours: 0 |
| wind_test | 1 760 000 queries | the wind vector | 0 over, worst 2.3e-5 |
| sound_effects_test | 167 881 plays, 167 580 frames | every call to the sequencer, in order | 0 wrong, 46 frames one rounding step apart |
| sound_streams_test | 10 752 opens, 959 680 frames | 729 317 commands to the sound processor and loads, in order | 0 wrong |
| sound_notes_test | 50 122 plays of the dumps' own banks, 215 760 frames | 183 416 commands (19 484 notes) word by word, the songs' states, the voice tables | 0 wrong |

The particles' 65 750: the original's approximate acos (the roll angle by up to 0.053 rad; S_TRIGGER_BASE's matrix near straight down by
0.187), 59 refraction uv values near the camera's plane (2.4 %), UNDER_WATER_FOG's velocity by 0.004. Positions: 1.8e-4 at most. **Not
covered:** the collision modes 1-3 (off in the test: the collision code needs scratchpad tables a RAM dump does not have; 6 effects use
mode 2) and damage.
