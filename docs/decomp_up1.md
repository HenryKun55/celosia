# Round UP1 (2026-12-03): the port's own name, version, pictures and updater

Base: m2 (d6f9f3b). Branch up1. Kit: build/agent-scratch/up1. No game code is touched; the grand total stays 2 586 222.

## 1. Identity

- **LiveArea**: `PS2Recomp/ps2xRuntime/vita/sce_sys` (template and text-only pictures, committed) or
  `vita/art_local/sce_sys` (the game's pictures, git-ignored), whichever exists when CMake runs. No version on any picture: an
  update from inside the game cannot replace sce_sys, so it would go stale.
- **Making the pictures**: `tools/make_vita_livearea.py <scene>` reads `vita/art_src/scene_<scene>.png`, `logo.png` and
  `scenes.json` (what is cut where). `--sheet out.jpg a b c` shows them as the Vita does; `--generic` makes the text-only ones.
  Needs Pillow. Credits font: Oswald (SIL Open Font License).
- **Capturing the sources** (Sony's pictures, never committed): Vita3K with `resolution-multiplier: 2`, `show_fps=0`, the ride7 and
  shrine routes, window shots; the title bar and the window's round corners (1.5 %) cut off. The logo is the title screen's texture
  from `SOTC_TEXDUMP_DIR` (256x128, the letters are in its alpha, on two rows): `--logo nat_..._256x128.rgba` joins them.
- **The Vita keeps an old LiveArea.** A sibling port's session saw that the console copies the LiveArea when a title is FIRST
  installed (ur0:appmeta/<title id>) and that installing over it does not bring in a background that was missing then (seen on a
  screenshot there; not verified by us). The sibling ports raised `content-rev` in template.xml from 1 to 6 "so the Vita reloads it"
  (OpenMoHAA 3994ed67), which needs a template to be there already; ours is at 6 from the start, but the installed CELO00001 has none.
  **What to do once, by hand:** delete the bubble (hold it on the home screen, delete), then install the .vpk. `ux0:data/celosia`
  (disc, memory cards, settings) is not part of the bubble and stays. Copy the memory card somewhere first all the same.

## 2. Version

One definition: CMake's `PS2X_PORT_VERSION` (0.1.0). From it: param.sfo's APP_VER (00.10), the boot splash, the About page, the
update check and its User-Agent (`Celosia-Vita/0.1.0`, nothing else about the player). A build that is not a release also shows the
git hash. Raise it for every release; the tag is `v<version>` and the release's file must be named **celosia.vpk**.

## 3. Boot splash (platform/vita/update/boot_splash.cpp)

The bubble's picture with version, author and what is known about updates, in place of the black pictures before the game draws
something (a frame with 2 draws or more). A thread puts it together while vitaGL starts; if it is late it is not shown. Nothing waits
for it. In Vita3K it was ready after 172 ms, shown 1.2 s after the start, on screen for 3.6 s, and drawing it took 20 ms.

## 4. Updater

`platform/vita/update/vita_update.c` (check and download), `vita/updater/updater.c` (the installer, a separate program), ported from the
author's OpenMoHAA and Project I.G.I. ports with their fixes in from the start: locks that need no kernel objects (vita_rwlock.c),
certificates read with sceIo and added as DER, inet_pton as curl wants it, 16 KB of room for the SCE data (`__sce_headroom`; our own
`sotc_vita_elf_room` stays 0x1e000), installing in place, starting from app0:. Their vpk_compat.py is not needed: it helps an old
installer of theirs, and ours has the fix.

- **The game never waits for it.** A thread of its own at the lowest priority (191) on cores 1 and 2, never core 0. One check a start, 25 s in (logos
  and title menu loaded), or from the menu. A slow or missing network is given up after 5 s (no connection) or 15 s (no answer), quietly.
- **It never takes the lock of the game's heap** (HW1 found a freeze made of that). curl, OpenSSL and their locks have two private
  blocks: 1.6 MB, given back after each check or download, and 1.25 MB that stays after the first one (OpenSSL keeps tables and
  cannot be started twice). What is left on the game's heap: the thread's own record and a few small pieces in the SDK's socket calls.
- **What it writes**: only `ux0:data/celosia_update`. It never opens `ux0:data/celosia`, except that the splash reads settings.cfg.
- **What it accepts**: HTTPS with GitHub's certificate; a release with a higher version, a celosia.vpk and its SHA-256 (no SHA-256: refused);
  the size and the SHA-256 must match. The installer then checks every file's checksum and the title id before the first file of the game changes.
- **What the player sees**: a line at the top when there is a newer version; System tab, "Update": download, then install (asked twice: the game
  closes, so save first). Errors are one plain sentence, EN and PT; the technical part is in update.log. "Look for updates" turns the check off.
- **After a failure nothing half-done stays**: a partial download is deleted at once (one left by a crash, at the next check), and a
  refused package is deleted. A download always starts over; it is never resumed.
- A release that changes the bubble's pictures or the name is installed by hand (sce_sys is left as it is).

Memory (measured with the blocks' own counters, Vita3K): OpenSSL 852 KB at most, 111 KB kept, the same after 1 check and after 10;
work block 1 240 KB at most, 1 024 of it the network's pool. Vita3K's "free user memory" is no use here: it does not go up when a block is freed (ten plain
3 MB blocks, all freed with success and all at the same address, took 30 MB off it); the game's heap with 10 checks and with none: 95.6 and 95.5 MB.
Not freed: 1.25 MB after the first check. The VPK grows by 2.7 MB (41.3 -> 44.0), the program's code by 2.4 MB.

## 5. Tests

Mac (address and undefined-behaviour checkers): versions compared; GitHub's answer cut at every length; the real package unpacked, every file the same;
damaged and cut zips refused; names that leave the folder refused; 300 randomly damaged zips, no crash.

Vita3K with a local server (the kit's fake/server.py, upt2.sh):

| case | result |
|---|---|
| no release (local, and the real GitHub over HTTPS: 121 certificates) | quiet, "No release yet" |
| same version, older version | up to date |
| no SHA-256, no file for the Vita, an answer that is not JSON | refused quietly |
| no network, a server that never answers | given up after 23 ms / 15 s, nothing shown |
| newer version | told in the menu and at the top of the screen |
| SHA-256 wrong, download cut at a third | refused, the partial file deleted, one plain sentence |
| newer, installed | 21 of 22 files replaced (param.sfo stays, on purpose), the game restarts as 0.1.1 and says so; memory card and settings the same |
| damaged package with a right SHA-256 | refused by the installer before any file changed (22 of 22 the same), leftovers deleted |

Gates of the final build: 0 errors, 0 sp-based NEON accesses, `sotc_vita_elf_room` 0001e000, no "segment 1 overlaps". Shrine, ride7 and lake6:
0 "Unhandled", pictures looked at, Agro mounted on ride7 (each route had the real check running in it, 25 s in).

Load Game boots: **10 good** (5 + 5; the second five counted over the full 60 s: 1016 to 1299 frames). **Four more do not count and are not hidden**: boots 6 to 9
(18:04-18:23) showed a moving frame counter, so the loop wrote OK, but three moved only 2 to 7 frames in 15 s and all four have hang reports. The Mac's load was
46-81 then (5-19 in the good ones); another round's boot at 18:00 was slowed the same way; in boot 9 the check had ended 24 s before the stall
and the game thread was running, waiting for nothing. They were done again when the load fell; the two extra hours changed nothing in the build.

Frame time while checking (Vita3K, 222 MHz, shrine, eight secure checks in a row, the Mac's load 29-36): before 60.4 ms, during 59.0 ms, after 57.3 ms. No
loss is visible, but the noise is larger than any loss would be, and Vita3K has no thread priorities: it does not prove the console.

**Only the console can prove**: the check within the console's kernel objects (about 286 left; Vita3K has no limit); the thread priorities and cores (Vita3K
has neither), so that a check takes no frame time; the memory really given back; "Enable Unsafe Homebrew" off; app0: unmounted and
ux0:app written; the kernel modules' files (module/*.skprx) replaced while K2 is loaded; a failure in the middle of the copying; the LiveArea pictures and
the bubble; the time the splash takes there; suspending the console during a download.

## 6. Also looked at

- **vitaGL's ENABLE_LEGACY_PIPELINE** (OpenMoHAA 762f52ec): our vitaGL is built without it too, and we are not affected: the game calls none of the
  functions it removes.
- The kits' sync.sh does not copy game/pgo, so every round's test build is made without the profile (`-fprofile-use` appears 0 times in the hw1 kit's build).
- In the title screen a thin vertical line shows in the logo's second O (where its two halves meet): a picture flaw of ours, not touched here.
