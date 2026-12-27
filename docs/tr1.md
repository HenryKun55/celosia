# Round TR1: the translations read again, message by message

On the console in pt-BR a good save said "Falha concluída.". Every composed message and every other line of the 16
translations was read against the English. 565 lines changed; en.txt, regions.txt and the game's code did not.

## 1. How a message is built

A screen is an xff2 module of NICO.DAT, `_SpriteMenuPartsDef<layout>`: a list of 128-byte parts, each a rectangle of an atlas
at a fixed place. A rectangle is one line of `lang/<code>.txt`, so a line used by several screens reads in all of them.

- `python3 tools/tr1_compose.py table disc/NICO.DAT`: every screen, its rows, their pieces and x.
- `... text disc/NICO.DAT [code ...]`: every message in every language. **Read this after touching a piece.**
- `... draw disc/NICO.DAT <bins> <out> [code ...]`, then `tools/tr1kit/sheets.sh <dir>`: the screens as pictures.

The cause: `save.150.150` "Save" is used only in "Save complete." and `save.186.150` "failed!" only in "Format failed!". The
translators took them for one message, "Save failed!", which does not exist (a failed save says "Saving" + "failed!"). So
pt-BR had "Falha" + "ao salvar!", and a good save read "Falha" + "concluída.". es had the same: "Error completado.".

| message | pieces (save.*; `/` a new row; N a digit) |
|---|---|
| Would you like to save? | 149.135, first 15 px of 0.150, 0.60, ? |
| Would you like to overwrite? | 149.135 0.150 ? |
| Continue game without saving? | 162.165 197.180 0.195 ? (menu: 162.165 0.195) |
| Saving data. | 101.150 0.75 |
| **Save complete.** | **150.150 118.120** |
| Saving failed! Check memory card (PS2) / in MEMORY CARD slot N and please try again. | 101.150 203.75 0.165 23.15 81.15 / 218.15 0.0 N 133.105 45.165 162.105 |
| Memory card (PS2) in .. slot N / is unformatted. Format memory card (PS2)? | 169.90 81.15 218.15 0.0 N / 0.120 97.135 23.15 81.15 ? |
| Formatting memory card (PS2) | 0.135 23.15 81.15 |
| **Format complete.** | **97.135 118.120** |
| Format failed! Please check memory card (PS2) / .. and try again. | 97.135 186.150 42.105 23.15 81.15 / 218.15 0.0 N 133.105 162.105 |
| Memory card (PS2) error! / Please check .. | 169.90 81.15 0.105 / 42.105 23.15 81.15 / .. |
| Insufficient free space on memory card (PS2) / .. / Shadow of the Colossus requires / N KB of free space to save data. | 34.60 23.15 81.15 / .. / 37.75 0.90 / N 31.45 58.90 0.60 0.75 |
| Checking memory card (PS2) / in .. | 0.30 23.15 81.15 / 208.60 0.0 N |
| No memory card (PS2) / inserted in .. ("No" is also the answer) | 197.0 23.15 81.15 / 159.15 218.15 0.0 N |
| Do not remove memory card (PS2), / DUALSHOCK 2 analog controller, / or reset/switch off the console. | 65.30 115.30 23.15 81.15 / 102.195 2 209.195 177.30 / 77.135 54.45 165.43 |

The load screens (`title.*`) are the same with pieces of their own; "No .. save data present on" is 197.0 0.168 120.153 223.90.
Time Attack (`ta.*`): 0.0 "Time" serves the mode's name, the limit and both clocks; Reminiscence shares 85.0 "Mode".

Four pieces are also shown in part: `save.0.150` (0-14: "to"), `save.0.0` (112-139: "slot"), `save.165.43` (25-80:
"console."), `title.49.90` (67-70: its comma). The translations were cut there ("onsole."). New mark `{@n}` for the renderer: the text after it starts at texel n.

## 2. What was wrong

- Composed messages, all 16: success read as failure (pt-BR, es), "inserted" and "save data present" without the "no" the
  other languages need, "Error of" + "card (PS2)" + "memory!", "analog" + "the controller" in the wrong order, doubled commas,
  Time Attack names that broke "Time Limit" and "Running Time" ("Modo Limite").
- `cap.op2_07.2` "ens and naught" (being and nothingness) was "ones and zeros" in all 16.
- Meaning: "nary" as "hardly" (de, tr, id); "draw the colossus's anger" as "put out" (ko); Emon as another word (bn, ur); a
  missing "ungodly" (vi, ja); "fur" as "skin" (ur); half rate as half speed (vi, zh, ur).
- Terms: stick / joystick (es, fr, ru), menu against page names (Stretch, Sharp, Renderer, Exact transparency).
- "N Defeated" is a count: plural in pt-BR, es, fr, it, neuter in ru.
- Vietnamese tails cut by a mark above ("Hãy" read "Hãv"): the renderer now keeps the tail.

All changes: `git show <the round's commit> -- PS2Recomp/ps2xRuntime/vita/lang`.

## 3. Delivery

`@compat` is unchanged (6637efda4b0f0ffb), so the new packs work with the released 0.5.0 VPK. The other side of it: a console
that already has a 0.5.0 pack sees it as good and is **not** offered the corrected one. Either the packs of release 0.5.0 are
replaced (new downloads only; who has the old one deletes `ux0:data/celosia/lang/<code>.bin`), or the next version changes
`@compat` (any change in regions.txt, a comment too), and every console is offered the download again.

## 4. Checked

- `l1_lang.py check`: the 16 files, no unknown id. Every composed screen read as text and as a sheet, in every language; the
  changed captions and page lines as sheets.
- Vita3K, one run (`tools/tr1kit/save_pt.sh`): the released 0.5.0 VPK with the new pt-BR pack put in `lang/` by hand. The pack is
  taken; "Você deseja salvar?", "Você deseja sobrescrever?", then "Salvo com sucesso."; the card is written, 0 "Unhandled". It
  showed an edge of "salvar" in the 15 px slice of `save.0.150`: the mark went from 15 to 17 in all 16 after it (sheets only).
  "Salvando dados." fell between two shots.

## 5. Open

- Not a translation: at the overwrite prompt a stray "h" stands right of the file list. It is the part `HM_US_FRUG` of the
  game's layout at x 286, outside the 4:3 picture and so visible in the wide one.

- A native speaker should read: hi, bn, ur, ar (all composed messages), then vi, ko, ja, tr, id, zh-Hans (composed messages and
  the Time Attack names) and ru ("Время и рекорд").
- Word order stays the English one: "Em curso Tempo", "Não memory card (PS2) / não inserido". Whole messages need new pictures
  and new ids (a new `@compat`).
- `pad.*` (the controller alert) is English everywhere. The old `option.*` screens (only with SOTC_M2=0) stay left to right in
  ar and ur. A few pieces are small in their room (de "speichern", es "guardar", id "atau", tr "Hayır").
