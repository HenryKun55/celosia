# Round UP1: the hitches at area changes (2026-12-26)

(Not the UP1 of 2026-12-03, the updater: docs/decomp_up1.md.)

Ideas checked: uploads by time budget with a burst in the black (docs/research_ico_vita.md section 9, row 2) and the stage-load prewarm
(docs/research_ps2_vita_ports.md, row 7). Order of the round: first find out what the slow frames are, build only if they are uploads.

**They are not uploads, so nothing was built.** No budget, no prewarm, no burst, no switch for the player.

| where | what the slow frames are | how sure |
|---|---|---|
| Vita3K, the ride (d4_ride's 6-16 fps) | no loading work in 230 of 260; the host was loaded, main has them too | counts void (host load), cause likely the host |
| console, frames over 100 ms in play | the game thread computing (85-170 ms of its own cpu a frame), in bursts after an area was read | measured (one log, 0.3.0) |
| what it computes there | most likely the collision's segment queries: section 3 | inferred from 300-frame means, not per frame |

## 1. Vita3K: the ride, main (b0) against this branch (e3)

240 MHz, High, Heat haze on. **Every count taken before 19:35 is void** (d4_ride and the DX1 A/B's rides as well): the host's 1-minute load was over 12
while they ran, from other projects and another round's compilers, and our Vita3K runs under `nice -n 20` (shared/slot.sh), behind all of it.
The overlay's 6-16 fps in d4_ride's sheet was read in such a run.

**No count stands.** tools/up1kit/quiet.sh starts a run under a load of 8 with no compiler running and voids it if the load passes 12, a compiler shows up or
Agro is never mounted; between 19:35 and 20:21 the host never got there (load 9.6-25.7), so b0 against e3 is still to be counted.

What can be said without a count: in d4_ride's 260 frames over 50 ms, 230 had no texture, upload, disc read, model or copy in them, and main (b0) showed the
same kind of frames under the same load. The runs under load do not say how the ride goes on a quiet host.

## 2. Console: the 0.3.0 log (2026-12-24, High)

16 741 frames from 1200 on: 775 over 50 ms (mostly 51-54 ms, one VBlank step late, game cpu about 41), 15 over 100 ms, worst 154.

| over 50 ms | frames |
|---|---|
| no loading work in the frame | 398 |
| a disc read under way (the loader's thread waits, not the game's) | 213 |
| models, copies, or these with a read | 149 |
| **textures or mesh uploads** (2 ms or more, or 4 textures) | **15**, none over 100 ms |

So an upload budget could touch 15 of 775 frames. The 15 over 100 ms: 11 with no loading work, 4 with a read; the render thread at its usual 16 ms, the
game thread's own cpu 90-107 ms (median) against about 40. They come in bursts: 13346-13368 (12 frames over 70 ms, 1 057 ms of cpu) and 13633-13651
(16 frames, 1 627 ms), with 4.6 and 3.1 MB read in the 30 frames before them and during them.

The 0.2.0 and older logs have such bursts as well (4 to 17 frames, in 0.2.0).

## 3. What the game thread does in the bursts

**Not a feedback of the step** (a long frame gives a long step, a long step more work): SOTC_STRETCH holds frames at 35, 105, 35, 70 ms in blocks of 30 on
the ride, and logs the thread's own work. Vita3K, four runs (a fifth
void: 6 blocks only; a sixth void: the game had only reached frame 40), each long block against the 35 ms blocks on both sides, the lower quartile of
the work:

| frame held at | the game's dt | work a frame against 35 ms, run by run |
|---|---|---|
| 70 ms | 70 | +0.8, +1.7, +1.8, +1.1 ms |
| 105 ms | 104 | +1.2, +1.0, +3.0, +3.5 ms |

(35 ms blocks: 16-25 ms of work.) A step three times as long costs 1 to 3.5 ms, not the 45-130 ms the bursts have over a usual frame. The host's load was
over 12 in these runs too; the figure is the difference of neighbouring blocks in one run, where load only blurs it. It holds for the ride's ground,
not for the console's place, which is not known.

**Most likely the segment queries** (a line tested against the world: the camera's and the characters' checks). The release log has their time as means of
300 frames ([cw1] ... seg; tools/up1kit/segwin.py):

| window of the 0.3.0 log | seg, ms a frame | calls | triangles tested | seg above the median, in all | long frames' cpu above the usual 40 |
|---|---|---|---|---|---|
| median of 55 windows | 0.91 | | | | |
| 12913-13213 (before) | 0.93 | 10.8 | 103 | 5 ms | under 150 ms |
| **13213-13513** (first burst) | **4.32** | 11.1 | 623 | 1 022 ms | 758 ms |
| **13513-13813** (second) | **5.01** | 11.1 | 638 | 1 231 ms | 1 098 ms |

Same number of queries, five times the time, only in the two windows that hold the bursts, and of the bursts' size. A mean over 300 frames hid this: 5 ms a
frame looks harmless, 1.2 s inside 20 frames is the hitch.

What speaks against it being all: the means cannot show that the time falls in the very frames of the bursts. In the 0.2.0 logs the segment queries
are dear in many windows (2-4 ms) and make up only a part of the long frames' cpu (correlation by window 0.72-0.77; 0.85 in 0.3.0, carried by the two
windows above). The place was not found again in Vita3K (the console log has no positions).

## 4. Files

tools/up1kit: hitch.py (slow frames by their work), places.py (by place, across runs), rides.sh, up1prof.sh + windows.py (the sampler in short windows),
stretch.sh + stretch.py, dtcorr.py + dtbins.py (step against cpu, console logs), segwin.py. `SOTC_STRETCH` (d1_native.cpp): dev, compiled out of a
release.
