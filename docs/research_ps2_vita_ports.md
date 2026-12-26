# Research R-PORTS: what other native Vita ports do, and what Celosia can take (2026-12-26)

Research only: nothing in the game changed. The question was how other PS2-era (and GameCube / PC-era) games ported
natively to the Vita drive the GPU and the CPU, and what we could use, including a rewrite of our renderer on raw sceGxm.

**Tags.** **[src]** read in the project's source. **[bin]** read from its shipped binary (strings, data constants; never
run). **[doc]** its README / docs / release notes say so (not checked). **[M3]** a third party's hardware measurement,
not checked by us. **[inf]** our inference. Fps figures are the authors' own unless marked otherwise. Many of the
Oct-Dec 2026 projects below are young and, by their own notes, AI-assisted. Read their numbers as leads to measure,
not as facts.

**Our numbers, for comparison** (console, from `docs/arch_plan.md`, `docs/vita_perf_guide.md`, `docs/render1.md`,
`docs/render2.md`, `docs/gp2_title_gpu.md`):

| item | value |
|---|---|
| internal image | 512 x 448, scaled to 960 x 544 |
| game thread (core 0) | ~40 ms a frame (light scene 32-34 ms, heavy shrine scene 46.6 ms) |
| render thread (core 2, vitaGL) | light 14.2 ms CPU at 1 094 draws; heavy 29.9 ms CPU (36 ms wall) at 2 272 draws, so **~13 µs of CPU a draw** |
| free CPU on cores 1-2 | light 24.7 ms; heavy 4.3 ms |
| core 3 | partly used already: CapUnlocker-style `isIllegalAffinity` hook (K3/K4) moves audio, loader, log, main and the resume watcher there |
| GPU (console) | title 27-50 ms with particles (GP1/GP2); gameplay mostly under the CPU |
| cache stalls | 42 % of the game thread's cycles (I-side 7.4 ms, D-side 9.8 ms); the A9 data prefetcher is off |

---

## 1. The projects

### 1.1 ICO-Vita (Rinnegatamante): top priority, same engine family

- **Link:** https://github.com/Rinnegatamante/ICO-Vita. Releases v.1.0 (2026-12-02), v.1.0.1 (12-03), **v.1.1
  (2026-12-06, latest)**.
- **License:** none stated. The repo holds only a README and screenshots; **the source is not public**.
- **What it is:** a port built on nathanialf's ICO decompilation (https://github.com/nathanialf/ico), through the
  ico-pc tree (`F:/Ubuntu/ico-vita/src/ico2/...` in the binary) with `platform/gs/*` and `platform/ps2compat/*` written
  for the Vita.
- **Our earlier study:** v1.0 was studied on 2026-12-02 (`build/agent-scratch/ref-ico/STUDY.md`, section 4). This round
  compared the strings of the **v1.1** eboot (5.9 MB VPK, no game data) against v1.0.
- **Requirements (README):** `libshacccg.suprx`, so shaders are compiled at run time by vitaGL and cached in
  `ux0:data/shader_cache/v%d/{v,f}` [bin]. It also needs **CapUnlocker** (GrapheneCt, MIT: 4th core, ForVM threadmgr
  calls, all thread attributes; https://github.com/GrapheneCt/CapUnlocker).
- **Picture (README):** 960x544, a locked 30 fps (PAL too), MSAA up to 4x (off by default), true widescreen on.
  - The binary still carries `ICO native resolution PASS scene/display=726x544 logical=512x512/512x256` and a DF32M
    depth texture of 726x544 [bin]. So "960x544" may be the display size, with the scene at 726x544 [inf].

**Threads [bin, v1.0 study]:**

| thread | core | priority | stack | role |
|---|---|---:|---:|---|
| `ico_fiber_carrier` | 0 | 0xBF | | every EE thread is a **SceFiber**; kernel objects are emulated in user space (lightweight mutex, parked waits) |
| `ico_graphics` | 1 | 0x60 | | vitaGL + GXM |
| `ico_vu_prepare` | **3** | | | CPU versions of the VU programs, particles, shadow volumes, the mesh cache |
| `ico_audio` | 2 | | | audio |

- Frames pass through a **3-slot ring**: `ico_frames_free -> ready -> prepared` semaphores. Clocks are
  444/222/222/166 MHz, logged as `ICO clocks CPU BUS ES4 XBAR`.

**Techniques found in v1.0 [bin, STUDY.md 4.2]:**
- Each optimisation has its own `--reference-*` switch.
- CPU VU on a worker, one frame ahead.
- Transformed-mesh cache.
- Indexed meshes with GPU skinning and per-batch clip reject.
- Shadow volumes built on the worker, with the resolve limited to the volumes' box.
- **Light sets reused for 3 frames.**
- Depth load/store plan.
- **Particles at 1/4 size**, the aura (haze) at 1/2, water and light shafts at low size.
- Particles with tiny alpha culled (alpha < 3/128).
- 8-tap blur, with fades folded into the last pass.
- **P8 textures with GPU palettes** (`sceGxmTextureSetPalette`).
- **PS2 float emulation off**.
- `sceClibMemcmp`.

**New in v1.1 [bin, string diff]** (the release note: "further optimized resources loading ... reduce the micro
framedrops"):
- `--reference-resource-preload`, `--reference-mesh-preload`, `--reference-texture-prewarm`,
  `--reference-initial-targets` (`ICO initial GPU targets prepared us=`), `--reference-fast-mesh-load`. Stage loading
  is now timed by step: `ICO stage lifecycle stage=%d step=%s us=%llu cpu_us=%llu`, with the steps `load-stage-pack`,
  `load-layout-textures`, `load-scene-objects`, `load-stage-animation`, `remove-objects`...
- `--reference-inflate`: **miniz `tinfl`** in place of the game's own inflate (`fumi/ios/inflate.c`).
- Shader-patcher timing: `ICO patch fragment us=%llu id=%p format=%u msaa=%u` and `ICO patch vertex us=... attrs
  streams`. He measures what each `sceGxmShaderPatcherCreate*Program` costs, because a new patch in play is a hitch.
- `--reference-palette-alpha-cache`, `--reference-mesh-le-shader`, `--reference-wide-kernel` (a wider blur kernel,
  checked bytewise against a table), `--reference-shadow-date` / `--scaled-shadow-count` (shadows with DATE, the
  destination-alpha test, and fewer shadow targets), and `--reference-alpha-coverage` (`ICO alpha coverage us= ...
  rectangles=`).
- `--reference-display-pacing`, `--probe-four-display-buffers` (so three display buffers is the default),
  `--reference-display-depth`, and a per-frame spike line: `ICO SPIKE serial interval front wait vu render commands
  uploads worst=op ... swap retire lazy=tex/vbo phases=`.
- `--reference-idle-floor-ceiling`: thread priorities raised or lowered while the idle thread scans
  (`sceKernelChangeThreadPriority(floor_owner, FLOOR_SCAN_PRIORITY)`).
- **Live GPU metrics through `SceRazorHud`:** `ICO GPU metrics frame n frame_us active_us vertex_core_us
  fragment_core_us vertex_usse fragment_usse primitives pixels_before_hsr jobs overflow`, switched on by an
  `app0:hud_settings.ini`. This is the console's own GPU counter set, read in game: the number we lack for GPU-bound
  scenes.
- `ICO graphics pools RAM=%u/%u CDRAM=%u/%u reserve_OS=32MiB render_target_scenes=8`, and `ICO GXM scene=%u target=%d
  begin_us gpu_us draws`.

**Measured perf:** "30 FPS" (README); no other figure published.

### 1.2 Gran Turismo 3 (Rinnegatamante), studied before; compared only

- **Links:** https://github.com/Rinnegatamante/Gran-Turismo-3-Vita (README only). The engine is "GT3 Revisited",
  local copy in `build/agent-scratch/ref-gt3/src`.
- **What it is:** a C++ reimplementation of the engine, with SDL_GPU on PC and **vitaGL** on the Vita [bin].
- **Shaders [bin]:** the VPK **ships its compiled GXP shader cache** (`shader_cache/{v,f}/*`, 39 vertex groups, in the
  VPK), so a first boot compiles nothing. Its varyings are half precision, scaled by w/64 to fit the range
  (`TEXCOORD2_HALF`, "64 / w: the vertex programs scale these varyings by w / 64").
- **Palettes [bin]:** looked up in the shader (`texture2D(u_palette, vec2((index + 0.5)/256.0, 0.5))`).
- **Threads:** a render thread that records, then replays (`Render thread: wait while recording`), a `HelperPool`,
  `warm_pipelines` on a background thread at start, and texture jobs. Audio goes on the system core
  (`GT3R_VITA_AUDIO_CORE`) [bin].
- **Picture:** dynamic render scale (`--render-scale`, `GT3R_DYN_CYCLE`), MSAA 2x by default [doc].
- **Measured perf:** uncapped up to 60 fps (README).
- **Lessons recorded in memory** (`gt3-vita-reference`): native structs, 11.5 MB of code against our 69 MB.

### 1.3 GT4-GXM (Karloninis): the closest analogue to Celosia

- **Link:** https://github.com/Karloninis/PS-Vita-Native-GT4. MIT. v1.0 2026-12-19. 11 MB VPK.
- **What it is:** a static recompilation of the EE to C++, with the VU1 programs recompiled to NEON
  (`core/recomp/vurecomp_vita.cpp`). The GS is replaced by **VitaGS, its own engine on raw sceGxm**
  (`core/runtime/src/gs/`, `vita/fast_gxm.cpp`) [doc HANDOFF.md, src].
- **Pipeline [doc HANDOFF.md]:** game (core 0) -> the picture assembled beside the game (core 3, `beside.cpp`) -> vector
  thread V (core 1: dmac, vif, `models.cpp` batches kept on the GPU, strips) -> drawing thread D (core 2: `fast.cpp`
  GS state to draws, **`planner.cpp`**) -> T, which submits to GXM (any core).
- **The planner:** collects the draws per target, drops unseen ones, reorders them, joins halves and removes alpha tests
  that cannot fail. It hands the GPU "a few large jobs". Draws are joined only after the planner has simplified them.
- **Rendering [src]:**
  - Canvases at PS2 size (640x448), scaled to 960x544.
  - **P8/P4 textures kept as `SCE_GXM_TEXTURE_FORMAT_P8_ABGR / P4_ABGR`**, swizzled.
  - DF32 tiled depth, a 72 MB CDRAM block.
  - GXM rings enlarged: VDM 512 KB, vertex 4 MB, fragment 2 MB.
  - Shaders: runtime vitaShaRK (`SHARK_OPT_UNSAFE`), cached.
- **Effects:**
  - Sun and lamp occlusion, a pixel readback on the PS2, done in one draw with answers 2-3 frames late.
  - Full-screen passes folded ("one look and a formula instead of five").
  - "Pictures in between": interpolation when a real frame misses, chosen by `choose_rate()`.
- **CPU:** its own 20-line kernel plugin opens core 3 (the hook on SceKernelThreadMgr at +0x114C); 500 MHz recommended.
- **Measured perf (doc):** "60 nearly everywhere", partly through interpolated pictures. At a night start, per real
  picture: V 18 ms + cars 3, D 18-21, T 7-11, beside 12, game 7.6, about 720 draws. A raw-GXM submit thread (T) at
  **~10-15 µs a draw** is the same order as our vitaGL ~13 µs. **A raw backend is not automatically cheap: the gain
  comes from the design** (persistent state, prebuilt programs, few calls), not from removing vitaGL alone [inf].

### 1.4 Shinobi (GalvarinoDev): PS2 recomp on vitaGL at ~60 fps

- **Link:** https://github.com/GalvarinoDev/shinobi-hotsuma-vita. GPL-3.0. v0.0.2 (2026-12-23).
- **What it is:** EE and VU1 recompiled to C; GS, IOP, SPU2, IPU and DMA reimplemented.
- **Renderer [src]:**
  - vitaGL with `vglInitExtended(0,960,544,8MB,MSAA_NONE)`, the GC thread on cores 0-2.
  - GS primitives batched while the state holds.
  - Textures decoded from GS memory and kept until their pages change.
  - **World meshes converted once to GPU meshes**, with the world VU program's maths in the vertex shader.
  - **Skinning on the GPU** (`uM[256]`).
  - Fragment shaders in **half precision** (alpha in float).
  - Heat mist in a **480x272** FBO.
  - The model body draw rewritten natively, with an A/B file switch.
- **CPU:** 444/222 MHz, a 112 MB heap.
- **Measured perf:** **59.1 fps average over 28 areas on a stock 444 MHz, 3-core Vita** (doc). The rest is CPU time
  spent converting GS lists.
- **Comparison with us:** the techniques are the same as ours (we have GPU world and skin batches). The game is much
  lighter than SotC.

### 1.5 PES5/6 (ismaelmelgar) and other PS2 recomps

- **PES5/6:** https://github.com/ismaelmelgar/pes-vita-ps2. R5900->C recompilation, GS on vitaGL.
  - Cores: 0 game, 1 draw, 2 copies/animation, **3 audio + logs**.
  - Exact native rewrites of hot functions.
  - 45-50 fps in matches [doc].
- **PS2RC-Vita** (SandstoneDev): a game-neutral recompiler with a GXM renderer and `.cg` programs (source-available).
- **Others (README level only):**
  - Haunting Ground (fenixfelix/DEMENTOforVITA): vitaGL, ~30 fps.
  - Maximo (frangarcj): closed, "close to 60".
  - Also GT4Vita, LCS, NFS Carbon, DBZ Infinite World, Spider-Man 2.

### 1.6 Silent Hill 3 Vita (vallfrr): PC x86 static recomp, vitaGL

- **Link:** https://github.com/vallfrr/sh3vita. GPL-3.0. v1.0.3 (2026-11-21). Sister project: vallfrr/sh4vita.
- **What it is:** a recompilation of the PC `sh3.exe` (Ghidra export -> `recomp/x86rec.py`), with D3D8 translated to
  vitaGL (patched, `STORE_DEPTH_STENCIL=1`).
- **Render ring [src]:**
  - The game thread writes D3D8 records into a **lock-free SPSC ring** (`sh4base/d3d8/prep.c`).
  - A "prep" thread on core 1 replays them and makes every GL call.
  - The ring is kept small "so it stays in L2"; head and tail are on separate 64 B lines (`qgl.c`).
- **Buffers and targets [src]:**
  - Static VBOs with only the dirty range re-uploaded: "hospital 88 -> 58 ms/frame".
  - Indices narrowed to 16-bit.
  - **One FBO per target size**, because re-attaching a texture of another size recreates the GXM render target
    (~2 ms).
  - DXT decoded to RGB565 on the CPU, because "the usual vitaGL transfer swizzle corrupts bedroom textures".
- **Shaders:** runtime shacccg, plus a binary cache, plus a **seed cache harvested on a console and shipped in the
  VPK**.
- **Effects:**
  - Additive particles and fog drawn at half or quarter size (`PERF_FXHALF / FXQUARTER`): **+5-9 fps in the hospital**.
  - The lens-flare readback probe was removed; bloom and flares are not drawn.
- **CPU:** game thread on core 0, prep thread on core 1; the TLSF heap; exact natives checked under Unicorn.
- **Measured perf (doc):** 124 of 204 rooms at 54-60 fps, 53 at 30-54, 27 under 30 (the hospital 15-25).

### 1.7 GameCube / Wii / Xbox decomps

- **Super Mario Galaxy** (CBOC-Vita-Lab/galaxy-vita, Unlicense, v3.2.3 2026-12-21, Petari decomp;
  https://github.com/CBOC-Vita-Lab/galaxy-vita) [doc TECHNICAL.md / PERFORMANCE.md / OPTIMIZATION.md]:
  - **Threads:** core 0 game, core 2 GX front end (parse, state, build draws), core 1 vitaGL back end.
  - **Shaders:** **5 651 precompiled FP16 shaders harvested on a console**, loaded in 0.4 s; 0 compiles in play.
  - **Toolchain:** **Clang ThinLTO + ARMv7 PGO** (21 recorded routes) with section ordering.
  - **vitaGL patches** (published in `tools/vitagl/`):
    - a GXM state cache (`vglSetStateCache`);
    - a lazy clear;
    - a direct stream path and precompiled direct draws;
    - a NEON compare of the uniform history.
  - **Textures:**
    - grey textures stored as LA88;
    - CPU swizzle made 4x faster;
    - write-combining NEON texture uploads.
  - **Other speed-ups:**
    - FZ+DN set on every thread except core 0;
    - a display-list cache and strip joining;
    - bloom tiles that are never read are not stored.
  - **Dynamic resolution:**
    - the quality mode holds 30 fps, lowering MSAA first, then the size;
    - the performance mode goes down to 608x348.
  - **File I/O:** files hashed into bucket folders, so a lookup fell from 75-89 ms to a few ms.
  - **Measured perf:** 58 fps at Good Egg and 52 at Observatory on stock 442 MHz with 3 cores; **58-60 at 500 MHz with
    4 cores**.
- **Crash Bandicoot: The Wrath of Cortex** (sebaz07/crashwoc-vita, port code MIT, v0.1.0-beta;
  https://github.com/sebaz07/crashwoc-vita) [src]:
  - The GC decomp compiled natively, GX on vitaGL.
  - `vglInitExtended(0,w,h,8MB,MSAA_NONE)` ("MSAA off: fill rate").
  - A per-frame command list (8 192 commands) with 2 frames in flight.
  - **The render thread on core 1 does the view transforms and skinning** (the game stores model-space vertices +
    matrices).
  - A 4-slot vertex ring from `vglMalloc`, bound once.
  - FTZ set in the FPSCR; 444 MHz.
  - 30-60 fps.
- **Smash Melee** (zm2283145/melee-Vita, GPL-3.0-or-later in headers, v0.8.16; https://github.com/zm2283145/melee-Vita)
  [src]:
  - **Raw sceGxm** (GX->GXM on vita2d plus its own code).
  - Render thread on core 1, game on 0, DVD on 2.
  - Per-frame **uncached GPU arenas** (2 x 16 MB `USER_RW_UNCACHE` + `sceGxmMapMemory`), vertices written in place.
  - Textures Morton-swizzled on the CPU.
  - A display-list memo keyed by pointer, size and state hash.
  - Shaders: a warm cache from a console, plus a "seal" mode that forbids compiles in play.
  - Internal resolution 50-100 %.
  - Not locked: 12-30 fps.
- **Star Fox Adventures** (tchisholm20/starfox-adventures-vita) [doc]:
  - 640x368 upscaled, a 30 fps cap.
  - 3 751 precompiled shaders; **missing shaders compile in the background** (objects appear late instead of the frame
    stalling).
  - Static geometry built once.
  - 500 MHz recommended.
- **Wind Waker** (JackRuss9/tww-vita, GPL-3.0) [doc]: a GXM renderer taken from Aurora (mh3-wii), 960x544, 22-30 fps,
  CapUnlocker recommended.
- **Halo CE** (ChupathingyCE/halo-ce-vita, GPL-3.0) [doc]:
  - dynamic render resolution;
  - half particle density;
  - AI and sound updated every 2nd tick;
  - interpolation from 30 ticks to 60;
  - 4th-core helpers;
  - 25-30 fps.
- **NFS Hot Pursuit 2** (elmnt22/vita-nfshp2, GPL-3.0) [doc]:
  - a C++ reimplementation on **raw GXM**, a locked 30;
  - screen-filling particles at 1/2-1/4;
  - AI cars at a lower LOD;
  - hidden scenery skipped;
  - LOD switches earlier in heavy frames;
  - helper jobs across cores, "merged in order" so the result equals single-threaded play.
- **NFS Most Wanted** (germanalvarez15/nfsmw-vita, closed, 1.7.3-beta1) [doc]:
  - vitaGL;
  - render size 480x272 to 960x544 (default 640x368);
  - **the colour filter (tint + bloom) measured at ~3 ms**;
  - races at 15-21 fps at 444 MHz, 20-26 at 500 MHz.
- **Not found:** Vita builds of sm64, SoH, 2ship, Perfect Dark, Sly, Jak/OpenGOAL, Ratchet or KH2.

### 1.8 Rinnegatamante / TheFloW so-loader ports, re3/reVC, Quake family

- **gtasa_vita** (TheOfficialFloW; https://github.com/TheOfficialFloW/gtasa_vita) [src]:
  - vitaGL with `HAVE_SHADER_CACHE SHARED_RENDERTARGETS DRAW_SPEEDHACK TEXTURES_SPEEDHACK SAMPLERS_SPEEDHACK NO_DEBUG`.
  - 444/222/222/166 MHz; a 192 MB newlib heap; `vglInitExtended(0,960,544,16MB,aa)`.
  - `vglSetupGarbageCollector(127, 0x20000)`.
  - Main thread at priority 127 on core 2; the game's render queue on core 1; stream / CD threads on core 2.
  - Shaders rebuilt in Cg and cached, with a README that tells users to pre-warm.
- **Other so-loader ports [doc]:**
  - bully_vita: `UNPURE_TEXTURES PHYCONT_ON_DEMAND`.
  - **soulcalibur_vita:** `USE_SCRATCH_MEMORY DRAW_SPEEDHACK=2`. Its changelog: "up to 250 %", "almost 60 fps locked";
    the circular vertex pool "greatly improved" perf.
- **re3/reVC** on librw-vita (https://github.com/Rinnegatamante/librw-vita) [src]:
  - `vglInitExtended(0,960,544,8MB,MSAA_4X)`, `vglUseVram`.
  - **Precompiled GXP headers** (`src/gl/psp2_shaders.h`).
  - re3: 30-40 fps with low draw distance (r/vitahacks release thread, Oct 2020).
- **Quake family:**
  - **vitaQuake:** shaders **precompiled offline with `psp2cgc -O3 -fastprecision`** (Makefile); 960x544, MSAA 2x/4x.
  - **vitaQuakeIII:** one vitaGL update took it from 24 to 32 fps in some scenes
    (https://wololo.net/2024/12/09/ps-vita-multiple-games-get-a-performance-boost/).
  - **Doom 3** (Rinnegatamante/ldhewm3-rearmed):
    - `DRAW_SPEEDHACK CIRCULAR_POOL_SPEEDHACK HAVE_SHADER_CACHE DEPTH_STENCIL_HACK`;
    - multithreaded ETC1 compression with a cache;
    - `r_maxLights 8`;
    - flashlight shadow-volume caching;
    - dormant entities;
    - animation LOD.
  - **Half-Life** (xash3d-fwgs, vitaGL): 20-60 fps.
  - No source of a Source-engine Vita port was found.

### 1.9 Raw-GXM engines and libraries (for the rewrite)

- **vitaGL internals** (https://github.com/Rinnegatamante/vitaGL; source/gxm.c, vgl.c, custom_shaders.c, utils/*)
  [src]:
  - **Init and display:**
    - a 16 MB parameter buffer;
    - default rings (VDM 128 KB, vertex 2 MB, fragment 512 KB, USSE 16 KB);
    - triple buffering with 2 pending swaps.
  - **Scenes:** **a new scene at every FBO change**.
  - **Pools and uniforms:**
    - a 32 MB circular vertex pool split per display buffer;
    - a 2 MB circular uniform pool;
    - uniforms: the whole shadow buffer is memcpy'd when dirty, and everything is marked dirty at frame end.
  - **Per draw it:**
    - may call `sceShaderPatcherCreateFragmentProgram` again when the blend / MSAA state changed, because **blending is
      baked into the fragment USSE code**;
    - re-sets the fragment program;
    - rewrites 7 texture control words per unit;
    - rebuilds the stream descriptors and hashes them (XXH3) to look up the patched vertex program;
    - copies the uniforms;
    - does one `sceGxmSetVertexStream` per attribute.
  - **Our console profile agrees** (`docs/vita_perf_guide.md` §6): sceGxmDraw 22 %, uniform copies 12 %, uniform-cache
    memcmp 10 %, SetVertexStream 8 %, vertex-program lookup 5 %.
- **libvita2d** (xerpi) and **SDL's vitagxm** renderer [src]:
  - fragment programs created once per blend mode at init;
  - uniforms via `sceGxmReserve{Vertex,Fragment}DefaultUniformBuffer`;
  - SDL alternates two 2 MB vertex pools per frame.
- **OpenSK-Vita** (j-w-i/OpenSK-Vita, MIT, a from-scratch raw-GXM engine; https://github.com/j-w-i/OpenSK-Vita):
  - **Design [src/doc]:**
    - a radix sort of draws by `pass|program|diffuse|material|depth`;
    - redundant-state filtering;
    - **uniform buffer 0** = a 1 KB per-frame block bound to both stages, **buffer 1** = a 128 B per-material block
      built once in CDRAM;
    - per draw only 48 B (3x4 matrix) in the reserved default buffer;
    - rings VDM 256 KB / vertex 4 MB / fragment 1 MB;
    - depth with no force load/store.
  - **Per-call hardware numbers in `HARDWARE_CONSTRAINTS.md` [M3]** (the only such table found):
    - draw alone ~0.45 µs;
    - draw + `sceGxmSetUniformDataF` 1.71 µs;
    - draw + memcpy'd uniform block 1.04 µs;
    - texture or fragment-program switch ~2.5 µs;
    - a scene ~0.52 ms;
    - depth on chip 0.82 ms vs 3.28 ms with load+store;
    - full-screen alpha-test (discard) layer ~446 µs vs blend 485 µs, opaque overdraw ~30 µs (HSR);
    - textures in CDRAM 12.6 vs 21.1 ms from main RAM;
    - minify without mips 8-12 ms vs 1.3-1.6 ms with;
    - shuffled indices 2.9x slower;
    - CPU reads of CDRAM ~108 MB/s.
- **Precomputed draws and command lists** (vita-headers `psp2/gxm.h`) [src]:
  - `SceGxmPrecomputedDraw/VertexState/FragmentState` + `sceGxmDrawPrecomputed`. In the reverse-engineered libgxm
    (shoui520/psp2 `libgxm_es4/context.c`) it skips the stream and primitive emission of `sceGxmDraw`.
  - Deferred contexts + `sceGxmBeginCommandList/EndCommandList/ExecuteCommandList` allow building command lists on
    worker cores.
  - Users found: only full-screen quads (vitaGL's clear/blit, Emu4VitaPlus); **no engine uses them per object**.
- **Partial renders** (libgxm_es4 `context_kick.c`) [src]: when the parameter buffer fills, the GPU stores and reloads
  depth/stencil. A stencil-shadow renderer has to size the buffer, or detect partial renders (OpenSK puts sentinel words
  in the depth buffer).

---

## 2. What recurs (the patterns)

| pattern | who | Celosia today |
|---|---|---|
| game thread alone on core 0; render front end and back end on their own cores; helpers on core 3 | ICO, GT4, Galaxy, PES, Melee, Crash, SH3 | yes for core 0 / render on core 2; core 3 partly (K3/K4) |
| frame recorded by the game, consumed one frame later (ring of 2-3 frames) | ICO (3 slots), GT4, SH3 (SPSC ring), Crash (command list, 2 in flight), GT3 | the recorder exists (`native_recorder.cpp`); display extraction still on core 0 (`arch_plan.md` item 1, not done) |
| shaders precompiled or harvested on a console and **shipped**; missing ones compiled in the background or forbidden ("seal") | GT3 (VPK cache), Galaxy (5 651), SFA, Melee, SH3, vitaQuake, librw | a seed exists: round 19's `PS2X_VITA_SHADER_SEED` packs a vitaGL cache as `app0:shader_cache` (`raylib_vita.cpp` seedShaderCache) when the seed directory is present at build time; misses still compile on the render thread |
| all program variants made at load (fragment programs per blend / MSAA) | libvita2d, SDL, OpenSK; ICO times each patch | vitaGL patches lazily on the first use of a state |
| effects at reduced size: particles 1/4-1/2, haze/mist/water low | ICO, SH3 (+5-9 fps), HP2, Shinobi, Halo | particles at half size (GP1/GP2); water / haze full size |
| GPU palettes (P8/P4) | ICO, GT4, GT3 (shader lookup), vitaGL supports P8 | RGBA8 everywhere |
| world / skinned meshes resident on the GPU, VU maths in the vertex shader | Shinobi, GT4, ICO, Crash | yes (native renderer, GPU skin) |
| light / visibility results reused for several frames, readbacks answered late | ICO (lights 3 frames), GT4 (occlusion 2-3 frames late) | per-frame lookups |
| 444 MHz minimum; 500 MHz + 4th core recommended | GT4, SFA, Galaxy, NFSMW (+5 fps), TWW | 444; 500 MHz refused on our console (`sotc-console-2026-11-27`); core 3 partly |
| FTZ / DN on worker threads | Crash, Galaxy | not set (the self-test only prints the FPSCR, `ps2_macro_selftest.cpp`) |
| PGO + section ordering; Clang ThinLTO | Galaxy | GCC PGO + hot order (M1); no Clang |
| dynamic resolution / MSAA off for fill rate | Galaxy, Melee, NFSMW, GT3, Crash | fixed 512x448, `SOTC_RENDER_SCALE` |
| loading: preload / prewarm targets and textures, a faster inflate, step-timed stage loads | ICO 1.1, GT3 (warm_pipelines), Galaxy (hash buckets) | S1 hitch rounds; no prewarm of GPU objects found |

---

## 3. Ranked ideas for Celosia

Gains are **estimates**, made with our console numbers and the sources' numbers. Every one of them needs a console A/B
(`SOTC_AB` style, or two VPKs) before it counts. "Subsystem" names our code.

| # | idea | expected gain (estimate) | effort | risk | subsystem |
|---|---|---|---|---|---|
| 1 | **Ship the shader cache in the VPK, compile every vertex/fragment variant at load, compile misses on a worker (draw nothing for that draw until ready) or forbid them in release ("seal")** | removes first-play shader hitches (each patch + compile is ms to tens of ms; ICO 1.1 measures them); 0 fps cost | S: make the release build always carry a seed harvested over the full gate routes (the round 19 mechanism exists, it is optional at build time), and log misses in play; M: variant enumeration and the patch-at-load | low (exact picture); a stale cache only costs a compile | `native_renderer_gl.cpp` (vglSetupRuntimeShaderCompiler, program creation), packaging |
| 2 | **Raw-GXM backend (section 4)**: programs prebuilt per (shader, layout, blend, MSAA), state filtered once, uniform buffers (frame / material / 48 B per draw), streams bound once per mesh, per-frame uncached arenas | render thread heavy 29.9 -> ~8-14 ms CPU (2 272 draws at 2-5 µs + passes), light 14.2 -> ~4-7 ms [inf from M3 and GT4's T thread]; frees ~15 ms on core 2 for item 3 | L: 4-8 weeks in phases | medium: correctness of blends / alpha-test / stencil volumes; picture checked by the full-frame diff against the GL backend | new `native_renderer_gxm.cpp` behind `native_backend.h` |
| 3 | **Display as an off-thread consumer, one frame ahead, 3-slot ring** (ICO, GT4, SH3, Crash all do it) | `arch_plan.md` item 1: heavy -3.8..-5.3 ms, light -7.3..-8.8 ms on the game thread; **this is the real lever for core 0** | L (12-18 days per arch_plan) | medium (frame lag of 1: input feel) | display extraction, `native_recorder.cpp`; enabled by #2 freeing core 2 |
| 4 | **Effects at reduced size:** water/haze at 1/2, the aura at 1/2, particles 1/4 where the screen is busy, tiny-alpha particles culled (ICO: alpha < 3/128) | GPU: SH3 measured +5-9 fps; our title GPU 27-50 ms is fill-bound (GP1/GP2) | S-M per effect, switches | low-medium (picture: blur of soft effects) | `native_renderer_gl.cpp` passes, `docs/w1_water.md`, GP rounds |
| 5 | **Live GPU counters on the console through SceRazorHud** (ICO: `vertex_core_us fragment_core_us pixels_before_hsr ...`, gated by `app0:hud_settings.ini`) | measurement: tells GPU-bound from CPU-bound per scene, which our `[gpu86]` scene timing can only partly do | S-M | low (off in release) | Vita runtime, diag build only |
| 6 | **Light sets reused for 3 frames (less when near), visibility / readback answers a few frames late** (ICO, GT4) | game thread: lights S19-S23 are host lookups every call; maybe 0.5-1.5 ms in the heavy scene [inf, needs a bracket] | M | medium: lighting pops (ICO bounds it by distance) | lights (`docs/lights_s*.md`) |
| 7 | **Stage-load prewarm** (ICO 1.1): textures uploaded and GPU targets made before the first frame of a stage, meshes preloaded, step-timed stage lifecycle log, a faster inflate if the game inflates (miniz tinfl) | removes in-game micro hitches at area changes (ICO's v1.1 note), the "felt perf" goal | M | low | loader, texture cache, `native_renderer_gl.cpp` target creation |
| 8 | **GPU palettes (P8 / P4 `sceGxmTextureSetPalette`)** in place of RGBA8 | 4x less texture memory and upload bytes; fewer texture-cache misses on the GPU; faster loads | M (vitaGL supports P8; the GS CLUT path becomes one palette upload) | low-medium (CLUT alpha rules: ICO keeps a palette-alpha cache) | texture decode / cache |
| 9 | **FZ+DN on every worker thread** (not the game thread, which must stay exact); half-precision varyings / fragment maths where exact bytes are not needed | workers: no denormal traps on the VFP (Crash, Galaxy); GPU: fewer USSE cycles (GT3, Shinobi, Galaxy) | S | low on workers; medium in shaders (picture diff) | thread start code, shaders |
| 10 | **Toolchain: Clang ThinLTO + PGO + section ordering** (Galaxy), as an A/B against GCC PGO + hot order | I-side stalls are 7.4 ms a frame; Galaxy reports it as a main win [doc]; unknown for us | M-L (build system, NEON / asm compatibility) | medium (compiler-specific behaviour, float exactness) | build |
| 11 | **Simulation every 2nd tick for far / ambient characters** (Halo: AI and sound every 2nd tick; NFSHP2: AI cars at low LOD) | matches `arch_plan.md` item 2 (sim LOD -4.2 ms heavy) | M | medium (gameplay exactness: only what nobody sees) | characters, AI |
| 12 | **GXM rings and parameter buffer sized for the heavy scene** (GT4 VDM 512 KB / vertex 4 MB / fragment 2 MB; OpenSK), partial renders detected | avoids hidden partial renders (depth store+load ~2.5 ms each [M3]) in the 2 272-draw scene | S (vitaGL patch) | low | vitaGL init (celosia.patch) |
| 13 | **Fibers for the guest threads** (ICO: SceFiber carrier, kernel objects in user space) | cheaper switches and waits; ICO's choice for the same engine family | L (T4 history) | high | EeScheduler |

Rejected or not for us:

- **Frame generation / interpolation** (GT4, Halo). The user ruled out interpolation
  (`sotc-chain-until-stable-2026-10-28`).
- **Dropping bloom / flares** (SH3). Fidelity is a goal; at most an option.
- **`DEPTH_STENCIL_HACK`.** It breaks stencil shadow volumes on partial renders.
- **`BUFFERS_SPEEDHACK` / `CIRCULAR_POOL_SPEEDHACK`.** They race the GPU with 2 frames in flight.
- **MSAA.** It stays off by default, as ICO and Crash do. Fill rate is our GPU limit at the title.

---

## 4. Proposal: a raw-sceGxm render backend

### 4.1 Why, and what it can and cannot do

- Today the render thread costs ~13 µs of CPU a draw (29.9 ms / 2 272 heavy, 14.2 / 1 094 light). Most of it is
  vitaGL's per-call work (§1.9). The leads say a designed raw path costs 0.5-2.5 µs a draw [M3] plus our own planning,
  so ~2-5 µs. GT4's raw submit thread runs ~10-15 µs a draw, which shows the design matters more than the API.
- The game thread (40 ms) is the frame limit, and the backend does not touch it directly. What it buys:
  - the heavy scene's render thread under 33 ms (today 36 ms wall: a limit of its own);
  - ~15 ms of core 2 freed, which item 3 (display off core 0) needs in the heavy scene (only 4.3 ms free today);
  - full control of scenes, depth load/store, rings and programs, where today we patch vitaGL (`celosia.patch`).
- It does not change the GPU's fill cost. Item 4 and the RazorHud counters (item 5) cover that.

### 4.2 Architecture

The seam exists: `PS2Recomp/ps2xRuntime/src/lib/native/native_backend.h` (`Backend`: `uploadMesh`, `uploadShapes`,
`uploadSkinnedMesh`, `framePalette`, `uploadTexture`, `beginFrame`, `draw`, `drawMulti`, `setFog`, `setBloom`,
`addScreenBlur`, `setGlowComposite`, `setDepthOfField`, `endFrame`). A new `native_renderer_gxm.cpp` is a third
backend beside Metal and GL. The front end (`native_renderer.cpp`, `native_recorder.cpp`, planFrame, pass and layer
order) stays.

1. **Device and memory.**
   - `sceGxmInitialize` with an explicit parameter buffer (16 MB to start; measure partial renders).
   - Rings sized like GT4 / OpenSK (VDM 256-512 KB, vertex 4 MB, fragment 1-2 MB).
   - Three display buffers, two pending swaps.
   - **Allocators:**
     - CDRAM for meshes, textures and render targets;
     - an uncached `USER_RW_UNCACHE` mapped LPDDR for the per-frame arenas;
     - phycont only where required.
   - Mapped with `sceGxmMapMemory` / `sceGxmMapVertexUsseMemory` / `sceGxmMapFragmentUsseMemory`.
   - Deferred frees through a 3-frame retire list tied to `sceGxmNotification`.
2. **Programs.**
   - Shaders precompiled offline with `psp2cgc` (`sce_vp_psp2` / `sce_fp_psp2`, `-O3 -fastprecision` where exact bytes
     allow) into GXP blobs in the ELF or `app0:`. No runtime compiler, no libshacccg dependency.
   - **Every fragment program variant** keyed by (shader, output format, blend info, MSAA), and every vertex program by
     (shader, layout), made at boot or at stage load through the shader patcher. The key table is the PS2 blend /
     alpha-test set we already enumerate in GL (`R2Rec`, the r2 state set).
   - Draws then carry a program **index**, not a state.
3. **State and uniforms.**
   - The renderer keeps the current GXM state itself (r2gl's checks, now on our own state) and only emits a
     `sceGxmSet*` when a value changes.
   - Uniform buffers:
     - slot 0: one per-frame block (view, fog, clip), written once a frame;
     - slot 1: per-material / per-layer constants built once and kept in CDRAM;
     - per draw: only the clip matrix and a few values through `sceGxmReserveVertexDefaultUniformBuffer` + memcpy
       (48-64 B).
   - Skin palettes (`framePalette`) as uniform buffers in the per-frame arena.
4. **Geometry.**
   - Resident meshes are uploaded once to CDRAM with a fixed vertex layout and bound with one `sceGxmSetVertexStream`
     (one interleaved stream).
   - Per-frame meshes (`frameMesh`) are written straight into the frame's arena (no copy), 16-bit indices where they
     fit.
   - `drawMulti` becomes a single `sceGxmDraw` over a merged index range when meshes share one buffer.
   - Phase 5 option: `SceGxmPrecomputedDraw` for resident static meshes.
5. **Scenes and passes.**
   - One `sceGxmBeginScene` per render target change, with the depth load/store plan made by the front end. We have
     it as `vglCeloDepthKeep`; ico-pc's rule is "a depth's last reader decides the last store".
   - Shared targets per size (SH3: one FBO per size).
   - Bloom / blur downsamples either as small scenes or through `sceGxmTransferDownscale` / `sceGxmTransferCopy`
     (no scene).
   - Stencil shadow volumes in the same scene as the geometry they test.
6. **Threading.**
   - The backend's submit runs on the render thread (core 2) as today. The game's recorder fills a 3-slot frame ring.
   - Phase 5 option: command lists built on a worker through deferred contexts (`sceGxmBeginCommandList`), executed by
     the render thread.
7. **Textures.**
   - Decode once to swizzled RGBA8 (our `vglCeloTexImageSwizzled`), then P8/P4 with GPU palettes (item 8), with
     mipmaps (a minify without mips is 5-8x dearer [M3]).

### 4.3 Phases, each measured

Every phase keeps the GL backend selectable (`SOTC_BACKEND=gl|gxm`, Vita only) until the end, and passes the same
gates. The gates:

- **Picture:** the r2c full-frame compare. Every frame of the shrine / plain / boss routes is drawn by both backends:
  0 differing pixels, or every difference explained (`docs/render2.md` method).
- **Vita3K** (Load Game boot, 2 min, the lane rules): render-thread sampler weight normalised by `sceGxmDraw`, as in
  RENDER1/2. GXM is HLE in Vita3K, so this proves correctness and relative CPU, not console speed.
- **Console** (an install round when the user allows it): `[frame]` render cpu/wall ms and draws in the light and heavy
  windows (`run-*` logs, the same windows as `arch_plan.md`), `[gpu86]` GPU frame ms, and RazorHud counters (item 5)
  if built.

| phase | content | exit test |
|---|---|---|
| G0 | measuring: per-draw CPU cost of the GL backend on the console, by pass (`PS2X_VITA_RENDER1DIAG`), plus RazorHud GPU counters in a diag build | the baseline table: µs per draw, per pass, light / heavy |
| G1 | device, memory, display, the clear / present, 2D (HUD, fades, movies' frames) on raw GXM; the 3D still on GL in another build | title and menus pixel-equal; present / swap time on console |
| G2 | resident and per-frame meshes, the world and characters' main passes (opaque, alpha-test two-pass, Normal blend), programs prebuilt, uniform buffers | shrine route pixel-equal; render thread µs a draw in the bg / L2 / L3 / L5 / L6 passes, against G0 |
| G3 | effects: fog, bloom chain, screen blur, glow composite, depth of field, mirror / reflection, water / haze copies, particles at half size | the 3 routes pixel-equal; scenes per frame and depth load / store bytes (`vglCeloSceneStats` equivalent) no higher than GL |
| G4 | stencil shadow volumes, the rest of the layers; GL backend off by default; packaging without libshacccg | full gates (boss, save / load, R1 grab, 15-min soak); console light + heavy windows: render CPU ms and fps against G0 |
| G5 (optional) | precomputed draws for resident meshes; command lists on a worker; P8 palettes | per-draw µs again; console A/B |

Expected end state (estimate):

- render thread heavy ~8-14 ms CPU (from 29.9), light ~4-7 ms (from 14.2);
- one less dependency (libshacccg);
- no shader compile in play.

Stop rule: if G2's measured per-draw cost on the console is not under ~6 µs (half of today), the full rewrite is not
worth it. Keep the GL backend and take the cheap items (1, 4, 12) inside vitaGL instead.

---

## 5. Sources

- ICO-Vita: https://github.com/Rinnegatamante/ICO-Vita (README, releases v.1.0 / v.1.0.1 / v.1.1); v1.1 eboot strings
  (this round); v1.0 study `build/agent-scratch/ref-ico/STUDY.md` §4.
- CapUnlocker: https://github.com/GrapheneCt/CapUnlocker.
- ICO decomp: https://github.com/nathanialf/ico; ico-pc docs (local `build/agent-scratch/ref-ico/ico-pc/docs/port/`
  RENDER_PERF.md, WORK_BUFFERS.md).
- GT3: https://github.com/Rinnegatamante/Gran-Turismo-3-Vita; local `build/agent-scratch/ref-gt3` (VPK listing, eboot
  strings).
- GT4-GXM: https://github.com/Karloninis/PS-Vita-Native-GT4 (HANDOFF.md, `vita/fast_gxm.cpp`, `vita/game.cpp`,
  `vita/plugin/plugin.c`).
- Shinobi: https://github.com/GalvarinoDev/shinobi-hotsuma-vita.
- PES: https://github.com/ismaelmelgar/pes-vita-ps2.
- Silent Hill 3: https://github.com/vallfrr/sh3vita.
- Super Mario Galaxy: https://github.com/CBOC-Vita-Lab/galaxy-vita (TECHNICAL.md, PERFORMANCE.md, OPTIMIZATION.md,
  `tools/vitagl/`).
- Crash WoC: https://github.com/sebaz07/crashwoc-vita (`port/README.md`, `port_video.c`, `gx_gl.c`, `port_main.c`).
- Melee: https://github.com/zm2283145/melee-Vita (`gxm_game.c`, `texture_swizzle.h`, `platforms/vita/README.md`);
  https://www.gamebrew.org/wiki/Smash_Melee_Vita.
- Star Fox Adventures: https://github.com/tchisholm20/starfox-adventures-vita.
- Wind Waker: https://github.com/JackRuss9/tww-vita.
- Halo CE: https://github.com/ChupathingyCE/halo-ce-vita.
- NFS: https://github.com/elmnt22/vita-nfshp2; https://github.com/germanalvarez15/nfsmw-vita.
- vitaGL: https://github.com/Rinnegatamante/vitaGL (source/gxm.c, vgl.c, custom_shaders.c, draw.c, buffers.c,
  utils/gxm_utils.c, utils/mem_utils.c, Makefile).
- gtasa_vita: https://github.com/TheOfficialFloW/gtasa_vita (loader/main.c, config.h, README); TheOfficialFloW's
  bully_vita, gtactw_vita, bc2_vita, crazytaxi_vita READMEs.
- Rinnegatamante's other ports: soulcalibur_vita, fahrenheit-vita, librw-vita (`src/gl/gl3device.cpp`,
  `src/gl/psp2_shaders.h`), vitaQuake (Makefile), vitaQuakeIII, ldhewm3-rearmed.
- Press and wikis: https://wololo.net/2024/12/09/ps-vita-multiple-games-get-a-performance-boost/;
  https://www.gamebrew.org/wiki/Crash_Bandicoot:_The_Wrath_of_Cortex_Vita; r/vitahacks re3 release thread (Oct 2020).
- Raw GXM: https://github.com/xerpi/libvita2d; https://github.com/libsdl-org/SDL (`src/render/vitagxm/`);
  https://github.com/j-w-i/OpenSK-Vita (HARDWARE_CONSTRAINTS.md, `engine/gfx/README.md`, `engine/gfx/vita/gfx_gxm.c`,
  `gfx_submit.c`); https://github.com/vitasdk/vita-headers (`include/psp2/gxm.h`); https://github.com/shoui520/psp2
  (`libgxm_es4/context.c`, `context_kick.c`); https://github.com/noword/Emu4VitaPlus.
- Ours: `docs/arch_plan.md`, `docs/vita_perf_guide.md`, `docs/render1.md`, `docs/render2.md`, `docs/gp2_title_gpu.md`,
  `PS2Recomp/ps2xRuntime/src/lib/native/native_backend.h`.

Downloads: only the ICO-Vita v1.1 VPK (5.9 MB, no game data) into `build/agent-scratch/research-ports/dl/ico-vita-1.1/`;
inspected with `unzip -l` / `strings`, never run, deleted at the end. One NFSMW VPK was downloaded by the research
agent; its eboot was compressed and gave nothing, and it was deleted.
