# Release body: 0.6.3 (published 2026-12-28)

The record is docs/release_0.6.3.md. Nothing is published from here.

---

## Shadow of the Colossus for PS Vita 0.6.3 (test build)

**New to Celosia? Read the [install guide](https://github.com/HenryKun55/celosia#playing-on-a-ps-vita-install-guide)**:
HENkaku / Enso, installing `celosia.vpk` with VitaShell, and where your own USA disc's files go (`ux0:data/celosia/disc/`).

### How to update

1. In the game: **Options > Game > Update**, wait for the download, then install.
2. **If it says GitHub is limiting update checks**, try again on another connection (a phone's hotspot works) or later, or download
   `celosia.vpk` below and install it with VitaShell.
3. **If the game closes with an error when it is about to install** (0.6.1 and older), open VitaShell, go to
   `ux0:data/celosia_update/` and install the `celosia.vpk` that is already there. Nothing is lost.

Both problems are in the version you have now, so this release cannot prevent them for this one update. They are fixed for the
updates after it.

From 0.3 the game finds this version by itself at start and tells you where to install it. Saves, options and game files are
kept. **Languages:** a pack downloaded for 0.6.0, 0.6.1 or 0.6.2 still works. Coming from an older version, the game asks once to
download your language again; if you say no, its texts are in English and Options > Game > Language still offers it.

### What's new

- **Fixed: the game closed right after opening on a Vita with an old kubridge plugin** (0.4.0 to 0.6.2). It only used that plugin to
  write better crash logs; now it leaves it alone. Thanks to the player who tracked it down and sent the dump.
- **Fixed: "GitHub is limiting update checks".** GitHub allows 60 of the old kind of check an hour for one internet address, and
  some providers share one address between many homes. The game now reads a small file published with each release instead.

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

Older news: [0.6.2](https://github.com/HenryKun55/celosia/releases/tag/v0.6.2),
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
Packs from 0.6.0 to 0.6.3 work in all four; older ones do not.

### Known issues

- The frame rate is not locked at 30 yet and drops in heavy scenes.
- 0.6.3 itself has not been played on a real Vita yet. In the Vita3K emulator it loaded a save, then found, downloaded and installed an
  update and started again. We have no old kubridge to test that fix with. Please report anything odd.
- The game's own tutorial pictures still show the default buttons after a remap.
- Seen four times in our tests, always after a test tool had moved the player across the map: while riding, the ground, Agro and
  Wander disappeared and the screen stayed white. The cause is not found yet. If it happens to you, please send `flight.txt` and
  `err.txt`, and load your last save.

### Reporting bugs

[Open an issue](https://github.com/HenryKun55/celosia/issues) with where it happened, and attach `err.txt` and `log.txt`
(and `flight.txt` / `crash.txt` / `nb_stop.txt` if present) from `ux0:data/celosia/`, copied before starting the game again.

No game data is included: you need your own copy of the game (USA, SCUS-97472).
