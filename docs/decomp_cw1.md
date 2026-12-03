# Round CW1 (2026-12-02): the collision world the walkers query, as host data

Base: main 05a700d. Goal: the collision world and Wander's / Agro's root dynamics out of the PS2 form, measured by the markers
(`tools/grand_total.py`, main 2 727 458) and by the game thread's time (docs/decomp_s2.md section 1: their root dynamics are
7.4-9.4 ms a frame early at the shrine, 4.8-6.3 late, Vita3K; 95% the xz mode: the finder fill, the keep pass, the slide, the
landing probes). Code: `game/overrides/cw1_coll.h` / `cw1_coll.cpp` (the world and the queries: no context, no guest
registers, plain float), `cw1_entries.cpp` (the calls' arguments in, the answers out, the comparison).

## 1. Design: who writes and who reads each structure (census)

From the MIPS of all 9 024 functions (direct `jal`s), the hand natives and docs/collision_map.md. "Guest RAM" = the game's own
block; a structure can leave it when every reader in every copy is converted.

| structure | written by | read by | this round |
|---|---|---|---|
| The model's collision record: DB, parts, surfaces, vertices, spheres, tree, attribute table (disc data, relocated by the game's loader) | the loader; moved by the heap's garbage moves | everything: the queries, ~35 edge functions, the filters, the camera's and the scripts' segment tests, the water probes, the debug drawing | **parsed into host structs** for the walkers' queries (leaves as blocks of four triangles, triangles in world space); the source stays in guest RAM for the unconverted readers |
| The part matrices (class +0x154..+0x170) | UpdateLayoutClassGeometry, the characters' pose, the scripts (~20 writers) | skinning, display, every query | **stay** in guest RAM: far more writers and readers than collision. The world compares an instance's 64 bytes at the start of a query instead of hooking every writer |
| Per-frame caches (the collision work's modified managers): world vertices (part +0x00, work +0x28), planes (+0x30, +0x58), boundaries (+0x48, +0x70) | 33 / 35 functions through 01114C70 / 01116108, GetCollisionDBPlane (38 callers), GetCollisionDBSurfBoundary (10), the segment tests; flushed by FlushCollisionWork | the same functions: each one makes what it does not find | **the walkers' queries neither read nor write them any more** (they hold their triangles on the host). They stay for the unconverted readers, which fill them on demand |
| Vertex normals (part +0x18, work +0x40): the first convex edge's normal at a vertex since the flush | only the slope probe 0111C810 | only the slope probe (GetColMultiDepVtxInfoVertexNormal / ...Work have no caller) | **left guest RAM**: `g_corners` on the host, with the same order rule |
| The finder (count, capacity, keep index, ids, links) | EntryCollisionFinder, DeleteCollisionFinder, FlushCollisionFinder, the fills | the clips, the keep pass, the slide (converted); GetCollisionEdgeLinkDBVWallFinder (the edge links, every frame for Wander), CheckCollisionFinderAlive, the object release path (the links: an object that goes takes its entries out), the debug drawing | **ids, count and links stay** in guest RAM and are written by the new fill: the edge finder and the release path are unconverted. The queries work on a host list (`Contacts`) made from the ids |
| Hit records (0x50 bytes), keep / slide results (0x28 bytes) | the queries | their callers: lifted / generated root-dynamics modes, the scripts, the IK | **stay** (the callers' stack frames); written once, at the end |
| The isys group links (0x21B900) | object creation / deletion | every group loop | read in place; the walk no longer moves the objects' walk counts (it makes no call that could delete an object) |

Readers that keep the guest copy alive, by name: the camera (camera_collision_check_direct), the scripts' segment tests
(SCRGetCollisionCallBack), the AI path tests, the sheath's and cloth's one-object test, the water probes, the edge point / hang
modes: all of them run on round 115 / 125's segment test, which has its own host blocks (coll115) and the guest caches. They
are the next slice (section 7), not this one.

## 2. The data

(A design reference read for this round: GT3-Revisited's course ground query, MIT, for its idea of one parse into host arrays
with a triangle's vertex-only terms split into a hot containment part and a cold hit part. No code of it is used. Two things
differ here: areas stream in and out and objects move, so nothing can be parsed once per course and kept for good.)

| struct | what | made | gone |
|---|---|---|---|
| `Block` (hot) | four triangles of a tree leaf in the model's space, one array a component: bounding sphere (the model's own), plane; ids | at the leaf's first visit | the model's tree / record words differ (checked once a frame), or past 4 096 blocks (0.65 MB) |
| `Instance` | one part of one object: its transform (or, skinned, its work's flush count and the frame), its model's addresses, a generation number | at the first query that meets it | another object in its slot (256) |
| `Triangle` (212 bytes; 1 024 of them) | one surface in world space: plane, sphere, vertices, the two barycentric vectors; cold: the three edges' neighbour normals and bevel directions, made when a sweep first needs them | at the first query near it | its instance's generation moved on, or the oldest in its set of four |
| `Contacts` | a finder's triangles: the planes as four arrays, the records, the instances they came from | at the first clip after a fill | the ids differ (one memcmp), an instance changed, a record was given up |

So a static object's triangle is made once and used until the object moves or the walker has gone elsewhere: no per-frame flag,
list, flush, frame slot or register file between a query and its data.

## 3. The queries

| query | before | now |
|---|---|---|
| The fill (GetCollisionDBCallBack 0x1124C88 and its step 0x1116958, the tree node 0x1115D00, the walks 0x1128F38 / 0x1128E08 / 0x1128CE0, the leaves 0x1115798 / 0x1115A50 / 0x11154E8, EntryCollisionFinder) | a guest-shaped transcription with round 85's 60-frame patches over it | `fill`: the group's objects by bounding sphere, the parts, the tree walk on the model's nodes, the leaves four triangles at a time in the model's space with a margin, the game's own tests on the world-space triangle, the filter on its attribute bits; the surfaces enter in the game's order |
| The clips (ClipCollisionFinder / ...CallBack) | round 125's surface cache and round S2's views on it, else ClipCollisionDB an entry | `clip`: four planes at a time, then the triangle |
| The keep pass (ClipCollisionFinderWithKeep, 0x1129988, 0x111C078, 0x111C810) | an entry at a time through guest frames, VU0 statements and guest calls (the slope probe alone 3 259 markers generated) | `slide` = `sweepFace` (the face moved out by the radius) + `sweepEdges` (the bevels over the convex edges and corners) |
| The slide (ClipCollisionFinderWithKeep4DSlopeLimit / ...CB) | as the keep pass, the start moved with each surface (01118B88) | the same two on the list, the start moved once a part; the wall planes of earlier frames (0x111DDC0) and the touch callback stay guest calls |

Arithmetic: plain float (the PS2's clamps, its add's alignment and the VU0 forms are gone), the game's constants, comparisons
and order. The game's odd bounds are kept on purpose (the list test in whole units, the keep test's (r + R)^2 bound made from
r^2, the edge bevel's normal not of unit length): they decide which surfaces a walker touches.

Estimates before the work (**estimates, not measured**): -14 000 to -20 000 markers; fill 1.0-1.4 -> 0.3-0.5 ms a call, keep
pass 0.7-1.3 -> 0.1-0.2 ms in Vita3K.

## 4. A bug found and fixed on the way (6b5475f)

`groundFill` turns nine bits of a motion's flags into nine on / off switches. A bad text replacement made its loop run ten times, so it read
one entry past its nine-entry table and wrote the result into the tenth word.

- **Did the old code have it?** No. The original reads each of the nine bits on its own line; nothing is read past anything.
- **What could a player have seen?** Most likely nothing. The tenth word is the slope limit for one kind of surface (kind 25), and the game
  asks for it only when the fifth switch is on. For a climber it is then overwritten with the real limit, or the fifth switch is turned
  off. For everyone else it should be 0 and became 0 or the smallest possible number, and every real slope compares the same with both.
- **The real danger** was elsewhere: reading past an array lets the compiler do anything with that loop. Nothing showed up in the p1
  runs.
- **Where:** commits 43f0c0f to 92f6a96 and the build p1. Never on main, never on the console.

## 5. Results

### 5.1 Markers

Grand total, main 2 727 458 -> **2 700 991 (-26 467)**, no bookkeeping part. Lifted 1 098 206 -> 1 094 287, other overrides 93 821 ->
90 787, generated 1 476 300 -> 1 456 564, stubs 12 627 -> 12 849. About 6 100 of it are 8 generated copies whose natives this round
does not replace (the segment test and its walk, 0x1118B88, 0x111A938): copies deleted, nothing converted there.
No kill switch: the old code is gone. The final build's code is 0.6 MB smaller than main's.

Not native yet, and not counted as markers: the new code reads the models and writes its answers through a masked pointer into the game's
own memory block (`in<T>(address)`). The wall-plane test (0x111DDC0), the water probe and the moved point of skinned triangles are still the
game's code.

### 5.2 Old code against new code

Every call is run by both. Build p1b / p1c: the old and the new code side by side, the new one as shipped. In these runs **the game
goes on from the NEW results** (`SOTC_CW1_CHECK=2`), and the fills are compared with the game's own finder (`SOTC_GROUND85=0`). Last printed totals; calls that
differ / calls:

| query | shrine, 6 367 frames | ride7, 12 873 frames, mounted | lake6, 10 461 frames |
|---|---|---|---|
| fill | 5 / 5 425 | 3 / 21 758 | 4 / 10 247 |
| ground fill | 9 / 36 608 | 15 / 40 704 | 20 / 22 016 |
| clip, filtered | 3 / 34 146 | 4 / 62 887 | 11 / 41 538 |
| clip | 2 / 64 821 | 6 / 109 188 | 78 / 88 147 |
| keep pass | 0 / 19 509 | 0 / 33 310 | 0 / 22 000 |
| slide, first stop | 0 / 9 755 | 2 / 20 144 | 45 / 17 928 |
| one face | 0 / 132 190 | 2 / 80 332 | 5 / about 200 000 |
| its edges | 0 / 1 554 | 0 / 2 035 | 0 / 5 928 |
| landing | 0 / 25 856 | 1 / 37 632 | 1 / 30 464 |
| water status | 0 / 16 128 | 0 / 20 736 | 0 / 19 456 |
| largest gap between two points | 0.6 mm | 2.2 mm | 6.9 mm |

What the differences are: (1) two surfaces that overlap, where each code names another one and the point agrees to 0.6 mm (116 of the lake's 144: one
spot on the shore); (2) an end exactly on a plane or an edge, where rounding decides touch or no touch; (3) once at the start of a load, a fill without three
skinned triangles (shrine, lake: frame 893 / 914); (4) one teleport frame whose fill asks for 11 000 surfaces into a list of 512.
The lake's 7 caller 0x13704F4 cases (an IK foot probe) find a foot touch the old code misses: the segment ends on the surface.

### 5.3 The two-wall slide

Real play never reached its rare branch (two walls that close a corner) in any run, so it was tested two ways:
- in the game (p1c): made-up slides around the walker, against the real walls: 57 344 tries on ride7 and lake6, **906 down a corner**. The answer's kind
  differs in 1 (lake), never on ride7. Gap over 5 mm: 21 slides (2 + 5 grazing hits on ride7: up to 39 cm; 14 on the lake: up to 2.1 m, all one wall or the
  other at a grazing angle). Corner slides: at most 12 mm.
- on the Mac (build/agent-scratch/cw1/ut/corner.cpp): the corner plane against a line-by-line copy of 0x1133DF8: 2 000 000 wall pairs, 0 different
  answers, plane at most 0.7 mm off. (The copy was made by me from the machine code.)

### 5.4 The final build (p2)

Gates: 0 errors, 0 sp-based NEON accesses (of 2 076), `sotc_vita_elf_room` 0001e000, no overlap.

| run | result | load |
|---|---|---|
| shrine 300 s | 0 Unhandled, 8 358 frames, picture: Wander at the altar, Mono | 8 |
| ride7 480 s | 0 Unhandled, mounted at 2 393, 15 258 frames; pictures: riding the plain, standing at a cliff edge, hooves on the ground | 7 |
| lake6 360 s | 0 Unhandled, 11 658 frames; picture: swimming in the lake | 7 |

The last line of each run's log has no new error. In all three the new code is the only code for these queries.

**10 Load Game boots:** 10 of 10 OK (frames still advance 60 s after the load), 0 Unhandled in each. The first is in bl2-p2.log, the other nine in
bl2-p2b.log. (The first run of the script did not stop the emulator after its verdict: it ignores the polite close signal. The script was corrected; the
verdict was already in.)

### 5.5 Time

Both builds, solo (no other emulator run beside them), same route, SOTC_P2BRACKET=2: the recording itself adds time, so the numbers are for comparing only.
The machine ran 0-8 % faster in the new build's shrine run than in the base's, so "corrected" divides the new build's time by the ratio measured on 47
parts of the game neither build changed (their own time: 37.3 -> 35.0, 37.3 -> 34.4, 36.4 -> 36.4 ms).

Shrine, root dynamics of all walkers (GetCharaRootDynamics), ms a frame:

| frames | base (main) | p2 | p2 corrected | less |
|---|---:|---:|---:|---:|
| 1 400-2 600 | 7.4 | 3.3 | 3.5 | 3.9 |
| 2 600-4 200 | 5.7 | 2.6 | 2.8 | 2.9 |
| 4 200-5 000 | 5.2 | 3.0 | 3.0 | 2.2 |

Of it the walk (xz): 6.6 -> 2.7, 4.9 -> 2.1, 4.5 -> 2.3 (corrected). The fills that a ground fill makes are not counted apart any more.
Game thread, ms a frame: 62.3 -> 52.9, 55.3 -> 48.3, 54.4 -> 52.0 (not corrected: part of it is the machine; nothing else explains more than the
root dynamics).

**Ride7 is not comparable:** the base mounted at frame 4 877, p2 at 2 260 (the input's timing), so the two runs show different scenes. Root dynamics
on foot before any mount (frames 1 400-2 200): base 4.7, p2 2.4 ms, the same machine effect not corrected. **No ride gain is claimed.**
**Only Vita3K was measured, and only these runs.** The gain on the console is not known.

### 5.6 What is left

- The readers that keep the guest caches alive: the camera, the scripts' segment tests, the AI paths, the sheath / cloth, the water probes, hanging.
- The shared model parse through a masked pointer; the wall-plane test; the water probe; the skinned moved point.
- A player cannot see any of it: the comparison and the pictures say the walking, riding and swimming are as before, but climbing and
  hanging were not run on the new results.
