# Round VX1: the picture against the original's (2026-12-28 / 29, in progress)

Branch from 4b0a62c6 (0.6.3). It began with faults players reported on the console with 0.6.3 (white dashes on Wander while swimming, rain that stands
still, options back at their defaults) and went on with the opening of New Game, compared with the original. Source: 6b135dbb, 6172aed7, 6f01a0dc,
8f1963ff. Kit `build/agent-scratch/vx1-kit`, scripts in `tools/vx1kit`.

"The original" is always this project's own GS raster on the CPU (`SOTC_NATIVE=2 PS2X_GS_GPU=0`), not a capture of a PS2.

## 0. Open, not checked: first

- **The opening's fixes (section 2) are checked on the Mac only**: the OpenGL renderer against the original, ticks 2290-15810 of the New Game recording.
  The Vita3K recording is pending. Nothing of section 2 has been seen or measured on a console.
- **Speed not measured.** These add work: the rim light (one more draw for each part that has it), the fog cut (pieces made again each frame), three
  more full-screen passes for the shadows' fade, a full-screen quad for each clear on the Vita. The shadows' away-from-light rule takes work away.
- **Known remainder:** the mask scene's smoke is about 5 of 255 lighter than the original's.
- **Palettes that turn stay still on the Vita** (`SOTC_TEXANIM_PAL`, off there, on on the Mac): the Mac's comparison shows them moving, the Vita will not.
- **Metal has only part of this.** The rim light, the shadows' fade and the particles' rounding are in the OpenGL renderer alone; the Vita is not to be
  judged by the Mac's default picture.
- The two clears by a quad (`SOTC_GLOW_CLEAR`, `SOTC_CLEAR_QUAD`) answer something seen in Vita3K. Whether the console needs them is not known.
- Why a player's settings.cfg became 0 bytes is not known; the save is only made safe against it.
- The black dot in the main menu was not tied to a cause. The ring in the options is the menu's own marker, not a fault.
- `tools/nb42_texanim_check.py` was not run again after texAnim's change.
- Pictures of the swim compared before `PS2X_GS_MIPS=1` was used are weak for the water: without mipmaps the original's lake is too clear
  (docs/w1_water.md, 9.2). The "dark spines and faint legs" under layer 17 (the water's surface) are therefore not counted as a fault of ours.

## 1. The players' faults

| fault | cause | fix | off switch |
|---|---|---|---|
| Rain, clouds and water stand still | texReset's "animate" flag is its a0 (0x10ab2a8); ours read a1, which the original does not set there. With a 0 left in it no texture scrolled | a0 | `SOTC_TEXANIM_A0=0` |
| (from that fix) the frame 35 -> 85 ms on a player's console | palettes turned again too. The renderer's textures are full colour, so each new palette makes and sends the whole texture: 10-16 textures, 1-2 MB a frame | on the Vita the palettes stay still, as up to 0.6.3; the scrolls stay | `SOTC_TEXANIM_PAL=1` turns them (Mac: on, `=0` stops them) |
| White bars on Wander's limbs beside Hydrus | the heat haze strips took the blend of the last 2D draw before them, additive after Hydrus' sparks. The game sets ALPHA 0x44 for them (0x10f3870, 0x13fdbd0) | their own blend, for their own quads only | `SOTC_HAZE_BLEND=0` |
| Every option back at its default | settings.cfg at 0 bytes | an end mark, the file on the card before it replaces the old one, the last whole one in settings.cfg.bak, read back when needed | `SOTC_SETTINGS_SAFE=0` |

The first and the third were seen fixed in Vita3K. The save's six cases (cut off, empty, missing, old version) passed. texReset: 20 000 cases, none
different, five mutants caught.

## 2. The opening

| fault | cause | fix | off switch |
|---|---|---|---|
| Dormin's mask white instead of beige | a rigid model's light directions were used in camera space against normals in model space. The microcode (0x01e0) takes them through the model-to-camera matrix first, its scale included: at the mask's scale of 0.1 the light came out ten times too strong | the lights through that matrix. It is made here: solidDisp leaves the packet that holds it unwritten when the native renderer draws, so on the Vita it was an old frame's | `SOTC_LIGHT_MODEL=0` |
| Holes in the mask from the eyes outwards, then no mask | the renderers cut what is nearer than w = 0.1; the GS does not, and the masks come nearer | such a model's whole matrix by one factor: the same pixels, depths just past the cut. Only small models (scale under 0.15) in front of the camera and nearer than 0.33 | `SOTC_NEAR_MODEL=0` |
| The shadow figures nearly gone | from level 3 the game's 64 x 64 -> 64 x 64 passes are exact copies; ours moved each by half a texel, a blur | the level held at 2, which is the same picture | `SOTC_GLOW_ROUNDS=0` |
| The figures stay on the screen in later scenes (Vita3K) | glClear alone left earlier frames in the glow layer | a quad writes the layer as well (Vita) | `SOTC_GLOW_CLEAR=0` |
| Sky too bright, feeding on itself after a bright scene (Vita3K) | the same in the picture, with its bloom added | a quad writes the clear colour as well (Vita) | `SOTC_CLEAR_QUAD=0` |
| Black patch beside the tower in the start menu | the PS2 clears each frame to iosSetBGColor's colour (0x1e10f0), ours to black, seen where the sky is part-transparent | that colour, in frames with 3D | `SOTC_FRAME_CLEAR=0` |
| Subtitles soft, darker, half a pixel to the left | the GS samples a sprite at its pixels' corners, a GPU at their centres. The game adds half a texel for the first; both came together | the coordinates go back by half a pixel, where a sprite starts at a texel's middle | `SOTC_2D_TEXEL=0` |
| Wander, Agro and Mono dark, with a stain around them | the shadow volume was made of every triangle. Microcodes 8 and 9 make a prism only for those that look away from the light, so the shadow starts behind the body | the same rule | `SOTC_SHADOW_AWAY=0` |
| Far shadows too strong | shadowDraw (0x109d320) fades them: full, then 112, 64 and 16 of 128 beyond 10, 20 and 35 units | the same steps on the shadow's mask | `SOTC_SHADOW_FADE=0` |
| Walls beside the camera clear of fog (the stairs: 18 of 255, the original 56) | the microcode cuts a triangle at a guard band of 400 pixels from the centre and works the fog out, held to 0..255, at each new corner | long triangles that cross the fog's end and leave the band are cut there too | `SOTC_FOG_CUT=0` |
| The temple's reeds washed over by the glow behind | every model had the TEST 0x140b (AREF 0x40). About 5 % have their own: the reeds AREF 0x20, so they wrote no depth | each texture's own test, from its NTO2 header (+0x80, +0x84, +0x88) | `SOTC_SURFACE_TEST=0` |
| Mist too light, hiding the mask | the GS rounds each blend down, a GPU to the nearest: half a level a layer, 5-7 levels over dozens of layers | half a level taken off each particle | `SOTC_PTCL_FLOOR=0` |
| No rim light on cloth and skin | surfaces with flag bit 5 are drawn twice by the microcode (MSCAL 0x26 / 0x28), the second time with a pale texture placed by the normal; ours drew them once | the second pass | `SOTC_RIM=0` |

Fog cut, checked against the GS's own F at five pixels of the stairs' wall: 224 228 224 222 219 there, 225 228 224 222 219 worked out.

## 3. The original's picture was wrong too

Three changes to the reference itself, on the Mac's side only. Comparisons made before them are not comparable with later ones.

- **Sprite particles** (the mist round the mask, the sword's ripple): the native particle code sent the GS nothing, so the reference had none.
- **COLCLAMP 0**: the CPU raster now takes the blend's result modulo 256, and a pixel on an edge two triangles share counts for one of them only. Without
  it the shadow volumes' count was wrong.
- **`SOTC_REPLAY_HOLD_MS`** holds before the picture is taken on the Mac as well: the CPU raster runs many frames behind.

In the runs before that hold, the two pictures of a pair were often not the same moment (ours up to 200 ticks later in the mask scene).
`tools/vx1kit/lag.py` measures it.

## 4. Debugging aids

| name | what it does |
|---|---|
| `SOTC_LIGHT_LOG=1` | `[light]` the lit rigid models nearer than 1, `[near]` the near models' depths, `[view]` the matrix made here against the packet's (a reference run) |
| `SOTC_FOG_CUT_LOG=1` | `[fogcut]` pieces made again, corners and triangles cut, every 60 frames |
| `PS2X_PROBE_PX="x,y;x,y"` | macOS, in a replay: every draw at those pixels in the pictured ticks: `[px]` from the GS raster, `[tri]` from ours |
| `SOTC_TEXANIM_LOG=<n>` | `[texreset]` and `[texanim]`, every n-th call |
| `SOTC_REC_SLEEP_MS=<ms>` | each frame that much longer while recording, so a fast host records steps of 1/30 s |

## 5. Corrections to earlier documents

- docs/mk1_mask.md: the mask is beige; white was our fault.
- docs/native_renderer_map.md: the shadows' rule and fade; the fog's cut, the textures' tests and the rim light added.
- docs/decomp.md, round 38: not every model has the TEST 0x140b.

## 6. Where this meets other work

Round MI1 (the mist on the GPU) changes native_renderer_gl.cpp too: conflicts are likely by the `[hy2]` line and possible in the particle programs
(`PFLOOR`).

## The sky's tone (found after the list above)

The GS's Gouraud runs a colour in a straight line on the screen between a triangle's corners; a GPU follows the depth. The sky's clouds
(header b20de0 at tick 12100; triangles from w 4300 to 11000, their alpha given at the corners) came out at half their strength (alpha 16 for 32),
the sky 5 of 255 too light and not green enough. Layer 1's rigid draws take programs of their own (`kSkySlot`): colour x w out of the vertex
program, divided by the w between. Mean difference at tick 12100: 5.5 -> 1.2 of 255. `SOTC_SKY_LINEAR=0`: off. Checked on the Mac only.
Found with `PS2X_PROBE_PX` (now also `[glpx]`: our pixel after each draw, `[tx]` / `[trv]`: the texel and vertex colour) and `PS2X_PROBE_TEX`.

## The smoke through the floor (v14 only, never in a release)

Rounding the half-size smoke down (`max(rgb * alpha - PFLOOR, 0)` at the end of `kParticleHalfFragment`) took away its own depth test in Vita3K:
the shadow figures' smoke (ticks 10150 to 10340) showed through the floor. Five switches one by one changed nothing; v13 (without that text) was
right. v15 is right by MI1's program, which uses the GPU's depth test; the old program, kept for `SOTC_MI1` without bit 1, has its old text again.
