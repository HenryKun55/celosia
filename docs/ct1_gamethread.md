# Round CT1 (2026-12-09): what the game thread's 47 ms are, and the camera's segment test on host data

Branch ct1 from ld4 (3d1787ac = gp1's particles + LD4's disc reader). Kit: `build/agent-scratch/ct1` of this worktree (scripts
copied from ld4's kit, every path and kill pattern naming only this round's trees `../vita3k-celosia-ct1`, `-ct1b`, `-ct1c`,
`-ct1d`). The console measurement this round starts from: 2026-12-09 after Load Game (gp1's medir log), `[frame]` 47.5 ms a
frame, `cpu game` 46.5 ms: the game thread computes for the whole frame (GPU busy ~30 ms, idle 15 ms).

## 1. The breakdown tool: SOTC_SUBSYS_PROF

### 1.1 Why the old one stopped at boot

`SOTC_SUBSYS_PROF=1` (round 55's profiler, sotc_prof.cpp) ran a one-shot "machine probe" at install: among other things it
called 151 "tiny" generated functions by guest address to time cold calls. Rounds X1 / Z3a left many generated bodies out of
the build (game/runner_dead.txt): their table slots hold stubs that stop the run. The first address of the list, 0x107ec68,
is one of them. Vita3K (c0 = ld4's code, shrine route): `Undefined instruction at 0x8182BF96 (udf #0xff)` in `_kill_r`
(abort), r5 = 0x0107ec68, right after `[liftd1] ...` (the last line before sotc_prof::install). Every build since those rounds
stopped there.

### 1.2 What replaced it

The profiler is rewritten (same switch, same file; the old machine probe, the sampler thread SOTC_SCRSAMP102, the timeline,
the per-slow-frame lines and their switches are deleted):

- **Per guest thread**: EeScheduler's dispatch probe (phase 0 / 2) gives each guest thread's turns; the rest of the host
  thread is "outside" (the dispatcher, its idle waits).
- **Brackets**: guest functions wrapped in the function table (86 at level 2: the entry points of each subsystem and one
  level down, the names carry the subsystem: `display:`, `characters:`, `scripts:`, `collision:`, `camera:`, `effects:`,
  `system:`), the script sub-threads' wakes by task (`tasks:tTT@entry`: the script object's type and its body's entry, the
  body runs inside the wake since CO1), the hooks' scopes (`hooks:`), and named scopes in host code (`SOTC_PROF_NAMED(var,
  "group:name")`). Each guest thread has its own bracket stack; a turn that ends inside a bracket stops its clock until the
  thread's next turn. Inclusive and self time, calls, the most frequent caller bracket.
- **Per subsystem**: self time summed by the name's prefix, and per thread the part of its turns no bracket covers.
- Lines every `SOTC_SUBSYS_PROF_EVERY` (300) game frames: `[sub] frames A-B (N): wall .. wait .. | tI turn ms/turns .. |
  outside .. | brackets C calls/f, timer U us (~K ms/f)`, `[sub] groups: ...`, `[sub] self: name self/incl xcalls <caller |
  ...`. `tools/sub_report.py err.txt [--from F] [--min-wall MS]` averages a log's windows.
- Cost: off (no switch at start) nothing is wrapped and no probe is set; a hook scope is one load and a branch; the release
  build compiles the scopes out. On, a bracket above `SOTC_SUBSYS_PROF_MAXCALLS` (400) calls a frame is switched off for the
  rest of the run. In Vita3K a clock read costs 0.1-0.5 us (the `[sub]` line prints its own estimate); on the console it is a
  system call (sceKernelGetProcessTimeWide): the first console log will say. While a slot holds a wrapper, N3's direct calls
  read the table (round N3's switch-off rule): the frame is slower with the profiler on, so its numbers rank, they do not
  replace the `[frame]` lines.

## 2. The ranking (Vita3K, 240 MHz, three routes side by side: optimistic and noisy, the order is what counts)

c1 (`SOTC_SUBSYS_PROF=2`), in-game windows only (shrine from frame 1 202, ride7 / lake6 from 1 500), ms a frame, self time
summed by subsystem (`tools/sub_report.py`). The game thread is guest thread t9 (the main loop) for 97-99% of the frame; the
others together are under 1.5 ms (t8 the VBlank / sound tick, t10 GP, t4, t5 idle, t11 the loader).

| group (self, ms/f) | shrine (Load Game, 1 window, 23.4 ms/f) | ride7 (13 windows, 53.8 ms/f) | lake6 (12 windows, 51.1 ms/f) |
|---|---:|---:|---:|
| display (the walk, model draws, lights, frame init / finish) | 8.80 | 17.43 | 14.33 |
| characters (geometry, motion, IK, cloth, control) | 4.99 | 14.51 | 12.47 |
| tasks (script bodies run inside their wakes, by object) | 2.01 | 7.20 | 7.67 |
| scripts (the pass, the walk, the frame end, ExecObjectAnimation) | 2.54 | 4.02 | 3.29 |
| collision | 0.30 | 3.08 | 3.56 |
| camera | 0.83 | 2.07 | 2.63 |
| hooks (the model hook's parts, syncFrame) | 2.13 | 1.48 | 1.96 |
| effects (particles, wind, special effects) | 0.40 | 1.03 | 1.59 |
| t9 unbracketed | 0.42 | 0.89 | 0.72 |

The largest brackets by self (ride7 / lake6, ms a frame, calls a frame):

| bracket | what it is | ride7 | lake6 |
|---|---|---:|---:|
| display:DispDispObjGroupModel | the display walk (decomp_walk.cpp: hand native on guest RAM objects) | 5.39 x1 | 3.90 x1 |
| characters:ExecCharaGeometry | character geometry (native on guest RAM) | 3.18 x14 | 2.52 x6 |
| collision:ClipCollisionDirectCallBack | **the segment test, the camera's line of sight (old guest-frame body)** | 2.35 x16 | 2.37 x14 |
| characters:GetMotionMatrix | motion matrices (s3 / pose82 natives) | 2.18 x24 | 1.46 x13 |
| display:DispLayoutObjModel | per-object draw (native) | 2.10 x59 | 1.57 x43 |
| camera:doit_game_camera | the camera (lifted), its unbracketed callees | 1.85 x1 | 2.33 x1 |
| tasks:t09@013e4350 / t21@013f93d8 | script bodies (nico_SmallKiteStart, playerlifebar_script; lifted) | 1.76 | 1.87 |
| characters:GetCharaRootDynamics | root dynamics (CW1 host world) | 1.55 | 1.79 |

With the camera's own steps bracketed (r_cam, `SOTC_SUBSYS_PROF_EXTRA`): doit_game_camera's self falls to 0.6-0.7 ms, the
segment test stays 1.1-1.7 ms self (11-18 calls), and GetArbitraryDirectionInverseMatrix (a guest call inside every test) is
0.17-0.25 ms of it. `SOTC_COLL115_LOG=1`: per test ~20 objects, 4 tree walks, 6 leaves, 55 surfaces, ~1 skinned part the
original code with guest calls; 120-470 us a test in Vita3K.

**The choice.** The display walk and character geometry are bigger but are hand natives on guest RAM objects written by
hundreds of guest functions (a host-struct conversion is a task force of its own). The segment test was the largest piece
still in guest form (a guest frame of ~30 words written and read back per object, VU0 / FPU forms, guest calls for the matrix,
the group lock, the skinned boundaries and every ClipCollisionDB) and round CW1 had already put the collision world it reads
on the host and named the camera's test as its next slice (docs/decomp_cw1.md 5.6). The callers' census
(`SOTC_CT1_SEGLOG`, c3): in game every call comes from one site, ra 0x1434b04, with object filter none or 0x1434fc0
(not the player, native), no part or surface filter, id filter 0x14336a0 (pathJudgeFunc) or 0x1434c00
(gamecoreSurfaceFilter), both native.

## 3. The camera's segment test as host code

`cw1::segment` (cw1_coll.cpp) and its entry `ct1seg::run` (decomp_collision.cpp), in the slot of ClipCollisionDirectCallBack
(0x112d590):

- the isys group's links walked as CW1's fill walks them (deleting / hidden skipped; no group lock, no walk counts: nothing in
  the test can delete an object);
- per object the object judge, the layout class (GetLayoutClass's native), the enable bytes, the bound (DB radius x scale
  around the class position) against the segment's cylinder; per part its sphere through the part's world matrix, the part
  judge; the tree (any of the three node / leaf formats) walked **front to back on the host**: at each split the side of the
  segment's start first, both sides when the segment crosses, the segment shortened at every hit, the leaves as CW1's blocks
  of four surfaces (model space spheres and planes: the piece against the sphere, then front-to-back across the plane, with
  margins); parts without a tree surface by surface; the skinned surfaces by CW1's pose spheres (one unit and 10% to spare)
  or the triangle already made this frame;
- each candidate is CW1's triangle in world space (rigid: through the part's world matrix, compared every query; skinned:
  made from the bones once a frame / flush), crossed with ClipCollisionDB's own test (`cross1`: front to back, the boundary
  sphere, u / v with the game's margins), then the surface and id judges; a hit shortens the segment, so the last one kept
  is the nearest;
- the answer written into the caller's hit record as ClipCollisionDB writes it (name, u / v, the point at +0x40 with the
  start's w, kind 2 with the local point x the class scale, or kind 3). The known judges (not-the-player, pathJudgeFunc,
  gamecoreSurfaceFilter ...) run natively; any other is asked by call with the words the game gives it (the segment's
  matrices are made only then).

Plain floats, no guest frame, no VU0 / FPU forms, no memo (the old path's 1 cm memo seg80 for the AI path callers and the
round-65 camera memo do not apply to this function any more). **Deleted**: the old entry, its guest-frame body (478 lines),
the obj125 single-object path, the D1 dispatcher and its SOTC_SEG80 test, transform40, the D1 alias. Not converted (next
slice): ClipCollisionDirectCallBackObjAry (0x112e180, obj125's array loop: ~0.5 calls a frame in c2's brackets) and
...DoubleSide (0x1130490, recompiled).

### 3.1 Old against new (check builds c4 / c4b / c4c: both on every call, the game going on from the NEW answer)

`SOTC_CT1_CHECK=1` (check builds only; the final build has neither the old code nor the check): the old D1 body ran first on
every call (its hit record kept, then put back), then the new one; compared: hit or not, the surface named, the point.

| run (c4) | tests | same (same answer, point within 5 mm) | hit / no hit differs | other surface | same surface, point > 5 mm | on the worker |
|---|---:|---:|---:|---:|---:|---:|
| shrine 330 s, 10 800 frames | 134 891 | 131 382 (97.4%) | 32 | 232 | ~3 245 | 0 |
| ride7 480 s, 16 800 frames | 193 180 | 192 651 (99.7%) | 174 | 128 | ~181 | 0 |
| lake6 400 s, 13 800 frames | 198 265 | 197 196 (99.5%) | 11 | 80 | ~957 | 0 |

Until frame 2 400 (the load and the first steps) the shrine had 2 differences in 16 386 tests; they all come later and in
bursts. c4c (shrine again, every differing call printed): **all 400 printed same-surface differences and all 198
other-surface differences after the load are one object, 01ca2e40 (layout type 10, 2 400+ surfaces), which moves.** Its old
answers keep the same u / v for ~10 frames while the segment's start moves, then jump to the new answer (frame 2 541:
7.170 m old against 7.162 m new): the old ClipCollisionDB reads the game's per-object plane / vertex cache (collision work
+0x24 / +0x30), which is only remade when the object's collision work is flushed, while CW1 compares the part's world
matrix at every query. So for a moving object the old test answers with where it was up to ~10 frames ago, the new one
with where it is (the same choice CW1 made for the walkers). Other-surface cases on it: old nearer 130, new nearer 67, the
same distance 1 (a tie between two faces). The only other other-surface case at the shrine is a tie: two skinned faces of
one object crossed at the same point 0.149 m away during the load (frames 839-868; the old names face 0, the new face 3).
The 20 hit / no-hit cases at the shrine (c4c) are all "old hit, new no hit" in bursts of 1-4 frames with the same caller
(unnamed by the build; the moving object is the likely one).

c4b on ride7 and lake6 (every differing call printed with its objects):

| run (c4b) | tests | same | hit / no hit | other surface | where |
|---|---:|---:|---:|---:|---|
| ride7 480 s, 15 600 frames (mounted from 8 940) | 202 756 | 201 636 (99.45%) | 205 (103 old none / new hit, 102 the other way) | 216 (new nearer 147, old nearer 65) | 210 of the 216 on two objects, 01a75b70 (163) and 01ca1bf0 (51), which move with the ride (their types were not printed; likely Agro and a part of the rider); the rest ties |
| lake6 400 s, 13 200 frames | 186 908 | 186 189 (99.6%) | 1 | 78 (new nearer 21, old nearer 15, 42 ties) | 36 on one object (0189a670), 42 ties of two faces of 01dcc3d0 |

So the differences are moving objects (the old answers from the game's caches, which lag until the object's flush; the new
from where the object is now, both directions about equally) and ties between faces crossed at the same point. Nothing in
the static world differed. **Not exact on purpose**, recorded here; no picture showed a difference (section 4).

### 3.2 Time

Profiled again with c5 (`SOTC_SUBSYS_PROF=2`, two routes side by side, Vita3K): the segment test is **0.84 ms a frame over 11.8
calls (ride7, 2.3% of the wall) and 0.83 ms over 14.6 calls (lake6, 2.6%)**, against 2.35 / 2.37 ms (4.4% / 4.6% of the wall)
in c1. The two profiles ran at different host loads (wall 36 / 32 ms against 54 / 51 ms a frame), so only the shares and the
ratio to an untouched bracket compare: against the display walk's self (DispDispObjGroupModel) the test went from 0.44 to
0.23 (ride7) and from 0.61 to 0.35 (lake6): **about half its time, ~55-70 us a call in Vita3K**. What is left in it: the
object loop (~18 objects a test), ~11 leaves and ~17 triangles made or looked up per test, and the skinned triangles made
once a frame. The solo frame comparison is in section 3.3. A console estimate (not measured): P3's console run had this
function at ~1 ms a frame inclusive; half of it would be ~0.5 ms of the 47.

### 3.3 Solo frame comparison (base = install-ld4's VPK, new = c5a)

lake6, 270 s each, alone on the emulator slots (`pairs.sh`: base then new, three times), no profiler; `[frame]` 60-frame lines
from frame 1 800 (133-141 lines each), Vita3K 240 MHz:

| pair | base game / period ms | new game / period ms | new - base (game) |
|---|---|---|---:|
| 1 | 25.95 / 28.86 (host load max 17.9) | 25.40 / 27.73 (16.5) | -0.55 |
| 2 | 25.58 / 28.29 (6.3) | 25.20 / 27.21 (8.4) | -0.38 |
| 3 | 25.13 / 27.71 (9.5) | 25.40 / 27.84 (3.8) | +0.27 |
| mean | 25.55 / 28.29 | 25.33 / 27.59 | **-0.22 (-0.9%)** |

**Within noise**: the pairs spread over 0.8 ms and one pair goes the other way. Expected from 3.2: the test was ~4.6% of
lake6's game time, half of it gone is ~0.6 ms of 25.5 here; the solo pairs neither show nor contradict that. Only the
console's `[sub]` lines (the env-medir test of install-ct1) can say what it is there.

## 4. Validation

Gates of every build (c0 .. c5): 0 errors, 0 sp-based NEON accesses (of 2 788-2 793 with a hint), `sotc_vita_elf_room`
0001e000, no "segment 1 overlaps". The package build c5 (commit d9dbcd82; the VPK repacked with install-ld4's art, `pack.sh`).

| run (c5, Vita3K 240 MHz, muted) | result |
|---|---|
| shrine 300 s (Load Game) | 0 Unhandled, 10 278 frames; pictures: Wander at the altar, Mono, Agro arriving (sheets/shrine_c5.png) |
| ride7 600 s | 0 Unhandled, 21 078 frames, mounted at 6 630 (362 of 702 position lines mounted); pictures: on foot on the plain, Agro, galloping past the shrine's arches and between pillars, the camera beside walls without passing through (sheets/ride7_c5.png) |
| lake6 420 s | 0 Unhandled, 15 678 frames; pictures: Agro on the shore, swimming in the lake, looking up at the ruins (sheets/lake6_c5.png) |
| New Game + skip, 2 runs 305 s | 0 Unhandled, 17 658 frames each, the opening then the map screen as ld4's sheet (sheets/new_c5_1.png, new_c5_2.png) |
| 10 Load Game boots (bl2.sh, 4 trees) | **10 of 10 OK on the first try** (frames still advance 45-60 s after the load: 322-540 frames in the last 15 s), 0 Unhandled, no hang report, no 1 s stall, host load at most 20.9 |
| check builds c4 / c4b / c4c, 6 route runs | 0 Unhandled, no call on the guest worker |

Pictures compared with ld4's sheets (`.claude/worktrees/ld4/build/agent-scratch/ld4/sheets`): the same scenes, the camera at
the same kind of distance, nothing through walls or the ground.

## 5. grand_total (tools/grand_total.py)

| tree | GRAND TOTAL |
|---|---:|
| ld4 (3d1787ac, the base) | 1 706 647 |
| 89d3291b (the profiler rewritten) | 1 706 387 (-260: diagnostic code, bookkeeping rather than conversion) |
| d9dbcd82 (the segment test on the host, the old one deleted) | 1 706 281 (-106 more) |

Small: the old segment test's guest frame was written through decomp_collision's `G` helpers (g.put / g.u32), which the
marker tool does not count, so its 478 deleted lines show as ~100 markers. The honest measure of this round's conversion is
the function table: ClipCollisionDirectCallBack's slot now runs host code on CW1's host data (triangles, blocks, instances;
the hit record and the judges' words are the only guest memory it writes), where it ran a guest-frame transcription. What
is still PS2-shaped in it, said plainly: it reads the objects, classes, the isys group links and the models' records where the
game keeps them (CW1's masked-pointer views, as CW1's own queries do), and an unknown judge is a guest call.

## 6. Package

`build/agent-scratch/console/install-ct1/` from c5 (commit d9dbcd82), `package.sh` of the kit:

| file | md5 |
|---|---|
| celosia-ct1.vpk | 9e14c6bb86f2b443dec5da1b24d52bd3 |
| eboot.bin | 02b477eed732a4431d8d32c0ce7b53f5 |
| ct1.elf | dab83a32445808363493be7774e3c8e5 |
| env.txt (install-ld4's) | af1bf0beb6d60b5211fac345a0a07cd8 |
| env-medir.txt (install-ld4's + `SOTC_SUBSYS_PROF=1`) | 71d8744cfe7e0fd30b3c7c5485d68ffb |
| README.txt (pt-BR) | c7f6fe7529f198365c953538be441c5b |

Every sce_sys picture, param.sfo, template.xml and splash/bg.png / logo.png byte-equal to install-ld4's VPK (checked file by
file); eboot.bin and the four modules are this build's. Not sent to the Vita. The console test that matters is README's
TESTE 3 (env-medir): its `[sub]` lines are the console's own breakdown of the 47 ms, which Vita3K cannot give (its memory
and call costs differ), and `tools/sub_report.py err.txt --min-wall 30` reads them.

## 7. Next

- Read the console's `[sub]` lines first; the next conversion follows them, not Vita3K's order.
- In Vita3K's order: the display walk's own loop (DispDispObjGroupModel, 3.9-5.4 ms self) and character geometry / motion
  (ExecCharaGeometry + GetMotionMatrix, ~4-5 ms) are the largest pieces; both are natives on objects kept in guest RAM, so
  their conversion is a data-ownership job (who writes the layout object / the character class) like CW1's census.
- The segment test's other two entries (ObjAry 0x112e180, DoubleSide 0x1130490) onto `cw1::segment`; its remaining cost
  (the object loop and the per-test triangle lookups) can go down with a per-frame list of the group's near objects.

Kit: `build/agent-scratch/ct1` (build.sh / b.sh / gates.sh / v3k.sh / run.sh / one.sh / bl2.sh / chain5.sh / pairs.sh /
pack.sh / package.sh, gms.py, sheets/, decomp_collision.c4c.cpp = the c4c check source). Vita3K trees
`../vita3k-celosia-ct1`, `-ct1b`, `-ct1c`, `-ct1d` (to delete).
