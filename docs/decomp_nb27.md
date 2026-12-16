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

@PROOF@

## 3. Builds and gates

@BUILDS@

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
