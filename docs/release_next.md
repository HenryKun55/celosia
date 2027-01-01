## Shadow of the Colossus for PS Vita 0.7.0 (test build)

**New to Celosia? Read the [install guide](https://github.com/HenryKun55/celosia#playing-on-a-ps-vita-install-guide)**:
HENkaku / Enso, installing `celosia.vpk` with VitaShell, and where your own USA disc's files go (`ux0:data/celosia/disc/`).

### How to update

1. In the game: **Options > Game > Update**, wait for the download, then install.
2. Or download `celosia.vpk` below and install it with VitaShell, over the version you have.
3. **Coming from 0.6.1 or older, if the game closes with an error when it is about to install**, open VitaShell, go to
   `ux0:data/celosia_update/` and install the `celosia.vpk` that is already there. Nothing is lost.

Saves, options and game files are kept. The first start takes a few seconds more: it prepares the new effects.
**Languages:** a pack downloaded for 0.6.0 to 0.6.4 still works. Coming from an older version, the game asks once to download your
language again; if you say no, its texts are in English and Options > Game > Language still offers it.

### What's new

- **Fixed: the game could freeze in the fight against the tenth colossus**, when it hit a wall and fell to the ground (#26, #28). The
  screen stopped for good and only closing the game helped. We made it happen in an emulator, found the endless loop and rewrote that
  part; there it now falls, gets up and hunts again. A player's `hang.txt` from a real Vita stops in that same part. We have not played the whole fight on a real Vita yet, so tell us how it goes.
- The rest is 0.6.4 as it was: this version is not faster. Speed is what we are working on for the next ones.

### From 0.6.4, if you skipped it

This is mostly a **picture** release. We recorded the opening of New Game beside the original's own drawing, moment by moment, and fixed
what was different.

- **The opening:** Dormin's mask has its right colour and no holes, and the mist and the shadow figures around it are there.
- **Light and sky:** the sky's tone, the pale light on the edges of Wander's skin and clothes, and the fog on walls near the camera.
- **Shadows:** Wander, Agro and Mono are no longer darkened by their own shadow, and far shadows fade as they should.
- **Rain, clouds and water move again** (they stood still).
- **Fixed:** white dashes on Wander's arms and legs beside the water colossus.
- **Fixed:** pieces of an earlier scene could stay on the screen.
- The temple's plants and the subtitles are sharper and in their right place.
- **The water colossus fight:** its thick mist asks less of the graphics chip. In our one play on a real Vita the frame rate there was about the
  same as in 0.6.3, around 20 fps: the main processor core is the limit now, and it is what we work on next.
- **Your options are safer:** if the game dies while saving them, the last good ones come back.

### From 0.6.3, if you skipped it

- The game closed right after opening on a Vita with an old kubridge plugin (0.4.0 to 0.6.2): fixed.
- "GitHub is limiting update checks": the game now reads a small file published with each release instead.

### From 0.6.2, if you skipped it

- A crash when the game closed to install an update, or with "Quit game", fixed.

### From 0.6.1, if you skipped it

- **Swimming costs the processor less**, most of all in the water colossus fight: about 4 ms less a frame there (34.5 to 30.8 ms)
  in the Vita3K emulator. On a real Vita we have one short play, too short to say how many fps it gives. Where the graphics chip is the limit,
  nothing changes.
  - The game asked for the lake's floor under every bit of Wander's cloth, every frame. It now has a quick answer ready.
  - The waving picture under water is drawn by new code, with the same result.

### From 0.6.0, if you skipped it

- The water colossus fight at about twice the speed in its worst moments (measured on a real Vita), with a softer picture for a
  while when the graphics chip cannot keep up.
- A random crash fixed (it could happen anywhere, in every version since 0.3).
- The 16 translations corrected. Hindi, Bengali, Urdu and Arabic still need a native speaker's eye: corrections are welcome.

Older news: [0.6.3](https://github.com/HenryKun55/celosia/releases/tag/v0.6.3),
[0.6.2](https://github.com/HenryKun55/celosia/releases/tag/v0.6.2),
[0.6.1](https://github.com/HenryKun55/celosia/releases/tag/v0.6.1),
[0.6.0](https://github.com/HenryKun55/celosia/releases/tag/v0.6.0),
[0.5.0](https://github.com/HenryKun55/celosia/releases/tag/v0.5.0),
[0.4.0](https://github.com/HenryKun55/celosia/releases/tag/v0.4.0).

### Adding a language by hand

Download `lang-<code>.bin` from the assets below (`lang-md5.txt` has their MD5s): `pt-BR` Português (Brasil), `es`
Español, `fr` Français, `de` Deutsch, `it` Italiano, `ru` Русский, `tr` Türkçe, `id` Bahasa Indonesia, `vi` Tiếng Việt,
`zh-Hans` 中文(简体), `ja` 日本語, `ko` 한국어, `hi` हिन्दी, `bn` বাংলা, `ar` العربية, `ur` اردو. Copy it with VitaShell (FTP: press
SELECT in VitaShell and open the address it shows on your PC; or USB) to `ux0:data/celosia/lang/` (make the `lang` folder if
it is not there), named `<code>.bin` (`pt-BR.bin`) or as downloaded. Start the game and pick it in Options > Game > Language.
Packs from 0.6.0 to 0.6.4 work in all five; older ones do not.

### Known issues

- The frame rate is not locked at 30 yet and drops in heavy scenes.
- 0.6.4 was played on a real Vita for about three minutes (the opening, then a saved game), without a crash. Please report anything odd.
- The smoke around the mask is slightly lighter than the original's.
- The game's own tutorial pictures still show the default buttons after a remap.
- Seen four times in our tests, always after a test tool had moved the player across the map: while riding, the ground, Agro and
  Wander disappeared and the screen stayed white. The cause is not found yet. If it happens to you, please send `flight.txt` and
  `err.txt`, and load your last save.

### Reporting bugs

[Open an issue](https://github.com/HenryKun55/celosia/issues) with where it happened, and attach `err.txt` and `log.txt`
(and `flight.txt` / `crash.txt` / `nb_stop.txt` if present) from `ux0:data/celosia/`, copied before starting the game again.

No game data is included: you need your own copy of the game (USA, SCUS-97472).

