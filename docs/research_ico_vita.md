# Research R-ICO: ICO-Vita 1.1 taken apart (2026-12-26)

Study only: nothing in the game changed. The previous round (`docs/research_ps2_vita_ports.md` 1.1) read the strings of
the ICO-Vita binary. This one unpacked it, resolved its imports and decompiled it, to answer how the port draws, how
its frame is split, and what we should take.

**Object.** `ICO-Vita.vpk`, release v.1.1 (2026-12-06, the latest), sha256
`914c12cb2b7bea934ce3864266e7be97eee2805f4dedc489bbda47a636a3e504`, module `ico_native`. Never run. Free homebrew, no
game data. No source and no licence are published, so this file describes techniques, sizes and call order in our own
words. No code, shader or binary of it is kept in the repo, and none may be pasted into ours.

**Method.** SELF to ELF (zlib segments, SCE relocations), 277 imports resolved by NID, 7 167 functions decompiled in
Ghidra (2 failed). 210 functions were matched to vitaGL by size alignment with the vitasdk's `libvitaGL.a`, so a vitaGL
name here can be off by one neighbour. The names of ICO's own functions are ours.

**Tags.** **[C]** confirmed: read in the code at the address given. **[I]** inferred: follows from the code, not read
directly. **[NF]** looked for, not found, or not knowable without running it. Addresses are of the v1.1 module (text at
0x81000000). Each optimisation has a `--reference-*` switch; "default on" is the initial value of its variable, so what
the release runs with no options file.

---

## 0. The answers in short

1. **The renderer is vitaGL, not raw GXM.** [C] ICO wraps a few sceGxm calls that vitaGL makes (begin / end scene, draw,
   the display queue, the patcher), and has one small raw-GXM part: the boot splash.
2. **He does not beat us per draw by a cheaper submit path.** [C] There is no draw sort, no general merge and no
   redundant-state filter in his game layer. He has fewer things to do per draw: static VBOs, GPU skinning, shaders
   already specialised for the state, CPU results cached between frames.
3. **The game's shaders are precompiled and inside the executable** (72 GXP programs, 48 798 bytes). [C] This corrects
   our earlier docs, which said they are compiled at run time.
4. **The widescreen scene is 968x540, the 4:3 scene 726x544.** [C] Widescreen is the default. This settles the
   "960x544 or 726x544" question: both strings are right.
5. **The display extraction stays on the game core.** [C/I] What left it is GPU submission (core 1) and VU work (core
   3). This corrects idea 3 of the earlier doc, which counted ICO as an example of display off the game thread.
6. **G0-G5: the phases stay, the order of work changes.** Do the vitaGL-level items first (section 9). ICO is evidence
   that a locked 30 fps does not need a raw backend. It is not evidence about the backend's own gain.

---

## 1. Renderer

### 1.1 vitaGL with wrapped GXM

| fact | evidence | |
|---|---|---|
| vitaGL is linked in at 0x81264948-0x812a3300 | 210 functions aligned; its init, swap, GC thread, shader cache paths | [C] |
| ICO's own functions sit between vitaGL and GXM | BeginScene 8106edf8, EndScene 8106f1d8, Draw 8106ec38, DisplayQueueAddEntry 8106f8b0, CreateVertexProgram 8106eb18, CreateFragmentProgram 8106ebac; vitaGL's code calls these, not the imports | [C] |
| the wrapping is done by the linker (`--wrap`) | the shape of the calls; a patched vitaGL would look the same | [I] |
| raw GXM is used by the boot splash only | 8103dad8 / 8103f0a8: own programs, own draw loop, before vitaGL starts | [C] |
| GXM starts through `sceGxmVshInitialize` | 81280a74 | [C] |

Why it matters: per-scene decisions (depth load / store, a scene on part of a target) were added **without forking
vitaGL**.

### 1.2 Per draw, step by step

1. The game thread writes a list of small commands per layer (13 layers): target, blend, test, texture, mesh, effect.
   The executor walks it (81054830, 24 KB). [C]
2. State commands only update a ~100-byte block of GS-like state. [C]
3. A mesh draw (81052028) makes sure its VBO exists. If not, it is built there: 112-byte expanded vertices, or 80-byte
   indexed vertices with 16-bit indices (81006838). Mesh indexing is on by default. [C]
4. Program selection (81044b6c): one of about 100 slots, from mesh / 2D, fog, alpha test, alpha write rules, destination
   alpha, colourless shadow. A test on the vertex and texture alpha ranges (81006468) picks the program **without**
   discard when the alpha test cannot fail. [C]
5. Uniforms: clip matrix (4 vec4), lights, bones, then five or six small vec4s and the fog range. Depth function and
   mask, colour mask, blend and scissor are set through GL each time. **No filter of repeated state was found at this
   level.** [C]
6. vitaGL (81267560) then:
   - re-patches the fragment program only if blend, write mask or output changed;
   - sets every texture the program uses;
   - looks up the vertex program (a hashed cache, 64 sets of 4: 8129fe28);
   - copies the **whole** default uniform buffer if any uniform changed;
   - sets streams and draws. [C]

**Sorting and merging.** [C] No global sort. There is one local reordering: water meshes later in the list are pulled
forward (up to 64) into the same visit to the small target, when the draws between them allow it (81054830, 81049e98).

**Uniform buffers.** [C] vitaGL's stock 2 MB circular pool (812a0ac0, 812a0ae4), without a guard against the GPU still
reading it. The skin palette is up to 256 vec4 inside the default uniform buffer, so a skinned draw copies at least 4 KB.

### 1.3 Buffers and scenes

| item | ICO 1.1 | evidence | |
|---|---|---|---|
| parameter buffer | 16 MB, vitaGL's default | 813c9ec0 = 0x1000000; no writer in the module | [C] |
| rings | VDM 128 KB, vertex 2 MB, fragment 512 KB, fragment USSE 16 KB | 81280b9c, 813c9ec4-813c9ed0; no writer | [C] |
| display buffers | 3 | 8105ad50, 813a0060 | [C] |
| scenes per render target | 8 vertex, 8 fragment | 8105ad50 | [C] |
| pools at init | 32 MB of RAM left to the system, CDRAM threshold 0, phycont and dialog memory withheld, MSAA 0 | 8105ad50 | [C] |
| phycont memory | handed to vitaGL later | 812a2e68 | [C] |
| scenes a frame, draws a frame | counted at run time only | - | [NF] |

He does **not** enlarge the rings or the parameter buffer. Our idea 12 gets no support from ICO.

### 1.4 Internal resolution

Target creation (81005f20) picks the size from the scene's logical width: 512 (4:3) gives **726x544**, anything else
**968x540**. [C] Widescreen is on by default (813a0118 = 1). [C] The wide logical width is probably 688: his blur
table has a ready-made entry of 344, its half. [I] The picture is then scaled to 960x544. Only the full-size colour and
depth targets are raised; the effect targets keep PS2 sizes.

So he shades about 2.3 times our 512x448. His GPU has room for it because of the next section and section 4.

### 1.5 Depth load and store

- **A plan per scene, made from the future.** [C] Before the frame, a pass marks for each command whether it reads or
  writes depth or stencil and where the last reader is (8104cf68 with its helpers up to 8104d6xx). When a scene begins,
  81005034 looks from the current command to the scene's end and forces load and store on or off.
- The display surface's depth is never loaded or stored (813a02d8 = 1, in 8106edf8). [C]
- **A scene on part of a target.** [C] 8106edf8 can move the colour and depth addresses to a tile-aligned box, shift the
  viewport and begin a small scene there. Used for the shadow resolve (section 4). It falls back to the full scene when
  the formats do not allow it.
- Targets borrow each other's depth buffer instead of owning one (8104dfdc, 8104e3ec; log line "depth borrow released"). [I]

---

## 2. Frame pipeline

### 2.1 Threads

Creation arguments read at each `sceKernelCreateThread`. All [C] except where marked.

| thread | core | priority | created in | work |
|---|---|---|---|---|
| `ico_fiber_carrier` | 0 | 0xBF at start, then follows the running fiber | 811db2f8 | every PS2 thread, as a SceFiber |
| `ico_irq` | 0 | 0x40 | 811dd7c0 | interrupts (vblank) for the game side |
| `ico_graphics` | 1 | 0x60 | 81041544 | the command list, all GL, the swap |
| `ico_audio` | 2 | 0x80 | 81037970 | audio |
| `ico_vu_prepare` | **3** | 0x60 | 81041544 | VU programs on the CPU, particles, shadow volumes |
| `ico_lightning` | 3 | 0x8C | 811172a0 | lightning effect |
| watchdog, movie close, square-root table | 3 | 0x40 / 0xBF / 0xBF | 810386a8, 8103974c, 81000618 | housekeeping |

Core 2 carries only audio: he has a whole user core almost free. Core 3 needs the user's CapUnlocker plugin; the module
has no hook of its own for it. [C]

### 2.2 The ring

Three semaphores (81041544) and three frame slots of 0x1ff0 bytes:

```
game (core 0)     wait FREE  -> record the frame's commands -> signal READY
prepare (core 3)  wait READY -> VU results, particles, shadows -> signal PREPARED
graphics (core 1) wait PREPARED -> uploads, draw, swap -> signal FREE
```

- The game waits **only** in 8104174c, when it opens a frame and all three slots are in use. [C]
- Uploads recorded by the game travel in the slot; released textures go to a retire list and are freed four frames
  later (81054830). [C]
- Up to three frames can be under way, so his latency can be higher than ours. [I]

### 2.3 What each core really does

- Core 0 still does visibility, lighting and packet building: registration of an object's packets with culling
  (8101a380) and light sets (81150d28) run in game code, under the fibers. [C for the code; I for the thread]
- Core 3 runs the work the PS2 gave VU1. Results land in a 16 MB arena per slot (8104a4e4) and in a 24 MB cache of
  1 024 meshes keyed by their inputs, so an unmoved mesh costs a lookup. [C]
- The prepared result also carries the draw split and vertex conversion (81049860), so the graphics thread only
  submits (81053fec). [C]

### 2.4 Fibers

PS2 threads are fibers on one carrier (811db8f0, 811da9d0, 811da0d0): a ready list ordered by priority, a switch
without the kernel, and the carrier's priority changed only when the next fiber's differs. Mutex and semaphore state
lives in user memory behind one lightweight mutex, with priority raised by hand while it is held (811da2f8, 811d9f54).
The idle thread parks on a semaphore instead of spinning (811dc1bc). [C]

### 2.5 Pacing

The display callback (8106f2d8, 8106f4a8) waits until two refreshes have passed since the last flip (one for a frame
marked 60 Hz), sets the frame buffer, then waits for it to be taken. A frame that is already late does not
wait. [C]

---

## 3. Shaders

- **72 GXP programs embedded, 48 798 bytes:** 9 of the splash, 62 of the game, the rest vitaGL's own. They are loaded
  with `glShaderBinary` (81269d74, helper 810416c0) and linked at renderer start (8105ad50). [C]
- No GLSL or CG text of the game's shaders is in the module. [C]
- libshacccg is still loaded at vitaGL's init (81280a74), hence the README's requirement. The `ux0:data/shader_cache`
  folders are made by vitaGL (around 81291398). Only shaders vitaGL makes itself could go there. [I]
- **Patching is lazy.** [C] vitaGL makes the blend variant at the first draw that needs it. ICO's wrappers time each
  patch when the spike log is on. I found no loop that warms the variants; 81005f20 draws only a clear. **We are ahead
  here** (`warmShaders`, `native_renderer_gl.cpp:3831`).
- Vertex shaders do the lighting (8 light vec4s) and the skinning (two bones a vertex, up to 64 matrices, 81065c20). [C]

---

## 4. Effects

| effect | how | size | evidence | |
|---|---|---|---|---|
| fog | one full-screen pass: scene depth as a texture, a 256-entry table | full | 81054830 (command 0xD, kind 8), 810483e8 | [C] |
| glow / bloom blur | one pass a direction, 8 taps a row; positions and weights in the vertex data, so each row has its own kernel | 256x128 (344x128 wide) | 8104714c, 81047778 | [C] |
| fades after the blur | folded into the last blur pass as a colour scale | - | 8104714c | [C] |
| shadows | stencil volumes in two draws: the CPU splits the triangles by their facing sign, one list adds, the other subtracts, wrapping. A colourless program is used | full | 81054830 (commands 0xE-0x10) | [C] |
| shadow resolve | the count is turned into alpha, one quad a bit, only inside the volumes' box, in a small scene | box, 32-pixel steps | 8104b9b8, 8106edf8 | [C] |
| particles, water, light shafts | drawn into one small target, then composited once with premultiplied alpha | **1/4 each way** | 81005f20 (target 0x7F, scale 813a0074 = 4), 81052028, 810546b4 | [C] |
| depth test in the small target | read from the scene's depth texture in the shader | - | 810546b4 binds it; the "without a shader depth test" log line | [I] |
| aura (haze) | recognised as a fixed run of commands, drawn at half size | 1/2 each way | 81042d90, 813a018c = 2 | [C] |
| depth of field | recognised; drawn only where its mask is not zero | full | 8104c800 | [C/I] |

**The rule for going small is the good part.** [C] 8104a224 sums the estimated screen area of the next run of water
draws. The run goes to the small target only if it covers at least **6 screens**, or **3** when the frame is busy; a
light shaft from **0.2** of a screen. Below that a full-size draw is cheaper than the extra scenes and the composite.

Particles whose alpha is under 3/128 are dropped on the prepare thread (8104a4e4, 813a01d0). [C]

---

## 5. Memory and textures

- **Pools** are vitaGL's: CDRAM first, then cached LPDDR, phycont added later (812a2bc0, 812a2e68). [C]
- **Textures stay 8-bit.** [C] 8104e964 allocates one byte a texel, swizzles it (810083f4) and points GXM at a 1 KB
  palette. **When only the palette changes**, it writes a new 1 KB palette, swaps the pointer and retires the old one.
  The texels are not touched.
- The palette's lowest and highest alpha are cached with the texture (810083a4, 810082ac), which feeds the alpha-test
  decision of section 1.2. [C]
- **Mipmaps:** only level 0 is made, with point or linear filters. [C for the code read]
- **Eviction.** Textures: none by budget, freed when the game drops them. [C] Meshes: a 64 MB budget, 4 095 handles, and
  the least recently used one not drawn for more than 3 frames is evicted (81065c20). [C]

---

## 6. Loading in 1.1

| step | when | budget | evidence | |
|---|---|---|---|---|
| GPU targets | the first frame | none | 81054830 (`initial-targets`) | [C] |
| textures of a stage | each frame, from a bitmap of up to 4 096 pending ids, before the draws | **4 ms a frame** while the counter at slot + 0x1b74 is under 300, then **1 ms** | 8105ad50 at 8105d6a0 | [C] |
| mesh VBOs | each frame, from a list | **16 ms**, then **1 ms**, same counter | 8105ad50 at 8105d8a2 | [C] |
| textures in this frame's list | only when the frame's fade is fully black | **3 ms** | 81054830 (`resource-preload`) | [C] |
| anything missed | at its first draw | none; logged as "lazy" | 8104f51c, 81006838 | [C] |

- The counter is most likely "frames since the stage began". [I]
- **He uses the black of a fade to upload.** The renderer itself multiplies the fades in the frame's list, and when the
  result rounds to zero light it spends 3 ms on uploads nobody can see being late.
- Inflate: the game's own routine is replaced by another one with a 73 KB state (81096808, 81038458), called as the
  stage data streams in. The earlier string study names it miniz's `tinfl`. [I]
- Stage setup runs as a PS2 thread at priority 27 (81076510, 813a00dc), below the game's, so a frame can still be made
  during it. [I] File reads stay in the game's own stream manager; no extra streaming thread was found. [NF]

---

## 7. CPU

| item | finding | evidence | |
|---|---|---|---|
| clocks | 444 / 222 / 222 / 166, set once | 81000618 | [C] |
| core 3 | the main worker, needs CapUnlocker | section 2.1 | [C] |
| light reuse | 1 024-entry table keyed by object and part. Same inputs and no light within reach changed: exact reuse. Otherwise the old set is kept for under **3 frames** if the object moved less than **16 units** | 81150d28, 811504c4 | [C] |
| culling | per object, then per packet. A packet the first test keeps is tested again with the box of its real vertices | 8101a380, 81007a54 | [C] |
| LOD | nothing new found; the game's own only | - | [NF] |
| NEON | in the clip-box test (81015848) and the VU programs; float edge cases of the PS2 off by default | 8264cc54 = 0 | [C] |
| lazy VU decode | packets decoded only when needed (`vu-fanout`) | 81152b90 | [I] |
| GPU counters | SceRazorHud read live, off unless `app0:hud_settings.ini` exists | 8106b880, 8106b970 | [C] |

---

## 8. Side by side

Our numbers are the console's, from `docs/arch_plan.md` and `docs/render1.md`. Paths: **GL** =
`PS2Recomp/ps2xRuntime/src/lib/native/native_renderer_gl.cpp`, **RV** =
`PS2Recomp/ps2xRuntime/platform/vita/raylib/raylib_vita.cpp`, **patch** =
`PS2Recomp/ps2xRuntime/platform/vita/vitagl/celosia.patch`.

| topic | ICO-Vita 1.1 | Celosia today | who is ahead |
|---|---|---|---|
| API | vitaGL + wrapped GXM | vitaGL + our patch | equal |
| scene size | 968x540 / 726x544 | 512x448 | ICO |
| repeated-state filter | none in his layer | yes (GL:111 on) | **us** |
| sort / merge | water runs only | sort and merge (GL:5522, GL:6193) | **us** |
| game shaders | GXP in the executable | CG compiled on the console (RV:966-968); a seed can be packed (RV:673), **0.3.0 and 0.4.0 shipped without one** (`docs/release_0.4.0.md:21`) | ICO |
| blend variants | patched at first use | warmed at start (GL:3831) | **us** |
| skinning | GPU, palette in the default uniform buffer | GPU, same (GL:3467, GL:7065-7069) | equal |
| uniform pool | 2 MB, no guard | 2 MB growing to 8 MB, guarded (RV:1042-1058) | **us** |
| parameter buffer | 16 MB | 16 MB (RV:1028-1033) | equal |
| depth load / store | planned from the command list | set per target by hand (GL:6622-6666, patch:776) | ICO |
| scene on part of a target | yes | no | ICO |
| shadow darkening | inside the volumes' box | full-screen quad (GL:6915-6927, GL:9045-9057) | ICO |
| small effect targets | 1/4, by estimated coverage | particles at 1/2, from 1 picture (GL:2116-2137) | ICO in size; same idea |
| textures | 8-bit + palette | RGBA8 (GL:5373) | ICO |
| texture budget | none | 96 MB, evicted (GL:10404) | **us** |
| frames under way | 3 slots | one drawn while one is recorded (GL:10380-10390) | ICO for jitter, us for latency |
| VU / vertex work | core 3, cached | workers on cores 1-2, a core-3 mask when allowed (`native_renderer.cpp:1690-1760`) | ICO |
| display extraction | game core | game core | equal |
| light sets | exact cache + 3-frame reuse | looked up every call (`docs/lights_s19.md`-`s23`) | ICO |
| PS2 threads | fibers | our scheduler | ICO in switch cost |

---

## 9. What to change, ranked

**Every gain is an estimate**, made from the console numbers above. None is measured. Each needs a console A/B.

| # | change | estimated gain | effort | risk |
|---|---|---|---|---|
| 1 | **Ship compiled shaders.** First step: make the release build fail without a shader seed. Then embed the GXP files our own shaders compile to and load them with `glShaderBinary`, which vitaGL already supports | no compile at first boot or in play; no fps. Seconds of first start | S, then M | low. Key the blobs to the shader text so a stale one cannot load |
| 2 | **Uploads by time budget**, more in the first frames of an area, and **a burst when the picture is black** | removes upload hitches at area changes and cuts; no average fps | M | low |
| 3 | **Shadow darkening inside the volumes' box**, by scissor first, as a small scene later | GPU 0.2-1 ms where volumes are on screen; nothing if the GPU is not the limit | S | low: full screen when a volume crosses the near plane; the soft-shadow path (GL:9026) blurs, so its box needs a margin |
| 4 | **Light sets: an exact cache first**, reuse for 2-3 frames only as an option | 0.2-0.8 ms of the game thread: the light pass is 0.58 M cycles = 1.3 ms in `arch_plan.md`'s light window, so that is the ceiling | M | exact part low; reuse medium (light pops) |
| 5 | **Small-target rule by coverage for water, haze and shafts**, at 1/2 or 1/4 | GPU 1-4 ms in fill-bound scenes (title, mist); 0 elsewhere | M: the half-size particle path is there to extend | medium: soft edges |
| 6 | **RazorHud counters in a diag build** | none; tells us whether 3, 5 and 8 are worth doing | S-M | low |
| 7 | **Skin palette in its own uniform buffer.** vitaGL copies the whole default buffer when one uniform changes; ours holds up to 192 vec4 (3 KB) | 0.2-0.8 ms of the render thread in scenes with many skinned draws | S-M | low |
| 8 | **8-bit textures with GPU palettes** | 4x less memory and upload per texture, 1 KB for a palette animation; GPU gain unknown | M | low-medium: no mipmaps in his version, and we use them |
| 9 | **Depth load / store planned from the frame's draws** | 0-1 ms GPU: our hand-made settings already get most of it | M | medium |
| 10 | **A second waiting frame slot** | fewer dropped frames when the render thread spikes; no average gain, since our limit is the game thread | M | medium: +1 frame of input lag. Option only |
| 11 | **Fibers for the PS2 threads** | under 1 ms, unknown | L | high |

Not worth taking:

- larger rings or parameter buffer (he uses the defaults; measure partial renders with 6 before touching ours);
- 3 slots as they are (latency);
- the raised scene size, until 6 shows spare GPU time.

### Changes to `docs/research_ps2_vita_ports.md`

| there | now |
|---|---|
| 1.1: shaders compiled at run time | the game's are embedded GXP; only vitaGL needs libshacccg |
| 1.1: scene may be 726x544 | 968x540 in widescreen (default), 726x544 in 4:3 |
| idea 3: ICO moves display off the game thread | no. Item 1 of `arch_plan.md` stands on its own arithmetic, without ICO as precedent |
| idea 12: rings sized up | not supported by ICO |
| idea 8: palettes belong to G5 | works inside vitaGL (`sceGxmTextureSetPalette` on vitaGL's texture) |

---

## 10. Does it change G0-G5?

**The plan stays. Its order and its justification change.**

- **G0 grows.** Add the wrapped calls of 1.1: time every scene, draw and patch with no change to vitaGL. Add the
  RazorHud counters. Without G0's numbers nothing after it can be judged.
- **New step G0b, inside vitaGL, before G1:** items 1, 3, 5, 7 and 8. All survive a later backend change.
- **G1 is less risky than written.** His splash runs raw GXM in the same program as vitaGL, though one after the other,
  not mixed in a frame.
- **G2's stop rule stays** (no rewrite if a draw does not fall under ~6 µs).
- **P8 palettes leave G5** for G0b.
- **Priority drops one place.** ICO holds its advertised 30 fps on vitaGL, and our frame limit is the game thread
  (~40 ms), which a backend does not shorten. The display split (`arch_plan.md` item 1) comes first. The backend is
  still the way to free core 2 for it in the heavy scene, where the render thread takes 29.9 ms.

Caution: ICO's scenes are smaller than ours. Its draws a frame are unknown to us, so "he does it on vitaGL" does not
prove that 2 272 draws fit.

---

## 11. Not determined

- Draws, scenes and triangles a frame, GPU time, real frame rate: only a run would tell.
- The full body of the graphics thread's main function (8105ad50): its decompilation failed. The init, the wait, the
  two preload loops and the release were read as disassembly; the rest is mostly probes and statistics.
- The exact wide logical width (688 is inferred) and the exact meaning of the counter behind the preload budgets.
- Whether the half-size aura tests depth in every case (a log line counts draws without the test).
- Which shader compile, if any, still happens on a fresh install.
