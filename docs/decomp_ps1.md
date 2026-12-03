# Round PS1 (2026-12-02): particles, wind, sound effects and streamed sound remade on host data

Four closed units rewritten from understanding as plain C++ over host structures, every old copy of their functions deleted
(generated, lifted, typed, round Z2 / Z3b natives, hand natives, switches). The order asked for was particles, sound, camera:
particles (with the wind they ask for) are complete; of the sound the effects' players and the streams are, the SG2 sequencer
under the effects is not; the camera is not started (section 8). No code was pasted from the reference ports. No new switch.

"Native" below means: host structures, host pointers, no guest registers, no guest stack, no VU0 / MMI, nothing read back
from the old RAM. "Boundary" means: an adapter (old_call.h) that takes a call of the old code or makes one.

## 1. What is native now

| unit | files (game/overrides) | host data | left the old RAM |
|---|---|---|---|
| particles | particles.h, particles.cpp, particles_effect.cpp, particles_draw.cpp | emitters, particles, curves, effects parsed from .npe, groups, sprite records | the emitter / particle / class-data pools, the effect work, the display work |
| wind | wind.h, wind.cpp | 80 zones (ball, box, volume) | the zone table |
| sound effects | sound_effects.h, sound_effects.cpp | 32 players | the player table, the pause word, the semaphore |
| streamed sound | sound_streams.h, sound_streams.cpp | 3 streams, 19 loads each | the stream records, the SG2 stream objects and voice map, the semaphore |

**.npe effects.** The sheets' 31 versions (0x7BBE20-0x7BBE3E) are read by one table of "field, first version", not by 31
loaders; the table was worked out from the original loaders' reads.

**Sound effects.** A player holds its sheet row, what it follows, its loudness and side now and the ones last sent; each frame:
start what was asked for, ask the place, distance -> loudness (full inside, half at `near`, gone at `far`), the camera's
side -> pan, send the change in steps (10 of 127, 2.5 of 127) so that nothing clicks.

**Streamed sound.** The game's stream manager (0x01156A00-0x01157F98) and the SG2 library's stream layer (Sg2ExStAdpcm*) as one:
a ring of 352 KB in the sound processor's memory, one voice a channel; what the voices have left behind is asked for again,
merged into as few loads as possible and sent every 360 sound ticks (at once while the ring fills the first time). The library's
message queue had nine options; the game uses one set of them, so two kinds of message are left.

## 2. The boundary

*Entries (the old code still calls these addresses; `SOTC_REMADE`, always installed):* 24 particles (particles_guest.cpp),
13 wind (wind_guest.cpp), 14 sound effects (sound_effects_guest.cpp), 16 streams (sound_streams_guest.cpp), and 8 addresses of
empty functions old tables still name. The lists: docs/ps1_*.txt ("entry").

*What the units ask of the old code* (the `Engine` enum at the top of each `_guest.cpp`): geometry pointers (position, rotation,
copy), water heights, the collision queries (round CW1's), the renderer's immediate calls, textures, objects, damage, the light
of a display group, the camera matrix; for the sound the distance table, the sample bank of a row and the SG2 sequencer
(start / going / stop / cut / set); for the streams the sheet manager's loader, the voices' commands (Sg2StAdpcm*), the choosers
of the opening, the ending and some stages, and the music code's turn (0x0136A4F0: script code).

*Old RAM the units still own*, because the engine's functions take an address: 512 x 0x60 places (geometry pointer 0x40 +
collision cloud) and 16 x 0x60 "tuned" records (the weak points' light), 80 x 0x50 script wind pointers and the answer vector,
32 x 0x50 places of the sound effects, 3 x 14 words a chooser may write and the loader's 57 answer words.

*Kept old code of the units, because it blocks the guest thread (round CO1):* `load_npe_file_main` 0x1140690,
`load_npe_file_sub` 0x11406E0, `manager_sub_01142648` (the .npe loader), `manager_sub_01158180`, `seLoadHDFile` 0x1158858,
`manager_sub_01158950`, `manager_sub_011589C0`, `seLoadBDFile` 0x1158AB0, `seUnloadBDFile` 0x1158B58 (the sample banks), `adpcmLoadStsFile` 0x1157C48 (the pieces' headers).

## 3. Deleted

| list | functions | entry | gone | kept |
|---|---|---|---|---|
| docs/ps1_particles.txt | 143 | 26 | 114 | 3 |
| docs/ps1_wind.txt | 34 | 13 | 21 | 0 |
| docs/ps1_sound_effects.txt | 39 | 14 | 18 | 7 |
| docs/ps1_sound_streams.txt | 59 | 16 | 42 | 1 |
| docs/ps1_sound_dead.txt (SG2 functions nothing reaches) | 106 | 6 | 100 | 0 |


`tools/ps1_remove.py <list>` does the deletion and can be run again; `tools/ps1_check.py <RAM dump>` then proves that nothing that
stays calls, makes the address of or holds a pointer to a deleted function, and that every entry has an adapter (it caught two
empty "unload" functions and six empty MIDI handlers that tables still name, which tools/ps1_reach.py had called unreachable). A caller outside the unit whose typed path tested a deleted
function's slot lost its typed copy and runs its generated body again: end_weakpoint_effect, gamecore_sub_01386EF8, 01387090,
013FB270, 013FB7C8, 013FCA10, init_weakpoint_effect, manager_sub_011697A0, 01169B20 (particles); gamecore_sub_013525E0,
013FF298, manager_sub_0110C7D0, 011698D8, seSetKeyOnOff (sound effects), bgmChkStandbyComplete (streams). That is a step back for
those 15, counted in the total.

Whole hand files deleted: decomp_ptcl117, decomp_ptcldraw, decomp_ptclupdate, decomp_particles, s1_particles, s5_particles,
ptcl_types.h, decomp_hot47e, decomp_wind; parts of decomp_ptcl62, decomp_hot46j, decomp_hot48c, decomp_walk, sotc_native,
sotc_worker. 18 switch names went (docs/switches.md).

## 4. Differences from the original, on purpose

- A handle of a sound effect carries a serial: a late stop / volume / pause of one that is over does nothing (the original
  acted on whatever used the slot by then).
- A pause no longer outlives its effect (the original silenced the next one in the slot).
- A sequence that does not start tells its end once, not twice.
- A placed sound whose object goes before its first frame is heard from where it was asked for (the original: from the
  slot's last effect's place).
- The particles' step is on the game thread again (round S5's worker is gone); see the times in section 6.

## 5. Host checks (tools/hosttest)

`r5900.h` interprets the original MIPS over a 32 MB RAM dump taken in the game, beside the new host code, with the same random
numbers; the engine's answers are stand-ins common to both.

| test | input | compared | result |
|---|---|---|---|
| particles_test | 6 dumps (ride7 x 4, lake6 x 2): 1 039 effects, 57 012 frames | 31 758 594 values | 65 008 over the tolerance (below); counts, draws, visibility, colours: 0 |
| wind_test | 1 320 000 queries | the wind vector | 0 over, worst 2.3e-5 |
| sound_streams_test | 6 dumps, 8 095 opens, 719 760 frames | 544 956 commands to the sound processor and loads, in order (18 159 loads, 1 043 choosers) | 0 wrong |
| sound_effects_test | 119 923 plays, 119 700 frames | every call to the sequencer, in order | 0 wrong, 30 frames one rounding step apart |

The particles' 65 008: the original's approximate acos (the roll angle by up to 0.053 rad; S_TRIGGER_BASE's matrix near straight
down by 0.187), 59 refraction uv values near the camera's plane (2.4 %), UNDER_WATER_FOG's velocity by 0.004. Positions: 1.8e-4
at most. **Not covered:** the collision modes 1-3 (off in the test: the collision code needs scratchpad tables a RAM dump does
not have; 6 effects use mode 2) and damage.
