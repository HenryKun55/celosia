# Release 0.6.0 (2026-12-27)

Rounds SC1, TR1, HY1, HY2 and DW1, the present-hash crash fix (59479468) and the language offer after an update (baef8e54) on
top of 0.5.0. Body: docs/release_next.md. Built from baef8e54 (version line "0.6.0 (dev baef8e54)"); the commit after it is docs
and kit scripts only.

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (g7.vpk) | b2339c65cb2bc31a74aaf16a757aca70 | 14879115 |

sha256 59ea9d596a1282f4f372a38c8fd75602a9d1939b9e6754688135adfebfc9209b. Gates: 0 errors, 0 overlaps, RELA off. 18 assets from this one build; none of the packs equals 0.5.0's file.

**On a real Vita** (y6: the same game and renderer code, version line 0.5.0; Medium; one play of the Hydrus fight a version, not
the same play): 20 s windows 17.8-21.8 fps against 10.4-18.9; worst 5 s window 17.0 against 9.0.

| check (Vita3K) | package | result |
|---|---|---|
| over 0.5.0 (its settings, its pt-BR pack, already offered once): asked again, downloaded from a local server, Load Game | g7 | good |
| fresh install in English, notes page, Load Game | g6 (before the offer fix, text code only) | good |
| R1 grab | g6 | held 6 of 6 |
| Hydrus fight | y6 | good |

0 Unhandled in every run listed (err.txt).

**Not checked:** g7 itself on a real Vita; saving after a boss; bosses other than Hydrus; riding; the in-game update to its end.
The crash fix is proven by reading the code and the core dump, not by reproducing the crash.
