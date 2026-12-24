# Round NB25 (2026-12-15): the last four motion entries native; curve_core's exact body one copy; more dead source deleted

Branch nb25 from nb24 (8d171c2a). Kit: build/agent-scratch/nb25 in the nb25 worktree (gb1's kit with the paths and tree names
changed; bw.sh now runs the build under shared/memcap.sh too (CAP_MB 6144); new: chk25.sh (the host checks, each in a shared heavy
slot under memcap), ab25.sh (the A/B in pairs against nb24b, quiet slots only), chain25.sh (title / areas again, then the A/B)).
Vita3K trees ../vita3k-celosia-nb25 / -nb25b (setup.sh: muted, 240 MHz), deleted at the end of the round.

## 0. Problems first

- **The A/B is pending: host loaded.** Other projects' processes kept the host's 1-minute load at 40-170 for most of the round.
  One pair ran nearly quiet (max load 10.98 / 10.77, just over the gate of 10) and is level within noise; the second pair is
  unusable (load 58 / 171), the later pairs were skipped. A consolidated quiet-window A/B is left to the coordinator (section 4).
- **The first validation runs were starved by the host** (load 15-84): the boss route ran 53 612 frames in 2 400 s (nb24a's had
  73 609) with low-fps windows where the window captures stopped too (render / present bound, not the game thread), the title
  reached only the hawk (808 frames; one 6 s hang report while sceGxmDisplayQueueAddEntry took 5 s on the host) and areas12 made
  9 of its 12 jumps. Title and areas12 ran again at load 13 (chain25.sh): title 6 359 frames to the rain on the plains, areas12
  25 711 frames and all 12 jumps (that run's window captures failed: no pictures; the first areas run's pictures are in the sheet).
- **nb25a's validation was stopped** after its boss run had begun: nb25b's .text is not byte-equal to nb25a's (deleting
  decomp_walk's g_lastGroup / g_buildGroup moved .bss, so literal pools differ). Every Vita3K run in this report is nb25b, the
  committed tree.
- **The host bench gains are small** (1.01-1.22x NB24's exact bodies): these four functions are short and mostly guest calls /
  tail jumps; the bench's recording stubs (random keys written at a0 on every call) dominate their time.

## 1. The four motion entries: motion_core.h

NB24 left four of NB17's exact Op bodies in motion_exact.h (every MIPS instruction through the context). NB25 writes them in
NB24's style (game/overrides/motion_core.h): host functions on locals, the context touched only at guest calls, tail jumps and
the return, the MIPS ABI contract of the header (memory above the entry sp, s0-s7 / fp / gp / sp / ra and f20-f31 as at the
entry, pc = ra; before each guest call the argument registers the MIPS sets there, a0-a3 / t0 / f12 / f13 with their 64-bit
values, ra and the frame's sp). A tail jump (`j` after the frame's pop) is a guest call with the entry sp and ra.

| function | slot | what | Vita size (nm) before / after |
|---|---|---|---|
| limitFrame | getMotionFloatFrameWithLimitCaribration 0x10b7158 | float(n) <= f12: tail to manager_sub_010B81F8 with a2 = n, else to GetMotionFloatFrameNoCaribration; a3 = the count (64 bits) | 568 / 476 |
| motionFloatFrame | GetMotionFloatFrame 0x10b4fd8 | the walk; plain: the frame wrapped into the length (n == 1: f - cvt.w(f); else f - (n - 1) x cvt.w(f / (n - 1)), ps2FpuDivide; a frame wrapping to 0 from above 0 is n - 1, n read again), tail to floatFrame; blend: manager_sub_010B4AE8 | 4 522 / 3 296 |
| rootIntFrame | GetMotionRootIntFrame 0x10b4098 | plain: tail to manager_sub_010AD048 (a0 out, a1 the header, a2 the frame, 64 bits); blend: manager_sub_010B2790 then GetMotionRootIntFrame on its result | 3 096 / 2 210 |
| rootInfo | GetMotionRootInfo 0x10b67a8 | the root keys at f12 (into a0) and f13 (into the frame); f13 <= f12: xyz(key - key13); else (key at the last frame - key13) + (key - key at frame 0); x the scale f14, w = 0. The two sums' frame spills (+0x30 / +0x40, read back only by itself) stay in registers | 3 688 / 2 156 |

**Proof: tools/nb25_motioncheck.py** (NB24's driver and contract; every callee a recording stub: target, ra, sp, a0-a3 / t0 at
64 bits, f12 / f13, hashes of the live regions; compared at the end: pc, sp / ra / s0-s7 / gp / fp, f20-f31, all memory except the
dead stack below the entry sp). Random worlds (table 0 / empty / plain / blend / other, the low-RAM "type" word plain or blend,
elements without a motion, lengths 1 / small / any s16, frames at the length and at multiples of n - 1, NaN / Inf / denormal
frames, 64-bit argument registers with random upper halves):

| check | result |
|---|---|
| 80 000 cases (4 x 20 000) | **0 differ** |
| generated branch ways (32 branches) | all reached both ways |
| native paths (10 counters, recover included) | all reached |
| mutants 1-16 (2 000 cases a function each) | **16 of 16 caught** (2 .. 1 997 differences) |

The first 2 000-case run left three generated branch ways unreached (motionFloatFrame's blend path with no table / the empty
table: they need address 8, a null table's "type", to read as the blend type); the generator now writes the plain or the blend
type there, and all the runs above are with it.

Host bench (--bench, 200 000 calls, -O2, ns a call; NB24 body = motion_exact.h at 8d171c2a; the host was loaded):

| function | generated | NB24 body | native | native vs NB24 |
|---|---:|---:|---:|---:|
| getMotionFloatFrameWithLimitCaribration | 58.9 | 57.7 | 56.7 | 1.01x |
| GetMotionFloatFrame | 387.7 | 309.6 | 287.2 | 1.07x |
| GetMotionRootIntFrame | 72.2 | 80.0 | 65.5 | 1.22x |
| GetMotionRootInfo | 159.5 | 154.3 | 149.3 | 1.03x |

Deleted: game/overrides/motion_exact.h (the four bodies, typeWalk / elementWalk / recover and the Op machinery: the whole file)
and tools/nb17_motioncheck.py (it checked only that header). decomp_motionframe.cpp registers the motion_core functions.

## 2. curve_core's exact body: one copy

nb24b's nm had `curve_core::Eval<motion_core::LocalFile>::exactBody` twice as `t` symbols `[clone .isra.0]` (17 322 / 17 194
bytes): GCC's IPA-SRA made a local clone in each unity object that instantiates a motion loop (dc2_chara's keys<false>,
decomp_curve's keys<true>), and local clones are not merged by the linker. `exactBody` now carries `noclone` on GCC
(CURVE_EXACT_ATTR: noinline, noclone, cold; clang keeps noinline, cold). nb25a / nb25b's nm: one weak
`Eval<motion_core::LocalFile>::exactBody` (0x439e = 17 310 bytes); the CtxFile and D3 CurveFile instances are other register files
(one copy each, as before). The hot path is untouched: keys<true> / keys<false> stay 0x4f00 bytes each, and exactBody is only the
cold path (formats outside the fast test).

## 3. Dead source the link already drops

Method (NB24's): nb25a's release link map (`Discarded input sections`) for the game/overrides objects (decomp_liftd* / typed_a*
left out), minus every symbol of its nm, then each remaining name counted as a word in the sources (comments stripped). NB24 took
the names left only at their definition (none new this time; stage_manager's fx1Native stays, a diagnostic). This round also took
names left only at their **declaration and definition** (no call anywhere in game/ or PS2Recomp/, checked with grep over both):

| deleted | file | |
|---|---|---|
| sotc_decomp::abNew | sotc_decomp.h / .cpp | SOTC_AB's query, no caller (g_abNew stays: its setter) |
| y2::bracketStep, bracketVelocity | y2_cloth.h / .cpp | the profiler bracket ids' getters, no caller (readBrackets still registers them) |
| y2::transRotX | y2_cloth.h / .cpp | round Z2's host frame helper, no caller |
| particles::firstGroup | particles.h / .cpp | no caller |
| c2scene::lastGroup | c2scene.h / decomp_walk.cpp | no caller; decomp_walk's g_lastGroup / g_buildGroup, which only it read, deleted too |
| sotc_worker::moduleFreeNext | sotc_worker.h / .cpp | round S8's switch, no caller |
| z1coll::multiDep | z1_coll.h / z1_oneobj.inc | no caller (z1MultiDepCall stays: the z1 path calls it) |
| 2 lines | vita_hot_order.ld | decodeKey / clipCollisionDBD1 (deleted in NB24): no input section in nb25a's map (hotdead.py) |

Each was a discarded input section of nb25a's link and absent from its nm.

## 4. Builds, gates, validation, A/B

| build | what | errors / overlap | sp-based NEON | room | size text | elf / vpk |
|---|---|---|---|---|---:|---|
| nb25a | the motion natives + noclone (30beb138 + curve_core) | 0 / 0 | 0 of 2 326 | 0001e000 | 21 107 426 | 37 528 788 / 14 429 303 |
| **nb25b** | **= a9683100 (+ the dead source)** | **0 / 0** | **0 of 2 326** | **0001e000** | **21 107 434** | **37 528 672 / 14 430 741** |

text -20 958 bytes on nb24b's 21 128 392 (one exactBody copy, the four smaller bodies). PS2X_VITA_RELA OFF; art: 13 of 13 files
byte-equal to install-gp1's VPK (art_local copied from the gb1 worktree); nb_check 0 faults (1 311 forwards); co1_reach 0 wrong;
nb11_retire --check 251 functions, 0 paths.

Vita3K (nb25b, 240 MHz, muted, one at a time in a shared heavy slot; sheets/ in the kit, every one looked at):

| check | run | host load (1 min, start / end) | frames | result |
|---|---|---|---:|---|
| boss route, 2 400 s | boss_nb25b_1 | 14 / 68 (peaks 60) | 53 612 | the shrine, the plains with Agro, the fight on Valus, the kill (frame 8 302), the save prompt, the cinematic, climbing in the shrine, standing at the top to the end; fps windows down to 1 while the host was loaded |
| title, 150 s | t_nb25b (starved) / **t_nb25b_2** | 67 / 84; **13 / 35** | 808 / **6 359** | the hawk, the cliffs, the rider through the forest, the rain on the plains |
| 12 area changes, 800 s | a_nb25b_areas (starved) / **a_nb25b_areas2** | 84 / 69; **13 / 25** | 9 443 / **25 711** | 9 / **12** jumps; pictures (first run): the shrine, the plains, Agro and Wander with shadows, the wall |
| 3 Load Game boots | bl3_nb25b_1_1 / 2_1 / 3_1 | max 80 / 48 / 54 | | OK, OK, OK (152 / 150 / 165 frames in the last 15 s); the shrine, Wander, Mono, Agro |

Every run: 0 Unhandled / x1dead / floor / Vita3K crash words; heap_gate OK on all (arena peaks 73.8-102.2 MB, 0 alloc fails).

A/B (abrun.sh's boss route, ONE Vita3K at a time, pairs alternated across the trees, each run started at a load below 10;
abfps.py; Vita3K estimates):

| pair | run | load start / max | end | 1 000-3 000 mean / median / p90 | 3 000-8 000 mean / median / p90 |
|---|---|---|---|---|---|
| 1 | nb25b | 9.1 / 11.0 | kill 8 354 | 32.05 / 31.70 / 33.8 | 40.35 / 38.20 / 51.8 |
| 1 | nb24b | 9.3 / 10.8 | kill 9 237 | 32.01 / 31.60 / 33.9 | 40.89 / 37.90 / 52.7 |
| 2 | nb24b | 9.7 / 58.0 | kill 10 175 | 31.91 / 31.70 / 33.9 | 74.13 / 38.00 / 158.7 (load) |
| 2 | nb25b | 9.3 / 170.8 | route lost | 35.02 / 31.90 / 35.7 (load) | (load) |

Pairs 3 and 4 skipped: the load stayed at 75 / 121 through their 40-minute waits (22:24, 23:04).

Reading: pair 1 (both runs just over the gate, equal load) is level within noise in both windows (approach +0.04 ms mean / +0.1
median; fight -0.54 mean / +0.3 median). **The A/B is pending - host loaded**: one near-quiet pair is not a measurement; the
coordinator runs a consolidated quiet-window A/B later. The round changes game-thread code only in four short functions and a
cold path, so no frame-time change is expected.

## 5. grand_total

409 372 (nb24, 8d171c2a) -> **409 257** (tools/grand_total.py on the committed tree):

| file | before | after |
|---|---:|---:|
| motion_exact.h (deleted) | 193 | - |
| motion_core.h | 205 | 296 |
| z1_oneobj.inc | 346 | 341 |
| z1_coll.h | 13 | 10 |
| y2_cloth.cpp / .h | 98 / 8 | 96 / 7 |
| vita_hot_order.ld | 3 138 | 3 136 |

Generated column unchanged (113 348).

## 6. What is left

- The motion functions' generated bodies and their lifted copies (decomp_liftd*, owned by ZL2): retire them when ZL2 is in.
- motion_core still runs on guest memory through the context's RAM (typed, not host structs): the motion data in host structs is
  the next step out of PS2 for this family.
- The two remaining curve_core exactBody instances (CtxFile for the slot, D3's CurveFile) are separate register files; folding D3's
  callers onto LocalFile would drop one more 17 KB copy.
- sotc_worker's g_nextModuleFree is now never set (always false): the module-free path it gated could be folded by a round that
  owns the worker.
- The A/B (section 4).

## 7. Kit

build/agent-scratch/nb25-kit (in the main repository): nb25b.vpk a93e33ccbbb378175d8287be85df38ba, nb25b.elf 2358653f542b247edc1fe1eb66d10058, nb25b.eboot f4cbc72017dd812db15ffceb638763dc (md5.txt); sheets/ (boss, title x2,
areas, the three boots); the checks' outputs (motioncheck-20000 / -mutants / -bench, nb11retire, gates-nb25a / -nb25b,
art-nb25a / -nb25b, deadsrc-nb25a, heapgate / fcheck, val.log, bl3 log, ab25.log, abfps).
