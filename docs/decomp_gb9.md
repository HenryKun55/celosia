# Round GB9: the line object's GS packet, the collision walk's weak-point hit test and the two frustum clippers, remade as host C++

Round GB8 (docs/decomp_gb8.md, section 7) left these as the biggest reached generated bodies with no holder, after printf's core
(sub_00107FF8, which keeps a round of its own):
- lineObjectDispImmediate (893 markers, VU0, 64-bit tag arithmetic, seven calls);
- gamecore_sub_013FBBB0 (820, VU0).

GB9 wrote both, and the next two in the list (the immediate-mode GL layer's frustum clippers manager_sub_0108C188, 625, and
manager_sub_0108C9C0, 535), as host C++, proved each against its generated body and retired the bodies through the tooling.
GB9 also ran the memory card's save path for real in Vita3K (section 6), since GB8's cardSave native had only been proven by the
checker and the boss route answers "No" at the save prompt.

## 1. What went native

| function | address | markers | native (SOTC_REMADE, game/overrides/gb9_native.cpp) |
|---|---|---:|---|
| lineObjectDispImmediate (the line object's GS packet) | 0x1092f50 | 893 | `gb9l::lineDisp` (game/overrides/gb9_line.h) |
| gamecore_sub_013FBBB0 (the collision walk's weak-point hit test) | 0x13fbbb0 | 820 | `gb9f::weakPointHit` (game/overrides/gb9_fbb.h) |
| manager_sub_0108C188 (the polygon frustum clipper) | 0x108c188 | 625 | `gb9m::clipPolygon` (game/overrides/gb9_mgr.h) |
| manager_sub_0108C9C0 (the segment frustum clipper) | 0x108c9c0 | 535 | `gb9m::clipSegment` (game/overrides/gb9_mgr.h) |

All four are whole MIPS functions (each ends with its own `jr ra` and is entered by its own `jal`, or for 0x13fbbb0 as the
collision walk's per-surface callback that nb_native_45's GetCollisionDBGroupCallBack hands over). Each header's opening comment
describes the function step by step. In short:

- **lineDisp** makes a display object (isysCreateObj), writes its GS packet (the GIF tag, the four GS fields packed into one
  64-bit word, the primitive by kind), builds its two matrix packets from the camera's matrix times the object's frame, links it
  into the group, copies and scales the matrices by the stack word's path, uploads the micro code and chains the packets into the
  display list, then asks for the object's deletion.
- **weakPointHit** finds the first character and its AI work, reads the surface's attribute word (bit 56 against the hard mode),
  gets the weight (a boss part's damage mixed and clamped, or 1 for the other kinds), the weak point's angle and the surface's
  boundary point, and computes the facing cosine on VU0. When the cosine passes the cone and the best so far, and the point is
  within reach and the clipped segment hits, it fills the query's hit record (distance, normal dot, weight, attribute, index,
  slot, the damage record's two words, the geometry) and returns the surface's second word.
- **clipPolygon / clipSegment** clip a polygon (or a two-vertex line) against the six planes of the view volume in clip space,
  one plane after another, ping-ponging two vertex buffers. Each vertex goes through the two matrices kept in VU0 (vf11-vf18) and
  is judged by vclipw; the crossing points of the three per-vertex vectors are made by hand between the vertex appends (0x108f858).
  The segment clipper ends early when CLIP's newest 12 bits are 0xfff and returns at once when both vertices are out of one plane.

**The contract** is GB7 / GB8's (gb2_core.h / gb6_path.h): values in locals, the guest context written only at the calls and the
return; every memory store in place, in order, before each call; the argument registers the MIPS sets since the last call set;
s0-s7 / fp and f20-f22 with the code's values in the context at every call; all of VU0 as the MIPS leaves it, each instruction with
the generated code's macro variant; at the return s0-s7 / fp / ra / f20+ read back from the frame. The jal words and lineDisp's
loader-linked pair (0x1092f58 / 0x1092f88) are read at run time, as the generated code reads them.

Points found while writing them:
- **The clippers keep CLIP in the context.** ctx->vu0_clip_flags (the 24-bit judgement history: every vclipw shifts it left by 6
  and ors the new judgement) is read and written exactly as the generated macros do. The natives keep it in a local loaded at the
  entry and after every guest call and store it back before every call and at the return. sotc_native.cpp's mdsjoin / mdstrace
  wrap the clippers' slots (0x108c188 / 0x108c9c0) whatever holds them, so they see the value the MIPS would leave there.
- **clipPolygon's edge loop re-reads the count every step** (`div` / `mfhi` for s1 + 1 mod n), and hi / lo of that `div` are
  stored before every call, as the MIPS leaves them.
- **clipSegment's early return** leaves v0 = the plane pair's mask and v1 = CLIP & the next mask (the delay slots' values); the
  slot wrappers in nb_bound.cpp read v0 / v1 / f0 after the clippers, so the native sets them.
- **weakPointHit's v0** gets the 128 bits of a VU0 register where the MIPS moves one into it (qmfc2), not only the low word.

## 2. The proof

`tools/gb9_check.py` gathers one module per function (tools/gb9c_line.py, gb9c_fbb.py, gb9c_mgr.py: the state generator, the
callee results and the mutants) and reuses GB8's checker: tools/gb2_check.py's driver, with gb4_check's stricter records and
gb7_check's s-reg / f20-f31 records and empty-function bench.

What is compared: at every guest call VU0 vf1-31 + ACC (and CLIP), the 128-bit argument GPRs (nb_abi's IN masks), fcr31 without its
C bit, s0-s7 / fp, f20-f31, and the hashes of the regions and the frame's temporaries; at the end all of VU0, Q, CLIP, the status,
fcr31, s0-s7 / gp / sp / fp / ra, f20-f31, v0 (and v1 / f0 for the clippers), and all 32 MB of memory, the whole frame included.

| function | cases | differ | guest calls | branch ways | mutants |
|---|---:|---:|---:|---|---:|
| line (0x1092f50) | 20 000 | 0 | 310 109 | 6 branches, 12 of 12 walked | 42 / 42 |
| fbb (0x13fbbb0) | 20 000 | 0 | 100 693 | 35 branches, 68 of 70 walked, 2 impossible by construction | 43 / 43 |
| c188 (0x108c188) | 20 000 | 0 | 77 343 | 9 branches, 17 of 18 walked, 1 impossible by construction | 39 / 39 |
| c9c0 (0x108c9c0) | 20 000 | 0 | 22 562 | 13 branches, 25 of 26 walked, 1 impossible by construction | 34 / 34 |

**Ways impossible by construction** (each argued in the checker's NEVER table, printed with the run):
- fbb 0x13fbebc taken: f3 is clamped to 0..1 and the divisor 1 - *0x1466c28 is > 0 on that way, so the quotient never compares
  below +0 (ps2FpuCompareKey: -0 == +0);
- fbb 0x13fc04c taken: s2 is unchanged since 0x13fbd14, which already returned when s2 & 0xf80000000 is 0 on this way;
- c188 0x108c304 taken (the edge loop's divide by 0): the count is re-read from the word the guard or the loop test found > s1 >= 0,
  with no store or call between;
- c9c0 0x108cafc taken: vclipw never sets both bits of one axis (+ only for sign 0, - only for sign 1), so CLIP's newest 12 bits
  are never 0xfff.

**Mutants**: each a real change, run on 2 000 cases with GB_MUT_TIMEOUT 300 s; all 158 caught. fbb's mutant 13 (no kind at all:
the slot ~0 as 5) was missed in chk/fbb2.out (0 of 2 000) and caught on its own in chk/fbb_m13.out (35 of 2 000) just before the
commit. Because the record does not show what changed between the two runs, fbb's cases and all its mutants were run again
with the committed header and checker (chk/fbbf.out, 12:40-12:44): 20 000 cases, 0 differ, the same branch counts, 43 of 43
caught, mutant 13 in 36 of 2 000.

Logs: build/agent-scratch/gb9/chk/line1.out, mgr2.out (both clippers, final), fbb2.out + fbb_m13.out, fbbf.out (fbb's cases and
mutants again with the committed generator). They are in the kit (section 6).

**Bench**: -O2 host, guest calls stubbed (every callee answers 0), three runs each. Times are ns per call, generated -> native;
"bodies" subtracts the empty function (the harness's context copy, 16-21 ns).

| function | run 1 | run 2 | run 3 | host load |
|---|---|---|---|---|
| line | 168.4 -> 115.3 (bodies 1.54x) | 168.2 -> 115.3 (1.53x) | 168.2 -> 116.5 (1.52x) | 8-10 |
| fbb | 27.6 -> 26.4 (1.12x) | 28.0 -> 26.5 (1.15x) | 27.9 -> 26.3 (1.16x) | 8-12 |
| c188 | 126.5 -> 112.3 (1.15x) | 127.0 -> 111.9 (1.16x) | 126.0 -> 111.5 (1.15x) | 10-15 |
| c9c0 | 48.1 -> 43.6 (1.17x) | 48.6 -> 43.8 (1.18x) | 44.4 -> 42.9 (1.05x) | 10-11 |

All four natives are at least as fast as their generated bodies on the host. These figures show the direction only; they are not
console measurements. Earlier drafts were slower (fbb 0.50-0.55x, c9c0 0.82-0.89x: chk/fbb1.out, mgr1.out); the final headers
replaced them.

## 3. The retirement (tooling only)

- docs/gb9_removed.txt: 4 `entry` lines (0x1092f50, 0x13fbbb0, 0x108c188, 0x108c9c0).
- `tools/nb11_retire.py --dead` wrote game/runner_dead.txt: 1 580 -> 1 584 names (4 added, 0 dropped). The file was not edited by
  hand.

## 4. Checks on the tree

| check | result |
|---|---|
| nb_check | 0 faults (1 311 forwards, 6 996 natives with their results) |
| co1_reach | 1 584 left out, 158 must stay, 0 wrong |
| nb11_retire --check | 0 paths (548 functions) |
| gb1_reach --check | 238 listed gone, 0 reached |

## 5. grand_total

`tools/grand_total.py --rev HEAD --runner build/runner`: **361 936 -> 359 704** (-2 232).

| part | gb8 | gb9 | change |
|---|---:|---:|---:|
| generated bodies compiled (files) | 500 | 496 | -4 |
| generated bodies compiled (markers) | 62 800 | 59 927 | -2 873 |
| overrides (markers) | 299 122 | 299 763 | +641 |
| stubs (files) | 1 580 | 1 584 | +4 |

## 6. Builds, gates, Vita3K

**Build gb9b**: Vita release with the PGO profile, -j6 in a shared slot under memcap 5 120 MB, kit in build/agent-scratch/gb9. It
was built from the snapshot of 03424a75 (src/game and src/PS2Recomp equal to the tree's); the later commits change only tools/ and
docs/. gb7a (GB7's head, where the memory card's save writer is still the generated body) was built the same way as the reference
for the save test.

| gate | gb9b |
|---|---|
| errors | 0 |
| overlap | 0 |
| sp-based :128/:256 NEON accesses | 0 (of 2 343 hinted) |
| room | 0x1e000 |
| PS2X_VITA_RELA | OFF |
| art | 13 of 13 files byte-equal to install-gp1 |
| .text | 20 501 194 bytes |

| file | md5 |
|---|---|
| gb9b.vpk | 46bea38d41bc9b4caeeee548b1e0d5d0 |
| gb9b.elf | 75b78fbbb2e2aefbad732a7da5da2da6 |
| gb9b.eboot | 2c63253538a97215e5d5c42b216baf45 |

**Vita3K** (240 MHz, muted, own trees ../vita3k-celosia-gb9 / -gb9b, V3K_CAP_MB 5 120, each run under shared/v3klock.sh and one
shared slot). The order allowed the boss route and one Load Game boot. GB9 ran the boss route as the save test (tools/gb9kit/
savetest.sh): NB10's route through the Valus kill, with the save prompt answered (in_bosssave.txt), 3 600 s, the tree's card copy
kept. The same route ran on gb7a as the reference. No A/B was run.

| run | result |
|---|---|
| save_gb9b | Booted on try 1, ran 3 600 s (frame 51 383; the host load was 27-45, 22 wall-clock gaps of 3-14 s, host starvation, not a code fault). Valus found at frame 5 282, his handle went to 0 at frame 12 737 (the kill). The sheets (sheets/save_gb9b_route.png, save_gb9b_prompt.png) show the fur climb, the stabs, the light, "Would you like to save? Yes", the card list, "Save complete.", Mono on the altar and Wander at the shrine. `[mc2] slot 1: saved at 505.29 s: 42 pages in 2 pieces`. 0 Unhandled, 0 x1dead, 0 floor, 0 Vita3K crashes. |
| bl3_savegb9b_1_1 | Load Game boot from save_gb9b's card: OK (412 -> 2 658 -> 3 487). The card menu opens on the new file ("Shrine of Worship, 5 Defeated, 1:55:48"), it loads, then the shrine and its voice ("A giant lurks underneath the temple..."). 0 Unhandled, 0 x1dead, 0 stalls; load max 27.3 s (host load). |
| save_gb7a | The reference: booted on try 1, 3 600 s (frame 106 946), Valus found at 5 364, killed at 17 529; "Save complete." ("Shrine of Worship, 5 Defeated, 1:54:10"); saved at 381.63 s, 42 pages. 0 Unhandled / x1dead. |
| heap_gate | All three OK: alloc fails 0, arena peak 96.0 / 86.9 / 96.1 MB. |
| fcheck | Flight recorders have no gaps. |

**The save input.** in_bosssave.txt presses UP + CROSS at "Would you like to overwrite?" (its cursor starts on "No"). In both runs
that prompt was left with "No" and the UP landed on the file list, which wraps to the tenth file ("New file"); the CROSS then saved
the game there as a new file. So both runs took the same way: the directory and the main file found (size 0x37c00), the new save's
header and name record written, the card's header updated (index 9). The Load Game boot read that file.

**The card diff** (runs/save_gb9b/card.ps2 against runs/save_gb7a/card.ps2, both 8 650 752 bytes, both from the same
Mcd001-m7 copy). 339 bytes differ: 35 are the pages' ECC bytes (+512..527 of each changed page), 304 are data, in 9 pages. The pages
each run changed from Mcd001-m7 are the same in both (86, 88, 90, 490, 492-501, 522). Offsets below are in the main file
BASCUS-97472nico (its data starts at page 90); cardSave puts the card's header at 0, the save's header at 0x800 + 0x5800 * index
(0x32000 for index 9) and the game's name record (0x5400 bytes, written by the game's callbacks) at 0xc00 + 0x5800 * index (0x32400).

| where | gb7a | gb9b | what it is |
|---|---|---|---|
| directory entries (pages 86 and 88), +25..27 | 01:54:05 | 00:50:32 | the folder's and the file's modified time (sec / min / hour, Japan time): when each run saved |
| file 0x2c-0x2d (card header), 0x3202c-0x3202d (save header) | 0x000645b0 | 0x00065c8a | state block +0x14 = play time in frames (60 a second): 411 056 = 1:54:10, 416 906 = 1:55:48, the times the menus show; the high half 0x0006 is equal |
| file 0x36034-0x36035 (name record +0x3c34) | 0x45b0 | 0x5c8a | the same play time inside the game's own record |
| file 0x32e38-0x32e3a / 0x32eb8-0x32eba (name record +0xa38 / +0xab8) | 13.0719 / 0.126797 | 12.6797 / 0.130719 | two floats of the game's state (low three bytes differ, exponent equal) |
| file 0x330f0-0x3328f (name record +0xcf0, 52 records of 8 bytes) | positions | positions | a ring of int16 x / y / z points with a head flag (+6): the same kind of points in both (around 2 081, 48, 1 852 and 2 550, 700, 2 600), the ring's start and content differ with when each run saved |
| file 0x32403 (name record +3) | 0x08 | 0x48 | one bit (0x40) of a packed word of the game's record; the other 63 bits of that dword are equal |

Everything cardSave writes itself is equal: the card header's and the save header's ids, index, +0xc = 1, the state block's flags
(dword 0x0000002280000017 in both: the 0x200 / 0x400 / 0x800 bits the writer may set are clear in both), the directory entries' sizes, clusters and
created times, the FAT, the icon.sys entry. The differing data bytes are the save moment (wall-clock time, play time) and the
game's own record, which the game's callbacks fill, not the writer. The generated writer (gb7a) and gb8c::cardSave (gb9b) wrote
the same card; the game accepted gb9b's file on Load Game. Nothing in cardSave was changed.

The kit is in build/agent-scratch/gb9-kit: gb9b.vpk / elf / eboot, md5.txt (with both cards' md5), cards/ (both saved cards),
sheets/ (save_gb9b_route.png, save_gb9b_prompt.png, save_gb7a_prompt.png, boot.png), mkkit.sh and logs/ (gates, art, checks,
val.log, heapgate, fcheck, the three err.txt files, bl3's log and verdict, and the proof logs line1, fbb1 / fbb2 / fbb_m13 / fbbf,
mgr1 / mgr2).

## 7. What is left

- The next reached bodies with no holder: sub_00107FF8 (printf's core, 1 284; its own round), then tools/gb9kit/noholder.py's list.
- modelDisp, texResetVRAMRequest, doit_cameraman_manager and the motion / curve family stay with their lanes.
- The scripts are in tools/gb9kit (mkkit.sh, build.sh / buildA.sh, gates.sh, art.sh, checks.sh, proof.sh / proofs.sh,
  savetest.sh, valgb9.sh, watch.sh, setup.sh, sync.sh, vita3k.sh, fcheck.py, noholder.py, words.py, samecode.py,
  in_bosssave.txt); the checker is tools/gb9_check.py with tools/gb9c_*.py.
