# Release 0.6.3 (2026-12-28)

0.6.2 plus two fixes. Body: docs/release_next.md. Built from 42731955; the commit after it is docs and tools only.

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (l1.vpk) | bf0f169acd3821e03028654807a3e80a | 14912676 |

sha256 be39ebd80a484b08c6425d3cab5366eb7d1eef682aa42936fe9cbe10cf19b128. Gates: 0 errors, 0 overlaps, RELA off. 19 assets: the 18 of this one build and release.json. `@compat` is 0.6.0's.

**kubridge** (a player's dump, 0.4.0, 2026-12-27): prefetch abort at 0, half a second after the start, called from flight::start (ELF
0x82024d48): the bridge had loaded, and the call into an old kubridge jumped to 0. The player's game starts with kubridge 0.3.1. The
handler is now off unless SOTC_CR3_KU=1. Releases 0.4.0 to 0.6.2 have the defect.

**release.json**: `python3 tools/up2kit/relinfo.py v<version> <assets dir>` writes it; **every release must publish it**. The game reads
`releases/latest/download/release.json` (update) and `releases/download/v<version>/release.json` (language packs), outside the API's 60
requests an hour; without the file it asks the API as before. SOTC_RELJSON=0: the API only.

| check (Vita3K, local server) | result |
|---|---|
| Load Game, update by release.json: download, close, updater.bin, 133 files, the new version starts | good, 0 Unhandled |
| no release.json (404): the API's address asked, the version found | good, 0 Unhandled |
| err.txt: "exception handler: none", the bridge not loaded | good |

**Not checked:** a real Vita; an old kubridge (none here); a language pack downloaded by release.json (same function, not run).
