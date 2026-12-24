# Round T4b: the layout objects' handles and flag bytes written by their writers into host records (2026-12-01)

Task force "everything the Vita way, nothing the PS2 way". T4 (docs/decomp_t4.md) found that nothing could be deleted
from the display walk's reads because every object field it reads still has a PS2 writer. T4b does T4's section 5 items
1 and 2: the **writers** of the access switch, the two orientation flags and the handles write a host object record,
and the **readers** (the display walk, both light pass bodies, the draw loop) take obj / class / record / geometry /
flags from it. Item 3 (the geometry's +0x260 writers) is started as an audit table (section 7). Base: T4's head
18c10e9 (main bfd5295 + wip/t4 cherry-picked). "Native" as T3 / T4 define it. No console measurement; no speed claim.

T4's host shown table is off by default in this branch (`SOTC_T4SHOWN=1` opts in): T4's p2 check counted 1 / 4 / 2
differences (ride / lake / shrine), all "host 1 guest 0"; section 7 names the writer (docs/decomp_t4.md section 7). T4b
does not use the shown table.

Switches (getenv, every build, release too): `SOTC_T4B=0` (kill switch: the readers read the guest words as T4 did,
the writers keep no record), `SOTC_T4B_CHECK=1` (every field taken from a record compared with the guest word it
replaces, `[t4bchk]` lines, counters in `[t4b]`), `SOTC_T4B_LOG=1` (`[t4b]` every 600 walks). Proof lines once a run:
`[t4b] writers' slots missing 0x00 (records used)` and `[t4b] on 1 use 1 check N`.

## 1. The host record (game/overrides/t4b_objects.h, 0 markers)

`t4b::Obj` (24 bytes, no vector types): the object handle (the key), its layout class, the class's +0x140 (the sort
record, which is also the light pass's / draw loop's node), +0x144 (the geometry), the bytes +0x1B6 (billboard), +0x1B7
(camera-linked), +0x1B8 (the access switch), "have" bits for each stored field and two "sane" bits (the walk's bounds
tests, decided by the writer). A record is used only when every field was stored by a seen writer and both sane bits
are set (`Obj::usable`).

`t4b::Table`: 8 192 records, open addressing by the object handle plus an index by the record handle (preallocated, no
allocation in a frame; deletions leave tombstones so a record never moves while a reader holds it; rebuilt at a walk's
begin when tombstones fill a quarter). Handles are opaque keys: never dereferenced, no arithmetic.

Lifetime:

| event | where | what the record does |
|---|---|---|
| the class's set-up begins | `manager_sub_010EFD08` entry (it calls `manager_sub_010EF930`) | an existing record of the object waits for this set-up's stores (have bits cleared) |
| geometry handle stored (+0x144) | `manager_sub_010EF930` (both stores: 0 and the iosMallocAlign block) | geo, sane bit (the walk's 0x268 bounds) |
| record handle stored (+0x140) | `manager_sub_010EFD08` (the InitSortObj block or 0xDEADFACE) | class, rec, sane bit (0x1C0 / 0x40 bounds), indexed by rec |
| flag bytes' first values | `manager_sub_010EFD08` (+0x1B6 = 0, +0x1B7 = 0, +0x1B8 = 1) | the three bytes (a desc callback runs between the stores: each store recorded where it happens) |
| access switch | `SetLayoutObjAccessSwitch` (decomp_liftd7_03.cpp), `SetLayoutObjAccessSwitchThisObjOnly` (decomp_liftd6_00.cpp) | +0x1B8 = (uint8_t)a1 (the guest byte ends equal whether or not it is stored) |
| orientation flags | `updateObjectGeo` (decomp_hot46i.cpp, native) | +0x1B7 = record +0x38, +0x1B6 = record +0x34 |
| flushed | `FlushLayoutObj` / `FlushLayoutObjImmediate` entry (script objects' flush calls FlushLayoutObj) | freed (tombstone) |
| heap move | `copyViaSpr` (sotc_overrides.cpp, both copy paths) notes [src, src+len); handled at the readers' begin | a record with any handle in a moved block is dropped |
| a record handle given to another object | `indexRec` | the old record (stale) dropped (`stalerec`) |
| a setter entered mid-way | `SetLayoutObjAccessSwitch*` with pc != entry (resumed in the recompiled code, whose store is not seen) | every record dropped (`dropall`) |
| a writer on a worker lane | any hook | records off for the rest of the run (`lane`), no host-thread race |

Records are used only while the writers' table slots hold the hooked writers (`t4b_hooks::writersMissing`, tested
every walk: the lifted functions under SOTC_LIFTD6 / SOTC_LIFTD7, updateObjectGeo's native under hot46); otherwise the
readers read the guest words.

## 2. What changed in the readers

| reader | before (T4) | after |
|---|---|---|
| display walk, per object | GetLayoutClass (type byte + class table, or a guest call), +0x140, the bounds tests on class / record / +0x144, +0x1B6, +0x1B7, +0x1B8, +0x144 twice more | the record (`byObject`): class, record, geometry, flags; only the walk's own class bounds test stays. Fields re-taken after each guest call that may store them (`t4bNow`: the record while still the object's, else the guest words) |
| light pass (`lightPass`, which C2 runs, and `lightPassD1`), three loops | node +0, GetLayoutClass, +0x140, +0x144 (again after the object's light), the parent's GetLayoutClass / +0x140 / +0x144 | the node's record (`byRec`) and the parent's (`byObject`) |
| draw loop | node +0, GetLayoutClass, +0x140 | the node's record (`byRec`) |

An object without a usable record (set-up not seen, dropped, `SOTC_T4B=0`, a geodisp's class in the lists) goes
through the **PS2 view**: `t4bView` / `t4bReread` / `t4bNodeView` (decomp_walk.cpp) and `t4bLightView` /
`t4bLightObjView` / `t4bLightGeoNow` (decomp_light.cpp) read the guest words exactly as the old code did into the same
host struct. That is still PS2 and counted below.

Exactness notes: the walk's PS2 view reads +0x140 / +0x144 / the flag bytes together after the class lookup (the old
code read them one by one, with no store in between); the light pass's parent loop reads the class's +0x140 / +0x144
once, before its stores (they go to the record, the geometry and the matrices: separate iosMallocAlign blocks, not the
class).

## 3. The writers: what is native and what is still PS2

The stores are now **host-first**: each guest store of these fields is accompanied by the host record's store at the
same point (t4b_hooks.h). The guest bytes / words stay written (mirror) because PS2 readers remain:

| guest word | still read by (PS2) |
|---|---|
| class +0x1B8 (access switch) | the collision library (T4 counted 28 recompiled readers), SetLayoutObjAccessSwitch's own compare, the recompiled walk (resume path, SOTC_T4B=0) |
| class +0x1B6 / +0x1B7 | the recompiled walk DispDispObjGroupModel (resume path, SOTC_T4B=0) and updateObjectGeo's own read of +0x1B6 (the clip mode); no other reader in the recompiled code (grep `lb 0x1B6( / 0x1B7(`) |
| class +0x140 / +0x144 | the whole PS2 side: draw callbacks, the clip, the light callbacks, Flush, the PS2 view |

Still PS2 in the writers (why): `SetLayoutObjAccessSwitch*` find the class through the type table / script / camera /
light class calls, walk the guest child links (+0x10C) and call SetClothAccessSwitch / the script animation setter;
`manager_sub_010EFD08` / `010EF930` are lifted PS2 code (allocations, InitSortObj, model init); `updateObjectGeo` is
VU0-shaped with guest calls. Making those whole functions native needs the objects' other fields out of PS2 RAM.

## 4. Markers (tools/t3_markers.py, tools/t2_filetotals.py; before = 18c10e9, T4's head)

Per function:

| function | before | after |
|---|---|---|
| dispDispObjGroupModel (walk + draw loop) | 238 (ram 148, ctx 59, call 31) | **225** (ram 135, ctx 59, call 31) |
| lightPass (the body C2 runs) | 140 (ram 84, ctx 53, call 3) | **117** (ram 61, ctx 53, call 3) |
| lightPassD1 | 85 | 85 (its `m.d1u32` reads are not matched by the tool: its count was and stays an undercount; the reads it lost are real) |
| writers: manager_sub_010EF930 / 010EFD08 / FlushLayoutObj / FlushLayoutObjImmediate / SetLayoutObjAccessSwitch / ...ThisObjOnly / updateObjectGeo | 392 / 3246 / 155 / 353 / 271 / 90 / 338 | 393 / 3247 / 156 / 354 / 273 / 92 / 340 (the object captured from a0 at entry) |
| copyViaSpr | 25 | 25 |
| new, native: t4b::Table / Obj (t4b_objects.h), t4bBegin, t4bNow, t4bLight | - | 0 |
| new, PS2 view: t4bView / t4bReread / t4bNodeView (walk), t4bLightView / t4bLightObjView / t4bLightGeoNow (light) | - | 0 / 9 / 2 / 0 / 0 / 0 by the tool; **all six read guest words** (t4bView and the light views through GetLayoutClass and an `rd` reader the tool does not match): still PS2 |
| new, check only: t4bCheckObject / t4bCheckWord / t4bCheckByte / t4bCheckNode / t4bLightCheck | - | 7 / 2 / 2 / 5 / 0 (reads through `rd`) |
| new, writers' glue (t4b_hooks.h): writersMissing / inRam / the lift_d1 declarations | - | 7 / 2 / 21 |

Per file (tools/t2_filetotals.py, ram/ctx/acc/mac/call):

| file | before | after | delta |
|---|---|---|---|
| decomp_walk.cpp | 2 867 | 2 882 | +15 (walk -13; PS2 view +11; check +16; the rest the t4b includes / declarations) |
| decomp_light.cpp | 2 241 | 2 222 | -19 |
| decomp_liftd6_00.cpp | 46 120 | 46 127 | +7 |
| decomp_liftd7_03.cpp | 47 020 | 47 023 | +3 |
| decomp_hot46i.cpp | 1 714 | 1 716 | +2 |
| sotc_overrides.cpp | 427 | 427 | 0 |
| t4b_objects.h | - | 0 | 0 |
| t4b_hooks.h | - | 32 | +32 |
| total of these files | 100 389 | 100 429 | **+40** |

Honest reading: the readers' functions lost 36 markers (walk -13, lightPass -23) and, per call, a layout object with a
record costs the walk / light pass / draw loop no guest read for its class, record, geometry or flags (the type-table
lookup, up to five words and three bytes in the walk; four words a node in the light pass, two in the draw loop). The
file totals do not fall: the PS2 view (for objects without a record and for the kill switch), the check, and the
writers' glue are added, and the writers keep their guest stores for the PS2 readers in section 3.

## 5. The check (SOTC_T4B_CHECK=1)

Same thread, no allocation, no host thread. The guest words are still written, so every field taken from a record is
compared, at the moment it is taken, with the word it replaces:

- **class / rec / geo / flags** (walk, per object with a record): GetLayoutClass(object) against the record's class,
  then the class's +0x140, +0x144 and the three bytes; +0x1B8 again after the simple-geometry update; +0x144 again
  after the update / clip callbacks and after the told callback (counted as geo);
- **node** (draw loop and both light pass bodies, per node with a record, and the light parent): the node's +0, its
  object's class and that class's +0x140 / +0x144 against the record.

`[t4b] ... | chk class N bad B rec N bad B geo N bad B flags N bad B node N bad B` every 600 walks. A "0 bad" counts
only with its N > 0. T4's own check (`[t4] ... chk clip / shown / key / link / draw`) runs beside it (SOTC_T4_CHECK=1).
The counters before the check (`walk host / miss`, `light host / guest`, `draw host / guest`, `parent`, `creates`,
`releases`, `resets`, `dropall`, `stalerec`, `moved`, `classdiff`, `full`) say how many reads were host reads and how the
records lived.

Host test of the table (build/agent-scratch/t4b/t4btest.cpp, clang, 400 000 random operations against a map plus the
lifetime cases): 0 fails.

## 6. Build and runs

Builds (Vita, nice 20 -j4, one at a time; `build/agent-scratch/t4b/build.sh`): p0 = T4's head 18c10e9 (base), p1 =
cc8871b (T4b p1-p5 with T4's shown table off by default). Gates on p1's ELF: 0 build errors, 0 "segment 1 overlaps",
spalign 0 sp-based :128/:256 accesses (of 3 290 hinted), `sotc_vita_elf_room` size 0001e000. Every changed file also
passed `-fsyntax-only` with the Vita compiler first.

Vita3K runs (own tree ../vita3k-celosia-t4b, 222 MHz, muted, every boot Load Game from a copy of the console card;
SOTC_VITA_EAT_USER_MB=89; checks SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1; defaults otherwise, so T4's shown table is off):

| run | route | walks | T4b reads from records | T4b check | T4 check | records' life | result |
|---|---|---|---|---|---|---|---|
| cSp1 | shrine, 420 s | 5 400 | walk 929 829 objects (miss 0), light 289 621 nodes, draw 289 621, parents 36 508 | class 929 829 / rec 929 829 / geo 2 789 487 / flags 1 859 658 / node 615 750: **0 bad** | clip 648 406, key 697 768, link 289 628, draw 289 621: 0 bad | creates 698, releases 427, live 271; heap moves 2 080, records hit 0 | 0 Unhandled, shots normal (altar) |
| cRp1 | ride7, 600 s, teleports (area loads) | 9 600 | walk 1 576 559 (miss 0), light 635 888, draw 635 888, parents 66 345 | class 1 576 559 / rec 1 576 559 / geo 4 729 677 / flags 3 153 118 / node 1 338 121: **0 bad** | clip 1 291 275, key 1 218 118, link 635 896, draw 635 888: 0 bad | creates 1 350, releases 1 096, live 254; moves 2 108, hit 0 | mounted at frame 2 175, 0 Unhandled, shots normal (plain, Agro) |
| cLp1 | lake6, 480 s (teleport to boss4) | 12 600 | walk 1 130 281 (miss 0), light 478 590, draw 478 590, parents 63 694 | class 1 130 281 / rec 1 130 281 / geo 3 390 843 / flags 2 260 562 / node 1 020 874: **0 bad** | clip 657 521, key 1 218 971, link 478 590, draw 478 590: 0 bad | creates 971, releases 807, live 164; moves 3 781, hit 0 | 0 Unhandled, shots normal (swimming in the lake) |
| oRp1 | ride7, 600 s, SOTC_T4B=0 | 16 800 | none (no `[t4b]` line at all: the kill switch) | - | (not checked) | - | mounted, 0 Unhandled, shots normal |

In every T4b run: resets 0, dropall 0 (no setter entered mid-way), stalerec 0, classdiff 0, full 0, rebuilds 0, lane 0,
`writers' slots missing 0x00`. The light / draw "guest" counts (408 147 / 582 230 / 740 381) are the geodisp classes
in the lists (particles), which have no layout record by design; every layout object the walk met had one (miss 0).
No console measurement; no speed claim (the Vita3K frame times of these runs are check runs and not an A/B).

Kit for more runs: `build/agent-scratch/t4b/README.txt`, `chain.sh <vpk> <tag> cS cR cL tR tS oR sR` (sR: ride with
checks and SOTC_T4SHOWN=1, T4's opt-in table).

## 7. Item 3 started: the geometry's +0x260 writers (audit, heuristic)

`tools/t4b_audit260.py recomp/game/output recomp/game/functions.csv` (run from the main checkout, where the recompiled code is) lists every `sd` / `sw` at offset 0x260 off a non-stack base in the recompiled
code with the instructions feeding the stored value in its chunk. 31 stores in 26 functions (T4's count of 49 used
another filter). The flags word is 64-bit and its known writers use `sd` (15 sites); the 16 `sw` sites (gamecore_sub_013D..,
_013E.., _0141.., _0142.., nico_SmallKiteMinoStart: zero stores and whole values) are most likely other structures
(the colossi's / nico's work), not proven. The `sd` sites:

| function | site | what it writes (from the feeding instructions) |
|---|---|---|
| DispDispObjGroupModel (the walk) | 0x10f55c0 | bit 8 (0x100), the shown decision (T4's host table) |
| CalcLightLayoutObj | 0x10f4f40 | bit 3 (0x8) = bit 1 of a0 +0xC0 (mask in a2) |
| manager_sub_010F5058 (the light pass's parent loop) | 0x10f5224 | bit 3 copied from the parent's geometry (native: lightPass / lightPassD1's put64) |
| InitLayoutObjMatrix | 0x10f589c | bit 9 (0x200) toggled (= !bit 9; mask in s2) |
| gamecore_sub_01354040 | 0x135409c | bit 4 (0x10) = s2 & 1 (mask -0x11) |
| manager_sub_01096C18 (the rest of modelInitDispModelClass 0x1096b88, which branches into it; reached from the geometry set-up manager_sub_010EF930) | 0x1096d34 / 0x1096d94 / 0x1096dc4 / 0x1096efc | bits 1-3 cleared; bit 1 (0x2); bit 2 (0x4); then bits 4, 5, 6, 7, **8**, 10 cleared (masks -0x11, -0x21, -0x41, -0x81, -0x101, -0x401) before the `sd` at 0x1096efc: **the writer that clears bit 8 outside the walk** (T4 p2's shown check: host 1 guest 0) |
| CAM_set_target_display_flag | 0x141a7a0 | bit 10 (0x400) = (a1 == 0) (mask -0x401; the object's class looked up by GetLayoutClass) |
| gamecore_sub_01354158 (a colossus routine's loop) | 0x135416c / 0x13541c0 | bit 7 (0x80, mask -0x81) \| s5; bit 6 (0x40, mask -0x41) \| s7 (s5 / s7 set before the chunk: values not traced) |
| gamecore_sub_01359D50 | 0x1359d70 | bit 4 (0x10) cleared (mask -0x11) |
| gamecore_sub_0135E9D8 | 0x135ea2c | bit 4 (0x10) set |
| gamecore_sub_0138EC38 (in doit_game_camera_model) | 0x138ec44 | \| s2, s2 = 0x400 at doit_game_camera_model's entry: bit 10 set |
| natives (T4): decomp_group (bit 0x200), decomp_hot43b (read-modify-write) | | |

Bits seen: 1, 2 (model display class init), 3 (lights, the light parent), 4 (colossus routines), 6, 7 (colossus
routine), 8 (the walk), 9 (InitLayoutObjMatrix, decomp_group), 10 (camera target display flag, camera model), 0x400
cleared at the model init. Not done: the values of s5 / s7 at gamecore_sub_01354158, the natives' read-modify-writes in
detail, and the 32-bit `sw` sites' bases (to prove they are not geometry words). Each bit with one or two writers is a
candidate for its own host byte in the record, as T4b did for +0x1B6..+0x1B8.
