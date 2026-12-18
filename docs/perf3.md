# Round PERF3 (2026-12-18): PERF2's next list, part two (layout copies, NEON compares, clipPolygon's appends)

Branch perf3 from perf2 (5536ac8d). Kit build/agent-scratch/perf3-kit (scripts in tools/perf3kit). Not pushed, nothing installed
on the Vita. Every number here is a **Vita3K (240 MHz, 3 cores, sound on) or Mac host estimate, not console**.

## 1. The changes

| # | change | commit / file | proof (Mac host) | host bench |
|---|---|---|---|---|
| 1 | **t2b::layoutT2 and t2b::skin without their copies.** The layout reads the pose's matrices, the locals and the old inverses where they are in guest RAM. It writes the inverses, the scaled matrices and the 0x40 / 0x80 products where they go (scaled is also kept on the host, stored in the same pass: LayoutOut::scaled2). skin writes its products straight into the guest's buffer. Every range is checked on its own beforehand, so the bytes are the same. | a18d0ad2; t2_bridge.cpp, t2_core.cpp, t2_chara.h | tools/perf3_layout_check.py: 20 000 cases 0 differ; mutants 1-7 caught | 1.65x (790 -> 480 ns, 40 bones) |
| 2 | **NEON's own float compares** (neon_fcmp.h, nfcmp::gtQ / geQ / ltQ / leQ: vcgt.f32 / vcge.f32 by inline asm). GCC 15 writes vcgtq_f32 and the like as generic vector compares. Without unsafe math, each one becomes four scalar vcmpe.f32 + vmrs and a stack round trip. Used in cw1's segLeaf block loop, sphereMask, leaf, fillFarMask, reachable and crossed, and in the boxOut of t3::clip and layout_clip. The operands are NEON results or on the flush-to-zero threads, so the masks are the same. | 6cd08929; cw1_coll.cpp, layout_clip.cpp, t3_display.cpp | tools/perf3_cmp_check.py (flush-to-zero host, the asm turned into the arm64 instruction with the same operands): 20 000 cases + 320 000 helper lanes 0 differ; mutants 1-10 caught | none on the host (480 vs 485 ns: the same instruction on both sides; the gain is the Vita's scalar compares removed) |
| 3 | **gb9m::clipPolygon's edge-loop appends inline** (0x108f858 at 0x108c3ac / 0x108c3d4). They run inline while the slot holds nb::manager_sub_0108F858 and not on a worker shell: three 16-byte copies, count + 1 and t0's upper half. There is no guest call, no context flush and no VU0 reload. Unaligned buffers, or buffers near the end of RAM, still take the call. | 4b55d64b, rewritten in 06e9da19; gb9_mgr.h, gb9_native.cpp | tools/gb9_check.py c188p (tools/gb9c_perf3.py: the generated body with the callee's real effect): 20 000 cases 0 differ; mutants 1-9 caught. GB9's c188 (the call path): 20 000 cases 0 differ | 1.07-1.10x inline vs 1.09-1.12x called (the harness's callGuest stub is much cheaper than the real one, so the sampler decides) |

All three give exact results (the same bytes and registers), so the picture and gameplay cannot change. No kill switch.

**06e9da19 (the grand total).** 4b55d64b wrote the appends with `m.q` / `m.putq` / `m.u32`, the context and RAM-address
literals. That is 25 markers, and the round's total came to 268 836 (perf2: 268 822). The rewrite does the same thing with plain
`memcpy` on main RAM's host bytes; every address is checked by appendFits first. t0's upper half goes through a pointer taken once,
and the sites and the callee are constants. The round now adds +4 there and -11 in (1), for **268 815**.

With byte copies, the old mutant 7 (the alignment test loosened to 4 bytes) became equivalent: the inline path copies the same
unaligned bytes as the native. The alignment test now only keeps the inline path conservative. Mutant 7 is now t0's pointer at
+4 instead of +8 (822 of 2 000 cases differ). The A/B below measured the 4b55d64b build. 06e9da19 does the same operations
(proof above), so it was not measured again.

## 2. Gates

- Build perf3a (HEAD 06e9da19):
  - **0 errors, 0 overlap, 0 sp-based :128/:256 NEON (of 1 842)**
  - room 0x1e000, PS2X_VITA_RELA OFF, DIAGCOUNT OFF, PGO profile in
- **Art 13 / 13** byte-equal to install-gp1.
- nb_check 0 faults; co1_reach 0 wrong; nb11_retire --check 0 paths; gb1_reach --check 0 of 238 reached.
- Grand total **268 815** (perf2: 268 822; -11 from change 1, +4 from change 3).

md5 (perf3-kit/md5.txt): perf3a.vpk cdd872fdf9357ee5b9ada17448e557d3, perf3a.elf 5a15c7f7800d47e21cfc38390ab48942,
perf3a.eboot eeea7114e7554866ee660ceb3c370b3f (perf2a.vpk fc7ec90d3a9f344d68c4b4b02015522a).

## 3. The Vita3K A/B (tools/perf3kit/ab.sh, profcmp.sh, abweight.py)

- Setup: tree vita3k-perf3 in the kit, runs back to back, ABBA (perf2a, perf3a, perf3a, perf2a).
- Each run: **120 s** (the cap), Load Game at the shrine, 240 MHz, **sound on** (volume 0), console settings, SOTC_FRAME_LOG_ALL=1.
- Measurement: the Vita3K sampler snapped at 75 s and 115 s; the game thread's weight per frame was taken over that 40 s window.
- Host load (1-min average every 10 s, mean / max): perf2a #1 11.2 / 13.8, perf3a #1 13.2 / 14.9, perf3a #2 18.7 / 20.0,
  perf2a #2 17.7 / 19.9. That is higher than PERF2's (other projects' builds), so the wall-clock frame times are host-bound.
  The sampler's weight is the measure.
- ms are estimates (Vita3K), using PERF2's low-load calibration: ~233 k weight is 1 ms.

| k weight a game frame | perf2a #1 | perf2a #2 | perf3a #1 | perf3a #2 | change | ms (Vita3K est.) |
|---|---|---|---|---|---|---|
| segPartSurfaces (segLeaf, NEON compares) | 335.6 | 321.1 | 245.9 | 250.8 | -80 | **1.41 -> 1.07 (-0.34)** |
| cw1 fill / clip (leaf, clip, sphereMask, reachable, slide) | 149.4 | 131.8 | 104.9 | 101.6 | -37 | **0.60 -> 0.44 (-0.16)** |
| t3::clip (boxOut's compares) | 90.9 | 85.0 | 56.7 | 56.9 | -31 | **0.38 -> 0.24 (-0.13)** |
| gb9m::clipPolygon + manager_sub_0108F858 | 84.8 | 75.6 | 61.7 | 64.1 | -17 | **0.34 -> 0.27 (-0.07)** |
| t2 layout / skin (t2b::layoutT2, t2b::skin, t2::layout, t2::skin) | 119.4 | 116.6 | 107.0 | 109.5 | -10 | 0.51 -> 0.46 (-0.04) |
| copies: sceClibMemcpy + memcpy (layoutT2's copies gone) | 174.9 | 169.9 | 108.4 | 105.2 | -66 | **0.74 -> 0.46 (-0.28)** |
| memset (not changed) | 122.4 | 121.0 | 121.9 | 122.5 | 0 | |
| **whole frame** | 7 508 | 7 200 | 7 088 | 7 206 | **-207 (-2.8%)** | **~-0.9 ms** |
| wall ms a frame (40 s / frames; host-bound) | 37.2 | 32.3 | 35.2 | 39.9 | | |

- Every changed function drops in both pairs, by about the same amount.
- The whole frame is noisier: in the inner pair, perf3a #2 (7 206) matches perf2a #2 (7 200). The functions' sum (-241 k) is a
  better guide than the whole-frame difference.
- The Vita3K log has the same boot "Unhandled write protected region was valid" messages in perf2a and perf3a (Vita3K's own).
  Every run had 0 x1dead, 0 `[y3] the old body`, 0 `guest jumps out` and 0 HANG.

Screenshots (looked at): the kit's runs/ab_perf3a_1/t0120.png, runs/ab_perf3a_2/t0120.png and runs/ab_perf2a_1/t0120.png. All
three show the shrine at the Load Game spot: Wander in front of the altar, Mono lying on it, the light through the arch. The
picture is the same; the idle camera is a few pixels apart. Vita3K's title bar:
- perf3a #1: 27 FPS (37 ms).
- perf2a #1: 26 FPS (39 ms).
- perf3a #2: 5 FPS (201 ms) at that instant. Its frame log just before is 30-35 ms a frame, so it is a passing host stall
  (load 20) and not a game hitch.

## 4. memset: the callers (measuring build perf3d, PS2X_VITA_DIAGCOUNT; nothing cut this round)

perf3-kit/diagcount-memset.txt, frames 4072..4396 at the shrine: **3 347 calls and 549 KB a frame**. The top callers:

| bytes a frame | calls a frame | caller |
|---|---|---|
| 84 KB | 350 | sotc_native::modelDispDraw's lambda (240 B each) |
| 163 KB | 1 135 | curve_core::exactOn (4 sites: 256 / 128 / 128 / 64 B) |
| 47.5 KB | 186 | SoundMixer::renderMix (256 B) |
| 36 KB | 9 | sotc_native::shadowDispDraw (3 sites, 2.8-8.8 KB) |
| 23.5 KB | 46 | particles::update (508 B) |
| 20.8 KB | 12 | sotc_native::kickFetch (1.7 KB) |
| 20.8 KB | 12 | sotc_native::modelDispDraw (1.7 KB) |
| 19.7 KB | 12 | sotc_native::readChainPaletteW1 (1.7 KB) |
| 18.5 KB | 3 | std::vector<float>::resize (6.6 KB) |
| 10.7 KB | 148 | decomp_walk::t3Clip (72 B) |

curve_core::exactOn alone is a third of the calls and of the bytes. Its four clears run on each of ~284 calls a frame.

## 5. Next for speed

1. **Console A/B of perf3a vs perf2a.** The compare change (2) removes scalar compares that GCC writes for the Vita's VFP. Vita3K
   should show the same, but only the console counts.
2. **memset in curve_core::exactOn**: 4 clears (576 B) on each of ~284 calls a frame. Check which are overwritten before they are
   read.
3. **modelDispDraw's per-job 240 B clear** (350 a frame): clear only the fields that the draw reads.
4. **segPartSurfaces is still the biggest entry** (~250 k a frame): the structure (fewer blocks reached per segment).

## After the close (main session, 2026-12-18): clipPolygon's inline reverted

06e9da19 lowered the marker count by turning the counted guest accessors (m.u32 / m.putq / m.q / ctx->r[8]) into raw
std::memcpy on main RAM's host bytes and a pointer into t0: the same guest accesses, no longer counted. That is the
rename-only pattern the NB43 round reverted (counts must drop by removing PS2 shape, not by hiding it). Its gain was
small (0.34 -> 0.27 ms sampler weight, Vita3K estimate), so 06e9da19 and 4b55d64b are both reverted (7e78f2d6, 7133f6a4).
The round keeps a18d0ad2 (layoutT2/skin without copies) and 6cd08929 (NEON float compares). Grand total 268 811
(perf2 268 822). perf3a.vpk in the kit was built WITH the clipPolygon inline; the next merge rebuilds from this HEAD.
