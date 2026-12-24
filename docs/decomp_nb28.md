# Round NB28 (2026-12-16): the slot's exact body gone (one exact body in the link), the jump table's words named once

Branch nb28 from nb27 (f34e9b0e). Kit: build/agent-scratch/nb28 in the nb28 worktree (tools/valkit copied, paths and tree names
changed, the card copies from shared/cards). Vita3K trees ../vita3k-celosia-nb28 / -nb28b (setup.sh: muted, 240 MHz), deleted at
the end of the round.

## 0. Problems first

- **The total goes down by 26 only** (409 244 -> 409 218): the round's gain is code size (the slot's own 17 KB exact body gone,
  text -15 028 bytes on nb27b), not markers. The 26 are the code-address literals of the format switches, now one table.
- **The slot pays a register-file copy on every key the fast path does not take** (formats 0-2, 7-11, 13, 14, and 3-6 / 12 whose
  channel fails the fast test): LocalFile::load / store (0x256 / 0x28a bytes: at, v0-a3 at 128 bits, s0 / s1 / sp / ra, f0-f15,
  fcr31, vf0-vf7, Q, the VU status) around the exact body, and again around each iosGetSinCosf call (formats 2 / 13). The motion
  loops (the hot callers) do not go through the slot for those formats but for 2 / 13 / unknown words, as before; the host bench
  shows no loss (section 2), the console has not measured it.
- **nb28_slotcheck's first mutant 14 was equivalent** (the final store without ra: the exact body writes ra only right before a
  guest call, whose flush stores it, and the call sets ra itself). Replaced by the store without a1-a3 (93a9dcd6), caught.
- **Mutants 15 and 17 are caught by a crash, not by a count** (15: kindOf names a word off the 4-byte grid, the driver's jump
  stub faults; 17: the slot with no exact body falls off the case). Both rc 1; counted as caught, as nb28_chk.sh says.
- **The host was loaded** (1-minute load 24-205 through the validation, other projects): the first two boss routes starved
  (161 / 6 781 frames). The route's inputs are numbered by frame, so the third ran with a 9 000 s limit (tools/valkit/bossretry.sh)
  and, in a quieter stretch, **reached the kill and the shrine** (24 662 frames; stopped by hand there). areas12 made 9 of 12
  changes (starved late). The A/B gate is < 10: pending.

## 1. What changed

game/overrides/curve_core.h:

- `Kind` (new): the jump table's 13 target words (0x1193230's entries) named once, as an enum (Qword, Unit, AxisSin, Pack3-6,
  None, Float, S16, S16Off, HalfAngle, Bits11; any other word Unknown). `kindOf(target)` is one constexpr byte table indexed by
  the word's offset from the lowest target (a word off the 4-byte grid rotates out of range). The table is still read live, as
  the jr reads it; only the switch is on the kind. Every switch on a key's format is on it: Eval::fastAt, Eval::exactBody,
  motion_core's curveKey (the "send to the slot" test is now kind AxisSin / HalfAngle / Unknown), D3's d3CurveTakes
  (decomp_curve.cpp). kTable is named once (decomp_curve and motion_core use curve_core's).
- `LocalFile` moved from motion_core.h to curve_core.h, with v0-a3's upper 64 bits (hi[8]: NB24's file kept only the low half,
  which the motion loops never read; the slot's callers can) and a `sync` pointer to the context's file. load / store copy every
  register the exact body reads or writes; flush / reload (the exact body's guest-call hooks) store / load when sync is set.
- The slot (`eval<P>`): the prologue, the fast path (Eval<CtxFile>::fast, P only) and the epilogue on the context as before;
  every other key through `exactOn` (out of line, 0xb0 bytes): a LocalFile synced to the context, Eval<LocalFile>::exactBody,
  store at the end. The context's own exact body (Eval<CtxFile>::exactBody, 0x4312 bytes) and run<P> / body<P> are gone: the
  link holds one exact body (Eval<LocalFile>, 0x4326 bytes, NB25's noclone instance).

Sizes in nb28a against nb27b: decomp_curve::curveEval 0x2150 -> 0x1a22; Eval<CtxFile>::exactBody 0x4312 -> gone;
Eval<LocalFile>::exactBody 0x4396 -> 0x4326; new exactOn 0xb0, LocalFile::load 0x256 / store 0x28a, kKindAt 0x24b; text
21 086 904 -> 21 071 876 (-15 028).

## 2. Proof

**tools/nb28_slotcheck.py** (new): nb23_curvecheck's driver (the generated manager_sub_010AC6C8 against curve_core in the game's
float mode; every call's record, every register at 128 bits, pc, all 32 MB compared) with four sides from one state: the
generated function, the new eval<true> (the slot), the new eval<false> (every key on the exact body), nb27's eval<true> (the
old header renamed). Hazards of the change on top of nb23's cases: iosGetSinCosf clobbering every register (s0-s7 / gp / fp, sp
and ra, all FPRs, fcr31, Q, VU status, vf0-vf31, ACC, hi / lo: what the reload must take back), table words that name no case
(the jr: the flush before the jump), random upper halves of v0 / a1-a3 / at / v1. Plus the exhaustive check of kindOf against
nb27's switch over all 2^32 words: 13 named, 0 differ.

30 000 cases: 0 differ (x3 sides against the generated function); iosGetSinCosf 1 335 calls (all registers clobbered in 696),
unknown table words 1 188 cases / 511 jumps, out over channel / key / record / frame 3 770, table permuted 1 533; every
generated branch way and every core path reached.

Mutants (2 000 cases each; 14 the replaced one), all caught:

| mutant | what | result |
|---|---|---:|
| 1 / 2 | load / store without the upper halves | 2 915 / 928 differ |
| 3 | load without s1 | 268 |
| 4 | store without fcr31 | 766 |
| 5 | load without f8-f15 | 2 915 |
| 6 | store without the VU status | 872 |
| 7 / 8 | no flush before a guest call / no reload after it | 268 / 190 |
| 9 / 10 | sq / q drop the upper half (10: NB27's file) | 2 915 / 2 915 |
| 11 | no store at the end | 2 837 |
| 12 | load without vf4-vf7 | 2 915 |
| 13 | store without Q | 1 060 |
| 14 (first form) | final store without ra: **equivalent** (0 differ), replaced | - |
| 14 | store without a1-a3 | 1 167 |
| 15 | kindOf names words off the 4-byte grid | crash + kindOf WRONG |
| 16 | formats 5 / 6 swapped in the kind table | 940 + kindOf WRONG |
| 17 | the slot with no exact body | crash |

The proof chain on the final code (tools/nb28_chk.sh, tag a, at 93a9dcd6):

| check | cases | result |
|---|---:|---|
| nb28_slotcheck | 30 000 | **0 differ**; mutants 1-17 all caught (14 in its replaced form) |
| nb27_viewcheck | 60 000 (3 x 20 000) | 0 differ; mutants 1-7 all caught (9 to 576 differ) |
| nb26_d3curvecheck | 50 000 (23 870 in the contract) | 0 differ; mutants 1-5 caught (252 to 1 625 differ) |
| nb23_curvecheck | 30 000 | 0 differ; mutants 1-15 all caught (4 to 4 000 differ) |
| nb24_motioncheck | 100 000 a function (500 000) | 0 differ; mutants 1 / 3 caught (61 / 433 differ of 10 000) |
| nb25_motioncheck | 80 000 a function (320 000) | 0 differ |
| nb24 host bench | 100 000 iters | native / generated 1.02-1.53x, native / NB23 1.06-6.97x (host loaded: no old-vs-new claim) |

tools/nb24_motioncheck.py / nb27_viewcheck.py: mutant texts follow the kind test (the same mutants).

## 3. Builds and gates

| build | what | errors / overlap | sp-based NEON | room | size text | elf / vpk |
|---|---|---|---|---|---:|---|
| **nb28a** | **93a9dcd6** | **0 / 0** | **0 of 2 324** | **0001e000** | **21 071 876** | **37 488 344 / 14 423 814** |

PS2X_VITA_RELA OFF; art: 13 of 13 files byte-equal to install-gp1's VPK (art_local); nb_check 0 faults (1 311 forwards);
co1_reach 0 wrong (1 287 left out, 174 must stay); nb11_retire --check 251 functions, 0 paths.

Dead source: tools/nb26_deadsrc.py on nb28a's map / elf: 1 897 discarded functions not in nm, 154 with a word count of 1-2,
every one of them already in nb26a's list (template / header instances, other rounds' files). Nothing new became dead (the
context's exact body and run / body were deleted in the round's code itself), so nb28a is the round's build (no nb28b).

## 4. Vita3K

nb28a, 240 MHz, muted, one Vita3K at a time in a shared heavy slot, memcap V3K_CAP_MB 6144 (none hit it); sheets/ in the kit,
every one looked at. Host load 24-205 through the validation (other projects' builds and Vita3K runs).

| check | run | host load (1 min, start / end) | frames | result |
|---|---|---|---:|---|
| boss route, 2 400 s | boss_nb28a_1 | 49 / 120 | 161 | starved at boot (first try did not boot, second booted, then 30 s a frame); no fault |
| boss route again, 2 400 s | boss_nb28a_2 | 104 / 189 (one 176 s picture gap) | 6 781 | the title, the card load, the shrine with Agro, the ride, **the fight on Valus** (Wander on his back, the seal lit); the kill not reached: starved |
| boss route, 9 000 s limit (bossretry.sh) | boss_nb28a_3 | 87 / 42 (24 in the middle) | 24 662 | the shrine, Agro, the fight, blife3 at 7 400, **the kill** (Valus falls; the boss handle gone by frame 18 465), the white-out, the shrine cinematic ("In the sanctuary..."), Wander in the shrine on the route's later inputs; stopped by hand at 24 662 (stop.sh) |
| title, 150 s | t_nb28a | 125 / 97 | 1 438 | the clouds, the cliffs, the hawk, the rider on Agro on the cliff path (1-45 fps: starved) |
| 12 area changes, 800 s | a_nb28a_areas | 97 / 53 | 9 738 | **9** of 12 changes (frames 2 000-9 200; starved late); the notes screen, the shrine, the plains with Agro and Wander, shadows |
| Load Game boot 1 | bl3_nb28a_1_1 | max 77 | | world loaded, 251 frames in the last 15 s (HOSTLOAD:OK: load over 40, frames as an OK boot); the shrine, Wander, Mono, Agro |
| Load Game boot 2 | bl3_nb28a_2_1 | max 90 | | 383 frames in the last 15 s (HOSTLOAD:OK), 4 host stalls of 1 s |
| Load Game boot 3 | bl3_nb28a_3_1 | max 100 | | 146 frames in the last 15 s (HOSTLOAD:OK), 3 host stalls of 1 s |

Every run: 0 Unhandled / x1dead / floor / Vita3K crash words. heap_gate OK on every run that loaded the world (arena peaks
76-106 MB, 0 alloc fails); FAIL "no [t1] alloc line" on boss_nb28a_1, which never left the boot.

The boss route through the kill runs the slot's exact path (formats 2 / 13 through iosGetSinCosf, the LocalFile sync) thousands of
times a frame on Valus; no fault, the fight and the collapse as in nb26b.

A/B against nb27b: **pending - host loaded** (load 24-205 through the validation; the gate is < 10).

## 5. grand_total

409 244 (nb27, f34e9b0e) -> **409 218** (tools/grand_total.py --rev HEAD, 93a9dcd6): overrides other ram 45 111 -> 45 085
(-26): the format switches' code-address literals (fastAt, exactBody, curveKey, d3CurveTakes, each naming the table's words)
are one constexpr table in curve_core.

## 6. What is left

- **Step 3's rest (docs/nb26_motion_view_design.md):** the motion view kept across calls (census build, invalidation hooks), as
  NB27 wrote it down.
- **The slot's register-file copy**: if the console shows the slot's exact keys hot, load / store only what each kind's path
  touches (the kind is known before the copy).
- **The A/B vs nb27b** in a quiet window (section 4).

## 7. Kit

build/agent-scratch/nb28-kit (in the main repository): nb28a.vpk a9f0a46eda0e8ebe548fbc3284a0c349, nb28a.elf
edd25b058eceae674dad28520d34db1e, nb28a.eboot 95bcb872a1d8f324d9e9f0698c7e2bc9 (md5.txt), nb28a.map; checks/ (the proof chain's
outputs, tag a: slotcheck28 + 17 mutants and 14b, viewcheck27, d3curvecheck, curvecheck23, motioncheck24 / 25 + nb24 mutants 1 / 3,
the bench; nbcheck, co1reach, nb11retire, gates-nb28a, art-nb28a, deadsrc-nb28a, grandtotal at 93a9dcd6); scripts/ (valnb28, one,
boss2, bl3, bossretry, b, bw, build, sync, setup, gates, art); val/ (val.log, bl3 log, heap gate, fcheck, bossretry log, the run
loads); sheets/ (boss x2 + the kill run's middle, title, areas, the boots). Host proof chain: tools/nb28_chk.sh; the new check:
tools/nb28_slotcheck.py; the boss retry: tools/valkit/bossretry.sh.
