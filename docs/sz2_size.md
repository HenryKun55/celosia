# Round SZ2 (2026-12-10): the package without SDL2, curl and OpenSSL, the relocations packed

Goal: a smaller VPK / eboot.bin by replacing bundled third-party layers with the Vita's own system libraries (more native), and
deleting what is unused. Branch sz2 from sz1 (4359428c). Kit: build/agent-scratch/sz2 in the sz2 worktree (SZ1's kit with the
paths and tree names changed; new: hst/ (the HTTPS client's host tests and the local test server), au.sh (the audio pairs),
upt.sh / uptall.sh (the updater in Vita3K), insncmp.py (functions compared instruction by instruction between two ELFs),
mkpc.sh (the per-item variant)). Vita3K trees ../vita3k-celosia-sz2, -sz2b ... -sz2g (copies of ../vita3k-celosia, game volume 0,
audio-volume 0, 240 MHz, 3 cores, the console's card copy).

| commit | what |
|---|---|
| 665a18e8 | SDL2 out (raylib_vita.cpp: sceAudioOut; CMakeLists.txt); the raylib-vita / PowerVR GLES build path and its five modules deleted; the update check on Mbed TLS (vita_https.c / .h, platform/vita/update/mbedtls, vita_update.c), vita_rwlock.c deleted; tools/psp2rela (+ CMake self step), tools/sz2_relcheck.py; tools/sz2_regtable.py (+ CMake configure step) |
| 6d6dce8b | NEXT.md (a checkpoint asked by the coordinator during an account switch) |
| (docs) | this file, docs/rounds.json |

## 0. Problems first

- **The console is the proof the packed relocations still need** (section 4): the loaded images are byte-equal to
  vita-elf-create's under the loader's formats as Vita3K implements them, and Vita3K runs every route; no packed eboot ran on a
  console here. README TEST 1 asks first: if it does not open, that is the first suspect (PS2X_VITA_RELA=OFF builds without).
- **Host load**: NB10's builds and Vita3K runs shared the machine; runs started at a 1-minute load below 24 (valz.sh), their
  maximum is in section 7 (up to 64). Frame counts are not speed. Boot 1's first try was SHORT (91 frames in the last 15 s, load
  30.8, one 1 s stall); bl2.sh tried again (OK). Every try is listed.
- **The ride's sound commands are not comparable command by command** (section 3): a free-running route whose hoof and stream
  cues follow the frame timing; the output device's figures and the sample transfers are, and match.
- **Not testable in Vita3K**: real buttons (Select x2, rear touch, the menu's "check now"), the console's Wi-Fi and SceNet, the
  console's memory. Covered by proof of identical code (input) and by README TESTS 2-4.
- **Network use of the round**: the updater's own endpoints of this project only (api.github.com/repos/HenryKun55/celosia/
  releases/latest: 1 from the Mac, 1 from Vita3K (smoke_p3); github.com/.../releases/latest/download/celosia.vpk: 1 from the
  Mac), TLS handshakes with release-assets / objects.githubusercontent.com (the download host, from the Mac); the routes ran
  with update_check=0. Research: web pages (gamebrew), SDL 2.32.8's source files (4), the Mbed TLS 3.6.5 release tarball
  (sha256 4a11f177...df46d8) and psp2rela's source.
- The coordinator's account switch: a WIP note (NEXT.md, 6d6dce8b) committed mid-round, deleted again in the docs commit.

## 1. Sizes, per item

eboot.bin = vita-make-fself -c of the Sony ELF (zlib per segment); VPK = zip. ".text" = the input sections kept in .text
(tools/sz1_size.py over the link map). Each item measured in the final configuration (p4) against a build without that item
(same build directory, the other items in), except the relocations (p1 -> p2, before the table) and the table (p2 -> p4).

| item | VPK | eboot.bin | .text | build pair |
|---|---:|---:|---:|---|
| install-sz1 | 18 308 684 | 17 021 040 | 25 089 550 | |
| 1. curl + OpenSSL + zstd -> vita_https.c + Mbed TLS | **-1 309 277** | **-1 310 691** | -1 588 398 | pc (curl kept) -> p4 |
| 2. SDL2 -> sceAudioOut | **-528 586** | **-529 573** | -851 342 | pn (SDL2 kept) -> p4 |
| 2b. raylib-vita / GLES path | 0 (not in the package since SZ1) | 0 | 0 | repo: -3.48 MB of .suprx in git, one CMake branch |
| 3. relocations packed (psp2rela, fixed) | ~-1 716 000 | **-1 716 124** | 0 | p1 -> p2 |
| 4. function table as data | ~-196 000 | **-196 144** | -447 984 (+111 888 .rodata) | p2 -> p4 |
| **install-sz2 (p4)** | **14 323 660 (-3 985 024, -21.8%)** | **12 953 137 (-4 067 903, -23.9%)** | **22 202 364 (-2 887 186)** | |

Other figures of p4 against sz1: string literals 631 275 -> 410 930 bytes (OpenSSL's / curl's / SDL's messages); libc++
group 423 650 -> 403 590; the eboot's relocation segment 8 885 916 raw / 2 718 930 zlib (sz1's ELF) -> 1 382 800 / 678 095
(the same ELF through the fixed psp2rela); imports SceAudioIn, SceHid, SceMotion gone (SDL's). Memory: the update check no
longer keeps OpenSSL's 1.25 MB block for the rest of the run after the first check (one 1.6 MB block, given back each time).

## 2. Task 1: the updater (curl + OpenSSL)

**The Vita's own SceHttp / SceSsl cannot be used.** The system's TLS stack (RSA BSAFE, 2014; firmware 3.60-3.74) cannot reach
current servers: the homebrew that make it work replace it with a kernel plugin: iTLS-Enso ("adds TLSv1.2 support and lets you
access previously inaccessible sites like GitHub", with newer root certificates) or vitals (Mbed TLS in place of Sony's SSL /
HTTP libraries, for 3.60 / 3.65 only); both are optional plugins the player would have to install (sources: gamebrew.org's
iTLS-Enso and vitals pages). GitHub needs TLS 1.2+ with ECDHE (api.github.com: an ECDSA certificate on Sectigo's ECC chain;
the download host release-assets.githubusercontent.com: RSA 2048 on Let's Encrypt YR2 -> ISRG Root X1, ECDHE-RSA,
rsa_pss signatures offered). Vita3K's SceHttp would not prove the console either.

**So curl + OpenSSL were replaced by a small client of our own on Mbed TLS 3.6.5** (the release tarball, Apache-2.0; only the
40 .c files and 95 headers the configuration needs are vendored in platform/vita/update/mbedtls, with LICENSE):

- `vita_https.c` (~830 lines, C, the C library's sockets = the Vita's SceNet underneath, the same layer curl used): HTTP/1.1 GET,
  TLS 1.2 client (SNI, host-name check, chain checked against app0:cacert.pem), redirects (5, https only; http only for the dev
  build's test URL), Content-Length / chunked / until-close bodies, connect / whole-request / low-speed time limits and the
  cancel, header callback (GitHub's rate-limit headers), every allocation from the update thread's own block
  (mbedtls_platform_set_calloc_free); randomness from sceKernelGetRandomNumber (MBEDTLS_ENTROPY_HARDWARE_ALT).
- `celosia_mbedtls_config.h`: TLS 1.2 client only, ECDHE-ECDSA / ECDHE-RSA, AES-GCM and ChaCha20-Poly1305, P-256 / P-384 /
  X25519, RSA (PKCS#1 v1.5 and PSS), SHA-1/224/256/384/512, PEM / X.509 parsing. No TLS 1.3 (it needs Mbed TLS's PSA core:
  more code; GitHub serves 1.2), no server side, no Mbed TLS net / file layers. Mbed TLS's share of the eboot: 105.6 KB of
  .text + 12.8 KB other (vita_https.c 4.9 KB, vita_update.c 7.7 KB).
- `vita_update.c`: the same flow, states, sentences (EN / PT, host_menu.cpp's table keys) and files; the curl / OpenSSL calls
  replaced by vh_get(); cacert.pem read by Mbed TLS (one certificate at a time: 120 of its 121 load, one uses a curve not
  built in); SHA-256 of the download by mbedtls_sha256. The dev build's SOTC_UP1_TEST gets one more key, `ca=<path>` (a
  certificate list in place of app0:cacert.pem: the local HTTPS test server's CA).
- Gone with OpenSSL: vita_rwlock.c (OpenSSL's rwlocks without kernel objects) and its `--wrap=pthread_rwlock_*`; nothing else in
  the eboot uses pthread rwlocks (nm: no pthread_rwlock symbol in p4). curl's `--wrap=inet_pton` too (vita_https.c treats a
  negative inet_pton as "not an address", the Vita3K quirk it was for).
- **cacert.pem stays** (189 KB, 120 roots read): the game's own trust list (the system's is outdated). **updater.bin does not
  use it** (it only unpacks the downloaded .vpk and copies files: zlib + libpng for its picture, no network); it stays as is.

**Tests of the updater.**

- **Mac** (kit hst/: vita_https.c + the same Mbed TLS files, address and undefined-behaviour checkers, a counting allocator;
  hst/server.py: HTTP and HTTPS servers with a test CA; 29 cases, hst-results.txt): sized, chunked and closed-ended answers;
  redirects (absolute, relative, http -> https, https -> http refused, a loop stopped at 5, a 3.5 KB signed address); a cut
  answer and a cut chunked one ("ended ... early"); not HTTP; a header over 8 KB refused; 403 with the rate-limit headers read;
  404; a certificate for another name (flags 0x4), an expired one (0x1: the "check the date and time" sentence), an untrusted
  CA (0x8); refused / unreachable / no DNS; the cancel and the data callback's refusal; whole-request, low-speed and connect
  time-outs (3.02 s, 6.04 s, 2.01 s as set). No leak: every allocation given back after each request. **The real GitHub**
  (the updater's own endpoints): api.github.com (ECDSA, Sectigo chain) -> 404 "no release yet" with 120 roots; github.com's
  /releases/latest/download/celosia.vpk -> 404; release-assets.githubusercontent.com (RSA, Let's Encrypt YR2 -> ISRG Root X1:
  the download host) -> a handshake and a 404 for "/". Peak memory of Mbed TLS with the 120 roots: 355 KB.
- **Vita3K** (p4 / p3, Vita3K's sockets on the host's; the local server's CA given with the dev key ca=):

| case | update.log |
|---|---|
| real GitHub, the check at start (smoke_p3) | certificates: 120 from app0:cacert.pem; no release yet; block peak 1 475 of 1 664 KB, 0 after |
| none (404) | no release yet (quiet) |
| same (v0.1.0) | latest release v0.1.0 ... up to date |
| badsha (newer, digest wrong; auto) | downloaded 14 323 748 bytes, "The download arrived damaged and was thrown away" (sha256 a228abbb... expected 000...), the part deleted |
| cut (newer, the download cut at a third) | "The connection dropped while downloading" (ended 9 549 166 bytes early), the part deleted |
| wrongname (a certificate for another name) | gave up quietly: "GitHub's certificate could not be verified" (flags 0x4) |
| noca (app0:cacert.pem only) | 120 roots; "GitHub's certificate could not be verified" (flags 0x8, not signed by a trusted CA) |
| chunked (newer, chunked download; auto) | downloaded, checked, updater.bin: unpacked 21 files, every file replaced, "installed v9.9.9", the game restarted: "installed 9.9.9 (reported by updater.bin)" |
| redir (newer, its download through a 302 to a 1.2 KB signed address; auto) | the same: sha256 checked, installed v9.9.9, restarted; the server saw /latest/redir, /dlredir, /file?sig=... |

  The served package was p4.vpk with notes/whatsnew.txt changed (kit hst/rel.vpk, claimed as v9.9.9): after both installs the
  app folder's notes/whatsnew.txt is the served one (md5 b82c54a3...; p4's is 87a4ac49...). The installed eboot still says 0.1.0,
  so with auto=1 each restart found "9.9.9" again and installed it again (11 cycles in each 240 s run): the test's own loop.

  Block peak during a check or a download: 1 062-1 063 KB (1 024 of it the network pool), 0 after.
- **Not testable here**: the console's Wi-Fi / SceNet / DNS, sceKernelGetRandomNumber on the console, the menu's "X: check now"
  (a button), Enable Unsafe Homebrew off. README TEST 4: the menu's check on the console ("Ainda não há versão publicada").

## 3. Task 2: SDL2 and raylib-vita

The game used SDL2 for **audio only** (and its clock): input was already sceCtrl / sceTouch in raylib_vita.cpp (ports 0 and 1
merged, rear touch as L2 / R2), and the settings menu's Select x2 reads it through IsGamepadButtonDown and GetTime.

- **Audio**: one sceAudioOut port driven exactly as SDL 2.32.8's Vita driver did (its source read: SDL_vitaaudio.c, SDL_audio.c's
  SDL_RunAudio, the Vita thread code): SCE_AUDIO_OUT_PORT_TYPE_MAIN at 48 kHz (BGM only below 48 kHz), stereo s16, the buffer's
  frames rounded up to 64 (the game asks 2048: 42.7 ms), two 64-byte-aligned buffers in turn, volume 0x8000 on L and R,
  sceAudioOutOutput blocking until the previous buffer played, silence until PlayAudioStream and while paused, a thread of
  64 KB stack, any core, at priority 64 (SDL's "time critical"; SDL's -1 after that is refused, 64 is the highest a user thread
  gets: sz1's runs logged "priority 64 (initial 64)" too). The game's callback (spu2AudioCallback) is unchanged: same mixing,
  volume (the menu's 0-10), same 2048 frames a call; it still moves its thread off the game's core (affinity 0x60000 in both).
  The thread is named audio_out (was SDLAudioP2).
- **Clock**: GetTime() = (sceKernelGetProcessTimeWide() - start) / 1e6: what SDL_GetPerformanceCounter / Frequency were on the
  Vita (the process time in microseconds, 1 000 000).
- **raylib-vita** (Quenom's raylib 5.5 for the Vita on SDL2 + PowerVR GLES) was only the PS2X_VITA_SDL2_SHIM=OFF build's
  library; the package is the vitaGL build. The OFF branch (CMake: the library list, raylib-vita / SDL2 / OpenSLES / GLES stubs)
  and its five PowerVR / gl4es modules (vita/module/lib*.suprx, 3.48 MB in git) are deleted. The sources keep the macro
  PS2X_VITA_SDL2_SHIM (always 1 on the Vita) as the name of this build: the #if branches for the other build sit in PGO-profiled
  hot files (ps2_runtime.cpp, native_renderer*.cpp, gs_hw_backend.cpp, host_menu.cpp); removing them moves line numbers and
  drops those functions' profile (GCC's line checksum), so they wait for the next training (as SZ1's debug-code list).
- **Input proof** (kit insncmp.py: objdump of each function, data / literal addresses and veneer-vs-direct calls normalised):
  pollInput, IsGamepadButtonDown, GetGamepadAxisMovement, IsGamepadAvailable, PollInputEvents and all 20 hostmenu:: functions
  (Select x2, menu navigation, the stick as d-pad, settings load / save) are **instruction for instruction the same** in p4 and
  sz1's ELF. GetTime differs only by the SDL call (the same value).

**Audio check** (au.sh, RT2 / M9's way: sound device open, Vita3K volume 0 and SDL dummy on the host, PS2X_SG2_TRACE=1 and
SOTC_AUDIO_LOG=1; p4 and install-sz1 side by side on trees sz2e / sz2f; kit aucmp-p4.txt):

| | the opening (newplays 600 s) | ride7 (600 s) | the title (150 s) |
|---|---|---|---|
| frames sz1 / p4 | 21 231 / 21 863 | 15 860 / 14 385 | 4 977 / 5 418 |
| sample transfers | 24 / 24, identical | 24 / 24, identical | 24 / 24, identical |
| cues (not 01 / 1a / 1b) | 91 of 91 matched in order (95 in p4's longer run); +0 x45, the rest the stream-paced scenes (as M9) | 30 350 / 29 538: hoof steps and streams follow the ride's own timing (a free route): counts by kind alike (02 8 573 / 8 235, 07 4 428 / 4 518) | 51 of 51 matched in order, +0..+3 frames |
| stream refills, same bytes per voice | 1 771 of 1 773 | 1 154 of 1 728 (the route's timing) | - |
| output: callbacks / late / gap max | sz1 11 805 / 484 / 1 917 ms; p4 12 346 / 625 / 845 ms | sz1 12 943 / 1 004 / 361 ms; p4 13 136 / 1 008 / 328 ms | sz1 3 509 / 43 / 302.5 ms; p4 3 524 / 2 / 69.5 ms |
| pcm underruns | 140 / 144 | 104 / 94 | 32 / 36 |
| the callback thread | SDLAudioP2 / audio_out: priority 64 (initial 64), affinity 0x60000, 2048 frames a call, in both | | |

The device's cadence is the same (2048 frames a call, ~22 calls a second under that host load, 23.4 nominal); late calls and gaps
follow the host's load (23-64 in these pairs). The heap gate is OK in all six (0 alloc fails). Not a listening test: README TEST 2.

## 4. Task 3: the relocations (psp2rela)

**Why psp2rela refused the eboot** (SZ1: "Segment 0 checksum is mismatch"): not our ELF post-processing. psp2rela (MIT, by
Princess of Sleeping; the SDK's binary is its source) rewrites vita-elf-create's 12-byte type-0 entries into Sony's compact
formats 1-9, then decodes its own output and compares a checksum of every entry's target. Its writer for **format 4** (a MOVW /
MOVT pair at an offset from the previous entry of the same symbol) checks the offset against 0x10000000 but the field is
**23 bits**: two uses of one symbol 8 MB+ apart in the code lost bit 23 (the kit's instrumented copy listed 10 654 entries, e.g.
0x0097E988 decoded as 0x0017E988). Homebrew code is rarely 8 MB; ours is 26 MB. The SDK's REL_OPTIMIZE therefore refuses.

**Fixed copy, tools/psp2rela** (its source, two lines changed in rela/data_register.c): format 4 limited to 23 bits; and format
3's symbol offset kept below 2^22 (psp2rela writes a 32-bit word, Vita3K's loader reads 22 bits of it: 20 010 entries would have
differed; with the limit every entry reads the same both ways, the others fall back to formats 0 / 2). Run with -fetch_base: the
segments keep the ELF's addresses (data at its own 64 KB boundary), so crash.txt / the core dump still read against the ELF.
CMake builds it with the host's cc and runs it between vita-elf-create and vita-make-fself (PS2X_VITA_RELA, ON).

**Proof** (tools/sz2_relcheck.py, independent of psp2rela): both Sony ELFs (vita-elf-create's and psp2rela's) loaded as the Vita
loader does, after Vita3K's implementation of formats 0-9 (vita3k/kernel/src/relocation.cpp), at the ELF's own bases and at two
other base pairs (segments far apart, swapped): the text and data images are **byte for byte the same** at all three. Also
checked: every format 6-9 word (the pre-relocated value those formats rebase) lies inside a segment and inside the run's own
symbol segment (so a loader that rebases by the symbol segment and one that looks the value up, as Vita3K, agree), and no
format-3 addend over 22 bits. On p4: 740k+ entries in, formats {0: 67 385, 1: 3, 2: 2 152, 3: 983, 4: 57 884, 5: 43 380,
6: 4 644, 7: 606, 8: 263, 9: 3 184} out; the 266 888 THM_CALL entries (code to code, position-free) are dropped by psp2rela,
as the same images show. Formats 2-9 are Sony's own (the system's modules use them: psp2rela's README). Vita3K boots and runs
every route with it (section 7). Not proven: the console's loader (it is the Sony loader those formats were made for, but no
run of a packed eboot on a console was made here: TEST 1 of the README).

Fewer relocations at the source (e.g. -fno-plt-like options, fewer absolute pointers in the function tables) were not needed:
after packing, relocations are 0.68 MB of the 12.95 MB eboot (sz1: 2.72 MB of 17.02).

## 5. Task 4: register_functions.cpp as data

The runner's register_functions.cpp (ps2xRecomp's output in build/agent-scratch/x1/runner, not NB10's generator files) fills the
function table (5 084 402 slots) in one constructor of 56 673 stores: 448 KB of code. tools/sz2_regtable.py turns it, at configure
time, into the same table as data in the build directory: the 9 076 functions once (36 KB of pointers, .rodata) and the slots as
a 75 583-byte stream (per entry: the gap from the previous slot and "same function as before" in one varint, else the function's
index), filled by a 20-line loop in the same constructor. The runner's file is not changed (co1_reach.py, sz1_gccheck.py and the
others still read it). The generated file takes the runner file's place in the source list, so it is in the same unity batch at
the same position (only unity_26 was rebuilt: the constructor order is unchanged). Proof: the script decodes its own stream and
compares all 56 673 (slot, function) pairs with the input, and the C++ decoder, compiled on the Mac with the same stream, prints
the same checksum (30db0d727f98d2d0). Saves 448 KB of code, 112 KB of data in, 196 KB of eboot. PS2X_VITA_PACKED_FUNCTION_TABLE=OFF
builds the runner's file as it is.

## 6. Builds and gates

| build | what | eboot.bin | gates |
|---|---|---:|---|
| p1 | SDL2 and curl / OpenSSL out | 14 865 405 | 0 errors / 0 overlap, spalign 0 of 2 329, room 0x1e000 |
| p2 | + packed relocations | 13 149 281 | the same; sz2_relcheck SAME |
| p3 | p2 + the art (git-ignored art_local) | 13 149 281 | the same |
| **p4** | + the function table as data: **the package** | **12 953 137** | 0 errors, 0 overlap, spalign 0, room 0x1e000, nb_check 0 faults (6 418 natives), co1_reach 1 552 / 211 / 0 wrong, 7 970 generated bodies left out, PGO (m6's: 261 profiles for this tree's overrides); sz2_relcheck SAME at 3 base pairs |
| pn / pc | p4 with SDL2 / curl + OpenSSL kept (per-item sizes only, never run) | 13 482 710 / 14 263 828 | 0 errors |
| p5 | the commit 665a18e8 built again | | p5.elf = p4.elf but 7 bytes (the version hash) |

## 7. Validation of p4 (Vita3K 240 MHz, 3 cores, muted but for the audio pairs, the console's card copy)

Runs started at a 1-minute load below 24 (valz.sh), the routes with update_check=0. Every run: 0 Unhandled, 0 x1dead, 0 floor,
0 hang report, 0 Vita3K crash words; tools/heap_gate.py **OK, alloc fails 0** on all 28 (kit heapgate-p4.txt, heapgate-au.txt);
fcheck: gaps 0 in all 26 flight files. I looked at every run's shots (kit sheets/).

| check | frames | pool refusals / arena peak MB | load max | result |
|---|---:|---|---:|---|
| New Game + skip (news) 300 s x2 | 15 858 / 10 676 | 146 / 87.2; 143 / 86.3 | 31 / 44 | New Game, the opening skipped, the pause map |
| the opening unskipped (newplays) 600 s | 18 537 | 1 711 / 91.4 | 43 | the bridge, the hall, the altar, **the mask white / pale with the rust stripe**, Dormin's lines, the light |
| the title 150 s, console settings, p4 then install-sz1 on the same tree | 4 492 / 3 243 | 176 / 90.1; 0 / 88.1 | 41 / 64 | the canyon, the eagle, the rider, the forest, as sz1's |
| 10 Load Game boots (bl2.sh) | 1 502-2 035 in 60 s | 93-373 / 83.6-85.7 | 4-49 | **10 of 10 OK**; boot 1's first try SHORT (91 frames in its last 15 s, load 31, one 1 s stall), its second OK; boot 7's first try HOSTLOAD:OK (load 49), its second OK; 0 hang, 0 Unhandled / x1dead / jumps / floor |
| shrine 600 s, PS2X_LOG_PAD=1 | 18 018 | 3 426 / 85.9 | 41 | Wander at the altar to the end, 1 221 pad lines |
| ride7 600 s | 13 545 | 2 907 / 96.0 | 44 | **mounted at frame 2 617**, riding the plain past the walls |
| lake6 420 s | 13 270 | 3 542 / 90.4 | 41 | the bow, the lake, swimming with the stamina ring |
| 12 area changes 800 s | 26 718 | 4 216 / 105.1 | 19 | 24 teleport lines, alive to the end (the shrine / boss4 in turn) |
| **card save** (shrine 300 s, SOTC_MC_SAVE=3000:0, a copy of the card) | 7 370 | 1 224 / 85.9 | 63 | `[mcsave] look: answer 0`, `save: answer 0 after 6 frames`, `look again: answer 0`; `[mc2] slot 1: saved at 79.38 s: 42 pages in 1 pieces` |
| **reload** (shrine 240 s on that card) | 8 358 | 1 274 / 86.3 | 33 | Load Game of that card: Wander at the altar (-300.10 11.31 -278.54) |
| env-medir boot 180 s (install-sz1's env-medir + SOTC_AB_SAVE_TEST=300) | 3 145 | 540 / 85.7 | 33 | 80 `[ab]`, 59 `[sub]`, 313 `[gpu86]` / 52 `[gpu86s]` / 26 `[pass87]` lines; the settings save: `gfx_preset=2`, 1 622 bytes ending `dbg_hide_layer31=0` (as SZ1 / M9) |
| smoke (p3 = p2 + art; shrine 200 s, sound on, the real update check) | 5 598 | 790 / 87.0 | | the audio thread line, the check against GitHub (section 2) |
| the audio pairs (section 3) and the updater cases (section 2) | | | | heap gate OK on all |

No timing pairs (the console decides).

## 8. Console package

build/agent-scratch/console/install-sz2/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-sz2.vpk | 9901504642f1d236c3ab305fdecff175 | = p4.vpk; art and updater.bin byte-equal to install-gp1's / install-sz1's; the user modules a3u / c1u / k2u / p2u differ from sz1's in ~120 bytes at the same size, their sources unchanged (as SZ1 against gp1) |
| eboot.bin | 69b6204a64d32dac6e3d92f7594d3498 | the VPK's eboot.bin (= p4.eboot) |
| sz2.elf | e26d7558aa135e03097177e01c55e76d | p4's ELF, for crash.txt / a core dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-sz1's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-sz1's |
| README.txt | c8ea58d258085112fbacc397211e440b | pt-BR: what changed, TEST 1 (opens and plays: the packed relocations' console proof), TEST 2 (sound), TEST 3 (controls: Select x2 menu, stick navigation, rear touch, all buttons), TEST 4 (the updater from the menu: "Ainda não há versão publicada") |

md5.txt lists the six (md5 -r).

## 9. Leftovers

- The PS2X_VITA_SDL2_SHIM #if branches of the deleted build in PGO-profiled files: with the next PGO training (as SZ1's list).
- TLS 1.3 (Mbed TLS's PSA core) only if GitHub ever drops 1.2.
- The lifted copies left to a hook (SZ1's list, 431 KB) and the debug-only code (~30 KB): unchanged, still the generator's /
  the next training's.
