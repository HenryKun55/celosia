# Round WV1: the world's shapes ready before they are seen

Base d6f9f3b (branch m2). State: steps 1 and 2 done (measured), step 3 (the code) not started.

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
