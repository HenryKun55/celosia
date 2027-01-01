# Release 0.7.0 (2027-01-01)

0.6.4 plus the fix for the tenth colossus' endless loop (game/overrides/worm_slide.cpp, issues #26 and #28). It was prepared as 0.6.5 and
renumbered at the user's word: the number and the notes page are the only differences. It is NOT the speed release planned under this
number; that work (core 1 relieved, the HUD at the screen's resolution) is not in it. Body: docs/release_next.md.
Built from 75cb43d5; the commit after it is docs only.

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (r070.vpk) | f7d1eba9fd8450d8861b786a77572f29 | 14976387 |

sha256 2622eee9973a1b12bb48c9f89d30258d0bb546364d979d7fdb123b8e59a33ae3. Gates: 0 errors, 0 overlaps, 0 sp-based aligned NEON, RELA off.
19 assets: the 18 of this one build and release.json. `@compat` is 0.6.0's (43d91ad7b45cc684, read in all 16 packs).

## Not checked: first

- The fix was not played on a real Vita when this was published.
- In the emulator the fall (mode 13) was forced by a test command, not reached by a real hit on a wall.
- The fight was not played to its end.
- An update from 0.6.4 to 0.7.0 over the published release.

## The emulator (Vita3K; not console figures)

| check | result |
|---|---|
| start, notes page, Load Game (r70) | good |
| the tenth colossus sent to its "down" mode twice (r70) | down 180 and 158 frames, up, hunts again; 0 Unhandled, no hang |

The hang.txt attached to #28 (a real Vita, a package built 2026-12-26) has the game thread running at 100 % with ra 0x146408c, inside 0x1463d10, the
second half of the function that is fixed.
