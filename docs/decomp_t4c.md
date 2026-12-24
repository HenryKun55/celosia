# Round T4c: T4 + T4b with whole-call fallbacks, so the three rounds lower the PS2 marker count (2026-12-01)

Task force "everything the Vita way, nothing the PS2 way". Rounds T4 (docs/decomp_t4.md) and T4b (docs/decomp_t4b.md,
branch `wip/t4b` d4ab7cd) made the display walk, the light pass and the draw loop read the layout objects' fields from
host data, with 0 bad checks in Vita3K, but the PS2 marker total went **up** (main 100 389 -> T4b 100 429,
tools/t2_filetotals.py): every converted read kept a per-read PS2 fallback (the "PS2 view" for an object without a record,
the `SOTC_T4=0` / `SOTC_T4B=0` branches inside the native bodies), the checks were spread over both files, and the writers'
glue declared seven lifted functions. T4c keeps what T4 and T4b converted and replaces each per-read fallback by a
**whole-call fallback** (the original recompiled function runs), moves every check into one header, deletes T4's host
shown table, and makes the hooks in the generated files detectable. Base: `wip/t4b` d4ab7cd (= main bfd5295 + T4 + T4b).
"Native" as the task force defines it (no rdram / guest address arithmetic, no R5900Context, no READ / WRITE / A*_R / A*_W,
no FPU_* / PS2_V* / vu::, no guest calls or table lookups, no DMA chain; data in host structs). No console measurement; no
speed claim.

**Result in short.** File total of every file T4 / T4b / T4c touch (tools/t2_filetotals.py): **main 100 389, wip/t4b
100 429, T4c 100 365: -24 against main, -64 against wip/t4b.** Of T4c's count, 33 markers are check-only (section 4).
Without the checks the three rounds would be -57 against main.

## 1. What changed

| T4 / T4b had | T4c |
|---|---|
| `SOTC_T4=0`: per-read branches in the walk (clip result, shown table) | the display walk runs in the recompiled code for the whole call (`sotc_decomp::recompiled(kWalk)` at its entry) |
| `SOTC_T4B=0`: the PS2 view for every object / node | the same whole-call fallback for the walk; the light pass (called by the recompiled walk) runs in the recompiled code too |
| writers' slot test failed: the PS2 view | the same whole-call fallback (`[t4b] writers' slots missing 0x.. (records not used: the recompiled walk)`) |
| an object without a usable record: `t4bView` (GetLayoutClass, +0x140, +0x144, three bytes from guest RAM) | an object without a record is either a geodisp (its type-table class is 0: the geodisp branch, which is still PS2 and unchanged) or a layout object whose set-up the records did not see: the walk goes on **in the recompiled code from that object** (`resume(0x010F5348)`, the label the walk's bounds test already used), counted `fallback object` |
| the record released / reused by a guest call in the middle of an object: `t4bNow` re-read the guest words | `t4bRetake`: the record while it is still the object's, else the values taken before the call (no guest read), counted `lost` |
| draw loop: a node without a record (the geodisps' classes: 408 147 of 697 768 light-pass nodes in T4b's shrine run) through `t4bNodeView` (node +0, GetLayoutClass, +0x140) | the walk registers every geodisp node it puts in the lists (its geodisp branch and round 95's late add: `t4b::Nodes`, node -> object, host, per walk); the draw loop takes a record (`byRec`) or a registered geodisp (its class is the node), and a node that is neither runs **the recompiled draw loop from that node** (`resume(0x010F5710)`, the label the loop's bad-node test already used), counted `fallback draw` |
| light pass (both bodies, `lightPass` / `lightPassD1`): the PS2 views `t4bLightView` / `t4bLightObjView` / `t4bLightGeoNow`, GetLayoutClass for every node | the pass runs natively only when called from a native walk that registered every node (`t4b::Nodes::known`); otherwise **the recompiled light pass for the whole call** (counted `fallback light`). Inside: a record or a registered geodisp per node; GetLayoutClass (both lambdas and `d1InlineLayoutClass`) deleted; a node whose record went since the walk (`lostNode`) or a light parent with no record (`lostParent`) has its light work skipped and counted |
| the copy into list 2 (T3): every entry's class by `t3view::layoutClass` (node +0, type table) and its geometry by class +0x144 | the class and geometry from the record, 0 for a registered geodisp; an entry that is neither: T3's existing fallback (the PS2 list, the old loop) |
| T4's host shown table (off by default, `SOTC_T4SHOWN=1`) | deleted (section 5) |

The per-read guest code that is gone: `t4bView`, `t4bReread`, `t4bNodeView`, `t4bNow`'s guest path (walk);
`t4bLightView`, `t4bLightObjView`, `t4bLightGeoNow`, the `t4brd` readers, both GetLayoutClass lambdas, `inlineClass`,
`d1InlineLayoutClass` (light pass); the geodisp branch's `geoDispClass(m, obj)` (draw loop) and `rdram[id + 8] == 0x24`
(light pass first walk) for registered nodes; the copy loop's `m.u32(node)` / `t3view::layoutClass` / class +0x144.

What stays a guest read in the native bodies on purpose: the old clip's result (`m.f32(s2 + 0x20 / 0x30)`) when T3's
native clip core declined or another clip callback ran (they write the guest record; T4 section 2); the shown bit 8 of the
geometry's +0x260 (as on main, 49 whole-word PS2 writers); everything section 6 lists.

Counters (`[t4c] fallback walk N object N draw N light N | lost N node N parent N`): printed with the `[t4b]` line every
600 native walks when `SOTC_T4B_CHECK=1` / `SOTC_T4B_LOG=1`, and in every build whenever a count changed since the last
line; the walk's entry fallback prints its own `[t4c] fallback walk N (the recompiled walk for the whole call)` every 600.

## 2. Exactness of the fallbacks

- Walk entry: nothing has run yet (only `s8cloth::displayJoin` and the profiling scope, as for the existing stack test).
- Walk from an object: `resume(0x010F5348)` is the recompiled walk's `jal GetLayoutClass(s3)` at the loop head with s3 /
  s4 / s6 / fp set; the native walk already used it for its bounds test and for a bad group entry. Before it: round 91's
  deferred particles joined (`flush91`), T3's host list published, the nodes marked unknown (so this walk's light pass runs
  in the recompiled code). The object's own GetLayoutClass may run twice (a pure getter).
- Draw loop from a node: `resume(0x010F5710)`, the loop head the bad-node test used; round 95's pending particles joined
  first (the old path's code, now `drawResume`).
- `lost` / `lostNode` / `lostParent` are the non-exact paths (no guest read is made to replace the record): values as
  taken before a guest call, or the node's light work skipped. They need a writer event (a FlushLayoutObj, a set-up of the
  same object, a setter resumed mid-way, a heap move) inside the display walk's own callbacks; T4b's runs counted resets 0,
  dropall 0, stalerec 0 and walk misses 0. Section 9 gives the counts.

## 3. The hooks in the generated files (item 2)

**Not movable to the function table without a cost; the slot test now detects a missing hook.** Three of the six hooked
lifted functions are N3 direct-call targets: `SetLayoutObjAccessSwitch` (registered in decomp_liftd5_00.cpp and
decomp_liftd6_01.cpp, called with `PS2_CALL_GUEST_DIRECT` from 0x113970C / 0x113963C), `FlushLayoutObj` and
`FlushLayoutObjImmediate` (`PS2_TAIL_GUEST_DIRECT` in decomp_liftd6_00.cpp, registered there and in decomp_liftd6_01.cpp).
A wrapper in their table slots either turns the N3 direct calls off game-wide (ps2_runtime.cpp: `g_ps2DirectCalls` is set
only while every registered target's slot holds its lifted function) or, with the direct flag on, is bypassed by those
call sites (the hooks would miss stores). `manager_sub_010EF930` / `010EFD08` / `SetLayoutObjAccessSwitchThisObjOnly`
could be wrapped, but a wrapper sees only the arguments and would have to read the stored words back from guest RAM
(the "adapter" pattern) and would not remove the need for the other three hooks.

So the hooks stay at the stores in decomp_liftd6_00.cpp / decomp_liftd7_03.cpp, and:
- each of the two files carries one more line next to its `t4b_hooks.h` include: `T4B_HOOKS_IN(kFileD6)` /
  `T4B_HOOKS_IN(kFileD7)` (a static object setting a bit). tools/lift_d1.py writes neither the include, the hooks nor this
  line: a regenerated file loses its bit, `t4b_hooks::writersMissing` returns 0x80 and the records are not used (the walk
  and the light pass run in the recompiled code, logged once: `[t4b] writers' slots missing 0x80`). The slot test also
  still requires the seven slots to hold the hooked functions;
- the hooks take the object from the generated function's own `a0` local (T4b read `Ps2GprU32(ctx, 4)` again), and the
  "resumed" hook goes into the existing resume line: **the two generated files' marker counts equal main's** (46 120 /
  47 020), and updateObjectGeo (decomp_hot46i.cpp, a hand-written native, not generated) keeps main's 338 (the object
  captured once where main stored it to the frame);
- t4b_hooks.h declares the hooked functions through the function table's own type
  (`std::remove_pointer_t<PS2Runtime::RecompiledFunction>`), not seven `(uint8_t *rdram, R5900Context *ctx, ...)`
  prototypes (T4b's 21 markers there; the tool counts those parameter names).

## 4. The checks (item 3): one place

Every check-only line of T4 / T4b / T4c is in game/overrides/t4c_check.h (`t4c_check::object` / `node` / `clip` /
`key`, plus one `u32` reader); the native bodies only call them under `t4b::checkOn()` / `t4::checkOn()`.

- `object` (SOTC_T4B_CHECK): the record against the class's words: GetLayoutClass's table (`t3view::layoutClass`, no
  guest call; a class it cannot resolve without one counts `unclassed`), +0x140, +0x144, the bytes +0x1B6..+0x1B8. The
  walk calls it at an object's start and after its last guest call (the told callback); the light pass for each parent.
- `node` (SOTC_T4B_CHECK): a list node as the copy loop, the light pass's first walk and the draw loop take it: a record
  (node +0 its object, the object's class the record's, class +0x140 the node, +0x144 the geometry) or a registered
  geodisp (node +0 its object, the object's GetLayoutClass 0, its type byte 0x24, object + 0x20 the node).
- `clip` / `key` (SOTC_T4_CHECK): T4's two checks unchanged (T4's `link` / `draw` invariants are covered by `node`; the
  `shown` check went with the table).

Check-only markers (build/agent-scratch/t4c/chkmarkers.py): t4c_check.h 21, the check call lines in decomp_walk.cpp 6
(the `rdram` argument), in decomp_light.cpp 6 (the calls and t4cParent's `rdram` parameter): **33**. T4 / T4b had 26 in
check functions (decomp_walk.cpp) plus their call sites.

## 5. T4's host shown table (item 5): deleted

Feeding it from manager_sub_01096C18 (the bit-8 clearer T4b's audit found) would need another hook in lifted code, and
bit 8 lives in a 64-bit word with 49 whole-word PS2 writers (docs/decomp_t4.md section 1): the table could only stay a
copy checked against the guest bit, never the truth. It was off by default since T4's p2 check. Deleting it removes
`ObjTable` / `ObjState` / `shownOn` / `SOTC_T4SHOWN` and the `t4CheckShown` check (2 markers); the walk reads bit 8 as main
does (1 guest read, as before).

## 6. The guest mirror stores (item 4): none can go

| guest store kept by the writers | its remaining PS2 readers |
|---|---|
| class +0x1B6 (billboard) | the recompiled walk DispDispObjGroupModel (now the whole-call fallback) and manager_sub_01104280; updateObjectGeo's own clip-mode read (decomp_hot46i.cpp:683) |
| class +0x1B7 (camera-linked) | the recompiled walk only (the fallback) |
| class +0x1B8 (access switch) | 102 recompiled functions (the collision library, water, SearchNearestObjByGroup, gamecore_*, the setters' own compare, updateObjectGeo), natives (decomp_collision.cpp and 19 more files), the recompiled walk |
| class +0x140 (record) | 114 recompiled functions (draw callbacks, the clip, light callbacks, Flush, ...), the recompiled walk / light pass |
| class +0x144 (geometry) | 80 recompiled functions, the recompiled walk / light pass |

(grep of recomp/game/output for `lb/lbu/lw/ld` at those offsets off any base, and of game/overrides.) With the whole-call
fallback the recompiled walk is a reader of every one of them, so no mirror store is deleted; +0x1B7 would be the first to
go once the walk's fallback is no longer needed.

## 7. Markers (tools/t3_markers.py per function, tools/t2_filetotals.py per file)

Per function (main bfd5295 / wip/t4b d4ab7cd / T4c):

| function | main | T4b | T4c |
|---|---|---|---|
| dispDispObjGroupModel (walk, copy loop, draw loop) | 239 | 225 | **231** (of which 6 check call lines; the entry fallback's `recompiled(kWalk)(rdram, ctx, ...)` 3) |
| t3Clip | 18 | 15 | 15 |
| lightPass (the body C2 runs) | 140 | 117 | **108** (2 check lines) |
| lightPassD1 | 85 | 85 | **82** (2 check lines; its `m.d1u32` reads are not matched by the tool) |
| t4bView / t4bReread / t4bNodeView (PS2 views) | - | 0 / 9 / 2 | deleted |
| t4bLightView / t4bLightObjView / t4bLightGeoNow, the light pass's GetLayoutClass lambdas, d1InlineLayoutClass | - | (tool 0; guest reads through `rd`) | deleted |
| t4bCheckObject / Word / Byte / Node, t4CheckClip / Key / Link / Shown / DrawNode | - | 7 / 2 / 2 / 5, 3 / 2 / 3 / 2 / 0 | deleted (t4c_check.h) |
| t4c_check::u32 / object / node / clip / key (check only) | - | - | 3 / 6 / 7 / 3 / 2 |
| t4bBegin / t4bRetake / t4cLight / t4cRecord / t4cNode (native) | - | - | 0 / 0 / 0 / 0 / 0 |
| t4cParent | - | - | 2 (the check's `rdram`) |
| t4b_hooks::writersMissing / inRam | - | 7 / 2 (+ 21 in the declarations) | 7 / 2 (the slot addresses / the bounds) |
| writers: manager_sub_010EF930 / 010EFD08 / FlushLayoutObj / FlushLayoutObjImmediate / SetLayoutObjAccessSwitch / ...ThisObjOnly / updateObjectGeo | 392 / 3246 / 155 / 353 / 271 / 90 / 338 | 393 / 3247 / 156 / 354 / 273 / 92 / 340 | **392 / 3246 / 155 / 353 / 271 / 90 / 338** (= main) |

Per file (ram/ctx/acc/mac/call):

| file | main | wip/t4b | T4c | T4c - main | T4c - T4b |
|---|---|---|---|---|---|
| decomp_walk.cpp | 2 867 | 2 882 | 2 862 | -5 | -20 |
| decomp_light.cpp | 2 241 | 2 222 | 2 190 | -51 | -32 |
| decomp_liftd6_00.cpp | 46 120 | 46 127 | 46 120 | 0 | -7 |
| decomp_liftd7_03.cpp | 47 020 | 47 023 | 47 020 | 0 | -3 |
| decomp_hot46i.cpp | 1 714 | 1 716 | 1 714 | 0 | -2 |
| sotc_overrides.cpp | 427 | 427 | 427 | 0 | 0 |
| t3_display.cpp / .h, t4_objects.h, t4b_objects.h | 0 | 0 | 0 | 0 | 0 |
| t4b_hooks.h | - | 32 | 11 | +11 | -21 |
| t4c_check.h | - | - | 21 | +21 | +21 |
| **total** | **100 389** | **100 429** | **100 365** | **-24** | **-64** |

Check-only: 33 of the T4c total (section 4); everything else: 100 332 (-57 against main).

## 8. Still PS2 (and why)

- The walk: the group walk (isysGroupFor*, its entries), GetLayoutClass for objects without a record (the geodisps:
  their type byte), the parent group's class (`s1`), the record's callbacks (+0xD0..+0xE4) and every guest call they
  make, the billboard / camera-linked math's guest inputs and outputs (quaternions, matrices in guest RAM), the old clip's
  result when T3's core declines, the character class's told callback, bit 8 of the geometry's +0x260 (read and written),
  the node's +4 key store, list 1 / list 2 when T3's host lists decline, round 91 / 95's particle paths (`light95`,
  `drawGeo95`, `late95::run`), the draw loop's lock / lights / draw calls. The whole-call fallbacks are the recompiled code.
- The light pass: the callbacks (+0xE0 records, the geodisp classes' +0xE0), the geometry flags word +0x260 (bits 1 / 3),
  the light parent link +0x198, the matrices and colours it copies, round 95's mid-pass particles (node +0, type byte),
  the scale from the model header.
- The writers: whole lifted / PS2-shaped functions (allocation, InitSortObj, model init, the type-table / script / camera
  / light class lookups, the child links, SetClothAccessSwitch); only the stores of the five fields are mirrored to host.
- The geodisp objects (particles): no host record; their class and callbacks are guest data.
- The checks (t4c_check.h): PS2 by design.

## 9. Build, gates, runs

Builds (Vita, nice 20, -j4, one at a time; kit `build/agent-scratch/t4c/` in the T4c worktree: `build.sh pN`, `syn.sh`):
p1 = 998dfe9 (fresh build dir, 55 min), p2 = 65b38de (incremental). Gates on both ELFs: 0 build errors, 0 "segment 1
overlaps", spalign 0 sp-based :128/:256 accesses (of 3 290 hinted), `sotc_vita_elf_room` size 0001e000. Every changed
file passed `-fsyntax-only -Wall` with the Vita compiler first.

Vita3K runs: **not finished by the round agent.** The chain was started on p2 at 04:05
(`chain.sh <kit>/p2.vpk p2 cS cR cL oR`: own tree ../vita3k-celosia-t4c, 222 MHz, muted, Load Game from a copy of the
console card, SOTC_VITA_EAT_USER_MB=89; cS / cR / cL with SOTC_T4B_CHECK=1 SOTC_T4_CHECK=1, oR with SOTC_T4B=0). Results
land in `<kit>/runs/<name>/err.txt` and shots `t*.png`, one line per run in `<kit>/chain.log`, `chainp2.done` at the end.
What to read: `[t4b] writers' slots missing 0x00 (records used)`; per 600 walks `[t4c] fallback walk 0 object N draw N
light N | lost N node N parent N` and `[t4b] ... chk class N bad 0 rec N bad 0 geo N bad 0 flags N bad 0 node N bad 0`,
`[t4] ... chk clip N bad 0 key N bad 0` (a 0 bad counts only with N > 0); in oR the `[t4c] fallback walk N (the
recompiled walk for the whole call)` lines and no `[t4b] walks` line; 0 `Unhandled`; pictures normal (altar, Agro, lake).

## 10. Open risks

- No Vita3K result yet (section 9): the checks of the new paths (geodisp nodes from the registration, records in the copy
  loop, the whole-call fallbacks) are unproven until the chain's logs are read.
- `fallback object` on routes T4b never ran (menus, colossus fights, cutscenes): a layout object set up by a path the
  hooks do not see (T4's survey names CreateScriptAnimationSequence / createMenu as other +0x140 / +0x144 writers) makes
  the rest of that walk recompiled every frame: correct, slower; the `[t4c]` line shows it in any build.
- `lost` / `lostNode` / `lostParent` are non-exact (values from before a guest call, or a node's light work skipped);
  expected 0 (T4b: resets / dropall / stalerec 0), to be confirmed by the runs. A light parent without a record is the
  likeliest of them: T4b never counted parents that went to its PS2 view.
- SOTC_T4=0 / SOTC_T4B=0 now drop T3 / C2 / W1 / X3's native walk work too (the whole walk is recompiled): kill switches
  for diagnosis, not A/B arms for those rounds.
- The hooks remain hand edits in two generated files; regeneration is now detected (records off, logged), not prevented.

**Vita3K results (p2, read by the coordinator, 2026-12-01 04:05-04:56):** 4 runs, 4 booted first try, 0 Unhandled, 0 crash.

| run | env | `[t4b]` chk class / rec / geo / flags / node (all bad 0) | `[t4]` chk clip / key (bad 0) | `[t4c]` fallback walk / object / draw / light, lost / node / parent |
|---|---|---|---|---|
| cSp2 shrine | checks | 1 553 184 ×4 / 1 746 600 | 510 701 / 559 244 | 0 / 0 / 0 / 0, 0 / 0 / 0 |
| cRp2 ride7 | checks | 4 439 902 ×4 / 5 093 195 | 1 779 217 / 1 701 360 | 0 / 0 / 0 / 0, 0 / 0 / 0 |
| cLp2 lake6 | checks | 2 262 275 ×4 / 3 614 511 | 636 110 / 1 212 325 | 0 / 0 / 0 / 0, 0 / 0 / 0 |
| oRp2 ride7 | SOTC_T4B=0 | (off) | (off) | fallback walk every call (17 401 by the end), as designed |

Writers' slots missing 0x00 in every run; resets / dropall / classdiff / stalerec / lane 0. Screenshots looked at (shrine,
ride with dismount / mount, lake swim, kill-switch ride): normal. No console measurement; no speed claim.
