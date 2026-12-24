# Round VB2: one-frame scenery holes while riding (SOTC_VB2_ASKED)

Base: main f1169e67 (0.3.0 + VB1). Evidence: the user's Vita3K session with vb1.vpk (build/agent-scratch/userrec-1224: 11 video
pieces of 30 s, err.txt). Kit: tools/vb2kit (mkkit.sh builds build/agent-scratch/vb2-kit from the mg11 kit's scripts as VB1's
did; ride.sh, vid.sh, flashrun.sh, around.sh, in_ride / tp_ride in the kit).

## What the video shows

seg_0009 frame 157: a wide band across the sand plain and the pillar row shows a **mirror image** of the scene (the cliffs and
the bright sky upside down): a water surface with its reflection, its top edge level, its bottom edge following the ground in
front. seg_0005 frame 181: a flat dark grey slab before Agro, and in the same frame the cliff on the left and the pale rock wall
on the right are **gone** (the grey rock behind them shows). The frames before and after are whole. seg_0001 frame 55 is not
the game (a terminal window over the capture rectangle).

So nothing is drawn wrong: pieces of scenery are **not drawn** for a frame, and what lies behind or under them shows through
(the plain's water plane with its mirror image under the ground, far scenery behind a hill).

## Cause

Round WV1's world shapes: a model (an "NMO" file) is built into the renderer's shapes on the build thread after its file
arrives (world_shapes::arrive). A draw that asks for it before the build is done gets nothing (world_shapes::pieces returns
nullptr: "late"), and the model is left out of that frame. Ground blocks stream in while riding and are asked for one or two
frames after they arrive ([shapes] "first drawn after frames": almost all at 1-2); the build thread runs one FIFO shared with
every packet and texture build, so a model queued behind them is late for one frame or more. The PS2 draws a model from its
file the frame it is there: the hole is the port's.

The user's session log: 137 late models (1333 frames) in 5.5 minutes. The 0.3.0 console log (VB1): 183 of 1085 (17 %).

Proof that late models are the flashes:
- The ride route (below) on vb1.vpk with SOTC_WV1_LATE_LOG=1: an isolated 426-pixel flash (vid_06 frame 929: a hill on the left
  missing for one frame, the ruins behind it showing) at ~221 s after Vita3K started, where the log has single-frame late
  models at game frames 9913 and 9919 (t 220 s = frame 9904).
- The same holes on demand: SOTC_VB2_SLOW_FRAMES (below) with the fix off (e15: 130 late models).

## Fix (SOTC_VB2_ASKED, on; =0 the old behaviour)

1. A model asked before it is built is built by the asking draw itself (world_shapes::pieces, out of the lock), or, when the
   build thread already has it under way, waited for (at most 40 ms). One build a model: make() takes Queued -> Building with a
   compare-exchange (the build thread's job skips a model a draw took); handOver only hands a Built model over.
2. Model and texture builds go to a first lane of the build queue (AsyncWork::first; native_renderer's AsyncBuilds::todoFirst),
   taken before the packet builds, so most are done before their first draw asks. (Models alone in the lane starved the
   textures behind them in a check run: textures are in it too.)
3. A texture asked before the build thread unpacked it is unpacked at the draw (or waited for, 40 ms at most) and handed over;
   native_renderer's held-texture test now asks the backend first, so a pending texture the backend already has is drawn.
   unpack() is once (compare-exchange 0 -> 1), handOver only after it; the "made again" path resets the state.
4. [shapes] line: "asked before built: made at the draw N, waited for M, T ms (worst W)". [textures] line: "asked before unpacked: unpacked at the draw N, waited for M". Startup line `[vb2] ...`.

## Results (Vita3K 240 MHz, ride route, 240 s of video each)

Route (tools/vb2kit/ride.sh): Load Game from the console card copy, teleport to the plain (182.26, 0, 333.6) at frame 2000,
SOTC_RIDE_STEER walks Wander to Agro, then 10 legs of LS_UP 560 VBlanks (CROSS every 40) and LS_LEFT 24; the window recorded
from 50 s for 240 s; flash.py (A-B-A per pixel at 160 x 96) on each piece. "Isolated" spikes: >= 300 px with no frame within 2
flashing more than a quarter as much; each one LOOKED at (around.sh). Mount time varies (frame 2 300 - 11 600), so the time on
horseback does too: the late counts of the run's log are the steadier measure.

| run | build | models late (frames) | textures late (frames) | isolated spikes >= 300 px: what they are |
|---|---|---|---|---|
| e1 | vb1 (main) | 106 (533) | 3 (3) | 1: a hill missing for a frame, ruins behind it |
| e2 | vb1 | 55 (238) | 1 (1) | 0 (mounted late) |
| e8 | vb1 | 58 (149) | 7 (12) | 2: Agro's legs (animation) |
| e3 | celosia-0.2.0 | 62 (434) | 0 | 0 |
| e5 | vb2a, SOTC_VB2_ASKED=0 | 72 (398) | 4 (4) | 2: white water band 2 620 px, cliff missing |
| e17 | vb2d, SOTC_VB2_ASKED=0 | 105 (576) | 3 (4) | 2: cliff gone with the sky behind 1 911 px, white water band 958 px |
| e4 | vb2a (models only) | **0** | 9 (52) | 6: 2 ground patches of another texture (late textures), 4 dust |
| e12 | vb2c (+ texture lane) | **0** | 49 (119) | 2: light changes on a pillar / the ground |
| e14 | vb2d (final) | **0** | **0** | 1: a dark wedge at the screen's right edge on foot before mounting (2 089 px; not a hole, see below) |
| e16 | vb2d (final) | **0** | **0** | 0 |

0.2.0 has the same late models (e3: 62): not new in 0.3.0 (WV1's shapes are older); 0.3.0's console made it more frequent
(VB1: 17 % late vs 5-8 %).

Models made at the draw cost the asking thread: e16 62 made + 31 waited for, 336 ms over the run (~3.6 ms each, worst 34 ms;
e14 worst 10.9 ms). Textures: e16 11 unpacked at the draw, 9 waited for. Vita3K numbers: the console's are to be measured.

The textures: once the models came at their first draw, their textures, still on the build thread, became the next hole (e4,
e12: up to 49 late, 14 frames). The texture lane alone did not do it (e12); a texture asked before it is unpacked is now
unpacked at the draw too (or waited for), handed over at once, and the renderer's held-texture test asks the backend first
(a pending texture it already has is drawn).

Check knob SOTC_VB2_SLOW_FRAMES=6 (the build thread leaves models alone; with the fix off they are made at a draw 6 frames
after arrival): e15 (fix off) 130 late models, 595 frames (worst 5), a white water band in its 3-second samples; e18 (fix on,
same knob) 0 late models: 378 made at the draw (1 135 ms in all, worst 98.5 ms: the area's first big model), 0 late textures,
its 3 isolated spikes leaves passing the camera and Agro's legs. (The dark canyon floor in both sheets is the place, not a hole.)

Sheets (build/agent-scratch/vb2-kit/sheets): vb2_before_flashes.jpg (the user's two frames, e1, e5's two holes: frame before /
the flash / after), vb2_natural_fixoff_e17_holes.jpg, vb2_natural_fixon_e16.jpg (every 3 s of two pieces), vb2_knob6_fixoff_e15.jpg,
vb2_knob6_fixon_*.jpg.

## Gates

vb2 (= vb2d): 0 errors, 0 overlap, 0 sp-based :128/:256 NEON accesses (of 2015), room 0x1e000, RELA off, art files byte-equal
to celosia-0.3.0.vpk (13 compared, 0 differ), no env file; 0 Unhandled on e14, e16, e18 and the grab run; R1 wall grab
(grab.sh vb2d) HELD, farthest 10.6 units. vb2.vpk md5 a4151bb3713da442eff59f29367a2d0f.

e14's dark wedge (vid_03 frame 1453: a dark polygon at the right edge for one frame, Wander on foot running after Agro, ~frame
5 500) is another kind (geometry drawn, not missing): not seen in any other run of either build; not traced.

## Not done

- The sky spot with broken vertices: not seen in these runs (no place known).
- Console: the cost of building at the draw (Vita3K: ~3.6 ms a model while riding, worst 34 ms; an area's first big model up to
  ~100 ms) needs the console's numbers; SOTC_VB2_ASKED=0 is the way back.
