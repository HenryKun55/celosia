# Release 0.6.2 (2026-12-27)

0.6.1 plus the shutdown fix (e1a6bfbf). Body: docs/release_next.md. Built from 11289eba; the commit after it is docs only.

| file | md5 | bytes |
|---|---|---|
| celosia.vpk (k1.vpk) | 77c09c8a38ee012665fb7f7a66274ef9 | 14911844 |

sha256 82a91ed918026fb22c3e4da7cf6b6dbcc15ad60140d046270c449e7bd4b0e900. Gates: 0 errors, 0 overlaps, RELA off. 18 assets from this one build. `@compat` is 0.6.0's.

**The crash** (the user's Vita, 0.5.0 updating to 0.6.1, 2026-12-27 23:01): data abort on the render thread, a byte written to 0, in the
present hook's lambda (ELF 0x81ef2634). PS2Runtime::run had set the hook to null as the game closed, while the render thread was
inside it. The download was whole and "starting updater.bin" was never logged. Every release before this one has the defect, and the version that
is installed is the one that closes: updating FROM them can still crash.

Published before any run of this package (the user's decision). Checked minutes later:

| check (Vita3K) | package | result |
|---|---|---|
| Load Game, then a whole update from a local server (`tools/up2kit/upsrv.py`): download, close, updater.bin, 133 files, the new version starts | k1 | good, 0 Unhandled |

**Not checked:** this package on a real Vita; the old version's crash was not reproduced in Vita3K (not tried).
**Open:** the update check uses api.github.com, 60 requests an hour for one internet address: when they are spent it only says so.
github.com/.../releases/latest answers with the tag and has no such limit.
