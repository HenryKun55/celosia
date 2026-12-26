# Release body draft: the next version (after 0.3.0)

Draft (round U1, docs/u1.md), made final for 0.4.0 by the release candidate (docs/release_0.4.0.md, which holds the
text to paste): nothing is published from here. `PS2Recomp/ps2xRuntime/vita/notes/whatsnew.txt` holds a one-screen,
Latin-1 summary of the same news for the in-game notes screen.

---

## Shadow of the Colossus for PS Vita 0.4.0 (test build)

**New to Celosia? Read the [install guide](https://github.com/HenryKun55/celosia#playing-on-a-ps-vita-install-guide)**:
HENkaku / Enso, installing `celosia.vpk` with VitaShell, and where your own USA disc's files go (`ux0:data/celosia/disc/`).

Updating from 0.3: 0.3 finds this version by itself at start ("Look for updates" on) and tells you where to install it
(its System tab), or install this `celosia.vpk` over the old one with VitaShell. Saves, options and game files are kept.
From 0.4 on, updates are in **Options > Game > Update**.

### What's new

- **Options inside the game.** The options are now in the game's own Options screen (title menu > Options, or START in
  play > Options), in pages: Game, Display, Graphics, Sound, Controls, Control mapping and Accessibility.
- **17 languages.** The game's text, subtitles and menus in English, Português (Brasil), Español, Français, Deutsch,
  Italiano, Русский, Türkçe, Bahasa Indonesia, Tiếng Việt, 中文(简体), 日本語, 한국어, हिन्दी, বাংলা, العربية and اردو. The game
  starts in your Vita's system language (English when there is no translation for it); change it any time in
  Options > Game > Language, live. If 0.3 showed you Portuguese, the game now follows your Vita's language.
  The app (15 MB) carries English; every other language is a 1-1.5 MB pack on this page (`lang-<code>.bin`), which the game
  downloads itself: it offers your Vita's language at the first start, and Options > Game > Language downloads any other
  (Wi-Fi needed). No Wi-Fi? See "Adding a language by hand" below.
- **Widescreen fixed.** *Screen Aspect Ratio 16:9* now fills the Vita's screen with the game's own wider view (more to the
  sides, nothing stretched, the HUD and menus keep their shape), and it is the default. Choose 4:3 in Options > Display for the
  original picture. (In 0.3 the 16:9 picture was shown squeezed into 4:3, and with Progressive Scan on it was the 4:3 view
  again.) In 16:9 the life bar, grip and weapon sit at the right edge and the colossus' bar at the left one.
- **Left stick fixed.** Pushing the left stick all the way now always makes Wander run. Many Vitas' sticks stop a little short
  of the full range the game wants, so he walked. The old behaviour is Options > Controls > Left stick > Range > Classic.
- **New controls options.** Remap every action (Control mapping, with a drawing of the Vita), a Southpaw layout, gyro aim,
  the rear touchpad and the front screen's corners as buttons, dead zones / outer zones / response curves for each stick,
  camera sensitivity, field of view, subtitles on or off with an optional dark band.
- **Fixed:** scenery that flashed or went missing for a frame while riding (ground and water streaming in late), and Hydrus'
  electric sparks showing through the lake's walls. The life bar no longer breaks into pieces when your maximum life has
  grown. A rare memory error, which could crash the game, when new scenery arrived from the disc in the middle of a frame.

### Adding a language by hand

Download `lang-<code>.bin` from the assets below (`lang-md5.txt` has their MD5s): `pt-BR` Português (Brasil), `es`
Español, `fr` Français, `de` Deutsch, `it` Italiano, `ru` Русский, `tr` Türkçe, `id` Bahasa Indonesia, `vi` Tiếng Việt,
`zh-Hans` 中文(简体), `ja` 日本語, `ko` 한국어, `hi` हिन्दी, `bn` বাংলা, `ar` العربية, `ur` اردو. Copy it with VitaShell (FTP: press
SELECT in VitaShell and open the address it shows on your PC; or USB) to `ux0:data/celosia/lang/` (make the `lang` folder if
it is not there), named `<code>.bin` (`pt-BR.bin`) or as downloaded. Start the game and pick it in Options > Game > Language.
A pack belongs to this version (0.4.0): after an update, get that version's packs.

### Known issues

- The frame rate is not locked at 30 yet and drops in heavy scenes.
- This version was tested in the Vita3K emulator, not yet on a real Vita: please report anything odd.
- The game's own tutorial pictures still show the default buttons after a remap.
- Seen once in our tests, about 40 test rides and scenery changes: while riding, right after a test tool had moved the player across the map, the
  ground, Agro and Wander disappeared and the screen stayed white. We could not make it happen again. If it happens to you, please
  send `flight.txt` and `err.txt`, and load your last save.

### Reporting bugs

[Open an issue](https://github.com/HenryKun55/celosia/issues) with where it happened, and attach `err.txt` and `log.txt`
(and `flight.txt` / `crash.txt` / `nb_stop.txt` if present) from `ux0:data/celosia/`, copied before starting the game again.

No game data is included: you need your own copy of the game (USA, SCUS-97472).
