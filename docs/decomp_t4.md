# Round T4: the display walk's per-object data out of PS2 RAM (first slice) (2026-11-30)

Task force "everything the Vita way, nothing the PS2 way". T4's brief: the objects the display walk, the light pass and
the draw loop read live in guest RAM (every field an accessor at a guest address); move their data into host structs,
convert the walk to read host memory, and delete the PS2 reads / publishes that lose their last reader. Native means
what T3 says (no rdram / guest address arithmetic, no R5900Context, no READ / WRITE / A*_R / A*_W, no FPU_* / PS2_V* /
vu::, no guest calls, no DMA chain, data in host structs). Base: main 6eaa356. Time-boxed round (~70 min): survey, a
first slice, the check; the Vita3K runs are the coordinator's (section 6).

Kill switches (getenv, every build): `SOTC_T4=0` (all of T4); the shown table is opt-in since the p2 validation (`SOTC_T4SHOWN=1`, section 7). Check:
`SOTC_T4_CHECK=1` (`[t4chk]` lines, counters in `[t4]`). Counters: `SOTC_T4_LOG=1` (`[t4]` every 600 walks; proof line
`[t4] on 1 shown 1 check 0` once a run).

**Result in short.** Survey done (section 1). The slice moves the three things whose writer is already native (T3's clip
core, the walk itself) to host memory: the clip's result to the cull test, list 1's keys to the copy into list 2, the
walk's "shown last walk" decision. Markers: the walk 239 -> 238, t3Clip 18 -> 15 (its dead v0 / f0 stores deleted), the list-2
copy's node +4 read and the walk's second +0x140 read deleted, 5 check helpers +10; **decomp_walk.cpp's file total
2 867 -> 2 867 (no net fall)**. Every other field the walk reads has
PS2 writers (section 2), so a host copy of it would be the "PS2 adapter" pattern again; nothing lost its last reader
this round, so no guest publish was deleted. Not run in Vita3K by me (build queued behind a fresh scratch build).

## 1. Survey: what the walk, the light pass and the draw loop read

Records (offsets from the code; "lc" = layout class = object + 0x20 or + 0x90 by GetLayoutClass's table on the
object's type byte +8; "rec" = lc +0x140, which is also the sort node; "geo" = lc +0x144):

| record | field | read by | written by (PS2 unless said) |
|---|---|---|---|
| layout object | +8 type byte -> class table | walk (`layoutClass`), copy loop (`t3view::layoutClass`), light pass, draw loop | creation (CreateLayoutObj 0x10f1630 / CreateScriptLayoutObj 0x110cd90 / alias / cloth child) |
| lc | +0x140 rec, +0x144 geo | walk (x3), light pass (lc+320 / lc+324, many), draw loop (lc+0x140), clip (`clipPlan`) | layout class init `manager_sub_010EFD08` (sw 0x140 / 0x144; also CreateScriptAnimationSequence, createMenu); the grep of the recompiled code finds no other layout writer |
| lc | +0x1B6 billboard, +0x1B7 camera-linked | walk | `manager_sub_010EFD08`, `updateObjectGeo` 0x1103fc8 (sb) |
| lc | +0x1B8 access switch (drawn / collides) | walk, 28 recompiled functions (the collision library, water, SearchNearestObjByGroup, ...) | `manager_sub_010EFD08`, `SetLayoutObjAccessSwitch` 0x10f13a0, `SetLayoutObjAccessSwitchThisObjOnly` 0x10f2ba8 (sb); wide stores at +0x1B0 / +0x1B4 / +0x1B8 exist in 97 / 35 / 72 functions (mostly stack frames: base not provable by grep) |
| lc | +0x13C quat ptr, +0x134 out ptr, +0x40 point, +0x80 quat, +0x158 / +0x15C matrices, +0x9C LOD scale | walk (orientation, never met on the routes), clip | creation, the layout update (`updateLayoutCore`), scripts |
| lc | +0x198 parent, +0x158 | light pass | creation, links |
| rec | +0 object back-pointer | light pass (`id = node+0`), draw loop (`obj = node+0`) | creation |
| rec | +4 sort key | AddSortObj (guest / `decomp_dl::addSortHost`), the copy loop (until T4) | **the walk** (native) |
| rec | +0x20..+0x37 keys / level | the walk's cull test (until T4), draw callbacks, shadows | **T3's native clip** (`clipPublish`) or the old clip |
| rec | +0xD0 draw, +0xD4 lights, +0xD8 update, +0xDC clip, +0xE0 light, +0xE4 | walk, light pass, draw loop (callbacks) | class setup (guest) |
| geo | +0 model file, +0x230 keys, +0x244 fade, +0x250 LOD word | clip (`clipPlan`), draw callbacks | T3's clip (keys / LOD), model init |
| geo | +0x260 flags: bit 1 lit, bit 4 not in list 2, bit 8 culled last walk, 0x20 / 0x40 / 0x80 | walk (bits 4, 8), light pass (bit 1), D1's draw | the walk (bit 8, native); 49 recompiled functions store the whole word (sd / sw +0x260: InitLayoutObjMatrix, modelInitDispModelClass, CalcLightLayoutObj, CAM_set_target_display_flag, the light pass 0x10f4fb8, ...); natives `decomp_group` (bit 0x200), `decomp_hot43b` (RMW) |
| geodisp class | +0x20 / +0x30 key / level, +0xD8 update, +0xD0 draw, +0xE0 light | walk, draw loop, light (round 95) | the particle module's update callbacks (guest) |
| character class | +0xCC0 told callback | walk | class setup |

Who else reads: lc +0x1B8 is read by the whole collision library; geo +0x260 by 31 recompiled functions (ld) plus the
natives above; rec +0x20..+0x37 by the draw callbacks and shadows (T3 section 2).

## 2. What T4 changed (t4_objects.h, decomp_walk.cpp, t3_display.*)

`game/overrides/t4_objects.h` (namespace `t4`, header-only so the unity batches stay main's; no PS2 header, 0 markers):

| host data | what | writer | reader |
|---|---|---|---|
| `t4::ClipResult` | the clip's result as the cull test reads it (record +0x20 key, +0x30 level) | T3's native clip (`t3Clip`), same object, same walk | the walk's cull test and list-1 key (no guest read when valid) |
| `DrawList::m_key` (t3_display) | list 1's keys as added (exact floats) | the walk's add | the copy into list 2 (`L.key1[i]`; the node's +4 read is deleted, not kept behind SOTC_T4: the walk writes +4 and adds the entry with the same float in one statement) |
| `t4::ObjTable` (4 096 entries, open addressing, preallocated, generation = guest heap moves) | per (layout object, geometry) handle: the walk's last culled / shown decision | the walk | the walk on the next walk (the told-callback test) |

Exactness rules: the host clip result is used only when nothing ran between the clip and the read that could write the
record (the clip slot +0xDC callback or the character class's told callback make it invalid -> the record is read);
the geometry pointer is read again after the told callback for the guest bit's write, as before. The native clip's
`SET_GPR_S32(v0)` / `ctx->f[0]` stores are deleted: its only call site (the walk's update slot 0x10f5504) reads neither,
and the next guest call or the loop's next-object step writes v0 first.

Still PS2 (and why): everything else in section 1. The guest words T4 now reads from host are still **written**
because they keep PS2 readers: record +0x20..+0x37 (draw callbacks, shadows), node +4 (AddSortObj on a publication /
list 2 fallback, late95), geo +0x260 bit 8 (49 whole-word writers / 31 readers in recompiled code). The shown table
is therefore a host copy of a word PS2 code can also write (object creation resets it): the p2 check found such
differences (section 7), so it is off by default (`SOTC_T4SHOWN=1` opts in).

## 3. The check (SOTC_T4_CHECK=1)

Same thread, no allocation in a frame, no host thread. The guest words are still written, so every host read is
compared with the word it replaces at the moment of the read:

- **clip**: host result vs record +0x20 / +0x30 (decision identical; level bit for bit; key bit for bit when drawn);
- **key**: list 1's host key vs node +4 at the copy;
- **shown**: host table vs geo +0x260 bit 8;
- **link** (the next slice's invariant, nothing reads host data for it yet): a layout sort node's +0 is the object the
  walk visited and that object's class +0x140 is the node again;
- **draw**: in the draw loop, the class +0x140 of the node's object is the node.

If link / draw hold on every route, the light pass's and the draw loop's node -> object -> GetLayoutClass -> +0x140
round trip (per node: m.u32(node), the class lookup, +0x140, +0x144) can be host data written by the walk.

`[t4]` prints `chk clip N bad B shown N bad B key N bad B link N bad B draw N bad B` every 600 walks. With 0 checked a "0 bad" means nothing:
read the checked counts first.

## 4. Markers (tools/t3_markers.py, tools/t2_filetotals.py; before = 6eaa356)

| function | before | after |
|---|---|---|
| dispDispObjGroupModel (walk) | 239 (ram 149, ctx 59, call 31) | **238** (ram 148, ctx 59, call 31) |
| t3Clip | 18 (ram 9, ctx 8, call 1) | **15** (ram 9, ctx 5, call 1) |
| new: t4CheckClip / t4CheckKey / t4CheckShown / t4CheckLink / t4CheckDrawNode (check only) | - | 3 / 2 / 2 / 3 / 0 |
| lightPass | 140 | 140 (not touched) |

| file | before | after |
|---|---|---|
| decomp_walk.cpp | 2 867 | 2 867 (+0) |
| decomp_light.cpp | 2 241 | 2 241 |
| t3_display.cpp / .h, t4_objects.h | 0 | 0 |
| t3_ps2view.cpp | 71 | 71 |

Honest reading: per call the walk reads less guest RAM (the cull test's two record reads, the list-2 key read and, once
an object is in the table, the bit-8 read are host reads; the copy's +4 read and a duplicate +0x140 read are gone), but
the file total does not fall: the converted reads keep a guest fallback (the old clip when T3's core declines, first
sight in the table, the kill switch), the told callback forces a re-read of the geometry pointer as before, and the
check adds its own reads (10 markers of the file's count are check-only).

## 5. Why nothing was deleted, and the plan (estimativas, não medido)

A guest read can only be deleted when the data's writers write host data. For the walk's objects the writers are PS2
code: object creation and the layout class init (`manager_sub_010EFD08`), `updateObjectGeo`, the access switch setters,
49 whole-word writers of geo +0x260, the class setup of the callbacks. Order that would delete reads:

1. **The access switch and the two orientation flags** (lc +0x1B6..+0x1B8): 3 sb writers named above (+ init). Make
   `SetLayoutObjAccessSwitch*` and `updateObjectGeo`'s flag stores native and write a host flag byte in a host object
   record created at `manager_sub_010EFD08`; then the walk's three m.s8 reads go, the collision library's 28 readers
   keep the guest byte (mirror) until they are native.
2. **The handles** (object -> lc -> rec / geo): written once at creation; a host object record created there (hooked
   creation, freed at FlushLayoutObj*) gives the walk, the light pass and the draw loop `obj / lc / rec / geo` with no
   layoutClass and no +0x140 / +0x144 reads (~15 reads in the walk, ~25 in the light pass, ~6 in the draw loop).
3. **The flags word geo +0x260**: needs its 49 writers audited (which bits each writes); the shown table is the first
   step (if `[t4] chk shown ... bad 0` holds on the routes).
4. **Kill switch shape**: `SOTC_T4=0` could later mean "the recompiled walk" (as the resume paths already do), so the
   native walk keeps no per-read fallback; that is the change that makes file totals fall, and the coordinator's call.

## 6. Build and runs (for the coordinator)

Scratch (the agent is sandboxed to its worktree): `<worktree>/build/agent-scratch/t4/` with `build.sh <tag>` (rsync
snapshot -> `src/`, configure once, `vita/`), `finish.sh` (waits for p0, builds p2 = this branch, writes
`gates-p2.txt`), the Vita3K kit adapted from T1 (`setup_tree.sh`, `v3k.sh`, `run.sh`, `chain.sh`, `watchdog.sh`, the
route inputs and a copy of the console memcard). Results: section 7.

## 7. T4 p2 validation (coordinator's runs, 2026-12-01)

Runs cR / cL / cS (ride7 / lake6 / shrine, Load Game boots) with SOTC_T4_CHECK=1: clip, key, link and draw 0 bad over
0.25-2.3 M checks each. **shown: bad 1 (cR), 4 (cL), 2 (cS)**, every one "host 1 guest 0" (7 distinct geometries): a PS2
writer clears bit 8 of the geometry's +0x260 while the host table keeps 1. xR (SOTC_T4SHOWN=0): all 0 bad. 0 Unhandled
in 6 runs; pictures normal.

Decision: the host shown table is **off by default** (round T4b's branch, t4_objects.h `shownOn`); `SOTC_T4SHOWN=1` opts
in. The bit-8 clearer outside the walk found by T4b's audit (docs/decomp_t4b.md section 7): manager_sub_01096C18, the
model display class init reached from the geometry set-up (manager_sub_010EF930 -> modelInitDispModelClass), clears
bits 4-8 and 10 (masks -0x11, -0x21, -0x41, -0x81, -0x101, -0x401) before its `sd` at 0x1096efc. Feeding the table from
that writer (or keying it to T4b's object records, which that set-up resets) is what would make it exact; not done.

