# Release body draft: the next version (after 0.3.0)

Draft only (round U1, docs/u1.md): nothing is published from here. The version number (0.4.0 assumed below) and
PS2X_PORT_VERSION are the release's to set; `PS2Recomp/ps2xRuntime/vita/notes/whatsnew.txt` holds the same news for the
in-game notes screen.

---

## Shadow of the Colossus for PS Vita 0.4.0 (test build)

**New to Celosia? Read the [install guide](https://github.com/HenryKun55/celosia#playing-on-a-ps-vita-install-guide)**:
HENkaku / Enso, installing `celosia.vpk` with VitaShell, and where your own USA disc's files go (`ux0:data/celosia/disc/`).

Updating from 0.3: use **Options > Game > Update** in the game (or install this `celosia.vpk` over the old one with
VitaShell). Saves, options and game files are kept.

### What's new

- **Options inside the game.** The options are now in the game's own Options screen (title menu > Options, or START in play
  > Options), in pages: Game, Display, Graphics, Sound, Controls, Control mapping and Accessibility. *Select twice* no longer
  opens a menu.
- **17 languages.** The game's text, subtitles and menus in English, Português (Brasil), Español, Français, Deutsch,
  Italiano, Русский, Türkçe, Bahasa Indonesia, Tiếng Việt, 中文(简体), 日本語, 한국어, हिन्दी, বাংলা, العربية and اردو. The game
  starts in your Vita's system language (English when there is no translation for it); change it any time in
  Options > Game > Language, live. If 0.3 showed you Portuguese, the game now follows your Vita's language.
- **Widescreen fixed.** *Screen Aspect Ratio 16:9* now fills the Vita's screen with the game's own wider view (more to the
  sides, nothing stretched, the HUD and menus keep their shape), and it is the default. Choose 4:3 in Options > Display for the
  original picture. (In 0.3 the 16:9 picture was shown squeezed into 4:3, and with Progressive Scan on it was the 4:3 view
  again.)
- **Left stick fixed.** Pushing the left stick all the way now always makes Wander run. Many Vitas' sticks stop a little short
  of the full range the game wants, so he walked. The old behaviour is Options > Controls > Left stick > Range > Classic.
- **New controls options.** Remap every action (Control mapping, with a drawing of the Vita), a Southpaw layout, gyro aim,
  the rear touchpad and the front screen's corners as buttons, dead zones / outer zones / response curves for each stick,
  camera sensitivity, field of view, subtitles on or off with an optional dark band.
- **Fixed:** scenery that flashed or went missing for a frame while riding (ground and water streaming in late), and Hydrus'
  electric sparks showing through the lake's walls.

### Known issues

- The frame rate is not locked at 30 yet and drops in heavy scenes.
- The game's own tutorial pictures still show the default buttons after a remap.

### Reporting bugs

[Open an issue](https://github.com/HenryKun55/celosia/issues) with where it happened, and attach `err.txt` and `log.txt`
(and `flight.txt` / `crash.txt` / `nb_stop.txt` if present) from `ux0:data/celosia/`, copied before starting the game again.

No game data is included: you need your own copy of the game (USA, SCUS-97472).
