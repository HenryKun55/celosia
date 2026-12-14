# Round PF8 (2026-12-12): the fight's collision queries made cheaper on the game thread, exactly

Branch pf8 from pf7 (0cc8c20f). Kit `build/agent-scratch/pf8` of this worktree (PF7's scripts with this round's paths and trees,
plus `brun.sh` / `wd.sh`: every Vita3K run under a wall-clock guard of its budget + 10 min, stopped by PID), Vita3K trees
`../vita3k-celosia-pf8`, `-pf8b`, 240 MHz, 3 cores, muted. Words: **measured**, **tested**, **read** (from the code), **estimate**.
Why the game thread: PF7 showed that work moved to a worker core does not show in Vita3K (its three cores are one shared pool);
work taken off the game thread's own path does.

## 1. Where the fight's collision time goes (measured: pf8p with the rewrites off, `SOTC_PF8_PROBE=300`)

A probe (`SOTC_PF8_PROBE=<frames>`, cw1_coll.h `pf8probe`): microseconds and calls a frame of each scope, a `[pf8p]` line every
<frames> game frames (tools/probe.py averages a window). Instrumented: every scope reads the timer twice (~0.4 us a read in
Vita3K), so the small scopes (ask0, classOf, fillTri) are mostly the timer; the large ones are what is read here.
The boss route (in_bossn / tp_bossn), the fight's windows (frames 6 000-8 400, the kill at D = 8 504), per frame:

| scope | us | calls | what (read) |
|---|---:|---:|---|
| **segment test** (ClipCollisionDirectCallBack, cw1::segment) | **6 760** | 22.3 | ~21.5 a frame by caller (`SOTC_PF4_SEGLOG`): Wander's probe 01434b04 6.0, the camera 0140ef8c 6.0, the colossus 0137d200 / 0137d2fc 2-4, scripts / AI 01437498 2-2.5, the camera's other checks 3 |
| the objects (segObject, inclusive) | 6 293 | 381 objects, 739 parts | the group's objects, each one's bound, its parts' spheres |
| the trees' walks (segWalk) | 2 323 | 70 walks | 1 661 nodes, 1 122 blocks of four leaves' spheres |
| a colossus' skinned parts (segSkinned) | 1 664 | 131 parts | posedPart 185 us (85 calls; PF7's job makes most), the triangles' spheres one at a time |
| the judges (ask: object 213 calls, id 9) | ~260 | | all native but 6 object judges a frame; no part or surface judge in the fight |
| **the walkers' ground fill** (charrootdyn_getCollisionDB, cw1::fill) | **4 097** | 3.0 | |
| the trees' walks (the ground) | 1 498 | 8.9 walks | 504 rigid triangles tried (fillTri 610 us) |
| **a colossus' skinned triangles** (skinnedTriangles) | **2 576** | 15.8 parts | 1 124 triangles looped, 440 asked "known", ~700 made (cw1::make) and then most dropped by their own sphere |
| contacts (the finders' lists) | 399 | 43.9 | |

The other cw1 entries (`SOTC_CW1_LOG`, same windows): clip 0.6 ms (31 calls), keep 0.3 (60), slide 0.4-0.6 (3), fillEntry
0.4-0.8 (1). No leaf parsed again and no mesh dropped in the fight (`leafParse` 0.2-3 blocks a frame, `meshDrop` 0).
So the two targets are ~6.8 + ~4.1 ms of the ~48 ms frame in this instrumented run (the whole cw1: ~12 ms).

## 2. What was made (cw1_coll.cpp; every one exact by construction, each behind its switch)

`SOTC_PF8_<NAME>=0` turns one off, `SOTC_PF8=0` all of them; `SOTC_PF8_AB=1`: on even game frames only (the in-run parity A/B);
`SOTC_PF8_CHECK=1`: see section 3. All on by default.

- **TREE** (the segment's tree walk): the segment in the tree's space (two matrix x point at every node, read: `segWalk`) and the
  leaves' terms (la, lb, the direction, the length (a sqrt), its inverse (a division), the margin, made again at every leaf) made once
  while the segment stands (`SegLocal`, made again when a hit shortens the segment or a judge was asked: `SegRun::ver`). The same
  expressions on the same values: the same bits.
- **SEGSKIN** (a colossus' skinned triangles against the segment): a group of 8 that meets the segment (the same test), then its
  triangles' spheres four at a time in NEON without nearRun's division (`segSkinMask`): a lane is cleared only when one of nearRun's
  three conditions, multiplied through by |d| (|d|^2), fails by a margin of 1e-4 of the terms' size (far above the rounding of
  both forms; a NaN or an infinity keeps the lane); every lane left goes through nearRun itself, in the same order; the mask is made
  again after a hit or a judge. It leaves out only triangles nearRun leaves out.
- **FILLSKIN** (the walkers' skinned loop, the old path every walker takes; PF2's posed walk stays off): the instance looked up once
  for the part (the old loop looked the same one up at its first known() / triangleOf(): every triangle of a part names it), and a
  triangle far from the query and not flagged asked "known" only when its instance has made anything into the cache this generation
  (`Instance::cached`, reset with each new generation: 0 means no cache way holds its generation, so known() would say no). A judge's
  own query or a slot taken by another instance in between: known() / triangleOf() as before.
- **LAZY** (with FILLSKIN): a skinned triangle the walkers' loop makes gets its corners, its sphere and its attribute; its plane and
  du / dv (planeOf, three crosses, two divisions) are made at the first read (`Triangle::pending`, `finishPlane`: make()'s own
  statements on the same corners). Every caller of triangleOf / triangle() but this loop gets the triangle whole; the loop finishes
  it before a judge or the finder sees it. Most of the triangles this loop makes fail their own sphere at once (the loop makes
  ~1 000 a frame in the fight; the finders take ~120: estimate from the [cw1] counts).
- **FILLPOSE** (with FILLSKIN): a colossus' part (32 skinned triangles or more) posed for the generation before the loop
  (posedPart: PF3's dense row, PF7's job when it is the same posing), so make()'s corners come from the dense row (posedCorners,
  PF3: the same values as the hashed vertices) instead of three hashed lookups and blends each.
- The fill's candidates go to the cache through the instance already looked up (`triangleIn`), not a second lookup.
- **SHELL** (with LAZY and FILLPOSE): a candidate of a part posed for its generation is put in the cache by its name alone
  (`Triangle::pending` 2: the same way chosen, the same stamp, generation and instance) and tested with its group's sphere
  (`ensureGroup`: skinnedCorners' centre and finishTriangle's root on the dense row's corners, the corners make() would take through
  posedCorners); it is made whole (make(), the same instance and generation) at its first read. Built after the chkon run (pf8u);
  its check is in the chk run of section 3 (each such sphere compared with make()'s on a scratch triangle).

Untouched on purpose: the cache's ways, sizes and replacement (which triangles are "known" depends on them), the order of every
test, every judge call.

## 3. Sameness (tested)

`SOTC_PF8_CHECK=1`: each segment test runs twice, the rewrites on, then off (the game goes on from the second): hit or not, the
surface's name, the touch (point, u, v, plane) and the hit triangle's geometry compared bit for bit; each fill runs twice the same way
and the finder's lists (count and every (object, word)) are compared; every lazily made triangle, when finished, is made again whole
on a scratch triangle and compared bit for bit (`[pf8chk]` lines every 300 frames).

| run | build | switches | what | compared | differ |
|---|---|---|---|---:|---:|
| smkchk_pf8p | pf8p (TREE, FILLSKIN, LAZY, SEGSKIN; no lazy compare yet) | =1 by env | the boss route 700 s: the fight, the kill (D = 9 127), the collapse, the tendrils, the white light, on to frame 22 477 | 92 382 fills, 233 416 segments | **0** |
| chkon_pf8q | pf8q (+ FILLPOSE, + the lazy compare) | =1 by env | the boss route 700 s: the fight to frame 14 604 (no kill in this run) | 88 442 fills, 244 379 segments, 6 168 733 lazy triangles | **0** |

## 4. Time (not measured yet)

The in-run parity A/B (`SOTC_PF8_AB=1`, kit `ab.sh`, table by `tools/phases2.py`: phase medians (p90), % over 33.3 ms, the game
thread's busy ms) was started at 15:18 and failed to start Vita3K: **the Mac had no display from ~15:20** ("Cannot create window:
no screens available"; `system_profiler SPDisplaysDataType` 0 resolutions, checked every ~3 min until 18:00). The runs were stopped
by PID, their slots released, no boot was counted.

Not an A/B (different runs, different kills and loads): the probe run with every rewrite on (probeon_pf8q) had the fight at 43.6 ms
median (97% over 33.3), the probe run with them off (probe_pf8p) 48.6 (100%); the kills came at D = 9 852 / 8 504. Only the
parity A/B can say what the rewrites give.

## 5. Validation

- Gates of pf8u (the code of 8739b212): 0 errors, 0 segment overlap, 0 sp-based NEON (of 2 337), sotc_vita_elf_room 0001e000,
  `PS2X_VITA_RELA=OFF`, .text 23 184 348. pf8t (= 3c5d8ee3's code + the art): the VPK's files byte-equal to install-gp1's but
  eboot.bin and the four user modules (rebuilt each build) and the new celosia_cr3u.suprx (sce_sys and splash byte-equal, as M6-M9).
- Queued (kit `chain.sh pf8u`, waits for a display, then runs by itself, at most 2 Vita3K of this kit, each under wd.sh): chk_pf8u
  (the check to the shrine, 2400 s; the chain stops itself on any `differs`), then the parity A/B ab_pf8u (ab_pf8u.tab), ride7 with
  the check, Load Game boots 1-5 (bl2-pf8u.log); lane 2 after the check: boss_pf8u_1 with shots and the dense capture (dsheet.sh
  makes the sheets), boots 6-10 (bl2-pf8ub.log); then heapgate-pf8u.txt and fcheck-pf8u.txt.

## 6. What is left

- The A/B and the validation above (blocked on the display). SHELL (8739b212) is in no check run yet: until chk_pf8u shows 0 differ,
  `SOTC_PF8_SHELL=0` gives 3c5d8ee3's behaviour.
- 33.3 ms is not reachable through these queries alone: the whole cw1 is ~12 ms of a ~48 ms instrumented fight frame. What stays
  per frame (section 1): the segment test's object and part loop (~1 ms: 380 objects, 740 parts, a matrix x point each), the walkers'
  candidates (~1 000 triangles put through the cache a frame: the cache's ways decide what is "known", so they cannot be skipped
  exactly), the ground walks, clip / keep / slide (~1.5 ms, with guest calls per skinned contact), and GetCharaRootDynamics' own
  transcribed body.
