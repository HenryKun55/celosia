# Release body: 0.5.0 (published 2026-12-27)

The record is docs/release_0.5.0.md. Nothing is published from here.

---

## Shadow of the Colossus for PS Vita 0.5.0 (test build)

**New to Celosia? Read the [install guide](https://github.com/HenryKun55/celosia#playing-on-a-ps-vita-install-guide)**:
HENkaku / Enso, installing `celosia.vpk` with VitaShell, and where your own USA disc's files go (`ux0:data/celosia/disc/`).

Updating from 0.4: **Options > Game > Update**. From 0.3: it finds this version by itself at start ("Look for updates" on) and
tells you where to install it. Or install this `celosia.vpk` over the old one with VitaShell. Saves, options, languages and game
files are kept.

### What's new

- **The game's code compiled again with a fresh profile and ordered by use**, so that the code that runs most sits together in
  memory. The app is a little smaller too. We have not measured the speed on a real Vita yet: please tell us how it runs on yours.
- **Heat haze**: its work moved off the main thread, and is not done at all when the option is off.
- **Better logs**: `err.txt` now says what a long stall was doing, and what went wrong if the world disappears while riding.

New in 0.4 (options inside the game, 17 languages, true 16:9, controls): see the
[0.4.0 notes](https://github.com/HenryKun55/celosia/releases/tag/v0.4.0).

### Adding a language by hand

Download `lang-<code>.bin` from the assets below (`lang-md5.txt` has their MD5s): `pt-BR` Português (Brasil), `es`
Español, `fr` Français, `de` Deutsch, `it` Italiano, `ru` Русский, `tr` Türkçe, `id` Bahasa Indonesia, `vi` Tiếng Việt,
`zh-Hans` 中文(简体), `ja` 日本語, `ko` 한국어, `hi` हिन्दी, `bn` বাংলা, `ar` العربية, `ur` اردو. Copy it with VitaShell (FTP: press
SELECT in VitaShell and open the address it shows on your PC; or USB) to `ux0:data/celosia/lang/` (make the `lang` folder if
it is not there), named `<code>.bin` (`pt-BR.bin`) or as downloaded. Start the game and pick it in Options > Game > Language.
A pack belongs to this version (0.5.0): after an update, get that version's packs.

### Known issues

- The frame rate is not locked at 30 yet and drops in heavy scenes.
- This version was tested in the Vita3K emulator, not yet on a real Vita: please report anything odd.
- The game's own tutorial pictures still show the default buttons after a remap.
- Seen four times in our tests, always after a test tool had moved the player across the map: while riding, the ground, Agro and
  Wander disappeared and the screen stayed white. The cause is not found yet. If it happens to you, please send `flight.txt` and
  `err.txt`, and load your last save.

### Reporting bugs

[Open an issue](https://github.com/HenryKun55/celosia/issues) with where it happened, and attach `err.txt` and `log.txt`
(and `flight.txt` / `crash.txt` / `nb_stop.txt` if present) from `ux0:data/celosia/`, copied before starting the game again.

No game data is included: you need your own copy of the game (USA, SCUS-97472).
