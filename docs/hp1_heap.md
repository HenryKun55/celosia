# Round HP1: the game heap's "alloc fails" since m6

Branch hp1 from m7 (751eca3c). Kit: build/agent-scratch/hp1 in the hp1 worktree (Vita3K trees ../vita3k-celosia-hp1, -hp1b .. -hp1e).
Vita3K 240 MHz, 3 cores, muted, the console's card copy, m7's settings-old38.cfg (New Game: the tree's own settings).

## 1. The question

The console run of m7 (2026-12-09) crashed after ~166 s at frame 4338; its `[t1] ... alloc fails N` line grew 157 -> 397 -> 790. gp1's
installed build showed `alloc fails 0` on the same route. Every build with NB natives (nb1 .. nb7, pg1, m6, m7) shows the climb in
Vita3K; every build without them (m5, gp1, gp2, ld4, ct1, tx1) shows 0 (kit survey of every run's err.txt, 41 kits).

## 2. What fails: one pool, and the game handles it

A temporary log in allocSw (decomp_heap120.cpp, the allocator's slot; removed again) printed every refused allocation with its heap,
size, owner and caller. Builds hp1d (= m7 + the log) and hp1f (+ the generator fix of section 4):

| run | refusals logged | heap | size | owner | caller |
|---|---|---|---|---|---|
| l_hp1d_shrine (300 s) | 313 of 313 | 0x0161856c | 4976 | 0x010ed6dc (CreateGeoDispObj) | 0x001af554 (kernel_sub_001AF418) |
| l_hp1d_lake6 (420 s) | 322 of 322 | same | same | same | same |
| l_hp1d_ride7 (600 s) | 348 of 348 | same | same | same | same |
| l_hp1f_shrine (300 s) | 308 of 308 | same | same | same | same |

(The log prints the first 300 and then every 100th.) Every refusal on every route is the same allocation:

- Heap 0x0161856c is not a game heap but a **pool**: a 103 KB block of the main heap (owner initmanager 0x1082d74) holding its own
  heap, cut into **20 objects of 4976 bytes**. It is CreateGeoDispObj's pool for particle display objects (create_and_boot_particle_geodisp
  -> initParticleObject -> CreateGeoDispObj; the pool heap comes from 0x1082da0). auto_end_check_and_check_free_particle_geodisp frees
  an object when its emitter list (+0xe8) is empty.
- With 20 particle effects alive the 21st is refused, and **initParticleObject (0x1101500) then asks again in the main heap 0x1e0c88**
  (MIPS: `bnez v0` after the first `jal CreateGeoDispObj`, else the same call with a0 = 0x1e0c88). The game was written to overflow
  that pool.
- RAM dumps (PS2X_DUMP_RAM_AT_SECONDS, walked offline) show the pool full in **both** builds and the overflow objects in the main heap
  in both: 4976-byte blocks of owner 0x10ed6dc in heap 0x1e0c88 at 60 / 100 / 150 / 220 / 290 s:
  m7g 0 / 30 / 28 / 27 / 24, **gp1 0 / 46 / 37 / 41 / 49**. gp1 overflows at least as much; m7g's pool and both main heaps
  (0x1e0c88: 8 352 vs 8 434 blocks, 1.50 vs 1.35 MB free; root partition 0x291020: identical) are not leaking.

Why gp1 printed 0: the counter only sees allocations that go through the allocator's slot (allocSw). In gp1, kernel_sub_001AF418 is
round A7's typed body, which calls `z2::kernel_sub_001ADDC0` directly (typed_a7.inc), so its refusals never reached the counter. NB1's
native of kernel_sub_001AF418 calls `slot::kernel_sub_001ADDC0`, so from NB1 on they are counted. That is the whole "appeared in m6":
**a counter that started seeing an old, handled event**, not a heap that started failing.

Checked directly: probe build g1p = gp1's source (throwaway tree at 4a9d2461, never committed) with the typed wrapper counting
into the same counter. Its runs show the same refusals, the same pool, as many as m7: section 6.

## 3. The counter, fixed

`t1::g_allocFails` (the `alloc fails` of the [t1] line) now counts only refusals of a **main** heap: 0x1e0c88 or the root partition
`*0x1e0bf4` (the one the heap pass walks; a refusal there is the game heap running out, what round T1's pass reacts to). A refusal of
a heap inside a block (a pool) is counted apart and printed after it:

    [t1] frame 9600: ... alloc fails 0 | pool refusals 1507 (last heap 0161856c size 4976 owner 010ed6dc)

decomp_heap120.cpp allocSw, t1_core.h / t1_core.cpp. No behaviour change: the counter is read only by the heap pass (SOTC_T1GC, off).

## 4. A real generator bug found on the way (tools/nb_ssa.py)

Looking for natives of the heap code, kernel_sub_001AE270 (the heap pass's merge, a native since NB1) turned out wrong:

    if ((p8 & 0xfu) != 0 || (n29 & 0xfu) != 0)
        lib::memmove(p8, n29, n24);          // p9 never set on this arm: stays 0
    else { ...; p9 = p8 + n24; }
    at<int32_t>(p8 - 4) = p1;
    if (p9 + 32 >= n12) ...                  // then a free block's header is written at guest address 0

The MIPS sets `s3 = s5 + s1` on both arms (the delay slot of `b` at 0x1ae638 and the instruction at 0x1ae670). nb_ssa.py's cleanphis
took a phi whose operands are two different values that only look the same (`same()`: an add / sx of the same operands) as trivial
and replaced it with the first one, defined on one arm only. Fix: such a phi becomes one of them only where that one is defined
(its block dominates the phi's block; dominators by Cooper-Harvey-Kennedy over f.order), else the expression is made again at the start
of the join block (its operands too, where needed); a phi of the join block itself is never used for that.

The apply made again from m5 69455557 with the fixed tool (mk1's procedure, build/agent-scratch/hp1/apply.sh, in a throwaway worktree;
the same apply with m7's tools reproduces m7's generated files byte for byte, the 12 other differences being the later rounds' hand
files) changes **4 natives** in substance and 2 in form:

| native | what was wrong |
|---|---|
| kernel_sub_001AE270 (0x1ae270, the heap merge) | p9 = 0 on the memmove arm (a block not 16-aligned moved): header at guest 0, the heap's chain cut |
| manager_sub_01110A40 | n16 (fr + 16, the iosSPrintf buffer) set only on the else arm, read after the join |
| manager_sub_01154080 | p3 = p2 + 32 and p4 = p2 + 128 set on one path each, read after the join (rectangle tests on p3 / p4) |
| gamecore_sub_013B0600 | n14 = fr + 80 set only on the else arm, passed to CheckUnderVariableXZSurface after the join |
| doit_double_spring_interp_cntrl3D, gamecore_sub_01418EC0 | form only (result type int32_t, a condition written the other way) |

Natives 4 789 (unchanged), nb_check 0 faults, co1_reach 2 634 left out / 271 must stay / 0 wrong (as m7).
Probe hp1m (m7 + a log on the memmove arm of the old 0x1ae270): the areas route (8 area changes, 11 400 frames; the heap pass moved
4 919 blocks over 341 frames in the same route on m7g) never took that arm in Vita3K, and m7g's dumps show the heap chains whole. So the
bug is real but was not seen to fire in Vita3K; whether it fired on the console's crash is not known (the crash dump is an
incomplete .tmp). It is not what the alloc counter showed.

## 5. The gate (tools/heap_gate.py; the kit's bl2.sh)

`tools/heap_gate.py <run dirs>`: FAIL when the last `alloc fails` (main heaps) is above 0, when a run has no [t1] line, or when the
[vita:mem] arena peak is more than 3 MB above gp1's level for the route (shrine 90.9, lake6 97.3, ride7 103.5, Load Game boot 90.1,
New Game 97.5; from the name), or for other names when the arena climbs over 10 MB in the last third of the run and ends above every
earlier value. The pool refusals are printed, not judged. The kit's bl2.sh marks a failing boot `HEAP:` and does not retry it away.
Calibrated on old runs: every gp1 / gp2 / ct1 / tx1 run passes except c9 (another build's settings, arena 103-113 MB) and two
runs without a [t1] line; every m7g run fails on the old counter.

## 6. Results

Before (m7g = the console's m7 package; old counter) and after (hp1g / hp1h, the same ELF, md5 e26cdba0bbe69ce11dec352fea50b979):

Old counter = refusals of every heap (m7g; what the console showed). New counter: `alloc fails` = main heaps, `pool` = the particle
pool. gp1 = the installed build's Vita3K runs (g8; arena reference). gp1 probe = gp1's source with the typed path counted (g1p).

| route (length) | m7g alloc fails (old) | gp1 probe g1p: pool refusals | hp1g alloc fails / pool | arena peak MB: gp1 g8 / m7g / hp1g |
|---|---|---|---|---|
| shrine, Load Game (300 s) | 1 410 (g_m7g), 1 220 (d_m7g), 1 606 (hp1d) | 891 at frame 4 200 (4 341 frames, host load 27) | **0** / 1 422 and **0** / 1 507 (2 runs) | 90.9 / 91.2 / 91.0, 91.3 |
| lake6 (420 s) | 3 052 (g_m7g), 2 369 (hp1d) | - | **0** / 3 366 | 97.3 / 97.2 / 98.5 |
| ride7 (600 s, mounted 602 samples) | 2 227 (g_m7g), 5 091 (hp1d) | 6 275 at frame 10 800 | **0** / 3 794 | 103.5 / 102.7 / 103.9 |
| New Game + START skip (300 s) | 178 (new_m7g_2) | - | **0** / 196 (hp1g), **0** / 176 (hp1h) | - / 92.3 / 92.1, 92.4 |
| opening played to the mask (300 s) | 458 (newplay_m7g, 600 s) | - | **0** / 904 | 96.3-97.5 (newplay g3/g7/g8) / 98.5 / 96.0 |
| Load Game boots (bl2, 60 s after the load) | 146-400 (10 of 10 boots) | - | **0** in 12 of 12 hp1g + 5 of 5 hp1h boots | 88.4-90.1 / 88.3-90.9 / 87.7-90.9 |

- Every probe and hp1 refusal is the same pool (heap 0x0161856c, 4976 bytes, owner 0x010ed6dc); the gp1 probe's 60 / 112 logged
  lines name nothing else. The pool count follows how many particle effects the route has alive, and gp1 has as many as m7.
- Arena: within 1.2 MB of gp1 on every route (lake6 +1.2, ride7 +0.4, shrine +0.1 / +0.4, boots +0.8 at most), as m7g was; it is the
  host heap, not the game heap (TX1's runs on the gp1 base reach 105.6 MB with 0 fails). HP1 did not change it.
- 0 "Unhandled" in every err.txt (24 runs). Sheets looked at: shrine (Wander, Mono on the altar), lake6 (swimming, the colossus' water),
  ride7 (Agro ridden across the plains, mounted from frame 2 010), the opening's mask lit white / teal at 220-260 s (as MK1),
  New Game: the corridor, START, the pause map. build/agent-scratch/hp1/sheets/.
- Boots: bl2_hp1g 10 of 10 OK (boot 3: first try HOSTLOAD, repeated OK; boot 7: first try "FROZE 1218->1826->19" was the kit's
  frame reader catching a line cut mid-write: the err.txt has whole frames to 1936, i.e. 110 frames in the last 15 s; repeated OK;
  bl2.sh now reads whole `[frame] N:` numbers only). bl2_hp1h 3 of 3 OK (boot 2: two SHORT at host load 33-36, third OK).
- Builds (m6's PGO profile, waitslot, -j6, nice 20): hp1g / hp1h 0 errors, 0 "segment 1 overlaps", 0 sp-based NEON of 2 640,
  sotc_vita_elf_room 0001e000; hp1h = hp1g + the git-ignored VPK art (art_local from the m7 worktree), the same ELF. The VPK
  against install-gp1's: the same file list, every file byte-equal but eboot.bin and the four user modules (as M6 / M7 found).
- grand_total.py: 1 283 392 (m7) -> 1 283 400 (+8: the counter's lines; no native removed or added).

## 7. Leftovers / open

- The console crash of m7 at frame 4338 is **not explained** by the game heap: its main heaps were not out of room in any Vita3K run.
  The console log ends without an error line; [vita:mem] showed arena 97.0 MB, system free user 69 MB, vitaGL RAM pool 9.4 / 11.0 MB
  (gp1's run: 3.9 / 4.0 MB; the pool size follows the free memory at start, 112 vs 105 MB). Candidates, unproven: the merge bug of
  section 4 at an area load, or something host-side. The next console run of install-m7b tells more.
- NB7's tools (branch nb7) need the same nb_ssa.py fix before their apply is shipped.

## 8. Console package build/agent-scratch/console/install-m7b

celosia-m7b.vpk (= hp1h.vpk) ba86c35f18aade1b7c0fa297a5e39a3c, eboot.bin f86add29c4bc96997dcad2868ccb52b8, m7b.elf (= hp1g.elf =
hp1h.elf) e26cdba0bbe69ce11dec352fea50b979, env.txt / env-medir.txt = install-m7's, README.txt (pt-BR: what was found, the crash still
unexplained, test 1 = the route that crashed m7, at least 5 minutes across area loads), md5.txt of every file.
