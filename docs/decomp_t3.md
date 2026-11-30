# Round T3: the display pipeline, Vita-native code and data (2026-11-28)

Task force "everything the Vita way, nothing the PS2 way". T3's brief: the display walk (cull, LOD, light pass, sort) as
compact native C++ on host data, draw commands straight into the renderer, no PS2 DMA chain, no guest calls on the hot
path; the PS2 view kept only where unconverted code still reads it. First slice this round, the rest as a written plan.
Coordinator's rule (mid-round): "native" means no rdram / guest address arithmetic, no R5900Context, no READ / WRITE /
A*_R / A*_W accessors, no FPU_* / PS2_V* / vu:: macros, no guest calls / function-table lookups, no DMA chain, data in host
structs. Anything short of that is reported as PS2 below, with the reason. No console measurement this round.

Base: main 95386b0. Kill switch: `SOTC_T3=0` (read with getenv in every build). Check: `SOTC_T3_CHECK=1` (ps2_diag::env,
compiled out of a release build). Counters: `SOTC_T3_LOG=1` (`[t3]` every 600 walks). Scratch: `build/agent-scratch/t3/`
(Vita build `vita/`, runs `runs/`, own Vita3K tree `../vita3k-celosia-t3`).

**Results in short (T3 + T3fix, Vita3K only, no console numbers).** Native clip / LOD runs on the layout classes
(ride7: 1 835 478 clips checked, 0 bad; lake6 and shrine also 0 bad); list 1 and list 2 no longer published to PS2 RAM
on any walk (before: 17 335 of 17 400 walks); walk -77 markers, light pass -7. The walk, light pass and draw loop are
still PS2 (guest callbacks, objects in guest RAM): see section 2 and 6. No console gain claimed or measured.

## 1. What is native now (code and data)

`game/overrides/t3_display.h / .cpp` (namespace `t3`): host structs and the cores on them. Nothing in it includes a PS2
header; `tools/t3_markers.py` finds 0 markers in every function (section 4).

| data (host) | what it holds | built |
|---|---|---|
| `t3::Camera` | eye, projection, view x projection, view, lens factor | once a walk (the PS2 view converts the camera context) |
| `t3::ModelLod` in `t3::ModelTable` (512 entries, open addressing, preallocated) | a model's LOD metric (enum, not a guest function pointer), its three distances and hysteresis, near-cull distance, keeps-last, lens flag, bounding sphere, the per-LOD root boxes | once per model (on first sight; dropped when the guest heap moves blocks; validated against 18 header words) |
| `t3::ClipIn / ClipOut` | one object's world matrix, fade, class LOD scale, current level, previous keys / its level, keys, LOD scale | per object |
| `t3::DrawList` (x2: the walk's first and second sort lists) | entries (handle, key order), links `toward` / `back` as 16-bit indices, chain heads per bucket, the used buckets ascending, a live cursor | per walk (pools allocated once) |

| code (native) | replaces |
|---|---|
| `t3::clip` (far / near cull, frustum, LOD by distance with hysteresis, root-box test, sort keys) | `decomp_walk::clipD1Core` (+ `clipLayoutObjModelD1`) for the common layout class |
| `t3::lodByDistance` | `d1wLodByDistance` (PS2 operand alignment `d1::add / sub` -> plain IEEE: the check decides) |
| `t3::DrawList::begin / add / order / first / next` (the game's bucket sort as an index-linked pool) | `clearSortList`, `AddSortObj` (`decomp_dl::addSortT` and the guest call), `firstSortObj`, `nextSortObj`, `sortOrder` on both lists of the walk, and the light pass's `SortList::first / next` |
| `t3::ModelTable::find / insert` | the per-frame re-reading of the model header, LOD record and box tables |

## 2. The PS2 view (still PS2, and why)

`game/overrides/t3_ps2view.h / .cpp` (namespace `t3view`) and the T3 lines in `decomp_walk.cpp` / `decomp_light.cpp`.

| PS2 view piece | what it does | why it is still there (the PS2 reader) |
|---|---|---|
| `clipPlan` | reads the layout object, its class (+0x9c, +0x140 record, +0x144 geometry, +0x15c matrix), the geometry (+0x230 keys, +0x244 fade, +0x250 LOD word) into `ClipIn` | the objects are created and updated by PS2-shaped code (scripts, `updateLayoutCore`, the group pass) in guest RAM |
| `model()` | converts the model header / LOD record / box tables once | the model files are loaded into guest RAM by the PS2 loader |
| `convertCamera` | the camera context into `t3::Camera` once a walk | the camera context is written by PS2-shaped code |
| `clipPublish` / `writeBack` | the record's level / keys (+0x20..+0x34), the geometry's keys (+0x230), LOD scale (+0x250) and level (bits 40-42) | read by the walk's cull test (record +0x20 / +0x30), the draw callbacks (`solidDisp`, `modelDisp`'s hook read the LOD word), shadows |
| `listBegin` | reads a sort list's header (bucket count, scale, mode) | the lists are created by `CreateSortList` (lifted) |
| list 1 / list 2 publish | writes the PS2 list (cleared, every entry added in its order, the reading index) | only when code that still reads the PS2 list is about to run: a resume into the recompiled walk, a guest callee's thread switch unwinding the walk (C++ destructor), a light pass body other than the native one in its slot, the recompiled light pass fallback |
| list 2 reading index (list +0x10) | written on every host read that moves the cursor | round 95's join reads / restores it; the recompiled continuations after an unwind read it |
| node key (+4) | still written by the walk | `AddSortObj`'s key when a list is published; late95's joins |
| the walk itself (`dispDispObjGroupModel`), the light pass, the draw loop | unchanged PS2-shaped code calling the cores | guest callbacks (class update / clip / light / draw), guest frames, VU0 registers in the context |

## 3. The check (`SOTC_T3_CHECK=1`)

Same thread, no allocation in a frame (the pools are allocated once), no host thread. The old path draws; T3 runs beside it:

- **clip**: per object the native core first (nothing written), the words its write-back would leave computed on copies,
  then the old callback (D1's `clipD1Core`) runs for real; compared: v0, f0, the record's +0x20..+0x37, the geometry's
  +0x230..+0x257. Any difference is `bad` (first 20 printed with the words).
- **list 1**: the PS2 list is built as before and the host list beside it; before the copy loop the PS2 list's order (as
  `GetFirstSortObj` / `GetNextSortObj` read it) is compared entry by entry with the host order.
- **list 2**: built by the copy loop into the PS2 list and the host list; every live read of the walk, of round 95's joins
  and of the light pass (first / next) takes the PS2 result and compares the host's (`list2 live reads`).

What it covers: which objects are drawn (cull), at which LOD, with which sort keys, and the exact draw order of the light
pass and the draw loop. Matrices, materials and the draw calls themselves are produced by unchanged code from those
decisions.

## 4. Markers, before / after (tools/t3_markers.py)

Counted with `python3 tools/t3_markers.py <rev|WORK> <file>::<function>` (ram = guest RAM accessors, ctx = R5900
context, acc = A*_R/W, fpu = FPU_/PS2_V/vu macros, call = guest calls, dma = DMA chain). Before = ee16423 (T3 as first
written), after = T3fix (b5a86c1).

| function | before | after |
|---|---|---|
| dispDispObjGroupModel (walk) | 316 (ram 169, ctx 90, fpu 26, call 31) | **239** (ram 149, ctx 59, fpu 0, call 31) |
| lightPass | 147 (fpu 2) | **140** (fpu 0) |
| lightPassD1 | 84 | 85 |
| t3Clip | 19 | 18 |
| t3First / t3Next | 2 / 2 | 1 / 1 |
| list2First / list2Next / list2SetIndex | 2 / 2 / 2 | 0 / 0 / 0 |
| list2Publish | 6 | 5 |
| SortList::first / next | 1 / 1 | 0 / 0 |
| new: t3view::layoutClass (adapter) | - | 5 |
| new: t3q / t3putq (glue) | - | 2 / 2 |
| new: t3OrientCheck (check code only) | - | 22 |
| cores (quatMul, billboardAxes, transform, clip, DrawList) | 0 | 0 |

Net: about -60 markers on the walk, light pass, glue and adapters (check-only code included).

## 5. Plan for the rest (estimativas)

Still PS2 (and why): the walk, the light pass and the draw loop keep their PS2 shape: the callbacks are guest calls
(update / clip of other classes, told, lights, draw, iosDlLockObj), the objects live in guest RAM, and the `set(s0..s7)`
stay for the resume and the thread-switch unwind. Making them native needs the objects' data out of PS2 RAM first.

Next (estimativa, não medido): the object records as host structs (the walk then reads no guest RAM), then the draw loop.

## 6. T3fix (2026-11-30)

**Why the native clip never ran.** The layout classes keep ClipLayoutObjModel (0x10f4890) in the class's **update** slot
(+0xd8); the clip slot (+0xdc) is 0 for them. T3 hooked +0xdc, so its "clips 0 bad 0" meant zero clips checked. T3fix
hooks the call site 0x10f5504; `t3ClipOldIsD1` requires the slot to hold `clipLayoutObjModelSw`.

**Why list 1 was published on every walk.** The copy loop declined any entry whose layout class was not one of the three
simple cases; script objects (Wander, Agro, colossi), the camera and lights go through GetLayoutClass 0x10f1a60 / a70 /
a88, so almost every walk fell back to publish + the old copy loop. `t3view::layoutClass` answers those three cases on the
host (+0x90 / +0x20 / +0x20), guarded by `decomp_layoutclass::callsOk`; also used in the walk's guest-call fallback and
both light pass bodies (the +0xdc hook deleted). List 2's reading index is host-only.

**Orientation.** The walk's billboard / camera-linked orientation is plain float (`t3::billboardAxes` / `quatMul` /
`transform`: the VU0 blocks' operations in their order, no VU0 register written); cull tests and the light pass's scale
test use the game's float order on the host (`t3::flt` / `fle` / `feq`). Not under `SOTC_T3=0`. **Never exercised**: no
billboard or camera-linked object met on ride7, lake6 or the shrine (`[t3chk] orient 0 of 0`).

**Results (Vita3K, p3 = b5a86c1 unless noted).**

| run | what | result |
|---|---|---|
| cRp2 ride7 check | clips | 1 835 478 checked, 0 bad (243 859 declined, ~12%: the cases D1 declines too: skinned / own-LOD models) |
| cLp3 lake6 check | clips / list 1 / list 2 reads | 664 058 / 12 600 / 4 959 184, all 0 bad |
| cSp3 shrine check | clips / list 1 / list 2 reads | 870 631 / 7 200 / 3 803 992, all 0 bad |
| tRp1 (before) | list 1 publications | 17 335 of 17 400 walks (copy-fallback 17 335) |
| tRp3 / tLp3 / tSp3 | list 1 / list 2 publications, copy-fallback | 0 / 0 / 0 on every walk (10 200 / 12 000 / 12 000 walks) |

All boots via Load Game, 0 crashes; `[t3] on 1` in the T3 runs, `[t3] on 0` in oRp3 (SOTC_T3=0). Shots looked at
(ground, arches, far terrain, Agro, Wander). tSp3's boot was slow (still on the title at 60 s), so its timed input left
the shrine for the field; the rerun tSp3b (same build) stayed at the altar like the check run (7 200 walks, 0
publications, 0 copy-fallback; shots t0120-t0420 match cSp3).
