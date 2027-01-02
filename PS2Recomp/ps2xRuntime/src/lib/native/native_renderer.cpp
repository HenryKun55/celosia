// The native renderer's front: picks a backend (native_backend.h) the first
// time it is used. macOS: Metal, or OpenGL with SOTC_NATIVE_GL=1 (to check
// the GL path against Metal); the Vita: OpenGL (vitaGL); elsewhere none.
#include "runtime/z4_bracket.h"
#include "native_backend.h"
#include "runtime/ps2_diag.h"
#include "runtime/native_tuning.h"
#include "runtime/native_recorder.h"
#include "ThreadNaming.h"
#include "runtime/ps2_stats.h"
#include "ps2x/iop/audio_stats.h"

#include <algorithm>
#include <cstdarg>
#include <atomic>
#include <cstdio>
#include <string>
#include <vector>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <tuple>
#include <unordered_map>
#include <functional>
#include <iostream>
#include <chrono>
#include <condition_variable>
#include <deque>
#include <mutex>
#if defined(__vita__)
#include <fcntl.h>
#include <unistd.h>
#endif
#include "runtime/ps2_resume.h"
#include "runtime/ps2_hang.h"
#include "runtime/flight.h"
#include <thread>
#include <unordered_set>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
extern "C" unsigned int _pthread_stack_default_user; // ps2_vita_runtime.cpp
extern "C" int ps2x_c1_core3();                       // ps2_vita_runtime.cpp (round C1): 1 when core 3 is ours
extern "C" int ps2x_k3_state();                       // ps2_vita_runtime.cpp (round K3): 0 off, 1 wanted / core 3 off, 2 core 3 ours
#elif defined(PLATFORM_IOS)
#include "runtime/host_menu.h"
#include "../../platform/ios/ios_bridge.h"
#endif

#if defined(__APPLE__) || (defined(__vita__) && defined(PS2X_VITA_SDL2_SHIM))
#define PS2X_NATIVE_GL 1
#endif

namespace native_renderer::detail
{
#if !defined(PS2X_HAVE_METAL)
    Backend *createMetalBackend() { return nullptr; }
#endif
#if !defined(PS2X_NATIVE_GL)
    Backend *createGlBackend(std::function<void()>) { return nullptr; }
#endif
}

namespace native_renderer
{
    Tuning defaultTuning()
    {
        Tuning d;
        // Round 124: High on both (each platform's default look: the Mac's
        // 3x, the Vita's 1x, the PS2's 512 x 448; the Vita's High also has
        // round 36's particle sacrifice on, as its default had).
        applyPreset(d, kPresetHigh);
#if defined(__vita__)
        // Copies of the picture made mid-frame came out white in Vita3K when
        // the picture was taken up again after them: drawn again instead, so
        // the heat haze and the water read the PS2's 256 x 256 copy as on the Mac.
        // Round 65e: off (0), Vita3K too: drawn twice, the picture in Vita3K had
        // white streaks along Agro's legs, and since round 55 (the blurs
        // drawn apart, the haze's copy at the blur's layer) the copies it was
        // made for come out right without it (the attract demo's water, haze
        // and mist; the title's bloom then matches the GS's, same frame).
        // SOTC_GL_REDRAW=2: as before (in Vita3K only), 1: always.
        d.midFrameRedraw = 0.0f;
        // Render and present on a core of their own while the game makes the
        // next frame.
        d.renderThread = true;
        // Textures decoded and meshes built on a worker (the game thread
        // stalled ~80 ms on them at a camera cut, throttled).
        d.asyncBuilds = true;
        d.hookWorker = true;
        d.warmShaders = true;
        // Round 37 had the body shadows off by default here until measured;
        // round 38 turns them on (Tuning::bodyShadows' default, a menu item).
        // Round 36: the particle sacrifice on by default (half the emitters'
        // work in particle-heavy scenes): the Vita's High preset has it.
#endif
        return d;
    }

    // Round 124: the variables of the preset items, each only when set (over
    // a preset: at start after SOTC_PRESET, and after a saved preset is read).
    static void presetEnv(Tuning &d)
    {
        auto on = [](const char *name) { return ps2_diag::env(name) != nullptr; };
        auto number = [](const char *name, float fallback) { return ps2_diag::env(name) ? static_cast<float>(std::atof(ps2_diag::env(name))) : fallback; };
        auto flag = [](const char *name) { return std::atoi(ps2_diag::env(name)) != 0; };
        d.renderScale = std::clamp(number("SOTC_RENDER_SCALE", d.renderScale), kMinRenderScale, kMaxRenderScale);
        if (on("SOTC_MSAA")) // samples: 1/2/4/8
        {
            const int samples = std::atoi(ps2_diag::env("SOTC_MSAA"));
            d.msaa = samples >= 8 ? 3.0f : samples >= 4 ? 2.0f : samples >= 2 ? 1.0f : 0.0f;
        }
        d.textureFilter = std::clamp(std::round(number("SOTC_TEXTURE_FILTER", d.textureFilter)), 0.0f, 6.0f);
        d.modelDetail = std::clamp(std::round(number("SOTC_MODEL_DETAIL", d.modelDetail)), 0.0f, 2.0f);
        d.effectDetail = std::clamp(std::round(number("SOTC_EFFECT_DETAIL", d.effectDetail)), 0.0f, 2.0f);
        if (on("SOTC_BLOOM_SCALE"))
        {
            const float strength = number("SOTC_BLOOM_SCALE", d.bloomStrength);
            d.bloom = strength > 0.0f;
            if (d.bloom)
                d.bloomStrength = strength;
        }
        d.bloomRounds = number("SOTC_BLOOM_ROUNDS", d.bloomRounds);
        d.bloomSpread = number("SOTC_BLOOM_SPREAD", d.bloomSpread);
        if (on("SOTC_NATIVE_NOVFOG"))
            d.vertexFog = false;
        d.vertexFogAmount = number("SOTC_FOG_AMOUNT", d.vertexFogAmount);
        if (on("SOTC_NATIVE_ZFOG"))
            d.zFog = flag("SOTC_NATIVE_ZFOG");
        for (const auto &[name, field] : {std::pair<const char *, bool Tuning::*>{"SOTC_NATIVE_NOGLOW", &Tuning::glow}, {"SOTC_NATIVE_NODOF", &Tuning::depthOfField},
                                          {"SOTC_NATIVE_NOSHADOWS", &Tuning::shadows}, {"SOTC_NATIVE_NOPTCL", &Tuning::particles}, {"SOTC_NATIVE_NOSBLUR", &Tuning::screenBlur},
                                          {"SOTC_NATIVE_NOFEEDBACK", &Tuning::feedback}, {"SOTC_NATIVE_NOREFLECT", &Tuning::reflections},
                                          {"SOTC_NATIVE_NOREFRACT", &Tuning::refraction}})
            if (on(name))
                d.*field = false;
        if (on("SOTC_NATIVE_NOHAZE"))
            d.heatHaze = !flag("SOTC_NATIVE_NOHAZE");
        if (on("SOTC_BODY_SHADOWS"))
            d.bodyShadows = flag("SOTC_BODY_SHADOWS");
        if (on("SOTC_ALPHA_TEST"))
            d.alphaTest = flag("SOTC_ALPHA_TEST");
        if (on("SOTC_HY1"))
            d.hy1 = std::clamp(std::atoi(ps2_diag::env("SOTC_HY1")), 0, 7);
        if (on("SOTC_HY2"))
            d.hy2 = std::clamp(std::atoi(ps2_diag::env("SOTC_HY2")), 0, 2);
        if (const char *e = std::getenv("SOTC_MI1")) // (std::getenv: a release build reads it too)
            d.mi1 = std::clamp(std::atoi(e), 0, 7);
        if (on("SOTC_GLOW_VITA"))
            d.glowVita = static_cast<float>(std::clamp(std::atoi(ps2_diag::env("SOTC_GLOW_VITA")), 0, 2));
        if (on("SOTC_SACRIFICES") && !flag("SOTC_SACRIFICES"))
        {
            d.sacParticles = false;
            d.sacLod = false;
            d.sacCamColl = d.sacFarChara = d.sacFxHalf = d.sacDrawDist = false;
        }
        if (on("SOTC_SAC_LOD"))
            d.sacLod = flag("SOTC_SAC_LOD");
        if (on("SOTC_SAC_PARTICLES"))
            d.sacParticles = flag("SOTC_SAC_PARTICLES");
        // Round 65: the Quality menu's cuts. SOTC_SAC_MAX=1 all four (the
        // menu's "Max performance"), each one's own variable over it.
        if (on("SOTC_SAC_MAX") && flag("SOTC_SAC_MAX"))
            d.sacCamColl = d.sacFarChara = d.sacFxHalf = d.sacDrawDist = true;
        for (const auto &[name, field] : {std::pair<const char *, bool Tuning::*>{"SOTC_SAC_CAMCOLL", &Tuning::sacCamColl}, {"SOTC_SAC_FARCHARA", &Tuning::sacFarChara},
                                          {"SOTC_SAC_FX", &Tuning::sacFxHalf}, {"SOTC_SAC_DRAWDIST", &Tuning::sacDrawDist}})
            if (on(name))
                d.*field = flag(name);
    }

    Tuning *g_tuning = nullptr;
    Tuning &tuningFirst()
    {
        static Tuning t = []
        {
            Tuning d = defaultTuning();
            auto on = [](const char *name) { return ps2_diag::env(name) != nullptr; };
            auto number = [](const char *name, float fallback) { return ps2_diag::env(name) ? static_cast<float>(std::atof(ps2_diag::env(name))) : fallback; };
            // The preset first; a variable for one of its items overrides it.
            if (on("SOTC_PRESET"))
                applyPreset(d, std::clamp(std::atoi(ps2_diag::env("SOTC_PRESET")), 0, static_cast<int>(kPresetMax)));
            presetEnv(d);
            d.shadowAllSides = on("SOTC_SHADOW_ALLSIDES") && std::atoi(ps2_diag::env("SOTC_SHADOW_ALLSIDES")) != 0;
            if (on("SOTC_BG_DEPTH"))
                d.backgroundDepth = std::atoi(std::getenv("SOTC_BG_DEPTH")) != 0;
            d.mipmaps = !on("SOTC_NATIVE_NOMIPS");
            d.textureScroll = !on("SOTC_NATIVE_NOROW");
            d.texturePack = on("SOTC_TEXTURE_PACK") && std::atoi(ps2_diag::env("SOTC_TEXTURE_PACK")) != 0;
            d.textureDump = on("SOTC_TEXTURE_DUMP") && std::atoi(ps2_diag::env("SOTC_TEXTURE_DUMP")) != 0;
            d.rawMirror = on("SOTC_RAW_MIRROR");
            d.hazeSource = number("SOTC_HAZE_SOURCE", d.hazeSource);
            d.waterSource = number("SOTC_WATER_SOURCE", d.waterSource);
            d.frameLog = on("SOTC_FRAME_LOG");
            d.frameLogAll = on("SOTC_FRAME_LOG_ALL");
            d.perfOverlay = on("SOTC_PERF_OVERLAY") && std::atoi(ps2_diag::env("SOTC_PERF_OVERLAY")) != 0;
            d.audioLog = static_cast<float>(std::clamp(ps2x::iop::audio_stats::levelFromEnv(), 0, 2));
            if (on("SOTC_BLOOM_SAMEFRAME"))
                d.bloomSameFrame = std::atoi(std::getenv("SOTC_BLOOM_SAMEFRAME")) != 0;
            d.subsysProf = on("SOTC_SUBSYS_PROF") && std::atoi(ps2_diag::env("SOTC_SUBSYS_PROF")) != 0;
            d.fastHooks = !on("SOTC_NATIVE_SLOWHOOKS");
            if (on("SOTC_PACKET_QUICK"))
                d.packetQuickCheck = std::atoi(std::getenv("SOTC_PACKET_QUICK")) != 0;
            if (on("SOTC_GPU_SKIN"))
                d.gpuSkinning = std::atoi(std::getenv("SOTC_GPU_SKIN")) != 0;
            if (on("SOTC_RENDER_THREAD"))
                d.renderThread = std::atoi(std::getenv("SOTC_RENDER_THREAD")) != 0;
            if (on("SOTC_GL_WARM"))
                d.warmShaders = std::atoi(std::getenv("SOTC_GL_WARM")) != 0;
            if (on("SOTC_ASYNC_BUILDS"))
                d.asyncBuilds = std::atoi(std::getenv("SOTC_ASYNC_BUILDS")) != 0;
            if (on("SOTC_HOOK_ASYNC"))
                d.hookWorker = std::atoi(std::getenv("SOTC_HOOK_ASYNC")) != 0;
            if (on("SOTC_EE_TRUST"))
                d.trustFinite = std::atoi(std::getenv("SOTC_EE_TRUST")) != 0;
            for (const auto &[name, flag] : {std::pair<const char *, bool Tuning::*>{"SOTC_GL_MERGE", &Tuning::glMergeDraws},
                                             {"SOTC_GL_LEAN", &Tuning::glLeanPrograms}, {"SOTC_GL_NODISCARD", &Tuning::glNoDiscard},
                                         {"SOTC_GL_DEPTH_KEEP", &Tuning::glDepthKeep}, {"SOTC_GL_FEW_COPIES", &Tuning::glFewCopies}, {"SOTC_GL_VOLUME_PROG", &Tuning::glVolumeProgram},
                                         {"SOTC_GL_AT_MERGE", &Tuning::alphaTestMerge}, {"SOTC_SHADOW_INDEXED", &Tuning::shadowIndexed},
                                         {"SOTC_SBLUR_PINGPONG", &Tuning::blurApart}, {"SOTC_GL_LEAN_DRAW", &Tuning::glLeanDraw},
                                         {"SOTC_GL_FEW_SCENES", &Tuning::glFewScenes}, {"SOTC_GL_GLOW_HOIST", &Tuning::glGlowHoist}, {"SOTC_GL_SWIZZLE", &Tuning::glSwizzle},
                                         {"SOTC_GL_PLAIN_READS", &Tuning::glPlainReads}, {"SOTC_GL_LEAN_PASS", &Tuning::glLeanPass},
                                         {"SOTC_GL_KEEP_LAYOUT", &Tuning::glKeepLayout}, {"SOTC_RENDER_PRIO", &Tuning::renderPrio},
                                         {"SOTC_GL_SOFT_CUT", &Tuning::glSoftCut}, {"SOTC_GL_FAR_GUARD", &Tuning::glFarGuard},
                                         {"SOTC_GL_PRESENT86", &Tuning::glPresent86},
                                         {"SOTC_GL_VOL87", &Tuning::glVol87},
                                         {"SOTC_GL_BGSMALL87", &Tuning::glBgSmall87}, {"SOTC_GL_OPAQUE88", &Tuning::glOpaque88}, {"SOTC_GL_MIRROR88", &Tuning::glMirror88},
                                         {"SOTC_GL_DIAG92_PX", &Tuning::glDiag92Px}, {"SOTC_GL_DIAG92_TEX", &Tuning::glDiag92Tex}, {"SOTC_GL_DIAG92_HALF", &Tuning::glDiag92Half}, {"SOTC_GL_NOSCREEN92", &Tuning::glNoScreen92}, {"SOTC_GL_MIRROR93", &Tuning::glMirror93}, {"SOTC_GL_ATOP93", &Tuning::glAtOpaque93}, {"SOTC_GL_POST93", &Tuning::glPost93}, {"SOTC_GL_BLUR93", &Tuning::glBlur93}, {"SOTC_GL_GLOW93", &Tuning::glGlow93}, {"SOTC_GL_BGCOPY94", &Tuning::glBgCopy94}, {"SOTC_GL_GLOW94", &Tuning::glGlow94}, {"SOTC_GL_FX94", &Tuning::glFx94}, {"SOTC_GL_BLOOM94", &Tuning::glBloom94}, {"SOTC_GL_DIAG98", &Tuning::glDiag98}, {"SOTC_GL_AT98", &Tuning::glAt98}, {"SOTC_GL_UNTEX98", &Tuning::glUntex98}, {"SOTC_GL_GLOW98", &Tuning::glGlow98}, {"SOTC_GL_NOFOG98", &Tuning::glNoFog98}, {"SOTC_GL_LOD0_98", &Tuning::glLod0_98}, {"SOTC_GL_PSOFT98", &Tuning::glPlainSoft98}, {"SOTC_PRIO100", &Tuning::prio100}, {"SOTC_GL_FAT116", &Tuning::glFat116}, {"SOTC_GP1", &Tuning::gp1Particles}, {"SOTC_GP2", &Tuning::gp2HalfParticles}, {"SOTC_GX1_AT", &Tuning::gx1At}, {"SOTC_GX1_EMPTY", &Tuning::gx1Empty}, {"SOTC_GX1_DEPTH", &Tuning::gx1Depth}, {"SOTC_GX2_LAST", &Tuning::gx2Last}, {"SOTC_GX2_STORE", &Tuning::gx2Store}, {"SOTC_GX2_BG", &Tuning::gx2Bg}, {"SOTC_GX2_NOFOG", &Tuning::gx2NoFog}, {"SOTC_GX2_SOFT", &Tuning::gx2Soft}, {"SOTC_GX3_FUR", &Tuning::gx3Fur}, {"SOTC_GX3_BLOOM", &Tuning::gx3Bloom}, {"SOTC_GX3_BLUR", &Tuning::gx3Blur}})
                if (on(name))
                    d.*flag = std::atoi(ps2_diag::env(name)) != 0;
            if (on("SOTC_GL_REDRAW"))
                d.midFrameRedraw = static_cast<float>(std::clamp(std::atoi(ps2_diag::env("SOTC_GL_REDRAW")), 0, 2));
            if (const char *h = ps2_diag::env("SOTC_HIDE_LAYERS")) // n,n,n
                for (const char *c = h; *c;)
                {
                    d.hiddenLayers |= 1u << (std::atoi(c) & 31);
                    while (*c && *c != ',')
                        ++c;
                    if (*c)
                        ++c;
                }
            d.preset = static_cast<float>(matchingPreset(d));
            return d;
        }();
        g_tuning = &t;
        return t;
    }

    std::string tuningAsEnv()
    {
        const Tuning &t = tuning(), d = defaultTuning();
        std::string out;
        auto add = [&](const std::string &s) { out += (out.empty() ? "" : " ") + s; };
        auto number = [](float v) { char b[32]; std::snprintf(b, sizeof(b), "%g", v); return std::string(b); };
        if (t.renderScale != d.renderScale)
            add("SOTC_RENDER_SCALE=" + number(t.renderScale));
        if (t.msaa != d.msaa)
            add("SOTC_MSAA=" + std::to_string(t.msaa > 0.5f ? 1 << static_cast<int>(t.msaa + 0.5f) : 1));
        if (t.textureFilter != d.textureFilter)
            add("SOTC_TEXTURE_FILTER=" + number(t.textureFilter));
        if (t.modelDetail != d.modelDetail)
            add("SOTC_MODEL_DETAIL=" + number(t.modelDetail));
        if (t.effectDetail != d.effectDetail)
            add("SOTC_EFFECT_DETAIL=" + number(t.effectDetail));
        if (!t.bloom)
            add("SOTC_BLOOM_SCALE=0");
        else if (t.bloomStrength != d.bloomStrength)
            add("SOTC_BLOOM_SCALE=" + number(t.bloomStrength));
        if (t.bloomRounds != d.bloomRounds)
            add("SOTC_BLOOM_ROUNDS=" + number(t.bloomRounds));
        if (t.bloomSpread != d.bloomSpread)
            add("SOTC_BLOOM_SPREAD=" + number(t.bloomSpread));
        if (!t.vertexFog)
            add("SOTC_NATIVE_NOVFOG=1");
        if (!t.heatHaze)
            add("SOTC_NATIVE_NOHAZE=1");
        if (t.vertexFogAmount != d.vertexFogAmount)
            add("SOTC_FOG_AMOUNT=" + number(t.vertexFogAmount));
        if (!t.zFog)
            add("SOTC_NATIVE_ZFOG=0");
        const std::pair<bool, const char *> offs[] = {{t.glow, "SOTC_NATIVE_NOGLOW=1"}, {t.depthOfField, "SOTC_NATIVE_NODOF=1"}, {t.shadows, "SOTC_NATIVE_NOSHADOWS=1"},
                                                      {t.particles, "SOTC_NATIVE_NOPTCL=1"}, {t.screenBlur, "SOTC_NATIVE_NOSBLUR=1"}, {t.feedback, "SOTC_NATIVE_NOFEEDBACK=1"}, {t.reflections, "SOTC_NATIVE_NOREFLECT=1"},
                                                      {t.refraction, "SOTC_NATIVE_NOREFRACT=1"}};
        for (const auto &[value, env] : offs)
            if (!value)
                add(env);
        if (t.sacParticles != d.sacParticles)
            add(std::string("SOTC_SAC_PARTICLES=") + (t.sacParticles ? "1" : "0"));
        if (t.sacLod != d.sacLod)
            add(std::string("SOTC_SAC_LOD=") + (t.sacLod ? "1" : "0"));
        for (const auto &[name, flag] : {std::pair<const char *, bool Tuning::*>{"SOTC_SAC_CAMCOLL", &Tuning::sacCamColl}, {"SOTC_SAC_FARCHARA", &Tuning::sacFarChara},
                                         {"SOTC_SAC_FX", &Tuning::sacFxHalf}, {"SOTC_SAC_DRAWDIST", &Tuning::sacDrawDist}})
            if (t.*flag != d.*flag)
                add(std::string(name) + "=" + (t.*flag ? "1" : "0"));
        if (t.texturePack != d.texturePack)
            add(std::string("SOTC_TEXTURE_PACK=") + (t.texturePack ? "1" : "0"));
        if (t.textureDump != d.textureDump)
            add(std::string("SOTC_TEXTURE_DUMP=") + (t.textureDump ? "1" : "0"));
        if (t.midFrameRedraw != d.midFrameRedraw)
            add("SOTC_GL_REDRAW=" + number(t.midFrameRedraw));
        if (t.renderThread != d.renderThread)
            add(std::string("SOTC_RENDER_THREAD=") + (t.renderThread ? "1" : "0"));
        if (t.warmShaders != d.warmShaders)
            add(std::string("SOTC_GL_WARM=") + (t.warmShaders ? "1" : "0"));
        for (const auto &[name, flag] : {std::pair<const char *, bool Tuning::*>{"SOTC_GL_MERGE", &Tuning::glMergeDraws},
                                         {"SOTC_GL_LEAN", &Tuning::glLeanPrograms}, {"SOTC_GL_NODISCARD", &Tuning::glNoDiscard},
                                         {"SOTC_GL_DEPTH_KEEP", &Tuning::glDepthKeep}, {"SOTC_GL_FEW_COPIES", &Tuning::glFewCopies}, {"SOTC_GL_VOLUME_PROG", &Tuning::glVolumeProgram},
                                         {"SOTC_GL_AT_MERGE", &Tuning::alphaTestMerge}, {"SOTC_SHADOW_INDEXED", &Tuning::shadowIndexed},
                                         {"SOTC_SBLUR_PINGPONG", &Tuning::blurApart}, {"SOTC_GL_LEAN_DRAW", &Tuning::glLeanDraw},
                                         {"SOTC_GL_FEW_SCENES", &Tuning::glFewScenes}, {"SOTC_GL_GLOW_HOIST", &Tuning::glGlowHoist}, {"SOTC_GL_SWIZZLE", &Tuning::glSwizzle},
                                         {"SOTC_GL_PLAIN_READS", &Tuning::glPlainReads}, {"SOTC_GL_LEAN_PASS", &Tuning::glLeanPass},
                                         {"SOTC_GL_KEEP_LAYOUT", &Tuning::glKeepLayout}, {"SOTC_RENDER_PRIO", &Tuning::renderPrio},
                                         {"SOTC_GL_SOFT_CUT", &Tuning::glSoftCut}, {"SOTC_GL_FAR_GUARD", &Tuning::glFarGuard},
                                         {"SOTC_GL_PRESENT86", &Tuning::glPresent86},
                                         {"SOTC_GL_VOL87", &Tuning::glVol87},
                                         {"SOTC_GL_BGSMALL87", &Tuning::glBgSmall87}, {"SOTC_GL_OPAQUE88", &Tuning::glOpaque88}, {"SOTC_GL_MIRROR88", &Tuning::glMirror88},
                                         {"SOTC_GL_DIAG92_PX", &Tuning::glDiag92Px}, {"SOTC_GL_DIAG92_TEX", &Tuning::glDiag92Tex}, {"SOTC_GL_DIAG92_HALF", &Tuning::glDiag92Half}, {"SOTC_GL_NOSCREEN92", &Tuning::glNoScreen92}, {"SOTC_GL_MIRROR93", &Tuning::glMirror93}, {"SOTC_GL_ATOP93", &Tuning::glAtOpaque93}, {"SOTC_GL_POST93", &Tuning::glPost93}, {"SOTC_GL_BLUR93", &Tuning::glBlur93}, {"SOTC_GL_GLOW93", &Tuning::glGlow93}, {"SOTC_GL_BGCOPY94", &Tuning::glBgCopy94}, {"SOTC_GL_GLOW94", &Tuning::glGlow94}, {"SOTC_GL_FX94", &Tuning::glFx94}, {"SOTC_GL_BLOOM94", &Tuning::glBloom94}, {"SOTC_GL_DIAG98", &Tuning::glDiag98}, {"SOTC_GL_AT98", &Tuning::glAt98}, {"SOTC_GL_UNTEX98", &Tuning::glUntex98}, {"SOTC_GL_GLOW98", &Tuning::glGlow98}, {"SOTC_GL_NOFOG98", &Tuning::glNoFog98}, {"SOTC_GL_LOD0_98", &Tuning::glLod0_98}, {"SOTC_GL_PSOFT98", &Tuning::glPlainSoft98}, {"SOTC_PRIO100", &Tuning::prio100}, {"SOTC_GL_FAT116", &Tuning::glFat116}, {"SOTC_GP1", &Tuning::gp1Particles}, {"SOTC_GP2", &Tuning::gp2HalfParticles}, {"SOTC_GX1_AT", &Tuning::gx1At}, {"SOTC_GX1_EMPTY", &Tuning::gx1Empty}, {"SOTC_GX1_DEPTH", &Tuning::gx1Depth}, {"SOTC_GX2_LAST", &Tuning::gx2Last}, {"SOTC_GX2_STORE", &Tuning::gx2Store}, {"SOTC_GX2_BG", &Tuning::gx2Bg}, {"SOTC_GX2_NOFOG", &Tuning::gx2NoFog}, {"SOTC_GX2_SOFT", &Tuning::gx2Soft}, {"SOTC_GX3_FUR", &Tuning::gx3Fur}, {"SOTC_GX3_BLOOM", &Tuning::gx3Bloom}, {"SOTC_GX3_BLUR", &Tuning::gx3Blur}})
            if (t.*flag != d.*flag)
                add(std::string(name) + "=" + (t.*flag ? "1" : "0"));
        if (t.asyncBuilds != d.asyncBuilds)
            add(std::string("SOTC_ASYNC_BUILDS=") + (t.asyncBuilds ? "1" : "0"));
        if (t.hookWorker != d.hookWorker)
            add(std::string("SOTC_HOOK_ASYNC=") + (t.hookWorker ? "1" : "0"));
        if (t.trustFinite != d.trustFinite)
            add(std::string("SOTC_EE_TRUST=") + (t.trustFinite ? "1" : "0"));
        if (t.frameLog)
            add("SOTC_FRAME_LOG=1");
        if (t.frameLogAll)
            add("SOTC_FRAME_LOG_ALL=1");
        if (t.perfOverlay)
            add("SOTC_PERF_OVERLAY=1");
        if (static_cast<int>(t.audioLog + 0.5f) != (t.frameLog ? 1 : 0))
            add("SOTC_AUDIO_LOG=" + number(t.audioLog));
        if (t.hy1 != d.hy1)
            add("SOTC_HY1=" + std::to_string(t.hy1));
        if (t.hy2 != d.hy2)
            add("SOTC_HY2=" + std::to_string(t.hy2));
        if (t.mi1 != d.mi1)
            add("SOTC_MI1=" + std::to_string(t.mi1));
        if (t.glowVita != d.glowVita)
            add("SOTC_GLOW_VITA=" + number(t.glowVita));
        if (t.bloomSameFrame != d.bloomSameFrame)
            add(std::string("SOTC_BLOOM_SAMEFRAME=") + (t.bloomSameFrame ? "1" : "0"));
        if (t.subsysProf)
            add("SOTC_SUBSYS_PROF=1");
        if (!t.fastHooks)
            add("SOTC_NATIVE_SLOWHOOKS=1");
        if (t.packetQuickCheck != d.packetQuickCheck)
            add(std::string("SOTC_PACKET_QUICK=") + (t.packetQuickCheck ? "1" : "0"));
        if (t.gpuSkinning != d.gpuSkinning)
            add(std::string("SOTC_GPU_SKIN=") + (t.gpuSkinning ? "1" : "0"));
        if (t.hiddenLayers)
        {
            std::string layers;
            for (int i = 0; i < 32; ++i)
                if ((t.hiddenLayers >> i) & 1u)
                    layers += (layers.empty() ? "" : ",") + std::to_string(i);
            add("SOTC_HIDE_LAYERS=" + layers);
        }
        return out.empty() ? "(the defaults)" : out;
    }

#if defined(__vita__)
#define PS2X_VITA_SCALE_NOTE_EN " On the Vita: Off 0.5x, Low 0.75x, Medium and High 1x (the PS2's 512 x 448), Max 1.5x (2x, the Resolution item's most, may not fit in its memory)."
#define PS2X_VITA_SCALE_NOTE_PT " No Vita: Desligado 0,5x, Baixo 0,75x, Médio e Alto 1x (os 512 x 448 do PS2), Máximo 1,5x (2x, o máximo do item Resolução, pode não caber na memória dele)."
#else
#define PS2X_VITA_SCALE_NOTE_EN ""
#define PS2X_VITA_SCALE_NOTE_PT ""
#endif
    bool isPresetField(const TuningItem &item); // (round 124, below)
    const std::vector<TuningItem> &tuningItems()
    {
        static const std::vector<TuningItem> items = []
        {
        std::vector<TuningItem> v = {
            {"gfx_preset", "Graphics preset", "Predefinição gráfica",
             "Sets every graphics item below at once. Off: every optional effect off and the least resolution (the floor, to measure). "
             "Low and Medium: progressively cheaper. High: the default look. Max: everything at its best (the most resolution, the finest models, "
             "every particle). Gameplay is the same in all of them. Changing any item below makes it Custom." PS2X_VITA_SCALE_NOTE_EN,
             "Ajusta todos os itens gráficos abaixo de uma vez. Desligado: todo efeito opcional desligado e a menor resolução (o piso, pra medir). "
             "Baixo e Médio: cada vez mais leves. Alto: o visual padrão. Máximo: tudo no melhor (mais resolução, modelos mais detalhados, "
             "todas as partículas). A jogabilidade é a mesma em todos. Mudar qualquer item abaixo vira Personalizado." PS2X_VITA_SCALE_NOTE_PT,
             nullptr, &Tuning::preset, 0.0f, 5.0f, 1.0f, "SOTC_PRESET"},
            {"render_scale", "Resolution", "Resolução",
#if defined(__vita__)
             "The picture is drawn at 512 x 448 times this: 0.5 is faster, 1 is the PS2's, 1.5 and 2 are sharper. At most 2 on the Vita (more does not fit in its memory).",
             "A imagem é desenhada em 512 x 448 vezes este valor: 0,5 é mais rápido, 1 é a do PS2, 1,5 e 2 ficam mais nítidas. No máximo 2 no Vita (mais que isso não cabe na memória dele).",
#else
             "The picture is drawn at 512 x 448 times this: 0.5 is faster, 1 is the PS2's, 2 to 4 are sharper.",
             "A imagem é desenhada em 512 x 448 vezes este valor: 0,5 é mais rápido, 1 é a do PS2, 2 a 4 ficam mais nítidas.",
#endif
             nullptr, &Tuning::renderScale, kMinRenderScale, kMaxRenderScale, 0.25f, "SOTC_RENDER_SCALE"},
            {"msaa", "Anti-aliasing (MSAA)", "Anti-aliasing (MSAA)",
             "Metal (Mac) only: smooths the edges of the 3D models with 2, 4 or 8 samples a pixel (as many as the GPU has). Costs GPU memory and time, more at a high resolution. "
             "OpenGL / Vita: not available.",
             "Só Metal (Mac): suaviza as bordas dos modelos 3D com 2, 4 ou 8 amostras por pixel (até o que a GPU tiver). Custa memória e tempo de GPU, mais em resolução alta. "
             "OpenGL / Vita: não disponível.",
             nullptr, &Tuning::msaa, 0.0f, 3.0f, 1.0f, "SOTC_MSAA"},
            {"texture_filter", "Texture filtering", "Filtro de texturas",
             "Nearest: hard square texels. Bilinear: smooth, one mip level. Trilinear: smooth between mip levels at the level the game picks by distance (the default). "
             "Anisotropic 2x-16x (Metal only; OpenGL uses trilinear): the GPU picks the level from each pixel's footprint, so far ground and slopes stay sharp at a high resolution.",
             "Mais próximo: texels quadrados. Bilinear: suave, um nível de mip. Trilinear: suave entre níveis de mip, no nível que o jogo escolhe pela distância (o padrão). "
             "Anisotrópico 2x-16x (só Metal; no OpenGL vale trilinear): a GPU escolhe o nível pela área de cada pixel, então chão distante e encostas ficam nítidos em resolução alta.",
             nullptr, &Tuning::textureFilter, 0.0f, 6.0f, 1.0f, "SOTC_TEXTURE_FILTER"},
            {"model_detail", "Model detail", "Detalhe dos modelos",
             "Which of a model's detail levels is drawn. Game's choice: the one the game picks by distance (the PS2's). Finer: one level more detailed. "
             "Finest: always the most detailed (far hills and colossi lose their blocky outlines; more geometry to draw).",
             "Qual nível de detalhe de cada modelo é desenhado. Escolha do jogo: o que o jogo escolhe pela distância (o do PS2). Mais fino: um nível mais detalhado. "
             "Máximo: sempre o mais detalhado (morros e colossos distantes perdem o contorno quadrado; mais geometria a desenhar).",
             nullptr, &Tuning::modelDetail, 0.0f, 2.0f, 1.0f, "SOTC_MODEL_DETAIL"},
            {"effect_detail", "Effect detail", "Detalhe dos efeitos",
             "Metal (Mac) only. PS2: the effects' buffers as the PS2 has them. High: the picture reduced for depth of field, distance fog, water and the "
             "glow by averaging all of it (at a high resolution one sample of it made far cliffs blocky and pixelated) and the mirror image on water "
             "and floors at 512 x 512 (the PS2's: 256). Very high: the mirror at 1024. OpenGL / Vita: always the PS2's.",
             "Só Metal (Mac). PS2: os buffers dos efeitos como no PS2. Alto: a imagem reduzida para profundidade de campo, névoa, água e brilho pela "
             "média de toda ela (em resolução alta uma amostra só deixava os penhascos distantes quadriculados e pixelados) e a imagem espelhada na "
             "água e no chão em 512 x 512 (a do PS2: 256). Muito alto: o espelho em 1024. OpenGL / Vita: sempre a do PS2.",
             nullptr, &Tuning::effectDetail, 0.0f, 2.0f, 1.0f, "SOTC_EFFECT_DETAIL"},
            {"bloom", "Bloom", "Bloom", "The glow around bright light and sky.", "O brilho em volta da luz forte e do céu.",
             &Tuning::bloom, nullptr, 0, 1, 1, "SOTC_BLOOM_SCALE"},
            {"bloom_strength", "Bloom strength", "Força do bloom",
             "Times the game's own strength, which it keeps raising and lowering by scene and camera.",
             "Vezes a força do próprio jogo, que ele aumenta e diminui conforme a cena e a câmera.",
             nullptr, &Tuning::bloomStrength, 0.0f, 2.0f, 0.02f, "SOTC_BLOOM_SCALE"},
            {"bloom_rounds", "Bloom blur", "Borrão do bloom", "Blur rounds: more spreads the glow wider. OpenGL / Vita only: Metal draws the PS2's own bloom chain, whose sizes are fixed (this applies there only with SOTC_BLOOM_OLD=1).",
             "Rodadas de borrão: mais espalha o brilho. Só OpenGL / Vita: o Metal desenha a própria cadeia de bloom do PS2, de tamanhos fixos (aqui só vale com SOTC_BLOOM_OLD=1).", nullptr, &Tuning::bloomRounds, 1.0f, 6.0f, 1.0f, "SOTC_BLOOM_ROUNDS"},
            {"bloom_spread", "Bloom spread", "Espalhamento", "How much each further blur round grows (from the second round). OpenGL / Vita only, like Bloom blur.",
             "Quanto cada rodada de borrão a mais cresce (a partir da segunda). Só OpenGL / Vita, como o Borrão do bloom.", nullptr, &Tuning::bloomSpread, 0.0f, 4.0f, 0.1f,
             "SOTC_BLOOM_SPREAD"},
            {"vertex_fog", "Distance fog", "Névoa por distância", "The PS2's fog that fades far things into the air colour.",
             "A névoa do PS2 que apaga o que está longe na cor do ar.", &Tuning::vertexFog, nullptr, 0, 1, 1, "SOTC_NATIVE_NOVFOG"},
            {"fog_amount", "Fog amount", "Quantidade de névoa", "Times the game's fog: 1 is the game's own.",
             "Vezes a névoa do jogo: 1 é a do próprio jogo.", nullptr, &Tuning::vertexFogAmount, 0.0f, 2.0f, 0.05f, "SOTC_FOG_AMOUNT"},
            {"zfog", "Depth fog", "Névoa de profundidade", "Far scenery fades into the sky.", "O cenário distante some no céu.",
             &Tuning::zFog, nullptr, 0, 1, 1, "SOTC_NATIVE_ZFOG"},
            {"glow", "Glow", "Brilho (glow)", "The cutscenes' glowing layer.", "A camada brilhante das cenas.", &Tuning::glow, nullptr, 0, 1, 1,
             "SOTC_NATIVE_NOGLOW"},
            {"dof", "Depth of field", "Profundidade de campo", "Far things blurred in some scenes.", "O fundo desfocado em algumas cenas.",
             &Tuning::depthOfField, nullptr, 0, 1, 1, "SOTC_NATIVE_NODOF"},
            {"shadows", "Shadows", "Sombras", "Characters' and colossi's shadows.", "As sombras dos personagens e colossos.", &Tuning::shadows,
             nullptr, 0, 1, 1, "SOTC_NATIVE_NOSHADOWS"},
            {"body_shadows", "Body shadows", "Sombras dos corpos", "Wander's, Agro's and the colossi's own shadows on the ground (off: only the sword's).",
             "As sombras do Wander, do Agro e dos colossos no chão (desligado: só a da espada).", &Tuning::bodyShadows, nullptr, 0, 1, 1, "SOTC_BODY_SHADOWS"},
            {"alpha_test", "GS alpha test", "Teste de alfa do GS",
             "As the PS2 draws cut-out edges (hair, manes, leaves, models fading in): what is under half alpha does not hide what is drawn after it.",
             "Como o PS2 desenha bordas recortadas (cabelo, crinas, folhas, modelos aparecendo): o que tem menos de meio alfa não esconde o que vem depois.",
             &Tuning::alphaTest, nullptr, 0, 1, 1, "SOTC_ALPHA_TEST"},
            {"particles", "Particles", "Partículas", "Dust, sparks, birds, grass.", "Poeira, faíscas, pássaros, grama.", &Tuning::particles,
             nullptr, 0, 1, 1, "SOTC_NATIVE_NOPTCL"},
            {"screen_blur", "Screen blur", "Borrão de tela", "The motion and impact blurs.", "Os borrões de movimento e de impacto.",
             &Tuning::screenBlur, nullptr, 0, 1, 1, "SOTC_NATIVE_NOSBLUR"},
            {"feedback", "Motion trail", "Rastro", "The last frame laid over the new one (the eagle's flight, the title).",
             "O quadro anterior por cima do novo (o voo da águia, a tela-título).", &Tuning::feedback, nullptr, 0, 1, 1, "SOTC_NATIVE_NOFEEDBACK"},
            {"reflections", "Reflections", "Reflexos", "Mirror reflections on water and floors.", "Reflexos na água e no chão.",
             &Tuning::reflections, nullptr, 0, 1, 1, "SOTC_NATIVE_NOREFLECT"},
            {"refraction", "Water refraction", "Refração da água", "The scene seen through water.", "O cenário visto através da água.",
             &Tuning::refraction, nullptr, 0, 1, 1, "SOTC_NATIVE_NOREFRACT"},
            {"heat_haze", "Heat haze", "Distorção de calor", "The shimmering air the screen copy makes (behind the bird colossus, some fights). The underwater ripple stays.",
             "O ar tremulando feito com a cópia da tela (atrás do colosso pássaro, algumas lutas). A ondulação embaixo d'água continua.",
             &Tuning::heatHaze, nullptr, 0, 1, 1, "SOTC_NATIVE_NOHAZE"},
            // Worklist #21: texture packs (runtime/texture_pack.h).
            {"texture_pack", "Texture pack", "Pacote de texturas",
             "Mac only: textures that have a picture in textures/pack/ (named by the texture's id, see Debug \"Dump textures\") are drawn with it "
             "instead, at the same size or 2x, 4x or 8x. Off: the game's own textures.",
             "Só Mac: as texturas que têm uma imagem em textures/pack/ (com o nome pelo id da textura, veja Debug \"Extrair texturas\") são "
             "desenhadas com ela, no mesmo tamanho ou em 2x, 4x ou 8x. Desligado: as texturas do próprio jogo.",
             &Tuning::texturePack, nullptr, 0, 1, 1, "SOTC_TEXTURE_PACK"},
            // (Round IN1: the Frame rate items are gone, "Steady 20" (frame_rate, SOTC_CAP20) and the 30 fps cap (cap30,
            // SOTC_CAP30), as the user asked: no cap of any kind. A settings.cfg that still holds them loads without them.)
        };
        // Round 65: the performance cuts, in the Quality group (the Vita's
        // Select x2 menu), each off by default and saved; the last row turns
        // all four on or off at once.
        v.push_back({"sac_camcoll", "Fewer camera checks", "Menos checagens da câmera",
                     "PERFORMANCE (saves game-thread time): the camera's look and visibility tests against the scenery run every other frame, the frame between "
                     "uses the last answer (the test that keeps the camera out of walls still runs every frame). The camera may react a frame later. Off: as on the PS2.",
                     "DESEMPENHO (poupa tempo da thread do jogo): os testes de visão e visibilidade da câmera contra o cenário rodam a cada dois quadros, o quadro "
                     "do meio usa a última resposta (o teste que mantém a câmera fora das paredes continua a cada quadro). A câmera pode reagir um quadro depois. Desligado: como no PS2.",
                     &Tuning::sacCamColl, nullptr, 0, 1, 1, "SOTC_SAC_CAMCOLL"});
        v.push_back({"sac_farchara", "Distant characters at half rate", "Personagens distantes a meia taxa",
                     "PERFORMANCE (saves game-thread time): a character far from the camera has its pose worked out every other frame (its animation looks "
                     "choppier at a distance; it still moves and collides every frame). Anything near the camera keeps every frame, a colossus while any of its body is near. Off: as on the PS2.",
                     "DESEMPENHO (poupa tempo da thread do jogo): um personagem longe da câmera tem a pose calculada a cada dois quadros (a animação fica "
                     "mais travada à distância; ele continua se movendo e colidindo a cada quadro). O que estiver perto da câmera continua a cada quadro, um colosso enquanto qualquer parte do corpo dele estiver perto. Desligado: como no PS2.",
                     &Tuning::sacFarChara, nullptr, 0, 1, 1, "SOTC_SAC_FARCHARA"});
        v.push_back({"sac_fx", "Effects at half rate", "Efeitos a meia taxa",
                     "PERFORMANCE (saves game-thread time): dust, splashes, sparks, birds and the other particles move every other frame (with both frames' time, so "
                     "they keep their speed and amount; their motion looks choppier). Off: every frame, as on the PS2.",
                     "DESEMPENHO (poupa tempo da thread do jogo): poeira, respingos, faíscas, pássaros e as outras partículas se movem a cada dois quadros (com o tempo "
                     "dos dois quadros, então mantêm a velocidade e a quantidade; o movimento fica mais travado). Desligado: a cada quadro, como no PS2.",
                     &Tuning::sacFxHalf, nullptr, 0, 1, 1, "SOTC_SAC_FX"});
        v.push_back({"sac_drawdist", "Shorter draw distance", "Distância de visão menor",
                     "PERFORMANCE (saves game-thread and render time): trees, rocks, grass and the other models the game already lets disappear in the distance "
                     "disappear at 2/3 of that distance, and use their simpler versions sooner. Terrain and cliffs keep their distance. Off: as on the PS2.",
                     "DESEMPENHO (poupa tempo da thread do jogo e do render): árvores, pedras, grama e os outros modelos que o jogo já deixa sumir à distância somem "
                     "a 2/3 dessa distância e usam as versões mais simples antes. Terreno e penhascos mantêm a distância. Desligado: como no PS2.",
                     &Tuning::sacDrawDist, nullptr, 0, 1, 1, "SOTC_SAC_DRAWDIST"});
        {
            TuningItem item{"sac_max", "Max performance", "Desempenho máximo",
                            "X: turns the four performance cuts above on together (or off, when all four are on). Each can still be changed on its own.",
                            "X: liga os quatro cortes de desempenho acima juntos (ou desliga, quando os quatro estão ligados). Cada um ainda pode ser mudado sozinho.",
                            nullptr, nullptr, 0, 1, 1, nullptr};
            item.action = []
            {
                Tuning &t = tuning();
                const bool all = t.sacCamColl && t.sacFarChara && t.sacFxHalf && t.sacDrawDist;
                t.sacCamColl = t.sacFarChara = t.sacFxHalf = t.sacDrawDist = !all;
            };
            item.actionText = [](bool pt)
            {
                const Tuning &t = tuning();
                const int n = (t.sacCamColl ? 1 : 0) + (t.sacFarChara ? 1 : 0) + (t.sacFxHalf ? 1 : 0) + (t.sacDrawDist ? 1 : 0);
                if (n == 4)
                    return std::string(pt ? "Ligado (X: desligar)" : "On (X: turn off)");
                if (n == 0)
                    return std::string(pt ? "Desligado (X: ligar)" : "Off (X: turn on)");
                return std::string(pt ? "Parcial, " : "Partly, ") + std::to_string(n) + (pt ? " de 4 (X: ligar)" : " of 4 (X: turn on)");
            };
            v.push_back(item);
        }
        // Round GX3 (docs/decomp_gx3.md): the GPU cuts that change the picture a little, for the colossus fights on the
        // Vita (the Graphics page's last group, in no preset, all off by default and saved); the last row turns them on
        // or off together with the resolution at 0.75x.
        v.push_back({"gx3_fur", "Lighter fur", "Pelo mais leve",
                     "GPU (the colossus fights): the colossi's fur is drawn as many stacked layers; every other layer is left out and the "
                     "one after each gap is drawn more opaque, so the coat keeps its thickness and colour with fewer layers (the hair looks a "
                     "little coarser up close). Off: every layer, as on the PS2.",
                     "GPU (as lutas com colossos): o pelo dos colossos é desenhado em muitas camadas empilhadas; uma camada sim, outra não "
                     "fica de fora e a camada depois de cada falha é desenhada mais opaca, então a pelagem mantém a espessura e a cor com menos "
                     "camadas (de perto o pelo fica um pouco mais grosseiro). Desligado: todas as camadas, como no PS2.",
                     &Tuning::gx3Fur, nullptr, 0, 1, 1, "SOTC_GX3_FUR"});
        v.push_back({"gx3_bloom", "Faster bloom", "Bloom mais rápido",
                     "GPU (every scene with bloom): the glow's mask is made straight at its small size instead of from a larger copy "
                     "reduced twice (three of the bloom's five small passes left out). The glow's edges may shimmer a little more where "
                     "thin bright shapes move. Off: as on the PS2.",
                     "GPU (toda cena com bloom): a máscara do brilho é feita direto no tamanho pequeno em vez de vir de uma cópia maior "
                     "reduzida duas vezes (três das cinco passadas pequenas do bloom ficam de fora). As bordas do brilho podem tremular um "
                     "pouco mais onde formas claras e finas se movem. Desligado: como no PS2.",
                     &Tuning::gx3Bloom, nullptr, 0, 1, 1, "SOTC_GX3_BLOOM"});
        v.push_back({"gx3_blur", "Lighter screen blur", "Borrão de tela mais leve",
                     "GPU (while a motion or impact blur is on screen): the blur is made from half as many copies of the picture over the "
                     "same distance, so it is as long but its steps can show as faint ghosts. Off: every copy, as on the PS2.",
                     "GPU (enquanto um borrão de movimento ou impacto aparece): o borrão é feito com metade das cópias da imagem na mesma "
                     "distância, então tem o mesmo comprimento mas os passos podem aparecer como fantasmas fracos. Desligado: todas as "
                     "cópias, como no PS2.",
                     &Tuning::gx3Blur, nullptr, 0, 1, 1, "SOTC_GX3_BLUR"});
        v.push_back({"gx2_nofog", "Lean far-scenery shading", "Sombreamento enxuto do cenário distante",
                     "GPU (small): the far scenery's cut-out draws and some soft draws skip a fog step that changes nothing there; on the "
                     "console's GPU a pixel may come out one shade off. Off: as before.",
                     "GPU (pequeno): os recortes do cenário distante e alguns desenhos suaves pulam um passo de névoa que não muda nada ali; "
                     "na GPU do console um pixel pode sair um tom diferente. Desligado: como antes.",
                     &Tuning::gx2NoFog, nullptr, 0, 1, 1, "SOTC_GX2_NOFOG"});
        {
            TuningItem item{"gx3_all", "All GPU cuts", "Todos os cortes de GPU",
                            "X: turns the four cuts above on and the Resolution to 0.75x (or, when they are all on, the four off and the "
                            "Resolution back to 1x). Each can still be changed on its own.",
                            "X: liga os quatro cortes acima e põe a Resolução em 0,75x (ou, quando já estão todos ligados, desliga os quatro e "
                            "volta a Resolução para 1x). Cada um ainda pode ser mudado sozinho.",
                            nullptr, nullptr, 0, 1, 1, nullptr};
            item.action = []
            {
                Tuning &t = tuning();
                const bool all = t.gx3Fur && t.gx3Bloom && t.gx3Blur && t.gx2NoFog && t.renderScale == 0.75f;
                t.gx3Fur = t.gx3Bloom = t.gx3Blur = t.gx2NoFog = !all;
                t.renderScale = all ? 1.0f : 0.75f;
                t.preset = static_cast<float>(matchingPreset(t));
            };
            item.actionText = [](bool pt)
            {
                const Tuning &t = tuning();
                const int n = (t.gx3Fur ? 1 : 0) + (t.gx3Bloom ? 1 : 0) + (t.gx3Blur ? 1 : 0) + (t.gx2NoFog ? 1 : 0) + (t.renderScale == 0.75f ? 1 : 0);
                if (n == 5)
                    return std::string(pt ? "Ligado (X: desligar)" : "On (X: turn off)");
                if (n == 0)
                    return std::string(pt ? "Desligado (X: ligar)" : "Off (X: turn on)");
                return std::string(pt ? "Parcial, " : "Partly, ") + std::to_string(n) + (pt ? " de 5 (X: ligar)" : " of 5 (X: turn on)");
            };
            v.push_back(item);
        }
        auto debugToggle = [&](const char *key, const char *label, const char *labelPt, const char *help, const char *helpPt, bool Tuning::*flag,
                               const char *env = nullptr)
        {
            TuningItem item{key, label, labelPt, help, helpPt, flag, nullptr, 0, 1, 1, env};
            item.debug = true;
            v.push_back(item);
        };
        // Round 36: the sacrifices first in the Debug group (each takes
        // something away from the picture to hold the console's frame rate;
        // the game's logic is left alone).
        debugToggle("sac_particles", "Fewer particles", "Partículas reduzidas",
                    "SACRIFICE (saves game-thread time): every particle emitter makes half as many particles (half the rate, half as many alive at once, at least one): thinner dust, splashes, sparks and grass. Off: as on the PS2.",
                    "SACRIFÍCIO (poupa tempo da thread do jogo): cada emissor de partículas faz metade das partículas (metade da taxa, metade vivas ao mesmo tempo, pelo menos uma): poeira, respingos, faíscas e grama mais ralos. Desligado: como no PS2.",
                    &Tuning::sacParticles, "SOTC_SAC_PARTICLES");
        debugToggle("sac_lod", "Coarser model detail", "Detalhe reduzido",
                    "SACRIFICE (saves game-thread and render time): each model's detail level is picked as if it were 1.6x as far away, so the simpler versions are used sooner (rougher outlines and terrain at a distance; nothing disappears). Off: the game's own levels.",
                    "SACRIFÍCIO (poupa tempo da thread do jogo e do render): o nível de detalhe de cada modelo é escolhido como se ele estivesse 1,6x mais longe, então as versões mais simples entram antes (contornos e terreno mais grosseiros à distância; nada some). Desligado: os níveis do próprio jogo.",
                    &Tuning::sacLod, "SOTC_SAC_LOD");
        // Round 20: the switches to flip on the console without a reboot,
        // first in the Debug group.
        {
            // The scene recorder (round 25), first in the Debug tab: one click,
            // then everything the renderer gets goes to disk from when the
            // menu closes.
            TuningItem item{"dbg_record", "Record scene", "Gravar cena",
                            "X: on, and recording starts when this menu closes (REC in the corner). Everything the renderer draws goes to "
                            "ux0:data/celosia/rec/<date> (logs/rec on the Mac): each frame's draw list and timing, the pad, and every few frames "
                            "the whole frame, to be drawn again on the Mac (tools/rec.py). It goes on through cutscenes and area changes and stops "
                            "on X again, after 15 minutes, at 700 MB or when the card is nearly full. The game may run a little slower while it records.",
                            "X: liga, e a gravação começa quando este menu fecha (REC no canto). Tudo o que o renderizador desenha vai para "
                            "ux0:data/celosia/rec/<data> (logs/rec no Mac): a lista de desenho e o tempo de cada quadro, o controle, e a cada "
                            "poucos quadros o quadro inteiro, pra ser desenhado de novo no Mac (tools/rec.py). Continua por cutscenes e trocas de "
                            "área e para com X de novo, depois de 15 minutos, em 700 MB ou com o cartão quase cheio. O jogo pode ficar um pouco "
                            "mais lento enquanto grava.",
                            nullptr, nullptr, 0, 1, 1, nullptr};
            item.action = native_recorder::toggle;
            item.actionText = native_recorder::statusText;
            item.debug = true;
            v.push_back(item);
        }
        {
            TuningItem item{"dbg_mark", "Mark this moment", "Marcar este momento",
                            "Writes \"[mark] <n> frame <f>\" to the log (err.txt on the Vita), to find this moment in it later (a hitch, a glitch).",
                            "Escreve \"[mark] <n> frame <f>\" no log (err.txt no Vita), pra achar este momento depois (um travamento, um defeito).",
                            nullptr, nullptr, 0, 1, 1, nullptr};
            item.action = writeMark;
            item.actionText = [](bool pt)
            {
                const int n = markCount();
                if (pt)
                    return std::string("X: marcar (") + std::to_string(n) + (n == 1 ? " marca no log)" : " marcas no log)");
                return std::string("X: mark (") + std::to_string(n) + (n == 1 ? " mark in the log)" : " marks in the log)");
            };
            item.debug = true;
            v.push_back(item);
        }
        debugToggle("dbg_perf_overlay", "Performance overlay", "Painel de desempenho",
                    "Over the picture, with the menu closed: fps, the frame's time split (game, hooks, render thread, wait, present) averaged over half a second, the worst frame of the last 4 s and a graph of the last 120 frames (the line: 33 ms). Costs nothing when off.",
                    "Sobre a imagem, com o menu fechado: fps, o tempo do quadro dividido (jogo, ganchos, thread de render, espera, apresentação) na média de meio segundo, o pior quadro dos últimos 4 s e um gráfico dos últimos 120 quadros (a linha: 33 ms). Não custa nada desligado.",
                    &Tuning::perfOverlay, "SOTC_PERF_OVERLAY");
        debugToggle("dbg_frame_log", "Frame timing log", "Log de tempo por quadro",
                    "Writes to the log every 60 frames where the time went (game, hooks, texture decoding, uploads, drawing, swap) and every slow frame.",
                    "Escreve no log a cada 60 quadros onde o tempo foi (jogo, ganchos, decodificação de texturas, envios, desenho, troca) e cada quadro lento.",
                    &Tuning::frameLog, "SOTC_FRAME_LOG");
        debugToggle("dbg_frame_log_all", "Log every frame", "Log de cada quadro",
                    "With the frame timing log: every frame on a line of its own, not only the slow ones (a lot of text: for a short moment).",
                    "Com o log de tempo por quadro: cada quadro numa linha própria, não só os lentos (muito texto: para um momento curto).",
                    &Tuning::frameLogAll, "SOTC_FRAME_LOG_ALL");
        {
            TuningItem item{"dbg_audio_log", "Sound log", "Log de som",
                            "0 off; 1 every 5 s an [audio] line (streams, voices, disc reads, the mixer) and a [loader] line; 2 also each stream event. The [loader] line's message boxes only when on at start.",
                            "0 desligado; 1 a cada 5 s uma linha [audio] (streams, vozes, leituras do disco, o mixer) e uma [loader]; 2 também cada evento de stream. As caixas de mensagem da linha [loader] só se ligado no início.",
                            nullptr, &Tuning::audioLog, 0.0f, 2.0f, 1.0f, "SOTC_AUDIO_LOG"};
            item.debug = true;
            v.push_back(item);
        }
        {
            TuningItem item{"dbg_glow_vita", "Glow layer (Vita)", "Camada de glow (Vita)",
                            "OpenGL / Vita: the glow layer (layer 8: the dead colossus, the sigils, the shrine's shadow figures). Plain: drawn into the picture as is (round 18). Auto: blurred and tinted apart on the console, plain in Vita3K. Always: apart in Vita3K too (it draws the picture below layer 8 twice there).",
                            "OpenGL / Vita: a camada de glow (camada 8: o colosso morto, os sigilos, as sombras do santuário). Simples: desenhada direto na imagem (rodada 18). Auto: borrada e tingida à parte no console, simples no Vita3K. Sempre: à parte no Vita3K também (lá desenha duas vezes a imagem abaixo da camada 8).",
                            nullptr, &Tuning::glowVita, 0.0f, 2.0f, 1.0f, "SOTC_GLOW_VITA"};
            item.debug = true;
            v.push_back(item);
        }
        debugToggle("dbg_bloom_sameframe", "Bloom in the same frame", "Bloom no mesmo quadro",
                    "OpenGL / Vita: the bloom's glow added in the frame it was made from (as the PS2). Off: one frame late (round 18; one less split of the frame). Always late where the picture is redrawn for copies (Vita3K).",
                    "OpenGL / Vita: o brilho do bloom somado no mesmo quadro de onde saiu (como no PS2). Desligado: um quadro atrasado (rodada 18; uma divisão a menos do quadro). Sempre atrasado onde a imagem é redesenhada para cópias (Vita3K).",
                    &Tuning::bloomSameFrame, "SOTC_BLOOM_SAMEFRAME");
        debugToggle("dbg_show_native", "Show native picture", "Mostrar imagem nativa",
                    "Off: the emulated PS2 picture of the same moment (F9 flips it), to compare the two.",
                    "Desligado: a imagem emulada do PS2 no mesmo instante (F9 alterna), pra comparar as duas.", &Tuning::showNative);
        debugToggle("dbg_2d", "Draw 2D", "Desenhar 2D", "Sprites, fades, menus, subtitles.", "Sprites, fades, menus, legendas.", &Tuning::draw2D);
        debugToggle("dbg_world", "Draw world", "Desenhar mundo", "Everything that is not 2D.", "Tudo que não é 2D.", &Tuning::drawWorld);
        debugToggle("dbg_textures", "Textures", "Texturas", "Off: every draw at its vertex colour, no texture.",
                    "Desligado: tudo na cor do vértice, sem textura.", &Tuning::textures);
        debugToggle("dbg_lighting", "Lighting", "Iluminação", "Off: lit models at their vertex colour.", "Desligado: modelos iluminados na cor do vértice.",
                    &Tuning::lighting);
        debugToggle("dbg_additive", "Additive draws", "Desenhos aditivos", "Draws that add light (glows, light shafts).",
                    "Desenhos que somam luz (brilhos, feixes).", &Tuning::additive);
        debugToggle("dbg_subtract", "Subtract draws", "Desenhos subtrativos", "Draws that darken by subtracting.", "Desenhos que escurecem subtraindo.",
                    &Tuning::subtract);
        debugToggle("dbg_overlays", "Second passes", "Segundas passadas", "A second pass drawn over the same geometry.",
                    "Uma segunda passada desenhada sobre a mesma geometria.", &Tuning::overlays);
        debugToggle("dbg_raw_mirror", "Raw mirror image", "Espelho cru", "Water shows the mirror image as it is, without the game's tint.",
                    "A água mostra a imagem espelhada como ela é, sem o tom do jogo.", &Tuning::rawMirror);
        debugToggle("dbg_sky", "Sky image", "Imagem do céu", "The sky image laid behind the scene.", "A imagem do céu posta atrás da cena.", &Tuning::skyImage);
        for (const auto &[key, label, labelPt, member, env] :
             {std::tuple<const char *, const char *, const char *, float Tuning::*, const char *>{"dbg_haze_source", "Heat haze reads", "Calor lê", &Tuning::hazeSource, "SOTC_HAZE_SOURCE"},
              {"dbg_water_source", "Water reads", "Água lê", &Tuning::waterSource, "SOTC_WATER_SOURCE"}})
        {
            TuningItem item{key, label, labelPt,
                            "The picture this effect bends: small copy (the PS2's), full copy, or last frame (OpenGL / Vita only).",
                            "A imagem que este efeito distorce: cópia pequena (a do PS2), cópia inteira ou quadro anterior (só OpenGL / Vita).",
                            nullptr, member, 0.0f, 2.0f, 1.0f, env};
            item.debug = true;
            v.push_back(item);
        }
        {
            // A new key each time the default changes: older saved values
            // ("dbg_redraw" on, then "dbg_redraw_mode" 2 = Vita3K only) would keep
            // the redraw on, and it drew white streaks on posed meshes in Vita3K.
            TuningItem item{"dbg_redraw_mode0", "Redraw for copies", "Redesenhar para cópias",
                            "OpenGL / Vita: water, heat haze and screen blur get the picture so far drawn again apart, instead of leaving the picture and taking it up again (white screens in Vita3K). Costs those draws twice in such frames. 0 off, 1 on, 2 only in Vita3K (the console copies at the layer).",
                            "OpenGL / Vita: água, calor e borrão de tela recebem a imagem até ali desenhada de novo à parte, em vez de largar a imagem e retomá-la (telas brancas no Vita3K). Custa esses desenhos duas vezes nesses quadros. 0 desligado, 1 ligado, 2 só no Vita3K (o console copia na camada).",
                            nullptr, &Tuning::midFrameRedraw, 0.0f, 2.0f, 1.0f, "SOTC_GL_REDRAW"};
            item.debug = true;
            v.push_back(item);
        }
        debugToggle("dbg_mips", "Mipmaps", "Mipmaps", "Smaller textures far away.", "Texturas menores ao longe.", &Tuning::mipmaps, "SOTC_NATIVE_NOMIPS");
        debugToggle("dbg_texture_dump", "Dump textures", "Extrair texturas",
                    "Mac only: every texture decoded from now on is written once as textures/dump/<id>.png (alpha 0x80 saved as 255), to edit and copy into "
                    "textures/pack/ for Graphics \"Texture pack\". Only new textures: go through an area again (or restart) to get the ones already loaded.",
                    "Só Mac: cada textura decodificada daqui em diante é gravada uma vez como textures/dump/<id>.png (alfa 0x80 gravado como 255), pra editar "
                    "e copiar para textures/pack/ no \"Pacote de texturas\" dos Gráficos. Só texturas novas: passe pela área de novo (ou reinicie) pra pegar as já carregadas.",
                    &Tuning::textureDump, "SOTC_TEXTURE_DUMP");
        debugToggle("dbg_scroll", "Texture scrolling", "Rolagem de textura", "Water and cloth textures that move.", "Texturas que se movem (água, tecido).",
                    &Tuning::textureScroll, "SOTC_NATIVE_NOROW");
        debugToggle("dbg_subsys_prof", "Subsystem timing log", "Log de tempo por subsistema",
                    "Writes to the log every 120 frames the game thread's time by subsystem (display walk, characters, AI, collision, camera, particles, the hooks' parts, each task's step), and once at start a probe of the memory and call costs. The functions are wrapped at start only when this is on then (or SOTC_SUBSYS_PROF=1); off at run time: paused.",
                    "Escreve no log a cada 120 quadros o tempo da thread do jogo por subsistema (percurso de exibição, personagens, IA, colisão, câmera, partículas, as partes dos ganchos, o passo de cada tarefa) e uma vez no início uma sondagem dos custos de memória e de chamadas. As funções são embrulhadas no início só se isto estiver ligado então (ou SOTC_SUBSYS_PROF=1); desligado durante o jogo: pausado.",
                    &Tuning::subsysProf, "SOTC_SUBSYS_PROF");
        debugToggle("dbg_lean", "Lean hot code", "Código quente enxuto",
                    "On the Vita by default (SOTC_LEAN=0 in env.txt: never): the ~1 850 hottest game functions run from copies packed together in memory. Off: the original copies, to compare speed (the picture should not change).",
                    "No Vita por padrão (SOTC_LEAN=0 no env.txt: nunca): as ~1 850 funções mais quentes do jogo rodam de cópias juntas na memória. Desligado: as cópias originais, pra comparar a velocidade (a imagem não deve mudar).",
                    &Tuning::leanCopies);
        debugToggle("dbg_ee_trust", "Plain floats (lean code)", "Floats simples (código enxuto)",
                    "With lean hot code: its second copy, with plain floats: the PS2 float emulation leaves out the operand clamps of each VU0 / FPU add, subtract and multiply and the PS2 adder's operand alignment (results can differ in the last bit). ~3% faster; not exact, so off by default.",
                    "Com código quente enxuto: a segunda cópia, com floats simples: a emulação de float do PS2 deixa de limitar os operandos de cada soma, subtração e multiplicação VU0 / FPU e de alinhar os operandos como o somador do PS2 (resultados podem diferir no último bit). ~3% mais rápido; não exato, por isso desligado por padrão.",
                    &Tuning::trustFinite, "SOTC_EE_TRUST");
        debugToggle("dbg_fast_hooks", "Fast hooks", "Ganchos rápidos",
                    "Characters posed by the faster path and textures looked up once a frame. Off: the earlier code, to compare (the picture should not change).",
                    "Personagens posados pelo caminho mais rápido e texturas buscadas uma vez por quadro. Desligado: o código anterior, pra comparar (a imagem não deve mudar).",
                    &Tuning::fastHooks, "SOTC_NATIVE_SLOWHOOKS");
        debugToggle("dbg_packet_quick", "Quick packet check", "Checagem rápida de pacotes",
                    "With fast hooks: a model packet the game never rewrote is taken as it was while drawn frame after frame (a few of its words checked after a gap, fully one frame in 16); off: the full sample every frame.",
                    "Com ganchos rápidos: um pacote de modelo que o jogo nunca reescreveu é tomado como estava enquanto desenhado quadro após quadro (algumas palavras checadas depois de uma pausa, por inteiro um quadro em 16); desligado: a amostra inteira a cada quadro.",
                    &Tuning::packetQuickCheck, "SOTC_PACKET_QUICK");
        debugToggle("dbg_gpu_skin", "GPU skinning", "Skinning na GPU",
                    "OpenGL / Vita: characters posed by the GPU from their bind pose (off: posed on the CPU every frame). Metal always poses on the CPU.",
                    "OpenGL / Vita: personagens posados pela GPU a partir da pose base (desligado: posados na CPU a cada quadro). O Metal sempre posa na CPU.",
                    &Tuning::gpuSkinning, "SOTC_GPU_SKIN");
        debugToggle("dbg_render_thread", "Render thread", "Thread de renderização",
                    "OpenGL / Vita: each frame drawn and shown on a thread of its own while the game makes the next (off: the game waits for each frame to be drawn).",
                    "OpenGL / Vita: cada quadro desenhado e mostrado numa thread própria enquanto o jogo faz o próximo (desligado: o jogo espera cada quadro ser desenhado).",
                    &Tuning::renderThread, "SOTC_RENDER_THREAD");
        debugToggle("dbg_async_builds", "Builds on a worker", "Montagem em outra thread",
                    "Textures decoded and model meshes built on a worker thread instead of in the game's own time (a camera cut or a new area no longer freezes the game for them); what is not ready yet is left out of a frame or two.",
                    "Texturas decodificadas e malhas de modelos montadas numa thread à parte em vez de no tempo do próprio jogo (um corte de câmera ou área nova não trava mais o jogo por elas); o que ainda não ficou pronto fica de fora por um ou dois quadros.",
                    &Tuning::asyncBuilds, "SOTC_ASYNC_BUILDS");
        debugToggle("dbg_hook_worker", "Model draws on a worker", "Desenho dos modelos em outra thread",
                    "The models' draws worked out (packets, palettes, skinning) on a thread of their own while the game goes on; the game sees nothing of it. Off: in the game's own time, as before round 23.",
                    "Os desenhos dos modelos (pacotes, paletas, skinning) calculados numa thread própria enquanto o jogo continua; o jogo não vê nada disso. Desligado: no tempo do próprio jogo, como antes da rodada 23.",
                    &Tuning::hookWorker, "SOTC_HOOK_ASYNC");
        debugToggle("dbg_warm_shaders", "Warm shaders at start", "Preparar shaders no início",
                    "OpenGL / Vita: each shader drawn once with every blend state when the renderer starts, so their first use in the game does not stall (takes effect at the next start).",
                    "OpenGL / Vita: cada shader desenhado uma vez com cada modo de mistura quando o renderizador começa, pra que o primeiro uso no jogo não trave (vale a partir do próximo início).",
                    &Tuning::warmShaders, "SOTC_GL_WARM");
        debugToggle("dbg_gl_merge", "Merge draws", "Juntar desenhos",
                    "OpenGL / Vita: consecutive draws with the same texture, blending and matrix drawn as one (the picture does not change).",
                    "OpenGL / Vita: desenhos seguidos com a mesma textura, mistura e matriz desenhados como um só (a imagem não muda).",
                    &Tuning::glMergeDraws, "SOTC_GL_MERGE");
        debugToggle("dbg_gl_lean", "Lean shaders", "Shaders enxutos",
                    "OpenGL / Vita: plain world draws through shaders that read only the textures they use (the picture does not change).",
                    "OpenGL / Vita: desenhos comuns do mundo com shaders que leem só as texturas que usam (a imagem não muda).",
                    &Tuning::glLeanPrograms, "SOTC_GL_LEAN");
        debugToggle("dbg_gl_nodiscard", "Opaque shader variant", "Variante opaca do shader",
                    "OpenGL / Vita, with lean shaders: draws that cannot have a cut-out pixel use a shader without the cut-out test (faster on the Vita's GPU; the picture does not change).",
                    "OpenGL / Vita, com shaders enxutos: desenhos que não podem ter pixel recortado usam um shader sem o teste de recorte (mais rápido na GPU do Vita; a imagem não muda).",
                    &Tuning::glNoDiscard, "SOTC_GL_NODISCARD");
        static char labels[32][2][24];
        for (int i = 0; i < 32; ++i)
        {
            std::snprintf(labels[i][0], sizeof(labels[i][0]), "Layer %d", i);
            std::snprintf(labels[i][1], sizeof(labels[i][1]), "Camada %d", i);
            TuningItem item{nullptr, labels[i][0], labels[i][1], "Draws of this display list layer (1 sky, 2-3 world, 8 glow, 12-15 mirror, 19 refraction, 29 trail).",
                            "Desenhos desta camada da lista de exibição (1 céu, 2-3 mundo, 8 glow, 12-15 espelho, 19 refração, 29 rastro).",
                            nullptr, nullptr, 0, 1, 1, "SOTC_HIDE_LAYERS"};
            static char keys[32][24]; // "dbg_hide_layer31" and its terminator
            std::snprintf(keys[i], sizeof(keys[i]), "dbg_hide_layer%d", i); // saved 1 = hidden
            item.key = keys[i];
            item.mask = &Tuning::hiddenLayers;
            item.bit = i;
            item.debug = true;
            v.push_back(item);
        }
        // The groups, and where each item changes anything.
        // Round 124: the Graphics page's groups, and each item's cost (said
        // after its help).
        struct GroupOf
        {
            const char *key;
            uint8_t group;
            const char *cost, *costPt;
        };
        static const GroupOf kGroups[] = {
            {"gfx_preset", 1, nullptr, nullptr},
            {"render_scale", 2, "Cost: GPU (pixels: 0.5x draws a quarter of 1x's, 2x four times) and GPU memory.",
             "Custo: GPU (pixels: 0,5x desenha um quarto dos de 1x, 2x quatro vezes) e memória da GPU."},
            {"texture_filter", 2, "Cost: GPU, small (texture reads).", "Custo: GPU, pequeno (leitura de texturas)."},
            {"texture_pack", 10, "Cost: GPU memory (bigger pictures) and reading the PNGs when an area loads.",
             "Custo: memória da GPU (imagens maiores) e a leitura dos PNGs quando uma área carrega."},
            {"msaa", 2, nullptr, nullptr},
            {"effect_detail", 2, nullptr, nullptr},
            {"bloom", 3, "Cost: GPU (the bloom chain's small passes and a full-screen composite).", "Custo: GPU (as passadas pequenas do bloom e uma composição na tela inteira)."},
            {"bloom_strength", 3, "Cost: none.", "Custo: nenhum."},
            {"bloom_rounds", 3, nullptr, nullptr},
            {"bloom_spread", 3, nullptr, nullptr},
            {"glow", 3, "Cost: GPU, only in scenes with the glow layer.", "Custo: GPU, só nas cenas com a camada de brilho."},
            {"dbg_glow_vita", 3, "Cost: GPU; Plain is the cheapest.", "Custo: GPU; Simples é o mais leve."},
            {"dof", 3, "Cost: GPU (a 256 x 256 copy, its blur and a full-screen pass), in the scenes that use it.",
             "Custo: GPU (uma cópia 256 x 256, o borrão dela e uma passada na tela inteira), nas cenas que usam."},
            {"screen_blur", 3, "Cost: GPU (a copy of the picture and a full-screen pass) while it is on screen.",
             "Custo: GPU (uma cópia da imagem e uma passada na tela inteira) enquanto aparece."},
            {"feedback", 3, "Cost: GPU, only in the scenes that use it.", "Custo: GPU, só nas cenas que usam."},
            {"shadows", 4, "Cost: GPU (the shadow mask: reduction, blur, darkening) and the model worker.",
             "Custo: GPU (a máscara de sombra: redução, borrão, escurecimento) e a thread dos modelos."},
            {"body_shadows", 4, "Cost: GPU (stencil volumes) and the model worker (volumes built each frame).",
             "Custo: GPU (volumes de stencil) e a thread dos modelos (volumes montados a cada quadro)."},
            {"vertex_fog", 5, "Cost: GPU (fogged pixels read the sky image).", "Custo: GPU (pixels com névoa leem a imagem do céu)."},
            {"fog_amount", 5, "Cost: none.", "Custo: nenhum."},
            {"zfog", 5, "Cost: GPU (a full-screen pass) where there is depth fog.", "Custo: GPU (uma passada na tela inteira) onde há névoa de profundidade."},
            {"particles", 6, "Cost: render thread and GPU (drawing only; the game still moves them).",
             "Custo: thread de render e GPU (só o desenho; o jogo continua movendo elas)."},
            {"sac_particles", 6, nullptr, nullptr},
            {"sac_fx", 6, nullptr, nullptr},
            {"reflections", 6, "Cost: GPU and render thread (the scene drawn again mirrored) where water or polished floors are in view.",
             "Custo: GPU e thread de render (o cenário desenhado de novo espelhado) onde há água ou chão polido à vista."},
            {"refraction", 6, "Cost: GPU (a copy of the picture) where water is in view.", "Custo: GPU (uma cópia da imagem) onde há água à vista."},
            {"heat_haze", 6, "Cost: GPU (a copy of the picture), only where there is haze.", "Custo: GPU (uma cópia da imagem), só onde há distorção."},
            {"alpha_test", 6, "Cost: GPU (a second pass for cut-out edges).", "Custo: GPU (uma segunda passada nas bordas recortadas)."},
            {"model_detail", 7, "Cost: GPU and render thread (more vertices).", "Custo: GPU e thread de render (mais vértices)."},
            {"sac_lod", 7, nullptr, nullptr},
            {"sac_drawdist", 7, nullptr, nullptr},
            {"sac_camcoll", 8, nullptr, nullptr},
            {"sac_farchara", 8, nullptr, nullptr},
            {"sac_max", 8, nullptr, nullptr},
            {"gx3_fur", 9, nullptr, nullptr},
            {"gx3_bloom", 9, nullptr, nullptr},
            {"gx3_blur", 9, nullptr, nullptr},
            {"gx2_nofog", 9, nullptr, nullptr},
            {"gx3_all", 9, nullptr, nullptr},
        };
        static std::deque<std::string> helps; // (stable addresses)
        for (TuningItem &item : v)
            for (const GroupOf &g : kGroups)
                if (!std::strcmp(item.key, g.key))
                {
                    item.group = g.group;
                    item.quality = true;
                    item.debug = false;
                    if (g.cost)
                    {
                        helps.push_back(std::string(item.help) + " " + g.cost);
                        item.help = helps.back().c_str();
                        helps.push_back(std::string(item.helpPt) + " " + g.costPt);
                        item.helpPt = helps.back().c_str();
                    }
                }
        for (TuningItem &item : v)
        {
            const std::string key = item.key;
            item.inPreset = isPresetField(item);
            if (key == "msaa" || key == "effect_detail")
                item.backends = 1;
            if (key == "texture_pack")
                item.restart = true; // the pack's folder is read once (texture_pack::packIds)
            if (key == "bloom_rounds" || key == "bloom_spread" || key == "dbg_haze_source" || key == "dbg_water_source" || key == "dbg_redraw_mode0" || key == "dbg_glow_vita" || key == "dbg_bloom_sameframe" ||
                key == "dbg_gpu_skin" || key == "dbg_render_thread" || key == "dbg_gl_pools" || key == "dbg_gl_merge" || key == "dbg_gl_lean" ||
                key == "dbg_gl_nodiscard" || key == "gx3_fur" || key == "gx3_bloom" || key == "gx3_blur" || key == "gx2_nofog" || key == "gx3_all")
                item.backends = 2; // (round GX3: its options are the Vita renderer's)
        }
#if defined(__vita__)
        // Mac only (texture packs, runtime/texture_pack.h: no PNG reader in the
        // Vita's SDL2 shim): not offered on the Vita.
        v.erase(std::remove_if(v.begin(), v.end(), [](const TuningItem &item)
                               { return !std::strcmp(item.key, "texture_pack") || !std::strcmp(item.key, "dbg_texture_dump"); }),
                v.end());
#endif
        return v;
        }();
        return items;
    }

    // Round 124: the presets' items and values. Every item of the Graphics
    // page a preset sets, in the [gfx124] line's order (its name there).
    namespace
    {
        struct PresetField
        {
            const char *name;
            bool Tuning::*toggle;
            float Tuning::*number;
        };
        constexpr PresetField kPresetFields[] = {
            {"render_scale", nullptr, &Tuning::renderScale}, {"msaa", nullptr, &Tuning::msaa}, {"texture_filter", nullptr, &Tuning::textureFilter},
            {"model_detail", nullptr, &Tuning::modelDetail}, {"effect_detail", nullptr, &Tuning::effectDetail}, {"bloom", &Tuning::bloom, nullptr},
            {"bloom_strength", nullptr, &Tuning::bloomStrength}, {"bloom_rounds", nullptr, &Tuning::bloomRounds}, {"bloom_spread", nullptr, &Tuning::bloomSpread},
            {"glow", &Tuning::glow, nullptr}, {"glow_vita", nullptr, &Tuning::glowVita}, {"dof", &Tuning::depthOfField, nullptr},
            {"screen_blur", &Tuning::screenBlur, nullptr}, {"feedback", &Tuning::feedback, nullptr}, {"shadows", &Tuning::shadows, nullptr},
            {"body_shadows", &Tuning::bodyShadows, nullptr}, {"vertex_fog", &Tuning::vertexFog, nullptr}, {"fog_amount", nullptr, &Tuning::vertexFogAmount},
            {"zfog", &Tuning::zFog, nullptr}, {"particles", &Tuning::particles, nullptr}, {"sac_particles", &Tuning::sacParticles, nullptr},
            {"sac_fx", &Tuning::sacFxHalf, nullptr}, {"reflections", &Tuning::reflections, nullptr}, {"refraction", &Tuning::refraction, nullptr},
            {"heat_haze", &Tuning::heatHaze, nullptr}, {"alpha_test", &Tuning::alphaTest, nullptr}, {"sac_lod", &Tuning::sacLod, nullptr},
            {"sac_drawdist", &Tuning::sacDrawDist, nullptr},
        };
        constexpr int kPresetFieldCount = static_cast<int>(sizeof(kPresetFields) / sizeof(kPresetFields[0]));
        // Columns as kPresetFields: scale, msaa, filter, model, effect | bloom, strength, rounds, spread | glow, glow (Vita), dof,
        // screen blur, trail | shadows, body shadows | vertex fog, amount, depth fog | particles, fewer particles, effects at
        // half rate, reflections, refraction, heat haze, alpha test | coarser detail, shorter draw distance.
        // Effects at half rate (sac_fx) is in none: Vita3K's in-run A/B had Low, which had it, slower on the game thread than
        // Medium and High (shrine +1.8 ms, route 6 +7 ms p50); it stays an item of its own.
        // High is each platform's default look (the Mac: 3x; the Vita: 1x and fewer particles, round 36's default there).
        // The Vita's Max draws at 1.5x: at 2x the picture's targets took GPU memory to 109.5 of Vita3K's 112 MB at the shrine
        // (1x: 62.5), past the console's 96 (its r119 log: 64.9 of 96 at 1x); 2x stays a choice of the Resolution item.
        constexpr float kPresetValues[kPresetCustom][kPresetFieldCount] = {
#if defined(__vita__)
            {0.5f, 0, 0, 0, 0, /**/ 0, 1, 1, 1, /**/ 0, 0, 0, 0, 0, /**/ 0, 0, /**/ 0, 1, 0, /**/ 0, 1, 0, 0, 0, 0, 0, /**/ 1, 1},  // Off
            {0.75f, 0, 1, 0, 0, /**/ 0, 1, 1, 1, /**/ 1, 0, 0, 0, 0, /**/ 1, 0, /**/ 1, 1, 1, /**/ 1, 1, 0, 0, 0, 0, 1, /**/ 1, 1}, // Low
            {1.0f, 0, 2, 0, 0, /**/ 1, 1, 1, 1, /**/ 1, 0, 0, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 1, 0, 1, 0, 0, 1, /**/ 1, 0},  // Medium
            {1.0f, 0, 2, 0, 0, /**/ 1, 1, 1, 1, /**/ 1, 1, 1, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 1, 0, 1, 1, 1, 1, /**/ 0, 0},  // High
            {1.5f, 0, 2, 2, 0, /**/ 1, 1, 1, 1, /**/ 1, 1, 1, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 0, 0, 1, 1, 1, 1, /**/ 0, 0},  // Max
#elif defined(PLATFORM_IOS)
            // iOS default (High): 1.75x (~1482x784 on iPhone 18 Pro Max) balances sharp HD clarity, cool thermals, and locked 60 fps.
            // Max unlocks native 3x OLED resolution (~2496x1320) + MSAA 2x + Anisotropic 4x.
            {0.5f, 0, 0, 0, 0, /**/ 0, 1, 1, 1, /**/ 0, 0, 0, 0, 0, /**/ 0, 0, /**/ 0, 1, 0, /**/ 0, 1, 0, 0, 0, 0, 0, /**/ 1, 1},  // Off
            {1.0f, 0, 1, 0, 0, /**/ 0, 1, 1, 1, /**/ 1, 0, 0, 0, 0, /**/ 1, 0, /**/ 1, 1, 1, /**/ 1, 1, 0, 0, 0, 0, 1, /**/ 1, 1},  // Low
            {1.5f, 0, 2, 0, 0, /**/ 1, 1, 1, 1, /**/ 1, 0, 0, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 1, 0, 1, 0, 0, 1, /**/ 1, 0},  // Medium
            {1.75f, 0, 2, 0, 0, /**/ 1, 1, 1, 1, /**/ 1, 1, 1, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 0, 0, 1, 1, 1, 1, /**/ 0, 0}, // High
            {3.0f, 1, 4, 2, 2, /**/ 1, 1, 1, 1, /**/ 1, 1, 1, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 0, 0, 1, 1, 1, 1, /**/ 0, 0},  // Max
#else
            {0.5f, 0, 0, 0, 0, /**/ 0, 1, 1, 1, /**/ 0, 0, 0, 0, 0, /**/ 0, 0, /**/ 0, 1, 0, /**/ 0, 1, 0, 0, 0, 0, 0, /**/ 1, 1}, // Off
            {1.0f, 0, 1, 0, 0, /**/ 0, 1, 1, 1, /**/ 1, 0, 0, 0, 0, /**/ 1, 0, /**/ 1, 1, 1, /**/ 1, 1, 0, 0, 0, 0, 1, /**/ 1, 1}, // Low
            {2.0f, 0, 2, 0, 0, /**/ 1, 1, 1, 1, /**/ 1, 0, 0, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 1, 0, 1, 0, 0, 1, /**/ 1, 0}, // Medium
            {3.0f, 0, 2, 0, 0, /**/ 1, 1, 1, 1, /**/ 1, 1, 1, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 0, 0, 1, 1, 1, 1, /**/ 0, 0}, // High
            {4.0f, 2, 6, 2, 2, /**/ 1, 1, 1, 1, /**/ 1, 1, 1, 1, 1, /**/ 1, 1, /**/ 1, 1, 1, /**/ 1, 0, 0, 1, 1, 1, 1, /**/ 0, 0}, // Max
#endif
        };
        float presetValue(int preset, int field)
        {
            const float v = kPresetValues[preset][field];
            return kPresetFields[field].number == &Tuning::renderScale ? std::clamp(v, kMinRenderScale, kMaxRenderScale) : v;
        }
        float fieldValue(const Tuning &t, int field)
        {
            const PresetField &f = kPresetFields[field];
            return f.toggle ? (t.*f.toggle ? 1.0f : 0.0f) : t.*f.number;
        }
    }

    bool isPresetField(const TuningItem &item)
    {
        for (const PresetField &f : kPresetFields)
            if ((f.toggle && f.toggle == item.toggle) || (f.number && f.number == item.number))
                return true;
        return false;
    }

    const char *presetName(int preset)
    {
        static const char *names[] = {"Off", "Low", "Medium", "High", "Max", "Custom"};
        return names[std::clamp(preset, 0, static_cast<int>(kPresetCustom))];
    }

    namespace
    {
        // Named values: count, English, Portuguese.
        struct Choices
        {
            int count;
            const char *const *en, *const *pt;
        };
        Choices choicesOf(const TuningItem &item)
        {
            static const char *presetEn[] = {"Off", "Low", "Medium", "High", "Max", "Custom"};
            static const char *presetPt[] = {"Desligado", "Baixo", "Médio", "Alto", "Máximo", "Personalizado"};
            static const char *msaaEn[] = {"Off", "2x", "4x", "8x"};
            static const char *msaaPt[] = {"Desligado", "2x", "4x", "8x"};
            static const char *filterEn[] = {"Nearest", "Bilinear", "Trilinear", "Anisotropic 2x", "Anisotropic 4x", "Anisotropic 8x", "Anisotropic 16x"};
            static const char *filterPt[] = {"Mais próximo", "Bilinear", "Trilinear", "Anisotrópico 2x", "Anisotrópico 4x", "Anisotrópico 8x", "Anisotrópico 16x"};
            static const char *detailEn[] = {"Game's choice", "Finer", "Finest"};
            static const char *detailPt[] = {"Escolha do jogo", "Mais fino", "Máximo"};
            static const char *effectEn[] = {"PS2", "High", "Very high"};
            static const char *effectPt[] = {"PS2", "Alto", "Muito alto"};
            static const char *glowEn[] = {"Plain", "Auto", "Always"};
            static const char *glowPt[] = {"Simples", "Auto", "Sempre"};
            static const char *audioEn[] = {"Off", "Summary", "Summary + events"};
            static const char *audioPt[] = {"Desligado", "Resumo", "Resumo + eventos"};
            static const char *sourceEn[] = {"small copy", "full copy", "last frame"};
            static const char *sourcePt[] = {"cópia pequena", "cópia inteira", "quadro anterior"};
            if (item.number == &Tuning::preset)
                return {6, presetEn, presetPt};
            if (item.number == &Tuning::msaa)
                return {4, msaaEn, msaaPt};
            if (item.number == &Tuning::textureFilter)
                return {7, filterEn, filterPt};
            if (item.number == &Tuning::modelDetail)
                return {3, detailEn, detailPt};
            if (item.number == &Tuning::effectDetail)
                return {3, effectEn, effectPt};
            if (item.number == &Tuning::glowVita)
                return {3, glowEn, glowPt};
            if (item.number == &Tuning::audioLog)
                return {3, audioEn, audioPt};
            if (item.number == &Tuning::hazeSource || item.number == &Tuning::waterSource)
                return {3, sourceEn, sourcePt};
            return {0, nullptr, nullptr};
        }
    }

    void applyPreset(Tuning &t, int preset)
    {
        if (preset < 0 || preset >= kPresetCustom)
            return;
        for (int i = 0; i < kPresetFieldCount; ++i)
        {
            const PresetField &f = kPresetFields[i];
            const float v = presetValue(preset, i);
            if (f.toggle)
                t.*f.toggle = v != 0.0f;
            else
                t.*f.number = v;
        }
        t.preset = static_cast<float>(preset);
    }

    static bool presetMatches(const Tuning &t, int preset)
    {
        for (int i = 0; i < kPresetFieldCount; ++i)
            if (fieldValue(t, i) != presetValue(preset, i))
                return false;
        return true;
    }
    int matchingPreset(const Tuning &t)
    {
        // The one picked last when it still matches (should two presets
        // ever have the same values on a platform, cycling still moves on).
        const int last = static_cast<int>(t.preset + 0.5f);
        if (last >= 0 && last < kPresetCustom && presetMatches(t, last))
            return last;
        for (int i = 0; i < kPresetCustom; ++i)
            if (presetMatches(t, i))
                return i;
        return kPresetCustom;
    }

    std::string gfxLine(const Tuning &t)
    {
        std::string out = std::string("preset ") + presetName(matchingPreset(t));
        char b[48];
        for (int i = 0; i < kPresetFieldCount; ++i)
        {
            std::snprintf(b, sizeof(b), " %s=%g", kPresetFields[i].name, static_cast<double>(fieldValue(t, i)));
            out += b;
        }
        return out;
    }

    void gfxLogIfChanged(unsigned long long frame)
    {
        static float last[kPresetFieldCount];
        static bool logged = false;
        const Tuning &t = tuning();
        bool same = logged;
        for (int i = 0; i < kPresetFieldCount; ++i)
        {
            const float v = fieldValue(t, i);
            same = same && v == last[i];
            last[i] = v;
        }
        if (same)
            return;
        const int preset = matchingPreset(t);
        g_gfxPresetNow.store(preset, std::memory_order_relaxed);
        std::fprintf(stderr, "[gfx124] frame %llu %s%s\n", frame, logged ? "" : "(start) ", gfxLine(t).c_str());
        std::fflush(stderr);
        logged = true;
    }

    bool tuningFromEnv(const TuningItem &item)
    {
        if (item.env && ps2_diag::env(item.env)) // (round F1: a release build ignores the player options' variables)
            return true;
        if (item.inPreset && ps2_diag::env("SOTC_PRESET"))
            return true;
        return !std::strncmp(item.key, "sac_", 4) && ps2_diag::env("SOTC_SACRIFICES"); // (round 36: all of them set at start)
    }

    int tuningChoices(const TuningItem &item) { return choicesOf(item).count; }

    std::string tuningChoiceText(const TuningItem &item, int i, bool portuguese)
    {
        const Choices c = choicesOf(item);
        if (!c.count)
            return "";
        return (portuguese ? c.pt : c.en)[std::clamp(i, 0, c.count - 1)];
    }

    std::string tuningValueText(const TuningItem &item, bool portuguese)
    {
        const Tuning &t = tuning();
        if (item.action)
            return item.actionText ? item.actionText(portuguese) : "";
        if (item.toggle)
            return t.*item.toggle ? "On" : "Off";
        if (item.mask)
            return ((t.*item.mask >> item.bit) & 1u) ? "Off" : "On";
        char b[48];
        const float v = t.*item.number;
        if (const Choices c = choicesOf(item); c.count)
        {
            const int i = item.number == &Tuning::preset ? matchingPreset(t) : std::clamp(static_cast<int>(v + 0.5f), 0, c.count - 1);
            return (portuguese ? c.pt : c.en)[i];
        }
        if (item.number == &Tuning::renderScale)
        {
#if defined(PLATFORM_IOS)
            const uint32_t scrH = static_cast<uint32_t>(std::max(1, ps2x_ios_screen_height()));
            const uint32_t rh = std::min(scrH, static_cast<uint32_t>(448.0f * v + 0.5f));
            const float asp = hostmenu::u1On() && hostmenu::g_pictureWide.load(std::memory_order_relaxed)
                                  ? ps2x_ios_wide_aspect()
                                  : (4.0f / 3.0f);
            const uint32_t rw = std::min<uint32_t>(2560u, static_cast<uint32_t>(rh * asp + 0.5f));
            std::snprintf(b, sizeof(b), "%gx (%ux%u)", v, rw, rh);
#else
            if (v == 1.0f)
                std::snprintf(b, sizeof(b), portuguese ? "1x nativa (512x448)" : "1x native (512x448)");
            else
                std::snprintf(b, sizeof(b), "%gx (%dx%d)", v, static_cast<int>(512 * v + 0.5f), static_cast<int>(448 * v + 0.5f));
#endif
        }
        else
            std::snprintf(b, sizeof(b), item.step >= 1.0f ? "%.0f" : "%.2f", v);
        return b;
    }

    void tuningChanged(const TuningItem &item)
    {
        Tuning &t = tuning();
        if (item.number == &Tuning::preset)
        {
            const int p = std::clamp(static_cast<int>(t.preset + 0.5f), 0, static_cast<int>(kPresetCustom));
            if (p != kPresetCustom)
                applyPreset(t, p);
        }
        t.preset = static_cast<float>(matchingPreset(t));
    }

    void tuningStep(const TuningItem &item, int dir)
    {
        Tuning &t = tuning();
        if (item.action)
        {
            item.action();
            return;
        }
        if (item.toggle)
        {
            t.*item.toggle = !(t.*item.toggle);
            t.preset = static_cast<float>(matchingPreset(t)); // (round 124: saved as the preset shown)
            return;
        }
        if (item.mask)
        {
            t.*item.mask ^= 1u << item.bit;
            return;
        }
        if (item.number == &Tuning::preset)
        {
            // Off .. Max, round; from Custom to High (the default look).
            int p = matchingPreset(t);
            p = p == kPresetCustom ? static_cast<int>(kPresetHigh) : (p + (dir > 0 ? 1 : kPresetCustom - 1)) % kPresetCustom;
            applyPreset(t, p);
            return;
        }
        float &v = t.*item.number;
        const float n = std::round((v + item.step * static_cast<float>(dir > 0 ? 1 : -1)) / item.step) * item.step;
        v = std::clamp(n, item.min, item.max);
        t.preset = static_cast<float>(matchingPreset(t));
    }

    namespace
    {
        std::atomic<int> g_marks{0};
        std::mutex g_perfMutex;
        PerfStats g_perf;
        bool g_perfSet = false;
    }
    void writeMark()
    {
        const int n = g_marks.fetch_add(1, std::memory_order_relaxed) + 1;
        std::fprintf(stderr, "[mark] %d frame %llu vblank %llu t=%.2f\n", n, static_cast<unsigned long long>(ps2_stats::vif1Chains.load(std::memory_order_relaxed)),
                     static_cast<unsigned long long>(ps2_stats::vblanks.load(std::memory_order_relaxed)), static_cast<double>(nowUs()) / 1e6);
        std::fflush(stderr);
    }
    int markCount() { return g_marks.load(std::memory_order_relaxed); }
    void perfPublish(const PerfStats &stats)
    {
        std::lock_guard<std::mutex> lock(g_perfMutex);
        g_perf = stats;
        g_perfSet = true;
    }
    bool perfSnapshot(PerfStats &out)
    {
        std::lock_guard<std::mutex> lock(g_perfMutex);
        if (!g_perfSet)
            return false;
        out = g_perf;
        return true;
    }

    // Round GP2: the A/B's measuring layer (native_tuning.h). Byte by byte
    // over the Tuning struct (plain values only): a byte the A/B holds has
    // the player's value in g_abUser and the A/B's in g_abWant; tuning()
    // carries the A/B's while no AbUserView lives. One lock for the A/B (the
    // game thread) and the views (the menu's thread).
    namespace
    {
        std::recursive_mutex g_abMutex;
        uint8_t g_abUser[sizeof(Tuning)], g_abWant[sizeof(Tuning)];
        bool g_abHeld[sizeof(Tuning)] = {};
        bool g_abAny = false;
        int g_abViews = 0;
        uint8_t *liveBytes() { return reinterpret_cast<uint8_t *>(&tuning()); }
    }
    void abApply(const Tuning &want, const Tuning &user)
    {
        std::lock_guard<std::recursive_mutex> lock(g_abMutex);
        const uint8_t *w = reinterpret_cast<const uint8_t *>(&want), *u = reinterpret_cast<const uint8_t *>(&user);
        uint8_t *live = liveBytes();
        for (size_t i = 0; i < sizeof(Tuning); ++i)
        {
            if (w[i] != u[i])
            {
                g_abHeld[i] = true;
                g_abAny = true;
                g_abUser[i] = u[i];
                g_abWant[i] = w[i];
            }
            else if (g_abHeld[i])
            {
                g_abHeld[i] = false; // back to the player's value
                g_abWant[i] = u[i];
            }
            else
                continue;
            if (!g_abViews && live[i] != g_abWant[i])
                live[i] = g_abWant[i];
        }
    }
    Tuning abUserTuning()
    {
        std::lock_guard<std::recursive_mutex> lock(g_abMutex);
        Tuning out = tuning();
        if (g_abAny && !g_abViews)
        {
            uint8_t *o = reinterpret_cast<uint8_t *>(&out);
            for (size_t i = 0; i < sizeof(Tuning); ++i)
                if (g_abHeld[i])
                    o[i] = g_abUser[i];
        }
        return out;
    }
    AbUserView::AbUserView()
    {
        g_abMutex.lock(); // (held until the view goes: the A/B waits for it)
        if (g_abViews++ == 0 && g_abAny)
        {
            uint8_t *live = liveBytes();
            for (size_t i = 0; i < sizeof(Tuning); ++i)
                if (g_abHeld[i])
                    live[i] = g_abUser[i];
        }
    }
    AbUserView::~AbUserView()
    {
        if (--g_abViews == 0 && g_abAny)
        {
            uint8_t *live = liveBytes();
            for (size_t i = 0; i < sizeof(Tuning); ++i)
                if (g_abHeld[i])
                {
                    g_abUser[i] = live[i]; // what the player changed meanwhile is the player's
                    live[i] = g_abWant[i];
                }
        }
        g_abMutex.unlock();
    }

    bool tuningRestore(const char *key, float value)
    {
        for (const TuningItem &item : tuningItems())
        {
            if (std::strcmp(item.key, key) != 0)
                continue;
            if (item.action)
                return true; // (never saved)
            if (tuningFromEnv(item))
                return false;
            if (item.toggle)
                tuning().*item.toggle = value != 0.0f;
            else if (item.mask)
                tuning().*item.mask = (tuning().*item.mask & ~(1u << item.bit)) | (value != 0.0f ? 1u << item.bit : 0u);
            else
                tuning().*item.number = std::clamp(value, item.min, item.max);
            if (item.number == &Tuning::preset)
            {
                tuningChanged(item); // the preset (saved first) applies; the items saved after it override,
                presetEnv(tuning());      // and so do the variables set at start
            }
            tuning().preset = static_cast<float>(matchingPreset(tuning()));
            return true;
        }
        return false;
    }
}

namespace
{
    // SOTC_NATIVE_GL=check (macOS): Metal draws what is shown and OpenGL the
    // same frames alongside; every 60 frames the two pictures are compared
    // ([native:check] mean difference per channel, and the share of pixels
    // off by more than 8), the GL one written next to it (PS2X_NATIVE_CHECK_DIR).
    class CheckBackend final : public native_renderer::detail::Backend
    {
    public:
        CheckBackend(native_renderer::detail::Backend *shown, native_renderer::detail::Backend *other) : a(shown), b(other) {}
        bool hasMesh(uint64_t id) override { return a->hasMesh(id) && b->hasMesh(id); }
        uint64_t meshEvictions() override { return a->meshEvictions() + b->meshEvictions(); }
        void uploadMesh(uint64_t id, const native_renderer::Vertex *v, uint32_t n, bool f) override { a->uploadMesh(id, v, n, f), b->uploadMesh(id, v, n, f); }
        bool hasTexture(uint64_t id) override { return a->hasTexture(id) && b->hasTexture(id); }
        void uploadTexture(uint64_t id, uint32_t w, uint32_t h, const uint8_t *p, uint32_t l) override { a->uploadTexture(id, w, h, p, l), b->uploadTexture(id, w, h, p, l); }
        void beginFrame() override { a->beginFrame(), b->beginFrame(); }
        void uploadShapes(native_renderer::ShapePackage &&p) override
        {
            native_renderer::ShapePackage copy = p;
            a->uploadShapes(std::move(copy));
            b->uploadShapes(std::move(p));
        }
        void dropShapes(const std::vector<uint64_t> &ids) override { a->dropShapes(ids), b->dropShapes(ids); }
        void dropTextures(const std::vector<uint64_t> &keys) override { a->dropTextures(keys), b->dropTextures(keys); }
        void keepTexture(uint64_t key, uint32_t w, uint32_t h, std::vector<uint8_t> &&p, uint32_t l) override
        {
            std::vector<uint8_t> copy = p;
            a->keepTexture(key, w, h, std::move(copy), l);
            b->keepTexture(key, w, h, std::move(p), l);
        }
        void draw(uint64_t m, const float c[16], const native_renderer::DrawState &s) override { a->draw(m, c, s), b->draw(m, c, s); }
        void setFog(const native_renderer::Fog &f) override { a->setFog(f), b->setFog(f); }
        void setBloom(const native_renderer::Bloom &x) override { a->setBloom(x), b->setBloom(x); }
        void addScreenBlur(const native_renderer::ScreenBlur &x) override { a->addScreenBlur(x), b->addScreenBlur(x); }
        void setGlowComposite(const native_renderer::GlowComposite &x) override { a->setGlowComposite(x), b->setGlowComposite(x); }
        void setDepthOfField(const native_renderer::DepthOfField &x) override { a->setDepthOfField(x), b->setDepthOfField(x); }
        void endFrame(uint32_t w, uint32_t h) override
        {
            a->endFrame(w, h);
            b->endFrame(w, h);
            a->finishFrames(); // the same frame from both
            b->finishFrames();
            if (++m_frames % 60u != 0u)
                return;
            std::vector<uint8_t> x, y;
            uint32_t xw = 0, xh = 0, yw = 0, yh = 0;
            if (!a->latestFrame(x, xw, xh) || !b->latestFrame(y, yw, yh) || xw != yw || xh != yh)
                return;
            uint64_t sum = 0, off = 0;
            for (size_t i = 0; i < x.size(); i += 4)
            {
                int worst = 0;
                for (int c = 0; c < 3; ++c)
                {
                    const int d = std::abs(static_cast<int>(x[i + c]) - static_cast<int>(y[i + c]));
                    sum += static_cast<uint64_t>(d);
                    worst = std::max(worst, d);
                }
                off += worst > 8 ? 1u : 0u;
            }
            const double pixels = static_cast<double>(x.size() / 4u);
            std::cerr << "[native:check] frame " << m_frames << " mean " << static_cast<double>(sum) / (pixels * 3.0) << " off>8 " << 100.0 * static_cast<double>(off) / pixels
                      << "%" << std::endl;
            if (const char *dir = std::getenv("PS2X_NATIVE_CHECK_DIR"))
            {
                for (int k = 0; k < 2; ++k)
                {
                    const std::string path = std::string(dir) + "/" + (k ? "gl_" : "metal_") + std::to_string(m_frames) + ".rgba";
                    if (FILE *f = std::fopen(path.c_str(), "wb"))
                    {
                        const auto &p = k ? y : x;
                        std::fwrite(p.data(), 1, p.size(), f);
                        std::fclose(f);
                    }
                }
            }
        }
        bool latestFrame(std::vector<uint8_t> &rgba, uint32_t &w, uint32_t &h) override { return a->latestFrame(rgba, w, h); }

    private:
        native_renderer::detail::Backend *a, *b;
        uint64_t m_frames = 0;
    };

    native_renderer::detail::Backend *g_backend = nullptr;
    bool g_tried = false;
    std::atomic<bool> g_shown{false};
    std::function<void()> g_glMakeCurrent;
    std::function<void(uint32_t, uint32_t, uint32_t)> g_presentHook;

    bool wantGl()
    {
#if defined(__vita__)
        return true;
#elif defined(PLATFORM_IOS)
        return false;
#else
        const char *gl = ps2_diag::env("SOTC_NATIVE_GL");
        return gl && (std::atoi(gl) != 0 || std::string(gl) == "check");
#endif
    }

    // OpenGL: created by the first call after available() (the Vita: by
    // setGlContext, on the main thread); the context is made current on the
    // backend's render thread, which makes every GL call from then on.
    native_renderer::detail::Backend *backend()
    {
        if (!g_tried)
        {
            g_tried = true;
#if !defined(PLATFORM_IOS)
            if (wantGl() && g_glMakeCurrent)
            {
                ps2_stats::bootMark("native renderer: building");
                g_backend = native_renderer::detail::createGlBackend(g_glMakeCurrent);
                ps2_stats::bootMark("native renderer: built");
                std::cerr << "[native] OpenGL renderer " << (g_backend ? "up" : "failed") << std::endl;
                const char *mode = ps2_diag::env("SOTC_NATIVE_GL");
                if (g_backend && mode && std::string(mode) == "check")
                {
                    if (auto *metal = native_renderer::detail::createMetalBackend())
                        g_backend = new CheckBackend(metal, g_backend);
                }
            }
#endif
            if (!g_backend && !wantGl())
                g_backend = native_renderer::detail::createMetalBackend();
        }
        return g_backend;
    }
}

namespace native_renderer::detail
{
    const std::function<void(uint32_t, uint32_t, uint32_t)> &presentHook() { return g_presentHook; }
    std::atomic<bool> g_inEmulator{false};
    void setInEmulator(bool emulator) { g_inEmulator.store(emulator, std::memory_order_relaxed); }
}

namespace native_renderer
{
#if defined(PLATFORM_IOS)
    bool g_s9Evict = false;
    uint64_t g_s9Stats[5] = {};
    bool g_z4Mem = false;
    uint64_t g_z4Stats[5] = {};
    bool latestBloomStages(std::vector<BloomStage> &) { return false; }
#endif
    const char *backendName() { return wantGl() ? "OpenGL" : "Metal"; }
    bool inEmulator() { return detail::g_inEmulator.load(std::memory_order_relaxed); }
    bool tuningApplies(const TuningItem &item) { return (item.backends & (wantGl() ? 2u : 1u)) != 0u; }

    void setGlContext(std::function<void()> makeCurrent)
    {
        g_glMakeCurrent = std::move(makeCurrent);
#if defined(__vita__)
        // The CG compiler needs the main thread's stack: build it now.
        backend();
#endif
    }
    void setPresentHook(std::function<void(uint32_t, uint32_t, uint32_t)> hook) { g_presentHook = std::move(hook); }

    bool available()
    {
        if (!g_tried && wantGl())
            return static_cast<bool>(g_glMakeCurrent); // not created here: this may not be the game thread
        return backend() != nullptr;
    }
    FrameCounters &frameCounters()
    {
        static FrameCounters counters;
        return counters;
    }
    uint64_t nowUs()
    {
#if defined(__vita__)
        return sceKernelGetProcessTimeWide(); // no 64-bit division (see audio_stats::nowUs)
#endif
        return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
    }
    namespace threads
    {
        int layout()
        {
            // Read at the first call (a thread's start: after env.txt).
            static const int v = []
            {
                const char *e = std::getenv("SOTC_THREADS");
                return e ? std::atoi(e) : 1;
            }();
            return v;
        }
#if defined(__vita__)
        namespace
        {
            // The noted threads (a kind may have several: the disc readers,
            // the recorder's two): slots taken once, read by the game thread.
            constexpr int kSlots = 24;
            struct Slot
            {
                int kind = 0;
                SceUID id = 0;
                uint64_t clocks = 0;
                uint32_t preempts = 0, moves = 0;
                bool seen = false;
                int placed = 0; // round 100: the priority place() left it at (setKindPriority's 0)
                int pl1Mask = 0, todayMask = 0; // round PL1: the PL1 map's mask and today's (0: place() did not move it)
            };
            Slot g_slots[kSlots];
            std::atomic<int> g_slotCount{0};
            std::mutex g_slotMutex;
            uint64_t g_cpuUs[kKinds] = {}, g_preempts[kKinds] = {}, g_moves[kKinds] = {};
            uint64_t g_lastCpuUs[kKinds] = {}, g_lastPreempts[kKinds] = {}, g_lastMoves[kKinds] = {}; // the last sample's alone
            const char *const kNames[kKinds] = {"game", "worker", "render", "build", "audio", "main", "loader", "recorder", "log", "dma", "lane", "offload", "guest", "watch"};
            // Round K3: the kinds SOTC_K3_SET names (comma-separated kind names; default audio,loader,log,main,watch: the light
            // misc threads), a bit per kind; game and render never.
            uint32_t k3Kinds()
            {
                static const uint32_t bits = []
                {
                    const char *e = std::getenv("SOTC_K3_SET");
                    const std::string list(e && e[0] ? e : "audio,loader,log,main,watch");
                    uint32_t b = 0;
                    size_t at = 0;
                    while (at < list.size())
                    {
                        const size_t end = std::min(list.find(',', at), list.size());
                        const std::string item = list.substr(at, end - at);
                        at = end + 1;
                        for (int k = 0; k < kKinds; ++k)
                            if (item == kNames[k] && k != kGame && k != kRender)
                                b |= 1u << k;
                    }
                    return b;
                }();
                return bits;
            }
        }
        void place(Kind kind)
        {
            const SceUID self = sceKernelGetThreadId();
            {
                std::lock_guard<std::mutex> lock(g_slotMutex);
                const int n = g_slotCount.load(std::memory_order_relaxed);
                bool known = false;
                for (int i = 0; i < n; ++i)
                    known |= g_slots[i].id == self;
                if (!known && n < kSlots)
                {
                    g_slots[n].kind = kind;
                    g_slots[n].id = self;
                    g_slotCount.store(n + 1, std::memory_order_release);
                }
            }
            const bool r33 = layout() != 0;
            int mask = 0, prio = 0;
            switch (kind)
            {
            case kGame:
                mask = r33 ? SCE_KERNEL_CPU_MASK_USER_0 : SCE_KERNEL_CPU_MASK_USER_0 | SCE_KERNEL_CPU_MASK_USER_1;
                break;
            case kWorker:
                mask = SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2;
                if (r33)
                {
                    const char *e = std::getenv("SOTC_HOOK_WORKER_PRIO");
                    prio = e ? std::atoi(e) : 150;
                }
                break;
            case kRender:
                mask = SCE_KERNEL_CPU_MASK_USER_2;
                break;
            case kBuild:
            case kRecorder:
                mask = SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2;
                break;
            case kDma:
            case kLane:
            case kOffload:
                // Round 60: beside the hook worker and the render thread
                // (a walk of 1-2 ms a frame, off the game thread's core).
                mask = SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2;
                break;
            case kGuest:
                // Round 91: the guest worker (sotc_worker.cpp), cores 1-2, above
                // the render thread and the hook worker (its job is on the game
                // thread's path: the display walk joins it); SOTC_THREAD_PRIO=guest:<n>.
                mask = SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2;
                prio = 140;
                break;
            case kLog:
                // The default priority (the pthreads' own; it only has to
                // keep up over seconds).
                mask = SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2;
                break;
            case kAudio:
            case kMain:
            case kLoader:
                mask = r33 ? SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2 : 0;
                break;
            default:
                break;
            }
            // Round C1 (docs/decomp_c1.md): SOTC_C1MAP=<n>, the threads re-mapped over cores 1-3 (unset / 0: the layout
            // above, unchanged). Core 3 (0x80000) only when SOTC_C1CORE3's test passed (ps2x_c1_core3); without it each
            // map falls back to the core-3-less map named below. In every map the game thread stays
            // alone on core 0 and no helper has core 0 in its mask, so no helper can preempt it; priorities unchanged.
            //   1  render alone on core 2; every helper on core 1 (no core 3 needed)
            //   2  render alone on core 2; worker / lane / guest / build / recorder core 1; audio / log / loader / main /
            //      offload / dma core 3 (the round's plan); without core 3: map 1
            //   3  render core 2; worker / lane / guest / build / recorder / offload / dma cores 1-2; audio / log /
            //      loader / main core 3; without core 3: the layout above
            //   4  render core 2; every helper on cores 1-3 (the scheduler balances); without core 3: the layout above
            //   5  render alone on core 3; every helper on cores 1-2; without core 3: the layout above
            static const int c1map = []
            {
                const char *e = std::getenv("SOTC_C1MAP");
                return e ? std::atoi(e) : 0;
            }();
            // SOTC_C1MAP_FORCE3=1: the maps use core 3 without the hook's test (for Vita3K, which ignores affinity; on
            // the console without the hook the kernel refuses those masks and the thread keeps its cores: logged).
            static const bool force3 = []
            {
                const char *e = ps2_diag::env("SOTC_C1MAP_FORCE3");
                return e && e[0] && e[0] != '0';
            }();
            const bool c3 = c1map > 0 && (force3 || ps2x_c1_core3() != 0);
            int c1used = 0; // the map applied (0: none; a fallback is logged as its own number)
            if (c1map > 0 && kind != kGame)
            {
                constexpr int U1 = SCE_KERNEL_CPU_MASK_USER_1, U2 = SCE_KERNEL_CPU_MASK_USER_2, C3 = SCE_KERNEL_CPU_MASK_SYSTEM;
                const bool quiet = kind == kAudio || kind == kLog || kind == kLoader || kind == kMain; // off the frame's path
                int m = c1map;
                if (!c3)
                    m = m == 2 ? 1 : m == 1 ? 1 : 0;
                c1used = m;
                switch (m)
                {
                case 1:
                    mask = kind == kRender ? U2 : U1;
                    break;
                case 2:
                    mask = kind == kRender ? U2 : (quiet || kind == kOffload || kind == kDma) ? C3 : U1;
                    break;
                case 3:
                    mask = kind == kRender ? U2 : quiet ? C3 : U1 | U2;
                    break;
                case 4:
                    mask = kind == kRender ? U2 : U1 | U2 | C3;
                    break;
                case 5:
                    mask = kind == kRender ? C3 : U1 | U2;
                    break;
                default:
                    break;
                }
            }
            // Round K3 (docs/decomp_k3.md; SOTC_K3=1): with core 3 ours (C1's hook + test, ps2x_k3_state 2) the kinds of
            // SOTC_K3_SET (default audio,loader,log,main,watch) go to core 3 alone (SOTC_K3_WIDE=1: cores 1-3); never the
            // game or the render thread, priorities unchanged. Not applied over a SOTC_C1MAP map. Core 3 not ours
            // (ps2x_k3_state 1): nothing changes, every thread keeps today's mask. A refused core-3 mask: today's mask again.
            const int k3 = ps2x_k3_state();
            const int k3before = mask; // today's mask (the layout above)
            bool k3moved = false;
            if (k3 == 2 && c1map <= 0 && kind != kGame && kind != kRender && (k3Kinds() & (1u << kind)))
            {
                static const bool wide = []
                {
                    const char *e = std::getenv("SOTC_K3_WIDE");
                    return e && e[0] && e[0] != '0';
                }();
                mask = wide ? SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2 | SCE_KERNEL_CPU_MASK_SYSTEM : SCE_KERNEL_CPU_MASK_SYSTEM;
                k3moved = true;
            }
            // Round PL1 (docs/decomp_pl1.md; SOTC_PL1_CORES, default 1): with core 3 ours (K3 state 2, no C1 map) the render
            // thread gets core 2 to itself. The console's Barba fight (WB10, 2026-12-15) had worker / lane / offload / guest /
            // build on 0x60000: core 1 mostly idle while the hook worker (priority 150, above the render thread's 191) and the
            // guest worker (140) could take core 2 from the render thread. 1: the hook worker and the guest worker (their jobs
            // are joined by the game thread) on core 1 alone; lane / offload / build / recorder / dma on cores 1 and 3 (the
            // scheduler balances them against the light threads K3 put on core 3). 2: every one of them on cores 1 and 3.
            // 0: today's 0x60000. Core 3 not ours: nothing changes. Priorities unchanged. A refused mask: today's again.
            static const int pl1 = []
            {
                const char *e = std::getenv("SOTC_PL1_CORES");
                return e && e[0] ? std::atoi(e) : 1;
            }();
            // SOTC_PL1_FORCE=1 (tests): the map without core 3 being ours (Vita3K ignores affinity; a console without the
            // hook refuses the masks and the refused-mask path below puts today's back: logged).
            static const bool pl1force = []
            {
                const char *e = ps2_diag::env("SOTC_PL1_FORCE");
                return e && e[0] && e[0] != '0';
            }();
            bool pl1moved = false;
            if (pl1 > 0 && (k3 == 2 || pl1force) && c1map <= 0 && !k3moved)
            {
                constexpr int U1 = SCE_KERNEL_CPU_MASK_USER_1, C3 = SCE_KERNEL_CPU_MASK_SYSTEM;
                switch (kind)
                {
                case kWorker:
                case kGuest:
                {
                    // Round SP2 (docs/sp2.md; SOTC_SP2_CORE3=0 the off switch, std::getenv in every build): the hook worker on
                    // cores 1 and 3, not core 1 alone. The console's 0.2.0 [k3] line: core 1 holds the worker (10.5 ms a
                    // frame) with a lane thread above it (priority 140, 5.5 ms) and a share of lane / offload / build, while
                    // core 3 holds ~10 ms of light threads; the game thread's waits for the worker (the garbage moves' joins,
                    // 8.5 ms median when one comes) are its queue's backlog. With core 3 the scheduler runs the worker on
                    // whichever of the two is free. Where core 3 is not ours (Vita3K, no CapUnlocker) this code is not reached.
                    static const bool sp2core3 = []
                    {
                        const char *e = std::getenv("SOTC_SP2_CORE3");
                        return !(e && e[0] == '0');
                    }();
                    mask = pl1 == 2 || (kind == kWorker && sp2core3) ? U1 | C3 : U1;
                    pl1moved = true;
                    break;
                }
                case kLane:
                case kOffload:
                case kBuild:
                case kRecorder:
                case kDma:
                    mask = U1 | C3;
                    pl1moved = true;
                    if (kind == kBuild)
                    {
                        // Round VB1 (docs/vb1.md; SOTC_VB1_BUILD_PRIO=0 the off switch, std::getenv in every build): with
                        // SP2_CORE3's hook worker (priority 150) on cores 1 and 3 the shape builder (191) found neither core
                        // free while the worker had jobs: the user's 0.3.0 console log has 5.6 ms of build wall time a model
                        // against 3.0-3.7 in the 0.2.0 logs (worker on core 1 alone), and 17 % of the models late (not drawn
                        // until built: scenery that blinks in while riding) against 5-8 %. The builder now runs just above the
                        // worker (149): its 0.4-0.5 ms a frame takes one of the two cores, the worker keeps the other.
                        static const bool vb1Prio = []
                        {
                            const char *e = std::getenv("SOTC_VB1_BUILD_PRIO");
                            const char *c = std::getenv("SOTC_SP2_CORE3");
                            return !(e && e[0] == '0') && (pl1 == 2 || !(c && c[0] == '0'));
                        }();
                        if (vb1Prio)
                            prio = 149;
                    }
                    break;
                default:
                    break;
                }
            }
            // Round 70 (console experiments): SOTC_THREAD_PRIO=<kind>:<prio>,...
            // and SOTC_THREAD_CORES=<kind>:<mask bits 0-2>,... over the
            // placement above (the console's frame log showed the game thread
            // waiting 13-17 ms a frame where Vita3K shows ~1).
            auto override = [&](const char *env, auto apply)
            {
                const char *e = std::getenv(env);
                if (!e)
                    return;
                const std::string list(e), name(kNames[kind]);
                size_t at = 0;
                while (at < list.size())
                {
                    const size_t end = std::min(list.find(',', at), list.size());
                    const std::string item = list.substr(at, end - at);
                    at = end + 1;
                    const size_t colon = item.find(':');
                    if (colon != std::string::npos && item.compare(0, colon, name) == 0)
                        apply(std::atoi(item.c_str() + colon + 1));
                }
            };
            override("SOTC_THREAD_PRIO", [&](int v) { prio = v; });
            override("SOTC_THREAD_CORES", [&](int v)
                     { mask = ((v & 1) ? SCE_KERNEL_CPU_MASK_USER_0 : 0) | ((v & 2) ? SCE_KERNEL_CPU_MASK_USER_1 : 0) | ((v & 4) ? SCE_KERNEL_CPU_MASK_USER_2 : 0) |
                              ((v & 8) ? SCE_KERNEL_CPU_MASK_SYSTEM : 0); }); // (bit 3, core 3: round C1, only with SOTC_C1CORE3's hook)
            int maskResult = mask ? sceKernelChangeThreadCpuAffinityMask(self, mask) : 0;
            // Round C1: a mask with core 3 refused (no hook): the same mask without core 3 (core 2 if nothing is left),
            // never the default "any core" the refusal leaves, which includes the game thread's core 0.
            if (maskResult < 0 && k3moved && (mask & SCE_KERNEL_CPU_MASK_SYSTEM))
            {
                // Round K3: refused although the core-3 test passed: today's mask, never core 2 alone (the render thread's).
                const int again = k3before ? sceKernelChangeThreadCpuAffinityMask(self, k3before) : 0;
                std::fprintf(stderr, "[threads] %s: K3 core-3 mask 0x%x refused (0x%08x), today's 0x%x instead (rc 0x%08x)\n", kNames[kind],
                             static_cast<unsigned>(mask), static_cast<unsigned>(maskResult), static_cast<unsigned>(k3before), static_cast<unsigned>(again));
                maskResult = again;
                k3moved = false;
            }
            else if (maskResult < 0 && pl1moved)
            {
                // Round PL1: refused although the core-3 test passed: today's mask.
                const int again = k3before ? sceKernelChangeThreadCpuAffinityMask(self, k3before) : 0;
                std::fprintf(stderr, "[threads] %s: PL1 mask 0x%x refused (0x%08x), today's 0x%x instead (rc 0x%08x)\n", kNames[kind],
                             static_cast<unsigned>(mask), static_cast<unsigned>(maskResult), static_cast<unsigned>(k3before), static_cast<unsigned>(again));
                maskResult = again;
                pl1moved = false;
            }
            else if (maskResult < 0 && (mask & SCE_KERNEL_CPU_MASK_SYSTEM))
            {
                const int fallback = (mask & ~SCE_KERNEL_CPU_MASK_SYSTEM) ? (mask & ~SCE_KERNEL_CPU_MASK_SYSTEM) : SCE_KERNEL_CPU_MASK_USER_2;
                const int again = sceKernelChangeThreadCpuAffinityMask(self, fallback);
                if (again >= 0)
                    std::fprintf(stderr, "[threads] %s: cores 0x%x refused (0x%08x), 0x%x instead\n", kNames[kind], static_cast<unsigned>(mask),
                                 static_cast<unsigned>(maskResult), static_cast<unsigned>(fallback));
                maskResult = again;
            }
            if (pl1moved)
            {
                std::lock_guard<std::mutex> lock(g_slotMutex);
                for (int i = 0; i < g_slotCount.load(std::memory_order_relaxed); ++i)
                    if (g_slots[i].id == self)
                    {
                        g_slots[i].pl1Mask = mask;
                        g_slots[i].todayMask = k3before;
                    }
            }
            const int prioResult = prio >= 64 && prio <= 191 ? sceKernelChangeThreadPriority(self, prio) : 0;
            SceKernelThreadInfo info{};
            info.size = sizeof(info);
            const bool haveInfo = sceKernelGetThreadInfo(self, &info) >= 0;
            if (haveInfo)
            {
                std::lock_guard<std::mutex> lock(g_slotMutex);
                for (int i = 0; i < g_slotCount.load(std::memory_order_relaxed); ++i)
                    if (g_slots[i].id == self)
                        g_slots[i].placed = info.currentPriority;
            }
            if (haveInfo)
            {
                if ((k3 > 0 || pl1moved) && c1map <= 0)
                    std::fprintf(stderr, "[threads] %s (%s, layout %d, K3 core 3 %s%s): cores 0x%x%s (rc 0x%08x), priority %d%s\n", kNames[kind], info.name,
                                 layout() ? 1 : 0, k3 == 2 ? "on" : "off (fallback: today's cores)", k3moved ? ", moved to core 3" : pl1moved ? ", PL1 map" : "",
                                 static_cast<unsigned>(info.currentCpuAffinityMask), maskResult < 0 ? " (refused)" : "", static_cast<unsigned>(maskResult),
                                 info.currentPriority, prioResult < 0 ? " (refused)" : "");
                else if (c1map > 0)
                    std::fprintf(stderr, "[threads] %s (%s, layout %d, C1 map %d -> %d, core 3 %s): cores 0x%x%s (rc 0x%08x), priority %d%s\n", kNames[kind],
                                 info.name, layout() ? 1 : 0, c1map, c1used, c3 ? "on" : "off", static_cast<unsigned>(info.currentCpuAffinityMask),
                                 maskResult < 0 ? " (refused)" : "", static_cast<unsigned>(maskResult), info.currentPriority, prioResult < 0 ? " (refused)" : "");
                else
                    std::fprintf(stderr, "[threads] %s (%s, layout %d): cores 0x%x%s, priority %d%s\n", kNames[kind], info.name, layout() ? 1 : 0,
                                 static_cast<unsigned>(info.currentCpuAffinityMask), maskResult < 0 ? " (refused)" : "", info.currentPriority,
                                 prioResult < 0 ? " (refused)" : "");
            }
        }
        void pl1Apply(bool on)
        {
            std::lock_guard<std::mutex> lock(g_slotMutex);
            for (int i = 0; i < g_slotCount.load(std::memory_order_relaxed); ++i)
            {
                const Slot &t = g_slots[i];
                const int want = on ? t.pl1Mask : t.todayMask;
                if (t.pl1Mask && want)
                    sceKernelChangeThreadCpuAffinityMask(t.id, want);
            }
        }
        void pl1Own(int mask)
        {
            const SceUID self = sceKernelGetThreadId();
            std::lock_guard<std::mutex> lock(g_slotMutex);
            for (int i = 0; i < g_slotCount.load(std::memory_order_relaxed); ++i)
                if (g_slots[i].id == self && g_slots[i].pl1Mask)
                    g_slots[i].pl1Mask = g_slots[i].todayMask = mask;
        }
        // Round 100: every noted thread of a kind at priority `prio` (0: the
        // one place() left it at); threads placed later keep place()'s.
        void setKindPriority(Kind kind, int prio)
        {
            std::lock_guard<std::mutex> lock(g_slotMutex);
            for (int i = 0; i < g_slotCount.load(std::memory_order_relaxed); ++i)
            {
                const Slot &t = g_slots[i];
                if (t.kind != kind)
                    continue;
                const int want = prio > 0 ? prio : t.placed;
                if (want >= 64 && want <= 191)
                    sceKernelChangeThreadPriority(t.id, want);
            }
        }
        // Round 130: sample / line / lastFrame from the frame log's thread (log76) or, with log76 off, the game
        // thread; an A/B of log76 changes hands between windows.
        std::mutex g_sampleMutex;
        void sample()
        {
            std::lock_guard<std::mutex> sampleLock(g_sampleMutex);
            const int n = g_slotCount.load(std::memory_order_acquire);
            for (int k = 0; k < kKinds; ++k)
                g_lastCpuUs[k] = g_lastPreempts[k] = g_lastMoves[k] = 0;
            for (int i = 0; i < n; ++i)
            {
                Slot &t = g_slots[i];
                SceKernelThreadInfo info{};
                info.size = sizeof(info);
                if (sceKernelGetThreadInfo(t.id, &info) < 0)
                    continue;
                if (t.seen)
                {
                    g_lastCpuUs[t.kind] += info.runClocks - t.clocks;
                    g_lastPreempts[t.kind] += info.threadPreemptCount - t.preempts;
                    g_lastMoves[t.kind] += static_cast<uint32_t>(info.changeCpuCount) - t.moves;
                }
                t.seen = true;
                t.clocks = info.runClocks;
                t.preempts = info.threadPreemptCount;
                t.moves = static_cast<uint32_t>(info.changeCpuCount);
            }
            for (int k = 0; k < kKinds; ++k)
                g_cpuUs[k] += g_lastCpuUs[k], g_preempts[k] += g_lastPreempts[k], g_moves[k] += g_lastMoves[k];
        }
        int line(char *out, size_t room, double frames, bool reset, bool lastFrame)
        {
            std::lock_guard<std::mutex> sampleLock(g_sampleMutex);
            const uint64_t *cpu = lastFrame ? g_lastCpuUs : g_cpuUs, *pre = lastFrame ? g_lastPreempts : g_preempts, *mov = lastFrame ? g_lastMoves : g_moves;
            if (lastFrame)
                frames = 1.0;
            int at = 0;
            if (room)
                out[0] = 0;
            bool any = false;
            {
                // Nothing counted (Vita3K has no run clocks): no column.
                uint64_t total = 0;
                for (int k = 0; k < kKinds; ++k)
                    total += cpu[k] + pre[k] + mov[k];
                if (!total)
                {
                    if (reset)
                        for (int k = 0; k < kKinds; ++k)
                            g_cpuUs[k] = g_preempts[k] = g_moves[k] = 0;
                    return 0;
                }
            }
            for (int k = 0; k < kKinds && static_cast<size_t>(at) < room; ++k)
            {
                bool have = false;
                for (int i = 0; i < g_slotCount.load(std::memory_order_acquire); ++i)
                    have |= g_slots[i].kind == k;
                if (!have)
                    continue;
                at += std::snprintf(out + at, room - at, "%s %s %.1f (%.0fp %.0fm)", any ? "," : " | cpu", kNames[k], cpu[k] / frames / 1000.0,
                                    pre[k] / frames, mov[k] / frames);
                any = true;
            }
            if (reset)
                for (int k = 0; k < kKinds; ++k)
                    g_cpuUs[k] = g_preempts[k] = g_moves[k] = 0;
            return at;
        }
        // Round 76: line(..., lastFrame = true)'s numbers, and its text from them.
        void lastFrame(Snapshot &s)
        {
            std::lock_guard<std::mutex> sampleLock(g_sampleMutex);
            s.kinds = 0;
            for (int k = 0; k < kKinds; ++k)
            {
                s.cpu[k] = g_lastCpuUs[k];
                s.pre[k] = g_lastPreempts[k];
                s.mov[k] = g_lastMoves[k];
            }
            for (int i = 0; i < g_slotCount.load(std::memory_order_acquire); ++i)
                s.kinds |= 1u << g_slots[i].kind;
        }
        int lineOf(const Snapshot &s, char *out, size_t room)
        {
            int at = 0;
            if (room)
                out[0] = 0;
            uint64_t total = 0;
            for (int k = 0; k < kKinds; ++k)
                total += s.cpu[k] + s.pre[k] + s.mov[k];
            if (!total)
                return 0;
            bool any = false;
            for (int k = 0; k < kKinds && static_cast<size_t>(at) < room; ++k)
            {
                if (!(s.kinds & (1u << k)))
                    continue;
                if (g_log105) // round 105: the same text without newlib's dtoa
                    at += fmt105(out + at, room - at, "%s %s %.1f (%.0fp %.0fm)", any ? "," : " | cpu", kNames[k], s.cpu[k] / 1.0 / 1000.0,
                                 s.pre[k] / 1.0, s.mov[k] / 1.0);
                else
                    at += std::snprintf(out + at, room - at, "%s %s %.1f (%.0fp %.0fm)", any ? "," : " | cpu", kNames[k], s.cpu[k] / 1.0 / 1000.0,
                                        s.pre[k] / 1.0, s.mov[k] / 1.0);
                any = true;
            }
            return at;
        }
        // Round K3: the [k3] line's thread list: every noted thread's kind, name, mask as sceKernelGetThreadCpuAffinityMask
        // reports it (the info block's when the two differ), priority, and CPU ms per frame since the last list (run
        // clocks; "-" where the system counts none, as in Vita3K).
        int k3Line(char *out, size_t room, unsigned long long frame)
        {
            static uint64_t prevClocks[kSlots] = {};
            static bool prevSeen[kSlots] = {};
            static unsigned long long prevFrame = 0;
            static int lists = 0;
            if (!room)
                return 0;
            out[0] = 0;
            int at = 0;
            auto add = [&](const char *fmt, auto... args)
            {
                if (static_cast<size_t>(at) + 1 >= room)
                    return;
                const int w = std::snprintf(out + at, room - at, fmt, args...);
                if (w > 0)
                    at = std::min(at + w, static_cast<int>(room) - 1);
            };
            const uint32_t set = k3Kinds();
            add("K3 set");
            for (int k = 0, first = 1; k < kKinds; ++k)
                if (set & (1u << k))
                {
                    add("%s%s", first ? " " : ",", kNames[k]);
                    first = 0;
                }
            {
                const char *e = std::getenv("SOTC_K3_WIDE");
                add(" -> %s; ", ps2x_k3_state() != 2 ? "not moved" : e && e[0] && e[0] != '0' ? "0xe0000" : "0x80000");
            }
            const unsigned long long df = frame > prevFrame ? frame - prevFrame : 0;
            const int n = g_slotCount.load(std::memory_order_acquire);
            int on3 = 0, cpuSeen = 0;
            add("threads %d (mask/priority/cpu ms a frame over %llu frames):", n, df);
            for (int i = 0; i < n && i < kSlots; ++i)
            {
                const Slot &t = g_slots[i];
                SceKernelThreadInfo info{};
                info.size = sizeof(info);
                const bool have = sceKernelGetThreadInfo(t.id, &info) >= 0;
                const int m = sceKernelGetThreadCpuAffinityMask(t.id);
                if (m > 0 && (m & SCE_KERNEL_CPU_MASK_SYSTEM))
                    ++on3;
                add(" %s %s 0x%x", kNames[t.kind], have ? info.name : "(gone)", static_cast<unsigned>(m));
                if (have && static_cast<unsigned>(m) != static_cast<unsigned>(info.currentCpuAffinityMask))
                    add(" (info 0x%x)", static_cast<unsigned>(info.currentCpuAffinityMask));
                if (have)
                    add("/%d", info.currentPriority);
                if (have && df && info.runClocks)
                {
                    const uint64_t base = prevSeen[i] ? prevClocks[i] : 0;
                    add("/%.2f", static_cast<double>(info.runClocks - base) / static_cast<double>(df) / 1000.0);
                    ++cpuSeen;
                }
                else
                    add("/-");
                add(";");
                if (have)
                {
                    prevClocks[i] = info.runClocks;
                    prevSeen[i] = true;
                }
            }
            add(" on core 3: %d of %d%s", on3, n, cpuSeen ? "" : " (no run clocks: cpu -)");
            if (!lists && cpuSeen)
                add(" (first list: cpu since each thread's start over every frame so far)");
            ++lists;
            prevFrame = frame;
            return at;
        }
        int k3Count() { return g_slotCount.load(std::memory_order_acquire); }
#else
        void place(Kind) {}
        void pl1Apply(bool) {}
        void pl1Own(int) {}
        void setKindPriority(Kind, int) {}
        void sample() {}
        int line(char *out, size_t room, double, bool, bool)
        {
            if (room)
                out[0] = 0;
            return 0;
        }
        void lastFrame(Snapshot &s) { s = Snapshot{}; }
        int lineOf(const Snapshot &, char *out, size_t room)
        {
            if (room)
                out[0] = 0;
            return 0;
        }
#endif
    }

    namespace
    {
        // Round 34 (the Vita, logCaptureStderr): stderr's own file, which the
        // writer alone writes once every stderr line goes through the ring.
        int g_logSinkFd = -1;
#if defined(__vita__)
        // Round V2: back from standby / LiveArea the Vita has closed the log file's handle (the console
        // logs ended at the suspend): a write that fails opens err.txt again (appending), at most once
        // a second, and writes again.
        std::atomic<bool> g_logTestFail{false};
        __attribute__((noinline, cold)) bool logSinkReopen()
        {
            static uint64_t lastTry = 0;
            const uint64_t now = sceKernelGetProcessTimeWide();
            if (lastTry && now - lastTry < 1000000u)
                return false;
            lastTry = now;
            ::close(g_logSinkFd);
            const int fd = ::open("ux0:data/celosia/err.txt", O_WRONLY | O_CREAT | O_APPEND, 0666);
            if (fd < 0)
                return false;
            g_logSinkFd = fd;
            static const char kNote[] = "[resume] log file opened again (its handle was closed: a suspend)\n";
            (void)!::write(fd, kNote, sizeof(kNote) - 1);
            return true;
        }
#endif
        void logSinkWrite(const char *p, size_t n)
        {
#if defined(__vita__)
            if (g_logSinkFd >= 0)
            {
                bool reopened = false;
                while (n)
                {
                    ssize_t w;
                    if (__builtin_expect(g_logTestFail.load(std::memory_order_relaxed), 0) && g_logTestFail.exchange(false))
                        w = -1; // (SOTC_TEST_SUSPEND: as a write on a handle the system closed)
                    else
                        w = ::write(g_logSinkFd, p, n);
                    if (__builtin_expect(w <= 0, 0))
                    {
                        if (!reopened && logSinkReopen())
                        {
                            reopened = true;
                            continue;
                        }
                        return;
                    }
                    p += w;
                    n -= static_cast<size_t>(w);
                }
                return;
            }
#endif
            std::fwrite(p, 1, n, stderr);
        }
        struct LogRing
        {
            static constexpr size_t kBytes = 512u * 1024u;
            std::mutex mutex, outMutex;
            std::vector<char> data = std::vector<char>(kBytes);
            size_t used = 0;     // bytes waiting
            uint64_t dropped = 0; // lines not taken (no room)
            bool started = false;
            std::vector<char> out = std::vector<char>(kBytes); // the writer's
            void write()
            {
                std::lock_guard<std::mutex> outLock(outMutex);
                size_t n;
                uint64_t lost;
                {
                    std::lock_guard<std::mutex> lock(mutex);
                    n = used;
                    lost = dropped;
                    if (n)
                        std::memcpy(out.data(), data.data(), n);
                    used = 0;
                    dropped = 0;
                }
                if (n)
                    logSinkWrite(out.data(), n);
                if (lost)
                {
                    char line[96];
                    const int m = std::snprintf(line, sizeof(line), "[log] %llu lines dropped (the ring was full)\n", static_cast<unsigned long long>(lost));
                    if (m > 0)
                        logSinkWrite(line, static_cast<size_t>(m));
                }
            }
            void loop()
            {
                ThreadNaming::SetCurrentThreadName("LogWriter");
                threads::place(threads::kLog);
                ps2_hang::iam(ps2_hang::kLog); // round HW1
                for (;;)
                {
                    ps2_hang::mark(ps2_hang::kLog, "sleeps 50 ms");
                    std::this_thread::sleep_for(std::chrono::milliseconds(50));
                    ps2_hang::mark(ps2_hang::kLog, "writes the ring to err.txt");
                    write();
                    ps2_hang::mark(ps2_hang::kLog, "writes flight.txt"); // round CR3: the flight recorder's new events
                    flight::flush();
                }
            }
        };
        LogRing &logRing()
        {
            static LogRing *r = []
            {
                LogRing *ring = new LogRing; // never destroyed (the writer runs to the end)
#if defined(__vita__)
                ps2_hang::noteMutex("log ring", &ring->mutex); // round HW1
                ps2_hang::noteMutex("log out", &ring->outMutex);
                ps2_hang::noteLogRing([] { return ps2_hang::LogView{logRing().data.data(), logRing().used, logRing().dropped}; });
#endif
                return ring;
            }();
            return *r;
        }
        bool logAsync()
        {
            static const bool on = []
            {
                const char *e = std::getenv("SOTC_LOG_ASYNC");
#if defined(__vita__)
                return !e || std::atoi(e) != 0;
#else
                return e && std::atoi(e) != 0;
#endif
            }();
            return on;
        }
    }
    bool g_build105 = true;
    bool g_log105 = true;
    bool g_render105 = true;
    namespace
    {
        // Round 105: fmt105's text, like snprintf's (the count is the whole
        // text's; what fits is written, then the 0).
        struct Out105
        {
            char *p;
            size_t room, n = 0;
            void put(char c)
            {
                if (n + 1u < room)
                    p[n] = c;
                ++n;
            }
            void put(const char *s, size_t len)
            {
                for (size_t i = 0; i < len; ++i)
                    put(s[i]);
            }
            void putU32(uint32_t v, int minDigits = 1)
            {
                char d[12];
                int k = 0;
                do
                {
                    d[k++] = static_cast<char>('0' + v % 10u);
                    v /= 10u;
                } while (v);
                while (k < minDigits)
                    d[k++] = '0';
                while (k)
                    put(d[--k]);
            }
            void putU64(unsigned long long v)
            {
                if (v <= 0xFFFFFFFFull)
                {
                    putU32(static_cast<uint32_t>(v));
                    return;
                }
                char d[24];
                const int k = std::snprintf(d, sizeof(d), "%llu", v);
                put(d, static_cast<size_t>(k));
            }
            void putI64(long long v)
            {
                if (v < 0)
                {
                    put('-');
                    putU64(0ull - static_cast<unsigned long long>(v));
                }
                else
                    putU64(static_cast<unsigned long long>(v));
            }
            // %.<prec>f: v * 10^prec rounded to an integer as printf would
            // (the exact value's nearest, ties to even): where the product
            // lies within ~1e-6 of a half (it may have rounded across it),
            // too large, -0, NaN or inf: snprintf for this number.
            void putF(double v, int prec)
            {
                static const double kScale[4] = {1.0, 10.0, 100.0, 1000.0};
                static const uint32_t kScaleU[4] = {1u, 10u, 100u, 1000u};
                const bool neg = std::signbit(v);
                const double a = std::fabs(v);
                const double s = a * kScale[prec];
                bool slow = !(s < 4.0e9) || (neg && a == 0.0);
                uint32_t r = 0;
                if (!slow)
                {
                    const double whole = std::floor(s);
                    const double frac = s - whole;
                    if (std::fabs(frac - 0.5) < 1e-6)
                        slow = true;
                    else
                    {
                        r = static_cast<uint32_t>(whole) + (frac > 0.5 ? 1u : 0u);
                        if (r < static_cast<uint32_t>(whole)) // (wrapped)
                            slow = true;
                    }
                }
                if (slow)
                {
                    char d[64];
                    static const char *const kFormat[4] = {"%.0f", "%.1f", "%.2f", "%.3f"};
                    const int k = std::snprintf(d, sizeof(d), kFormat[prec], v);
                    if (k > 0)
                        put(d, std::min(static_cast<size_t>(k), sizeof(d) - 1u));
                    return;
                }
                if (neg)
                    put('-');
                putU32(r / kScaleU[prec]);
                if (prec)
                {
                    put('.');
                    putU32(r % kScaleU[prec], prec);
                }
            }
        };
        int vfmt105(char *out, size_t room, const char *format, va_list args)
        {
            va_list whole;
            va_copy(whole, args);
            Out105 o{out, room};
            for (const char *f = format; *f; ++f)
            {
                if (*f != '%')
                {
                    o.put(*f);
                    continue;
                }
                const char *spec = f + 1;
                if (*spec == '%')
                {
                    o.put('%');
                    f = spec;
                    continue;
                }
                int prec = -1;
                if (*spec == '.' && spec[1] >= '0' && spec[1] <= '3' && spec[2] == 'f')
                {
                    prec = spec[1] - '0';
                    spec += 2;
                }
                int longs = 0;
                bool size = false;
                while (*spec == 'l')
                    ++longs, ++spec;
                if (*spec == 'z')
                    size = true, ++spec;
                const char c = *spec;
                bool ok = true;
                if (prec >= 0)
                    o.putF(va_arg(args, double), prec);
                else if (c == 's' && !longs && !size)
                {
                    const char *s = va_arg(args, const char *);
                    o.put(s ? s : "(null)", std::strlen(s ? s : "(null)"));
                }
                else if (c == 'c' && !longs && !size)
                    o.put(static_cast<char>(va_arg(args, int)));
                else if ((c == 'd' || c == 'i') && !size)
                    o.putI64(longs >= 2 ? va_arg(args, long long) : longs ? va_arg(args, long) : va_arg(args, int));
                else if (c == 'u' || c == 'x')
                {
                    const unsigned long long v = size ? va_arg(args, size_t) : longs >= 2 ? va_arg(args, unsigned long long) : longs ? va_arg(args, unsigned long) : va_arg(args, unsigned);
                    if (c == 'u')
                        o.putU64(v);
                    else
                    {
                        char d[24];
                        const int k = std::snprintf(d, sizeof(d), "%llx", v);
                        o.put(d, static_cast<size_t>(k));
                    }
                }
                else
                    ok = false;
                if (!ok)
                {
                    // Another conversion (a width, a flag ...): all of it as vsnprintf would.
                    const int n = std::vsnprintf(out, room, format, whole);
                    va_end(whole);
                    return n;
                }
                f = spec;
            }
            va_end(whole);
            if (room)
                out[std::min(o.n, room - 1u)] = 0;
            return static_cast<int>(o.n);
        }
    }
    int fmt105(char *out, size_t room, const char *format, ...)
    {
        va_list args;
        va_start(args, format);
        const int n = vfmt105(out, room, format, args);
        va_end(args);
        return n;
    }
    void logf105(const char *format, ...)
    {
        char line[2048];
        va_list args;
        va_start(args, format);
        if (!logAsync())
        {
            std::vfprintf(stderr, format, args);
            va_end(args);
            return;
        }
        int n = vfmt105(line, sizeof(line), format, args);
        va_end(args);
        if (n <= 0)
            return;
        if (static_cast<size_t>(n) >= sizeof(line))
        {
            n = static_cast<int>(sizeof(line) - 1u);
            line[n - 1] = '\n'; // cut, still a line
        }
        logBytes(line, static_cast<size_t>(n));
    }
    void logf(const char *format, ...)
    {
        char line[2048];
        va_list args;
        va_start(args, format);
        if (!logAsync())
        {
            std::vfprintf(stderr, format, args);
            va_end(args);
            return;
        }
        int n = std::vsnprintf(line, sizeof(line), format, args);
        va_end(args);
        if (n <= 0)
            return;
        if (static_cast<size_t>(n) >= sizeof(line))
        {
            n = static_cast<int>(sizeof(line) - 1u);
            line[n - 1] = '\n'; // cut, still a line
        }
        logBytes(line, static_cast<size_t>(n));
    }
    void logBytes(const char *bytes, size_t n)
    {
        if (!n)
            return;
        LogRing &r = logRing();
        bool start = false;
        {
            std::lock_guard<std::mutex> lock(r.mutex);
            if (!r.started)
                r.started = start = true;
            if (r.used + n <= LogRing::kBytes)
            {
                std::memcpy(r.data.data() + r.used, bytes, n);
                r.used += n;
            }
            else
                ++r.dropped;
        }
        if (start)
        {
#if defined(__vita__)
            const unsigned int stackDefault = _pthread_stack_default_user;
            _pthread_stack_default_user = 64u * 1024u;
#endif
            std::thread([] { logRing().loop(); }).detach();
            std::atexit([] { logRing().write(); }); // what is left at a normal exit
#if defined(__vita__)
            _pthread_stack_default_user = stackDefault;
#endif
        }
    }
    void logFlush()
    {
        if (logAsync())
            logRing().write();
    }
#if defined(__vita__)
    namespace
    {
        _READ_WRITE_RETURN_TYPE stderrToRing(struct _reent *, void *, const char *buf, _READ_WRITE_BUFSIZE_TYPE n)
        {
            if (n > 0)
                logBytes(buf, static_cast<size_t>(n));
            return n;
        }
    }
#endif
    void logCaptureStderr()
    {
#if defined(__vita__)
        // Round V2: after a resume, stderr / stdout written straight to their files (SOTC_LOG_STDERR=0,
        // the console's env.txt) are opened again, appending (the ring's writer reopens its own handle).
        ps2_resume::g_logResume = []
        {
            if (g_logSinkFd >= 0)
                return;
            std::freopen("ux0:data/celosia/err.txt", "a", stderr);
            std::setvbuf(stderr, nullptr, _IONBF, 0);
            std::freopen("ux0:data/celosia/log.txt", "a", stdout);
            std::setvbuf(stdout, nullptr, _IOLBF, 0);
        };
        const char *e = ps2_diag::env("SOTC_LOG_STDERR");
        if (!logAsync() || (e && std::atoi(e) == 0))
            return;
        std::fflush(stderr);
        g_logSinkFd = fileno(stderr);
        ps2_resume::g_testCloseLog = [] { g_logTestFail.store(true, std::memory_order_relaxed); };
        if (g_logSinkFd < 0)
            return;
        stderr->_write = stderrToRing;
        std::fprintf(stderr, "[log] every stderr line through the log ring from here on (SOTC_LOG_STDERR=0: each written at once)\n");
#endif
    }

    std::atomic<uint64_t> g_frontSkinned{0};
    void noteFrontendMemory(uint64_t skinnedPackets) { g_frontSkinned.store(skinnedPackets, std::memory_order_relaxed); }
    uint64_t frontendMemory() { return g_frontSkinned.load(std::memory_order_relaxed); }
    // buildAsync's worker: one thread, jobs in the order given. The waits
    // look again every 2 ms (Vita3K lost newlib condition wake-ups now and
    // then, see the GL backend's hand-over).
    struct AsyncBuilds
    {
        // A job: the AsyncWork, or (the std::function form) a FnWork around it.
        struct FnWork final : AsyncWork
        {
            std::vector<uint64_t> more; // ids past the first two
            std::function<void()> fnWork, fnFinish;
            void work() override
            {
                if (fnWork)
                    fnWork();
            }
            void finish() override
            {
                if (fnFinish)
                    fnFinish();
            }
            const std::vector<uint64_t> *moreIds() const override { return &more; }
        };
        struct Job
        {
            AsyncWork *w = nullptr;
        };
        std::mutex mutex;
        std::condition_variable wake;
        std::deque<Job> todo;
        std::deque<Job> todoFirst; // round VB2: jobs marked AsyncWork::first, taken before todo's
        std::vector<Job> done;
        bool started = false;
        // The game thread's: ids of jobs not taken up yet (asked at every draw
        // while builds are out: a flat set, no division per lookup).
        IdSet pending;
        // Release 0.4.0: the hand-over side (pending, staged, started) has a lock of its own. It was taken for the game thread's
        // alone, but two threads use it: the hook worker (a model job that queues its packets' builds, and asks at its draws)
        // still runs the last frame's jobs while the game thread is in the next frame's logic (round 34's deferred kick), and
        // there a file's last step queues the arrived model's or texture's build (round WV1). Two at once in `staged` could hand
        // one job over twice: made, deleted, and made again by the build thread (a jump to 0, 1 run in 35, round U3's m0).
        // Order: front, then mutex. Never held while a job's finish() runs (it asks for pending itself).
        mutable std::mutex front;
        std::atomic<uint32_t> pendingCount{0}; // pending.size(): a draw's first question, without the lock
        std::atomic<uint32_t> met{0};          // times the lock was found taken (each one was the race before)
        std::unique_lock<std::mutex> lockFront()
        {
            std::unique_lock<std::mutex> lock(front, std::try_to_lock);
            if (!lock.owns_lock())
            {
                const uint32_t n = met.fetch_add(1u, std::memory_order_relaxed) + 1u;
                if ((n & (n - 1u)) == 0u)
                    std::fprintf(stderr, "[builds] two threads at the build queue at once: %u so far\n", n);
                lock.lock();
            }
            return lock;
        }
        bool isPending(uint64_t id) const
        {
            std::lock_guard<std::mutex> lock(front);
            return pending.count(id) != 0u;
        }
        bool anyPending() const { return pendingCount.load(std::memory_order_acquire) != 0u; }
        // The game thread's: jobs made this frame not handed over yet (round
        // 13: handed over 32 at a time and at the frame's end, one lock and
        // one wake-up for them, not one each: an area change queues ~1 200).
        std::vector<Job> staged;
        void flush()
        {
            const std::unique_lock<std::mutex> lock = lockFront();
            flushStaged();
        }
        void flushStaged() // (front held)
        {
            if (staged.empty())
                return;
            bool sleeper = false;
            {
                std::lock_guard<std::mutex> lock(mutex);
                for (Job &job : staged)
                    (job.w && job.w->first ? todoFirst : todo).push_back(std::move(job));
                sleeper = sleeping;
            }
            staged.clear();
            wake.notify_one();
#if defined(__vita__)
            if (sleeper && sema >= 0)
                sceKernelSignalSema(sema, 1);
#else
            (void)sleeper;
#endif
        }
        std::vector<Job> finished;            // the game thread's (kept for its capacity)

        void loop()
        {
            ThreadNaming::SetCurrentThreadName("BuildWorker");
            // Off core 0 (the game thread's); the render thread has core 2.
            threads::place(threads::kBuild);
            ps2_hang::iam(ps2_hang::kBuild); // round HW1
            ps2_hang::noteMutex("builds", &mutex);
            for (;;)
            {
                Job job;
                ps2_hang::mark(ps2_hang::kBuild, "waits for a build");
                {
                    std::unique_lock<std::mutex> lock(mutex);
                    while (todo.empty() && todoFirst.empty())
                    {
#if defined(__vita__)
                        // Round 105 (build105): idle on a kernel semaphore
                        // (flush signals it when this side said it sleeps,
                        // both under the mutex: no wake-up lost; a count, so
                        // a signal before the wait is kept), 20 ms timeout as
                        // the hook worker's. It looked every 2 ms (the
                        // console: ~25 timed waits a frame for nothing, the
                        // thread's ~2.5 ms of CPU a frame on cores 1-2 with
                        // no builds).
                        if (sema >= 0 && g_build105)
                        {
                            sleeping = true;
                            lock.unlock();
                            SceUInt timeout = 20000;
                            sceKernelWaitSema(sema, 1, &timeout);
                            lock.lock();
                            sleeping = false;
                            continue;
                        }
#endif
                        wake.wait_for(lock, std::chrono::milliseconds(2));
                    }
                    std::deque<Job> &from = todoFirst.empty() ? todo : todoFirst;
                    job = std::move(from.front());
                    from.pop_front();
                }
                ps2_hang::mark(ps2_hang::kBuild, "in a build");
                if (job.w)
                    job.w->work();
                std::lock_guard<std::mutex> lock(mutex);
                done.push_back(std::move(job));
            }
        }
        bool sleeping = false; // the worker waits on the semaphore (under the mutex)
        int sema = -1;         // round 105: the idle worker's wake-up (the Vita)
        void start()
        {
            if (started)
                return;
            started = true;
#if defined(__vita__)
            sema = sceKernelCreateSema("BuildWake", 0, 0, 1, nullptr);
            const unsigned int stackDefault = _pthread_stack_default_user;
            _pthread_stack_default_user = 256u * 1024u;
#endif
            std::thread([this] { loop(); }).detach();
#if defined(__vita__)
            _pthread_stack_default_user = stackDefault;
#endif
        }
        // At a frame's start (game thread): what the worker made goes to the
        // backend; with SOTC_TAKEUP_BUDGET=<n>, at most n jobs a frame, the
        // rest staying pending (their draws held) for the next frames, in
        // order. Off by default: round 12 tried it (160, with
        // SOTC_ASYNC_BUDGET=200) on an area change (~1 200 builds finished at
        // once, 1.7 MB of meshes in one frame): in calibrated Vita3K the
        // transition's frames stayed 160-220 ms (the held packets go through
        // the hook every frame) and the transition took ~900 ms more than
        // once, not less (docs/decomp.md, round 12).
        static uint32_t takeUpBudget()
        {
            static const uint32_t budget = std::getenv("SOTC_TAKEUP_BUDGET") ? static_cast<uint32_t>(std::atoi(std::getenv("SOTC_TAKEUP_BUDGET"))) : 0u;
            return budget;
        }
        // Jobs a frame may queue (asyncBudgetLeft): SOTC_ASYNC_BUDGET, 0 = no limit.
        // Round 36: 500 by default on the Vita. The console's area changes
        // queued up to ~1 500 builds in one frame (a copy of each packet's
        // bytes and an allocation, on the model jobs' worker: 84 ms of jobs,
        // the game thread joined it for 71 ms, round 35's slow 2013); past
        // the budget a draw is left out like one still on the worker and
        // queued at a later frame.
        static uint32_t queueBudget()
        {
#if defined(__vita__)
            constexpr uint32_t kDefault = 500u;
#else
            constexpr uint32_t kDefault = 0u;
#endif
            static const uint32_t budget = std::getenv("SOTC_ASYNC_BUDGET") ? static_cast<uint32_t>(std::atoi(std::getenv("SOTC_ASYNC_BUDGET"))) : kDefault;
            return budget;
        }
        // Round 36: the finished builds taken up at a frame's start for at
        // most this long (the uploads they make go to the backend from the
        // game thread; round 35's slow 5850 took up 668 at once, 894 meshes,
        // 52 ms); the rest at the next frames, in order, their draws held
        // meanwhile. SOTC_TAKEUP_MS (the Vita: 8; 0: all at once, as before).
        static uint64_t takeUpUs()
        {
#if defined(__vita__)
            constexpr double kDefault = 8.0;
#else
            constexpr double kDefault = 0.0;
#endif
            static const uint64_t us = static_cast<uint64_t>((std::getenv("SOTC_TAKEUP_MS") ? std::atof(std::getenv("SOTC_TAKEUP_MS")) : kDefault) * 1000.0);
            return us;
        }
        std::atomic<uint32_t> queuedThisFrame{0};
        uint64_t takeUpsSplit = 0;
        void takeUp()
        {
            queuedThisFrame = 0;
            flush();
            if (!anyPending())
                return;
            {
                std::lock_guard<std::mutex> lock(mutex);
                const uint32_t budget = takeUpBudget();
                if (!budget || done.size() <= budget)
                    finished.swap(done);
                else
                {
                    finished.assign(std::make_move_iterator(done.begin()), std::make_move_iterator(done.begin() + budget));
                    done.erase(done.begin(), done.begin() + budget);
                }
            }
            const uint64_t limitUs = takeUpUs();
            const uint64_t start = limitUs ? nowUs() : 0u;
            size_t taken = 0;
            for (Job &job : finished)
            {
                if (limitUs && taken && (taken & 7u) == 0u && nowUs() - start >= limitUs)
                    break;
                ++taken;
                AsyncWork *w = job.w;
                {
                    const std::unique_lock<std::mutex> lock = lockFront();
                    for (uint32_t i = 0; i < w->idCount && i < 2u; ++i)
                        pending.erase(w->ids[i]);
                    if (const std::vector<uint64_t> *more = w->moreIds())
                        for (uint64_t id : *more)
                            pending.erase(id);
                    pendingCount.store(static_cast<uint32_t>(pending.size()), std::memory_order_release);
                }
                w->finish();
                delete w;
            }
            if (taken < finished.size())
            {
                // Not taken up this frame: back at the front, in order.
                std::lock_guard<std::mutex> lock(mutex);
                done.insert(done.begin(), std::make_move_iterator(finished.begin() + static_cast<std::ptrdiff_t>(taken)), std::make_move_iterator(finished.end()));
                ++takeUpsSplit;
            }
            if (tuning().frameTiming())
                frameCounters().asyncDone += static_cast<uint32_t>(taken);
            finished.clear();
        }
    };
    AsyncBuilds *g_asyncBuilds = nullptr;
    AsyncBuilds &asyncBuildsFirst()
    {
        static AsyncBuilds *a = new AsyncBuilds(); // never destroyed: its thread runs to the end
        g_asyncBuilds = a;
        return *a;
    }
    // Asked for every draw: a plain pointer once made (a function-local static
    // costs a guard check with a memory barrier at each call on the Vita).
    inline AsyncBuilds &asyncBuilds() { return g_asyncBuilds ? *g_asyncBuilds : asyncBuildsFirst(); }
    bool buildAsync(AsyncWork *job)
    {
        if (!tuning().asyncBuilds || !backend())
        {
            delete job;
            return false;
        }
        AsyncBuilds &a = asyncBuilds();
        const std::unique_lock<std::mutex> lock = a.lockFront();
        a.start();
        a.queuedThisFrame.fetch_add(1u, std::memory_order_relaxed);
        for (uint32_t i = 0; i < job->idCount && i < 2u; ++i)
            a.pending.insert(job->ids[i]);
        if (const std::vector<uint64_t> *more = job->moreIds())
            for (uint64_t id : *more)
                a.pending.insert(id);
        a.pendingCount.store(static_cast<uint32_t>(a.pending.size()), std::memory_order_release);
        a.staged.push_back({job});
        if (a.staged.size() >= 32u)
            a.flushStaged();
        if (tuning().frameTiming())
            ++frameCounters().asyncJobs;
        return true;
    }
    bool buildAsync(std::vector<uint64_t> ids, std::function<void()> work, std::function<void()> finish)
    {
        if (!tuning().asyncBuilds || !backend())
            return false;
        auto *job = new AsyncBuilds::FnWork();
        for (uint64_t id : ids)
        {
            if (job->idCount < 2u)
                job->ids[job->idCount++] = id;
            else
                job->more.push_back(id);
        }
        job->fnWork = std::move(work);
        job->fnFinish = std::move(finish);
        return buildAsync(job);
    }
    bool asyncBudgetLeft()
    {
        const AsyncBuilds &a = asyncBuilds();
        const uint32_t budget = AsyncBuilds::queueBudget();
        return !budget || a.queuedThisFrame < budget;
    }
    bool asyncPending(uint64_t id)
    {
        const AsyncBuilds &a = asyncBuilds();
        return a.anyPending() && a.isPending(id);
    }

    // While the scene recorder records, what it has not got yet is "not
    // there": the hooks build and upload it again, and it is recorded.
    inline bool recorded(uint64_t id) { return !native_recorder::active() || native_recorder::front::known(id); }
    bool hasMesh(uint64_t id)
    {
        return backend() && ((g_backend->hasMesh(id) && recorded(id)) || asyncPending(id));
    }
    bool meshKnown(uint64_t id) { return backend() && g_backend->hasMesh(id) && recorded(id); }
    uint64_t meshEvictions() { return (backend() ? g_backend->meshEvictions() : 0u) + native_recorder::front::epoch(); }
    // SOTC_NATIVE_LOG_UPLOADS=1: uploads per frame (meshes: static / per-frame
    // ones, the ids with a top bit set; textures), every 60 frames.
    struct UploadStats
    {
        bool on = ps2_diag::env("SOTC_NATIVE_LOG_UPLOADS") != nullptr;
        uint64_t frames = 0, staticMeshes = 0, staticBytes = 0, frameMeshes = 0, frameBytes = 0, textures = 0, textureBytes = 0, draws = 0;
    } g_uploads;
    std::vector<uint64_t> *g_drawTap = nullptr;
    bool g_drawTapOnly = false;
    void setDrawTap(std::vector<uint64_t> *tap) { g_drawTap = tap; }
    std::vector<uint64_t> *drawTap() { return g_drawTap; }
    void setDrawTapOnly(bool only) { g_drawTapOnly = only; }
    uint64_t tapHash(uint64_t h, const void *p, size_t n)
    {
        const uint8_t *b = static_cast<const uint8_t *>(p);
        for (size_t i = 0; i < n; ++i)
            h = (h ^ b[i]) * 0x100000001b3ull;
        return h;
    }
    // Round SP2 (testing, docs/sp2.md): SOTC_DRAW_HASH=1: one `[dhash]` line a frame (endFrame) with a hash of the frame's
    // draws in their order (each draw's mesh, state, matrix and lights as tapDraw hashes them, a per-frame mesh by its
    // vertex / index content instead of its frame-counter id) and an order-free sum of hashes of everything uploaded that
    // frame (static meshes, skinned meshes, textures by id and content, the frame palettes' last content), tagged with the
    // game frame sotc_native names (drawHashFrame). Two runs of one replay (SOTC_INPUT_REPLAY) must print the same lines
    // when a change leaves the picture's inputs as they were. Not read in a release build.
    namespace dh
    {
        const bool g_on = ps2_diag::env("SOTC_DRAW_HASH") != nullptr && std::atoi(ps2_diag::env("SOTC_DRAW_HASH")) != 0;
        std::mutex g_mutex;
        uint64_t g_draws = 0xcbf29ce484222325ull, g_uploads = 0, g_count = 0, g_frame = ~0ull;
        std::unordered_map<uint64_t, uint64_t> g_frameMeshes; // a per-frame mesh's id -> its content's hash
        std::unordered_map<uint32_t, uint64_t> g_palettes;    // a frame palette's handle -> its last content's hash
        const Vertex *g_room = nullptr;
        const uint32_t *g_roomIndices = nullptr;
        uint32_t g_roomBase = 0;
        inline uint64_t mix(uint64_t h, const void *p, size_t n)
        {
            const uint8_t *b = static_cast<const uint8_t *>(p);
            for (size_t i = 0; i < n; ++i)
                h = (h ^ b[i]) * 0x100000001b3ull;
            return h;
        }
        inline uint64_t content(uint64_t id, const void *p, size_t n, const void *q = nullptr, size_t m = 0)
        {
            uint64_t h = mix(0xcbf29ce484222325ull, &id, 8);
            h = mix(h, p, n);
            if (q)
                h = mix(h, q, m);
            return h ^ (h >> 29);
        }
        void upload(uint64_t h)
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_uploads += h;
        }
    }
    void drawHashFrame(uint64_t frame)
    {
        if (dh::g_on)
            dh::g_frame = frame;
    }
    void uploadMesh(uint64_t id, const Vertex *vertices, uint32_t count, bool perFrame)
    {
        if (dh::g_on)
        {
            const uint64_t h = dh::content(perFrame ? 0u : id, vertices, static_cast<size_t>(count) * sizeof(Vertex));
            std::lock_guard<std::mutex> lock(dh::g_mutex);
            if (perFrame)
                dh::g_frameMeshes[id] = h;
            else
                dh::g_uploads += h;
        }
        if (g_uploads.on)
        {
            (perFrame ? g_uploads.frameMeshes : g_uploads.staticMeshes) += 1;
            (perFrame ? g_uploads.frameBytes : g_uploads.staticBytes) += static_cast<uint64_t>(count) * sizeof(Vertex);
        }
        if (native_recorder::active())
            native_recorder::front::mesh(id, vertices, count, perFrame);
        if (!backend())
            return;
        if (!tuning().frameTiming())
        {
            g_backend->uploadMesh(id, vertices, count, perFrame);
            return;
        }
        const uint64_t start = nowUs();
        g_backend->uploadMesh(id, vertices, count, perFrame);
        FrameCounters &c = frameCounters();
        c.meshUs += nowUs() - start;
        ++c.meshUploads;
        c.meshBytes += static_cast<uint64_t>(count) * sizeof(Vertex);
    }
    void uploadShapes(ShapePackage &&package)
    {
        if (native_recorder::active())
        {
            static std::vector<Vertex> list;
            for (const ShapePiece &p : package.pieces)
            {
                list.resize(p.indexCount);
                for (uint32_t i = 0; i < p.indexCount; ++i)
                    list[i] = package.vertices[package.indices[p.firstIndex + i]];
                native_recorder::front::mesh(p.id, list.data(), p.indexCount, false);
            }
        }
        if (backend())
            g_backend->uploadShapes(std::move(package));
    }
    void dropShapes(const std::vector<uint64_t> &ids)
    {
        if (backend())
            g_backend->dropShapes(ids);
    }
    void keepTexture(uint64_t key, uint32_t width, uint32_t height, std::vector<uint8_t> &&rgba, uint32_t levels)
    {
        if (dh::g_on)
            dh::upload(dh::content(key ^ (static_cast<uint64_t>(width) << 40) ^ (static_cast<uint64_t>(height) << 52) ^ (static_cast<uint64_t>(levels) << 60), rgba.data(), rgba.size()));
        if (native_recorder::active())
            native_recorder::front::texture(key, width, height, rgba.data(), levels);
        if (backend())
            g_backend->keepTexture(key, width, height, std::move(rgba), levels);
    }
    void dropTextures(const std::vector<uint64_t> &keys)
    {
        if (backend())
            g_backend->dropTextures(keys);
    }
    Vertex *frameMesh(uint32_t count)
    {
        Vertex *v = backend() ? g_backend->frameMesh(count) : nullptr;
        if (dh::g_on)
            dh::g_room = v, dh::g_roomIndices = nullptr;
        if (native_recorder::active())
            native_recorder::front::frameMeshRoom(v, nullptr, 0);
        return v;
    }
    uint32_t *frameMeshIndices(uint32_t count, uint32_t &base)
    {
        base = 0;
        uint32_t *indices = backend() ? g_backend->frameMeshIndices(count, base) : nullptr;
        if (dh::g_on)
            dh::g_roomIndices = indices, dh::g_roomBase = base;
        if (native_recorder::active() && indices)
            native_recorder::front::frameMeshRoom(nullptr, indices, base);
        return indices;
    }
    void commitFrameMesh(uint64_t id, uint32_t count, uint32_t indexCount)
    {
        const uint64_t bytes = static_cast<uint64_t>(count) * sizeof(Vertex) + static_cast<uint64_t>(indexCount) * 4u;
        if (g_uploads.on)
        {
            g_uploads.frameMeshes += 1;
            g_uploads.frameBytes += bytes;
        }
        if (native_recorder::active())
            native_recorder::front::commitFrameMesh(id, count, indexCount);
        if (dh::g_on && dh::g_room)
        {
            // (the indices less their base: the same mesh at another place of the frame's buffer hashes the same)
            uint64_t h = dh::content(0u, dh::g_room, static_cast<size_t>(count) * sizeof(Vertex));
            if (dh::g_roomIndices)
                for (uint32_t i = 0; i < indexCount; ++i)
                {
                    const uint32_t k = dh::g_roomIndices[i] - dh::g_roomBase;
                    h = dh::mix(h, &k, 4);
                }
            std::lock_guard<std::mutex> lock(dh::g_mutex);
            dh::g_frameMeshes[id] = h;
            dh::g_room = nullptr;
        }
        if (!backend())
            return;
        g_backend->commitFrameMesh(id, count, indexCount);
        if (tuning().frameTiming())
        {
            FrameCounters &c = frameCounters();
            ++c.meshUploads;
            c.meshBytes += bytes;
        }
    }
    bool gpuSkinning() { return tuning().gpuSkinning && backend() && g_backend->canSkin(); }
    void uploadSkinnedMesh(uint64_t id, const SkinVertex *vertices, uint32_t count, const uint32_t *indices, uint32_t indexCount)
    {
        if (dh::g_on)
            dh::upload(dh::content(id, vertices, static_cast<size_t>(count) * sizeof(SkinVertex), indices, static_cast<size_t>(indexCount) * 4u));
        if (native_recorder::active())
            native_recorder::front::skinnedMesh(id, vertices, count, indices, indexCount);
        if (!backend())
            return;
        const uint64_t start = tuning().frameTiming() ? nowUs() : 0u;
        g_backend->uploadSkinnedMesh(id, vertices, count, indices, indexCount);
        if (start)
        {
            FrameCounters &c = frameCounters();
            c.meshUs += nowUs() - start;
            ++c.meshUploads;
            c.meshBytes += static_cast<uint64_t>(count) * sizeof(SkinVertex) + static_cast<uint64_t>(indexCount) * 4u;
        }
    }
    uint32_t framePalette(const float *qwords, uint32_t count)
    {
        const uint32_t handle = backend() ? g_backend->framePalette(qwords, count) : 0u;
        if (dh::g_on)
        {
            const uint64_t h = dh::content(count, qwords, static_cast<size_t>(count) * 16u);
            std::lock_guard<std::mutex> lock(dh::g_mutex);
            dh::g_palettes[handle] = h;
        }
        if (native_recorder::active())
            native_recorder::front::palette(handle, qwords, count, false);
        return handle;
    }
    void rewriteFramePalette(uint32_t handle, const float *qwords, uint32_t count)
    {
        if (dh::g_on)
        {
            const uint64_t h = dh::content(count, qwords, static_cast<size_t>(count) * 16u);
            std::lock_guard<std::mutex> lock(dh::g_mutex);
            dh::g_palettes[handle] = h;
        }
        if (native_recorder::active())
            native_recorder::front::palette(handle, qwords, count, true);
        if (backend() && handle)
            g_backend->rewriteFramePalette(handle, qwords, count);
    }
    void cancelFrameMesh()
    {
        if (backend())
            g_backend->cancelFrameMesh();
    }
    bool hasTexture(uint64_t id)
    {
        return backend() && ((g_backend->hasTexture(id) && recorded(id)) || asyncPending(id));
    }
    void uploadTexture(uint64_t id, uint32_t width, uint32_t height, const uint8_t *rgba, uint32_t levels)
    {
        if (g_uploads.on)
        {
            ++g_uploads.textures;
            g_uploads.textureBytes += static_cast<uint64_t>(width) * height * 4u;
        }
        if (native_recorder::active())
            native_recorder::front::texture(id, width, height, rgba, levels);
        if (dh::g_on)
        {
            size_t bytes = 0;
            for (uint32_t l = 0, w = width, h = height; l < std::max(levels, 1u) && w && h; w /= 2u, h /= 2u, ++l)
                bytes += static_cast<size_t>(w) * h * 4u;
            dh::upload(dh::content(id ^ (static_cast<uint64_t>(width) << 40) ^ (static_cast<uint64_t>(height) << 52), rgba, bytes));
        }
#if defined(__APPLE__)
        // SOTC_TEX_DUMP=<dir> (debugging, round W2): every texture as <dir>/<id>.rgba, its levels one after another.
        static const char *texDump = ps2_diag::env("SOTC_TEX_DUMP");
        if (texDump)
            if (FILE *f = std::fopen((std::string(texDump) + "/" + [&] { char n[24]; std::snprintf(n, sizeof(n), "%016llx", static_cast<unsigned long long>(id)); return std::string(n); }() + ".rgba").c_str(), "wb"))
            {
                std::fprintf(f, "%u %u\n", width, height);
                for (uint32_t l = 0, w = width, h = height, at = 0; l < std::max(levels, 1u) && w && h; at += w * h * 4u, w /= 2u, h /= 2u, ++l)
                    std::fwrite(rgba + at, 1, static_cast<size_t>(w) * h * 4u, f);
                std::fclose(f);
            }
#endif
        if (!backend())
            return;
        if (!tuning().frameTiming())
        {
            g_backend->uploadTexture(id, width, height, rgba, levels);
            return;
        }
        const uint64_t start = nowUs();
        g_backend->uploadTexture(id, width, height, rgba, levels);
        FrameCounters &c = frameCounters();
        c.texUs += nowUs() - start;
        ++c.texUploads;
        c.texBytes += static_cast<uint64_t>(width) * height * 4u;
    }
    // requestDrawDump: 1 waiting for a frame start, 2 recording that frame.
    int g_dumpState = 0;
    std::string g_dumpPath;
    FILE *g_dumpFile = nullptr;
    void requestDrawDump(const std::string &path)
    {
        g_dumpPath = path;
        g_dumpState = 1;
    }

    void beginFrame()
    {
        if (g_dumpState == 1)
        {
            g_dumpFile = std::fopen(g_dumpPath.c_str(), "w");
            g_dumpState = 2;
        }
        if (native_recorder::active())
            native_recorder::front::beginFrame();
        asyncBuilds().takeUp();
        if (backend())
            g_backend->beginFrame();
    }
    // The draw dump's hash of a matrix / the lights (their bits).
    uint64_t dumpHash(const float *v, int n)
    {
        uint64_t h = 0xcbf29ce484222325ull;
        for (int i = 0; i < n; ++i)
        {
            uint32_t b;
            std::memcpy(&b, &v[i], 4);
            h = (h ^ b) * 0x100000001b3ull;
        }
        return h;
    }
    void tapDraw(uint64_t mesh, const float clip[16], const DrawState &s)
    {
        // 2D draws are batched and flushed by the next draw of a frame, wherever
        // that falls (their content comes from guest packets, which a difftest
        // compares itself): the 3D draws only.
        if (s.screen)
            return;
        uint64_t h = 0xcbf29ce484222325ull;
        // A per-frame mesh's id is a family tag (top byte) and a frame counter
        // (the skinned draws 1 << 63, the particles 1 << 58 ...): the tag only.
        // Packet ids are hashes.
        const uint64_t id = (mesh & 0x00FFFFFFFF000000ull) == 0u ? (mesh & 0xFF00000000000000ull) : mesh;
        h = tapHash(h, &id, 8);
        h = tapHash(h, &s.texture, 8);
        const uint32_t ints[] = {s.clamp, static_cast<uint32_t>(s.blend), s.order, s.background, s.noVertexFog, s.fogged, s.writeDepth, s.noDepthWrite, s.overlay, s.screen,
                                 s.screenDepthTest, s.shadowVolume, s.reflectionSource, s.reflectionSample, s.refractionSample, s.fresnel + 2u * s.rim, s.screenCopy,
                                 s.previousFrame, s.skinPaletteCount, s.skinPalette != 0u, s.lit, s.mirrorBlur};
        h = tapHash(h, ints, sizeof(ints));
        const float floats[] = {s.opacity, s.uvOffset[0], s.uvOffset[1], s.lodK, s.lodScale, s.maxLod, s.shadow, s.reflectionTint[0], s.reflectionTint[1],
                                s.reflectionTint[2], s.reflectionTint[3], s.mirrorRipple[0], s.mirrorRipple[1]};
        h = tapHash(h, floats, sizeof(floats));
        h = tapHash(h, clip, 64);
        if (s.lit || s.fresnel)
            h = tapHash(h, s.light, sizeof(s.light));
        g_drawTap->push_back(h);
    }

    void dumpDraw(uint64_t mesh, const float clip[16], const DrawState &state)
    {
        {
            const DrawState &s = state;
            std::fprintf(g_dumpFile,
                         "order %2u mesh %016llx tex %016llx blend %d opacity %.3f screen %d bg %d fogged %d overlay %d writeZ %d lit %d clamp %u "
                         "shadowVol %d mirrorSrc %d mirrorSample %d refract %d screenCopy %d prev %d tint %.3f %.3f %.3f %.3f uvOff %.3f %.3f lod %.2f/%.2f/%.2f "
                         "noZ %d clip %016llx light %016llx skin %u/%u\n",
                         s.order, (unsigned long long)mesh, (unsigned long long)s.texture, (int)s.blend, s.opacity, s.screen, s.background, s.fogged,
                         s.overlay, s.writeDepth, s.lit, s.clamp, s.shadowVolume, s.reflectionSource, s.reflectionSample, s.refractionSample,
                         s.screenCopy, s.previousFrame, s.reflectionTint[0], s.reflectionTint[1], s.reflectionTint[2], s.reflectionTint[3],
                         s.uvOffset[0], s.uvOffset[1], s.lodK, s.lodScale, s.maxLod, s.noDepthWrite, (unsigned long long)dumpHash(clip, 16),
                         (unsigned long long)(s.lit || s.fresnel ? dumpHash(s.light, 32) : 0ull), s.skinPalette ? 1u : 0u, s.skinPaletteCount);
        }
    }
    // Still on the worker, and not in the backend already: a build the scene
    // recorder asked for again (hasMesh says no for what it has not got) is
    // of the same content (ids hash it), so the backend's copy is drawn.
    inline bool heldMesh(uint64_t id) { return asyncPending(id) && !(native_recorder::active() && backend() && g_backend->hasMesh(id)); }
    // Round VB2: a texture a draw unpacked and handed over before its job was taken up is the backend's already: not held.
    inline bool heldTexture(uint64_t id) { return id && asyncPending(id) && !(backend() && g_backend->hasTexture(id)); }
    // Round SP2 (SOTC_DRAW_HASH): a draw into the frame's ordered hash (as tapDraw, 2D draws too; a per-frame mesh by content).
    void dhDraw(uint64_t mesh, const float clip[16], const DrawState &s)
    {
        uint64_t id = mesh;
        {
            std::lock_guard<std::mutex> lock(dh::g_mutex);
            const auto it = dh::g_frameMeshes.find(mesh);
            if (it != dh::g_frameMeshes.end())
                id = it->second ^ 0x5bd1e995ull;
            else if ((mesh & 0x00FFFFFFFF000000ull) == 0u)
                id = mesh & 0xFF00000000000000ull;
        }
        uint64_t h = dh::g_draws;
        h = dh::mix(h, &id, 8);
        h = dh::mix(h, &s.texture, 8);
        const uint32_t ints[] = {s.clamp, static_cast<uint32_t>(s.blend), s.order, s.background, s.backgroundFge, s.noVertexFog, s.fogged, s.writeDepth, s.noDepthWrite, s.overlay, s.screen,
                                 s.screenDepthTest, s.shadowVolume, s.reflectionSource, s.reflectionSample, s.refractionSample, s.fresnel + 2u * s.rim, s.screenCopy, s.particle, s.particleFine,
                                 s.previousFrame, s.skinPaletteCount, s.skinPalette != 0u, s.lit, s.mirrorBlur, s.alphaTest, s.debugColour};
        h = dh::mix(h, ints, sizeof(ints));
        const float floats[] = {s.opacity, s.uvOffset[0], s.uvOffset[1], s.lodK, s.lodScale, s.maxLod, s.shadow, s.reflectionTint[0], s.reflectionTint[1],
                                s.reflectionTint[2], s.reflectionTint[3], s.mirrorRipple[0], s.mirrorRipple[1]};
        h = dh::mix(h, floats, sizeof(floats));
        h = dh::mix(h, clip, 64);
        if (s.lit || s.fresnel)
            h = dh::mix(h, s.light, sizeof(s.light));
        dh::g_draws = h;
        ++dh::g_count;
    }
    void draw(uint64_t mesh, const float clip[16], const DrawState &state)
    {
        if (dh::g_on)
            dhDraw(mesh, clip, state);
        if (g_drawTap)
        {
            tapDraw(mesh, clip, state);
            if (g_drawTapOnly)
                return;
        }
        ++g_uploads.draws;
        g_frameDraws.fetch_add(1u, std::memory_order_relaxed);
        if (g_dumpFile)
            dumpDraw(mesh, clip, state);
        // Its mesh or texture still on the worker (buildAsync): left out.
        if (asyncBuilds().anyPending() && (heldMesh(mesh) || heldTexture(state.texture)))
        {
            ++frameCounters().heldDraws;
            if (native_recorder::active())
                native_recorder::front::draw(&mesh, 1, clip, state, 1);
            return;
        }
        // The menus' Debug group: what is drawn at all.
        const Tuning &t = tuning();
        if (((t.hiddenLayers >> (state.order & 31u)) & 1u) || (state.screen ? !t.draw2D : !t.drawWorld) || (state.overlay && !t.overlays) ||
            (state.screenCopy && state.order != 19u && !t.heatHaze) || // round 124: the heat haze (layer 19: the underwater ripple, kept)
            (state.blend == Blend::Additive && !t.additive) || (state.blend == Blend::Subtract && !t.subtract))
        {
            if (native_recorder::active())
                native_recorder::front::draw(&mesh, 1, clip, state, 2);
            return;
        }
        if (native_recorder::active())
            native_recorder::front::draw(&mesh, 1, clip, state, 0);
        if (!t.textures || !t.lighting)
        {
            DrawState s = state;
            if (!t.textures)
                s.texture = 0;
            if (!t.lighting)
                s.lit = false;
            if (backend())
                g_backend->draw(mesh, clip, s);
            ++frameCounters().draws;
            return;
        }
        if (backend())
            g_backend->draw(mesh, clip, state);
        ++frameCounters().draws;
    }
    void drawMulti(const uint64_t *meshes, uint32_t count, const float clip[16], const DrawState &state)
    {
        if (count == 1u)
            return draw(meshes[0], clip, state);
        if (dh::g_on)
            for (uint32_t i = 0; i < count; ++i)
                dhDraw(meshes[i], clip, state);
        if (g_drawTap)
        {
            for (uint32_t i = 0; i < count; ++i)
                tapDraw(meshes[i], clip, state);
            if (g_drawTapOnly)
                return;
        }
        g_uploads.draws += count;
        g_frameDraws.fetch_add(count, std::memory_order_relaxed);
        if (g_dumpFile)
            for (uint32_t i = 0; i < count; ++i)
                dumpDraw(meshes[i], clip, state);
        // Held meshes (still on the worker) left out one by one, as draw()
        // leaves them out; the texture is the same for all.
        const bool texturePending = asyncBuilds().anyPending() && heldTexture(state.texture);
        if (texturePending)
        {
            frameCounters().heldDraws += count;
            if (native_recorder::active())
                native_recorder::front::draw(meshes, count, clip, state, 1);
            return;
        }
        static std::vector<uint64_t> kept;
        const uint64_t *list = meshes;
        uint32_t n = count;
        if (asyncBuilds().anyPending())
        {
            kept.clear();
            for (uint32_t i = 0; i < count; ++i)
                if (heldMesh(meshes[i]))
                {
                    ++frameCounters().heldDraws;
                }
                else
                    kept.push_back(meshes[i]);
            list = kept.data();
            n = static_cast<uint32_t>(kept.size());
            if (native_recorder::active() && n < count)
            {
                // the held ones (fate 1), apart
                static std::vector<uint64_t> held;
                held.clear();
                for (uint32_t i = 0; i < count; ++i)
                    if (heldMesh(meshes[i]))
                        held.push_back(meshes[i]);
                native_recorder::front::draw(held.data(), static_cast<uint32_t>(held.size()), clip, state, 1);
            }
            if (n == 0u)
                return;
        }
        const Tuning &t = tuning();
        if (((t.hiddenLayers >> (state.order & 31u)) & 1u) || (state.screen ? !t.draw2D : !t.drawWorld) || (state.overlay && !t.overlays) ||
            (state.screenCopy && state.order != 19u && !t.heatHaze) || // round 124: the heat haze (layer 19: the underwater ripple, kept)
            (state.blend == Blend::Additive && !t.additive) || (state.blend == Blend::Subtract && !t.subtract))
        {
            if (native_recorder::active())
                native_recorder::front::draw(list, n, clip, state, 2);
            return;
        }
        if (native_recorder::active())
            native_recorder::front::draw(list, n, clip, state, 0);
        if (!t.textures || !t.lighting)
        {
            DrawState s = state;
            if (!t.textures)
                s.texture = 0;
            if (!t.lighting)
                s.lit = false;
            if (backend())
                g_backend->drawMulti(list, n, clip, s);
            frameCounters().draws += n;
            return;
        }
        if (backend())
            g_backend->drawMulti(list, n, clip, state);
        frameCounters().draws += n;
    }
    void setFog(const Fog &fog)
    {
        if (native_recorder::active())
            native_recorder::front::fog(fog);
        if (backend())
            g_backend->setFog(fog);
    }
    void setBloom(const Bloom &bloom)
    {
        if (native_recorder::active())
            native_recorder::front::bloom(bloom);
        if (backend())
            g_backend->setBloom(bloom);
    }
    void addScreenBlur(const ScreenBlur &blur)
    {
        if (native_recorder::active())
            native_recorder::front::blur(blur);
        if (backend())
            g_backend->addScreenBlur(blur);
    }
    void setGlowComposite(const GlowComposite &glow)
    {
        if (native_recorder::active())
            native_recorder::front::glow(glow);
        if (backend())
            g_backend->setGlowComposite(glow);
    }
    void setDepthOfField(const DepthOfField &dof)
    {
        if (native_recorder::active())
            native_recorder::front::dof(dof);
        if (backend())
            g_backend->setDepthOfField(dof);
    }
    void endFrame(uint32_t width, uint32_t height)
    {
        z4br::Part z4Pre(z4br::kHoPre); // round Z4
        if (dh::g_on) // round SP2: the frame's draw hash line
        {
            std::lock_guard<std::mutex> lock(dh::g_mutex);
            uint64_t pal = 0;
            for (const auto &e : dh::g_palettes)
                pal += e.second;
            std::fprintf(stderr, "[dhash] %llu %llu %016llx %016llx\n", (unsigned long long)dh::g_frame, (unsigned long long)dh::g_count,
                         (unsigned long long)dh::g_draws, (unsigned long long)(dh::g_uploads + pal));
            dh::g_draws = 0xcbf29ce484222325ull;
            dh::g_uploads = dh::g_count = 0;
            dh::g_frameMeshes.clear();
            dh::g_palettes.clear();
        }
        g_lastFrameDraws.store(g_frameDraws.exchange(0u, std::memory_order_relaxed), std::memory_order_relaxed);
        if (g_asyncBuilds)
            g_asyncBuilds->flush(); // this frame's builds start now
        // SOTC_QUALITY_CYCLE=N (comparing the quality settings on one scene,
        // e.g. the game paused): every N frames the next of these; the log
        // says which ([quality] lines).
        static const int cycle = ps2_diag::env("SOTC_QUALITY_CYCLE") ? std::atoi(ps2_diag::env("SOTC_QUALITY_CYCLE")) : 0;
        if (cycle > 0)
        {
            static uint64_t frames = 0;
            static int next = 0;
            if (frames++ % static_cast<uint64_t>(cycle) == 0u)
            {
                static const char *names[] = {"high", "medium", "low", "max", "high+msaa8", "high+aniso16", "high+finest", "high+nearest", "high+effects2"};
                Tuning &t = tuning();
                const int i = next++ % 9;
                applyPreset(t, i == 1 ? kPresetMedium : (i == 2 ? kPresetLow : (i == 3 ? kPresetMax : kPresetHigh)));
                if (i == 4)
                    t.msaa = 3.0f;
                else if (i == 5)
                    t.textureFilter = 6.0f;
                else if (i == 6)
                    t.modelDetail = 2.0f;
                else if (i == 7)
                    t.textureFilter = 0.0f;
                else if (i == 8)
                    t.effectDetail = 2.0f;
                t.preset = static_cast<float>(matchingPreset(t));
                std::fprintf(stderr, "[quality] frame %llu: %s\n", static_cast<unsigned long long>(frames - 1u), names[i]);
            }
        }
        // SOTC_SCALE_CYCLE=N (testing a live resolution change, round 25):
        // every N frames the next render scale of 0.5, 1, 1.5, 2 (up to
        // kMaxRenderScale), as the menu's Resolution item sets it.
        static const int scaleCycle = ps2_diag::env("SOTC_SCALE_CYCLE") ? std::atoi(ps2_diag::env("SOTC_SCALE_CYCLE")) : 0;
        if (scaleCycle > 0)
        {
            static uint64_t frames = 0;
            static int next = 0;
            if (++frames % static_cast<uint64_t>(scaleCycle) == 0u)
            {
                static const float scales[] = {0.5f, 1.0f, 1.5f, 2.0f, 1.5f, 1.0f};
                Tuning &t = tuning();
                t.renderScale = std::clamp(scales[next++ % 6], kMinRenderScale, kMaxRenderScale);
                t.preset = static_cast<float>(matchingPreset(t));
                std::fprintf(stderr, "[scale-cycle] frame %llu: render scale %g\n", static_cast<unsigned long long>(frames), t.renderScale);
            }
        }
        if (g_dumpFile)
        {
            std::fclose(g_dumpFile);
            g_dumpFile = nullptr;
            g_dumpState = 0;
        }
        if (native_recorder::active())
            native_recorder::front::endFrame(width, height, false);
        z4Pre.close();
        if (backend())
        {
            if (tuning().frameTiming() && !g_backend->timesItself())
            {
                // The backend adds its present (swap) time itself: the rest is render.
                FrameCounters &c = frameCounters();
                const uint64_t start = nowUs(), present = c.presentUs;
                g_backend->endFrame(width, height);
                c.renderUs += (nowUs() - start) - (c.presentUs - present);
            }
            else
                g_backend->endFrame(width, height);
        }
        if (g_uploads.on && ++g_uploads.frames % 60u == 0u)
        {
            UploadStats &u = g_uploads;
            std::fprintf(stderr, "[uploads] per frame: static meshes %.1f (%.0f KB), per-frame meshes %.1f (%.0f KB), textures %.2f (%.0f KB), draws %.0f\n",
                         u.staticMeshes / 60.0, u.staticBytes / 60.0 / 1024.0, u.frameMeshes / 60.0, u.frameBytes / 60.0 / 1024.0,
                         u.textures / 60.0, u.textureBytes / 60.0 / 1024.0, u.draws / 60.0);
            u.staticMeshes = u.staticBytes = u.frameMeshes = u.frameBytes = u.textures = u.textureBytes = u.draws = 0;
        }
    }
    void finishFrames()
    {
        if (g_backend)
            g_backend->finishFrames();
    }
    void setShown(bool shown) { g_shown.store(shown, std::memory_order_relaxed); }
    bool shown() { return g_shown.load(std::memory_order_relaxed); }
    bool latestFrame(std::vector<uint8_t> &rgba, uint32_t &width, uint32_t &height)
    {
        // Not backend(): the presenting thread must not create it.
        return g_backend && g_backend->latestFrame(rgba, width, height);
    }
}

#if defined(__vita__)
// Round K3 (ps2_vita_runtime.cpp's ps2x_k3_watch, on the resume watcher's thread): the [k3] line's thread list, the number
// of noted threads, and the watcher itself noted / placed (kind "watch").
extern "C" int ps2x_threads_k3_line(char *out, unsigned room, unsigned long long frame)
{
    return native_renderer::threads::k3Line(out, room, frame);
}
extern "C" int ps2x_threads_k3_count()
{
    return native_renderer::threads::k3Count();
}
extern "C" void ps2x_threads_place_watch()
{
    native_renderer::threads::place(native_renderer::threads::kWatch);
}
#endif
