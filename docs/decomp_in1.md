# Round IN1 (2026-12-07/08): the opening (title, New Game, the eagle) on the console

Branch in1 from cr1 64f35420 (m4 + CR1's fixes). Kit: `build/agent-scratch/in1` of this worktree (the cr1 kit's scripts, sync.sh
copies game/pgo; new: one.sh, the `newplay` route = LD3's in_newplay.txt: New Game, the opening played). Vita3K tree
../vita3k-celosia-in1, 240 MHz, 3 cores, the console's own settings.cfg (cr1c run, volume 0) for the intro runs; the gate routes
with the kit's old settings file, as cr1's kit ran cr1c.

State words: **measured** (a number from a run), **tested** (a check passed), **written** (compiles, never run), **estimate**.

## 0. Failed checks and open problems first

- **The intro is NOT faster on the console from this round.** The console's intro is GPU-bound (section 1) and Vita3K cannot time
  the console's GPU. No GPU change was made: the pixel model (px98) does not explain the console's numbers (section 3), so any
  change would be a guess. This round ships the measurement for the next console run instead (section 4).
- tools/grand_total.py: 1 678 770 -> 1 678 764 (only the frame-rate caps' deletion; no PS2-shaped subsystem removed).
- The PS2-style raster (dbg_show_native=0) in Vita3K runs at 0.4 fps (a_gs): no use as a picture reference for the intro; m3b (the
  build before WV1 and LD1/LD2) is the reference instead.
- Between 23:40 and 23:56 and again 02:42-02:47 the machine denied every access to ~/Documents (EPERM, macOS); the runs of those
  windows (p_intro's copy, chain2's shrine run, d4's sixth boot's log line, the boots and A/B left in chain7) were redone or
  recovered from the Vita3K tree.
- The console and Vita3K disagree on the intro's work in two ways this round could not explain (section 1): the console draws the
  water's mirror every frame in the eagle window (Vita3K skips it) and sends ~5x fewer draws for the same vertices.
- The "intro at 30 fps without a drop under 25" target is not reached on the console (not measurable here); the round's Vita3K
  numbers are in section 5.
- The scene names of the console's frames after ~1000 are estimates (the console log has no pictures).

## 1. What the console's log says (run-20261207-cr1c, frames 0-2000, SOTC_CAP20=1, SOTC_LOG_STDERR=0)

Scenes named by frame ranges, the draws / targets of the frame log, the `[r93]` / `[r94]` lines and the time since New Game
compared with Vita3K's shots (the scene names after frame 1000 are estimates: the console's frame log has no picture).

| frames | scene | frame | game thread CPU (`cpu game`) | render thread CPU | present (swap) | what limits |
|---|---|---|---|---|---|---|
| 0-440 | boot, logos (1-3 draws) | 17-23 ms | 3-11 | 1-6 | 10-23 | vsync / boot loading |
| 463-573 | title (the land, 144 draws, 8 targets, 116k vertices) | 83 ms (12 fps) | 18 | 4.5 | 80 | **GPU** |
| 577-~1000 | New Game: the eagle over the bridge and the cliffs, the shrine's gate (235-260 draws, 11-14 targets, 155k vertices) | 57-116 ms (11-17 fps) | 22-23 | 9-10 | 50-90 | **GPU** |
| ~1038-1400 | the corridor (estimate; 5 targets) | 50 ms (capped 20) | 21-23 | 9-10 | 0.7-0.9 | the cap (GPU keeps up) |
| 1458-1578 | the corridor's end, the hall (11 targets) | 70-80 ms (12-14 fps) | 23-24 | 10-11 | 53-66 | **GPU** + 1.2 s of disc parks |
| 1638-1758 | (5 targets) | 50 ms (capped 20) | 21-23 | 10 | 0.7-1.4 | the cap |
| 1818-1998 | inside the shrine, 300-411 draws, 9-13 targets | 56-64 ms (16-18 fps) | 26-33 | 12-13 | 0.6-13 | game thread + the cap's waits |

- In the GPU-bound windows the game thread's own CPU is ~23 ms and the render thread's ~10 ms; the rest is the game thread waiting
  for the render thread's hand-over (`waits render`) while the render thread waits in the swap (`present`). `[pace110]` for the
  first 600 pictures: latency 14.45 refreshes mean, 87 pictures late, the display callback waited only 0.35 refreshes a picture:
  the pictures were not held by the pacing, they were late from the GPU. `[wait143]`: render thread draw 3.4 ms, present 31.8 ms a
  frame.
- The GPU-bound windows are the ones with 11-14 targets; the 5-target windows keep up at 50 ms. The console's `[r93]` for frames
  ~600-900: the water's mirror (the scene drawn again for the reflection) **drawn every frame** (0.66 a frame at the title),
  `[r94]` soft shadows 1.00 and bloom 1.00 a frame. In Vita3K the same scenes skip the mirror (mirror93 skipped 0.82, drawn 0.00):
  a difference between the console and Vita3K that this round could not explain (also: the console sends ~5x fewer draws for the
  same vertices, e.g. the title 144 draws / 116k vertices against Vita3K's ~1 100 / ~147k).
- Disc parks (`[disc]` lines, the game thread waiting for the disc): 306 parks, 4.36 s before frame 438 (boot and title load),
  +7 in 438-738, none in 738-1398, **+36, 1.16 s in 1398-1518** (the 12-14 fps window above), +10 (0.37 s) by 1818: round LD3's area.

## 2. The opening's wrong scenery (fixed)

The user, watching a Vita3K run of cr1c: behind Agro a flat grey wall, a dark band; the canyon walls washed out.

**Cause (measured).** cr1c's err.txt: `[stage] frame 848: a walker held with nothing on its way (object 01daa830 at -299.97
-478.65, variation 1): variation asked for: 0`, right as New Game starts. Round LD1's stage rule (stage_manager.cpp) took the
ridden horse of the opening for a frozen walker (its subcell has no piece in variation 1) and called
`stagemanager_changeSegmentVariation(0)`: the whole opening then ran with the outside's piece set. Pictures (sheets/ in the kit):
the corridor lit as outdoors, the shrine's ring and floor seen from above as flat untextured far pieces, the hall washed out.
m3b (before LD1) at the same seconds: dark corridor, textured ring, dim hall. WV1 is not involved: `shapes late 0`, `textures late
0` in every window. A first guess (camera far from the walker) was wrong: the `[stage]` line now prints the camera's distance,
58 units at the time. The console's own log has no `[stage]` line in frames 0-2000: the rule fires depending on timing; the
user's console run was probably not hit.

**Fix.** The horse walks (z -478.5 to -466.4 over the opening); the freeze LD1's rule is for is a walker that does not move at all.
The variation request and the put-back now need the walker still (moved < 0.01 since its first held turn) for 60 turns (~1-2 s);
a walker that moves is never held. No switch.

**Tested.** d3 newplay (Vita3K 240): no `[stage]` line, 0 Unhandled; sheets/intro_in1d3_top_m3b_bottom.png: d3 against m3b at the
same seconds (24-132 s), the same pictures (corridor, ring, hall). Gate routes and boots: section 5.

## 2b. No frame rate cap of any kind (the user's order, commit 500e48e6)

"Take out this Steady 20, limiting to 20 must not exist." Deleted:
- the menu's Frame rate tab with its two items, "Frame rate" (Auto / Steady 20, `frame_rate`) and "30 fps cap" (`cap30`): the tab had
  nothing else, so the tabs are now Video, Graphics, Debug, Sound, System, About (host_menu.cpp);
- Tuning::frameRate / frameCap30, SOTC_CAP20, SOTC_CAP30, SOTC_CAP30_ALWAYS (native_renderer.cpp, native_tuning.h);
- the frame release's Steady-20 hold (3 VBlanks, grid and display-queue holds, its [cap20] statistics, SOTC_CAP20_QUEUE / _LOG /
  _TRACE), round 110's Auto floor with hysteresis (SOTC_PACE110_HYST, off by default but a cap) and the debug fixed interval
  SOTC_FRAME_INTERVAL (sotc_overrides.cpp gpReleaseFrameHook: now only round H1's turn for lower-priority threads and the pace
  release count);
- the host loop's per-frame SetTargetFPS(20 / 30 / 60) (ps2_runtime.cpp) and raylib_vita's minimum hold of 2 / 3 refreshes
  (SetTargetFPS does nothing now).

Kept: the display's own 60 Hz vsync (a picture can only change at a refresh) and round 110's per-picture timing (pace110: each
picture shown on the refresh its game time asks for; not a cap). An old settings.cfg with `frame_rate=1` or `cap30=1` loads with those
keys unread: uncapped. Tested (Vita3K, menu_d4: an old settings file with both on and SOTC_CAP20=1 SOTC_CAP30=1 in the env): the
menu shows no Frame rate tab; the 3D frames run at 36-60 fps in that run (not held at 20). grand_total 1 678 770 -> 1 678 764.

## 3. The GPU work per frame (Vita3K's pixel model, estimates)

px98 (round 98's estimate: each draw's projected pixels x its fragment program's instructions) missed WV1's world shapes (their
vertices never reached its CPU copy): it counts them now. `SOTC_GL_PX98_MIN` lets it measure the intro's frames (under 300
draws). With `SOTC_EMULATOR=0` (the console's paths), d2:

| scene (Vita3K frames) | Mpx-instr a frame (meshes + full-screen passes) | largest parts |
|---|---|---|
| title (511-691) | 44-46 + 9 | layer 1 (the far land) 0.95 M px in the 512 x 448 picture, 48% |
| bridge / cliffs / gate (841-1561; d4, the right variation: 54-127 + 7-9) | 65-170 + 7-9 | layer 1 1.9 M px (38%), layer 3's two alpha-test passes 1.2 M px each (37%, an upper bound: the second pass's depth test is not credited), layer 2 opaque 1.1 M px |
| shrine, Load Game (p2_shrine) | 116 + 10 | layer 3 (34%), the light shafts L18 (19%), opaque L2 (15%), the background at 256 x 256 (12%) |

With the console's shrine at ~42-45 ms of GPU (older rounds' `[gpu86]`), the title would be ~15-20 ms and the eagle 25-55 ms by
pixels alone (**estimate**); the console shows 80 ms for both. So the console's intro cost is not the pixels this model counts:
candidates are the mirror (drawn every frame there, see section 1), the vertex / parameter-buffer side (116-155k vertices, the
mirror's second scene), and texture fetches of one-level textures minified on the far land (layer 1's "plain" reads). None is
proven; section 4 measures them.

## 4. For the next console run: the GPU named per pass

- `SOTC_GPU86S_EVERY=<n>`: round 86's `[gpu86s]` (one frame's scenes, the slowest first, ms each on the console's GPU, labelled
  by what the renderer drew: `pass a-b`, `mirror`, `bg`, `qN`, `rN`) and `[scene93]` every n presents instead of 600.
- The measuring env (install-in1/env-medir.txt): the frame log, `SOTC_GPU86_LOG=1`, `[gpu86]` every 10 presents (GPU busy / idle
  a frame), `[gpu86s]` every 60, `[pass87]` every 120, and `SOTC_AB_FLAG=reflect,shadows,bloom,sblur,ptcl` rotating every 40
  frames (each window turns one feature off: its GPU busy against the baseline windows is that feature's cost in the intro; the
  picture loses that feature for ~3 s at a time: a measuring run only).

## 5. Validation (Vita3K 240 MHz, 3 cores)

Builds (all gates: 0 errors, 0 sp-based NEON alignment accesses, sotc_vita_elf_room 0001e000, no "segment 1 overlaps"): d0 (px98
knob), d1 (first stage guess), d2 (px98 counts shapes), d3 (the stage fix, commit b1da4a60, art), **d4 = the package (d3 + no
frame rate cap, commit 500e48e6, art from art-final)**. All built WITH the PGO profile (game/pgo, as cr1c).

| check | d3 | d4 |
|---|---|---|
| intro (newplay) beside m3b | same pictures (sheets/intro_in1d3_top_m3b_bottom.png), no `[stage]` line, 0 Unhandled | (same code path) |
| shrine 300 s | 0 Unhandled, pictures as cr1c's (sheets/shrine_d3_*) | 0 Unhandled, as cr1c's, ~32 fps (uncapped; cr1c's run was capped at 20) |
| ride7 600 s | 0 Unhandled, Agro ridden, `[stage] ... variation asked for: 0` at frame 2840 (LD1's freeze case still freed); 342 frames over 100 ms with the host's load at 20-34 | 0 Unhandled, Agro ridden over the plain, 8 frames over 100 ms (cr1c 9), host load under 11 |
| lake6 420 s | 0 Unhandled, swimming, as cr1c's | 0 Unhandled, as cr1c's, 17 frames over 100 ms (cr1c 31) |
| 10 Load Game boots (bl2.sh) | 4 of 4 OK (then moved to d4) | see below |
| menu with an old capped settings.cfg and SOTC_CAP20=1 SOTC_CAP30=1 | | no Frame rate tab (Vídeo, Gráficos, Depuração, Som, Sistema, Sobre), 3D frames at 36-60 fps |
| the measuring env (m_d4) | | 0 Unhandled; `[ab]` windows rotate reflect / shadows / bloom / sblur / ptcl every 40 frames; `[gpu86]` and `[gpu86s]` lines read by build/agent-scratch/in1/medir.py |

**The intro in Vita3K at 240 MHz (solo runs, newplay 200 s, from the first 3D window; abintro.py).** Not the console's speed
(its GPU is the limit there). cr1c's runs carry the wrong variation (section 2), so the scenes differ after New Game.

| run | host load max | mean frame | windows under 25 fps | slowest frame | frames over 100 ms | game column |
|---|---|---|---|---|---|---|
| ab_cr1c_1 | 14.1 | 26.5 ms (37.7 fps) | 2 | 179.5 ms | 8 | 22.6 ms |
| ab_cr1c_2 | 12.9 | 27.5 ms (36.3 fps) | 3 | 162.1 ms | 7 | 23.9 ms |
| ab_d4_1 | **30.5** (another kit's build): void | 29.0 ms | 2 | 1 327 ms (a host stall: every thread slow at once, frames 5842-5921) | 91 | 26.3 ms |
| ab_d4_2 | 19.5 | 25.5 ms (39.2 fps) | 0 | 259.1 ms | 21 | 23.4 ms |

Within noise for the game column (22.6-23.9 against 23.4); d4's run with the lower load has no window under 25 fps. A third pair
started only with the load under 14 (chain10): ab_d4_3's load rose to 23-27 right after its start (25.5 fps, 223 frames over 100 ms:
void); cr1c's third run was not made (the machine stayed above 14). No valid quiet A/B beyond pair 2 this round.

The stage rule's decisions, old (cr1c) against new (d3 / d4), on the same routes (from each run's `[stage]` lines; no separate check
build: the rule's decision is in every run's log): shrine 0 / 0, lake6 0 / 0, ride7 1 (variation 0 asked) / 1 (d3) and 0 (d4's
ride crossed without being held), the intro 1 variation change + 8 window lines / 0. The only difference: the opening.

## 6. Files

- game/overrides/stage_manager.cpp: the still-walker condition; the camera distance in `[stage]`.
- PS2Recomp/ps2xRuntime/src/lib/native/native_renderer_gl.cpp: px98 counts WV1's shapes, `SOTC_GL_PX98_MIN`, `SOTC_GPU86S_EVERY`;
  `%zu` out of the `[px98]` line (the Vita's printf).
- docs/switches.json: the two debug knobs.
