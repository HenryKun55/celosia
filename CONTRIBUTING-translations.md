# Translating Celosia (Shadow of the Colossus for PS Vita)

All of the game's text is drawn from pictures on the disc (subtitles, Dormin's words, tutorial boxes, menus).
Celosia replaces those pictures' text with a translation while the game runs. A translation is one UTF-8 text
file per language; no code changes are needed to add one.

## Files

- `PS2Recomp/ps2xRuntime/vita/lang/en.txt` is the template: the game's English text, one piece per line.
- `PS2Recomp/ps2xRuntime/vita/lang/<code>.txt` are the shipped languages (`pt-BR.txt`, `es.txt`, `ja.txt`, ...).
  Every shipped translation was written for the port and is marked "community review welcome": fixes are wanted.
- `PS2Recomp/ps2xRuntime/vita/lang/regions.txt` says where each piece sits in the game's pictures (made by
  `tools/l1_lang.py regions`; do not edit by hand).

## The format

```
# comment
@code = pt-BR            language code (file name without .txt)
@name = Português (Brasil) the name shown in the language list (its own script)
@english = Portuguese (Brazil)  the name in English (the options menu's font is Latin)
@script = latin          latin (also Cyrillic, Greek, Vietnamese), sc, jp, kr, arabic, urdu, devanagari, bengali

cap.op2_01.1 = Vamos, Agro.
```

- `id = text`. Keep the id; translate the text. A missing id stays English. `-` alone leaves the piece empty.
- `\n` is a line break. Subtitles and boxes have room for two lines; menu pieces for one.
- `*word*` is bold (the tutorial boxes stress a few words).
- `{tri} {cir} {x} {sq} {L1} {R1} {ls} {rs} {start} {dl} {dr}` are button pictures: keep them, move them where
  your sentence needs them.
- `{@n}` (menu pieces only): the text after it starts `n` texels from the piece's left edge. Four pieces need it,
  because the game also shows a part of them alone: `save.0.150` (its first 15 texels are the "to" of "Would you like
  to save?"), `save.0.0` (from 112: "slot"), `save.165.43` (from 25: "console."),
  `title.49.90` (from 67: its comma). Keep the marks that are there.

## What the pieces are

- `cap.op2_*` / `cap.ed_*`: the opening and ending cutscenes' subtitles (one line of dialogue each).
- `cap.dormin_hint_*`, `cap.next_boss*`, `cap.item*`, `cap.tutorial_dormin_*`: Dormin's voice (solemn, old-fashioned
  in English: "thou", "thy", "shalt"). Use the formal or literary register your language has for a god-like voice.
  `cap.item*` pieces follow each other on screen: "That is the "Shaman's Mask"..." / "By wearing it," / "thou shalt
  receive fewer injuries...". Keep that flow.
- `cap.alert_*`: tutorial boxes with buttons.
- `title.*`, `save.*`, `pause.*`, `option.*`, `ta.*`, `gameover.*`: menu words. **The game builds its messages from
  these pieces in English word order** (for example "Insufficient free space on" + "MEMORY CARD" + "slot" + "1"). Translate each piece so the
  sequence still reads, keep each about as long as the English, and use `-` for a piece your language does not
  need. Menu pieces are squeezed and shrunk to fit their English room.
  One piece serves several messages ("complete." is in "Save complete." and "Format complete."), so read them all put
  together: `python3 tools/tr1_compose.py text disc/NICO.DAT <code>` prints every message, `docs/tr1.md` lists them.
- `area.*`: place names (save shrines, the map). `pause.*` item names must match the names in `cap.item*`.

## Names and terms

Keep `Agro`, `Dormin`, `Lord Emon`, `Wander` as names (transliterate in non-Latin scripts the usual way).
Keep one word for "colossus / colossi", "vitals", "idols", "shrine" through the whole file.

## Building and testing

The game draws pictures made from the text on a Mac (fonts: Noto, SIL Open Font License, `tools/l1_fonts.sh`):

```
bash tools/l1_fonts.sh build/lang-fonts
swiftc -O -o build/l1_render tools/l1_render.swift
build/l1_render PS2Recomp/ps2xRuntime/vita/lang/regions.txt build/lang-fonts PS2Recomp/ps2xRuntime/vita/lang/<code>.txt <code>.bin previews/
```

`previews/` gets one PNG per piece. The `.bin` goes in the VPK (`lang/<code>.bin`) or on the Vita in
`ux0:data/celosia/lang/<code>.bin` (that copy wins over the VPK's). Choose the language in the port's options menu
(Select twice), "Language".
