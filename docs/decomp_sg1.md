# Round SG1 (2026-12-15): the colossi's vital-point sigils

Branch sg1 from m5w (e407782f). Kit: build/agent-scratch/sg1 in the sg1 worktree (m5w's kit with the paths and tree names
changed; vitagl copied from PL1's kit, every celosia.patch line checked; new: macref.sh, the GS reference runner on the Mac,
r0's binary with SOTC_NATIVE=2 PS2X_GS_GPU=0). Vita3K trees ../vita3k-celosia-sg1 and -sg1b (setup.sh: muted, 240 MHz,
3 cores). art_local copied from the m5w worktree (git-ignored).

User report (real Vita, WB10, Barba): "the mark seems to be always showing, glowing; shouldn't it only show when you get
close to it, or when you shine the sword's light on it?" (screenshot sotc-vita-20261215/2026-12-15-015156.jpg: a pale-cyan
speckled patch on Barba's back).

## 0. Problems first

- **The "plain glow" Vita3K picture is not the console's.** In Vita3K the release build draws layer 8 (the glow layer, where the
  sigils are) plainly into the picture (SOTC_GLOW_VITA=1 is "apart on the console, plain in the emulator": round 19 / 27).
  The sigil there is a bright additive patch without its blurred halo. The round's Vita3K pictures were also taken with
  SOTC_GLOW_VITA=2 (the console's way, slow in Vita3K) to see what the console draws.
- **The broken point's flash is clamped.** SCRExecBossPreProcess drives a broken point's alpha 0 -> 2 -> 2 -> 0 (the GS's up
  to 2x); the native texture shader saturates t.a x 2 x vertex alpha at 1. Not changed (only the flash after a stab).
- Vita3K host load was high during the round (other rounds' runs: load 12-22). Two runs at the light route went too slow to
  follow the frame-clocked route (boss_e_slow, boss_g2_slow, boss_b2); they were re-run alone. They are not results.
- No console run (the brief: do not contact the Vita). Console kit only (section 5).

## 1. What the original does

- Each colossus part record (88 bytes, SCRExecBossPreProcess, nb_native_34.cpp ~5040-5190) holds at +68 a list of four texture
  references: the sigil's textures. Every frame the script sets their alpha through texScaleClutAlpha: alive, alpha =
  getWeakPointEffectIntensity(id - 1), the weak-point effect work at 0x11E6290 (120 bytes x 8), intensity +0x14 smoothed toward
  the target +0x10 by gamecore_sub_01387090 / the script's gamecore_sub_01388790. The target rises only while the sword's light
  is on the point (sword raised, pointing at it) or Wander is close; at rest it is 0: the sigil is invisible.
- texScaleClutAlpha / texScaleClut do not touch the texture file: they write the texture's *work palette*. The NTO2 header's
  state block B (header +0xC, 76 bytes, manager_sub_010A8E38): +0x40 the work palette (copied from the file's), +0x44 / +0x48
  destination palettes, +0xC the palette in use (= +0x40 at first; texAnim sets it to a destination). texTransResolve uploads
  the palette at B +0xC (decomp_hot46f.cpp: D +4), not the file's.
- Barba's sigil is drawn by six layer-8 / layer-6 surfaces (Vita3K log, SOTC_SG1_LOG): 21 and 66 (one texture: a 64x64 "cloud",
  its palette tinted cyan, alpha at the file's), 67 and 68 (two textures, ALPHA_1 / ALPHA_2 0x48 = additive: first the 128x128
  halo, then the 128x128 glyph), 76 and 77 (layer 6, the halo again, ALPHA 0x48). The halo and glyph palettes are the ones the
  script scales: alpha 0 at rest, up to 0x7b in the light.
- On the GS (Mac reference, sheets/reference_gs_valus.png, runs/mref1 frame_51 / 52 / 57): nothing at rest; in the light the
  glyph's lines in cyan with a soft halo, through layer 8's blurred glow composite.

## 2. Root causes

1. **The palette.** The native renderer unpacked every 4/8-bit texture with the file's CLUT (header + word(header + 0x18)),
   never the palette in use. The script's alpha (0 at rest) never reached the picture: the sigils were drawn at the file's
   alpha, always (the user's report). The same for every other palette the game rescales or swaps at run time (eye colours,
   texture fades).
2. **The glyph.** Two-texture surfaces drew their second pass only when not skinned (`!posed`, since 28ba06ac: GPU skinning
   uploads one bind pose with the first coordinates only). The sigils on the colossi are skinned: the glyph (surface 67 / 68's
   second texture) was never drawn, only the halo and the cloud.

## 3. The fix (game/overrides/sotc_native.cpp)

- `livePalette(header, key)` (after the texture lookup, in `texture()`): for psm 0x13 / 0x14, compares the palette in use
  (word(B + 0xC), 64 or 1024 bytes) with the file's. Equal: the cached file texture, as before. Different: the level unpacked
  with the palette in use (texSource's new `palette` argument) under its own id (kLivePaletteId | index << 2 | slot, 4 slots
  rotated like the boss mask's), uploaded again only when the palette changes (a copy of its words kept). The map clears past
  4 096 entries. ~118 compares a frame (~10 KB) on the boss route, 6 live textures a frame.
- Skinned two-texture surfaces posed on the GPU get their second pass: the bind pose again under id ^ 1 << 61 with the second
  coordinates (`uploadSkinned(id, packet, second)`), the same palette handle, ALPHA_2, depth equal. (CPU-posed packets: still
  one pass.)
- Kill switch `SOTC_SG1=0` (getenv, release too): both off. `SOTC_SG1_LOG=1` / `SOTC_SG1_DUMP=<dir>`: diagnostics
  (debug builds; the [sg1] lines; level 0 of each live texture as RGBA8).

## 4. Checks

Build sg1f (the commit's code): gates 0 errors / 0 overlap / 0 sp-based NEON, room 0x1e000, RELA off (relcheck: no packed
velf), art 13 of 13 byte-equal to install-gp1 (0 differ). Vita3K (muted, 240 MHz, 3 cores):

- **Boss route through the kill to the shrine** (val_boss: in_bossn / tp_bossn, 1 500 s): Load Game, Valus, grip and stabs, the kill,
  the tendrils, the white-out, the save prompt ("No", go on), the shrine; last frame 25 565, stage 3, 0 Unhandled / x1dead /
  floor / Vita3K crash words. Slow stretches (5-9 fps) under host load 15 from other rounds' runs, not the round's code (the same
  code at load ~10 ran 25-30 fps, boss_e).
- **areas12** (val_areas12): the 12 area changes (boss4 and the shrine in turn), 18 722 frames, 0 Unhandled / x1dead.
- **3 Load Game boots** (bl2 sg1f): OK, OK, OK (114 / 337 / 112 frames in the last 15 s; 0 alloc fails; host load up to 23.7).
- **The picture** (sheets/sg1_before_after_reference.png): before (m5w, the same route) the head sigil glows with Wander away and the
  sword down; after, nothing at rest, the sigil fades in when Wander comes close or the light is on it; the GS reference: nothing
  at rest, the glyph and halo in the light. The live textures start at alpha 0 and ramp 00..7b with the light (SOTC_SG1_LOG);
  hidden while Wander only grips.
- Diagnostics runs (not results): boss_after (palette fix alone), boss_diag / boss_f / boss_g (texture dumps and the draw log that
  mapped the six surfaces: 67's first texture the halo 00866d10, its second the glyph 00868f60; 21 / 66 the cloud), boss_g2
  (SOTC_GLOW_VITA=2 in Vita3K: the glow composite apart; in Vita3K it gives large ghosted blobs, the emulator's known problem with
  the picture taken up again, round 19: not the console's picture).

## 4b. Still open

- **The lit sigil does not look like the GS yet in Vita3K.** In the light our sigil is a bright white-cyan speckled patch; the GS
  shows the glyph's cyan lines over a dark body with a soft halo. The bright part is the "cloud" surfaces (21 / 66, layer 8,
  additive, palette in use 01ddbc90 tinted cyan, alpha at the file's 00..80, not scaled by the script), drawn in Vita3K plainly
  (SOTC_GLOW_VITA=1 is plain in the emulator) and at full strength. On the console layer 8 goes through the glow composite
  (blurred, tint 1.992, amounts 0.703), which Vita3K cannot show faithfully. A faint white patch from the same cloud stays on the
  head at rest. What drives the cloud's strength on the PS2 (vertex colour or a script fade) was not found this round; the next
  step is a console look at SG1 (sword down / up, Barba's head) and, if the cloud is still too strong there, tracing who writes
  its colour.
- CPU-posed skinned packets (wider palettes, normals of 0) still draw one pass.

## 5. Console kit

build/agent-scratch/console/install-sg1 (not installed; the Vita was not contacted):

- x/eboot.bin, x/module/celosia_{a3u,c1u,k2u,p2u}.suprx (the files that differ from celosia-wb10.vpk; the others byte-equal),
  x/env.txt = WB10's env.
- install.sh: WB10's with the names changed: backup first (err/log/env/settings/flight/nb_stop and the memory card into
  console-logs/backup-<date>-sg1; no card backup, no install), then each file with temp name, size check, swap, md5 read-back.
- celosia-sg1.vpk (= sg1f.vpk), sg1.elf, full/celosia-sg1-full.vpk (+ the 5 graphics libs from console/m4full/module, checked
  byte-equal inside the zip), full/module/, README.txt, md5.txt.
- eboot.bin f268dd14797381926d9321ffd11cb26d, celosia-sg1.vpk db302f418bcaa771b5dbe207fe8e0092, celosia-sg1-full.vpk
  04f5aa3af224a8c7838271cbf9a96e78.
