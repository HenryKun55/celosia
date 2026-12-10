# Round SZ1 (2026-12-10): what the game's package is made of, and what it carried for nothing

The user's question: "dá pra diminuir o tamanho do jogo? tem muito lixo?". Goal: a smaller VPK / eboot.bin by taking out what
the game never uses, with no change in behaviour.

Branch sz1 from m9 (9dedaf6e). Kit: build/agent-scratch/sz1 in the sz1 worktree (M9's kit with the paths and tree names changed;
new: relink.sh (the build dir's own link command again, with or without --gc-sections), valz.sh (the validation, load-gated),
bt.sh / bt.py (load to title), XCM in build.sh (extra cmake options), the link map). Vita3K trees ../vita3k-celosia-sz1, -sz1b,
-sz1c, -sz1d (validation), -sz1e, -sz1f (load to title): copies of ../vita3k-celosia, game volume 0, audio-volume 0, 240 MHz,
3 cores, the console's card copy.

| commit | what |
|---|---|
| 210ef514 | CMakeLists.txt: `--gc-sections` for the Vita link (option PS2X_VITA_GC_SECTIONS, ON; not in the instrumented PGO build), its roots; the five PowerVR GLES / gl4es modules packed only in the raylib-vita build (PS2X_VITA_SDL2_SHIM=OFF); PS2X_VITA_LINK_MAP (the link map). tools/sz1_size.py, tools/sz1_gccheck.py, docs/sz1_hooked_lifts.txt |
| (docs) | this file, docs/rounds.json |

No game source changed: the objects of the package are the same bytes as install-m9's (section 2).

## 0. Problems first

- **Task 5 (debug-only code) not deleted, measured instead** (section 5). A release build (PS2X_VITA_RELEASE=ON: every class-D
  switch compiled out) is only 241 KB smaller as an eboot (1.4%); most of that is what the console package must keep (the A/B
  layer, SUBSYS_PROF, the frame log, GPU86 / PASS87 of env-medir, the input recorder / replay and the route aids every Vita3K
  check uses). What is left to delete (the P2 / P3 brackets, prof129, the collision census, the HX1 census, ~60 KB of code,
  ~30 KB of eboot, 0.2%) sits in ~20 hot hand files (sotc_native.cpp's frame, the W1 / X1 / Y / Z rounds' files): any edit
  there drops those functions' PGO profile (GCC's per-function checksum) until the next training, a speed risk on the console
  for 0.2% of size. The list is in section 5 for a round that retrains the profile; the coordinator decides.
- **Task 3: no dead lifted copy that a filter list could drop safely** (section 3). The natives' lifted symbols are the natives'
  own entries (nb_apply.py); every other lifted copy is read at run time through the registry (install, recompiled(), the A/B
  swaps, the left-out bodies' stub ps2xDeadGenerated). One class is dead in the default configuration but still named by code:
  58 lifted copies whose slot a hook holds (431 KB of .text), listed in docs/sz1_hooked_lifts.txt for the generator (NB10's
  side); not removed here (generated files, and other lifted code calls them through KNOWN / DIRECT forms).
- **psp2rela (the SDK's relocation optimiser, vita_create_self REL_OPTIMIZE) refuses the eboot**: "Segment 0 checksum is
  mismatch = 0x55F1B2AD/0xF871B2AD" (its own check that the rewritten relocations give the same image). The relocations are
  2.72 MB of the 17.0 MB eboot (section 1); not touched.
- **Host load**: another round's Vita3K runs (NB10), another project's Go tests and a ripgrep took the host to load 50-121 during
  the validation (runs started only below 24, valz.sh; section 7 gives each run's maximum). The first lake6 try missed its
  VBlank-timed Load Game inputs at load 120 and its teleport moved an unloaded player from the title demo: 17 163 alloc fails in
  that try. Made again on purpose on install-m9 and on p1 (the title demo + the teleport): 0 alloc fails on both; the second lake6
  try is normal (section 7). Not the build's, but the one heap-gate FAIL of the round, so it is here.
- A PGO=off build (to measure the profile's share of the code) was started and stopped by me to give the validation the host back;
  not measured.
- Kit: the first start of the load-to-title runs (bt.sh) used two of the validation's trees (sz1c / sz1d); stopped by PID
  before any of its runs started a Vita3K, moved to trees of their own (sz1e / sz1f).

## 1. What the package is made of (install-m9 -> install-sz1)

**The VPK** (zip, deflate):

| part | install-m9 raw / packed | install-sz1 raw / packed |
|---|---:|---:|
| eboot.bin (the game) | 17 558 869 / 17 452 284 | 17 021 040 / 16 915 831 |
| module/libGLESv2, libGL, libIMGEGL, libgpu_es4_ext, libpvrPSP2_WSEGL.suprx (PowerVR GLES + gl4es) | 3 476 825 / 1 713 715 | **gone** |
| the port's own modules (celosia_k1 / k2 / k2u / c1u / p2u / a3u / cr3u) | 43 331 / 16 489 | 43 331 / 16 485 |
| the updater (updater.bin 249 KB, cacert.pem 189 KB) | 438 113 / 353 319 | the same |
| art (sce_sys, splash, font, notes; byte-equal to install-gp1's) | 1 051 518 / 1 020 560 | the same |
| **VPK file** | **20 559 467** | **18 308 684 (-2 250 783, -10.9%)** |

**The eboot.bin** is the ELF made by vita-elf-create / vita-make-fself -c (each segment zlib-compressed):

| segment | install-m9 raw / zlib | install-sz1 raw / zlib |
|---|---:|---:|
| code + read-only data (.text, .rodata, unwind tables, import stubs) | 27 736 488 / 14 720 070 | 26 943 404 / 14 294 622 |
| data (.data; .bss takes no space) | 2 223 868 / 25 861 | 2 223 804 / 25 792 |
| relocations (.sce.rel: every absolute address the loader fixes) | 9 248 892 / 2 830 400 | 8 885 916 / 2 718 930 |

**What the code segment holds**, by source group (tools/sz1_size.py over the link map; zlib9 = the group's own bytes compressed,
an estimate of its share of the eboot; relocs = the absolute relocations at its addresses). Before = install-m9's objects linked
as m9 was (byte-identical, section 2), after = install-sz1:

| group | .text before / after | other read-only (rodata + unwind) after | zlib9 before / after | relocs after |
|---|---:|---:|---:|---:|
| natives (game/overrides/nb_*.cpp: the generated C++ natives, 6 418) | 8 041 790 / 7 808 866 | 317 864 | 4 136 834 / 4 002 407 | 40 093 |
| other overrides (hand code: sotc_native, decomp_*, typed_*, particles ...) | 4 721 080 / 4 548 740 | 344 763 | 2 846 914 / 2 740 295 | 88 643 |
| generated (the recompiled bodies still built: ~1 100 of 9 076; the 1 555 left-out ones are one stub) | 4 196 444 / 4 196 444 | 11 048 | 1 996 819 / 1 996 592 | 87 934 |
| lifted batches (decomp_liftd*: 941 real lifted bodies + 3 846 registrars of natives) | 3 864 452 / 3 864 360 | 22 229 | 2 066 753 / 2 066 008 | 112 631 |
| update / network libraries (curl, OpenSSL, zstd, zlib, png) | 1 892 516 / 1 892 372 | 306 289 | 1 439 382 / 1 439 629 | 48 274 |
| runtime (PS2Recomp's libps2_runtime: native renderer, kernel, memory model) | 933 402 / 890 978 | 50 203 | 645 899 / 619 155 | 16 160 |
| SDL2 (audio, input; video unused: vitaGL draws) | 831 776 / 831 776 | 43 219 | 489 395 / 489 383 | 9 696 |
| libstdc++ / libc / libm / libgcc | 683 670 / 423 650 | 81 748 | 453 570 / 304 617 | 8 719 |
| string literals of every object (merged by ld) | - | 631 275 | 199 687 / 199 196 | - |
| vitaGL + vitashark + mathneon | 431 010 / 431 010 | 10 911 | 263 162 / 263 181 | 9 439 |
| Vita glue (raylib_vita, updater client, ps2_vita_*.cpp) | 108 404 / 107 236 | 10 248 | 83 112 / 82 302 | 3 693 |
| IOP library | 67 396 / 61 644 | 3 217 | 50 810 / 46 968 | 549 |
| linker veneers, system import stubs | 34 904 / 32 474 | - | 9 411 / 8 820 | - |
| **total** | **25 806 844 / 25 089 550** | | **14 681 748 / 14 258 553** | **425 831** |

Other figures:
- **The text-end pads** (sotc_vita_elf_room 120 KB, sotc_t1_elf_pad 36.5 KB, sotc_replay_elf_room 8 KB, sotc_w1_elf_pad 4 KB):
  168 KB of zero bytes in .rodata; they compress to almost nothing (cost in the eboot: a few hundred bytes; in memory: 168 KB).
- **The function table's initialiser** (register_functions.cpp, the x1 runner): one constructor of 56 674 stores, 448 KB of code
  (in .text.startup, run once at boot). Leftover for the generator (a packed data table would be ~4 bytes an entry).
- **PGO** (the m6 profile): 1.77 MB of functions in .text.hot (trained hot), 9 KB in .text.unlikely, 909 KB in .text.startup
  (the static constructors: the table above, the registrars). No PGO=off build was made (a build of its own; the profile's size
  effect is not measured).
- **Strings**: all string literals together are 631 KB (199 KB compressed); the release build has 611 KB, so the debug switches'
  messages are ~20 KB of them.
- **.data** 2.2 MB is mostly host arrays with initialisers (sotc_native's rings and memo tables); it compresses to 26 KB.
- **The relocations** are 16% of the eboot: 425 831 absolute relocations (ABS32 in literal pools, MOVW / MOVT pairs). The SDK's
  psp2rela refuses this eboot (section 0).

## 2. Linker garbage collection (task 2)

The Vita link had -ffunction-sections (round 66's hot-code order) but kept every section. `-Wl,--gc-sections` drops the input
sections that no kept section references. **The objects do not change** (no -fdata-sections: on ARM it turns off GCC's section
anchors, every global then gets its own MOVW / MOVT pair: other code, a speed and size risk), only the link does.

Roots added (`-Wl,--undefined=...`, CMakeLists.txt): `sceUserMainThreadStackSize`, `sceLibcHeapSize`, `_newlib_heap_size_user`
(vita-elf-create reads the first two by name from the symbol table to fill the process parameters; nothing in the code refers to
them) and the four text-end pads `sotc_vita_elf_room`, `sotc_w1_elf_pad`, `sotc_t1_elf_pad`, `sotc_replay_elf_room`
(`__attribute__((used))` does not keep a section from --gc-sections). The default linker script KEEPs .init / .fini /
.init_array (every registrar and the function table's constructor) and .ARM.exidx follows its text. Not in the instrumented PGO
build (PS2X_VITA_PGO=gen: its gcov_info section is found through __start_ / __stop_ symbols).

**The sotc_vita_elf_room gate**: unchanged, 0x1e000. The room's meaning (vita-elf-create appends ~4.5 KB of SCE data at the end of
the code segment and the data segment starts at the next 64 KB boundary: the code must not end within ~4.5 KB below it) still
holds: the pads are still linked (roots, same sizes); the code segment ends at 0x829b0b80 (install-m9: 0x82a7256c), 0xf480 bytes
(62 592) below the next 64 KB boundary, far from the ~4.5 KB danger zone; the build has no "segment 1 overlaps". With
--gc-sections a later change that moves the end is handled as before: resize the small pads, not the room.

**Proof that nothing reachable was dropped** (tools/sz1_gccheck.py, kit s1-gccheck.txt):

1. **Same objects**: the build directory's link command run again without `--gc-sections` (kit relink.sh -> s1nogc.elf) gives
   install-m9's m9.elf byte for byte except the `__DATE__` / `__TIME__` strings (62 bytes: "built Dec 10 2026 14:48:45" against
   "12:20:46"). So the only difference between install-m9 and install-sz1 is what the linker kept.
2. **The function table**: all 9 076 names register_functions.cpp puts in the slots are defined in the gc ELF.
3. **The registrars**: all 9 882 functions named by SOTC_DECOMP_* / SOTC_REMADE (address, name, fn, original) are defined
   (9 more names of the macros' text are in neither ELF: inlined or not functions).
4. **Relocations**: the no-gc ELF keeps every relocation (-Wl,-q); of its 752 297 relocations inside sections the gc link keeps,
   **0** point at one of the 5 221 functions the gc link dropped. This is the linker's own rule, checked independently.
5. **vita-elf-create's names and the pads**: present, same sizes (room 122 880, t1 pad 37 376, replay room 8 192, w1 pad 4 096).
6. **The hot order** (vita_hot_order.ld) still works: the first functions are the order file's (lift_d1::spriteDrawSprite,
   Renderer::render's lambda, Renderer::planFrame ...) in its order; the hot block ends at +3.85 MB (+3.95 MB before: 149 listed
   sections, 107 KB, are out-of-line copies of functions their callers inline, e.g. decomp_isys::addGroupD1 inlined in
   addGroupSw, the D1 / D2 / D3 cores; no kept code calls them, item 4).
7. Two imports are gone with the code that called them (sceIoChstat, sceIoChstatByFd).
8. 810 dropped functions have a name that is also a string in the binary (registrars' and logs' names): informational; on the
   Vita nothing finds a function by name (no dynamic symbol table) and a name-to-function table would reference it.

Dropped, by group (bytes of input sections): other overrides 445 138 (7 018 sections), libstdc++ / libc 323 287 (10 069),
natives 261 204 (12 029: the out-of-line copies of nb:: bodies their entries inline), runtime 135 284 (2 638), Vita glue
102 140 (246), lifted 53 562, IOP 6 431, vitaGL 1 195. The generated bodies, SDL2 and the network libraries lose nothing
(their sections are all referenced: the function table, SDL's driver tables, the TLS code).

## 3. Lifted copies dead at run time (task 3)

How each copy is reached (game/overrides/sotc_decomp.cpp, the macros in sotc_decomp.h, tools/nb_apply.py):

- **3 846 lifted registrars name natives**: for an address NB converted, nb_apply.py deleted the lifted body and
  nb_native_*.cpp defines `lift_d1::<name>` as the native's entry; the registrar is how the native gets its slot. Nothing to drop.
- **941 real lifted bodies** (3.28 MB of .text): installed in their slot (switch on), kept for the A/B swaps, serving
  recompiled() (the natives' fallbacks, "[liftd5] 4 765 lifted copies serve recompiled()"), and found by address by the stub of
  the 1 555 left-out generated bodies (ps2xDeadGenerated reads the registry). All of these are tables that code reads.
- **"left to a hook"** (`[liftd1] ... (49 left to a hook)` in every run): a hook installed before sotc_decomp::install holds the
  slot; install() leaves the copy out of the table, it serves no recompiled() (g_recompiled holds the hook) and its generated
  body is not left out (so no stub reaches it). Dead in the default configuration, but other lifted code still names it
  (PS2_CALL_GUEST_KNOWN / DIRECT compare the slot with it) and so does the registry. docs/sz1_hooked_lifts.txt lists the 58
  candidates (co1_reach.py's hooked(), an over-approximation of the 49): **431 KB of .text**. Removing them means not emitting
  them from the generator and pointing the callers' KNOWN forms elsewhere: generated files, NB10's side; note left there, no
  edit.
- runner_dead.txt (1 555) and runner_native.txt (6 420) already keep 7 970 generated bodies out of the build ("Runner: 7970
  generated bodies left out", co1_reach 1 552 / 211 / 0 wrong).

## 4. The VPK's PowerVR GLES modules (task 4)

module/libGLESv2.suprx, libGL.suprx, libIMGEGL.suprx, libgpu_es4_ext.suprx, libpvrPSP2_WSEGL.suprx (3.48 MB raw, 1.71 MB packed)
were packed by CMakeLists.txt for every Vita build, but only the raylib-vita build (PS2X_VITA_SDL2_SHIM=OFF: raylib on PowerVR
GLES, which links libIMGEGL_stub_weak, libGLESv2_stub_weak ...) uses them. The package is the shim build (vitaGL on GXM):

- **imports**: the eboot imports none of their libraries (its import stubs: SceShaccCg, taihen, SceDisplay, SceCtrl, SceTouch,
  SceGxm, SceAudio, SceAudioIn, SceHid, SceMotion, SceAppUtil, SceCommonDialog, ScePower, SceLibKernel, SceLibRng, SceProcessmgr,
  SceDmacmgr, SceIofilemgr, SceRtcUser, ScePerf, SceNet, SceNetCtl, SceSysmodule, SceSharedFb, SceAppMgrUser, SceSysmem,
  SceThreadmgr, SceModulemgr);
- **loads by name**: the only module paths in the eboot are app0:module/celosia_*.suprx, ur0:data/libshacccg.suprx (vitaGL's
  shader compiler) and the K1 kernel module; SDL2 and vitaGL name no app0 module;
- **Vita3K's module trace** (vita3k.log `load_module`): install-m9's runs (shrine, title, the opening, env-medir, the 12 areas)
  load app0:eboot.bin, app0:module/celosia_cr3u.suprx, ur0:/data/libshacccg.suprx and the system's vs0 / os0 modules, never one of
  the five; install-sz1's runs load the same list (section 7) without the files being there.

CMakeLists.txt now packs them only when PS2X_VITA_SDL2_SHIM is OFF. **For the console**: nothing in the eboot can load them; a
VitaShell install of the VPK replaces the app folder. If the console ever said a module is missing, it would name one of these
files: none is expected.

The other files stay: the updater (updater.bin, cacert.pem: "Look for updates"), the K2 module and bridge (the CPU at 500 MHz
option needs them), cr3u (the flight recorder's exception handler), k1 / c1u / p2u (env-only tools, 2 KB packed together).

## 5. Debug-only code (task 5): measured, not deleted

A release build of the same tree (kit build sr: PS2X_VITA_RELEASE=ON, SOTC_RELEASE=1: ps2_diag::env is a constant nullptr, every
class-D path folds away; with --gc-sections) against p1 (the package, the dev build):

| | p1 (dev) | sr (release) | difference |
|---|---:|---:|---:|
| .text (gc; input sections summed) | 25 089 550 | 24 812 452 | 277 098 |
| string literals | 631 275 | 610 754 | 20 521 |
| eboot.bin | 17 021 040 | 16 780 262 | **240 778 (1.4%)** |
| VPK | 18 308 684 | 18 072 301 | 236 383 |

Where the 277 KB are (functions that shrink or vanish in the release build, by name): the A/B layer (sotc_native::abSwitches
42 KB, kept: env-medir), the input recorder / replay (sotc_replay 29 KB, native_recorder 19 KB: the user's record-and-mark loop
and the replay tool, kept), the renderer's debug paths (Renderer 26 KB, GlBackend 4 KB, gpu86 7 KB: GPU86 is env-medir's),
char104 22 KB (CHAR104's census / logs), **sotc_p2 26 KB (P2 / P3 brackets)**, **decomp_collcensus 15 KB (round 63's collision
census)**, **prof129 6 KB (round 129's sampler)**, sotc_prof 4 KB (SUBSYS_PROF: kept), the HX1 census 2 KB, sotc_native's
logs and checks 47 KB, the rest under 2 KB each.

What could go without losing a measuring or test path (the bold ones + the P2 PMU sampler's ps2_vita_p2.cpp and
module/celosia_p2u.suprx + the HX1 census): ~60 KB of code, ~30 KB of eboot (0.2%). Not done: the P2 brackets alone are named
at ~60 places in ~20 hot hand files (sotc_native.cpp's frame and hand-over, decomp_walk, decomp_hot43b, decomp_w3, x1_charageo,
y1_ai, y2_cloth, y3_objanim, z1_coll, z3_rootdyn, z4_sync.h, x3_draw.h, ps2_vita_runtime.cpp); prof129 and X2's zones are
tied to them and to ps2_thread_load.h; the collision census has its hook in decomp_collision's hot queries. Editing those
functions changes their GCC profile checksum, so they lose the m6 PGO profile until the next training (CMakeLists.txt: "Functions
changed since the training lose their profile"). For a round that retrains the profile: delete sotc_p2.cpp / .h + every bracket,
sotc_prof129.cpp + X2_ZONE, decomp_collcensus.cpp + g_queryNote, the HX1 census (ps2_hx1.h), ps2_vita_p2.cpp + celosia_p2u.

Already out of the Vita build before this round: the macro self test (RT1: PS2X_MACRO_SELFTEST, OFF), the diagnostics counter
(PS2X_VITA_DIAGCOUNT, OFF), the VU1 / GS / IOP emulation (HX1, RT1, RT2).

## 6. Compression (task 6)

- **eboot.bin is compressed**: vita_create_self runs vita-make-fself -c (the SDK macro adds -c unless UNCOMPRESSED): 47 MB of ELF
  -> 17.0 MB. The VPK's deflate takes 0.6% more off it (17 021 040 -> 16 915 831).
- **zlib level**: compressing install-m9's segments at level 9 instead of the tool's default saves 21.5 KB (14 720 070 ->
  14 707 843, 25 861 -> 22 832, 2 830 400 -> 2 824 085): 0.12%, and vita-make-fself has no level option (the SDK's tool would
  have to be patched). Not done.
- **VPK zip level**: install-m9's files zipped again with zip -9: 20 552 961 against -6's 20 556 811 (-3.8 KB). Not done.
- **Load to title** (Vita3K, console settings, 3 boots each, side by side on sz1e / sz1f): section 7. Vita3K's load of the eboot
  0.128-0.145 s (p1) against 0.135-0.160 s (install-m9); the title menu at 18.3-20.2 s against 18.3-18.8 s of game time at host
  load 19-40 (the host's spread; the console decides). Nothing in the boot path changed but the eboot's size.

## 7. Validation (p1 = the package; Vita3K 240 MHz, 3 cores, muted, the console's card copy)

Build p1 (210ef514): 0 errors, 0 "segment 1 overlaps", spalign 0 sp-based of 2 459 hinted NEON accesses, sotc_vita_elf_room
0x1e000, nb_check 0 faults (6 418 natives), co1_reach 1 552 / 211 / 0 wrong, 7 970 generated bodies left out, PGO profiles applied
(m6's). p1 = s1 (the measured build) but for the 8 bytes of the version hash. The VPK against install-gp1's: 21 files, every
one byte-equal to gp1's but eboot.bin and the four user modules (as M9), + module/celosia_cr3u.suprx, without the five GLES modules.

Runs started at a 1-minute load below 24 (valz.sh); another project's Go tests and a ripgrep took the host to load 50-120 during
several runs (their maximum below: the frame counts are not speed). Every run: 0 Unhandled, 0 x1dead, 0 floor, 0 hang report,
0 Vita3K crash words, **no app0:module/lib* load** in vita3k.log (the module trace: app0:eboot.bin, app0:module/celosia_cr3u.suprx,
ur0:/data/libshacccg.suprx, the system's os0 / vs0 modules). tools/heap_gate.py: **OK, alloc fails 0** on every run but the
discarded lake6 try (below). fcheck: gaps 0 in all 28 flight files. I looked at every run's shots (kit sheets/).

| check | frames | pool refusals / arena peak MB | load max | result |
|---|---:|---|---:|---|
| New Game + skip (news) 300 s, x2 (new_p1_1 / 2) | 6 618 / 16 518 | 141 / 84.5; 150 / 86.6 | 59 / 56 | New Game, the opening skipped, the pause map to the end |
| the opening unskipped (newplays) 600 s (s_p1_newplay) | 14 934 | 1 398 / 91.2 | 100 | the bridge, corridor, hall, altar, **the mask white / pale with the rust stripe**, Dormin ("Are you Dormin?", "I was told that in this place at the end of the world..."), the light |
| the title flyover 150 s, console settings (t_p1, then install-m9's on the same tree: t_m9base) | 4 999 / 4 424 | 175 / 95.4; 175 / 93.9 | 56 / 54 | the canyon with the eagle, the rider, the forest, as m9's at the nearest game frames (sheets/title_p1_top_m9_bottom.png); no cut to the logo |
| 10 Load Game boots (bl2.sh) | 1 580-3 138 at the verdict | 0-377 / 76.9-85.7 | 16-121 | **10 of 10 OK**; 5 tries HOSTLOAD:OK (load 42-121) repeated by the script, every repeat OK; 212-565 frames in the last 15 s; 0 Unhandled / x1dead / jumps / floor / hang; 1 s stalls: 1 (boot 2, load 100), 3 (boot 3, load 121), 3 (boot 5), 0 elsewhere |
| shrine 600 s, PS2X_LOG_PAD=1 (g_p1_shrine) | 15 050 | 2 759 / 86.4 | 120 | Wander and Mono at the altar, Agro back at 4 740, **the altar camera to the end** (camchk: never off), 1 021 pad reads |
| ride7 600 s (g_p1_ride7) | 8 178 | 2 563 / 98.4 | 99 | **mounted from frame 2 760** (181 of 272 position lines), riding past the walls and the plain |
| lake6 420 s (g2_p1_lake6; the second try, below) | 8 321 | 1 874 / 88.7 | 74 | teleport at frame 2 000, the lake, the bow, swimming with the stamina ring |
| 12 area changes 800 s (a_p1_areas) | 19 218 | 3 597 / 101.8 | 74 | 12 teleports, alive to the end; flight.txt: 8 stage loads, 4 / 5 ground loads, 118 heap passes, memmove 0 |
| **card save** (save_p1: shrine 300 s, SOTC_MC_SAVE=3000:0 SOTC_RIDE_FLAG=1, a copy of the card) | 9 498 | 1 476 / 86.3 | 37 | `[mcsave] look: answer 0`, `save: answer 0 after 5 frames`, `look again: answer 0`; `[mc2] slot 1: saved at 79.93 s: 42 pages in 1 pieces`; 43 bytes of the copy changed (0xb179-0x105e2, RT2's range) |
| **reload** (reload_p1: shrine 240 s on that card) | 5 579 | 1 065 / 85.7 | 38 | Load Game of that card: Wander at the altar (-300.12 11.31 -278.48) |
| env-medir boot 180 s (install-m9's env-medir + SOTC_AB_SAVE_TEST=300, console settings) (medir_p1) | 5 538 | 847 / 85.8 | 36 | 140 `[ab]` lines, 107 `[sub]`, GPU86 / PASS87 lines; the settings save: `gfx_preset=2`, the file left 1 622 bytes ending `dbg_hide_layer31=0` (as M9) |
| SUBSYS_PROF boot 180 s (install-m9's env.txt + SOTC_SUBSYS_PROF=1) (sub_p1) | 5 478 | 854 / 86.0 | 38 | 109 `[sub]` lines ("41 functions wrapped", a report every 300 game frames) |
| load to title x3 each, p1 / install-m9 side by side (bt2_*, task 6) | | | 19-40 | Vita3K's eboot load (vita3k.log, `Loading module "app0:eboot.bin"` to `Main executable ... loaded`): **p1 0.128 / 0.131 / 0.145 s, m9 0.135 / 0.149 / 0.160 s**; the title menu (`[watch] 121fe14` set after the logos, START pressed as in the news route): p1 18.30 / 20.16 / 19.06 s, m9 18.25 / 18.78 / 18.64 s (game frames 643-697, host load 19-40: within the host's spread, no claim) |

**The first lake6 try (kept as runs/g_p1_lake6.hostload120)** ran while the host went to load 120: the route's Load Game inputs are
timed in VBlanks and were missed, the title demo kept running and the route's teleport (SOTC_TELEPORT=2000:boss4) moved an
unloaded player (at 0 0 0) into the lake at frame 5 702; from there the heap gate counts 17 163 alloc fails. Not the build's: the
same state made on purpose (tpdemo.sh: the title left alone, the teleport into it, install-m9 and p1 side by side) gives **alloc
fails 0 on both** (tp_m9 0 / arena rising 81.6 -> 94.0 MB, gate FAIL on the rising arena; tp_p1 0 / 90.1 MB, OK), and the second
lake6 try (load gate, load max 74) is the normal route. A teleport into the title demo is outside the game (a route aid misused);
the alloc fails of that one try were not reproduced on either build.

No timing pairs (the console decides).

## 8. Before / after, per item

| item | VPK | eboot.bin | .text |
|---|---:|---:|---:|
| install-m9 | 20 559 467 | 17 558 869 | 25 809 640 (`size`'s text 27 731 228) |
| 2. --gc-sections | -536 453 (the eboot's packed entry) | **-537 829** (code -425 448 zlib, relocations -111 470 zlib) | **-717 616** (-2.8%) |
| 3. dead lifted copies | 0 (list for the generator: 431 KB of .text) | 0 | 0 |
| 4. the GLES modules | **-1 714 326** (1 713 715 packed + their 5 zip headers) | 0 | 0 |
| 5. debug-only code | 0 (measured: all of it is 236 KB of VPK) | 0 (241 KB) | 0 (277 KB) |
| 6. compression levels | 0 (zip -9: -3.8 KB) | 0 (zlib 9: -21.5 KB) | 0 |
| **install-sz1** | **18 308 684 (-2 250 783, -10.9%)** | **17 021 040 (-537 829, -3.1%)** | **25 092 024 (-717 616)** (`size`'s text 26 938 144) |

## 9. Console package

build/agent-scratch/console/install-sz1/ (main checkout), not sent to the Vita:

| file | md5 | what |
|---|---|---|
| celosia-sz1.vpk | 9ec79b7f7e4fe1367f15a5b654c2bd15 | = p1.vpk; art byte-equal to install-gp1's; no GLES modules |
| eboot.bin | 3f6bd8ed74cca0231fe9c655722eea9e | the VPK's eboot.bin (byte-equal unzipped) |
| sz1.elf | 58e65bcb1ca06e462632d9c6f49871b4 | p1's ELF, for crash.txt / a core dump |
| env.txt | af1bf0beb6d60b5211fac345a0a07cd8 | = install-m9's |
| env-medir.txt | a1a7a2ad0a33a011ed1a4afbb7725f41 | = install-m9's |
| README.txt | dd2b9fff618835eed0d37faf70cecc34 | pt-BR: the answer to "tem muito lixo?", what left the package, TEST 1 (open, play 5 minutes across area loads), TEST 2 optional (m9's tests with this package: the game is the same) |

md5.txt lists the six (md5 -r).

## 10. Leftovers

- The 58 lifted copies left to a hook (431 KB, docs/sz1_hooked_lifts.txt): the generator's.
- The function table's 448 KB initialiser (register_functions.cpp) as a packed table: the generator's (x1 runner).
- The update / network libraries are the second largest piece after the game (1.9 MB of code, 1.44 MB of the eboot: curl +
  OpenSSL for the HTTPS update check). The Vita's own SceHttp / SceSsl would take most of it out, if they speak the TLS GitHub
  needs (not checked).
- SDL2 (832 KB, 489 KB of the eboot) is linked whole (its driver tables reference every subsystem); the game uses its audio and
  input only. A build of SDL2 with only those would shrink it.
- The relocations (2.7 MB of the eboot): psp2rela refuses; a smaller relocation format needs a tool that passes its own check.
- Section 5's list (~30 KB of eboot) with the next PGO training.
