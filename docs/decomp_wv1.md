# Round WV1: the world's shapes ready before they are seen

Base d6f9f3b (branch m2). State: steps 1 and 2 done; shapes built at load (layers 1-3 and the other unskinned models) written and
run; textures the same way (p8); p9 is the current build. Open: lake, texture check on the ride, ten Load Game starts, Load Game
repeated in one session, the rebase onto m3.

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

## 6. Textures (p8) and the rest of the old path (p9)

Check build c4 (compiled out, since removed), shrine: 661 textures arrived, 423 drawn, 369 of them first drawn 60 frames or more
after they arrived; 13 293 comparisons of image and color table, 0 changed; 0 without a number. The ride's check is still to run.
Textures now have a number too (header word +0x20), are unpacked on the build thread when their file arrives, and are kept until
their file leaves. The content hash and samples of textures, the land part of the freeze rule and 14 dead switches are deleted.
modelInitialize is remade in C++ (world_shapes_guest.cpp). Grand total: base 2 586 222; 2 586 087 at p8 (p9 not counted yet).

| Vita3K, not the console | base | p9 (shrine: p8) |
|---|---:|---:|
| shrine, first turn: pictures held / draws left out | 42 / 3 924 | 0 / 0 |
| plain, first turn: pictures held / draws left out | 23 / 2 095 | 0 / 0 |
| shrine: highest GPU memory used | 93.5 MB | 69.7 MB |
| shrine: free main memory | 62.8 MB | 92.0 MB |

p9 has no land freeze rule, so its "0 held" alone proves nothing; "0 draws left out" does. p8 still had the rule and held 0.

Ride (p9, 11 821 frames): 642 models built, 79 waits for a model not built yet in 45 frames, longest 24 ms (p4: 96, 155 ms;
p5: 116, 48 ms; different paths each time). Land is often drawn 1-3 frames after its file arrives (143 models part way through
the ride), so condition 3 (no wait while riding) is NOT met. The wait is on a helper thread; what it costs a picture is not measured.
Arrival also copies the packets on the thread that loads: 11.8 ms at worst (a large model). Models in / out 620 / 483 late in the
ride, 107-137 live, shapes 5.3-7.6 MB: flat. Textures 18-20 MB, peak 24.2 (first levels only). 0 missing, 0 Unhandled.

Not explained: one frame of 1 043 ms on the ride (copies, builds and waits 0 in it; machine load 22; the base ride had 213 frames
over 120 ms against 232); one 81 ms frame of copying in p5; a pale slanted shape at the left edge of one ride picture.
Faults of mine in the round: twice a run of mine was without its emulator slot (I stopped the script that held it).
Known loss: the scene recorder, started after a load, has no shapes to record (their points are not kept in main memory).

## 7. The world never holds the picture (q1)

Order of 2026-12-03: no frozen picture while the world loads. Deleted: the freeze rule (held pictures, SOTC_HOLD_INCOMPLETE,
SOTC_HOLD_FRAMES, SOTC_HOLD_TERRAIN_MS) and every wait for a build. A model whose shapes, or a draw whose texture, is not there is left out
and pops in at a later frame (no fade); the rest is drawn. The render thread copies to the GPU for at most 5 ms a frame (15 ms when the
frame has 200 draws or fewer), what the frame names first; past 8 MB of waiting textures the oldest go at once (a load's burst).
New counter: the age of the picture (from one shown to the next DIFFERENT one, by the draws' meshes, textures, places and
a sample of the frame's own vertices): [frame] "picture age", [picture] lines, age.py. It includes the Mac's own stalls.

Texture check (c4), ride7: 561 drawn, 21 533 comparisons, 0 changed, 0 without a number.

q1, Vita3K (while playing, from the last menu press on):

| route | models late / of | worst late | textures late / of | longest still picture | over 100 / 250 / 500 ms |
|---|---:|---:|---:|---:|---:|
| shrine turns | 0 / 265 | - | 0 / 661 | 428 ms | 204 / 41 / 0 |
| plain turns | 4 / 275 | 1 frame | 0 / 670 | 436 ms | 49 / 6 / 0 |
| ride7 (Agro moved in 318 of 401 steps) | 92 / 770 | 3 frames | 6 / 1 184 | 1 606 ms | 227 / 25 / 2 |

Frames with a late shape / texture / model on the ride: 5 / 3 / 51 of 10 984. No late piece held a picture. Mac load 5-19.5 on the shrine run.
Not explained: ride frame 2968, 1 601 ms of game time with 0 ms in my copying. The same routes with base + counter (base2): to come, so
nothing is compared yet. A model's copy at arrival took 174 ms once on the game's thread (11.9 ms at worst in the other runs): the
room is now taken once (not run yet). Open: lake6, Load Game, area change, base2, boots.

## 8. On m3 (6904e0f): no copy on the game's thread

**What changed.** When a file arrives, the game's thread now only writes down where the file is and how big its parts are. The
build thread reads the bytes itself (`game/overrides/asset_reads.h`).

**Why the read is safe.** The game's heap moves and frees files while the build thread reads. Three rules:
1. The heap's move function reports when a move begins and when it ends. A read counts only if no move was going on and none
   began meanwhile; otherwise it is done again.
2. When a move ends, the noted place of every file not yet read is moved too.
3. When a file is freed it is marked first; a read of a marked file is thrown away.

**What stays on the game's thread:** the list of parts (a few dozen bytes a part) and, for a texture, its palette (1 KB at most).
They are needed at once, to give the file its number.

**Test on the Mac (host/moves.cpp, real game data).** One thread moves and frees models as the heap does while another builds
them. 1 239 builds compared, 309 750 moves, 81 files freed half way: 0 different.

**Rebased onto m3.** One conflict: m3 still had the old `modelInitialize`, which this branch deletes; the deletion stays.
`tools/co1_reach.py` then refused two loader hooks, because they were put in place before the remade code. They are now put in
place after it (`watchFiles`): 0 wrong. Neither function is on the list of direct call targets, so direct calls should stay on
(to be confirmed by the `[n3]` line of a run).

**Also in C++ now:** `texInitialize` (read against the original, instruction by instruction).
**Deleted:** the packet memo's walk over the moves and its index, `glMeshPools`, and four entries of `docs/switches.json`.

**Grand total:** m3 1 686 129, now 1 686 060 (69 lower). Before the rebase: 2 586 087 against 2 586 222 (135 lower). Why the
gain is smaller on m3 was not looked into.

**Runs left out of every timing.**
- `base2_turns` (first try): the Mac's load was 20 / 41 / 59 (low / middle / high). No use as a timing; kept as `_overloaded`.
- The 1 601 ms frame of `q1_ride7` (2968): the game, the tick counter and the render thread all stood still while the real clock
  ran. That is the Mac stopping the emulator. The same rule drops such frames from both builds (`age.py`): over 150 ms with
  fewer ticks than 60 % of the real time, and the two frames after.

**Faults of mine.** Two builds of mine wrote to the same folder from 17:53 to 18:15 (I stopped a script but not its compiler, and
took two heavy slots for it). The folder was wiped and built again; `b.sh` now refuses a second build.

## 9. n1 (the rebased build), state when the round stopped (85 % weekly usage)

Vita3K only; nothing was run on the console.

| check | result |
|---|---|
| build gates | pass: 0 errors, 0 sp-based NEON, room 0001e000, no overlap |
| direct calls (`[n3]`) | on, 0 of 1 012 targets held by another function |
| Load Game boots | 4 of 4 OK (10 asked), 0 Unhandled, 0 hang reports |
| late models / textures | 0 / 0 in boot 1 and the shrine turns run (late models 0 in all 4 boots) |
| work for arriving models on the game's thread | worst 1.3-1.7 ms in the 4 boots, 1.0 ms in the turns run (q1: 11.9 ms, once 174 ms) |
| shrine turns | 0 pictures held, 0 draws left out, 0 Unhandled |
| pictures looked at | boot 1, three pictures: as m3 at the same place |

**Picture age, shrine turns.** base2 has one valid run (load 5.1 / 5.6 / 6.1): longest 1 039 ms; over 100 / 250 / 500 ms: 6 / 3 / 2 of
5 468. n1 has NO valid run: the Mac's load rose to 45 in its first one (middle over 20), which is set aside. So nothing is compared.
That run's first turn had a frame of 1 547 ms; the load may be the cause, but that is not shown.

**The dark rock (p9_lake6 t0210): open.** q1 and two m3 runs look right at that time, but the player is elsewhere in each.
**Not measured:** base2 and n1 on plain turns, ride7, lake6; where late models are (near / far) and their picture pair; area changes;
repeated loads in one session; 6 boots; the console.
**Not explained:** the pale slanted shape in p9_ride7/t0420.
