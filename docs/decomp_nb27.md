# Round NB27 (2026-12-16): step 3's first part, the motion header as host data in the keys loop

Branch nb27 from nb26 (aaab2488). Kit: build/agent-scratch/nb27 in the nb27 worktree (tools/valkit copied, paths and tree names
changed, vitagl a link to shared/vitagl, the card copies from shared/cards). Vita3K trees ../vita3k-celosia-nb27 / -nb27b (setup.sh:
muted, 240 MHz), deleted at the end of the round.

## 0. Problems first

- **Only step 3's first part is coded.** The view kept across calls (the design's whole point for speed) needs a census build and
  invalidation hooks in the module system; this round codes the per-call view, which is exact by construction (section 1), and
  leaves the rest written down (section 6).
- **The total goes down by 7 only** (409 251 -> 409 244): the loop's guest reads become one host path plus three out-of-line
  guest-view fallbacks (for a header or arrays not in main RAM, which no loaded motion has but the contract allows).
- **nb27a had no LiveArea art** (the worktree had no PS2Recomp/ps2xRuntime/vita/art_local, git-ignored): its VPK was 13.5 MB.
  art_local copied from the zl4 worktree; nb27b (the committed tree) has 13 of 13 art files byte-equal to install-gp1.
- **nb27a's keys<> grew** (0x3bc0 -> 0x40a0 bytes each: the guest-view fallbacks inline). 62be57fb moved them out of line and
  cold; nb27b's keys<> are 0x3b50 (-112 bytes each on nb26b) and every check below ran on that code.
- **The first nb27_viewcheck mutant runs let 3 / 4 / 6 pass**: the hazards never put the arrays within a call's few channels of
  the 32 MB top (3, 4), and mutant 6 (format 3's key sent to the slot) is equivalent under the contract (the slot is the same
  exact decode). The hazards now end the arrays in the last 16 bytes / words below 32 MB, and mutant 6 is format 13 inline
  (iosGetSinCosf from the local register file); all runs below are with them.
- **The host was loaded** (1-minute load 22-102 through the round, other projects): the A/B gate is < 10 (section 4).

## 1. What step 3 is and what this round coded

docs/nb26_motion_view_design.md designs a host `MotionView` per motion header, kept across calls (filled lazily, dropped on
free / move / relocation, checked against `out` per call), so the per-key pointer chase and the channel's finite test go away.
Its proof needs a census build in Vita3K (the view against guest RAM at every call) and invalidation hooks in the module system;
that is more than one round. This round codes the part that needs neither and is exact by construction: the view of one call.

game/overrides/motion_core.h:

- `View` (new): the keys loop's header (+8 the format bytes, +0x10 the channel words, +0x14 the channel count), its format bytes
  and its channel words through host pointers when they lie in main RAM (every motion the game loads is one relocated XFF image in
  the garbage heap); else through the guest view, as before. The reads stay live and at the MIPS's points (a key's store over the
  header or the arrays is seen by the next read, as by its lw / lbu), so no copy has to be kept equal to guest RAM. The ranges are
  tested once a call for the call's key count n (the clamped count, or 1 for a count whose 64 bits are negative) and again only
  when the header's +8 / +0x10 words change under the loop (a key landed on them). keys<Big> runs on it; the guest view's
  per-read range test is gone from the loop.
- `curveKey`: the curve table word read once a key (through a host pointer: the table is module data in main RAM) and the fast
  formats tried first (curve_core's `fastAt`, which reads nothing past the channel's test and writes nothing when it does not
  take the key). Before, every key ran the purity switch on the table word, then fast() read the word again and switched on it
  again. Formats 2 / 13 and a word that names no case still go to the slot; every other key to the exact body, as before.

game/overrides/curve_core.h: `Eval::fastAt(fmt, index, target)`, fast()'s body with the word given; fast() reads it and calls
fastAt (D3's d2c::curveCore and the slot unchanged).

## 2. Proof

**tools/nb27_viewcheck.py** (new): nb24_motioncheck's driver and contract (both sides in the game's float mode; every callee but
curveEval / manager_sub_010B81F8 a recording stub; compared: every stub call's record, pc, the saved registers, f20-f31, all
memory but the dead stack) on the three functions that run the keys loop (GetMotionIntFrame, manager_sub_010B81F8,
GetMotionFloatFrameNoCaribration, the generated code against motion_core), with one of the View's hazards a case:

| hazard | what it tests |
|---|---|
| out over the header (0-3 qwords before it) | a key rewrites +8 / +0x10 / +0x14 under the loop: the arrays tested again |
| out over the format bytes / the channel words | a key rewrites what the next keys read (live reads) |
| out over the curve table | a key rewrites the word a later key dispatches on (the jr to a word that names no case: both sides end the case there, same calls and memory) |
| the header at the top of RAM | the header straddles 32 MB: the guest view |
| the arrays ending in the last 16 bytes / words below 32 MB, or past 32 MB | straddling / ending on the top: host or guest view by the exact range |
| iosGetSinCosf (formats 2 / 13 through the slot) writes the header | a guest call changes the header under the loop |
| a random header pointer | low RAM, past 32 MB |

Paths and hazards reached in the 60 000-case run: the header through host pointers 29 019 calls / the guest view 3 062; the
arrays host 27 616 / guest view 4 465; arrays tested again after the header changed 2 477; the slot (formats 2 / 13, unknown
words) 15 670 keys, inline 820 284; every hazard ~6 900 times; 1 744 jumps to a word that names no case, on both sides at the
same key. Every generated branch of the three functions reached both ways.

Mutants (3 000 cases a function each), all caught:

| mutant | what | differ |
|---|---|---:|
| 1 | the arrays not tested again when the header changes | 236 |
| 2 | the header's range test 0x10 bytes, not 0x18 | 144 |
| 3 | the channel words' range n bytes, not 4n | 18 |
| 4 | the arrays' range one entry short | 9 |
| 5 | the header's +8 / +0x10 not read again after a key | 236 |
| 6 | format 13 (iosGetSinCosf) decoded inline on the local register file | 576 |
| 7 | the table word kept from an earlier key | 63 |

The proof chain on the final code (tools/nb27_chk.sh, tag c, at 62be57fb):

| check | cases | result |
|---|---:|---|
| nb27_viewcheck | 60 000 (3 x 20 000) | **0 differ**; mutants 1-7 all caught |
| nb26_d3curvecheck | 50 000 (23 870 in the contract) | 0 differ; mutants 1-5: 1 426 / 252 / 1 625 / 1 625 / 281 differ |
| nb23_curvecheck | 30 000 | 0 differ; mutants 1-15 all caught (4 to 4 000 differ) |
| nb24_motioncheck | 100 000 a function (500 000) | 0 differ; 54 generated branch ways, none unreached; every native path reached |
| nb25_motioncheck | 80 000 a function (320 000) | 0 differ; 32 branch ways, none unreached |
| nb24_motioncheck mutants 1 / 3 (their text is in the changed code: the loop's test, format 2 inline) | 2 000 a function | caught: 61 / 433 differ of 10 000 |
| nb24 host bench | 100 000 iters | native / generated 0.99-1.63x, native / NB23 1.03-1.99x (as NB24-NB26; host load 70-100, so no old-vs-new claim) |

tools/nb24_motioncheck.py: mutant 1's text follows the loop's new form (the test is the same).

## 3. Builds and gates

| build | what | errors / overlap | sp-based NEON | room | size text | elf / vpk |
|---|---|---|---|---|---:|---|
| nb27a | ade320de (View fallbacks inline; no LiveArea art) | 0 / 0 | 0 of 2 322 | 0001e000 | 21 089 552 | 37 506 860 / 13 475 200 |
| **nb27b** | **62be57fb (the fallbacks out of line, cold)** | **0 / 0** | **0 of 2 322** | **0001e000** | **21 086 904** | **37 506 544 / 14 424 760** |

nb27b's text is -324 bytes on nb26b's 21 087 228: keys<true> / keys<false> 0x3b50 bytes each (nb26b 0x3bc0), View::guest8 /
guest32 0x22 / 0x20; Eval<LocalFile>::exactBody unchanged (0x4396). PS2X_VITA_RELA OFF; art: 13 of 13 files byte-equal to
install-gp1's VPK (art_local); nb_check 0 faults (1 311 forwards); co1_reach 0 wrong (1 287 left out, 174 must stay);
nb11_retire --check 251 functions, 0 paths.

Nothing new became dead: curveKey no longer calls body<true>, but body<P> stays for the slot (run<P>), and fast() for D3.

## 4. Vita3K

@V3K@

## 5. grand_total

409 251 (nb26, aaab2488) -> **409 244** (tools/grand_total.py --rev HEAD): overrides other ram 45 118 -> 45 111 (-7). motion_core.h: the loop's
seven guest reads (+8 twice, +0x14, +0x10 twice, the format byte, the channel word) are three guest-view fallbacks in View (one
of each kind) and one range test; curveKey's table word is a host read.

## 6. What is left (step 3's rest, docs/nb26_motion_view_design.md)

- **The view across calls.** The per-channel data (format, decode target, the eight offset / scale words with their finite test
  done, the key table's host pointer) kept per header, so a key is only its decode. Needs: a census build (debug only, compiled
  out by default) comparing the kept view with guest RAM at every keys call on the boss route / areas12 / the boots, expecting 0;
  invalidation from the native isysDeleteObjManager destructor path and iosFree's native body (freed ranges), a generation bump
  on every garbage-heap move and every isysResolveOneModuleObj / relocation; the per-call `out` overlap test (this round's View
  already reads live, so it is the fallback). Then the motioncheck driver with free / reload / move between calls and mutants
  for a missed invalidation and a missed overlap. Expected gain: the channel's finite test (two NEON loads and compares) and the
  channel word / table word per key. Measure on the host bench first.
- **The slot's exactBody (CtxFile)**, the one curve_core exact body left besides LocalFile's (~17 KB).
- **The A/B vs nb26b** in a quiet window (section 4).

## 7. Kit

@KIT@
