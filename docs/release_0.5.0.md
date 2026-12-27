# Release 0.5.0 (2026-12-27)

Rounds DX1, HV1, SQ1 and WL2 on top of 0.4.0. Body: docs/release_next.md. Built from dc6957bf (version line
"0.5.0 (dev dc6957bf)"); the commit after it is docs only. New compiler profile and hot order (docs/hv1.md).

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (f6.vpk) | 5d036fa3de60bdfca704b260334b9039 | 14 680 822 |

sha256 c3afb85a09f205b3eecfd4c1979ad8f6634cfd0e7967ea3e9fc82ea84f623b89. Gates: 0 errors, 0 overlaps, 0 sp-based aligned NEON
accesses, room 0x1e000, RELA off. 18 assets from this one build; the packs' md5 equal lang-md5.txt, and none equals 0.4.0's
file (same sizes, other contents).

| check (Vita3K) | package | result |
|---|---|---|
| fresh install, notes page in English / Portuguese, Load Game | f6 | good |
| installed over 0.4.0: settings and Portuguese kept, Load Game | f6 | good |
| R1 grab | f6 | held 6 of 6 |
| ride | v1 (same game code and profile, other version line) | good |
| Valus killed, up to the save question | n2 (before SQ1 / WL2's records) | good |

0 Unhandled in every run listed. Before f6, f5's English notes page was empty (its section header was cut): fixed in dc6957bf.

**Not checked:** a real Vita (speed, updater); saving after a boss and loading it on f6 (the run was stopped on the user's
order); bosses other than Valus; the in-game update to the end of the install. No speed gain is shown: docs/hv1.md.
