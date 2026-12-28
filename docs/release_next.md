# Release body: 0.6.0 (published 2026-12-27)

The record is docs/release_0.6.0.md. Nothing is published from here.

---

## Shadow of the Colossus for PS Vita 0.6.0 (test build)

**New to Celosia? Read the [install guide](https://github.com/HenryKun55/celosia#playing-on-a-ps-vita-install-guide)**:
HENkaku / Enso, installing `celosia.vpk` with VitaShell, and where your own USA disc's files go (`ux0:data/celosia/disc/`).

Updating from 0.4 or 0.5: **Options > Game > Update**. From 0.3: it finds this version by itself at start ("Look for updates"
on) and tells you where to install it. Or install this `celosia.vpk` over the old one with VitaShell. Saves, options and game
files are kept. **Languages:** the translations were corrected, so on its first start the game asks to download your
language again (one press). If you say no, its texts are in English and Options > Game > Language still offers it.

### What's new

- **The water colossus fight is about twice as fast in its worst moments.** Measured on a real Vita (Graphics: Medium), one play
  of each version: 18-22 fps, where 0.5.0 gave 10-19; the worst five seconds went from 9 to 17 fps.
  - The water, mist and sparks cost the graphics chip less.
  - When the graphics chip still cannot keep up, in any heavy scene, the picture is drawn smaller and **looks softer** for a
    while, and goes back to normal when the scene gets calm. It does this only with the default internal resolution.
- **A random crash fixed.** It could happen anywhere, in every version since 0.3: a part of the renderer read a picture's data
  after giving it back. If your game closed by itself, this may have been why.
- **The 16 translations corrected**: every line read again against the English, 565 changed. In Portuguese, for example, a good save no longer
  says it failed. Hindi, Bengali, Urdu and Arabic still need a native speaker's eye: corrections are welcome.
- The game's scripts run a little lighter everywhere (about half a millisecond a frame in the emulator).

Older news: [0.5.0](https://github.com/HenryKun55/celosia/releases/tag/v0.5.0),
[0.4.0](https://github.com/HenryKun55/celosia/releases/tag/v0.4.0).

### Adding a language by hand

Download `lang-<code>.bin` from the assets below (`lang-md5.txt` has their MD5s): `pt-BR` Português (Brasil), `es`
Español, `fr` Français, `de` Deutsch, `it` Italiano, `ru` Русский, `tr` Türkçe, `id` Bahasa Indonesia, `vi` Tiếng Việt,
`zh-Hans` 中文(简体), `ja` 日本語, `ko` 한국어, `hi` हिन्दी, `bn` বাংলা, `ar` العربية, `ur` اردو. Copy it with VitaShell (FTP: press
SELECT in VitaShell and open the address it shows on your PC; or USB) to `ux0:data/celosia/lang/` (make the `lang` folder if
it is not there), named `<code>.bin` (`pt-BR.bin`) or as downloaded. Start the game and pick it in Options > Game > Language.
A pack belongs to this version (0.6.0): after an update, get that version's packs.

### Known issues

- The frame rate is not locked at 30 yet and drops in heavy scenes.
- On a real Vita, only a test build of this code was played (the water colossus fight); the rest was tested in the Vita3K emulator.
  Please report anything odd.
- The game's own tutorial pictures still show the default buttons after a remap.
- Seen four times in our tests, always after a test tool had moved the player across the map: while riding, the ground, Agro and
  Wander disappeared and the screen stayed white. The cause is not found yet. If it happens to you, please send `flight.txt` and
  `err.txt`, and load your last save.

### Reporting bugs

[Open an issue](https://github.com/HenryKun55/celosia/issues) with where it happened, and attach `err.txt` and `log.txt`
(and `flight.txt` / `crash.txt` / `nb_stop.txt` if present) from `ux0:data/celosia/`, copied before starting the game again.

No game data is included: you need your own copy of the game (USA, SCUS-97472).
