# Round LD1 (2026-12-03): loading like a native game, and nothing in a frame waits

Base: co1 9cb3d90 (the code of co1's p9). Scratch: `build/agent-scratch/ld1` in this worktree.

## 1. The ride freeze

**What happens.** The game keeps a "stage variation" number (0x14663B4). It says which set of ground pieces exists. The game's
scripts change it when Wander crosses lines around the shrine: 1 inside, 2 around the altar, 0 outside.

- A walker (Wander, or the horse he rides) does not move while its 150-unit ground piece is neither loaded nor wanted
  (StageManagerCheckAreaExist, 0x1365450).
- The stage manager wants only pieces around the camera, and only pieces of the variation of now (0x1362208).
- The ride7 route teleports Wander from the altar to the plain. No line is crossed, so the number stays 2.
- With 2 there is no piece east of x = -150. Agro steps in there, and nobody ever asks for that ground.

**Dump of a frozen ride** (c9_2, co1's p9): the request queue is empty, no load script runs, the loader thread sleeps. The camera
is at x = -155.9, 6 units from the edge, and the wanted list has no piece east of it. So no wake-up was lost.

**Why some rides pass.** If Agro crosses one of the lines first, the number goes back to 0 (c9_1 at frame 3 918, c9_3 at 3 153).

### Proof (forced, build p1: the base code plus debug switches)

| run | variation set to | Agro put at x = -148 | result |
|---|---|---|---|
(table filled from the runs, section 6)

### Can a player reach it?

Not by the teleport. Open until the walk and ride out of the shrine without a teleport is tested (section 6).

## 2. The fix in the game (stage_manager.cpp)

`gamecore_sub_01362208` (10 KB of MIPS) is C++ now. Its rule is the same, plus:

1. The camera's pieces leave out the walker's ground, the variation has ground there, and the camera is within 250 units: the
   pieces are chosen around the walker.
2. The variation has no ground there, but another one has: that variation is asked for, as the scripts do.
3. No variation has ground there: the walker goes back to the last place with ground. It never runs over missing ground.

A walker still waits while its piece is really on its way. That wait ends with the read.

## 3. Load paths (where the game's data comes from)

| path | today | new |
|---|---|---|
| NICO.DAT (2.67 GB: models, textures, motions, collision, stage pieces, sound banks, streams) | iosCdSt* -> sceCdRead -> CD.cpp worker -> guest buffer -> guest memcpy | disc.cpp: one loader thread, 64 KB pieces; built, not validated |
| sound streams | iosIopRead -> sceCdReadIOPm -> CD.cpp | disc.cpp `readAt` |
| KERNEL / MANAGER / GAMECORE.XFF (boot) | IosCdvdManagerSimulation, sceCd*, relocation | open |
| segment decoding (0x115C500) and the 13 request kinds (0x115E4C0) | lifted MIPS on the game thread's core | open |
| memory card | libmc2 (lifted) over our card image | open |
| movies | none: NICO.DAT and three XFF are the only data; references to sceMpeg / sceCdSt to be proven absent by an address scan | open |
