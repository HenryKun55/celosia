# Round PF2 (2026-12-11): the colossus fight and its death on host code, part 2

Branch pf2 from m11 1db6f16c (= pf1 + fx1). Built in PF1's kit (`build/agent-scratch/pf1` of the pf1 worktree, `WT=<pf2 worktree>
b.sh`), Vita3K trees `../vita3k-celosia-pf1*`, 240 MHz, 3 cores. Target: the colossus fight and the death sequence at 33.3 ms every
frame on the console; the measure is the in-run A/B by game frame parity (`SOTC_PF1_AB=1`: even frames the new code, odd frames the
code it replaces, the same results proven separately), Vita3K's numbers are a guide. Words: **measured**, **tested**, **estimate**.

**Short:** the camera's segment test against Valus is half its cost (posed parts, 282 000 segments the same as m10's), the
tendrils' ribbons are drawn from host code (-1.3 to -2.3 ms a frame), a native's slot call reads the running context inline. With
PF1's writer and fan, all against m10's code in the same run (Vita3K 240 MHz, pf2f): the fight -4 to -6 ms a frame (median 56.0 ->
52.3), the tendrils 53.3 -> 45.2, their peak 92.1 -> 59.9, the white light (mean) 48.3 -> 38.5. **Not 33.3 ms: every frame of the
fight, the collapse, the tendrils and their peak is over 33.3 ms in Vita3K, and the console is slower** (section 5, section 8).

**What went wrong:** the same posed parts for the walkers (Wander's hands and feet against Valus) were slower (+0.7 ms a frame) and,
in 5 boss runs with them on, Wander was thrown off Valus and died twice (Game Over; never in the ~25 earlier runs of the route on m10 /
PF1 / m11, nor in 6 runs with them off). They are **off** in the build (`SOTC_PF2_WALK=1` turns them on): section 1. (c) was done
as the slot call's cost, not the generator's direct calls; (d) was not done (section 3, 4).

## 1. (a) The camera's segment test and the walkers against a colossus' body: posed parts (cw1_coll.cpp)

PF1 left the camera's segment test against Valus at 12-25 ms a frame in Vita3K (~30% of the fight's game thread): ~10 000 skinned
triangles tried a frame, almost all inside the sphere over their poses (a unit of margin), each looked up in, and given to, the
1 024-way triangle cache, because the walkers read that cache as "known". The coordinator's decision: go structural; gameplay must stay
the same, m10's incidental cache behaviour need not.

- **A posed part**: a skinned part with 32 triangles or more (a colossus' body; Wander, Agro and the birds stay on the old paths) has
  every triangle made once for its instance's generation (`make()`, the same triangles the cache holds), their world spheres in rows,
  the part's box, and groups of 8 triangles (index order) with a sphere around each group's spheres. 256 direct-mapped slots by
  (object, part).
- **The segment test** (segSkinned): the part's box against the segment, then each group's sphere, then each triangle's own sphere,
  then the crossing and the judges as before, in the triangles' order; a hit shortens the segment as before. No pose sphere, no cache.
- **The walkers** (skinnedTriangles): the part's box against the query's sphere, each group's sphere, each triangle's own sphere (the
  test every triangle met in m10 after the pose sphere or the cache let it through); the contact is still named through the cache
  (the contact lists keep pointers into it), so only the triangles that touch go there.
- **What changes**: a triangle that crosses the segment or touches the walker's sphere is always found; m10 found one outside its pose
  sphere (a unit and 10% for the segment, whole units, truncated, for the walkers) only while some query had left it in the small cache.
  "Made this generation" is the game's own rule (a boundary made in the work stands until the flush).
- Switches: `SOTC_PF2_POSED=0` (the segment test m10's way), `SOTC_PF2_WALK=0` (the walkers m10's way); `SOTC_PF2_SEGCHECK=1` runs every
  segment the posed way, then m10's way, and compares.

**Sameness (tested)**: `SOTC_PF2_SEGCHECK=1`, every segment the posed way then m10's way on the same segment (hit or not, the surface,
the point, u / v):

| run | build | segments | the same | differ |
|---|---|---:|---:|---|
| chk_pf2a (the fight, the kill, the tendrils) | pf2a | 209 997 | 209 994 | **3**, all at frames 5 800-5 801 (the first drop onto Valus): the posed way names a Valus triangle, m10's another object's surface, **at the same point (0.000 apart)**: a tie between two surfaces the segment ends on |
| chk_pf2e (to the prompt) | pf2e (groups, lazy triangles) | 282 000 | **282 000** | 0 |

**The walkers: dropped (off by default since pf2f).** They have no per-query check (their contact lists feed the game's own code);
their sameness was to be the route's outcome, and it failed: the boss route (FX1's mkbossn: real stabs, the ptrack aid) with the
posed walkers on every frame ended in a Game Over in **2 of 5** runs (boss_pf2e_1: at frame ~6 400, just after a grip, Wander flew
over the arena's wall and fell into the void; boss_pf2e_5: thrown to the ground and killed), against **0** in ~25 runs of the same
route on m10 / PF1 / m11 builds and A/B runs (posed walkers on even frames only), **0 of 2** pf2e runs with `SOTC_PF2_WALK=0`
(bossw0_pf2e_1 / _2) and **0 of 4** pf2f runs (boss_pf2f_1..3, ab_pf2f). The runs are not deterministic (the ptrack aid lands Wander
at other points each run), so this is a likelihood, not a proof; with a cost of +0.7 ms a frame there was no reason to keep them. The
difference in candidates is small (m10 skips a triangle whose sphere over its poses, truncated to whole units, misses the query and
which no query made this generation; the posed way tests them all), so the change of contacts is in the edge triangles a grip
touches. `SOTC_PF2_WALK=1` turns them on again.

**Time (measured, the A/B by frame parity; even frames posed, odd frames m10's way; Vita3K 240 MHz)**, the fight on Valus, us a frame:

| build | segment test new / old | walkers' skinned loop new / old | sum new / old |
|---|---|---|---|
| pf2c (whole parts made up front) | 5 613-14 343 / 12 777-21 189 | 1 854-4 794 / 1 886-3 549 | |
| pf2d (+ groups of 8) | 3 268-6 626 / 8 048-12 065 | 3 060-3 979 / 2 159-3 200 | ~8 / ~12.5 ms |
| pf2e (+ triangles made on demand), 13 windows, medians | **6 262 / 12 638 (2.0x)** | 3 369 / 2 693 (+0.7 ms) | ~9.6 / ~15.3 ms |

The walkers paid the posing (they reach a part first in the frame) and a sphere test per group. **Kept: the segment test (pf2f: the
segment test posed, the walkers m10's way).**

## 2. (b) The tendrils' ribbons drawn from host code (pf1_tendril.cpp, sotc_native.cpp)

PF1 made the ribbon writer host code but kept the draw setup the generated code made for every ribbon: iosDlPushLayer(18),
modelResetSurface, texSearchMopByName (a texture search by name), texTransRequest, gsRegBegin / gsReg TEST / gsReg ALPHA / gsRegEnd,
transMicroCode, meshDisp, meshFlip, iosDlPopLayer: ten guest calls a ribbon. Now, per tendril: the texture looked up once (the same
guest lookup), each ribbon's grid queued as the meshDisp hook queues it (`sotc_native::gridDraw`: the hook's job code, shared), the
buffer flipped as meshFlip flips it (+0x30 of the mesh: 0 -> 1, else 0); no guest display-list, GS register, micro code or meshDisp call.
The native draw of a meshDisp grid never read the GS registers or the micro code the guest set (layer, texture, the camera, the lights of
the last skinned part, as before). `SOTC_PF2_TENDDRAW=0`: the guest way.

**Sameness (tested)**: the same draws by construction (the hook's job code, the same texture header, layer, camera and lights); the
ribbons' data checked with `SOTC_PF1_TENDCHECK=1` in chk_pf2e with the host draws on: 4 000 ribbons, 0 differ; the shots of the
tendrils (ab_pf2c, ab_pf2e, boss_pf2e_*) as m11's: the dark ribbons rising from the masked body and converging on Wander.

**Time (measured, A/B)**: the ribbons' draw loop new / old: 647 / 2 944 us a frame (pf2c, the tendrils rising), 740 / 1 171 (the peak),
633 / 1 977 (pf2e). Kept.

## 3. (c) A native's slot call: the running context inline (EeScheduler::currentContextFast, nb_rt.cpp)

Every call a native makes through the function table (slot::...) asked where() for the running thread's register file: three
out-of-line calls (where -> PS2Runtime::eeScheduler -> EeScheduler::currentContext -> thread()), ~3.6% of the fight's game thread in
Vita3K's profile. Now the scheduler's pointer is kept once a runtime and the context is read inline from thread()'s way cache (the
entry the dispatch keeps for the running thread; the ways are forgotten at every erase / clear, so a pointer found there is live), the
call path as before when the way does not hold it. The same pointer, by construction. `SOTC_PF2_WHERE=0`: the calls. The generator's
direct calls of one-line hand natives (GetMeshClass ...) were not done: the slot cost they remove is this one, paid per call, and the
apply procedure's re-generation was left for a round that changes the generator anyway (section 8). nb_rt.cpp is the apply's hand
runtime file: the next apply's nbsrc needs this copy.

**Time**: not measured alone (one call is ~40 ns of host work; the A/B's per-frame period carries it with the rest, section 5). Kept:
the same pointer by construction, ~3.6% of the fight's game thread in Vita3K's profile was the three calls.

## 4. (d) vitaGL's fixed-function copies on the render thread

Not done. Vita3K's profile of the render thread named vitaGL's fixed-function glDrawArrays as the caller of 22.5% of its time in
sceClibMemcpy at the tendrils' peak; the renderer draws everything with its own programs, and the only fixed-function draws are
raylib_vita's quads (the picture's blit, text): one quad a frame, which cannot copy that much. The attribution is likely wrong (a
static vitaGL function under the nearest symbol); finding the real copy needs a call-stack sample of the render thread. **With PF2 the
render thread is the longer one at the tendrils' peak** (boss_pf2e_2: render 39-42 ms against the game thread's ~37 in the 60-frame
line; ~2 300 draws: the mask's second pass on every masked surface): the next step there.

## 5. Per phase: PF2 against m10, the same run (measured, Vita3K 240 MHz)

**ab_pf2f** (pf2f, the build in install-pf2: the walkers m10's way), the per-frame periods split by frame parity (`tools/parity.py`):
even frames ran every change of PF1 and PF2 (the tendrils' writer, the fan, the posed segment test, the tendrils' host draws, the
inline slot context), odd frames m10's code for each of them. Phases from the draws, the shots and the game's death state
(`[fx1] boss dead state 1` at frame 7 962): the fight 5 800-7 399, the last stab and the collapse 7 400-7 525, the tendrils
7 526-7 860, their peak 7 861-7 960, the white light 7 961-8 345, the save prompt 8 350-10 500, the shrine 10 600-14 000. The host's
1-minute load was 11-25 at 5 800-6 300 and 30-46 from 6 300 to the kill (other projects' builds): the fight's whole-phase numbers carry
that, the first 500 frames do not.

| phase | m10's code: median / p90 ms | **PF2: median / p90 ms** | change (mean) | frames over 33.3 ms (PF2) | **PF2's median - 33.3** |
|---|---|---|---:|---:|---:|
| fight, load 11-25 (5 800-6 299) | 56.0 / 73.9 | **52.3 / 68.0** | -5.0 | 100% | +19.0 |
| fight, whole (load up to 46) | 66.4 / 278.5 | 55.5 / 242.2 | -12.4 | 100% | +22.2 |
| last stab + collapse | 54.1 / 109.3 | **49.7 / 77.8** | +3.0 (one 479 ms frame) | 100% | +16.4 |
| tendrils | 53.3 / 59.0 | **45.2 / 50.2** | -6.9 | 100% | +11.9 |
| tendrils' peak | 92.1 / 95.1 | **59.9 / 63.0** | -28.4 | 100% | +26.6 |
| white light | 42.9 / 86.9 | **41.6 / 53.9** (mean 38.5) | -9.8 | 64% | +8.3 |
| save prompt | 16.5 / 19.2 | **16.6 / 19.4** | +0.1 | 0% | under |
| shrine | 16.6 / 19.1 | **16.7 / 19.2** | +0.2 | 0% (4 of 1 701) | under |

The same A/B on pf2e (ab_pf2e: the posed walkers on the even side, load 12-18 through the fight): the fight 52.0 -> 47.3 (median),
the collapse 51.5 -> 45.9, the tendrils 51.6 -> 44.1, the peak 87.1 -> 56.4, the white light 74.5 -> 40.2, the prompt 17.1 -> 16.5;
100% of the fight's and the death's frames over 33.3 ms there too.

The render thread at the tendrils' peak (boss_pf2e_2, PF2 alone): **39-42 ms** a frame in Vita3K (~2 300 draws), above 33.3 ms on
its own: section 4.

**On the console** (estimate, not measured: Vita3K at 240 MHz has been optimistic, a factor of 1.2-1.6 on the game thread): the fight
~57-84 ms, the tendrils ~54-72, the peak ~72-96, the white light ~50-67. **Not 33.3 ms in any phase of the fight or the death.**
install-pf2's env-medir-boss.txt measures it on the console.

## 6. Validation (Vita3K 240 MHz, 3 cores, muted; I looked at every sheet)

Builds in PF1's kit: pf2e (a9538397 + the posed walkers on) and **pf2f** (the walkers off by default; the package's). pf2f's gates:
**0 errors, 0 segment overlap, 0 sp-based NEON accesses (of 2 337), sotc_vita_elf_room 0001e000, `PS2X_VITA_RELA=OFF`, .text
23 121 742, ELF 40 153 800, VPK 15 611 994.** pf2f differs from pf2e only in the walkers' default, which only acts on a skinned part of
32 triangles or more (a colossus): the routes without a colossus were run on pf2e.

Every run below: 0 Unhandled, 0 x1dead, 0 floor, 0 `[nb]` lines, 0 Vita3K crash words; tools/heap_gate.py OK on all 32 (alloc fails
0); fcheck gaps 0 in every flight.txt (56 + 8). Kit runs/ and sheets/.

| check | build | runs | arena peak MB | result |
|---|---|---|---:|---|
| **the boss route to the shrine** (mkbossn: real stabs, blife3, "No" at the prompt) | **pf2f** | boss_pf2f_1 / _2 / _3, ab_pf2f | 93.9-95.9 | **4 of 4**: the grip, the climb, the stabs, the collapse, the tendrils, the white light, the prompt -> "No", the shrine, Wander walking (sheets/pf2f.png) |
| the same, `SOTC_PF2_WALK=0` | pf2e | bossw0_pf2e_1 / _2 | 93.4 / 94.3 | 2 of 2 to the shrine (sheets/walkab.png) |
| the same, the posed walkers on | pf2e | boss_pf2e_1..5 | 90.7-96.4 | **3 of 5**; boss_pf2e_1 and _5 Game Over (section 1; sheets/boss_pf2e_1_death.png) |
| the segment check / the A/B | pf2e | chk_pf2e, ab_pf2e | 93.6 / 94.3 | to the prompt; 282 000 segments the same, 4 000 ribbons the same |
| ride7 600 s | pf2e | g_pf2e_ride7 | 95.9 | mounted, galloping over the plain and by the shrine's arches |
| lake6 420 s | pf2e | g_pf2e_lake6 | 94.3 | the lake, swimming |
| the shrine 600 s | pf2e | g_pf2e_shrine | 86.2 | Wander at the altar |
| New Game + skip (news) | pf2e | new_pf2e_1 | 85.4 | the opening skipped, the pause map |
| 12 area changes | pf2e | a_pf2e_areas | 101.8 | the teleports, Agro following, alive to the end |
| 5 Load Game boots (bl2.sh) | pf2e | bl2_pf2e_1..5 | 82.2-85.7 | **5 of 5 in the game**; boots 2 and 3 retried for host load (1-minute load 40-65 from other projects' builds: HOSTLOAD:OK x7, HOSTLOAD:SHORT x2, none failed) |


## 7. Package

build/agent-scratch/console/install-pf2/ (main checkout), not sent to the Vita:

| file | md5 |
|---|---|
| celosia-pf2.vpk (15 611 994) | 5a4fb1409b3ec57836d7299c60bd7810 |
| eboot.bin (14 310 081, unpacked) | 52cd4cc57cfddcce3e1a58972c0ac00b |
| pf2.elf (40 153 800) | d4509cc904bbc4f8151ccfce022e7a0d |
| env.txt (install-m10's) | af1bf0beb6d60b5211fac345a0a07cd8 |
| env-medir-boss.txt (install-pf1's) | e1355b562ebacc5f2d4cf0a2f39d4361 |
| README.txt (pt-BR) | 118365a4a9854633db81e95216b5c6c3 |

env.txt = install-m10's (no frame cap); env-medir-boss.txt = install-pf1's (frame lines, every frame over 34 ms, GPU per scene, the
camera's segment test; no profiler). The VPK's art byte-equal to install-gp1's (13 files compared, 0 differ). README.txt (pt-BR): what
changed since m11, the per-phase numbers, that 30 fps is not reached, the colossus test with env-medir-boss.txt, what to send back.

## 8. Leftovers: what keeps the fight above 33.3 ms

By weight in the fight's brackets (PF1's section 2.1, Vita3K): characters 15-19 ms a frame (geometry, motion, IK, cloth of Valus and
Wander: ExecCharaGeometry, GetMotionMatrix, GetClothDynamics, GetCharaRootDynamics), display 13-17 (the display walk
DispDispObjGroupModel, the per-object draws, the lights), tasks / scripts 8-12 (the script bodies), collision besides the segment test
3-4 (the walkers' fills: charrootdyn_getCollisionDB), the camera 1-2. The segment test is now ~6 ms and the walkers' skinned loop ~2.7 (m10's way).
Each of those is a subsystem rewrite of its own (the characters' pose on host data, the display walk's own loop), larger than this
round. Also open:
- the generator's direct calls of one-line hand natives (tools/nb_*: GetMeshClass, GetLayoutClass, GetCharacterClass ... called through
  the table; the slot cost each pays is now lower, section 3) with an apply in a throwaway worktree (M8's procedure);
- vitaGL's render-thread copy at the peak (section 4): a call-stack sample of the render thread first;
- the walkers against a colossus (~2.7 ms a frame, m10's way): the posed way is off (section 1); a check that names the contacts each way
  on the same query (as SEGCHECK does) would show which edge triangles changed the grips before trying again.

