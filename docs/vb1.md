# Round VB1: two picture bugs the user saw on the Vita with 0.3.0

Base: main 41bf12dc (0.3.0). Evidence: the user's console session (build/agent-scratch/console-0.3.0-1224: err.txt, a photo of
the bug, their memory card and settings) and their Vita3K screenshot (user_v3k_1338.png). Kit: tools/vb1kit (mkkit.sh builds
build/agent-scratch/vb1-kit from the mg11 kit's scripts; route.sh, flick.sh, setup.sh, seen.inc).

## A. White sparks on the walls by Hydrus' lake (SOTC_VB1_2DZ)

Seen: two or three bright white sparks on the outer wall of the curved stone ledge of Hydrus' lake (the user on Agro on top
of it), on the console and in Vita3K.

Reproduced in Vita3K with the user's card (Hydrus next): `SOTC_TELEPORT=2010:boss6h300;2400:bootflag6;2420:bdemo` (boss
record 6's place, world (840, 46, -2093.6), is that ledge; bootflag6 wakes Hydrus). The sparks come only with Hydrus
spawned (its home 887.7, -10.3, -2140.4, in the water beside the ledge). **0.2.0 shows them too**: not new in 0.3.0.

Cause: they are Hydrus' electric sparks, which the game projects itself and sends as screen-space sprites through glEnd's
GS pairs (layer 11, additive, PRIM 0x74 / 0x75, header 0x37dea0). Their TEST register asks the GS for a depth test (ZTE on,
ZTST GEQUAL) at their XYZ2 Z, so on the PS2 the wall in front of the eel hides them. The port's 2D path (feed2D / vertex2D
/ flush2D) did not read TEST at all and depth tested only the heat haze's screen copy: every other 2D primitive was drawn on
top of all 3D. With dbg_2d=0 (no 2D draws) the sparks are gone, which places them in that path.

Fix: feed2D keeps TEST_1 / TEST_2 (0x47 / 0x48; PRIM's CTXT picks one). A primitive whose TEST has ZTE and GEQUAL or
GREATER is batched apart and drawn depth tested at viewDepth(Z), the same conversion the heat haze uses (the picture's
depth). ALWAYS / NEVER and no-ZTE primitives are as before; the previous-frame overlay (feedbackBlur) is never tested.
Menu and title primitives with a Z test come out at the nearest depth (viewDepth clamps to 0.11) and pass as before.
`SOTC_VB1_2DZ=0` puts the old path back. Startup line: `[vb1] 2D primitives with a GS depth test drawn depth tested: on`.

Proof (Vita3K, same route, vb1a = this fix alone): sheets/vb1_sparks_fix_off_vs_on.jpg, left SOTC_VB1_2DZ=0, right on. Off:
sparks on the ledge's wall top and beside the tree; on: the sparks over open water stay, the ones behind the ledge are
hidden. The same spot with 0.3.0 / 0.2.0: sheets/vb1_sparks_v030.jpg / vb1_sparks_v020.jpg.

## B. Scenery blinking while riding (SOTC_VB1_BUILD_PRIO)

Not reproduced in Vita3K: long runs over the plain and the ride route (0.3.0 and 0.2.0, user settings) have no A-B-A
flicker in their 12-frame bursts (tools/vb1kit/flick.sh: 0-700 pixels of 130 000 a triple, camera motion), and Vita3K
ignores thread affinity and priorities, which is where the console differs.

The console log has it. world_shapes builds a model's shapes on its build thread; a model asked for before its build is
done is **not drawn** that frame ("late": pieces() returns nothing, the draw goes on without it), then appears: scenery
blinking in as Wander rides into it.

| console log | models in | late | build wall time a model | worker cores |
|---|---|---|---|---|
| 0.2.0 run-20261223-v020 | 491 | 39 (8 %) | 2.96 ms | 0x20000 (core 1) |
| 0.2.0 run-20261223-v020-c2 | 311 | 15 (5 %) | 3.34 ms | 0x20000 |
| par1 run-20261222-par1-grab | 680 | 50 (7 %) | 3.67 ms | 0x20000 |
| **0.3.0 the user's session** | 1085 | **183 (17 %)** | **5.58 ms** | **0xa0000 (cores 1, 3)** |

Pieces a model are alike (55-65), so the build itself is not bigger: its wall time grew. 0.3.0's SOTC_SP2_CORE3 put the
hook worker (priority 150, ~10 ms a frame) on cores 1 and 3; the build thread (191, lower) is on cores 1 and 3 too, and in
0.2.0 it had core 3 while the worker sat on core 1. Now, while the worker has jobs, neither core is free for the builder.

Fix: where the worker is on cores 1 and 3 (SP2_CORE3 on, or SOTC_PL1_CORES=2) the build thread runs at priority 149, just
above the worker: its 0.4-0.5 ms a frame takes one of the two cores and the worker keeps the other. `SOTC_VB1_BUILD_PRIO=0`
the old priority (the `[threads] build` line shows the priority taken). Not provable in Vita3K; the console A/B is the
`[shapes]` line's late count and its builds time over models in, with and without SOTC_VB1_BUILD_PRIO=0. If it does not
hold, SOTC_SP2_CORE3=0 is 0.2.0's placement.

Also looked at and ruled out by reading: SP4's clip helper (seqlock with the acquire fence before the second read, the take
compares camera, model and inputs bitwise), SP2_MOVE's partial join (waits on the worker's tail with seq_cst).

## C. The sky spot with broken vertices

Not seen in these runs.

## Gates

vb1: 0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2015), room 0x1e000, RELA off, art files byte-equal to
celosia-0.3.0.vpk (eboot and the kernel modules rebuilt), no env file; R1 wall grab (grab.sh vb1) HELD, farthest 14.7 units; the pause map with its icons and texts drawn as before
(hud_vb1). vb1.vpk md5 eeb0b4635d757c7aa2cab83f8adf7e0a.
