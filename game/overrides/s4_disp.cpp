// Round S4 (SOTC_S4DISP, A/B s4disp): display / draw prep without the PS2 packets nobody reads.
//
// With SOTC_NATIVE=1 the GS rasterises nothing and no VU1 program runs (docs/display_map.md 5a): the native renderer draws
// from host records made at its hooks and redoes every screen effect as its own pass from guest globals read at endFrame.
// The game's screen passes (graphFrameFinish's water reflection set-up, zFog and the background blend, the shadow
// reduce, the depth of field, the refraction copies, the bloom chain ...) still ran in full each frame, building GS
// register packets (gsReg A+D pairs, spriteNoTexFast / spriteTexFast sprites, layer pushes, gsRegBegin / gsRegEnd) whose
// only reader was the emulated GS; each guest call goes through the function table and its hook (callGuest, the
// return-address classification), ~40-140 calls a pass.
//
// Here (part "passes", SOTC_S4DISP_PASSES, default on) each such pass is replaced, while the native renderer draws, by
// a host-only variant that keeps what the rest of the game and the renderer read of it (the guest words outside the
// display list's packet memory: the ripple clock, the VRAM requests, the root draw context; the host notes: the camera
// context, the bloom flag, zFog's parameters) and builds no packet. docs/display_s4.md lists those words per pass.
//
// SOTC_S4DISP_PASSES=<mask>: which passes (bit i = kPasses[i]; default all). SOTC_S4DISP_LOG=1: calls per pass.
#include "sotc_decomp.h"
#include "disp_types.h"

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/ps2_diag.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <utility>
#include <vector>

namespace sotc_native
{
    bool s4NativeDrawing();
    void s4NoteCamera(uint32_t context);
    void s4BloomRan();
    void s4SkipZFog(bool on);
    extern uint64_t g_frame;
}

namespace s4disp
{
    struct Ram
    {
        uint8_t *rdram;
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        float f32(uint32_t a) const
        {
            float v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 4); }
    };

    // A word the variant writes: its address and the value it gives from the entry state.
    struct Effect
    {
        uint32_t at, value;
    };

    using Fn = PS2Runtime::RecompiledFunction;
    struct Pass
    {
        uint32_t address;
        const char *name;
        // The variant itself: host-only (ctx->pc set to ra by the caller after it).
        void (*variant)(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Fn orig);
    };

    // ---- the variants ----------------------------------------------------------------------------------------------
    uint32_t cameraNow(const Ram &ram) { return ram.u32(disp::camera::kTable + ram.u32(disp::camera::kIndex) * 4u); }

    void nothing(uint8_t *, R5900Context *, PS2Runtime *, Fn) {}
    void noteCamera(uint8_t *rdram, R5900Context *, PS2Runtime *, Fn) { sotc_native::s4NoteCamera(cameraNow(Ram{rdram})); }

    // zFog: its hook (zFogHook: the fog's parameters into the renderer) without the guest zFog (and bgDraw it calls).
    void zFogVariant(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Fn orig)
    {
        const uint32_t ra = GPR_U32(ctx, 31);
        sotc_native::s4SkipZFog(true);
        orig(rdram, ctx, runtime);
        sotc_native::s4SkipZFog(false);
        ctx->pc = ra;
        sotc_native::s4NoteCamera(cameraNow(Ram{rdram}));
    }
    // The bloom chain (bloomDisplay, decomp_hot48a.cpp): its six values eased toward their targets each call (a + (t - a)
    // / 12, at least one step; the renderer reads them at endFrame), then the bloom flag.
    void bloomEffects(const Ram &ram, R5900Context *, std::vector<Effect> &out)
    {
        static const uint32_t kPairs[6][2] = {{0x0118C0A8u, 0x0118C140u}, {0x0118C0ACu, 0x0118C144u}, {0x0118C0B0u, 0x0118C148u},
                                              {0x0118C0A4u, 0x0118C14Cu}, {0x0118C0A0u, 0x0118C13Cu}, {0x0118C09Cu, 0x0118C12Cu}};
        for (const auto &p : kPairs)
        {
            const uint32_t target = ram.u32(p[0]), value = ram.u32(p[1]);
            uint32_t v = value;
            if (target != value)
            {
                const int32_t d = static_cast<int32_t>(target - value), q = d / 12;
                v = q != 0 ? value + static_cast<uint32_t>(q) : value + (d < 0 ? 0xFFFFFFFFu : 1u);
            }
            out.push_back({p[1], v});
        }
    }
    void bloomVariant(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, Fn)
    {
        static std::vector<Effect> e;
        e.clear();
        const Ram ram{rdram};
        bloomEffects(ram, ctx, e);
        for (const Effect &x : e)
            ram.put32(x.at, x.value);
        sotc_native::s4BloomRan();
    }

    // reflectionBegin: the ripple clock (0x118c030 += 0.1 x the frame step f12, the code's FPU ops: mul.s then add.s).
    constexpr uint32_t kRippleTime = 0x0118C030u;
    void reflectionEffects(const Ram &ram, R5900Context *ctx, std::vector<Effect> &out)
    {
        const float step = ctx->f[12];
        const float t = ram.f32(kRippleTime) + step * 0.1f;
        uint32_t b;
        std::memcpy(&b, &t, 4);
        out.push_back({kRippleTime, b});
    }
    // The shadow reduce's handshake (0x118c080): shadowReset sets it when shadows are on (*0x118c07c != 0), shadowDraw
    // draws only when it is set and clears it.
    constexpr uint32_t kShadowOn = 0x0118C07Cu, kShadowPending = 0x0118C080u;
    void shadowResetEffects(const Ram &ram, R5900Context *, std::vector<Effect> &out)
    {
        if (ram.u32(kShadowOn) != 0u)
            out.push_back({kShadowPending, 1u});
    }
    void shadowDrawEffects(const Ram &ram, R5900Context *, std::vector<Effect> &out)
    {
        if (ram.u32(kShadowPending) != 0u)
            out.push_back({kShadowPending, 0u});
    }
    // A variant that is its effects (computed from the entry state, then written).
    template <void (*Effects)(const Ram &, R5900Context *, std::vector<Effect> &), bool Camera>
    void apply(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, Fn)
    {
        static std::vector<Effect> e;
        e.clear();
        const Ram ram{rdram};
        Effects(ram, ctx, e);
        for (const Effect &x : e)
            ram.put32(x.at, x.value);
        if (Camera)
            sotc_native::s4NoteCamera(cameraNow(ram));
    }

    // The passes. Bits of SOTC_S4DISP_PASSES in this order.
    const Pass kPasses[] = {
        {0x0109AD58u, "reflectionBegin", apply<reflectionEffects, false>},
        {0x010AC0A8u, "zFog", zFogVariant},
        {0x0109D320u, "shadowDraw", apply<shadowDrawEffects, true>},
        {0x0109D158u, "shadowReset", apply<shadowResetEffects, false>},
        {0x01084DE8u, "bgEnd", nothing},
        {0x010874E8u, "depthOfField", noteCamera},
        {0x0109C108u, "waterRefractionBegin", nothing},
        {0x0109E2A0u, "bloomDisplay", bloomVariant},
        {0x0109FB08u, "bloom2_0109FB08", nothing},
        {0x010A1518u, "solarFlareReset", nothing},
    };
    constexpr int kPassCount = sizeof(kPasses) / sizeof(kPasses[0]);
    Fn g_orig[kPassCount] = {};

    // ---- switches ----------------------------------------------------------------------------------------------------
    uint32_t g_mask = ~0u;
    bool g_log = false;
    uint64_t g_calls[kPassCount][2] = {}; // [variant, original]

    void report()
    {
        static uint64_t told = 0;
        if (sotc_native::g_frame < told + 600u)
            return;
        told = sotc_native::g_frame;
        if (g_log)
        {
            std::string calls;
            for (int i = 0; i < kPassCount; ++i)
                calls += std::string(" ") + kPasses[i].name + " " + std::to_string(g_calls[i][0]) + "/" + std::to_string(g_calls[i][1]);
            std::fprintf(stderr, "[s4disp] frame %llu calls (variant / original):%s\n", (unsigned long long)sotc_native::g_frame, calls.c_str());
        }
    }

    template <int I>
    void wrap(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::switchOn(sotc_decomp::kS4Disp) || !(g_mask & (1u << I)) || !sotc_native::s4NativeDrawing())
        {
            ++g_calls[I][1];
            if (g_log)
                report();
            return g_orig[I](rdram, ctx, runtime);
        }
        if (g_log)
            report();
        ++g_calls[I][0];
        const uint32_t ra = GPR_U32(ctx, 31);
        kPasses[I].variant(rdram, ctx, runtime, g_orig[I]);
        ctx->pc = ra;
    }
    template <int... I>
    void installAll(PS2Runtime &runtime, std::integer_sequence<int, I...>)
    {
        ((runtime.hasFunction(kPasses[I].address) ? (g_orig[I] = runtime.lookupFunction(kPasses[I].address), runtime.registerFunction(kPasses[I].address, wrap<I>), 0)
                                                  : 0),
         ...);
    }
    void install(PS2Runtime &runtime)
    {
        if (!std::getenv("SOTC_NATIVE"))
            return;
        if (const char *m = std::getenv("SOTC_S4DISP_PASSES"))
            g_mask = static_cast<uint32_t>(std::strtoul(m, nullptr, 0));
        g_log = ps2_diag::env("SOTC_S4DISP_LOG") != nullptr;
        installAll(runtime, std::make_integer_sequence<int, kPassCount>{});
        std::fprintf(stderr, "[s4disp] %d passes wrapped (mask %x)\n", kPassCount, g_mask);
    }
}
