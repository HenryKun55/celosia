# Release candidate 0.4.0 (2026-12-25)

Rounds VB2, M1, L1, M2, M3, U2 and U1, each verified alone, checked together on one package. Branch rc-0.4.0 from main
f7e8265f. Nothing is published, tagged or pushed from here.

> **rc2 is superseded.** Round L2 (docs/l2.md) changed what 0.4.0 ships: the VPK carries English only and the 16 other
> languages are separate release assets. 0.4.0 will also include rounds X1 and C1, so the package to publish is a later merged
> build, not rc2 and not L2's own build. The rc2 record below is kept as it was measured; "Round L2's package" further down
> says what changes.

## Commits

| commit | what |
|---|---|
| ae87fffa | PS2X_PORT_VERSION 0.4.0 (APP_VER 00.40); whatsnew.txt and docs/release_next.md without the "Select twice" line |
| fb318d0d | whatsnew.txt cut to one screen and Latin-1 only (see "Found and fixed"); kit tools/rc040kit |
| (this) | docs/release_0.4.0.md; release_next.md's update path from 0.3 |

## The published package: f3 (2026-12-26)

Branch rel-0.4.0: rc-0.4.0 + rounds L2, X1 (the shader seed packed, off), C1 batch 1, U3 (HUD at 16:9, the life bar) and the build
queue's lock (46ee2860). Built by tools/f040kit/bf.sh from f92276aa (version line "0.4.0 (dev f92276aa)"); the commits after it
are docs and test scripts only.

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (f3.vpk) | 805c08b6d37b1791745de9f98c76bf51 | 15 318 137 |
| f3.elf | | 35 200 604 |

sha256 12a054fa9aafa1dabf7d26c35275a2f6928bd0780aa3884361b8a641b84c687f. Gates: 0 errors, 0 overlaps, 0 sp-based aligned NEON
accesses, room 0x1e000. The 16 packs equal f2's byte for byte. Vita3K 240 MHz, 3 cores; every f3 run: 0 Unhandled.

| check | result |
|---|---|
| languages (fresh, mig, offer + download, switching, damaged files, the pause map in all 17) | good; cut / wrong-sha / bad-file runs were on f2 (same code there) and L2's t7 |
| Valus from start to end; the same with the save written over a file, then Load Game from that card | good, both |
| HUD at 16:9 and with grown life (Avion's arena), the 7 Options pages, the pause map | good |
| 15 min with sound on, 11 cycles; the first start's notes (English) | good, 0 Unhandled |
| R1 grab with a run into the vines (grab5.sh, 3 runs) | held in 2 runs, 6 holds, four of them 195-220 frames of a 200-frame R1; the third run never reached the vines. hang2.sh's "attached for 30 frames" is the landing of a jump on the spot, the same in 0.3.0 |
| rides (ride.sh, ride3.sh) | see below |

**Open: the world lost once.** ride_f3: the horse was held at x = -150 (variation 2, the known effect of the test's teleport,
docs/decomp_ld1.md), LD1's rule asked for variation 0 at frame 3318, and at 3319 the camera's place was not finite
(-4.6e37): no ground, no Agro, no Wander, white, for the rest of the run. Cause not found. Counts of the same change: f3 rides 4
more times good (11 rides), f3 on foot 22 of 22 good (edge.sh), 0.3.0 rides 6 of 6 good (11 rides). So 1 in 27 on f3, 0 in 6 on 0.3.0:
too few to say it is new. stage_manager.cpp is unchanged since v0.3.0. A player gets this change by leaving the shrine, not by the hold. The pool refusals (4976 bytes)
are in good runs too. Next: force the change while riding, many times, and watch 0x1465990's writers.

## The rc2 package (superseded)

Built the way 0.3.0 was (REL3 / MG12: the kit's build.sh, release defaults, no env file): `tools/rc040kit/mkkit.sh` makes
build/agent-scratch/rc040-kit from u2-kit's scripts; `buildA.sh rc2` = sync of the worktree, patchup (updater on oldlibs), the
Vita build -j6 with the PGO profile (game/pgo/vita-pgo.tar.xz, 261 profiles for the overrides), the gates and the art check.
CMake: PS2X_VITA_PGO = the profile, PGO_GAME OFF, RELA OFF, DIAGCOUNT OFF, RENDER1DIAG OFF, no -fprofile-generate,
PS2X_VITA_RELEASE OFF (as 0.1.0-0.3.0: the dev build; the routes' input scripts need env.txt), PS2X_PORT_DEV=fb318d0d (the
version line reads "0.4.0 (dev fb318d0d)"; rc1, without it, read main's hash f7e8265f). No shader seed packed (none in the
kit; 0.3.0 had none either). LiveArea art and animated splash from art_local (wbfix's copy, as REL3).

| file | md5 | bytes |
|---|---|---|
| rc040-kit/rc2.vpk (the candidate) | 228ec66236aebe4d71e47e1b8744925d | 47 761 407 |
| rc2.elf | 70193b194adeab3df6c7bdf1531ab74b | 36 651 888 |
| rc2.map | 401d1e3cd4ece2cec4747cb0a89c0fbc | 33 731 438 |
| rc2.eboot (eboot.bin) | 354f7a10fef2d9c8305fa5a53742d20d | 12 628 491 |

rc2.vpk sha256 a96a491b0f807ed4e42b0dcccba3802b324b73ef764007e7d3c46aba945fd521. 41 files, 49.0 MB unpacked. The VPK is 3.5x
0.3.0's 13.8 MB: the 17 languages' text atlases (lang/*.bin, 1-2.6 MB each, L1) and the options art (art/menu_art.bin, M3).

Build gates (rc1 and rc2 the same): 0 errors, 0 "segment 1 overlaps", 0 sp-based :128/:256 NEON accesses (of 2 015),
sotc_vita_elf_room 0x1e000, RELA off (no packed velf). text 20 442 532 / data 2 191 018 / bss 26 942 800.

Art / contents against celosia-0.3.0.vpk: 14 files byte-equal (LiveArea icon / pic0 / livearea, splash bg / logo, boot font,
cacert.pem, updater.bin ...), 7 differ as expected (eboot.bin, notes/whatsnew.txt, sce_sys/param.sfo: APP_VER 00.40, TITLE_ID
CELO00001; the env-only modules celosia_a3u / c1u / k2u / p2u rebuilt), 0 missing, 20 new (lang/*, art/menu_art.bin). No env
file in the package. rc1 -> rc2: only eboot.bin (the version line) and notes/whatsnew.txt differ.

## Found and fixed

The first start's notes screen (boot_splash.cpp) of rc1 showed the language names Русский, 中文, 日本語 ... as "???????" and
"Tiếng Việt" as "Ti?ng Vi?t" (the boot font is Latin-1), and it has no scrolling: the text ran off the 544-pixel page after the
left-stick paragraph (the new controls, the fixes, where to report, the update line and "X: continue" were cut). whatsnew.txt is
now 8 one-line paragraphs per language, Latin-1 only; its header says why. Both pages looked at in rc2 (English, and the Vita
set to Portuguese (Brazil)): the whole text, the update line, the author line and "X: continue" on screen.

## Gates on rc2.vpk (Vita3K 240 MHz, 3 cores, build/agent-scratch/vita3k-bin, the kit's own trees rca / rcb, the kit's copy of the console card)

| check | run | result |
|---|---|---|
| fresh install: no settings.cfg at all, Vita in English | fresh_rc2 (title menu), freshp_rc2 (Load Game, in play) | title menu New Game / Load Game / Options in English across the whole 960 x 544 (no bars), the logo and menu words in shape; in play at the shrine 16:9 full width; `[u1] screen aspect ratio 16:9`; 0 [settings] notes (no file) |
| the update check (fresh install: on by default) | fresh_rc2 / freshp_rc2 update log | "checking for updates (this is 0.4.0)", 120 certificates, "latest release v0.3.0: vpk 13783233 bytes", **"up to date"**. Host check (gh api, read only): releases/latest = v0.3.0, not a draft, asset celosia.vpk 13 783 233 bytes |
| 0.3.0's settings.cfg migrates | mig_rc2: the 0.3.0 console's own file (console-0.3.0-1224, settings_version 39, language 1; volume 0, cpu500 0, update_check 0), Vita English | `[settings] ... its language Portuguese (1) is now Automatic (0)`; the title menu in English, 16:9; the file rewritten settings_version=40, language=0, language_chosen=0, aspect=1 |
| Options pages | pages_rc2 (title menu > Options, all 7 pages), pause2_rc2 (START > Options from play) | Game, Display, Graphics, Sound, Controls, Control mapping (the Vita drawing, the bound button lit), Accessibility all drawn in English; the pause map's Options opens the categories and Game, back to the map |
| R1 first wall grab | grab_rc2 | **HELD**: 318 world lines after frame 2090, farthest 10.6 units (U1 / U2: 10.6) |
| Load Game to the shrine | every Load Game run (freshp, pause2, grab, ride, soak) | booted on the first try each; Wander at the shrine altar |
| ride with scenery (VB2's route) | ride2_rc2 | mounted, the plain, the canyons and the hills; flash.py: **0 spikes >= 300 px**; late models 0, late textures 0 (made at the draw 56, waited for 34) |
| 15-min soak, audio on (SPU2 on, no PS2X_NO_SPU2_AUDIO; game volume 0 and Vita3K muted) | soak_rc2 (11 cycles of walk + Options pages, 945 s, 23:20-23:36) | frames to 43 698; 99 page openings, all 11 cycles; the pages came up in Turkish (tree rcb's system language is Turkish and the file's Portuguese migrated to Automatic: as designed) |
| the first start after 0.3.0 | notes_rc2 / notespt_rc2 | the 0.4.0 notes, closed after 8 s, notes_seen.txt 0.4.0 |
| Unhandled (err.txt) | every rc2 run | **0** |

rc1 passed the same checks (fresh with an empty settings.cfg, mig, 5 pages, pause, grab HELD 10.6, ride mounted 0 late with one
isolated spike that is the window capture shifting, soak 945 s); its notes screen is the defect above.

### Not clean

- **One Vita3K abort**: pause_rc2 (its first try) stopped at game frame 416, during the boot: vita3k-stdout "assertion failed:
  false", then "Unhandled 'std::terminate()' call" (err.txt: 0 Unhandled). The same run again (pause2_rc2) passed. 1 abort in 22
  boots of rc1 / rc2 / p5. It looks like the Vita3K (dynarmic) abort U2 section 5 describes, which could not be mapped to a guest
  PC there either; it is not proven to be that. Not retried away: reported.
- **ride_rc2's first ride did not mount** (Wander ran beside Agro the whole run; host 1-min load 9-15 from other work): the
  scripted mount's timing, as VB2's e2. Its scenery had 0 late models / textures and 2 isolated spikes, both Agro and Wander
  moving. The second ride (ride2_rc2) mounted: the result above.
- Every boot (rc1, rc2 and U2's p5 alike) writes one hang report: "no game frame for 6000 ms, frames 2", the game thread in a
  boot disc read under the splash. Not new; the game goes on.
- The fresh install shows the FPS counter (show_fps defaults on, as before 0.4.0).

## Sheets looked at

build/agent-scratch/rc040-kit/sheets: fresh_rc1 / fresh_rc2, freshp_rc1 / freshp_rc2, mig_rc1 / mig_rc2, pages_rc1 / pages_rc2,
pause_rc1 / pause2_rc2, grab_rc1 / grab_rc2, ride_rc1 (+ ride_rc1_flash818), ride_rc2 (+ ride_rc2_flashes), ride2_rc2, soak_rc1 /
soak_rc2, notes_rc1; runs/notes_rc2 and runs/notespt_rc2's notes pictures. The runs themselves were deleted at the close.

## Kit

tools/rc040kit: mkkit.sh (the kit from u2-kit + tools/u1kit / vb2kit / rel3kit; NOCFG for a run with no settings.cfg), rc.sh
(menu / stand / pages with CFG=none|fresh|mig|file and SYSLANG), chain.sh (both lanes). The Portuguese notes run: the tree's
config.yml sys-lang 17, then notes.sh with NSFX=pt (a kit-only edit of notes.sh's run name).

## Release body (paste as is)

## Round L2's package and the release's assets

This round's build is `t7` (build/agent-scratch/l2-kit, from b7e544ed; version line "0.4.0 (dev b7e544ed)"): its md5 / size
and gates are in docs/l2.md section 5. It is **not** the package to publish (X1 and C1 come first); the merged build that is
published is built the same way (PS2X_L2_SPLIT ON, the default) and its own files go up, never t7's.

The release **v0.4.0** must carry, all from that one build's directory (the game asks for `releases/tags/v<its version>` and
checks each pack's size and sha256 there, so the packs must be on that release, made by that build):

| asset | from the build | what |
|---|---|---|
| `celosia.vpk` | `ps2xRuntime/ps2EntryRunner.vpk` | the app, English only (lang/en.bin + lang/offer/*.bin) |
| `lang-pt-BR.bin`, `lang-es.bin`, `lang-fr.bin`, `lang-de.bin`, `lang-it.bin`, `lang-ru.bin`, `lang-tr.bin`, `lang-id.bin`, `lang-vi.bin`, `lang-zh-Hans.bin`, `lang-ja.bin`, `lang-ko.bin`, `lang-hi.bin`, `lang-bn.bin`, `lang-ar.bin`, `lang-ur.bin` | `ps2xRuntime/lang-assets/` | the 16 language packs (1.1-1.5 MB each) |
| `lang-md5.txt` | `ps2xRuntime/lang-assets/` | their MD5s, for players who copy a pack by hand |

18 assets. Upload the packs with their names unchanged. Before publishing, compare each pack's sha256 with GitHub's digest
on the draft (the game refuses a pack whose digest differs).

Title: `Shadow of the Colossus for PS Vita 0.4.0 (test build)`, tag `v0.4.0`, assets as above (`celosia.vpk` = the merged
build's VPK, rc2 superseded). The updater of 0.3.0 reads releases/latest's tag and its `celosia.vpk`.

````markdown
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
````
