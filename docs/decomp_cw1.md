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

## 5. State (2026-12-02 23:00): work in progress, the final tree has NOT been built or run yet

Commits on branch cw1: 8b9e1fa, 43f0c0f, ad171ea (the new code beside the old, `SOTC_CW1=0/1`, the comparison), e34b7ec (the old code
deleted, no kill switch), ec07ae4 (the skinned rule). Grand total, main 2 727 458 -> **2 700 991 (-26 467)**: lifted 1 098 206 ->
1 094 287, other overrides 93 821 -> 90 787, generated 1 476 300 -> 1 456 564, stubs 12 627 -> 12 849; no bookkeeping part. Of the
37 generated bodies left out, 8 (about 6 100 markers) belong to collision natives this round does not replace (the segment test's
0x112D590, 0x112E180, 0x112BE58, 0x112C498, 0x112C610, 0x1131C80, and 0x1118B88, 0x111A938): deletions of copies, not conversions. New code
uses a masked host pointer into the game's block (`in<T>(address)`) to parse the models and publish results: not counted as a marker,
but not native data either.

Also converted: charrootdyn_getCollisionDB (0x10D43E8), charrootdyn_getLandingSurface (0x10DC7C0), charrootdyn_getWaterStatus (0x10DC990; the
water probe itself is still the game's), the slide along one or two walls (0x1126C10, 0x1126E30, 0x111F688), FlushCollisionFinder,
DeleteCollisionFinder.

### The comparison (build p1: commit ad171ea + the check; every call by the new code, put back, then by the old one)

| | lake6, 5 355 frames (kL_p1) | shrine, ~5 900 frames (kS2_p1) | ride7, 17 073 frames, mounted (kR2_p1) |
|---|---|---|---|
| fill | 133 of 4 942 differ | 51 of 4 399 | 112 of 38 517 |
| ground fill | 29 of 13 824 | 107 of 29 696 | 9 of 43 520 |
| clip, filtered | 1 of 22 126 | 1 of 27 727 | 0 of 75 026 |
| clip | 3 of 43 152 | 2 of 51 872 | 7 of 128 104 |
| keep pass | 2 of 12 504 | 1 of 15 841 | 0 of 38 805 |
| slide (first stop) | 1 of 7 663 | 1 of 7 921 | 0 of 24 696 |
| one face / its edges | 6 of 136 949 / 0 of 4 222 | 0 of 88 576 / 0 of 1 157 | 3 of 91 723 / 0 of 2 343 |
| landing / water status | 3 of 16 640 / 0 of 9 984 | 3 of 20 992 / 0 of 12 544 | 0 of 44 032 / 0 of 24 576 |
| largest distance between two points | 4.5 mm | 62 mm (one clip, two overlapping surfaces) | 1.1 mm |

(Last printed totals.) The fills that differ in the prints lack skinned triangles (two bodies, by the ids) that the old code took because another query had
made them: ec07ae4 applies that rule, **not run yet**. The ground fills are compared with round 85's kept patches, which are not the
game's finder exactly; a run against the finder itself (`SOTC_GROUND85=0`) is queued. The rest are ties: an end on the plane within
rounding, or a shared edge named as the neighbour. kR_p1, an earlier ride at load 75-100 (2 047 frames), showed 45 verdict differences of one caller
(0x10D71C0, a ring of eight segments around a walker that just touches a wall: one segment ends and the next starts on the plane);
the caller's own result was not compared. The two-wall slide's corner case (mode 2) has not been seen in any run.
kS_p1 is void (load 74: the menu input was lost, no world).

Pictures looked at: kS2_p1 at 420 s (Wander at the altar, Mono), kR2_p1 at 660 s (Wander riding on the plain). 0 Unhandled in the three
runs. In these runs the game goes on from the OLD results: they say nothing yet about a game played on the new ones.

### Not done

The p2 build (the final tree) and its gates; the three routes, the pictures and the 10 Load Game boots on it; the A/B (no time was measured: **no gain
is claimed**); the comparison with ec07ae4; docs/rounds.json. The estimates of section 3 stay estimates.
