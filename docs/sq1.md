# Round SQ1: the segment queries of a long frame (2026-12-26)

Round UP1 (docs/up1.md) left one question: are the console's bursts of 100-154 ms frames, after an area is read, the collision's segment queries? It had
only 300-frame means. **Not proven, and nothing is made faster here.** What ships is a record that should answer it in the next console log.

## 1. The record

Every segment test that decomp_collision.cpp makes (cw1::segment) is timed and its counts kept until the frame ends. A frame over 80 ms writes one
`[sq1]` line: the frame's time, the queries' time and counts, the leaves of the world read anew and the models dropped for room, the three callers with
the most time, the worst query (its two ends, its length, whether it hit) and where the player or the horse is. At most 8 lines in a row, then one for
every 30 frames.

On in every build; `SOTC_SQ1_LOG=0` turns it off. `SOTC_SQ1_ALL=1` (dev): a line for every frame.

**Cost:** two clock reads and a short sum a query, about 7 to 15 queries a frame. Estimate: some microseconds a frame. **Not measured**, neither on the
console nor in Vita3K.

## 2. What it said in Vita3K

Two runs that were made for round WL2, on a loaded host (1-minute load up to 16), so the frames' times are not to be quoted; the queries' share of a frame
is the point.

- way_s5_1, on foot, 9 070 frames: 45 lines. The queries took 0 to 4.2 ms of frames of 81 to 235 ms. The long frames there are **not** the queries.
- fall_s4_1, riding, after the test aid's warp: two frames where they took 134.8 and 131.3 ms. Both had a query to a point more than 1e8 units away. It
  crosses the whole world, so thousands of leaves are read anew and tested. That is the broken camera of docs/wl2.md section 1.

So a query with a broken end can by itself make a frame of the size of the console's bursts. That the console's bursts are this is **a hypothesis**: the `length`
of the worst query in the next log's `[sq1]` lines will say.

## 3. Not done

No hunt for the bursts over area crossings, no fix, no change to a collision result. The fresh grab was not run on this tree: no climbing code changed and the
record only reads.
