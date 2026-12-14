# Round PF4 (2026-12-12, design notes): the display walk on the worker core, the camera's segments in one walk

Branch pf4 from pf3 (1f0c0ce0). What was measured and read before writing code, and why neither item was made in this session.
Words: **measured**, **read** (from the code), **estimate**.

## 1. The camera's segments (measured: pf4a, `SOTC_PF4_SEGLOG=1`, the boss route, Vita3K 240 MHz)

ClipCollisionDirectCallBack (ct1seg::run) by caller, a frame, 600-frame windows:

| caller (ra) | before Valus (frames 2 000-5 600) | the fight (6 200-9 200) | what it is (read) |
|---|---:|---:|---|
| 0140ef8c | 7.00 | 6.00-6.36 | cameraCheckDirect (decomp_collision.cpp): one segment a call, from the camera's generated functions (nb_native_49.cpp: 12 call sites, each answer chosen on by the next) |
| 01434b04 | 1-4 | 4.9-6.0 | (a player / grip probe; not the camera) |
| 0137d200 / 0137d2fc | 0-2.4 | 1.8-4.3 / 0.6-1.8 | (only in the fight: the colossus' own) |
| 0140e6a4 / 0140f2ac / 0140f1a8 | 1.8 / 1.0 / 0.2 | 1.0 / 1.0 / ~0.1 | the camera's other checks (invisible, cut) |
| 01437498, 0137bbf4 / bc60 / bccc, 01104cf8, 01443678 / 0144268c | | 0.1-2.6 each | AI / scripts |
| **all** | 12-16 | **17-21** | (the [cw1] log's 32 a frame counts the array entry too) |

So "the camera's 32 segments" are ~8 camera segments plus ~10-13 from Wander's probes, the colossus and the scripts, from ~12 call
sites in different generated functions. The camera's own are asked one at a time, each chosen by the answer before
(nb_native_49.cpp: a second and third segment only when the first hits). One walk for all of them needs the camera's decision code
(nb_native_49's camera functions) as host code that knows its segments ahead, or a speculative bundle (ask all candidates, use the
ones the code then asks for). The segment test as a whole is 4.3-8.5 ms a frame in Vita3K (PF3 section 8); the camera's share ~35-45% of
the calls: **estimate** of what one shared walk can save: 1-2 ms a frame (the trees' and the posed parts' walks are shared already
through PF3's posing once a generation).

## 2. The display walk on the worker core (read: decomp_walk.cpp, sotc_worker.cpp)

The walk (DispDispObjGroupModel, 13-17 ms a frame in PF1's brackets) is not a read-only pass over the frame's state:
- it runs each layout class's +0xd8 **update** callback (UpdateLayoutClassSimpleGeometry and the classes' own: geometry the next
  frame's logic reads), the +0xdc clip callback, writes the LOD level into +0x250 of each instance, the visible flag (+0x260 bit 8) and
  the character's +0xcc0 when it changes (read by the game's logic), the sort lists (AddSortObj), iosDlLockObj;
- 166 writes to game memory and the guest calls it still makes (skin palettes 010F3CF0, the heat haze, clothMesh, modelClipSkin,
  01097F88, iosGetScaleMatrix, and every callback of a class other than the common one) go through the function table;
- the worker's rule (sotc_worker.cpp) parks any guest call outside its admitted list (the particle module and pure math) until the
  game thread joins: the walk's callbacks would park at once and the "parallel" walk would run serially.

A walk of frame N beside frame N+1's logic needs, first: the update callbacks split out of the walk and run on the game thread (they
are logic), the walk's writes the logic reads (+0x250 LOD, +0x260 visible, +0xcc0) made deferred or double-buffered, a snapshot of what
the draw half reads (each visible object's matrices, skeleton palette, cloth, lights, camera: hundreds of KB a frame), and every callee
of the draw half native and thread-safe. That is several rounds' work with its own sameness proof at each step (the queued draws of a
frame compared inline vs split, as PF2_DRAWCHECK did); **not started**: a half-made split would be the kind of one-frame-lag and race
bug that only shows on the console.

## 3. Proposed order

1. Split the walk's update half (+0xd8 callbacks, LOD / visible / +0xcc0 writes) from its draw half on the game thread, the same
   frame, and prove the queued draws identical (a check like PF2_DRAWCHECK). No speed change expected; it makes 2 possible.
2. The draw half's remaining guest callees native (skin palette, cloth, the haze, modelClipSkin), each with its check.
3. Then the draw half on the worker with a snapshot of its inputs at the frame boundary; measure with alternating runs.
4. The camera's decision code (nb_native_49's camera functions) as host code asking its candidate segments together.

## 4. PF5's first measurement: what the draw half writes (measured: pf5a, `SOTC_PF5_DRAWWRITES=300`, the boss route)

A probe in decomp_walk.cpp hashes every 4 KB page of guest RAM before the draw half (the second list, the light pass, the draw loop)
and after it, and on the next sample keeps those pages' bytes and prints the changed words. Through the fight (frames 600-4 200):
**52-57 pages changed every sampled frame, ~400 word ranges, ~9.6-10 KB**:
- 0x0021B8E0, 0x00213xxx and **0x0023C000-0x0023E000: four-byte words at a 24-byte stride** (the isys group / object link table,
  0x0021B900 + index x 24: the locks iosDlLockObj / the draw callbacks take and the group walks' counts);
- 0x00233xxx, 0x0026D000, 0x01069000, 0x01186000, 0x01216000, 0x012A8000, 0x01324000 (module data);
- **~45 pages in 0x01618000-0x01E08000: the game heap's objects** (the drawn objects' and their classes' fields).
So the draw half is not read-only today: before it can run beside the next frame's logic, each of these ~400 writes must be named
(which callback, which field) and either moved to the update half, made host-side state of the draw half, or proven unread by the
logic. The probe stays (SOTC_PF5_DRAWWRITES) for that work.
