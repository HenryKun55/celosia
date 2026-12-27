# Round DW1: the order of work on the draw side

Branch from main 0f9e6c0d (0.5.0 + SC1, TR1). Kit `build/agent-scratch/dw1-kit`, scripts in `tools/dw1kit`. Switch `SOTC_DW1` (0: as before).
"Console" = the user's play of 0.5.0 on a Vita (`build/agent-scratch/console-0.5.0-1227/err.txt`, read by `tools/dw1kit/console.py`).
**Nothing of this round ran on a console.**

## 0. Failed, open, not checked: first

- **The draw half beside the next frame's logic was not built**: about 1.5 ms on the console by estimate, under the 3 ms asked for (section 1).
- **What was built helps only while the camera is under water** (and with feedbackBlur). Everywhere else the frame is as before.
- **In most of the console's heavy windows the frame waits for the GPU, not for the game thread**: 127 of the 150 with the game thread at 40 ms or
  more. There neither this round nor any other work on the game thread shortens the frame.
- The two Valus runs had the waves put on by a test switch (`SOTC_DW1_FORCE`): Valus has no water, and no run went under real water.
- The check run's first start did not boot within the script's 150 s and was started again by the script; why was not looked into.
- feedbackBlur took the new way in no checked frame; it shares the code.

## 1. The draw half beside the next frame's logic

| question | answer | from |
|---|---|---|
| what the draw half reads that the next frame's logic changes | the objects' matrices, visibility / LOD / colour words, the characters' bones, the camera and light globals | round A1's census of the walk |
| the snapshot | about 17 KB a walk measured (3 853-4 399 words), 56 KB at most; 0.1-0.2 ms to copy (estimate) | A1; cloth grids and particles come on top |
| what it writes that others read | the objects' locks (round PF6's journal has them); the gl / display-list state and the renderer's hooks, read by the frame's end | PF6 |
| the core | there is room: worker + lane + offload take 32 ms of a 52 ms frame, on cores 1 and 3 (not on core 1 alone), and the render core is half idle | console |
| latency | none if joined at the next frame's first hook, where the hook worker's jobs are joined today | read |
| the gain | below | |

What could leave the game thread at Valus (Vita3K, DX1's profile, thousand cycles a frame): light pass 101, cloth meshes 54, solid models 44, skin
palettes 43 = 242, about 1.0 ms. The console's game thread needs about 1.35 times Vita3K's time (47 against 35 ms): 1.4 ms, less the snapshot, plus some of
the particles' draws: **about 1.5 ms (estimate)**. The upper limit is the console's draw loop + lights in the title's demos, 4.2 ms, before DX1 took about 1 of
them. And it would need every draw callback rewritten to read the copy (PF6 section 4): days, not one.

The rest of the "14-21 %" cannot leave: the group pass and the clip are read by the logic, and the models' host part left with DT1.

## 2. What the console's log shows instead

`[frame]` windows of 60 frames in play, means in ms:

| windows | number | frame | game thread cpu | wait at the waves | wait for the renderer at the end | GPU busy |
|---|---|---|---|---|---|---|
| game thread 40 ms or more | 150 | 63.3 | 46.6 | 1.8 | 14.8 | 60.8 |
| - the frame waits for the GPU | 127 | 65.4 | 46.8 | 1.1 | 17.4 | 64.1 |
| - the game thread is the limit | 23 | 52.2 | 45.7 | **5.7** | 0.3 | 42.6 |
| any load, wait at the waves of 1 ms or more, the game thread the limit | 32 | 49.0 | 41.2 | **7.0** | 0.3 | 37.2 |

Under water the game draws a waving grid of the picture over the screen (refractionEnd, 0x109c610). At its first register write the game thread stood
still until the hook worker had drawn all of the frame's models, 1.5-11.3 ms, to keep the draws in order. The other 2D draws have been handed to
the worker behind the models since rounds 28-32; this one and feedbackBlur were left out.

## 3. What was made

The grid is handed to the worker as a job in its place of the order, as the other 2D is (`gsRegHook`, sotc_native.cpp). The game thread goes on;
the next frame's first hook joins the jobs, as in every frame. No added latency: the frame is handed to the renderer at the same place as before.

## 4. Results (Vita3K, 240 MHz, one run each, host load 9-14)

**The same draws** (`chk`, every frame checked, the new way and the old in turn, waves on from frame 5 500, through Valus' death):

| what | number | wrong |
|---|---|---|
| batches handed over: vertices, matrix and state against the old way's | 1 651 | 0 |
| the same batches: after exactly the jobs the old way waited for | 1 651 | 0 |
| 2D drawn by the game thread past a waiting job | | 0 |
| jobs whose copied inputs changed before they ran, new way / old way | 453 548 / 450 078 | 0 / 0 |
| model jobs whose own reads of game memory changed, new way / old way | 225 486 / 225 377 | 0 / 0 |

This compares the draw list handed to the renderer, not pixels.

**Time** (`ab1`: on in every second frame, the side changing every 512; each frame against its two neighbours):

| part of the run | frames compared | new minus old | 95 % | old |
|---|---|---|---|---|
| Valus fight with the waves | 1 932 | **-2.0 ms** | -2.5 .. -1.5 | 38.7 ms |
| before the waves (nothing should change) | 2 332 | +0.0 ms | -0.2 .. +0.2 | 17.2 ms |

The wait was about 3.1 ms a frame there, so about two thirds of it came off the frame.

**On the console, estimated:** the wait is 7.0 ms on average in the 32 windows where it is the limit, and the GPU leaves room for 6.8 of it. With two
thirds of that, **about 4-5 ms of a 49 ms frame there, nothing in the others**: over all 150 heavy windows about 0.5 ms.

**Play**: Valus killed in both runs, 0 unhandled calls. On d2, one fresh R1 wall grab run (six tries): held 6 of 6 (202 of 200 frames each), 0 unhandled calls.

**Package:** `build/agent-scratch/dw1-kit/d2.vpk`, md5 0efb63ad3333b75f9034249ca7aa1e7c: 0 errors, 0 overlaps, 0 sp-based NEON, room 0x1e000, RELA off, no
env file, 92 shaders. d1, which the two Valus runs used, has the byte-equal elf but lacks the 92 shaders. It is the kit's build (dev switches are read), not a
release build.

## 5. Where the time is

The Hydrus fight is limited by the GPU: 64 ms busy a frame in those 127 windows. In two of the log's `[gpu86s]` lines the slowest scene is in the main
picture: passes 9-20 with 31 ms at frame 22 140, layer 29 with 55 ms at 24 360. That is the place to look before any more work on the game thread for this fight.

## 6. Tools

`console.py` (a console log: who the frame waits for), `runs.sh` (the two runs), `ab.py` (the times), `mkkit.sh`. Dev switches: `SOTC_DW1_AB`,
`SOTC_DW1_CHECK`, `SOTC_DW1_FORCE`.
