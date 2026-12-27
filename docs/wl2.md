# Round WL2: the lost world, second hunt (2026-12-26)

**Result: seen three more times in Vita3K and narrowed to one vector; the cause is not found and nothing is fixed.** A record was added that should name
the culprit the next time it happens. No loss was seen without the test aid's warp: the one run made for that never got Wander on the horse.

All runs are in Vita3K, none on a console. Round WL1 (docs/wl1.md) had 0 losses in 361 changes of the stage variation.

## 1. The losses

| run | build | aid | watch | what was lost |
|---|---|---|---|---|
| epilot_b0w_1 | 0.4.0's game | warp, stick not steered | off | frames 2976-2978: Agro at 6.47e6, 1.05683e18, 4.19e7 |
| fp2 | 0.4.0's game | warp, steered | on | frame 3602, third warp: Agro at -262.4, 1.05683e18, -23.1 |
| edgelost_b0y_1 | 0.4.0's game | warp, steered | off | 203 frames after the warp: 1.52e7, 1.05683e18, -4.08e7 |
| fall_s4_1 | the merged tree | warp, steered | off | not a loss: at frame 3018 the camera asks for a point 1.3e8 units away and goes millions of units off; it is good again later, and Agro's place was good throughout |

0.4.0's game has it, so the rounds since did not bring it. Exact repeats of epilot_b0w_1: 0 of 3. The other valid runs of the aid on 0.4.0's game
(fp1, w1, fall_b0y_1, edgex2): 0 of 4. So 3 losses in 10 runs of the aid there, each on the ridge at about x -262 to -274, z -23 to -8.

Every loss came after two things: the aid's warp of the mounted pair, and the stage rule's line "a walker held with nothing on its way ... variation
asked for: 0" (about 100, 620 and 80 frames before). In fall_s4_1 the camera went bad on the first frame after that line, as in ride_f3.
**They may be two bugs**: Agro's height (long after the change) and the camera (one frame after it). Nothing here shows that they are one.

## 2. What is known of Agro's height

- The watch (tools/wl2kit/wl2_watch.cpp, fp2): Agro's place was good at the first call xz makes (0x10E7610, the root dynamics step) and huge at the next
  look, 5d6aaa03 in y. The interpolated root vector at class +0x6d4 held the same bits. xz writes that word at its start from the vector it is given,
  which is the motion's root, class +0x4e0 (read from the code: the blend was 1, a plain copy; the watch did not print +0x4e0 itself).
- The step's movement (class +0x4f0) was normal in the same frame: 0.18, 0.16, 10.44.
- The function that makes both (0x10BC900, geometry_step.cpp) adds two things to the root and not to the movement: the offset record that the
  motion's +0x10 handle names, and, through the sub geometries, a base motion (their +0x28 handle). A bad key of the motion itself should show in both
  vectors. So one of those two handles is the suspect. **Inferred from the code, not seen.**
- **5d6aaa03 is a word of the game's data.** It is in NICO.DAT 83 times, in the opening demo's files (DEMO_OP_SEG1 to SEG4), most often in the
  motions' packed streams. It was searched as stored; compressed data would not show. The exact bits are known for fp2 only; the other two logs give
  1.05683e18, the same to six digits. So the root most likely took its height from memory that held a motion of the opening demo: a handle to
  something freed, or to something allocated and not yet read. Which one is not known.

## 3. The record

geometry_step.cpp: when a character's root passes a million, a `[wl2]` line says after what it did (the motion's own root, the sub geometries, the
+0x10 offset), with the motion, the handle, its holder and the record's three words, and one line for each active sub geometry. At most 4 such reports a
boot, on in every build, no switch. It costs three comparisons at up to three places of a character's step, and it only reads.

Checked: it builds, and one run of 9 070 frames on foot (way_s5_1) had 0 reports and 0 Unhandled. **Not checked:** it has never met a loss; that it prints
the right thing is read from the code only.

## 4. Not done

- No fix. Leaving out a huge offset would hide the case at that place, but nothing proves that the offset is the culprit.
- The ride without a warp is void (not mounted in 9 070 frames), so whether a player can meet the bug of Agro's height is open. ride_f3 is the camera's
  case as far as its log shows.
- 0.3.0's build was not run.
- The watch with the handles printed (d6): one run void, one with four warps and no loss.

## 5. Test aids (dev, off; sotc_replay.cpp)

`SOTC_RIDE_LEDGE=<frames after the mount>,<x>,<y>,<z>,<to x>,<to z>,<frames a try>,<tries>` puts the mounted pair at a place and steers Agro over an
edge; `SOTC_RIDE_LEDGE_STICK=0` leaves the stick to the input script. `SOTC_RIDE_WAY=<x>,<z>[;<x>,<z>...]` steers him round a way with the pad only.
tools/wl2kit: the watch, diag.sh (a build with it, never a package), early.sh. tools/sq1kit/edges.sh runs them.
