# Round WV1: the world's shapes ready before they are seen

Base d6f9f3b (branch m2). State: steps 1 and 2 done; shapes built at load (layers 1-3 and the other unskinned models) written and
run on two routes; ride, lake, Load Game starts, textures and the grand total still open.

## 1. The freeze, reproduced

Vita3K, 222 MHz, the console's memory card (a copy), SOTC_CAP20=1. After the load Wander stands still and the right stick
turns the camera for 600 VBlanks, twice, then back. Scripts: kit in_turns.txt / in_turnp.txt, chT.sh, turns.py.
The camera's eye moved in every turn and Wander did not. Build: the base (m2a.vpk).

| place | turn | pictures held | longest freeze | builds asked | terrain draws left out |
|---|---|---:|---|---:|---:|
| shrine | first | 42 | 21 frames, 1 392 ms | 2 529 | 3 898 |
| shrine | second | 0 | 0 | 0 | 0 |
| shrine | back | 3 | 3 frames, 149 ms | 35 | 35 |
| plain (ride7's teleport) | first | 23 | 19 frames, 1 194 ms | 1 287 | 2 059 |
| plain | second | 0 | 0 | 0 | 0 |
| plain | back | 0 | 0 | 0 | 0 |

So a first turn freezes the picture and a second one does not. The console log has no stick input: that its 151 held runs are
stick turns stays likely, not proven. The times above are Vita3K's and say nothing about the console's.
Repeats vary: the counters build gave 31 pictures / 13 frames at the shrine and 23 / 18 on the plain.

## 2. The cause, in numbers (counters build, SOTC_WV1_CENSUS, compiled out)

Every model passes through modelInitialize (0x1099680) when its file has arrived: land pieces from 0x135D280 (the streamed
stage), all others from loadCdNmoFile. The counters note that moment, then each first build at a draw.

First builds in the first turn:

| place | kind (layers) | builds | packets | file under 60 frames old | mean age of the file | file not tracked |
|---|---|---:|---:|---:|---:|---:|
| shrine | streamed land (1-3) | 526 | 235 KB | 0 | 858 frames | 0 |
| shrine | other models (1-3) | 2 855 | 1 985 KB | 0 | 505 frames | 1 212 |
| shrine | other layers | 16 | 1 KB | 0 | - | 16 |
| plain | streamed land (1-3) | 180 | 98 KB | 0 | 851 frames | 0 |
| plain | other models (1-3) | 1 583 | 1 044 KB | 0 | 884 frames | 827 |
| plain | other layers | 17 | 1 KB | 0 | 654 frames | 13 |

- Every tracked piece's file was in memory for hundreds of frames. None was newer than 60 frames.
- "Not tracked": the game's heap moved the model and the counters lost it. These may be old or new; not known.
- A draw asked again before its build is done counts again, so builds here are a little above the "builds asked" of the log.
- No skinned packet was built for the first time in a turn. 35 / 37 textures (1.3-1.6 MB) at the shrine, 24 / 14 on the plain.
- On the console (run-20261203-hw1b) the worst run, frames 1071-1088, had 1 336 builds in 200 ms of build thread time (about
  0.15 ms each) but 310 ms of upload time on the render thread over 18 frames. The rest of the 1 282 ms is the pipeline: asked
  in one frame, built, taken up at the next frame's start, uploaded, and the turn then shows more.

Loaded at once (all levels of detail), plain (unskinned) triangles:

| | models | packets | packet bytes | corner points | triangles |
|---|---:|---:|---:|---:|---:|
| shrine | 168 | 8 508 | 10 473 KB (970 skinned) | 365 269 | 279 913 |
| plain | 176 | 9 131 | 10 830 KB (970 skinned) | 379 420 | 290 504 |

Memory for that set (shrine), computed from the counts:

| form | bytes |
|---|---:|
| today: 36 bytes x 3 corners per triangle | 28.8 MB |
| new: each corner once (28 bytes) + a list of three 2-byte numbers per triangle | 11.4 MB |

The console today (same log): mesh pools of 20-29 MB of GPU memory (10-13 pools, 15 at most) and, computed from the code, a main
RAM copy of each pool of the same size (the run copies' source), plus 6 MB of run copies; free main RAM 18-29 MB in the world,
GPU memory down to 3.2 MB free. The counters' extra build cost per piece is not measured here.

**Corrections to the table above.** The first counters missed models that had left through the destructor and kept them as
loaded. Loaded at the shrine in the live game: 137 models, 5.6 MB of packets (not 168 / 10.5 MB). Form sizes from copies of the
game's memory (tools in the kit, host/shapes_test.cpp): shrine 11.2 MB old, 8.5 MB new; ride 12.3 / 9.3; lake 12.1 / 9.2. The new
vertices are the renderer's 36 bytes (not 28 as first planned): no shader changes.

## 3. The proof asked for: packets do not change between load and draw

Check build c3 (SOTC_WV1_CHECK, compiled out): each piece's bytes hashed in 8 parts when its model arrives, compared at its first
draw and every 64-95 frames after.

| route | pieces | comparisons | changed | draws with a number | draws without |
|---|---:|---:|---:|---:|---:|
| shrine turns | 8 092 | 48 709 | 0 | 1 875 753 | 0 |
| ride7 | 25 755 | 233 392 | 0 | 13 770 291 | 0 |
| lake6 | 7 038 | 76 119 | 0 | 5 453 229 | 0 |

Identity: a number in the header's word +0x58 (0 in all 348 headers of three memory copies), given at modelInitialize, taken at the
module object's destructor (0x1B6CB0, the one way out: single models, streamed land, group deletes). Stale numbers 0.
Ride7: 678 arrived, 576 left, live 102-137 and 4.0-5.7 MB throughout. Not yet tested: Load Game repeated in one session.

Triangles: world_shapes.cpp against the old reader and triangulation on three memory copies (host test): 23 973 pieces, 345 298
triangles, 0 different. 144 / 54 / 153 pieces run past their end; they sit in 1-3 models a copy, probably freed ones (not proven).

## 4. What was built, and a failure on the way

world_shapes.{h,cpp}: at arrival the packets are copied, the build thread makes points and 16-bit triangle lists, the renderer
copies packages to the GPU in slices (384 KB a frame), first any the frame draws. Deleted: the shared pools of triangle lists, their
main-memory copies, the joined copies, compaction, the first-draw build of unskinned packets, SOTC_TERRAIN_BUILD_US.

Version p2 (2.3 MB shared buffers) drew torn pictures in Vita3K while every counter said "0 missing". Cause, from Vita3K's
source: without memory mapping it copies, for each indexed draw, the vertex buffer from its start to the draw's last vertex into a
64 MB ring, which overran itself. Version p4 gives each package of about 1 024 corners its own buffer: right. That the console's
GPU does not have this limit is not measured. What the console could show differently: index fetch from its GPU memory, the cost of
more buffer switches. The [frame] line's "shapes draws / tris / missing / late / copied / join / built / waits" say from a console
log whether list draws ran and whether any piece was missing; they cannot see a torn picture.

## 5. First results (p4, Vita3K, not the console)

| | base | p4 |
|---|---:|---:|
| shrine, first turn: pictures held / longest | 42 / 21 frames, 1 392 ms | 16 / 5 frames, 251 ms |
| plain, first turn: pictures held / longest | 23 / 19 frames, 1 194 ms | 8 / 4 frames, 200 ms |
| shapes built in a first turn | about 2 500 / 1 270 | 0 / 0 |
| shrine, highest GPU memory used | 93.5 MB | 71.9 MB |
| shrine, free main memory at the end | 62.8 MB | 92.0 MB |

The holds left are textures (28 at the shrine, 14 on the plain). The base plain run ran on a busier machine (299 frames over 120 ms
against 12): no speed claim. Open: 4 waits for a model not built yet after the test's teleport, the longest 97 ms.
