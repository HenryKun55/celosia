// Native renderer on OpenGL (see runtime/native_renderer.h and the Metal
// backend, which this follows pass for pass): GL 3.3 core with GLSL on
// macOS (SOTC_NATIVE_GL=1, to check it against Metal), vitaGL with CG on the
// Vita. Render targets are GL textures, so the picture is y-up: screen
// positions come from the clip position (no gl_FragCoord), and the output is
// flipped once when it is read back.
//
// The GL work runs on a render thread of its own (GlBackend at the end): the
// game thread records a frame while the one before is drawn and shown.
//
// Vita (vitaGL) differences: CG shaders; every framebuffer gets its own depth
// and stencil (nothing to attach); no depth textures, so the passes that read
// depth (bloom mask, depth of field) are left out there for now.
#include "runtime/ps2_hx1.h"
#include "runtime/z4_bracket.h"
#include "native_backend.h"
#include "runtime/ps2_diag.h"
#include "runtime/native_recorder.h"
#include "runtime/native_tuning.h"
#include "runtime/ps2_stats.h"
#include "runtime/ps2_thread_load.h"
#include "runtime/ps2_hang.h"
#include "runtime/flight.h"

#if defined(__APPLE__) || (defined(__vita__) && defined(PS2X_VITA_SDL2_SHIM))

#if defined(__APPLE__)
#define GL_SILENCE_DEPRECATION
#include <OpenGL/gl3.h>
#include <malloc/malloc.h>
#else
#include <mutex>
#include <malloc.h>
#include <vitaGL.h>
#include <psp2/kernel/cpu.h>
#include <psp2/kernel/dmac.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#define PS2X_NATIVE_VITA 1
std::recursive_mutex &ps2xVitaGlMutex();
extern "C" unsigned int _pthread_stack_default_user; // ps2_vita_runtime.cpp
extern "C" unsigned int _newlib_heap_size_user;      // ps2_vita_runtime.cpp
extern "C" void vglCeloMemStats(size_t *used, size_t *spillBytes, size_t *spillCount, size_t *spillTotal, size_t *spillPeak); // celosia.patch (round 34)
extern "C" uint32_t vgl_celo_scenes; // celosia.patch (round 45): scenes begun (vglCeloSceneStats)
extern "C" uint32_t vgl_celo_rt_count; // celosia.patch (round 35): GXM render targets alive (round CR1: the warm-up's budget)
extern "C" void vglCeloOwnMips(int on); // celosia.patch (round 55): glTexImage2D levels >= 1 taken as given
extern "C" GLboolean vglCeloTexImageSwizzled(GLsizei width, GLsizei height, GLint levels, const void *data); // celosia.patch (round 73)
extern "C" void vglCeloLeanDraw(int bits); // celosia.patch (round 56): bit 0 uniform copies by memcpy, bit 1 one vertex stream
extern "C" void vglCeloUniformStats(uint32_t *bytes, uint32_t *wraps); // celosia.patch (round 65c): uniform bytes reserved, pool wraps
extern "C" uint32_t blend_info;   // vitaGL's (blending.c, a blend_config union): the blend the next draw patches its fragment program for (round 112's log)
extern "C" GLboolean is_fbo_float; // vitaGL's (framebuffers.c): the target's output format (the same)
#include <psp2/gxm.h>
extern "C" SceGxmNotification query_fence;          // vitaGL's (buffers.c): every scene's end notification, value+1 a scene
extern "C" SceGxmContext *gxm_context;              // vitaGL's (gxm.c): round 87 (glVol87) disables the volumes' fragment program
extern "C" volatile unsigned long long ps2x_vita_swap_us; // raylib_vita.cpp (round 86): time in vglSwapBuffers, summed
extern "C" void ps2x_vita_render_wait(int on);                  // raylib_vita.cpp (round 132)
extern "C" void ps2x_vita_x1_renderer_up(void);                  // ps2_vita_x1.cpp (round X1)
extern "C" SceGxmShaderPatcher *gxm_shader_patcher;              // vitaGL's (gxm.c): round X1's warm-up reads its memory use
extern "C" void ps2x_vita_pace_tag(uint32_t seq);        // raylib_vita.cpp (round 110): the next swap's frame release
#endif

// Round RENDER1 (PS2X_VITA_RENDER1DIAG, measuring builds only): the render thread's segments (render1_diag.cpp).
#if defined(SOTC_RENDER1_DIAG) && defined(PS2X_NATIVE_VITA)
extern "C" void r1diag_enter(int seg);
extern "C" int r1diag_cur(void);
extern "C" void r1diag_frame(void);
extern "C" void r1diag_name(int seg, const char *name);
namespace
{
    struct R1Scope
    {
        int prev;
        explicit R1Scope(int seg) : prev(r1diag_cur()) { r1diag_enter(seg); }
        ~R1Scope() { r1diag_enter(prev); }
    };
}
#define R1_SCOPE(seg) R1Scope r1Scope_(seg)
#define R1_ENTER(seg) r1diag_enter(seg)
extern "C" void r2diag_trace(unsigned prog, unsigned tex, int blend, int dt, int dm, unsigned buf, unsigned flags, unsigned verts);
#define R2_TRACE(...) r2diag_trace(__VA_ARGS__)
#else
#define R2_TRACE(...) ((void)0)
#define R1_SCOPE(seg) ((void)0)
#define R1_ENTER(seg) ((void)0)
#endif

#include "ThreadNaming.h"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <functional>
#include <map>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <memory>
#include <mutex>
#include <new>
#include <set>
#include <string>
#include <thread>
#include <deque>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <array>
#include <atomic>

#if defined(PS2X_NATIVE_VITA)
// Round RENDER2: a GL state set made only when it changes vitaGL's own state. vitaGL redoes every set (a depth enable
// or mask is two to four sceGxmSet calls, a stencil enable four, a blend set rebuilds the blend info) and keeps no
// check of its own; the RENDER2 measuring build found most of the frame's sets redundant. The test reads vitaGL's
// state variables themselves (shared.h's globals), so nothing here can drift from it: a set is left out only when it
// would write the values already there (GXM's context keeps its state across scenes: vitaGL sets it once and only
// sets it again on a change, the viewport excepted). Every GL call below this point in the file goes through these.
extern "C"
{
    extern GLboolean depth_test_state, depth_mask_state, stencil_test_state, blend_state, cull_face_state, scissor_test_state;
    extern SceGxmDepthFunc depth_func;
    extern SceGxmBlendFactor blend_sfactor_rgb, blend_dfactor_rgb, blend_sfactor_a, blend_dfactor_a;
    extern SceGxmBlendFunc blend_func_rgb, blend_func_a;
    extern SceGxmColorMask blend_color_mask;
    extern uint8_t stencil_mask_front_write, stencil_mask_back_write;
    extern int8_t server_texture_unit;
}
namespace r2gl
{
    inline GLboolean *capState(GLenum c)
    {
        switch (c)
        {
        case GL_DEPTH_TEST: return &depth_test_state;
        case GL_STENCIL_TEST: return &stencil_test_state;
        case GL_BLEND: return &blend_state;
        case GL_CULL_FACE: return &cull_face_state;
        case GL_SCISSOR_TEST: return &scissor_test_state;
        default: return nullptr;
        }
    }
    inline int factor(GLenum f)
    {
        switch (f)
        {
        case GL_ZERO: return SCE_GXM_BLEND_FACTOR_ZERO;
        case GL_ONE: return SCE_GXM_BLEND_FACTOR_ONE;
        case GL_SRC_ALPHA: return SCE_GXM_BLEND_FACTOR_SRC_ALPHA;
        case GL_ONE_MINUS_SRC_ALPHA: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
        case GL_DST_ALPHA: return SCE_GXM_BLEND_FACTOR_DST_ALPHA;
        case GL_ONE_MINUS_DST_ALPHA: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
        case GL_SRC_COLOR: return SCE_GXM_BLEND_FACTOR_SRC_COLOR;
        case GL_DST_COLOR: return SCE_GXM_BLEND_FACTOR_DST_COLOR;
        case GL_ONE_MINUS_SRC_COLOR: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
        case GL_ONE_MINUS_DST_COLOR: return SCE_GXM_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
        default: return -1; // (any other: always set)
        }
    }
    inline int equation(GLenum m)
    {
        switch (m)
        {
        case GL_FUNC_ADD: return SCE_GXM_BLEND_FUNC_ADD;
        case GL_FUNC_SUBTRACT: return SCE_GXM_BLEND_FUNC_SUBTRACT;
        case GL_FUNC_REVERSE_SUBTRACT: return SCE_GXM_BLEND_FUNC_REVERSE_SUBTRACT;
        default: return -1;
        }
    }
    inline int depthFunc(GLenum f)
    {
        switch (f)
        {
        case GL_LEQUAL: return SCE_GXM_DEPTH_FUNC_LESS_EQUAL;
        case GL_LESS: return SCE_GXM_DEPTH_FUNC_LESS;
        case GL_ALWAYS: return SCE_GXM_DEPTH_FUNC_ALWAYS;
        case GL_EQUAL: return SCE_GXM_DEPTH_FUNC_EQUAL;
        case GL_GEQUAL: return SCE_GXM_DEPTH_FUNC_GREATER_EQUAL;
        case GL_GREATER: return SCE_GXM_DEPTH_FUNC_GREATER;
        case GL_NOTEQUAL: return SCE_GXM_DEPTH_FUNC_NOT_EQUAL;
        case GL_NEVER: return SCE_GXM_DEPTH_FUNC_NEVER;
        default: return -1;
        }
    }
    inline void enable(GLenum c)
    {
        const GLboolean *s = capState(c);
        if (!s || !*s)
            glEnable(c);
    }
    inline void disable(GLenum c)
    {
        const GLboolean *s = capState(c);
        if (!s || *s)
            glDisable(c);
    }
    inline void depthMask(GLboolean f)
    {
        if ((f ? 1 : 0) != (depth_mask_state ? 1 : 0))
            glDepthMask(f);
    }
    inline void depthFuncSet(GLenum f)
    {
        const int g = depthFunc(f);
        if (g < 0 || g != static_cast<int>(depth_func))
            glDepthFunc(f);
    }
    inline void blendFuncSeparate(GLenum a, GLenum b, GLenum c, GLenum d)
    {
        const int fa = factor(a), fb = factor(b), fc = factor(c), fd = factor(d);
        if (fa < 0 || fb < 0 || fc < 0 || fd < 0 || fa != static_cast<int>(blend_sfactor_rgb) || fb != static_cast<int>(blend_dfactor_rgb) ||
            fc != static_cast<int>(blend_sfactor_a) || fd != static_cast<int>(blend_dfactor_a))
            glBlendFuncSeparate(a, b, c, d);
    }
    inline void blendFunc(GLenum a, GLenum b)
    {
        const int fa = factor(a), fb = factor(b);
        if (fa < 0 || fb < 0 || fa != static_cast<int>(blend_sfactor_rgb) || fa != static_cast<int>(blend_sfactor_a) ||
            fb != static_cast<int>(blend_dfactor_rgb) || fb != static_cast<int>(blend_dfactor_a))
            glBlendFunc(a, b);
    }
    inline void blendEquationSeparate(GLenum a, GLenum b)
    {
        const int ea = equation(a), eb = equation(b);
        if (ea < 0 || eb < 0 || ea != static_cast<int>(blend_func_rgb) || eb != static_cast<int>(blend_func_a))
            glBlendEquationSeparate(a, b);
    }
    inline void blendEquation(GLenum m)
    {
        const int e = equation(m);
        if (e < 0 || e != static_cast<int>(blend_func_rgb) || e != static_cast<int>(blend_func_a))
            glBlendEquation(m);
    }
    inline void colorMask(GLboolean r, GLboolean g, GLboolean b, GLboolean a)
    {
        const int m = (r ? SCE_GXM_COLOR_MASK_R : 0) | (g ? SCE_GXM_COLOR_MASK_G : 0) | (b ? SCE_GXM_COLOR_MASK_B : 0) | (a ? SCE_GXM_COLOR_MASK_A : 0);
        if (m != static_cast<int>(blend_color_mask))
            glColorMask(r, g, b, a);
    }
    inline void stencilMask(GLuint m)
    {
        if ((m & 0xFFu) != stencil_mask_front_write || (m & 0xFFu) != stencil_mask_back_write || m > 0xFFu)
            glStencilMask(m);
    }
    inline void activeTexture(GLenum t)
    {
        if (static_cast<int>(t) - static_cast<int>(GL_TEXTURE0) != static_cast<int>(server_texture_unit))
            glActiveTexture(t);
    }
}
#define glEnable(c) r2gl::enable(c)
#define glDisable(c) r2gl::disable(c)
#define glDepthMask(f) r2gl::depthMask(f)
#define glDepthFunc(f) r2gl::depthFuncSet(f)
#define glBlendFuncSeparate(a, b, c, d) r2gl::blendFuncSeparate(a, b, c, d)
#define glBlendFunc(a, b) r2gl::blendFunc(a, b)
#define glBlendEquationSeparate(a, b) r2gl::blendEquationSeparate(a, b)
#define glBlendEquation(m) r2gl::blendEquation(m)
#define glColorMask(r, g, b, a) r2gl::colorMask(r, g, b, a)
#define glStencilMask(m) r2gl::stencilMask(m)
#define glActiveTexture(t) r2gl::activeTexture(t)
#endif

namespace native_renderer
{
    // Round S9 (game/overrides/s9rt.h, part kEvict; sotc_native sets it each frame): GlBackend::evictKept's heap-only
    // pressure pass over the textures alone (no mesh can go in that pass). Counts for the [s9rt] log: full passes,
    // textures-only passes, (2, 3: unused since round Z1b deleted the check), evicted.
    bool g_s9Evict = false;
    uint64_t g_s9Stats[5] = {};
    // Round Z4 (game/overrides/z4_sync.h; sotc_native sets them at the first frame change): the [gl:mem] line's walks and
    // print on the render thread (logMemory), the textures-only pressure pass's walk skipped when no texture lives in the
    // newlib heap (evictKept). Counts: passes without the walk, (1: unused since round Z1b deleted the check), memory lines
    // handed over, (3, 4: unused).
    bool g_z4Mem = false;
    uint64_t g_z4Stats[5] = {};
}

namespace
{
    // Round 86 (SOTC_GPU86_LOG, the Vita; on by default with
    // SOTC_FRAME_LOG_ALL=1): the GPU's own timeline. vitaGL ends every GXM
    // scene with one notification (query_fence: its value counts the scenes
    // sent, the word at its address the scenes the GPU has finished). A
    // thread of its own reads both every 0.5 ms: when each scene was seen
    // finished, and how long the GPU had work outstanding (busy) or none
    // (idle). The render thread notes the value at each target bind (which
    // scene draws into which target) and at each present (the frame's last
    // scene, the scenes still on the GPU when the swap begins). Every 30
    // presents a [gpu86] line: the GPU's time a frame (the frame's last scene
    // finished to the next frame's), busy / idle, the backlog, the present
    // and its swap; every 600 a [gpu86s] line: one frame's slowest scenes
    // (their target, the time from the later of the scene before finishing
    // and their own sending to their finishing).
    namespace gpu86
    {
#if defined(PS2X_NATIVE_VITA)
        // Round GX1 (SOTC_GPU_SCENES=<frames>, a measuring switch for env.txt; 0 / unset: off): every frame's scenes,
        // each named (its target, the renderer's first work in it, its size, its depth / stencil load and store, its
        // draws) and timed from the scene notifications as [gpu86s] does, summed over <frames> frames into one
        // [gpuscn] table (see scenesPrint). SOTC_GPU_SPLIT=1 (with it): the picture's scenes broken at every layer
        // (2: and at every change of skinned / blend inside a layer) by an empty 16 x 16 scene, so that each layer
        // gets a scene and a time of its own (each break costs the picture a store and a load: a measurement only).
        uint32_t scenesEvery()
        {
            static const uint32_t v = []
            {
                const char *e = ps2_diag::env("SOTC_GPU_SCENES");
                return e ? static_cast<uint32_t>(std::clamp(std::atoi(e), 0, 6000)) : 0u;
            }();
            return v;
        }
        int split()
        {
            static const int v = []
            {
                const char *e = ps2_diag::env("SOTC_GPU_SPLIT");
                return e && scenesEvery() ? std::clamp(std::atoi(e), 0, 2) : 0;
            }();
            return v;
        }
        // Round HY2: without an env the light record: the scenes' ends read every 2 ms (the GPU's busy time a frame, which
        // the load governor reads: Renderer::loadGovern), every 0.5 ms only around the one frame in 5 s whose three slowest
        // scenes are printed ([gpu5s]). SOTC_GPU86_LOG=1: every line of round 86 too; 0: nothing read (no governor).
        bool full()
        {
            static const bool v = []
            {
                if (scenesEvery())
                    return true;
                if (const char *e = ps2_diag::env("SOTC_GPU86_LOG"))
                    return std::atoi(e) != 0;
                const char *a = ps2_diag::env("SOTC_FRAME_LOG_ALL");
                return a && std::atoi(a) != 0;
            }();
            return v;
        }
        bool on()
        {
            static const bool v = full() || !ps2_diag::env("SOTC_GPU86_LOG");
            return v;
        }
        std::atomic<bool> g_fine{false}; // (light: this moment read every 0.5 ms)
        uint64_t g_fineFrom = 0, g_next5s = 0, g_frameBusy0 = 0;
        uint32_t g_frameBusyUs = 0; // the GPU's busy time between the last two presents
        std::atomic<uint32_t> g_pictureW{0}; // the picture's width now ([gpu5s])
        // Round GX1: the draw calls issued (geometry and full-screen passes), counted per scene at each bind.
        uint32_t g_drawCount = 0, g_bindDraws = 0;
        inline void drew() { ++g_drawCount; }
        // Round GX1: each framebuffer's depth / stencil setting (vglCeloDepthKeep: bit 0 load, bit 1 store, -1 vitaGL's
        // own: both for the picture-like targets, the scratch setting for the scratch depths), noted where it is set.
        std::unordered_map<uint32_t, int8_t> g_keep;
        void noteKeep(uint32_t fbo, int keep)
        {
            if (scenesEvery())
                g_keep[fbo] = static_cast<int8_t>(keep);
        }
        int8_t keepOf(uint32_t fbo)
        {
            const auto it = g_keep.find(fbo);
            return it == g_keep.end() ? static_cast<int8_t>(-2) : it->second;
        }
        constexpr uint32_t kRing = 4096u;
        std::atomic<uint32_t> g_tag[kRing];
        std::atomic<uint64_t> g_doneAt[kRing], g_sentAt[kRing]; // first seen finished / sent
        std::atomic<uint32_t> g_sentTag[kRing];
        std::atomic<uint64_t> g_busyUs{0}, g_idleUs{0};
        uint32_t sent() { return *const_cast<volatile uint32_t *>(&query_fence.value); }
        uint32_t done() { return query_fence.address ? *const_cast<volatile uint32_t *>(query_fence.address) : 0u; }
        void poller()
        {
            ThreadNaming::SetCurrentThreadName("Gpu86");
            uint32_t last = done(), lastSent = sent();
            uint64_t prev = native_renderer::nowUs();
            bool busy = false;
            for (;;)
            {
                std::this_thread::sleep_for(std::chrono::microseconds(full() || g_fine.load(std::memory_order_relaxed) ? 500 : 2000));
                const uint64_t now = native_renderer::nowUs();
                const uint32_t d = done(), s = sent();
                if (d - last < kRing)
                    for (uint32_t v = last + 1u; v - last <= d - last; ++v)
                    {
                        g_doneAt[v & (kRing - 1u)].store(now, std::memory_order_relaxed);
                        g_tag[v & (kRing - 1u)].store(v, std::memory_order_release);
                    }
                last = d;
                if (s - lastSent < kRing)
                    for (uint32_t v = lastSent + 1u; v - lastSent <= s - lastSent; ++v)
                    {
                        g_sentAt[v & (kRing - 1u)].store(now, std::memory_order_relaxed);
                        g_sentTag[v & (kRing - 1u)].store(v, std::memory_order_release);
                    }
                lastSent = s;
                (busy ? g_busyUs : g_idleUs).fetch_add(now - prev, std::memory_order_relaxed);
                busy = static_cast<int32_t>(s - d) > 0;
                prev = now;
            }
        }
        void start()
        {
            static const bool started = []
            {
                std::thread(poller).detach();
                std::fprintf(stderr, "[gpu86] GPU timeline on (vitaGL's scene notifications read every %s)\n", full() ? "0.5 ms" : "2 ms, 0.5 ms around the frame printed every 5 s");
                return true;
            }();
            (void)started;
        }
        bool doneTime(uint32_t v, uint64_t &t)
        {
            if (g_tag[v & (kRing - 1u)].load(std::memory_order_acquire) != v)
                return false;
            t = g_doneAt[v & (kRing - 1u)].load(std::memory_order_relaxed);
            return true;
        }
        bool sentTime(uint32_t v, uint64_t &t)
        {
            if (g_sentTag[v & (kRing - 1u)].load(std::memory_order_acquire) != v)
                return false;
            t = g_sentAt[v & (kRing - 1u)].load(std::memory_order_relaxed);
            return true;
        }
        // Round 87: what the renderer was doing at each bind (the scene's
        // first work: "pass 9-20", "q9" a full-screen quad of mode 9, "copy"),
        // printed with the [gpu86s] scenes.
        char g_label[24] = "";
        void label(const char *fmt, int a = 0, int b = 0)
        {
            if (on())
                std::snprintf(g_label, sizeof g_label, fmt, a, b);
        }
        struct Bind
        {
            uint32_t value, fbo, w, h;
            char what[24];
            uint32_t draws = 0; // round GX1: the draw calls until the next bind
            int8_t keep = -2;   // round GX1: its depth / stencil setting (keepOf)
            char name[16] = ""; // round GX1: the target's name (namedTargets)
        };
        struct Frame
        {
            uint32_t last = 0;
            std::vector<Bind> binds;
        };
        constexpr uint32_t kFrames = 8u;
        Frame g_frames[kFrames];
        std::vector<Bind> g_binds; // the frame being drawn's
        uint64_t g_presents = 0, g_checked = 0;
        // The 120 presents' sums.
        double g_presentUs = 0, g_swapUs = 0, g_backlog = 0, g_gpuFrameUs = 0;
        uint64_t g_gpuFrames = 0, g_lastSwap = 0, g_busy0 = 0, g_idle0 = 0, g_n = 0;
        void bind(uint32_t fbo, uint32_t w, uint32_t h, const char *name = nullptr)
        {
            if (!on())
                return;
            start();
            if (!g_binds.empty())
                g_binds.back().draws = g_drawCount - g_bindDraws;
            g_bindDraws = g_drawCount;
            if (g_binds.size() < 256u)
            {
                Bind b{sent(), fbo, w, h, {}};
                std::memcpy(b.what, g_label, sizeof b.what);
                b.keep = keepOf(fbo);
                std::snprintf(b.name, sizeof b.name, "%s", name ? name : fbo ? "?" : "display");
                g_binds.push_back(b);
            }
        }
        // Round GX1: the [gpuscn] table's sums (scenesAdd, scenesPrint).
        struct SceneAcc
        {
            double us = 0.0, draws = 0.0, pos = 0.0;
            uint32_t n = 0, w = 0, h = 0;
            int8_t keep = -2;
        };
        std::map<std::string, SceneAcc> g_sceneAcc;
        uint64_t g_sceneFrames = 0, g_sceneFirst = 0, g_sceneMissing = 0;
        double g_sceneFrameUs = 0.0, g_sceneCount = 0.0;
        void scenesPrint(uint64_t present)
        {
            if (!g_sceneFrames)
                return;
            const double n = static_cast<double>(g_sceneFrames);
            double sum = 0.0;
            for (const auto &[key, a] : g_sceneAcc)
                sum += a.us;
            std::fprintf(stderr, "[gpuscn] presents %llu-%llu: %llu frames timed, GPU %.2f ms a frame (frame to frame %.2f), %.1f scenes a frame, %llu scenes not timed\n",
                         (unsigned long long)g_sceneFirst, (unsigned long long)present, (unsigned long long)g_sceneFrames, sum / n / 1000.0,
                         g_sceneFrameUs / n / 1000.0, g_sceneCount / n, (unsigned long long)g_sceneMissing);
            std::vector<std::pair<std::string, SceneAcc>> rows(g_sceneAcc.begin(), g_sceneAcc.end());
            std::sort(rows.begin(), rows.end(), [](const auto &x, const auto &y) { return x.second.pos / x.second.n < y.second.pos / y.second.n; });
            for (const auto &[key, a] : rows)
            {
                const char *keep = a.keep == -2 ? "?" : a.keep == -1 ? "vgl" : a.keep == 0 ? "-" : a.keep == 1 ? "L" : a.keep == 2 ? "S" : "LS";
                std::fprintf(stderr, "[gpuscn]   #%4.1f %-36s %4ux%-4u depth %-3s %6.2f ms a frame (%6.2f a scene, %5.1f%% of frames, %5.1f%% of the GPU) draws %6.1f\n",
                             a.pos / a.n, key.c_str(), a.w, a.h, keep, a.us / n / 1000.0, a.us / a.n / 1000.0, 100.0 * a.n / n, sum > 0.0 ? 100.0 * a.us / sum : 0.0,
                             a.draws / a.n);
            }
            g_sceneAcc.clear();
            g_sceneFrames = g_sceneMissing = 0;
            g_sceneFrameUs = g_sceneCount = 0.0;
            g_sceneFirst = present + 1u;
        }
        uint32_t backlog() { return on() ? sent() - done() : 0u; }
        // Round 87: the scene count at the last present, and the render thread's time waiting for the GPU to reach it (the
        // waits themselves, glInflight87 / glInflight100, deleted in round F1: the counters stay 0).
        uint32_t g_lastPresentScene = 0;
        uint32_t g_prevPresentScene = 0; // round 100: the present before the last one's
        std::atomic<uint64_t> g_inflightWaitUs{0};
        std::atomic<uint64_t> g_inflight100Waits{0}; // round 100: the waits that slept
        uint64_t g_inflight0 = 0;
        // The scene that finished as `w`: begun after the last bind noted with
        // value w - 2 (its draw ended the scene before). A frame's first scene
        // follows the swap, which leaves no scene open: its frame's first bind.
        const Bind *labelOf(uint32_t w, const Frame &f, const Frame &before)
        {
            if (w == before.last + 1u)
                return f.binds.empty() ? nullptr : &f.binds.front();
            const Bind *found = nullptr;
            for (const Frame *fr : {&before, &f})
                for (const Bind &b : fr->binds)
                    if (b.value == w - 2u)
                        found = &b;
            return found;
        }
        void presented(uint64_t tookUs, uint32_t backlogAtStart)
        {
            g_prevPresentScene = g_lastPresentScene;
            g_lastPresentScene = sent();
            if (!on())
                return;
            start();
            const uint64_t swap = ps2x_vita_swap_us;
            Frame &f = g_frames[g_presents % kFrames];
            f.last = sent();
            if (!g_binds.empty()) // (round GX1: the display's draws, made after its bind)
                g_binds.back().draws = g_drawCount - g_bindDraws;
            g_bindDraws = g_drawCount;
            f.binds.swap(g_binds);
            g_binds.clear();
            ++g_presents;
            {
                const uint64_t busyNow = g_busyUs.load(std::memory_order_relaxed), t = native_renderer::nowUs();
                g_frameBusyUs = static_cast<uint32_t>(std::min<uint64_t>(busyNow - g_frameBusy0, 1000000u));
                g_frameBusy0 = busyNow;
                if (!g_fine.load(std::memory_order_relaxed) && t >= g_next5s) // round HY2: the next frames read finely, one of them printed
                {
                    g_fine.store(true, std::memory_order_relaxed);
                    g_fineFrom = g_presents;
                }
            }
            ++g_n;
            g_presentUs += static_cast<double>(tookUs);
            g_swapUs += static_cast<double>(swap - g_lastSwap);
            g_lastSwap = swap;
            g_backlog += backlogAtStart;
            // Frames 3+ presents old whose last scene and the one before's are seen finished.
            while (g_checked + 3u < g_presents)
            {
                const Frame &a = g_frames[g_checked % kFrames], &b = g_frames[(g_checked + 1u) % kFrames];
                uint64_t ta = 0, tb = 0;
                if (g_checked && doneTime(a.last, ta) && doneTime(b.last, tb) && tb >= ta)
                {
                    g_gpuFrameUs += static_cast<double>(tb - ta);
                    ++g_gpuFrames;
                }
                // Round GX1 (SOTC_GPU_SCENES): every scene of frame b, timed as the [gpu86s] rows below, into the table.
                if (scenesEvery() && g_checked && b.last - a.last < 256u && tb >= ta && ta)
                {
                    uint64_t tPrev = ta;
                    bool havePrev = true;
                    for (uint32_t v = a.last + 1u; v - a.last <= b.last - a.last; ++v)
                    {
                        uint64_t t = 0;
                        if (!doneTime(v, t))
                        {
                            havePrev = false;
                            ++g_sceneMissing;
                            continue;
                        }
                        uint64_t ts = 0, from = tPrev;
                        if (sentTime(v, ts) && ts > from)
                            from = ts;
                        const Bind *l = labelOf(v, b, a);
                        if (havePrev && t >= from)
                        {
                            char key[64];
                            if (l)
                                std::snprintf(key, sizeof key, "%s [%s]", l->fbo ? l->name : "display", l->fbo ? l->what : "");
                            else
                                std::snprintf(key, sizeof key, "? (scene %u)", v - a.last);
                            SceneAcc &acc = g_sceneAcc[key];
                            acc.us += static_cast<double>(t - from);
                            acc.pos += static_cast<double>(v - a.last);
                            acc.draws += l ? l->draws : 0u;
                            ++acc.n;
                            if (l)
                                acc.w = l->fbo ? l->w : 960u, acc.h = l->fbo ? l->h : 544u, acc.keep = l->keep;
                        }
                        else
                            ++g_sceneMissing;
                        tPrev = t;
                        havePrev = true;
                    }
                    g_sceneFrameUs += static_cast<double>(tb - ta);
                    g_sceneCount += static_cast<double>(b.last - a.last);
                    if (++g_sceneFrames >= scenesEvery())
                        scenesPrint(g_checked + 1u);
                }
                // Every 600 presents: frame b's scenes, the slowest first. Round IN1: SOTC_GPU86S_EVERY=<n> presents instead
                // (the intro's scenes on the console change every few seconds).
                static const uint64_t sEvery = []
                {
                    const char *e = ps2_diag::env("SOTC_GPU86S_EVERY");
                    return static_cast<uint64_t>(std::clamp(e ? std::atoi(e) : 600, 10, 6000));
                }();
                const bool print5s = g_fine.load(std::memory_order_relaxed) && g_checked > g_fineFrom; // round HY2
                const bool print86s = full() && (g_checked + 1u) % sEvery == 0u;
                if (print5s)
                {
                    g_fine.store(false, std::memory_order_relaxed);
                    g_next5s = native_renderer::nowUs() + 5000000u;
                }
                if ((print86s || print5s) && b.last - a.last < 128u)
                {
                    struct Row
                    {
                        uint64_t us;
                        uint32_t index;
                        const Bind *label;
                    };
                    std::vector<Row> rows;
                    uint64_t tPrev = 0;
                    bool havePrev = doneTime(a.last, tPrev);
                    for (uint32_t v = a.last + 1u; v - a.last <= b.last - a.last; ++v)
                    {
                        uint64_t t = 0;
                        if (!doneTime(v, t))
                        {
                            havePrev = false;
                            continue;
                        }
                        // From the later of the scene before finishing and this one sent (the GPU idle in between left out).
                        uint64_t ts = 0, from = tPrev;
                        if (sentTime(v, ts) && ts > from)
                            from = ts;
                        if (havePrev && t >= from)
                            rows.push_back(Row{t - from, v - a.last, labelOf(v, b, a)});
                        tPrev = t;
                        havePrev = true;
                    }
                    std::sort(rows.begin(), rows.end(), [](const Row &x, const Row &y) { return x.us > y.us; });
                    if (print5s)
                    {
                        uint64_t sum = 0;
                        for (const Row &r : rows)
                            sum += r.us;
                        char three[256] = "";
                        int n = 0;
                        for (size_t i = 0; i < rows.size() && i < 3u && n >= 0 && static_cast<size_t>(n) < sizeof(three); ++i)
                        {
                            const Bind *l = rows[i].label;
                            n += std::snprintf(three + n, sizeof(three) - n, "%s %.1f %ux%u [%s]", i ? "," : "", rows[i].us / 1000.0, l ? l->w : 0u, l ? l->h : 0u,
                                               !l ? "?" : l->fbo ? l->what : "display");
                        }
                        std::fprintf(stderr, "[gpu5s] %.0f s, picture %u wide: a frame's GPU %.1f ms in %u scenes, the slowest:%s\n", ps2_stats::sinceStart(),
                                     g_pictureW.load(std::memory_order_relaxed), sum / 1000.0, b.last - a.last, three);
                    }
                    if (!print86s)
                    {
                        ++g_checked;
                        continue;
                    }
                    char line[2048];
                    int at = std::snprintf(line, sizeof(line), "[gpu86s] present %llu: %u scenes; slowest (scene: target, ms from the one before):", (unsigned long long)(g_checked + 1u),
                                           b.last - a.last);
                    for (size_t i = 0; i < rows.size() && i < 10u && at > 0 && static_cast<size_t>(at) < sizeof(line); ++i)
                    {
                        const Bind *l = rows[i].label;
                        if (l && l->fbo == 0u)
                            at += std::snprintf(line + at, sizeof(line) - at, " %u: display %.2f;", rows[i].index, rows[i].us / 1000.0);
                        else if (l)
                            at += std::snprintf(line + at, sizeof(line) - at, " %u: fbo %u %ux%u %.2f [%s];", rows[i].index, l->fbo, l->w, l->h, rows[i].us / 1000.0, l->what);
                        else
                            at += std::snprintf(line + at, sizeof(line) - at, " %u: ? %.2f;", rows[i].index, rows[i].us / 1000.0);
                    }
                    std::fprintf(stderr, "%s\n", line);
                    // Round 93: that frame's target binds in order (each scene's
                    // first work), the frame's whole scene structure.
                    std::string seq = "[scene93] present " + std::to_string(g_checked + 1u) + ": " + std::to_string(b.binds.size()) + " binds:";
                    for (const Bind &bd : b.binds)
                    {
                        char one[64];
                        if (bd.fbo == 0u)
                            std::snprintf(one, sizeof one, " display;");
                        else
                            std::snprintf(one, sizeof one, " %ux%u %s;", bd.w, bd.h, bd.what);
                        seq += one;
                    }
                    std::fprintf(stderr, "%s\n", seq.c_str());
                }
                ++g_checked;
            }
            // Round 98 (SOTC_GPU86_EVERY, default 30): the presents a line covers
            // (shorter lines: more of them lie wholly inside one A/B window).
            static const uint32_t every = []
            {
                const char *e = ps2_diag::env("SOTC_GPU86_EVERY");
                return static_cast<uint32_t>(std::clamp(e ? std::atoi(e) : 30, 2, 600));
            }();
            if (full() && g_n >= every)
            {
                const uint64_t busy = g_busyUs.load(std::memory_order_relaxed), idle = g_idleUs.load(std::memory_order_relaxed);
                const double n = static_cast<double>(g_n);
                const uint64_t inflight = g_inflightWaitUs.load(std::memory_order_relaxed);
                std::fprintf(stderr, "[gpu86] presents %llu: gpu frame %.2f ms (%llu frames), gpu busy %.2f idle %.2f ms a present, backlog at present %.1f scenes, present %.2f ms (swap %.2f) | r87 in-flight wait %.2f ms | every %u\n",
                             (unsigned long long)g_presents, g_gpuFrames ? g_gpuFrameUs / g_gpuFrames / 1000.0 : 0.0, (unsigned long long)g_gpuFrames,
                             (busy - g_busy0) / n / 1000.0, (idle - g_idle0) / n / 1000.0, g_backlog / n, g_presentUs / n / 1000.0, g_swapUs / n / 1000.0,
                             (inflight - g_inflight0) / n / 1000.0, every);
                g_inflight0 = inflight;
                g_busy0 = busy;
                g_idle0 = idle;
                g_n = 0;
                g_presentUs = g_swapUs = g_backlog = g_gpuFrameUs = 0;
                g_gpuFrames = 0;
            }
        }
#else
        bool on() { return false; }
        uint32_t scenesEvery() { return 0u; }
        int split() { return 0; }
        // PS2X_PROBE_PX (round VX1, debugging, the Mac): the pixels of a pictured tick as each draw finds them, a line where one
        // changed: what the draw before (its note) left there. The game's 512 x 448 coordinates.
        char g_note[200] = "";
        void drew()
        {
            static const char *list = std::getenv("PS2X_PROBE_PX");
            static int shown = 0, frames = 0;
            const int tick = list ? ps2_stats::pixelProbe.load(std::memory_order_relaxed) : 0;
            if (tick && tick != shown)
                shown = tick, frames = 2500;
            if (!list || frames <= 0)
                return;
            --frames;
            GLint view[4] = {}, fbo = 0;
            glGetIntegerv(GL_VIEWPORT, view);
            glGetIntegerv(GL_FRAMEBUFFER_BINDING, &fbo);
            static std::map<std::pair<GLint, int>, uint32_t> last;
            static std::string before;
            int x, y, n, k = 0;
            for (const char *e = list; std::sscanf(e, "%d,%d%n", &x, &y, &n) == 2; e += n + (e[n] == ';'), ++k)
            {
                uint8_t c[4] = {};
                glReadPixels((2 * x + 1) * view[2] / 1024, view[3] - 1 - (2 * y + 1) * view[3] / 896, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, c);
                uint32_t v;
                std::memcpy(&v, c, 4);
                if (auto [it, fresh] = last.try_emplace({fbo, k}, v); fresh || it->second != v)
                {
                    it->second = v;
                    std::fprintf(stderr, "[glpx] %d (%d,%d) fbo %d %dx%d now %u,%u,%u,%u after %s\n", shown, x, y, fbo, view[2], view[3], c[0], c[1], c[2], c[3], before.c_str());
                }
            }
            before = g_note;
        }
        void noteKeep(uint32_t, int) {}
        void bind(uint32_t, uint32_t, uint32_t, const char * = nullptr) {}
        void label(const char *, int = 0, int = 0) {}
        uint32_t backlog() { return 0u; }
        void presented(uint64_t, uint32_t) {}
#endif
    }

    // SOTC_BLOOM_DUMP: the GS bloom chain's targets by index (gsBloom[i]),
    // the last drawn frame's, handed out by latestBloomStages.
    const char *const kBloomStageNames[7] = {"mask256", "red128", "red64", "temporal64", "blur64", "blur128", "glow256"};
    std::mutex g_bloomStageMutex;
    std::vector<native_renderer::BloomStage> g_bloomStagesOut;
    constexpr float kNearW = 0.1f;
    std::atomic<bool> g_heavyMist{false}; // round HY2 (debugging: SOTC_GL_FREEZE_LAKE=3)

    // The host heap in use (the Vita's newlib heap, 160 MB; the Mac's malloc
    // zones): the memory log and the eviction under pressure read it.
    uint64_t heapUsed()
    {
#if defined(PS2X_NATIVE_VITA)
        return mallinfo().uordblks;
#else
        malloc_statistics_t stats{};
        malloc_zone_statistics(nullptr, &stats);
        return stats.size_in_use;
#endif
    }

    // vitaGL puts what does not fit its GPU pools (CDRAM, then its share of
    // main RAM) into the newlib heap (use_extra_mem): textures there are
    // counted apart. False elsewhere.
    bool inHostHeap(const void *p)
    {
#if defined(PS2X_NATIVE_VITA)
        static uintptr_t base = 0, end = 0;
        if (!base)
        {
            void *probe = std::malloc(16);
            SceKernelMemBlockInfo info{};
            info.size = sizeof(info);
            if (probe && sceKernelGetMemBlockInfoByAddr(probe, &info) >= 0)
            {
                base = reinterpret_cast<uintptr_t>(info.mappedBase);
                end = base + info.mappedSize;
            }
            std::free(probe);
        }
        const uintptr_t a = reinterpret_cast<uintptr_t>(p);
        return a >= base && a < end;
#else
        (void)p;
        return false;
#endif
    }

    // Round VX1: the GS works a blend out as ((Cs - Cd) x A >> 7) + Cd, rounded down, a GPU rounds to the nearest: half a level
    // of 255 a layer. Mist of dozens of thin layers came out 5 to 7 levels too light and hid what lies in it (the opening's
    // mask). Half a level is taken off each particle's part: PFLOOR (Cg), uAlpha.z (GLSL). SOTC_PTCL_FLOOR=0: off.
    bool ptclFloor()
    {
        static const bool on = !(std::getenv("SOTC_PTCL_FLOOR") && std::atoi(std::getenv("SOTC_PTCL_FLOOR")) == 0);
        return on;
    }
    // Round VX1: layer 1's vertex colours as the GS runs them between the corners (Renderer::kSkySlot). SOTC_SKY_LINEAR=0: off.
    bool skyLinear()
    {
        static const bool on = !(std::getenv("SOTC_SKY_LINEAR") && std::atoi(std::getenv("SOTC_SKY_LINEAR")) == 0);
        return on;
    }
    [[maybe_unused]] const char *ptclFloorDefine() { return ptclFloor() ? "#define PFLOOR 0.00196\n" : "#define PFLOOR 0.0\n"; }
#if !defined(PS2X_NATIVE_VITA)
    // ---- GLSL (macOS) ----
    const char *kMainVertex = R"(#version 330 core
layout(location = 0) in vec3 aPos;
layout(location = 1) in vec3 aNormal;
layout(location = 2) in vec4 aColor;
layout(location = 3) in vec2 aUV;
uniform vec4 uClip[4], uDirections[4], uColours[4]; // matrix columns
uniform vec4 uMisc;  // lit, opacity, uv offset
uniform vec4 uFogB;  // size, vertex fog, base
uniform vec4 uFogC;  // scale, lod K, lod scale, max lod
uniform vec4 uGuard; // x > 0: layer 1's near plane (see Renderer::guardFor): what lies nearer than w = y cut
out vec4 vUV;        // uv, w, fog x w (the fog factor is linear on the screen, as the GS's)
out vec4 vColor;
out vec4 vScreen;    // clip x, y, w
void main()
{
    vec4 c = uClip[0] * aPos.x + uClip[1] * aPos.y + uClip[2] * aPos.z + uClip[3];
    // Depth from w, near plane at w = 0.1: depth = 1 - 0.1 / w.
    gl_Position = vec4(c.x, c.y, c.w - 0.2, c.w);
    // F x w. Round W2: at a corner nearer than w = uFogB.y (the near plane: the GPU cuts the triangle there) F is not
    // clamped: F x w = base x w + scale is a straight line through w = 0, so the cut finds F right; taken at w = 1e-3,
    // as before (uFogB.y -1e30, SOTC_WATER2=0), it ran far under 0 and the triangle went past the fog's colour.
    float fog = uFogB.z > 0.5 ? (c.w < uFogB.y ? (uFogB.w * c.w + uFogC.x) / 255.0 : clamp(uFogB.w + uFogC.x / max(c.w, 1e-3), 0.0, 255.0) / 255.0 * c.w) : c.w;
    vUV = vec4(aUV + uMisc.zw, c.w, fog);
    vColor = aColor / 128.0;
    vColor.a *= uMisc.y;
    if (uMisc.x < -1.5) // round VX1: the rim light (DrawState::rim)
    {
        vec3 n = aNormal;
        float rimS = dot(normalize(aPos), n);
        vUV.xy = (uMisc.x < -2.5 ? n.xy : vec2(rimS, rimS)) * 0.5 + 0.5;
        vColor.rgb = uDirections[0].xyz;
        vColor.a *= uDirections[0].w;
    }
    else if (uMisc.x < -0.5) // water (microcode 1): alpha x (0.2 + 0.8 (1 - |n . v|)) in camera space
    {
        vec4 p = uDirections[0] * aPos.x + uDirections[1] * aPos.y + uDirections[2] * aPos.z + uDirections[3];
        float c = dot(normalize(p.xyz), uDirections[1].xyz);
        vColor.a *= 0.2 + 0.8 * (1.0 - abs(c));
    }
    else if (uMisc.x > 0.5)
    {
        vec4 d = max(uDirections[0] * aNormal.x + uDirections[1] * aNormal.y + uDirections[2] * aNormal.z + uDirections[3], 0.0);
        d.w = 1.0;
        vec4 light = uColours[0] * d.x + uColours[1] * d.y + uColours[2] * d.z + uColours[3];
        vColor.rgb = min(vColor.rgb * light.rgb, vec3(255.0 / 128.0));
    }
    // w: the view depth past layer 1's near plane (w - near; linear, so
    // interpolated exactly): a fragment under 0 lies nearer and is cut, as
    // the microcode's clipper cuts the triangle there.
    vScreen = vec4(c.x, c.y, c.w, uGuard.x > 0.0 ? c.w - uGuard.y : 1.0);
}
)";

    const char *kMainFragment = R"(#version 330 core
in vec4 vUV;
in vec4 vColor;
in vec4 vScreen;
uniform sampler2D uTex, uBackground, uReflection, uRefraction;
uniform vec4 uFogA;      // start, width, steps, fogged
uniform vec4 uFogC;      // scale, lod K, lod scale, max lod
uniform vec4 uFogColour; // rgb, textured mode
uniform vec4 uDebug;
uniform vec4 uAlpha;     // alpha test: cut under x (at least 0.02), and at / over y when y > 0
out vec4 oColor;
void main()
{
    if (vScreen.w < 0.0) // layer 1 nearer than its near plane (uGuard)
        discard;
    float textured = uFogColour.w;
    vec2 screen = vScreen.xy / vScreen.z * 0.5 + 0.5;
    float depth = vUV.z;
    // Textured 5 and 4 sample pictures this renderer drew (y-up in GL) at
    // the draw's PS2 UV (v down the screen): v is turned over.
    if (textured > 4.5) // the last frame shown, at the draw's UV
    {
        oColor = vec4(texture(uTex, vec2(vUV.x, 1.0 - vUV.y)).rgb, 1.0) * vColor;
        return;
    }
    if (textured > 3.5)
    {
        vec4 c = vec4(texture(uRefraction, vec2(vUV.x, 1.0 - vUV.y)).rgb, 1.0) * vColor;
        if (c.a < 0.02)
            discard;
        oColor = c;
        return;
    }
    // Round W2: the water's passes (layers 9 and 15) are drawn with FGE too (uFogA.w).
    float waterFog = uFogA.w > 0.5 ? clamp(vUV.w / vUV.z, 0.0, 1.0) : 1.0;
    if (textured > 2.5)
    {
        oColor = vec4(mix(uFogColour.rgb, clamp(texture(uRefraction, screen).rgb * uDebug.rgb, 0.0, 1.0), waterFog), -uDebug.w);
        return;
    }
    if (textured > 1.5)
    {
        // TEX0 TCC 0: the mirror's alpha is not read; the vertex alpha (microcode 1) x VU 0x3f3 w.
        // reflectionBegin's ripple: band i of 32 (from the top) shifted by (sin(2 (12 i + t) 24 pi / H) + 1) (6.4 i / H + 0.2) texels.
        vec2 uv = screen;
        if (uFogC.z > 0.0)
        {
            float band = floor(clamp(1.0 - uv.y, 0.0, 0.999) * 32.0);
            uv.x += (sin(2.0 * (12.0 * band + uFogC.y) * 75.39822 / uFogC.z) + 1.0) * (6.4 * band / uFogC.z + 0.2) / 256.0;
        }
        oColor = vec4(mix(uFogColour.rgb, clamp(texture(uReflection, uv).rgb * uDebug.rgb * vColor.rgb, 0.0, 1.0), waterFog), clamp(vColor.a * -uDebug.w, 0.0, 1.0));
        return;
    }
    float lod = uFogC.w > 0.0 ? clamp(log2(max(depth, 1e-3)) * uFogC.z + uFogC.y, 0.0, uFogC.w) : 0.0;
    vec4 t = textured > 0.5 ? textureLod(uTex, vUV.xy, lod) : vec4(vec3(128.0 / 255.0), 1.0); // untextured: the GS takes the vertex colour as is (255 = white)
    float alpha = clamp(t.a * (textured > 0.5 ? 2.0 : 1.0) * vColor.a, 0.0, 1.0);
    if (alpha < max(0.02, uAlpha.x) || (uAlpha.y > 0.0 && alpha >= uAlpha.y)) // the cut-out, the GS alpha test's side (DrawState::alphaTest)
        discard;
    if (uDebug.w > 0.0)
    {
        oColor = vec4(uDebug.rgb, uDebug.w > 1.5 ? alpha : 1.0);
        return;
    }
    vec3 rgb = clamp(t.rgb * vColor.rgb, 0.0, 1.0);
    rgb = mix(uFogColour.rgb, rgb, clamp(vUV.w / vUV.z, 0.0, 1.0));
    if (uFogA.w > 0.5)
    {
        float f = clamp((depth - uFogA.x) / uFogA.y, 0.0, 1.0);
        if (uFogA.z > 0.0)
            f = floor(f * uFogA.z) / uFogA.z;
        rgb = mix(rgb, texture(uBackground, screen).rgb, f);
    }
    oColor = vec4(rgb - uAlpha.z / max(alpha, 0.02), alpha); // (uAlpha.z: ptclFloor)
}
)";


    // The plain world draws' fragment stage (textured 0 / 1 of kMainFragment,
    // the same arithmetic): only the samplers it reads (vitaGL sets every
    // sampler of a program at each draw). BG: fogged / zFogged draws (the
    // background image); CUT: the alpha cut-out (without it: the opaque
    // variant, for draws whose alpha cannot fall under 0.02). Preceded by
    // "#define BG n" and "#define CUT n" (after the version line).
    const char *kWorldFragment = R"(
in vec4 vUV;
in vec4 vColor;
in vec4 vScreen;
uniform sampler2D uTex;
#if BG
uniform sampler2D uBackground;
uniform vec4 uFogA;      // start, width, steps, fogged
#endif
uniform vec4 uFogC;      // scale, lod K, lod scale, max lod
uniform vec4 uFogColour; // rgb, textured mode
#if CUT
uniform vec4 uAlpha;     // alpha test: cut under x (at least 0.02), and at / over y when y > 0
#endif
out vec4 oColor;
void main()
{
    float textured = uFogColour.w;
    float depth = vUV.z;
    float lod = uFogC.w > 0.0 ? clamp(log2(max(depth, 1e-3)) * uFogC.z + uFogC.y, 0.0, uFogC.w) : 0.0;
    vec4 t = textured > 0.5 ? textureLod(uTex, vUV.xy, lod) : vec4(vec3(128.0 / 255.0), 1.0); // untextured: the GS takes the vertex colour as is (255 = white)
    float alpha = clamp(t.a * (textured > 0.5 ? 2.0 : 1.0) * vColor.a, 0.0, 1.0);
#if CUT
    if (vScreen.w < 0.0) // layer 1 nearer than its near plane (uGuard; such draws take the CUT programs)
        discard;
    if (alpha < max(0.02, uAlpha.x) || (uAlpha.y > 0.0 && alpha >= uAlpha.y)) // the cut-out, the GS alpha test's side (DrawState::alphaTest)
        discard;
#endif
    vec3 rgb = clamp(t.rgb * vColor.rgb, 0.0, 1.0);
    rgb = mix(uFogColour.rgb, rgb, clamp(vUV.w / vUV.z, 0.0, 1.0));
#if BG
    if (uFogA.w > 0.5)
    {
        vec2 screen = vScreen.xy / vScreen.z * 0.5 + 0.5;
        float f = clamp((depth - uFogA.x) / uFogA.y, 0.0, 1.0);
        if (uFogA.z > 0.0)
            f = floor(f * uFogA.z) / uFogA.z;
        rgb = mix(rgb, texture(uBackground, screen).rgb, f);
    }
#endif
#if CUT
    rgb -= uAlpha.z / max(alpha, 0.02); // (ptclFloor)
#endif
    oColor = vec4(rgb, alpha);
}
)";

    // Round 45: the shadow volumes' fragment stage: nothing (the volume only
    // counts in the stencil; its colour is masked and blended away).
    const char *kVolumeFragment = R"(#version 330 core
out vec4 oColor;
void main()
{
    oColor = vec4(0.0);
}
)";

    // Full-screen passes: a triangle over the screen, uv 0..1 (y up).
    const char *kQuadVertex = R"(#version 330 core
layout(location = 0) in vec2 aPos;
uniform vec4 uQuad; // blur copy: scale, angle, offset (NDC); scale 0: plain
uniform float uZ;   // the NDC z (SOTC_BLOOM_VITA: the Vita bloom mask's quad at the threshold's depth)
out vec2 vUV;
void main()
{
    vec2 p = aPos;
    if (uQuad.x != 0.0)
    {
        vec2 c = aPos * uQuad.x;
        float s = sin(uQuad.y), k = cos(uQuad.y);
        p = vec2(c.x * k - c.y * s, c.x * s + c.y * k) + uQuad.zw;
    }
    gl_Position = vec4(p, uZ, 1.0);
    vUV = aPos * 0.5 + 0.5;
}
)";

    const char *kQuadFragment = R"(#version 330 core
in vec2 vUV;
uniform sampler2D uSrc, uSrc2, uDepth;
uniform int uMode;
uniform vec4 uA, uB, uC, uSize;
out vec4 oColor;
float gsZ(float d, float zA, float zB) { return d >= 1.0 ? 0.0 : zA + zB * (1.0 - d) / 0.1; }
void main()
{
    if (uMode == 0) // copy
        oColor = vec4(texture(uSrc, vUV).rgb, 1.0);
    else if (uMode == 1) // blur: uA.xy step
    {
        float w0 = 0.30, w1 = 0.235, w2 = 0.12, w3 = 0.05;
        vec4 c = texture(uSrc, vUV) * w0;
        c += (texture(uSrc, vUV + uA.xy) + texture(uSrc, vUV - uA.xy)) * w1;
        c += (texture(uSrc, vUV + uA.xy * 2.0) + texture(uSrc, vUV - uA.xy * 2.0)) * w2;
        c += (texture(uSrc, vUV + uA.xy * 3.0) + texture(uSrc, vUV - uA.xy * 3.0)) * w3;
        oColor = c;
    }
    else if (uMode == 2) // temporal: mix(previous, current, uA.x)
        oColor = mix(texture(uSrc2, vUV), texture(uSrc, vUV), uA.x);
    else if (uMode == 3) // blur copy: alpha uA.x
        oColor = vec4(texture(uSrc, vUV).rgb, uA.x);
    else if (uMode == 4) // tint: rgb x uA.rgb, alpha uA.a
        oColor = vec4(clamp(texture(uSrc, vUV).rgb * uA.rgb, 0.0, 1.0), uA.a);
    else if (uMode == 27) // a pass of reflectionBegin's mirror blur (a plain copy: ABE 0; uA.x 1: round W1's rgb x a, wrong)
    {
        vec4 t = texture(uSrc, vUV);
        oColor = vec4(t.rgb * (uA.x > 0.5 ? t.a : 1.0), t.a);
    }
    else if (uMode == 13) // plain copy, alpha kept, shifted by uA.xy
        oColor = texture(uSrc, vUV + uA.xy);
    else if (uMode == 14) // glow: rgb x uA.rgb, alpha x uA.a
    {
        vec4 c = texture(uSrc, vUV);
        oColor = clamp(vec4(c.rgb * uA.rgb, c.a * uA.a), 0.0, 1.0);
    }
    else if (uMode == 5) // shadow darken: alpha uA.x
        oColor = vec4(0.0, 0.0, 0.0, uA.x);
    else if (uMode == 6) // shadow mask write
        oColor = vec4(1.0);
    else if (uMode == 7 || uMode == 8) // 4 x 4 reduction: shadow mask (7) or bloom mask from depth (8)
    {
        vec2 size = uMode == 7 ? vec2(textureSize(uSrc, 0)) : vec2(textureSize(uDepth, 0));
        ivec2 base = ivec2(vUV * size) & ~3;
        float sum = 0.0;
        for (int y = 0; y < 4; ++y)
            for (int x = 0; x < 4; ++x)
            {
                ivec2 at = min(base + ivec2(x, y), ivec2(size) - 1);
                if (uMode == 7)
                    sum += texelFetch(uSrc, at, 0).r;
                else
                    sum += gsZ(texelFetch(uDepth, at, 0).r, uA.y, uA.z) <= uA.x + 1.0 ? 1.0 : 0.0;
            }
        oColor = uMode == 7 ? vec4(vec3(sum / 16.0), 1.0) : vec4(uB.rgb * (sum / 16.0), 1.0);
    }
    else if (uMode == 9) // soft shadow: alpha mask x uA.x
        oColor = vec4(0.0, 0.0, 0.0, clamp(texture(uSrc, vUV).r * uA.x, 0.0, 1.0));
    else if (uMode == 10) // bloom composite: rgb x uB.rgb x uB.a
        oColor = vec4(texture(uSrc, vUV).rgb * uB.rgb * uB.a, 1.0);
    else if (uMode == 15) // the GS chain's mask at 256 x 256 (rows from the top): bilinear over the PS2 frame's
    {                     // texels (p + 0.5) x (2, 1.75), each white where GS Z <= uA.x + 1; uB the mask colour
        vec2 size = vec2(textureSize(uDepth, 0));
        vec2 p = vec2(floor(gl_FragCoord.x), 255.0 - floor(gl_FragCoord.y));
        vec2 t = (p + 0.5) * vec2(2.0, 1.75) - 0.5;
        vec2 i0 = floor(t), f = t - i0;
        float m[4];
        for (int k = 0; k < 4; ++k)
        {
            vec2 at = clamp(i0 + vec2(k & 1, k >> 1), vec2(0.0), vec2(511.0, 447.0));
            vec2 px = (at + 0.5) * size / vec2(512.0, 448.0);
            ivec2 ip = ivec2(min(px.x, size.x - 1.0), min(size.y - 1.0 - px.y, size.y - 1.0));
            m[k] = gsZ(texelFetch(uDepth, max(ip, ivec2(0)), 0).r, uA.y, uA.z) <= uA.x + 1.0 ? 1.0 : 0.0;
        }
        oColor = vec4(uB.rgb * mix(mix(m[0], m[1], f.x), mix(m[2], m[3], f.x), f.y), 1.0);
    }
    else if (uMode == 16) // the GS chain's blur: the 64 x 64 source onto uA.x pixels, 12 shifted lerps (8-bit, truncated), uA.y the tap alpha scale
    {
        // Worked with rows from the top as the GS's: the lerps weigh the later
        // taps more, so the glow drifts (down and right) as the game's does.
        float r = uA.x, k = 64.0 / r;
        vec2 p = vec2(floor(gl_FragCoord.x), r - 1.0 - floor(gl_FragCoord.y));
        vec2 t0 = (p + 0.5) * k;
        vec3 acc = floor(texture(uSrc, vec2(t0.x, 64.0 - t0.y) / 64.0).rgb * 255.0 + 0.001);
        vec2 d[12] = vec2[12](vec2(-1, 0), vec2(1, 0), vec2(0, -1), vec2(0, 1), vec2(-2, 0), vec2(2, 0),
                              vec2(0, -2), vec2(0, 2), vec2(-3, 0), vec2(3, 0), vec2(0, -3), vec2(0, 3));
        // The taps' alpha: 64 / 32 / 16 times the source's alpha (the temporal
        // step's, uA.y of 128), truncated (the GS's MODULATE with TCC 1).
        vec3 w = floor(vec3(64.0, 32.0, 16.0) * uA.y / 128.0) / 128.0;
        for (int i = 0; i < 12; ++i)
        {
            float a = i < 4 ? w.x : (i < 8 ? w.y : w.z);
            vec2 q = p - d[i];
            if (any(lessThan(q, vec2(0.0))) || any(greaterThanEqual(q, vec2(r))))
                continue;
            vec2 t = 0.5 + q * k;
            vec3 c = floor(texture(uSrc, vec2(t.x, 64.0 - t.y) / 64.0).rgb * 255.0 + 0.001);
            acc += floor((c - acc) * a);
        }
        oColor = vec4(acc / 255.0, 1.0);
    }
    else if (uMode == 17) // the GS chain's temporal step: Cd + ((Cs - Cd) x uA.x) truncated, Cs the history (uSrc2)
    {
        vec3 cd = floor(texture(uSrc, vUV).rgb * 255.0 + 0.001), cs = floor(texture(uSrc2, vUV).rgb * 255.0 + 0.001);
        oColor = vec4((cd + floor((cs - cd) * uA.x)) / 255.0, 1.0);
    }
    else if (uMode == 18) // the GS chain's composite: UV 0.5..256.5 over the PS2 frame; uA.xy render pixels per PS2 pixel
    {
        vec2 size = vec2(textureSize(uDepth, 0));
        vec2 x = vec2(gl_FragCoord.x, size.y - gl_FragCoord.y) / uA.xy - 0.5;
        vec2 uv = (0.5 + x * vec2(256.0 / 512.0, 256.0 / 448.0)) / 256.0;
        oColor = vec4(texture(uSrc, vec2(uv.x, 1.0 - uv.y)).rgb * uB.rgb * uB.a, 1.0);
    }
    // SOTC_BLOOM_VITA=1 (Mac): the Vita's bloom modes 8, 11, 15-18 (kQuadFragment's
    // CG below) as 19-24, line for line, so that the Mac runs the Vita's bloom.
    else if (uMode == 19) // Vita 8: the mask's alpha
        oColor = vec4(0.0, 0.0, 0.0, uA.x);
    else if (uMode == 20) // Vita 11: 4 x 4 reduction of the alpha mask in uB.rgb (uSize.xy: texel size)
    {
        vec2 base = floor(vUV / uSize.xy / 4.0) * 4.0 + 0.5;
        float sum = 0.0;
        for (int y = 0; y < 4; ++y)
            for (int x = 0; x < 4; ++x)
                sum += texture(uSrc, (base + vec2(x, y)) * uSize.xy).a;
        oColor = vec4(uB.rgb * (sum / 16.0), 1.0);
    }
    else if (uMode == 21) // Vita 15: the GS chain's mask from the picture's alpha (uSize.xy its size)
    {
        vec2 uv = vUV;
        vec2 p = vec2(floor(uv.x * 256.0), 255.0 - floor(uv.y * 256.0));
        vec2 t = (p + 0.5) * vec2(2.0, 1.75) - 0.5;
        vec2 i0 = floor(t), f = t - i0;
        vec2 s = uSize.xy / vec2(512.0, 448.0);
        vec2 a0 = clamp(i0, vec2(0.0), vec2(511.0, 447.0)), a1 = clamp(i0 + 1.0, vec2(0.0), vec2(511.0, 447.0));
        vec2 x0 = min(floor((a0 + 0.5) * s), uSize.xy - 1.0), x1 = min(floor((a1 + 0.5) * s), uSize.xy - 1.0);
        float m00 = texture(uSrc, (vec2(x0.x, uSize.y - 1.0 - x0.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
        float m10 = texture(uSrc, (vec2(x1.x, uSize.y - 1.0 - x0.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
        float m01 = texture(uSrc, (vec2(x0.x, uSize.y - 1.0 - x1.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
        float m11 = texture(uSrc, (vec2(x1.x, uSize.y - 1.0 - x1.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
        oColor = vec4(uB.rgb * mix(mix(m00, m10, f.x), mix(m01, m11, f.x), f.y), 1.0);
    }
    else if (uMode == 22) // Vita 16: the 12-tap blur (from vUV)
    {
        float r = uA.x, k = 64.0 / r;
        vec2 p = vec2(floor(vUV.x * r), r - 1.0 - floor(vUV.y * r));
        vec2 t0 = (p + 0.5) * k;
        vec3 acc = floor(texture(uSrc, vec2(t0.x, 64.0 - t0.y) / 64.0).rgb * 255.0 + 0.5);
        vec2 d[12] = vec2[12](vec2(-1, 0), vec2(1, 0), vec2(0, -1), vec2(0, 1), vec2(-2, 0), vec2(2, 0),
                              vec2(0, -2), vec2(0, 2), vec2(-3, 0), vec2(3, 0), vec2(0, -3), vec2(0, 3));
        vec3 w = floor(vec3(64.0, 32.0, 16.0) * uA.y / 128.0) / 128.0;
        for (int i = 0; i < 12; ++i)
        {
            float a = i < 4 ? w.x : (i < 8 ? w.y : w.z);
            vec2 q = p - d[i];
            if (q.x >= 0.0 && q.y >= 0.0 && q.x < r && q.y < r)
            {
                vec2 tq = 0.5 + q * k;
                vec3 c = floor(texture(uSrc, vec2(tq.x, 64.0 - tq.y) / 64.0).rgb * 255.0 + 0.5);
                acc += floor((c - acc) * a);
            }
        }
        oColor = vec4(acc / 255.0, 1.0);
    }
    else if (uMode == 23) // Vita 17: the temporal step
    {
        vec3 cd = floor(texture(uSrc, vUV).rgb * 255.0 + 0.5), cs = floor(texture(uSrc2, vUV).rgb * 255.0 + 0.5);
        oColor = vec4((cd + floor((cs - cd) * uA.x)) / 255.0, 1.0);
    }
    else if (uMode == 24) // Vita 18: the composite (uSize.xy the picture's size)
    {
        vec2 x = vec2(vUV.x * uSize.x, uSize.y - vUV.y * uSize.y) / uA.xy - 0.5;
        vec2 g = (0.5 + x * vec2(256.0 / 512.0, 256.0 / 448.0)) / 256.0;
        oColor = vec4(texture(uSrc, vec2(g.x, 1.0 - g.y)).rgb * uB.rgb * uB.a, 1.0);
    }
    else if (uMode == 12) // zFog: background (uSrc) by the depth's slice; uA = start, width, steps
    {
        float d = texelFetch(uDepth, ivec2(vUV * vec2(textureSize(uDepth, 0))), 0).r;
        float w = d >= 1.0 ? 1e30 : 0.1 / (1.0 - d);
        int steps = int(uA.z);
        float a = 0.0;
        for (int i = 0; i <= steps; ++i)
            if (w >= uA.x + uA.y * float(i) / float(steps))
                a = float((i * 128) / steps) / 128.0;
        oColor = vec4(texture(uSrc, vUV).rgb, a);
    }
    else // 11: depth of field: uA = zA, zB, focusZ, slices
    {
        float d = texelFetch(uDepth, ivec2(vUV * vec2(textureSize(uDepth, 0))), 0).r;
        float z = gsZ(d, uA.x, uA.y);
        float keep = 1.0;
        int slices = int(uA.w);
        for (int i = 0; i < slices; ++i)
            if (z <= float(uint(uA.z) >> uint(i)))
                keep *= 1.0 - float(i + 1) / float(slices);
        oColor = vec4(texture(uSrc, vUV).rgb, 1.0 - keep);
    }
}
)";
#else
    // ---- CG (Vita): the same stages. Varyings are float4 (Vita3K pairs them by size). ----
    const char *kMainVertex = R"(
void main(float3 aPos, float3 aNormal, float4 aColor, float2 aUV,
          uniform float4 uClip[4], uniform float4 uDirections[4], uniform float4 uColours[4],
          uniform float4 uMisc, uniform float4 uFogB, uniform float4 uFogC, uniform float4 uGuard,
          float4 out oPosition : POSITION,
          float4 out vUV : TEXCOORD0,
          float4 out vColor : TEXCOORD1,
          float4 out vScreen : TEXCOORD2)
{
    float4 c = uClip[0] * aPos.x + uClip[1] * aPos.y + uClip[2] * aPos.z + uClip[3];
    oPosition = float4(c.x, c.y, c.w - 0.2, c.w);
    // F x w (see the GLSL one: round W2's corners behind the near plane).
    float fog = uFogB.z > 0.5 ? (c.w < uFogB.y ? (uFogB.w * c.w + uFogC.x) / 255.0 : clamp(uFogB.w + uFogC.x / max(c.w, 1e-3), 0.0, 255.0) / 255.0 * c.w) : c.w;
    vUV = float4(aUV + uMisc.zw, c.w, fog);
    vColor = aColor / 128.0;
    vColor.a *= uMisc.y;
    if (uMisc.x < -1.5) // round VX1: the rim light (DrawState::rim)
    {
        float3 n = aNormal;
        float rimS = dot(normalize(aPos), n);
        vUV.xy = (uMisc.x < -2.5 ? n.xy : float2(rimS, rimS)) * 0.5 + 0.5;
        vColor.rgb = uDirections[0].xyz;
        vColor.a *= uDirections[0].w;
    }
    else if (uMisc.x < -0.5) // water (microcode 1): alpha x (0.2 + 0.8 (1 - |n . v|)) in camera space
    {
        float4 p = uDirections[0] * aPos.x + uDirections[1] * aPos.y + uDirections[2] * aPos.z + uDirections[3];
        float c = dot(normalize(p.xyz), uDirections[1].xyz);
        vColor.a *= 0.2 + 0.8 * (1.0 - abs(c));
    }
    else if (uMisc.x > 0.5)
    {
        float4 d = max(uDirections[0] * aNormal.x + uDirections[1] * aNormal.y + uDirections[2] * aNormal.z + uDirections[3], 0.0);
        d.w = 1.0;
        float4 light = uColours[0] * d.x + uColours[1] * d.y + uColours[2] * d.z + uColours[3];
        vColor.rgb = min(vColor.rgb * light.rgb, float3(255.0 / 128.0, 255.0 / 128.0, 255.0 / 128.0));
    }
    // w: the view depth past layer 1's near plane (see the GLSL's).
    vScreen = float4(c.x, c.y, c.w, uGuard.x > 0.0 ? c.w - uGuard.y : 1.0);
}
)";

    const char *kMainFragment = R"(
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1, float4 vScreen : TEXCOORD2,
            uniform sampler2D uTex, uniform sampler2D uBackground, uniform sampler2D uReflection, uniform sampler2D uRefraction,
            uniform float4 uFogA, uniform float4 uFogC, uniform float4 uFogColour, uniform float4 uDebug, uniform float4 uAlpha) : COLOR
{
    if (vScreen.w < 0.0) // layer 1 nearer than its near plane (uGuard)
        discard;
    float textured = uFogColour.w;
    float2 screen = vScreen.xy / vScreen.z * 0.5 + 0.5;
    float depth = vUV.z;
    // Textured 5 and 4 sample pictures this renderer drew (y-up) at the
    // draw's PS2 UV (v down the screen): v is turned over.
    if (textured > 4.5)
        return float4(tex2D(uTex, float2(vUV.x, 1.0 - vUV.y)).rgb, 1.0) * vColor;
    if (textured > 3.5)
    {
        float4 c = float4(tex2D(uRefraction, float2(vUV.x, 1.0 - vUV.y)).rgb, 1.0) * vColor;
        if (c.a < 0.02)
            discard;
        return c;
    }
    // Round W2: the water's passes' fog (see the GLSL one).
    float waterFog = uFogA.w > 0.5 ? saturate(vUV.w / vUV.z) : 1.0;
    if (textured > 2.5)
        return float4(lerp(uFogColour.rgb, saturate(tex2D(uRefraction, screen).rgb * uDebug.rgb), waterFog), -uDebug.w);
    if (textured > 1.5) // TEX0 TCC 0: the mirror's alpha is not read; reflectionBegin's ripple
    {
        float2 uv = screen;
        if (uFogC.z > 0.0)
        {
            float band = floor(clamp(1.0 - uv.y, 0.0, 0.999) * 32.0);
            uv.x += (sin(2.0 * (12.0 * band + uFogC.y) * 75.39822 / uFogC.z) + 1.0) * (6.4 * band / uFogC.z + 0.2) / 256.0;
        }
        return float4(lerp(uFogColour.rgb, saturate(tex2D(uReflection, uv).rgb * uDebug.rgb * vColor.rgb), waterFog), saturate(vColor.a * -uDebug.w));
    }
    float lod = uFogC.w > 0.0 ? clamp(log2(max(depth, 1e-3)) * uFogC.z + uFogC.y, 0.0, uFogC.w) : 0.0;
    float4 t = textured > 0.5 ? tex2Dlod(uTex, float4(vUV.xy, 0.0, lod)) : float4(0.50196, 0.50196, 0.50196, 1.0); // untextured: the vertex colour as is (255 = white)
    float alpha = saturate(t.a * (textured > 0.5 ? 2.0 : 1.0) * vColor.a);
    if (alpha < max(0.02, uAlpha.x) || (uAlpha.y > 0.0 && alpha >= uAlpha.y)) // the cut-out, the GS alpha test's side (DrawState::alphaTest)
        discard;
    if (uDebug.w > 0.0)
        return float4(uDebug.rgb, uDebug.w > 1.5 ? alpha : 1.0); // w 2: SOTC_GL_DYN_TINT (the draw's own alpha)
    float3 rgb = saturate(t.rgb * vColor.rgb);
    rgb = lerp(uFogColour.rgb, rgb, saturate(vUV.w / vUV.z));
    if (uFogA.w > 0.5)
    {
        float f = saturate((depth - uFogA.x) / uFogA.y);
        if (uFogA.z > 0.0)
            f = floor(f * uFogA.z) / uFogA.z;
        rgb = lerp(rgb, tex2D(uBackground, screen).rgb, f);
    }
    return float4(rgb, alpha);
}
)";


    // The plain world draws' fragment stage (see the GLSL one).
    const char *kWorldFragment = R"(
#ifndef NOSCREEN
#define NOSCREEN 0
#endif
#ifndef UNTEX
#define UNTEX 0
#endif
#ifndef AT
#define AT 0
#endif
#ifndef ATHI
#define ATHI 0
#endif
#ifndef NOFOGMIX
#define NOFOGMIX 0
#endif
#ifndef LODT
#define LODT 0
#endif
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1,
#if !NOSCREEN
            float4 vScreen : TEXCOORD2,
#endif
            uniform sampler2D uTex,
#if BG
            uniform sampler2D uBackground, uniform float4 uFogA,
#endif
#if CUT
            uniform float4 uAlpha,
#endif
            uniform float4 uFogC, uniform float4 uFogColour) : COLOR
{
    float textured = uFogColour.w;
    float depth = vUV.z;
#if UNTEX
    // Round 98 (Tuning glUntex98): an untextured draw: the LOD program's own
    // untextured values (its texel read and LOD were made and dropped).
    float4 t = float4(0.50196, 0.50196, 0.50196, 1.0);
    float alpha = saturate(t.a * 1.0 * vColor.a);
#elif NOLOD
    // Round 73: a textured draw whose texture has one level: its texel read
    // straight from the interpolated UV (the same texel and filter as at
    // level 0; the GPU fetches it before the program runs), no LOD.
    float4 t = tex2D(uTex, vUV.xy);
    float alpha = saturate(t.a * 2.0 * vColor.a);
#elif LODT
    // Round HY1 (Tuning hy1, bit 1): a textured draw with levels to choose from (the CPU says so): the two choices by
    // uniform left out, the same level and texel.
    float4 t = tex2Dlod(uTex, float4(vUV.xy, 0.0, clamp(log2(max(depth, 1e-3)) * uFogC.z + uFogC.y, 0.0, uFogC.w)));
    float alpha = saturate(t.a * 2.0 * vColor.a);
#else
    float lod = uFogC.w > 0.0 ? clamp(log2(max(depth, 1e-3)) * uFogC.z + uFogC.y, 0.0, uFogC.w) : 0.0;
    float4 t = textured > 0.5 ? tex2Dlod(uTex, float4(vUV.xy, 0.0, lod)) : float4(0.50196, 0.50196, 0.50196, 1.0); // untextured: the vertex colour as is (255 = white)
    float alpha = saturate(t.a * (textured > 0.5 ? 2.0 : 1.0) * vColor.a);
#endif
#if CUT && AT
    // Round GX1 (Tuning gx1At): a draw without the guard (NOSCREEN) whose
    // cut-out's two sides the CPU gives as they are: x the least alpha kept
    // (max(0.02, AREF) as the CUT programs take it, the same float), y the
    // alpha from which the pixel is cut too (ATHI only: the alpha test's
    // second pass). The same compares on the same values without the max and
    // the y > 0 juggling (~20 of the CUT programs' ~34 instructions a pixel
    // were the booleans).
#if ATHI
    bool away = alpha < uAlpha.x || alpha >= uAlpha.y;
#else
    bool away = alpha < uAlpha.x;
#endif
#if !NOSCREEN
    // Round GX2 (Tuning gx2Bg): the background's draws with the guard: the
    // CUT program's two discards (layer 1 nearer than its near plane; the
    // cut-out) as one, the cut-out's side from the CPU as above.
    away = away || vScreen.w < 0.0;
#endif
#if !SOFT
    if (away)
        discard;
#endif
#elif CUT && SOFT
    // Round 75: the cut-out without `discard`, for draws that write no depth
    // or stencil and blend by the source alpha into a target whose alpha is
    // kept or never read again: a cut pixel leaves 0 x its colour + the
    // destination x 1, the destination as it was (a discard makes the
    // SGX's tile wait on the program for the pixel's visibility). Used
    // without BG only: libshacccg (fast precision) compiles this one to
    // the CUT program's arithmetic instruction for instruction (operands
    // swapped in two commutative ones), but the BG one without the discard
    // takes the colour product in float where the CUT one takes it in half
    // (other roundings: Vita3K's captures 1-3 levels apart on scattered
    // pixels), and half casts in the source do not change its choice.
    bool away = vScreen.w < 0.0 || alpha < max(0.02, uAlpha.x) || (uAlpha.y > 0.0 && alpha >= uAlpha.y);
#elif CUT
    if (vScreen.w < 0.0) // layer 1 nearer than its near plane (uGuard; such draws take the CUT programs)
        discard;
    if (alpha < max(0.02, uAlpha.x) || (uAlpha.y > 0.0 && alpha >= uAlpha.y)) // the cut-out, the GS alpha test's side (DrawState::alphaTest)
        discard;
#endif
    float3 rgb = saturate(t.rgb * vColor.rgb);
#if !NOFOGMIX
    // (Round GX2, Tuning gx2NoFog: NOFOGMIX 1 for a draw without vertex fog,
    // whose vertex program gives vUV.w = vUV.z: the factor w / w, the mix left
    // out as GP1's PFOG 0.)
    rgb = lerp(uFogColour.rgb, rgb, saturate(vUV.w / vUV.z));
#endif
#if BG
    if (uFogA.w > 0.5)
    {
        float2 screen = vScreen.xy / vScreen.z * 0.5 + 0.5;
        float f = saturate((depth - uFogA.x) / uFogA.y);
        if (uFogA.z > 0.0)
            f = floor(f * uFogA.z) / uFogA.z;
        rgb = lerp(rgb, tex2D(uBackground, screen).rgb, f);
    }
#endif
#if CUT && SOFT
    return away ? float4(0.0, 0.0, 0.0, 0.0) : float4(rgb, alpha);
#else
    return float4(rgb, alpha);
#endif
}
)";

    // The plain full-screen vertex program, and the one screenBlur's
    // scaled / turned copies (mode 3) use: no branch on the Vita.
    const char *kVolumeFragment = R"(
float4 main() : COLOR
{
    return float4(0.0, 0.0, 0.0, 0.0);
}
)";

    // Round GP1: the particles' fragment program. The plain SOFT program
    // (kWorldFragment with CUT, SOFT, NOLOD) as a particle draw runs it: no
    // guard (vScreen.w, layer 1 only), no alpha test (uAlpha 0: a particle
    // writes no depth, so the GS test's passes never apply), so the cut-out
    // is the fixed 0.02 and the pixel's result is the same. PFOG 0 (a draw
    // without vertex fog: the mix's factor is w / w) leaves the mix out.
    const char *kParticleFragment = R"(
#ifndef PFOG
#define PFOG 1
#endif
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1, uniform sampler2D uTex
#if PFOG
            , uniform float4 uFogColour
#endif
            ) : COLOR
{
    float4 t = tex2D(uTex, vUV.xy);
    float alpha = saturate(t.a * 2.0 * vColor.a);
    float3 rgb = saturate(t.rgb * vColor.rgb);
#if PFOG
    rgb = lerp(uFogColour.rgb, rgb, saturate(vUV.w / vUV.z));
#endif
    return alpha < 0.02 ? float4(0.0, 0.0, 0.0, 0.0) : float4(rgb - PFLOOR / alpha, alpha);
}
)";

    // Round GP2: the particles' program for their half-size picture
    // (Tuning gp2HalfParticles): kParticleFragment's colour and cut-out, and
    // the depth test done here against the picture's depth (uSceneDepth: the
    // picture's DF32M depth buffer, stored by the scene before, read as a
    // texture): the particle's depth is the one its vertex program gives the
    // GPU, (w - 0.2) / w in -1..1, 1 - 0.1 / w in the buffer (w = vUV.z, the
    // view depth; the GPU's LEQUAL test passes where it is not over the
    // picture's). A pixel behind the picture's leaves the target as it was
    // (0 x colour, alpha 0: see the blend in pass()). abs(): the buffer's top
    // bit is GXM's mask bit. uGp2.x: 1 a Normal draw, 0 an Additive one.
    const char *kParticleHalfFragment = R"(
#ifndef PFOG
#define PFOG 1
#endif
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1, float4 vScreen : TEXCOORD2, uniform sampler2D uTex, uniform sampler2D uSceneDepth, uniform float4 uGp2
#if PFOG
            , uniform float4 uFogColour
#endif
            ) : COLOR
{
    float scene = abs(tex2D<float>(uSceneDepth, vScreen.xy / vScreen.z * 0.5 + 0.5)); // (a float read: a half's steps near 1 are 5e-4)
    bool behind = vUV.z * (1.0 - scene) > 0.1; // 1 - 0.1 / w > scene, without the division (w > 0)
    float4 t = tex2D(uTex, vUV.xy);
    float alpha = saturate(t.a * 2.0 * vColor.a);
    float3 rgb = saturate(t.rgb * vColor.rgb);
#if PFOG
    rgb = lerp(uFogColour.rgb, rgb, saturate(vUV.w / vUV.z));
#endif
    // Premultiplied (blended ONE, 1 - As: the same factors for colour and
    // alpha); uGp2.x 0 for an Additive draw: no coverage (blended ONE, ONE).
    return (alpha < 0.02 || behind) ? float4(0.0, 0.0, 0.0, 0.0) : float4(max(rgb * alpha - PFLOOR, 0.0), alpha * uGp2.x);
}
)";

    // Round MI1 (Tuning mi1, bit 1): the same colours with the GPU's own depth test: ptclHalf has a depth buffer, filled once by
    // kHalfDepthFragment with what kParticleHalfFragment read at every pixel (the picture's depth, nearest, bit 31 off).
    const char *kParticleHalfDepthFragment = R"(
#ifndef PFOG
#define PFOG 1
#endif
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1, uniform sampler2D uTex, uniform float4 uGp2
#if PFOG
            , uniform float4 uFogColour
#endif
            ) : COLOR
{
    float4 t = tex2D(uTex, vUV.xy);
    float alpha = saturate(t.a * 2.0 * vColor.a);
    float3 rgb = saturate(t.rgb * vColor.rgb);
#if PFOG
    rgb = lerp(uFogColour.rgb, rgb, saturate(vUV.w / vUV.z));
#endif
    return alpha < 0.02 ? float4(0.0, 0.0, 0.0, 0.0) : float4(rgb * alpha, alpha * uGp2.x);
}
)";
    const char *kHalfDepthFragment = R"(
float4 main(float4 vUV : TEXCOORD0, uniform sampler2D uSceneDepth, float out oDepth : DEPTH) : COLOR
{
    oDepth = abs(tex2D<float>(uSceneDepth, vUV.xy));
    return float4(0.0, 0.0, 0.0, 0.0);
}
)";

    // Round HY1 (Tuning hy1, bit 0): the water's own programs. Its two passes over the picture (layer 9: the picture's
    // copy, refracted; layers 14 / 15: the mirror, rippled) went through the full program (~148 instructions a pixel,
    // every kind of draw chosen by uniform, with a discard in it: the GPU's early tests off). These are that program's
    // branches for textured 3 and 2 alone: WMIRROR 1 the mirror, WRIPPLE its ripple (uFogC.z > 0), WFOG the water's fog
    // (uFogA.w). No discard: the guard is the background's, never the water's.
    const char *kWaterFragment = R"(
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1, float4 vScreen : TEXCOORD2,
#if WMIRROR
            uniform sampler2D uReflection, uniform float4 uFogC,
#else
            uniform sampler2D uRefraction,
#endif
            uniform float4 uFogColour, uniform float4 uDebug) : COLOR
{
    float2 uv = vScreen.xy / vScreen.z * 0.5 + 0.5;
#if WMIRROR
#if WRIPPLE
    float band = floor(clamp(1.0 - uv.y, 0.0, 0.999) * 32.0);
    uv.x += (sin(2.0 * (12.0 * band + uFogC.y) * 75.39822 / uFogC.z) + 1.0) * (6.4 * band / uFogC.z + 0.2) / 256.0;
#endif
    float3 rgb = saturate(tex2D(uReflection, uv).rgb * uDebug.rgb * vColor.rgb);
    float alpha = saturate(vColor.a * -uDebug.w);
#else
    float3 rgb = saturate(tex2D(uRefraction, uv).rgb * uDebug.rgb);
    float alpha = -uDebug.w;
#endif
#if WFOG
    rgb = lerp(uFogColour.rgb, rgb, saturate(vUV.w / vUV.z));
#endif
    return float4(rgb, alpha);
}
)";

    // Round HY1 (Tuning hy1, bit 0): the full program's branch for textured 4 (the picture's copy laid over it, waved:
    // the heat haze, the view under water), for a draw that writes no depth and blends by its alpha: the cut-out as
    // nothing added instead of a discard (round 75's SOFT).
    const char *kScreenCopyFragment = R"(
float4 main(float4 vUV : TEXCOORD0, float4 vColor : TEXCOORD1, uniform sampler2D uRefraction) : COLOR
{
    float4 c = float4(tex2D(uRefraction, float2(vUV.x, 1.0 - vUV.y)).rgb, 1.0) * vColor;
    return c.a < 0.02 ? float4(0.0, 0.0, 0.0, 0.0) : c;
}
)";

    const char *kQuadVertex = R"(
void main(float2 aPos,
          float4 out oPosition : POSITION,
          float4 out vUV : TEXCOORD0)
{
    oPosition = float4(aPos, 0.0, 1.0);
    vUV = float4(aPos * 0.5 + 0.5, 0.0, 0.0);
}
)";
    const char *kQuadVertexTurned = R"(
void main(float2 aPos, uniform float4 uQuad,
          float4 out oPosition : POSITION,
          float4 out vUV : TEXCOORD0)
{
    float2 c = aPos * uQuad.x;
    float s = sin(uQuad.y), k = cos(uQuad.y);
    oPosition = float4(c.x * k - c.y * s + uQuad.z, c.x * s + c.y * k + uQuad.w, 0.0, 1.0);
    vUV = float4(aPos * 0.5 + 0.5, 0.0, 0.0);
}
)";

    // The bloom mask's quad (mode 8), at a depth of its own: uQuad.x the NDC z.
    const char *kQuadVertexDepth = R"(
void main(float2 aPos, uniform float4 uQuad,
          float4 out oPosition : POSITION,
          float4 out vUV : TEXCOORD0)
{
    oPosition = float4(aPos, uQuad.x, 1.0);
    vUV = float4(aPos * 0.5 + 0.5, 0.0, 0.0);
}
)";
    // Round 93 (modes 19 / 20): the texture position an affine function of
    // the screen position, made per vertex: uQuad.xy x the position (0..1)
    // + uQuad.zw (exact: the quad's varyings interpolate linearly).
    const char *kQuadVertexAffine = R"(
void main(float2 aPos, uniform float4 uQuad,
          float4 out oPosition : POSITION,
          float4 out vUV : TEXCOORD0)
{
    oPosition = float4(aPos, 0.0, 1.0);
    vUV = float4((aPos * 0.5 + 0.5) * uQuad.xy + uQuad.zw, 0.0, 0.0);
}
)";

    // Round 94: a quad over a region of the target (uRect: the unit square's
    // NDC scale and offset; drawn as two triangles, so nothing past the
    // region is drawn whatever the viewport), its texture position an
    // affine function of the position in the region (uQuad, as kQuadVertexAffine).
    const char *kQuadVertexRegion = R"(
void main(float2 aPos, uniform float4 uQuad, uniform float4 uRect,
          float4 out oPosition : POSITION,
          float4 out vUV : TEXCOORD0)
{
    float2 u = aPos * 0.5 + 0.5;
    oPosition = float4(u * uRect.xy + uRect.zw, 0.0, 1.0);
    vUV = float4(u * uQuad.xy + uQuad.zw, 0.0, 0.0);
}
)";

    // No depth textures: the depth modes (8, 11, 12) of the Mac are not used
    // on the Vita; 8 and 11 are the bloom's there (its mask kept in the
    // picture's alpha, see Renderer::bloomMask).
    // One program per mode (MODE defined in front): an "uber" shader with a
    // run-time mode and a loop is more than Vita3K's shader translation (and
    // the real GPU's branching) handles well.
    const char *kQuadFragment = R"(
float4 main(float4 vUV : TEXCOORD0, uniform sampler2D uSrc, uniform sampler2D uSrc2,
            uniform float4 uA, uniform float4 uB, uniform float4 uSize
#if MODE == 20
            , uniform float4 uW[4]
#elif MODE == 21
            , uniform float4 uW[5]
#endif
#if defined(CLAMPED)
            , uniform float4 uClamp
#endif
            ) : COLOR
{
    float2 uv = vUV.xy;
    // Round 94 (CLAMPED: the region programs): a source that is a region of
    // a shared target read as its own texture would be, every read held
    // inside the region's texel centres (uClamp: lowest xy, highest zw), as
    // the texture's clamp to the edge did.
#if defined(CLAMPED)
#define SRC(P) tex2D(uSrc, clamp((P), uClamp.xy, uClamp.zw))
#else
#define SRC(P) tex2D(uSrc, (P))
#endif
#if MODE == 0
    return float4(SRC(uv).rgb, 1.0);
#elif MODE == 1
    float4 c = SRC(uv) * 0.30;
    c += (SRC(uv + uA.xy) + SRC(uv - uA.xy)) * 0.235;
    c += (SRC(uv + uA.xy * 2.0) + SRC(uv - uA.xy * 2.0)) * 0.12;
    c += (SRC(uv + uA.xy * 3.0) + SRC(uv - uA.xy * 3.0)) * 0.05;
    return c;
#elif MODE == 2
    // The bloom's temporal step as the GS does it (round 20): Cd + ((Cs - Cd)
    // x the history's share) truncated in 8 bits, Cd this frame's, Cs the
    // history (uSrc2), uA.x this frame's share. A plain lerp rounded to 8
    // bits left the history stuck up to ~20 levels away from the picture
    // (98% history: the change of a step rounds to nothing): the glow trailed
    // the camera for seconds after it stopped (the title menu, console r19).
    float3 cd = floor(tex2D(uSrc, uv).rgb * 255.0 + 0.5), cs = floor(tex2D(uSrc2, uv).rgb * 255.0 + 0.5);
    return float4((cd + floor((cs - cd) * (1.0 - uA.x))) / 255.0, 1.0);
#elif MODE == 3
    return float4(tex2D(uSrc, uv).rgb, uA.x);
#elif MODE == 4
    return float4(saturate(tex2D(uSrc, uv).rgb * uA.rgb), uA.a);
#elif MODE == 5
    return float4(uB.rgb, uA.x);
#elif MODE == 6
    return float4(1.0, 1.0, 1.0, 1.0);
#elif MODE == 7
    // 4 x 4 reduction of the shadow mask (uSize: its texel size), unrolled.
    float2 base = floor(uv / uSize.xy / 4.0) * 4.0 + 0.5;
    float sum = 0.0;
    sum += tex2D(uSrc, (base + float2(0, 0)) * uSize.xy).r + tex2D(uSrc, (base + float2(1, 0)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(2, 0)) * uSize.xy).r + tex2D(uSrc, (base + float2(3, 0)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(0, 1)) * uSize.xy).r + tex2D(uSrc, (base + float2(1, 1)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(2, 1)) * uSize.xy).r + tex2D(uSrc, (base + float2(3, 1)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(0, 2)) * uSize.xy).r + tex2D(uSrc, (base + float2(1, 2)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(2, 2)) * uSize.xy).r + tex2D(uSrc, (base + float2(3, 2)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(0, 3)) * uSize.xy).r + tex2D(uSrc, (base + float2(1, 3)) * uSize.xy).r;
    sum += tex2D(uSrc, (base + float2(2, 3)) * uSize.xy).r + tex2D(uSrc, (base + float2(3, 3)) * uSize.xy).r;
    return float4(sum / 16.0, sum / 16.0, sum / 16.0, 1.0);
#elif MODE == 8
    return float4(0.0, 0.0, 0.0, uA.x);
#elif MODE == 9
    return float4(0.0, 0.0, 0.0, saturate(SRC(uv).r * uA.x));
#elif MODE == 13
    // Plain copy, alpha kept, shifted by uA.xy (the glow layer's reductions).
    return SRC(uv + uA.xy);
#elif MODE == 14
    // The glow layer over the picture: rgb x uA.rgb, alpha x uA.a.
    float4 g = tex2D(uSrc, uv);
    return saturate(float4(g.rgb * uA.rgb, g.a * uA.a));
#elif MODE == 11
    // 4 x 4 reduction of the bloom mask in the picture's alpha, in the mask colour uB.rgb.
    float2 base = floor(uv / uSize.xy / 4.0) * 4.0 + 0.5;
    float sum = 0.0;
    sum += tex2D(uSrc, (base + float2(0, 0)) * uSize.xy).a + tex2D(uSrc, (base + float2(1, 0)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(2, 0)) * uSize.xy).a + tex2D(uSrc, (base + float2(3, 0)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(0, 1)) * uSize.xy).a + tex2D(uSrc, (base + float2(1, 1)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(2, 1)) * uSize.xy).a + tex2D(uSrc, (base + float2(3, 1)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(0, 2)) * uSize.xy).a + tex2D(uSrc, (base + float2(1, 2)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(2, 2)) * uSize.xy).a + tex2D(uSrc, (base + float2(3, 2)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(0, 3)) * uSize.xy).a + tex2D(uSrc, (base + float2(1, 3)) * uSize.xy).a;
    sum += tex2D(uSrc, (base + float2(2, 3)) * uSize.xy).a + tex2D(uSrc, (base + float2(3, 3)) * uSize.xy).a;
    return float4(uB.rgb * (sum / 16.0), 1.0);
#elif MODE == 15
    // Round 65b: the GS chain's mask at 256 x 256 (rows from the top) as the
    // Mac's mode 15, from the mask in the picture's alpha (bloomMask) instead
    // of its depth: bilinear over the PS2 frame's texels (p + 0.5) x (2, 1.75),
    // each white where the picture's pixel there is in the mask; uB the mask
    // colour, uSize.xy the picture's size.
    float2 p = float2(floor(uv.x * 256.0), 255.0 - floor(uv.y * 256.0));
    float2 t = (p + 0.5) * float2(2.0, 1.75) - 0.5;
    float2 i0 = floor(t), f = t - i0;
    float2 s = uSize.xy / float2(512.0, 448.0);
    float2 a0 = clamp(i0, float2(0.0, 0.0), float2(511.0, 447.0)), a1 = clamp(i0 + 1.0, float2(0.0, 0.0), float2(511.0, 447.0));
    float2 x0 = min(floor((a0 + 0.5) * s), uSize.xy - 1.0), x1 = min(floor((a1 + 0.5) * s), uSize.xy - 1.0);
    float m00 = tex2D(uSrc, (float2(x0.x, uSize.y - 1.0 - x0.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
    float m10 = tex2D(uSrc, (float2(x1.x, uSize.y - 1.0 - x0.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
    float m01 = tex2D(uSrc, (float2(x0.x, uSize.y - 1.0 - x1.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
    float m11 = tex2D(uSrc, (float2(x1.x, uSize.y - 1.0 - x1.y) + 0.5) / uSize.xy).a >= 0.5 ? 1.0 : 0.0;
    return float4(uB.rgb * lerp(lerp(m00, m10, f.x), lerp(m01, m11, f.x), f.y), 1.0);
#elif MODE == 16
    // The GS chain's blur (the Mac's mode 16): the 64 x 64 source onto uA.x
    // pixels, 12 shifted lerps in 8 bits, truncated, rows from the top; uA.y
    // the source's alpha (of 128) that scales the taps' (see below).
    float r = uA.x, k = 64.0 / r;
    float2 p = float2(floor(uv.x * r), r - 1.0 - floor(uv.y * r));
    float2 t0 = (p + 0.5) * k;
    float3 acc = floor(tex2D(uSrc, float2(t0.x, 64.0 - t0.y) / 64.0).rgb * 255.0 + 0.5);
    // Branchless (round 65e): a tap outside the target adds nothing by its
    // weight, not by an `if` (in Vita3K the taps under the branch were all
    // skipped: the history was never blurred and the sky's glow saturated).
#define GS_TAP(DX, DY, A) \
    { \
        float2 q = p - float2(DX, DY); \
        float2 inside2 = step(float2(0.0, 0.0), q) * step(q, float2(r - 1.0, r - 1.0)); \
        float2 tq = 0.5 + clamp(q, float2(0.0, 0.0), float2(r - 1.0, r - 1.0)) * k; \
        float3 c = floor(tex2D(uSrc, float2(tq.x, 64.0 - tq.y) / 64.0).rgb * 255.0 + 0.5); \
        acc += floor((c - acc) * A) * (inside2.x * inside2.y); \
    }
    // The taps' alpha: 64 / 32 / 16 times the source's (the temporal step's,
    // uA.y of 128), truncated: the GS modulates by the texture's alpha (TCC 1).
    float3 w = floor(float3(64.0, 32.0, 16.0) * uA.y / 128.0) / 128.0;
    GS_TAP(-1.0, 0.0, w.x) GS_TAP(1.0, 0.0, w.x) GS_TAP(0.0, -1.0, w.x) GS_TAP(0.0, 1.0, w.x)
    GS_TAP(-2.0, 0.0, w.y) GS_TAP(2.0, 0.0, w.y) GS_TAP(0.0, -2.0, w.y) GS_TAP(0.0, 2.0, w.y)
    GS_TAP(-3.0, 0.0, w.z) GS_TAP(3.0, 0.0, w.z) GS_TAP(0.0, -3.0, w.z) GS_TAP(0.0, 3.0, w.z)
    return float4(acc / 255.0, 1.0);
#elif MODE == 17
    // The GS chain's temporal step (the Mac's mode 17): Cd + ((Cs - Cd) x uA.x)
    // truncated, Cs the history (uSrc2).
    float3 cd = floor(tex2D(uSrc, uv).rgb * 255.0 + 0.5), cs = floor(tex2D(uSrc2, uv).rgb * 255.0 + 0.5);
    return float4((cd + floor((cs - cd) * uA.x)) / 255.0, 1.0);
#elif MODE == 18
    // The GS chain's composite (the Mac's mode 18): UV 0.5..256.5 over the
    // PS2 frame; uA.xy render pixels per PS2 pixel, uSize.xy the picture's size.
    float2 x = float2(uv.x * uSize.x, uSize.y - uv.y * uSize.y) / uA.xy - 0.5;
    float2 g = (0.5 + x * float2(256.0 / 512.0, 256.0 / 448.0)) / 256.0;
    return float4(tex2D(uSrc, float2(g.x, 1.0 - g.y)).rgb * uB.rgb * uB.a, 1.0);
#elif MODE == 19
    // Round 93 (Tuning glPost93): mode 18 with its texture position made in
    // the vertex program (kQuadVertexAffine: the screen position + a
    // constant; the render scale cancels out).
    return float4(SRC(uv).rgb * uB.rgb * uB.a, 1.0);
#elif MODE == 20
    // Round 93 (Tuning glBlur93, not the same picture): mode 16 as one
    // weighted sum: the centre texel and the 12 taps (the same positions;
    // uA.xy the taps' base offset, uA.z the step of one tap) by the weights
    // of the 12 chained lerps (uW[0..2] the taps in mode 16's order, uW[3].x
    // the centre), without the 8-bit truncation after each tap; taps past
    // the edge read the edge texel (mode 16 leaves them out).
    float2 b = uv + uA.xy;
    float s = uA.z;
    float3 acc = tex2D(uSrc, uv).rgb * uW[3].x;
    acc += tex2D(uSrc, b + float2(s, 0.0)).rgb * uW[0].x;
    acc += tex2D(uSrc, b + float2(-s, 0.0)).rgb * uW[0].y;
    acc += tex2D(uSrc, b + float2(0.0, -s)).rgb * uW[0].z;
    acc += tex2D(uSrc, b + float2(0.0, s)).rgb * uW[0].w;
    acc += tex2D(uSrc, b + float2(2.0 * s, 0.0)).rgb * uW[1].x;
    acc += tex2D(uSrc, b + float2(-2.0 * s, 0.0)).rgb * uW[1].y;
    acc += tex2D(uSrc, b + float2(0.0, -2.0 * s)).rgb * uW[1].z;
    acc += tex2D(uSrc, b + float2(0.0, 2.0 * s)).rgb * uW[1].w;
    acc += tex2D(uSrc, b + float2(3.0 * s, 0.0)).rgb * uW[2].x;
    acc += tex2D(uSrc, b + float2(-3.0 * s, 0.0)).rgb * uW[2].y;
    acc += tex2D(uSrc, b + float2(0.0, -3.0 * s)).rgb * uW[2].z;
    acc += tex2D(uSrc, b + float2(0.0, 3.0 * s)).rgb * uW[2].w;
    // uW[3].y: the mean of what the GS's truncations take off (half a level
    // a lerp, carried through the lerps after it): the blur feeds the next
    // frame's temporal step, where an unbiased sum settled at about twice
    // the glow (a Python model of the chain: mean 26.9 vs 14.0; with the
    // bias taken off 13.8, within 3 levels everywhere).
    return float4(max(acc - uW[3].y, float3(0.0, 0.0, 0.0)), 1.0);
#elif MODE == 21
    // Round 93 (Tuning glGlow93, not the same picture): one direction of the
    // glow's binomial blur, rgba: tap k (0..16) at uv + (k - 8) x uA.xy,
    // weight uW[k / 4][k % 4] (zero past the kernel's order).
    float4 acc = SRC(uv) * uW[2].x;
    acc += (SRC(uv - 1.0 * uA.xy) * uW[1].w + SRC(uv + 1.0 * uA.xy) * uW[2].y);
    acc += (SRC(uv - 2.0 * uA.xy) * uW[1].z + SRC(uv + 2.0 * uA.xy) * uW[2].z);
    acc += (SRC(uv - 3.0 * uA.xy) * uW[1].y + SRC(uv + 3.0 * uA.xy) * uW[2].w);
    acc += (SRC(uv - 4.0 * uA.xy) * uW[1].x + SRC(uv + 4.0 * uA.xy) * uW[3].x);
    if (uA.z > 4.5)
    {
        acc += (SRC(uv - 5.0 * uA.xy) * uW[0].w + SRC(uv + 5.0 * uA.xy) * uW[3].y);
        acc += (SRC(uv - 6.0 * uA.xy) * uW[0].z + SRC(uv + 6.0 * uA.xy) * uW[3].z);
        acc += (SRC(uv - 7.0 * uA.xy) * uW[0].y + SRC(uv + 7.0 * uA.xy) * uW[3].w);
        acc += (SRC(uv - 8.0 * uA.xy) * uW[0].x + SRC(uv + 8.0 * uA.xy) * uW[4].x);
    }
    return acc;
#elif MODE == 22
    // Round 94 (glow94): the glow layer's 256 x 256 reduction (bilinear at
    // its texel centres) and its two exact 2 x 2 boxes (-> 128 -> 64) as one
    // 4 x 4 mean of those 16 bilinear reads; uSize.xy one 256 x 256 texel.
    float4 g = float4(0.0, 0.0, 0.0, 0.0);
#define G22(A, B) g += tex2D(uSrc, uv + float2(A, B) * uSize.xy);
    G22(-1.5, -1.5) G22(-0.5, -1.5) G22(0.5, -1.5) G22(1.5, -1.5)
    G22(-1.5, -0.5) G22(-0.5, -0.5) G22(0.5, -0.5) G22(1.5, -0.5)
    G22(-1.5, 0.5) G22(-0.5, 0.5) G22(0.5, 0.5) G22(1.5, 0.5)
    G22(-1.5, 1.5) G22(-0.5, 1.5) G22(0.5, 1.5) G22(1.5, 1.5)
    return g * 0.0625;
#elif MODE == 23
    // Round 94 (bloom94): mode 17 (the GS chain's temporal step) with the
    // history (uSrc2) read in its region of bloomAtlas: uv x uSize.xy + uSize.zw.
    float3 cd = floor(tex2D(uSrc, uv).rgb * 255.0 + 0.5);
    float3 cs = floor(tex2D(uSrc2, uv * uSize.xy + uSize.zw).rgb * 255.0 + 0.5);
    return float4((cd + floor((cs - cd) * uA.x)) / 255.0, 1.0);
#elif MODE == 24
    // Round 94 (fx94): the soft shadows' mask, its 4 x 4 reduction (mode 11
    // from the picture's alpha, white, stored in 8 bits) and the across blur
    // (mode 1) in one pass: each tap's 4 x 4 block as four bilinear reads at
    // its 2 x 2 quarters' corners. uv the block's centre (picture uv), uA.x
    // one tap (k reduced texels), uSize.xy one picture pixel, uClamp.x / .z
    // the first / last block centre (the reduction's edge clamp).
    float v = 0.0;
#define T24(D, W) { float2 c = float2(clamp(uv.x + (D) * uA.x, uClamp.x, uClamp.z), uv.y); \
        float m = tex2D(uSrc, c - uSize.xy).a + tex2D(uSrc, c + float2(uSize.x, -uSize.y)).a + tex2D(uSrc, c + float2(-uSize.x, uSize.y)).a + tex2D(uSrc, c + uSize.xy).a; \
        v += floor(m * 0.25 * 255.0 + 0.5) * (W); }
    T24(0.0, 0.30) T24(1.0, 0.235) T24(-1.0, 0.235) T24(2.0, 0.12) T24(-2.0, 0.12) T24(3.0, 0.05) T24(-3.0, 0.05)
    v /= 255.0;
    return float4(v, v, v, 1.0);
#elif MODE == 25
    // Round 94 (fx94): the water's copy (the picture -> 256 x 256 bilinear,
    // -> 128 x 128 an exact 2 x 2 box) as the mean of the four bilinear
    // reads at the 256 x 256 texels' centres; uSize.xy half a 256 texel.
    float3 r = tex2D(uSrc, uv - uSize.xy).rgb + tex2D(uSrc, uv + float2(uSize.x, -uSize.y)).rgb + tex2D(uSrc, uv + float2(-uSize.x, uSize.y)).rgb + tex2D(uSrc, uv + uSize.xy).rgb;
    return float4(r * 0.25, 1.0);
#elif MODE == 26
    // Round 98 (glow98): the glow layer's two composites (mode 14 Over, the
    // sharp layer then the blurred one) as one pass, premultiplied: drawn
    // with ONE / ONE_MINUS_SRC_ALPHA, dst x (1 - a1)(1 - a2) + the two
    // layers' colours (the first one's 8-bit store between them left out).
    float4 g1 = saturate(float4(tex2D(uSrc, uv).rgb * uA.rgb, tex2D(uSrc, uv).a * uA.a));
    float4 g2 = saturate(float4(tex2D(uSrc2, uv).rgb * uB.rgb, tex2D(uSrc2, uv).a * uB.a));
    return float4(g2.rgb * g2.a + g1.rgb * (g1.a * (1.0 - g2.a)), 1.0 - (1.0 - g1.a) * (1.0 - g2.a));
#elif MODE == 27
    // reflectionBegin's shrink passes of the mirror (spriteTexFast copies with
    // ABE 0: the colour as it is), the four bilinear reads at the source
    // texels' corners being the first pass's 2 x 2 boxes (256 -> 64 in one, or
    // 256 -> 128). uA.y 1: round W1's picture (SOTC_WATER2=0), each pass rgb x
    // a (uA.x 2: two passes, 1: one): the sky, whose alpha in the mirror is
    // low, came out black and the walls pale.
    float4 t0 = tex2D(uSrc, uv - uSize.xy), t1 = tex2D(uSrc, uv + float2(uSize.x, -uSize.y)), t2 = tex2D(uSrc, uv + float2(-uSize.x, uSize.y)), t3 = tex2D(uSrc, uv + uSize.xy);
    float4 mean = (t0 + t1 + t2 + t3) * 0.25;
    float3 twice = (t0.rgb * t0.a + t1.rgb * t1.a + t2.rgb * t2.a + t3.rgb * t3.a) * 0.25;
    float3 old = (uA.x > 1.5 ? twice : mean.rgb) * mean.a;
    return float4(uA.y > 0.5 ? old : mean.rgb, mean.a);
#elif MODE == 28
    // The mirror blur's stretch back, 64 -> 128 -> 256 as the GS's two
    // bilinear copies in one pass: the four texels of the 128 x 128 image
    // around the pixel, each a bilinear read of the 64 x 64 one (of a 128 x 128
    // source: the plain bilinear read). uA.y 1: round W1's rgb x a a pass.
    // No branches: libshacccg did not come back from a version with `if`s.
    float2 p = uv * 128.0 - 0.5;
    float2 f = frac(p);
    float2 lo = (p - f + 0.5) * 0.0078125;
    float2 hi = lo + 0.0078125;
    float4 c00 = tex2D(uSrc, lo);
    float4 c10 = tex2D(uSrc, float2(hi.x, lo.y));
    float4 c01 = tex2D(uSrc, float2(lo.x, hi.y));
    float4 c11 = tex2D(uSrc, hi);
    float4 t = lerp(lerp(c00, c10, f.x), lerp(c01, c11, f.x), f.y);
    float k = uA.x > 1.5 ? t.a * t.a : t.a;
    return float4(t.rgb * (uA.y > 0.5 ? k : 1.0), t.a);
#elif MODE == 29
    // Round GP2: the particles' half-size picture as it is: their colour
    // (premultiplied), and in alpha how much of the picture they cover
    // (QuadBlend::Premul). uA.x (SOTC_GP2_DEBUG 6 / 7): its alpha / colour shown alone.
    float4 h = SRC(uv);
    if (uA.x > 4.5) // round GP2: the half-size picture's own clear (nothing, nothing covered)
        return float4(0.0, 0.0, 0.0, 0.0);
    return uA.x > 0.5 ? (uA.x > 1.5 ? float4(h.rgb, 1.0) : float4(h.aaa, 1.0)) : h;
#elif MODE == 31
    // Round GX3 (gx3bloom, a player option: not the same picture): the GS
    // chain's mask straight at 64 x 64 inside the temporal step (mode 23).
    // A 64 x 64 texel is the mean of 4 x 4 texels of the 256 x 256 mask
    // (mode 15, then the 128 and 64 bilinear halvings); here each of those 16
    // is the picture's mask at the nearest PS2 texel (mode 15's bilinear of
    // four left out), in the mask colour uB.rgb, stored in 8 bits as the
    // chain's 64 x 64 copy. uA.x the history's share, uA.zw the picture's
    // size, uSize the history's region (as mode 23). Rows from the top.
    float2 q = float2(floor(uv.x * 64.0), 63.0 - floor(uv.y * 64.0)) * 4.0;
    float2 sz = uA.zw, s31 = uA.zw / float2(512.0, 448.0);
    float m = 0.0;
#define M31(I, J) { float2 a = clamp(floor((q + float2(I, J) + 0.5) * float2(2.0, 1.75)), float2(0.0, 0.0), float2(511.0, 447.0)); \
        float2 x = min(floor((a + 0.5) * s31), sz - 1.0); \
        m += step(0.5, tex2D(uSrc, (float2(x.x, sz.y - 1.0 - x.y) + 0.5) / sz).a); }
    M31(0.0, 0.0) M31(1.0, 0.0) M31(2.0, 0.0) M31(3.0, 0.0)
    M31(0.0, 1.0) M31(1.0, 1.0) M31(2.0, 1.0) M31(3.0, 1.0)
    M31(0.0, 2.0) M31(1.0, 2.0) M31(2.0, 2.0) M31(3.0, 2.0)
    M31(0.0, 3.0) M31(1.0, 3.0) M31(2.0, 3.0) M31(3.0, 3.0)
    float3 cd = floor(uB.rgb * (m * 0.0625) * 255.0 + 0.5);
    float3 cs = floor(tex2D(uSrc2, uv * uSize.xy + uSize.zw).rgb * 255.0 + 0.5);
    return float4((cd + floor((cs - cd) * uA.x)) / 255.0, 1.0);
#else
    return float4(tex2D(uSrc, uv).rgb * uB.rgb * uB.a, 1.0);
#endif
}
)";
#endif

    // A map from 64-bit ids (meshes, textures) to values in one flat table, a
    // power of two long, probed in a line (as native_renderer::IdSet): looked
    // up for every draw, where std::unordered_map's prime bucket count cost an
    // integer division (a library call on the Vita) per lookup. Ids 0 and ~0
    // are kept apart (the table's empty and erased keys). Inserting may move
    // the values (pointers into it hold until the next insert).
    template <typename V>
    class IdMap
    {
    public:
        V *find(uint64_t id)
        {
            if (id == kEmpty || id == kErased)
                return m_special[id == kEmpty ? 0 : 1] ? &m_specialValue[id == kEmpty ? 0 : 1] : nullptr;
            if (m_keys.empty())
                return nullptr;
            for (size_t i = slot(id);; i = (i + 1u) & m_mask)
            {
                const uint64_t k = m_keys[i];
                if (k == id)
                    return &m_values[i];
                if (k == kEmpty)
                    return nullptr;
            }
        }
        V &operator[](uint64_t id)
        {
            if (id == kEmpty || id == kErased)
            {
                const int s = id == kEmpty ? 0 : 1;
                if (!m_special[s])
                {
                    m_special[s] = true;
                    m_specialValue[s] = V{};
                    ++m_size;
                }
                return m_specialValue[s];
            }
            if (V *v = find(id))
                return *v;
            if ((m_used + 1u) * 2u > m_keys.size())
                grow();
            for (size_t i = slot(id);; i = (i + 1u) & m_mask)
            {
                const uint64_t k = m_keys[i];
                if (k == kEmpty || k == kErased)
                {
                    if (k == kEmpty)
                        ++m_used;
                    m_keys[i] = id;
                    m_values[i] = V{};
                    ++m_size;
                    return m_values[i];
                }
            }
        }
        void erase(uint64_t id)
        {
            if (id == kEmpty || id == kErased)
            {
                const int s = id == kEmpty ? 0 : 1;
                if (m_special[s])
                {
                    m_special[s] = false;
                    --m_size;
                }
                return;
            }
            if (m_keys.empty())
                return;
            for (size_t i = slot(id);; i = (i + 1u) & m_mask)
            {
                const uint64_t k = m_keys[i];
                if (k == id)
                {
                    m_keys[i] = kErased;
                    m_values[i] = V{};
                    --m_size;
                    return;
                }
                if (k == kEmpty)
                    return;
            }
        }
        size_t size() const { return m_size; }
        // Round 74: the cache lines a find(id) reads first, asked for ahead.
        void prefetch(uint64_t id) const
        {
            if (m_keys.empty() || id == kEmpty || id == kErased)
                return;
            const size_t i = slot(id);
            __builtin_prefetch(&m_keys[i]);
            __builtin_prefetch(&m_values[i]);
        }
        // f(id, value&); returning true from `erase` drops the entry.
        template <typename F>
        void forEach(F f)
        {
            for (int s = 0; s < 2; ++s)
                if (m_special[s])
                    f(s ? kErased : kEmpty, m_specialValue[s]);
            for (size_t i = 0; i < m_keys.size(); ++i)
                if (m_keys[i] != kEmpty && m_keys[i] != kErased)
                    f(m_keys[i], m_values[i]);
        }
        template <typename F>
        void eraseIf(F f)
        {
            for (int s = 0; s < 2; ++s)
                if (m_special[s] && f(m_specialValue[s]))
                {
                    m_special[s] = false;
                    --m_size;
                }
            for (size_t i = 0; i < m_keys.size(); ++i)
                if (m_keys[i] != kEmpty && m_keys[i] != kErased && f(m_values[i]))
                {
                    m_keys[i] = kErased;
                    m_values[i] = V{};
                    --m_size;
                }
        }

    private:
        static constexpr uint64_t kEmpty = 0, kErased = ~0ull;
        size_t slot(uint64_t id) const
        {
            id ^= id >> 33;
            id *= 0xff51afd7ed558ccdull;
            id ^= id >> 33;
            return static_cast<size_t>(id) & m_mask;
        }
        void grow()
        {
            std::vector<uint64_t> oldKeys;
            std::vector<V> oldValues;
            oldKeys.swap(m_keys);
            oldValues.swap(m_values);
            size_t capacity = 64u;
            while (capacity < (m_size + 1u) * 4u)
                capacity *= 2u;
            m_keys.assign(capacity, kEmpty);
            m_values.assign(capacity, V{});
            m_mask = capacity - 1u;
            m_used = 0;
            for (size_t i = 0; i < oldKeys.size(); ++i)
                if (oldKeys[i] != kEmpty && oldKeys[i] != kErased)
                {
                    size_t j = slot(oldKeys[i]);
                    while (m_keys[j] != kEmpty)
                        j = (j + 1u) & m_mask;
                    m_keys[j] = oldKeys[i];
                    m_values[j] = std::move(oldValues[i]);
                    ++m_used;
                }
        }
        std::vector<uint64_t> m_keys;
        std::vector<V> m_values;
        size_t m_mask = 0, m_used = 0, m_size = 0;
        bool m_special[2] = {false, false};
        V m_specialValue[2] = {};
    };

    struct Mesh
    {
        GLuint buffer = 0;
        uint8_t minAlpha = 0; // the least vertex alpha (kept meshes; 0: not known)
        uint8_t maxAlpha = 0xFF; // round 45: the greatest (kept meshes; 0xFF: not known)
        // Round 45: a frame's own mesh's least / greatest vertex alpha, read in
        // planFrame for the alpha test (valid in frame alphaFrame).
        uint64_t alphaFrame = ~0ull;
        uint8_t frameMinAlpha = 0, frameMaxAlpha = 0xFF;
        uint32_t count = 0;
        bool dynamic = false; // in this frame's arena, from vertex `first`
        uint32_t first = 0;
        bool indexed = false; // `count` indices: dynamic from indexArena[firstIndex], else in indexBuffer
        uint32_t firstIndex = 0;
        GLuint indexBuffer = 0;
        // Round WV1: a piece of a world model (Renderer::shapeBlocks[shapePool]): `count` 16-bit indices from `first` of the
        // package's list; -1: not one. waiting: its package is not copied to the GPU yet (Renderer::shapesIn's slot).
        int shapePool = -1;
        int waiting = -1;
        bool skinned = false; // uploadSkinnedMesh: SkinVertex, posed by skinProgram
        uint64_t frame = 0;   // the arena it went into (debugging)
        uint64_t used = 0;    // the last frame that drew it (eviction)
        uint64_t bytes = 0;
        // Round 75: a kept, unskinned mesh's bounds (its vertices' least and
        // greatest x, y, z): the least clip w of a draw (planFrame's minW).
        bool box = false;
        float lo[3] = {}, hi[3] = {};
    };

    struct Texture
    {
        GLuint name = 0;
        uint32_t clamp = 0; // the wrap set on it (bit 0 s, bit 1 t clamp): new textures repeat
        uint32_t filter = 2; // the min / mag filter set on it (Tuning::textureFilter; 2 trilinear, as uploaded)
        bool mipped = false; // has mip levels
        uint8_t minAlpha = 0; // the least texel alpha over its levels
        uint8_t maxAlpha = 0xFF; // round 45: the greatest (counted up to 0x80, A = 1: no AREF is above it)
        uint64_t used = 0;
        uint64_t bytes = 0;
        bool inHeap = false; // vitaGL put it in the newlib heap (its pools were full)
        // SOTC_GL_TEX_VERIFY (Vita, round 55): its first level's memory and hash at upload.
        const uint8_t *level0 = nullptr;
        uint32_t level0W = 0, level0H = 0;
        uint64_t level0Hash = 0;
        // Round 73 (Tuning glSwizzle, the Vita): `name` holds the texels in
        // GXM's swizzled layout (swizzled), or, with SOTC_GL_SWIZZLE_BOTH=1,
        // a second texture `swz` holds them so while `name` stays linear
        // (the A/B's `swizzle73` picks one per frame).
        GLuint swz = 0;
        bool swizzled = false;
    };

    struct Draw
    {
        Draw(uint64_t m, const float c[16], const native_renderer::DrawState &s) : mesh(m), state(s) { std::memcpy(clip, c, sizeof(clip)); }
        uint64_t mesh;
        native_renderer::DrawState state;
        float clip[16];
        // drawMulti: the meshes after `mesh` drawn with this state and matrix
        // (extraMeshes[extraFirst ..], extraCount of them), each its own draw
        // once the render thread has the frame (Renderer::expandDraws).
        uint32_t extraFirst = 0, extraCount = 0;
    };

    // A colour target, with the framebuffer that draws into it (and its
    // depth/stencil when it has one).
    struct Target
    {
        GLuint texture = 0, fbo = 0, depth = 0;
        GLuint stencil = 0; // the Vita: a depth-stencil renderbuffer asking vitaGL for a stencil (round 38)
        uint32_t width = 0, height = 0;
        mutable bool begun = false; // round LD2: its first scene was made (the Vita: that takes the console about 22 ms)
    };

    struct Renderer
    {
        GLuint mainProgram = 0, quadProgram = 0;
        GLuint skinProgram = 0; // the main program posing a skinned mesh's bind pose first (0: not built)
#if defined(PS2X_NATIVE_VITA)
        GLuint quadPrograms[30] = {}; // (19-21: round 93's, the Vita; 26: round 98's glow98; 28: round W1's; 29: round GP2's)
        GLuint regionPrograms[32] = {}; // round 94 (the Vita): kQuadVertexRegion + CLAMPED by mode (0, 1, 9, 16, 19-25; 27: round W1's; 31: round GX3's)
        static constexpr int kRegionModes[] = {0, 1, 9, 13, 16, 19, 20, 21, 22, 23, 24, 25, 27};
        bool regionReady = false; // every one of them built // by mode (8 and 11: the bloom mask's, see kQuadFragment; 12 unused; 15-18 the GS bloom chain, round 65b)
#endif
        GLuint quadBuffer = 0, blurBuffer = 0, vao = 0;
        // Uniform locations by (program, name): the names are string literals,
        // so their address is the key (no string built per call: that was 41%
        // of the Vita's time). A few dozen: a list looked through, the last
        // found first.
        struct UniformEntry
        {
            GLuint program;
            const char *name;
            GLint location;
        };
        std::vector<UniformEntry> uniforms;
        Target colorPlain; // the picture's colour alone (passes that read its depth)
        Target color, background, backgroundSmall, reflection, refraction, refractionHalf, snapshot, shadowMask;
        uint64_t bgSmallFrames = 0, bgSmallLogged = 0; // round 87: frames drawn with glBgSmall87
        Target backgroundLow; // round 87 (Tuning glBgSmall87): the background layer drawn at 256 x 256, made at its first use
        Target reflectionLow; // round 88 (Tuning glMirror88): the mirror drawn at 256 x 256, made at its first use
        Target *mirrorTarget = &reflection; // round 88: the mirror target this frame's passes read
        // Round W1: reflectionBegin's blur of the mirror (layer 15 reads it
        // blurred, layer 14 as drawn): the 128 / 64 square steps and the
        // blurred image (the mirror's size), made at their first use.
        Target mirrorHalf, mirrorQuarter, mirrorBlurred;
        const Target *mirrorRead15 = nullptr; // what layer 15 reads this frame (nullptr: the mirror as drawn)
        bool water1Frame = false;             // round W2: this frame's water is round W1's (SOTC_WATER2=0 / _AB)
        GLuint boundMirror = 0;               // unit 2's texture in the pass being drawn
        // Round 88 ([r88] line with [shadow]): draws / vertices drawn with
        // blending off (glOpaque88); Normal-blend draws without discard that
        // keep their blend (alpha under 1 or not known) and why; mirror frames at 256.
        struct
        {
            uint64_t opaque = 0, opaqueVerts = 0, blended = 0, blendedVerts = 0, unknown = 0, unknownVerts = 0, keepAlpha = 0, mirrorLow = 0, mirrors = 0;
        } r88Stats;
        // Round 92 ([r92] line with [shadow]): draws / vertices through the
        // vertex program without the screen varying (glNoScreen92); vertices
        // left out by diag92half; frames with each diagnostic on.
        struct
        {
            uint64_t noScreen = 0, noScreenVerts = 0, halfCut = 0, px = 0, tex = 0, half = 0;
        } r92Stats;
        // Round GP1 ([r92] line): particle draws / vertices through the particles' program (gp1Particles).
        struct
        {
            uint64_t draws = 0, verts = 0;
        } gp1Stats;
        // Round GX1 ([gx1] line, with [r92]): draws through the AT programs (gx1At: first passes, alpha-test second
        // passes), draws left out as drawing nothing (gx1Empty), the picture's last scenes without the depth load (gx1Depth).
        struct
        {
            uint64_t first = 0, second = 0, empty = 0, emptyVerts = 0, noDepth = 0, depthNeeded = 0;
        } gx1Stats;
        // Round GX2 ([gx2] line, with [gx1]): the background's draws through the guard's AT programs (gx2Bg; with the
        // fog's mix left out: gx2NoFog), the plain SOFT draws through the particles' program (gx2Soft; without the
        // mix), the picture's last scenes begun without the depth load (gx2Last; needing it), the scenes before them
        // begun without the store (gx2Store), and colour scenes begun after such a scene before the last one (must stay 0).
        struct
        {
            uint64_t bg = 0, bgNoFog = 0, soft = 0, softNoFog = 0, last = 0, lastNeeded = 0, store = 0, storeSkipped = 0, broken = 0;
        } gx2Stats;
        // Round GX3 ([gx3] line, with [gx2]): fur shells left out and kept (gx3Fur), bloom chains made by the 64 x 64 mask
        // (gx3Bloom), screen blurs drawn with half the copies and the copies left out (gx3Blur).
        struct
        {
            uint64_t furCut = 0, furKept = 0, bloom = 0, blurs = 0, blurCut = 0;
        } gx3Stats;
        // Round GX3 (gx3Blur, a player option): a screen blur's copies, halved (rounded up) when it is on. The copies stay
        // evenly spread over the same span (copy i at (n - i) / n of the turn, zoom and shift) and are averaged as before,
        // so the blur keeps its length with fewer, wider-spaced ghosts.
        int gx3Steps(int steps)
        {
            if (!native_renderer::tuning().gx3Blur || steps <= 1)
                return steps;
            const int n = (steps + 1) / 2;
            ++gx3Stats.blurs;
            gx3Stats.blurCut += static_cast<uint64_t>(steps - n);
            return n;
        }
        // Round GX2 (gx2Store): armed from the shadows' darkening until the bloom's add. vitaGL's count of scenes
        // begun (vgl_celo_scenes) when the darkening was drawn; whether the darkening began a scene (with the keep set
        // for it) or was drawn into one already open; a scene begun between it and the bloom mask's draws.
        bool gx2StoreArmed = false, gx2DarkenNew = false, gx2StoreBroken = false;
        uint32_t gx2SceneMark = 0;
        // Round GP2 (Tuning gp2HalfParticles, the Vita): the layers made of
        // particles only drawn into ptclHalf (half the picture's size each
        // way) against the picture's depth (sceneDepthTexture: the picture's
        // depth buffer as a DF32M texture, vglTexImageDepthBuffer), then laid
        // over the picture once. ptclHalfLayers: this frame's (bit = layer).
        // [gp2] line: frames, layers, draws, vertices a frame; layers left in
        // the picture and why.
        Target ptclHalf;
        bool ptclHalfDepth = false, ptclHalfOtherDepth = false; // round MI1: made with a depth buffer of its own
        // Round MI1 (Tuning mi1, bit 2): the small set's picture for the thickest runs, a third of its size (120 x 104, 0.46 of the
        // half-size one's pixels). It takes ptclHalf's name while such a run is drawn. mi1Thick: the layers drawn so (bit = layer):
        // from 12 pictures of area on (where the count stops), until under 8.
        static constexpr uint32_t kThirdW = 120, kThirdH = 104;
        Target ptclThird;
        uint32_t mi1Thick = 0;
        bool mi1Third(uint32_t layer, float pictures)
        {
            // SOTC_MI1_THICK=<pictures> (testing): another start than 12.
            static const float thick = ps2_diag::env("SOTC_MI1_THICK") ? static_cast<float>(std::atof(ps2_diag::env("SOTC_MI1_THICK"))) : 12.0f;
            const uint32_t bit = 1u << layer;
            if (!lowNow || !mi1Depth || !(native_renderer::tuning().mi1 & 4) || !ptclThird.fbo || pictures < thick * (2.0f / 3.0f))
                mi1Thick &= ~bit;
            else if (pictures >= thick)
                mi1Thick |= bit;
            return (mi1Thick & bit) != 0u;
        }
        GLint gp2At[4] = {-1, -1, -1, -1}; // the half-size programs' uGp2 (x: Normal 1 / Additive 0); 2-3 round MI1's
        float gp2SentZ[4] = {-1.0f, -1.0f, -1.0f, -1.0f};
        // Round MI1 (Tuning mi1). Bit 1: the program that fills ptclHalf's depth; mi1Depth: this frame's half-size layers use it.
        // Bit 0: the layers taken run by run (mi1Layers): their runs of particles heavy enough (first / end: indexes into
        // drawOrder), and the part of the layer pass() draws now into the picture or into ptclHalf (mi1Lo .. mi1Hi).
        GLuint halfDepthProgram = 0;
        bool mi1Depth = false;
        struct Mi1Run
        {
            uint32_t first, end;
            float px;
        };
        static constexpr uint32_t kMi1Runs = 8, kMi1Most = 3; // runs followed in a layer; the most drawn at half size
        Mi1Run mi1Run[32][kMi1Runs] = {};
        uint8_t mi1Count[32] = {}; // (after mi1Choose: the runs drawn at half size, in order)
        uint32_t mi1Layers = 0, mi1Lo[32] = {}, mi1Hi[32] = {};
        float mi1LayerPx[32] = {}; // the whole layers' areas (pixels, counted to 12 pictures)
        bool mi1InRun(uint32_t layer, size_t k) const
        {
            for (uint32_t i = 0; i < mi1Count[layer]; ++i)
                if (k >= mi1Run[layer][i].first && k < mi1Run[layer][i].end)
                    return true;
            return false;
        }
        // The layer's runs of `least` pixels or more kept (the kMi1Most largest); false: none. The first run's area is given.
        bool mi1Choose(uint32_t layer, float firstPx, float least)
        {
            Mi1Run *r = mi1Run[layer];
            uint32_t n = mi1Count[layer];
            if (n)
                r[0].px = firstPx;
            const auto drop = [&](uint32_t i) { std::copy(r + i + 1u, r + n, r + i), --n; };
            for (uint32_t i = n; i-- > 0;)
                if (r[i].px < least)
                    drop(i);
            while (n > kMi1Most)
                drop(static_cast<uint32_t>(std::min_element(r, r + n, [](const Mi1Run &a, const Mi1Run &b) { return a.px < b.px; }) - r));
            mi1Count[layer] = static_cast<uint8_t>(n);
            mi1Lo[layer] = 0;
            mi1Hi[layer] = ~0u;
            return n != 0;
        }
        struct
        {
            uint64_t layers = 0, runs = 0, depth = 0, third = 0;
            double pictures = 0.0;
        } mi1Stats;
        // SOTC_GP2_DEBUG (debugging): 1 the half-size picture left empty (the
        // composite alone), 3 no composite (the layer's particles not shown),
        // 6 / 7 the picture replaced by the half-size picture's alpha / colour,
        // 8 the frames that drew a layer at half size marked (a black square
        // at the top-left corner), 9 the layer drawn into the picture itself
        // through the half-size program (its depth test from the texture
        // alone, the GPU's off): the depth texture checked against the GPU's.
        static int gp2Debug()
        {
            static const int d = ps2_diag::env("SOTC_GP2_DEBUG") ? std::atoi(ps2_diag::env("SOTC_GP2_DEBUG")) : 0;
            return d;
        }
        GLuint sceneDepthTexture = 0;
        // Round HY1 (Tuning hy1, bit 2): the half-size layers holding other draws too. hy1Lead: the layers whose draws
        // before their first particle (hy1First, an index into drawOrder) are drawn into the picture before the particles,
        // in the order they came; hy1Part: which side of it pass() draws (0 the draws after, 1 those before).
        uint32_t hy1Lead = 0, hy1First[32] = {};
        // Round GP2's particles: the draws its half-size program can draw (round HY1: also asked draw by draw in pass(),
        // a half-size layer may hold others).
        template <class State>
        static bool gp2Particle(const State &s)
        {
            return s.particle && (s.blend == native_renderer::Blend::Normal || s.blend == native_renderer::Blend::Additive) && !s.screen && !s.background && !s.overlay &&
                   !s.shadowVolume && !s.reflectionSource && !s.reflectionSample && !s.refractionSample && !s.screenCopy && !s.previousFrame && !s.debugColour && !s.lit &&
                   !s.fresnel && s.order >= 2u;
        }
        int hy1Part = 0;
        // [hy1] line, a frame.
        struct
        {
            uint64_t water = 0, copies = 0, lod = 0, mixed = 0, additive = 0, leads = 0, blocked = 0, small = 0;
            double pictures = 0.0, blockedPictures = 0.0;
        } hy1Stats;
        uint32_t ptclHalfLayers = 0;
        // SOTC_GP2_MIN=<pictures> (default 1): the least screen area (in
        // pictures) of a layer's particles for it to be drawn at half size:
        // under it the scene's split and the full-picture composite cost more
        // than the quarter of the particles' pixels saves.
        static float gp2MinPictures()
        {
            static const float least = ps2_diag::env("SOTC_GP2_MIN") ? static_cast<float>(std::atof(ps2_diag::env("SOTC_GP2_MIN"))) : 1.0f;
            return least;
        }
        // A particle draw's screen area in pixels of a tw x th picture, a
        // bound: its triangles projected, each corner's position held to the
        // picture's edges; a triangle with a corner at or behind the near
        // plane counts as the whole picture.
        float gp2Pixels(const Draw &d, const Mesh &m, float tw, float th) const
        {
            if (!m.dynamic || m.indexed || m.skinned)
                return tw * th; // (particles are the frame's own plain triangles; anything else: counted whole)
            const native_renderer::Vertex *v = arena.data();
            const size_t avail = arena.size();
            if (static_cast<size_t>(m.first) + m.count > avail)
                return 0.0f;
            const float *c = d.clip;
            float area = 0.0f;
            for (uint32_t t = 0; t + 2u < m.count; t += 3u)
            {
                float p[3][2];
                bool near = false;
                for (uint32_t j = 0; j < 3u; ++j)
                {
                    const native_renderer::Vertex &q = v[m.first + t + j];
                    const float cw = c[3] * q.x + c[7] * q.y + c[11] * q.z + c[15];
                    if (!(cw > 0.1f))
                    {
                        near = true;
                        break;
                    }
                    const float inv = 1.0f / cw;
                    p[j][0] = std::clamp((c[0] * q.x + c[4] * q.y + c[8] * q.z + c[12]) * inv, -1.0f, 1.0f);
                    p[j][1] = std::clamp((c[1] * q.x + c[5] * q.y + c[9] * q.z + c[13]) * inv, -1.0f, 1.0f);
                }
                if (near)
                    return tw * th * 4.0f;
                area += std::fabs((p[1][0] - p[0][0]) * (p[2][1] - p[0][1]) - (p[2][0] - p[0][0]) * (p[1][1] - p[0][1])) * 0.5f;
            }
            return area * 0.25f * tw * th; // (the picture is 2 x 2 in NDC)
        }
        struct
        {
            uint64_t layers = 0, draws = 0, verts = 0, mixed = 0, few = 0, fogged = 0, noTex = 0, additive = 0;
            double pictures = 0.0, fewPictures = 0.0; // the layers' screen area (pictures), taken / under the least
        } gp2Stats;
        // Round 93 ([r93] line with [shadow]): mirror passes skipped (mirror93);
        // draws / vertices drawn with blending off by atop93 (and why: the
        // alpha test's first pass at AREF >= 0x80, or a cut draw of least
        // alpha 1); the alpha test's first passes by AREF (under 0x40, under
        // 0x80, 0x80, over), and those that stay blended; bloom composites
        // through post93 / blurs through blur93 / glow blurs through glow93.
        struct
        {
            uint64_t mirrorSkip = 0, mirrorDrawn = 0, atop = 0, atopVerts = 0, atopTest = 0, atopLeast = 0, aref[4] = {}, atBlended = 0, atBlendedVerts = 0, post = 0, blur = 0, glow = 0;
        } r93Stats;
        struct
        {
            uint64_t blurred = 0; // round W1: frames whose layer 15 read the blurred mirror
        } w1Stats;
        bool bloomDirect94 = false; // round 94: this frame's composite reads bloomAtlas's B region (bloom94 with blur93 and post93)
        // Round 93's blur93 weights (see gsBloomChain): the 12 chained lerps' and the centre's, the truncations' mean loss in wts[13].
        static void blur93Weights(float taps, float wts[16])
        {
            float a[12];
            for (int g = 0; g < 3; ++g)
                for (int i = 0; i < 4; ++i)
                    a[g * 4 + i] = std::floor(static_cast<float>(64 >> g) * taps / 128.0f) / 128.0f;
            for (int i = 0; i < 16; ++i)
                wts[i] = 0.0f;
            float keep = 1.0f; // what the later lerps leave of a tap
            for (int i = 11; i >= 0; --i)
            {
                wts[i] = a[i] * keep;
                keep *= 1.0f - a[i];
            }
            wts[12] = keep; // the centre (uW[3].x)
            float lost = 0.0f; // uW[3].y: the truncations' mean loss, in 8-bit levels / 255
            for (int i = 0; i < 12; ++i)
            {
                float later = 1.0f;
                for (int j = i + 1; j < 12; ++j)
                    later *= 1.0f - a[j];
                lost += 0.5f * later;
            }
            wts[13] = lost / 255.0f;
        }
        GLuint bloomSource93 = 0; // round 93: what the GS bloom composite reads (gsBloom[6], or gsBloom[5] under glBlur93)
        GLuint diagTexture = 0; // round 92 (glDiag92Tex): one grey texel (128, 128, 128, 128), made at its first use
        Target previous; // the last frame shown (feedbackBlur)
        // Round 45 (Tuning glFewCopies, a host that shows a copy of its own):
        // the last frame shown is that copy (shownFrame), not a copy of its own.
        GLuint previousTexture = 0; // 0: previous.texture
        // Tuning midFrameRedraw: the picture up to a mid-frame effect's layer
        // drawn again into a target of its own (one per effect), and the
        // heat haze's 256 x 256 copy apart from the water's.
        Target prefix[3], hazeSmall, hazeSmall2;
        Target shownFrame[2]; // what the host shows, alternately (the GPU draws later: never the target being drawn)
        int shownIndex = 0;
        // Round 73 (Tuning glFewScenes, the Vita): a second picture, drawn in
        // turn with `color` (swapped at each frame's start): the host shows
        // the picture as drawn, no copy into shownFrame first, and the one
        // not drawn into is the last frame shown (feedbackBlur's). Own depth
        // and stencil (each frame clears them). colorAltPlain: its colour alone.
        Target colorAlt, colorAltPlain;
        void makeColorAlt(uint32_t w, uint32_t h)
        {
            makeTarget(colorAlt, w, h, true);
            wantStencil(colorAlt);
            if (glowPairOn())
                makeTarget(glowLayerAlt, w, h, false);
            if (colorAltPlain.fbo)
                glDeleteFramebuffers(1, &colorAltPlain.fbo);
            colorAltPlain = Target{};
            colorAltPlain.texture = colorAlt.texture;
            colorAltPlain.width = w;
            colorAltPlain.height = h;
            glGenFramebuffers(1, &colorAltPlain.fbo);
            glBindFramebuffer(GL_FRAMEBUFFER, colorAltPlain.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, colorAlt.texture, 0);
#if defined(PS2X_NATIVE_VITA)
            if (scratchDepthOn())
                vglFramebufferScratchDepth(colorAltPlain.fbo, GL_TRUE);
#endif
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = ~0u;
        }
        uint64_t shownDirect = 0, shownCopied = 0, glowHoisted = 0, plainReadDraws = 0; // round 73 ([gl:scenes])
        // Round HY2 (Tuning hy2, docs/hy2.md; the Vita): a second set of every picture-sized target, 0.6875 of the size each
        // way (47 % of the pixels), both sets kept: while the GPU is overloaded the picture is drawn whole in the small set
        // and shown stretched. A change is a swap of names: nothing made, nothing freed, no wait. Every effect goes on
        // reading its picture by its whole UV; the fixed-size targets (bloom and its history, mirror, haze) serve both.
        static constexpr uint32_t kLowW = 352, kLowH = 308;
        std::array<Target *, 24> sizedTargets()
        {
            return {&color, &colorPlain, &colorAlt, &colorAltPlain, &background, &snapshot, &shadowMask, &previous, &shownFrame[0], &shownFrame[1], &glowLayer, &glowLayerAlt,
                    &reflection, &prefix[0], &prefix[1], &prefix[2], &glowPrefix, &bloomTex[0], &bloomTex[1], &bloomTex[2], &fxAtlas[0], &fxAtlas[1], &blurOut, &blurOutPlain};
        }
        std::array<Target, 24> otherSet;
        Target ptclHalfOther;
        uint32_t otherW = 0, otherH = 0;
        bool lowNow = false;     // the small set is in the names
        bool lowReady = false;   // made (makeLowSet)
        bool lowRefused = false; // no room for it: never asked again
        void swapSets()
        {
            const auto t = sizedTargets();
            for (size_t i = 0; i < t.size(); ++i)
                std::swap(*t[i], otherSet[i]);
            std::swap(ptclHalf, ptclHalfOther);
            std::swap(ptclHalfDepth, ptclHalfOtherDepth);
            std::swap(width, otherW);
            std::swap(height, otherH);
            lowNow = !lowNow;
            bloomHistory = false; // (bloomTex's own; the GS chain's history is of a fixed size and stays)
            boundFbo = boundProgram = ~0u;
        }
        void dropLowSet();
        void makeLowSet();
        // The governor: a frame whose GPU was busy 44 ms or more fills the score, another empties it twice as fast; half a
        // second of it takes the small set. Back when 3 s in a row stay under 18 ms there (about 30 at the full size: under 24
        // it would have changed 16 times over the console's Hydrus log, tools/hy1kit/govsim.py), 10 s after the change at the
        // least, twice as long each time it came straight back (up to 80 s). SOTC_HY2_MS=<over>,<under>: the two (testing).
        // SOTC_HY2_FAKE: a made-up busy time in given frames (testing).
        double loadScore = 0.0, calm = 0.0, lowSince = 0.0, fullSince = 0.0, holdS = 10.0;
        uint64_t lowFrames = 0, lowTotal = 0, lowChanges = 0;
        bool loadGovern(bool wide);
        Target glowPrefix; // Vita3K: the picture below layer 8, apart (the glow layer's depth)
        // Round 55: screenBlur drawn on a second picture (blurApart): the
        // picture so far is copied into it and the blur's copies, read from the
        // first, laid over it; the rest of the frame is drawn on it, on the
        // first one's depth. `color` / `colorPlain` swap with these for the
        // rest of that frame (pictureSwapped, undone when the frame is done).
        Target blurOut, blurOutPlain;
        bool pictureSwapped = false;
        uint64_t blurApartCount = 0; // frames that drew their blur that way (the [gl:events] lines)
        void swapPicture()
        {
            std::swap(color.fbo, blurOut.fbo);
            std::swap(color.texture, blurOut.texture);
            std::swap(colorPlain.fbo, blurOutPlain.fbo);
            std::swap(colorPlain.texture, blurOutPlain.texture);
            pictureSwapped = !pictureSwapped;
            boundFbo = ~0u;
        }
        // The second picture and its colour-alone framebuffer (made at first use).
        void makeBlurOut(uint32_t w, uint32_t h)
        {
            makeTarget(blurOut, w, h, false);
            if (blurOutPlain.fbo)
                glDeleteFramebuffers(1, &blurOutPlain.fbo);
            blurOutPlain = Target{};
            blurOutPlain.texture = blurOut.texture;
            blurOutPlain.width = w;
            blurOutPlain.height = h;
            glGenFramebuffers(1, &blurOutPlain.fbo);
            glBindFramebuffer(GL_FRAMEBUFFER, blurOutPlain.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, blurOut.texture, 0);
#if defined(PS2X_NATIVE_VITA)
            if (scratchDepthOn())
                vglFramebufferScratchDepth(blurOutPlain.fbo, GL_TRUE);
#else
            // The rest of the frame is drawn on the picture's depth.
            glBindFramebuffer(GL_FRAMEBUFFER, blurOut.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_TEXTURE_2D, color.depth, 0);
#endif
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = ~0u;
        }
        Target glowLayer, glowSmall[4]; // bossDeathEffect: layer 8 apart (on the picture's depth); 256, 128, 64, 64
        // 2026-11-17 (v1, the Vita): colorAlt's own glow layer, swapped with
        // glowLayer as the pictures are (glFewScenes), so that each glow
        // layer always shares the depth of the same picture. One glow layer
        // shared in turn with both pictures' depths drew the shrine's glow
        // (Wander's shadow-effect surfaces) as big blurred white / dark blobs
        // in Vita3K. SOTC_GL_GLOW_PAIR=0: one glow layer, as before.
        Target glowLayerAlt;
        static bool glowPairOn()
        {
            static const bool on = !std::getenv("SOTC_GL_GLOW_PAIR") || std::atoi(std::getenv("SOTC_GL_GLOW_PAIR")) != 0;
            return on;
        }
        Target bloomTex[3];
        bool bloomHistory = false;
        // The GS chain (as Metal): 0 mask 256, 1 128, 2 64, 3 64 lerped, 4 64 history, 5 128, 6 256.
        struct Region
        {
            uint32_t x = 0, y = 0, w = 0, h = 0;
            // uv of this region inside its target (scale xy, offset zw), and its
            // texel centres' bounds (lowest xy, highest zw), for its readers
            void uvOf(const Target &t, float out[4]) const
            {
                out[0] = static_cast<float>(w) / static_cast<float>(t.width);
                out[1] = static_cast<float>(h) / static_cast<float>(t.height);
                out[2] = static_cast<float>(x) / static_cast<float>(t.width);
                out[3] = static_cast<float>(y) / static_cast<float>(t.height);
            }
            void clampOf(const Target &t, float out[4]) const
            {
                out[0] = (static_cast<float>(x) + 0.5f) / static_cast<float>(t.width);
                out[1] = (static_cast<float>(y) + 0.5f) / static_cast<float>(t.height);
                out[2] = (static_cast<float>(x + w) - 0.5f) / static_cast<float>(t.width);
                out[3] = (static_cast<float>(y + h) - 0.5f) / static_cast<float>(t.height);
            }
        };
        Target gsBloom[7];
        // Round 94: the shared targets the small passes draw as regions of
        // (one scene for several): fxAtlas[0] the shadows' across blur (SH),
        // the glow's 64 x 64 reduction (GR), the water's 128 x 128 copy (RD);
        // fxAtlas[1] the shadows' mask (SV) and the glow's across blur (GH).
        // bloomAtlas: the GS bloom chain's two blurs, 128 x 128 (B) and the
        // 64 x 64 history (A). Made with the picture-sized targets.
        Target fxAtlas[2], bloomAtlas;
        Target gx1Split; // round GX1 (SOTC_GPU_SPLIT, measuring): the empty 16 x 16 scene that breaks the picture's at a layer
        uint32_t gx1Splits = 0; // this frame's breaks (at most 48)
#if defined(PS2X_NATIVE_VITA)
        void gx1SplitAt(const Target &picture, uint32_t layer, uint32_t cls)
        {
            if (!gx1Split.fbo)
            {
                makeTarget(gx1Split, 16, 16, false);
                boundFbo = ~0u; // (makeTarget bound it)
            }
            ++gx1Splits;
            gpu86::label("split");
            bindTarget(gx1Split);
            glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
            glClear(GL_COLOR_BUFFER_BIT); // (a scene needs work: the picture's ends here)
            if (cls)
                gpu86::label("L%d c%d", static_cast<int>(layer), static_cast<int>(cls - 1u));
            else
                gpu86::label("L%d", static_cast<int>(layer));
            bindTarget(picture);
        }
#endif
        bool bloomAtlasHistory = false; // the GS chain's history is in bloomAtlas (bloom94), else in gsBloom[4]
        Region fxSH() const { return Region{0, 0, bloomTex[0].width, bloomTex[0].height}; }
        Region fxGR() const { return Region{bloomTex[0].width, 0, 64, 64}; }
        Region fxRD() const { return Region{bloomTex[0].width + 64u, 0, 128, 128}; }
        static Region bloomB() { return Region{0, 0, 128, 128}; }
        static Region bloomA() { return Region{128, 0, 64, 64}; }
        GLuint bgSource = 0; // round 94 (glBgCopy94): the 256 x 256 background the passes read (backgroundLow / backgroundLow94, or backgroundSmall)
        Target backgroundLow94; // round 94 (glBgCopy94): backgroundLow's partner, drawn in turn (the background pass reads the other: last frame's)
        bool bgFlip94 = false;
        struct
        {
            uint64_t copies = 0, emptyPass = 0, bgCopy = 0, glow = 0, fxShadow = 0, fxGlow = 0, fxWater = 0, fxFuse = 0, bloom = 0, bloomDirect = 0, histMove = 0;
        } r94Stats;
        // Round 98 (SOTC_GL_PX98=<n>, a measuring tool): every n frames, the
        // pixels each draw covers (its triangles clipped to the view and
        // projected; no depth test, so an upper bound of what is shaded) by
        // class (target, program, blend, alpha-test pass) and by layer, and
        // the full-screen / region passes' pixels by mode, each weighed by
        // its fragment program's instruction count (libshacccg's output, round
        // 93): "[px98]" lines. Vita3K cannot time the GPU: this says which
        // draws carry the main picture's pixels.
        struct Px98
        {
            int every = 0;
            bool frame = false; // this frame is measured
            uint64_t measured = 0;
            struct Acc
            {
                uint32_t draws = 0;
                double px = 0.0, cost = 0.0;
            };
            std::map<std::string, Acc> cls, layers, quads;
            double targetPx = 0.0; // the measured frame's target areas, summed per bind (overdraw's denominator)
            float wlo = 0.0f, whi = 0.0f; // the last draw's vertices' least / greatest clip w
            // Kept meshes the CPU cannot read back (own buffers): their
            // positions (x y z) / skinned vertices (x y z, bones, weights) and indices.
            std::unordered_map<uint64_t, std::vector<float>> pos, skin;
            std::unordered_map<uint64_t, std::vector<uint32_t>> skinIdx;
        } px98;
        // Round GP1: the particle programs' instructions (no fog mix, with it), from Vita3K's shader log of the
        // libshacccg output (docs/gp1_particles.md).
        static constexpr int kGp1Instr[2] = {12, 16};
        // Round GP2: the half-size particle programs' (no fog mix, with it): Vita3K's shader log of the fog one, 29 a pixel after PHAS; the other estimated 4 fewer.
        static constexpr int kGp2Instr[2] = {25, 29};
        // Round GX1: the AT programs' instructions a pixel [kind][SOFT][ATHI] (Vita3K's shader log of gx1b, docs/decomp_gx1.md:
        // NOLOD soft 20 / soft hi 21 / cut 19, UNTEX cut 16, LOD 36-37; the others the nearest one's + 1).
        static constexpr int kGx1AtInstr[3][2][2] = {{{36, 37}, {36, 37}}, {{19, 20}, {20, 21}}, {{16, 17}, {17, 18}}};
        // Round GX2: the guard's AT programs' instructions a pixel [NOFOGMIX][kind] (Vita3K's shader log of gx2a, docs/decomp_gx2.md, on GX1's
        // scale: lines after PHAS - 1; LOD 32, NOLOD 20, NOLOD without the mix 14 read; the UNTEX ones and the LOD one without the mix estimated).
        static constexpr int kGx2GuardInstr[2][3] = {{32, 20, 16}, {26, 14, 11}};
        static int px98Instr(int slot)
        {
            // slots: 0 main / 1 skinned main (148); lean 2 + 4 sk + 2 BG + CUT (LOD: 28 / 50 / 53 / 76);
            // NOLOD 11 + ... (12 / 34 / 38 / 60); 10 volumes (ISP only); SOFT 19-20 (~50); noscreen 21 + 2 NOLOD + sk.
            static const int lod[4] = {28, 50, 53, 76}, nolod[4] = {12, 34, 38, 60};
            if (slot <= 1)
                return 148;
            if (slot >= 2 && slot <= 9)
                return lod[(slot - 2) & 3];
            if (slot == 10)
                return 0;
            if (slot >= 11 && slot <= 18)
                return nolod[(slot - 11) & 3];
            if (slot == 19 || slot == 20)
                return 50;
            if (slot >= 21 && slot <= 24)
                return slot >= 23 ? 12 : 28;
            if (slot >= 25 && slot <= 32) // untextured (round 98): see the .dsm counts
            {
                static const int untex[4] = {10, 30, 35, 55};
                return untex[(slot - 25) & 3];
            }
            if (slot == 33 || slot == 34)
                return 30;
            if (slot == 35 || slot == 36)
                return 10;
            if (slot == 37 || slot == 38)
                return 34;
            if (slot == 39 || slot == 40) // round GP1 (Vita3K's shader log of the build: see docs/gp1_particles.md)
                return slot == 39 ? kGp1Instr[0] : kGp1Instr[1];
            if (slot == 41 || slot == 42) // round GP2 (Vita3K's shader log of the build: see docs/gp2_title_gpu.md)
                return slot == 41 ? kGp2Instr[0] : kGp2Instr[1];
            if (slot >= 43 && slot < 67) // round GX1 (the AT programs; Vita3K's shader log of the build: see docs/decomp_gx1.md)
                return kGx1AtInstr[(slot - 43) / 8][((slot - 43) >> 1) & 1][(slot - 43) & 1];
            if (slot >= kMi1Slot && slot < kMainSlots) // round MI1 (docs/mi1.md)
                return slot == kMi1Slot ? 15 : 22;
            if (slot >= kWaterSlot && slot < kMi1Slot) // round HY1 (docs/hy1.md)
            if (slot >= kSkySlot)
                return 30; // round VX1 (not counted)
            if (slot >= kWaterSlot && slot < kSkySlot) // round HY1 (docs/hy1.md)
            {
                static const int hy[17] = {13, 20, 13, 21, 39, 47, 10, 21, 21, 29, 30, 28, 29, 29, 30, 28, 29};
                return hy[slot - kWaterSlot];
            }
            if (slot >= 67 && slot < 73) // round GX2 (the guard's AT programs; Vita3K's shader log of the build: see docs/decomp_gx2.md)
                return kGx2GuardInstr[(slot - 67) / 3][(slot - 67) % 3];
            return 50;
        }
        static const char *px98SlotName(int slot)
        {
            static const char *names[43] = {"main", "mainSk", "lean", "leanCut", "leanBG", "leanBGCut", "leanSk", "leanSkCut", "leanSkBG", "leanSkBGCut",
                                            "vol", "plain", "plainCut", "plainBG", "plainBGCut", "plainSk", "plainSkCut", "plainSkBG", "plainSkBGCut",
                                            "soft", "softSk", "ns", "nsSk", "nsPlain", "nsPlainSk",
                                            "untex", "untexCut", "untexBG", "untexBGCut", "untexSk", "untexSkCut", "untexSkBG", "untexSkBGCut",
                                            "untexSoft", "untexSoftSk", "nsUntex", "nsUntexSk", "plainSoft", "plainSoftSk", "ptcl", "ptclFog", "ptclHalf", "ptclHalfFog"};
            if (slot >= kMi1Slot && slot < kMainSlots) // round MI1
                return slot == kMi1Slot ? "halfZ" : "halfZFog";
            if (slot >= kWaterSlot && slot < kMi1Slot) // round HY1
            if (slot >= kSkySlot)
                return "sky";
            if (slot >= kWaterSlot && slot < kSkySlot) // round HY1
            {
                static const char *hy[17] = {"waterCopy", "waterCopyFog", "mirror", "mirrorFog", "mirrorRip", "mirrorRipFog", "scrCopy", "nsT", "nsTSk",
                                             "atLodTCut", "atLodTCutHi", "atLodTSoft", "atLodTSoftHi", "atLodTSkCut", "atLodTSkCutHi", "atLodTSkSoft", "atLodTSkSoftHi"};
                return hy[slot - kWaterSlot];
            }
            if (slot >= 67 && slot < 73) // round GX2: the guard's AT programs (kGuardSlot)
            {
                static const char *g[6] = {"atgLodCut", "atgPlainCut", "atgUntexCut", "atgLodCutNf", "atgPlainCutNf", "atgUntexCutNf"};
                return g[slot - 67];
            }
            if (slot >= 43 && slot < 67) // round GX1: the AT programs (kAtSlot)
            {
                static char at[24][24];
                static bool made = false;
                if (!made)
                {
                    static const char *kinds[3] = {"atLod", "atPlain", "atUntex"};
                    for (int i = 0; i < 24; ++i)
                        std::snprintf(at[i], sizeof at[i], "%s%s%s%s", kinds[i / 8], (i & 4) ? "Sk" : "", (i & 2) ? "Soft" : "Cut", (i & 1) ? "Hi" : "");
                    made = true;
                }
                return at[slot - 43];
            }
            return slot >= 0 && slot < 43 ? names[slot] : "?";
        }
        // One triangle's covered pixels in a w x h target: clipped in clip
        // space (the near plane at w 0.1: z = w - 0.2 against -w; the four
        // sides), projected, its area.
        static double px98Tri(const float a[4], const float b[4], const float c[4], float tw, float th)
        {
            float poly[2][9][3];
            int n = 3;
            const float *in[3] = {a, b, c};
            for (int i = 0; i < 3; ++i)
                poly[0][i][0] = in[i][0], poly[0][i][1] = in[i][1], poly[0][i][2] = in[i][3];
            int cur = 0;
            for (int plane = 0; plane < 5 && n >= 3; ++plane)
            {
                auto dist = [plane](const float *v)
                {
                    switch (plane)
                    {
                    case 0: return v[2] - 0.1f;
                    case 1: return v[2] - v[0];
                    case 2: return v[2] + v[0];
                    case 3: return v[2] - v[1];
                    default: return v[2] + v[1];
                    }
                };
                int m = 0;
                for (int i = 0; i < n && m < 8; ++i)
                {
                    const float *p = poly[cur][i], *q = poly[cur][(i + 1) % n];
                    const float dp = dist(p), dq = dist(q);
                    if (dp >= 0.0f)
                    {
                        std::memcpy(poly[cur ^ 1][m++], p, sizeof(float) * 3);
                    }
                    if ((dp >= 0.0f) != (dq >= 0.0f) && m < 8)
                    {
                        const float t = dp / (dp - dq);
                        for (int k = 0; k < 3; ++k)
                            poly[cur ^ 1][m][k] = p[k] + (q[k] - p[k]) * t;
                        ++m;
                    }
                }
                n = m;
                cur ^= 1;
            }
            if (n < 3)
                return 0.0;
            double area = 0.0;
            float sx[9], sy[9];
            for (int i = 0; i < n; ++i)
            {
                const float w = std::max(poly[cur][i][2], 1e-6f);
                sx[i] = (poly[cur][i][0] / w * 0.5f + 0.5f) * tw;
                sy[i] = (poly[cur][i][1] / w * 0.5f + 0.5f) * th;
            }
            for (int i = 0; i < n; ++i)
            {
                const int j = (i + 1) % n;
                area += static_cast<double>(sx[i]) * sy[j] - static_cast<double>(sx[j]) * sy[i];
            }
            return std::fabs(area) * 0.5;
        }
        double px98Draw(const Draw &d, uint64_t meshId, const Mesh &m, float tw, float th);
        void px98Add(const char *kind, const Target &target, size_t k, int slot, int blend, int atPass, bool kept);
        void px98Quad(const char *what, int mode, double px)
        {
            if (!px98.frame)
                return;
            static const int instr[26] = {2, 13, 0, 0, 0, 2, 0, 0, 2, 2, 0, 0, 0, 0, 4, 81, 272, 0, 6, 4, 40, 28, 40, 28, 60, 30};
            char key[64];
            std::snprintf(key, sizeof key, "%s q%d", what, mode);
            Px98::Acc &a = px98.quads[key];
            ++a.draws;
            a.px += px;
            a.cost += px * (mode >= 0 && mode < 26 ? std::max(instr[mode], 2) : 8);
        }
        void px98Flush();
        struct
        {
            uint64_t atLess = 0; // glAt98: second passes drawn with LESS
            uint64_t untex = 0;  // glUntex98: untextured draws through the UNTEX programs
            uint64_t glow = 0;   // glGlow98: glow composites in one pass
            uint64_t noFog = 0;  // glNoFog98: fogged draws drawn without the background read
            uint64_t lod0 = 0;   // glLod0_98: mipped textures read at level 0 by the plain programs
            uint64_t plainSoft = 0; // glPlainSoft98: plain draws through the plain SOFT programs
        } r98Stats;
        bool diag98Was = false; // round 98 (glDiag98)
        int diag98Class = 0;
        uint64_t diag98Windows = 0, diag98Skipped = 0;
        uint64_t bloomGameFrame = 0; // the game frame this frame's bloom came with (SOTC_BLOOM_LOG)
        // SOTC_BLOOM_LOG: a target's mean (0-255) of channel c (3: alpha);
        // -1 where it cannot be read back (Vita3K's targets read as black).
        float targetMean(const Target &t, int c)
        {
            if (!t.fbo)
                return -1.0f;
            std::vector<uint8_t> px(static_cast<size_t>(t.width) * t.height * 4u);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glReadPixels(0, 0, static_cast<GLsizei>(t.width), static_cast<GLsizei>(t.height), GL_RGBA, GL_UNSIGNED_BYTE, px.data());
            glBindFramebuffer(GL_FRAMEBUFFER, boundFbo);
            double sum = 0.0;
            for (size_t i = static_cast<size_t>(c); i < px.size(); i += 4)
                sum += px[i];
            return static_cast<float>(sum / (static_cast<double>(t.width) * t.height));
        }
        // the share (%) of a target's pixels with alpha >= 128 (the Vita bloom's mask)
        float alphaCover(const Target &t)
        {
            std::vector<uint8_t> px(static_cast<size_t>(t.width) * t.height * 4u);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glReadPixels(0, 0, static_cast<GLsizei>(t.width), static_cast<GLsizei>(t.height), GL_RGBA, GL_UNSIGNED_BYTE, px.data());
            glBindFramebuffer(GL_FRAMEBUFFER, boundFbo);
            size_t n = 0;
            for (size_t i = 3; i < px.size(); i += 4)
                n += px[i] >= 128u ? 1u : 0u;
            return 100.0f * static_cast<float>(n) / static_cast<float>(t.width * t.height);
        }
        bool bloomLog() const { return ps2_stats::bloomLogFrame(bloomGameFrame); }
        // Layer 1 (the sky and the far scenery) is drawn by the PS2 through a
        // projection of its own whose near plane lies far out (Fog::skyNear,
        // ~170 in the shrine): the world microcode's clipper cuts what lies
        // nearer. Drawn without it, a model around the camera inside the
        // shrine (header 0x3a8c60, layer 1) filled the background image with
        // its walls: a bright stone wall in the openings, which the bloom
        // blew to white (round 65e). SOTC_BG_NEAR=<w> overrides (0: off).
        // The background image cleared to the fog colour, as the GS's picture
        // (a sprite in FOGCOL before the sky): where no sky or far scenery
        // covers it the openings showed black (SOTC_BG_CLEAR_FOG=0: black).
        // Layer 1's vertex fog by each draw's FGE (round 65e; SOTC_BG_FGE=0:
        // none on layer 1, as before).
        static bool bgFgeOn()
        {
            static const bool on = !std::getenv("SOTC_BG_FGE") || std::atoi(std::getenv("SOTC_BG_FGE")) != 0;
            return on;
        }
        static bool bgClearFog()
        {
            static const bool on = !std::getenv("SOTC_BG_CLEAR_FOG") || std::atoi(std::getenv("SOTC_BG_CLEAR_FOG")) != 0;
            return on;
        }
        void guardFor(const native_renderer::DrawState &st, float out[4]) const
        {
            static const float forced = std::getenv("SOTC_BG_NEAR") ? static_cast<float>(std::atof(std::getenv("SOTC_BG_NEAR"))) : -1.0f;
            const float nearW = forced >= 0.0f ? forced : fog.skyNear;
            if (st.background && !st.screen && nearW > 0.0f)
                out[0] = 1.0f, out[1] = nearW;
        }
        // The GS chain's blur taps (see kQuadFragment's mode 16): the source's alpha, of 128.
        float bloomTapAlpha() const { return native_renderer::bloomTapAlpha(bloom.temporal); }
        void logChain(const char *path, float dt)
        {
            if (!bloomLog())
                return;
            std::fprintf(stderr,
                         "[bloom:gl] f=%llu path=%s threshold=%.0f zA=%.2f zB=%.1f maskDepth=%.7f mask=(%.3f,%.3f,%.3f) temporal=%.4f taps=(%d,%d,%d)/128 history=%d "
                         "means R: mask256 %.2f red128 %.2f red64 %.2f temporal64 %.2f blur64 %.2f blur128 %.2f glow256 %.2f\n",
                         (unsigned long long)bloomGameFrame, path, bloom.threshold, bloom.zA, bloom.zB, dt, bloom.maskColor[0], bloom.maskColor[1],
                         bloom.maskColor[2], bloom.temporal, static_cast<int>(64.0f * bloomTapAlpha() / 128.0f), static_cast<int>(32.0f * bloomTapAlpha() / 128.0f),
                         static_cast<int>(16.0f * bloomTapAlpha() / 128.0f), gsBloomHistory ? 1 : 0, targetMean(gsBloom[0], 0), targetMean(gsBloom[1], 0),
                         targetMean(gsBloom[2], 0), targetMean(gsBloom[3], 0), targetMean(gsBloom[4], 0), targetMean(gsBloom[5], 0),
                         targetMean(gsBloom[6], 0));
        }
        // the picture in the bloom's mask (alpha >= 128) and outside it: mean R, % R >= 250
        void logRegions(const Target &t, const char *when)
        {
            if (!bloomLog() || !t.fbo)
                return;
            std::vector<uint8_t> px(static_cast<size_t>(t.width) * t.height * 4u);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glReadPixels(0, 0, static_cast<GLsizei>(t.width), static_cast<GLsizei>(t.height), GL_RGBA, GL_UNSIGNED_BYTE, px.data());
            glBindFramebuffer(GL_FRAMEBUFFER, boundFbo);
            double inSum = 0.0, outSum = 0.0;
            size_t in = 0, out = 0, inClip = 0;
            for (size_t i = 0; i < px.size(); i += 4)
            {
                if (px[i + 3] >= 128u)
                    inSum += px[i], ++in, inClip += px[i] >= 250u ? 1u : 0u;
                else
                    outSum += px[i], ++out;
            }
            std::fprintf(stderr, "[bloom:gl] f=%llu picture %s: in the mask (%zu px) R mean %.2f, %.2f%% >= 250; outside R mean %.2f\n",
                         (unsigned long long)bloomGameFrame, when, in, in ? inSum / in : 0.0, in ? 100.0 * inClip / in : 0.0, out ? outSum / out : 0.0);
        }
        void logAdd(const char *path, const Target &onto, float before)
        {
            if (!bloomLog())
                return;
            std::fprintf(stderr, "[bloom:gl] f=%llu path=%s add colour=(%.3f,%.3f,%.3f) strength=%.3f -> x%.3f; picture R mean %.2f -> %.2f\n",
                         (unsigned long long)bloomGameFrame, path, bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3],
                         bloom.color[0] * bloom.color[3], before, targetMean(onto, 0));
        }
        Target bloomShow; // SOTC_BLOOM_SHOW=1: the mask the chain read, 4 x 4 reduced, for pictures
        bool gsBloomHistory = false;
        uint32_t width = 0, height = 0;
        // What is bound now (render() starts from nothing known: the host
        // draws with its own state between frames). Binding only on a change
        // keeps vitaGL from redoing its per-call work every draw.
        GLuint boundFbo = ~0u, boundProgram = ~0u;
        // Vita bloom: after its mask is written into the picture's alpha
        // (bloomMask), the rest of the frame leaves the alpha alone.
        bool keepAlpha = false;
#if !defined(PS2X_NATIVE_VITA)
        // SOTC_BLOOM_VITA=1 (the Mac's OpenGL): the Vita's bloom drawn here,
        // its mode numbers (8, 11, 15-18: the CG programs) taken by the GLSL
        // ports 19-24 while its passes run.
        bool vitaModes = false;
        int macMode(int m) const
        {
            if (!vitaModes)
                return m;
            switch (m)
            {
            case 8: return 19;
            case 11: return 20;
            case 15: return 21;
            case 16: return 22;
            case 17: return 23;
            case 18: return 24;
            default: return m;
            }
        }
#endif
        IdMap<Mesh> meshes;
        IdMap<Texture> textures;
        struct Upload
        {
            enum Kind : uint8_t
            {
                MeshKind,
                SkinnedKind,
                TextureKind
            } kind = MeshKind;
            uint64_t id = 0;
            uint32_t count = 0, width = 0, height = 0, levels = 1;
            std::vector<uint8_t> bytes; // vertices, or the texture's levels
            std::vector<uint32_t> indices;
        };
        // ---- Round WV1: the world's shapes ------------------------------------------------------------------------------
        // Models' geometry as their files arrive (native_renderer::uploadShapes): a package a vertex buffer and a list of 16-bit
        // indices of its own, until its last piece's model leaves (dropShapes). Never evicted by age, budget or pressure: the
        // files' own coming and going is the budget. The lists are kept in main RAM too (neighbours' lists joined: the CPU
        // never reads the GPU's memory); the vertices are not. Packages are small (world_shapes.cpp): Vita3K copies, for
        // each indexed draw, its vertex buffer from the start to the draw's last vertex into a 64 MB ring (with 2.3 MB
        // buffers the ring overran itself: torn pictures); the console reads only the vertices named.
        struct ShapeBlock
        {
            GLuint vertexBuffer = 0, indexBuffer = 0;
            std::vector<uint16_t> list; // the index buffer's content
            uint32_t pieces = 0;        // whose model is still there
            uint64_t bytes = 0;
        };
        std::vector<ShapeBlock> shapeBlocks;
        std::vector<int> shapeBlocksFree;
        struct ShapeWait
        {
            native_renderer::ShapePackage package;
            bool live = false;
        };
        std::vector<ShapeWait> shapesIn;       // packages not copied yet, by slot (Mesh::waiting)
        std::deque<int> shapeOrder;            // their slots, oldest first
        std::vector<int> shapeSlots;           // slots free
        std::vector<native_renderer::ShapePackage> shapesNew; // handed over with the frame
        std::vector<uint64_t> shapesGone;                     // pieces whose model left
        std::vector<uint64_t> texturesGone;                   // textures whose file left
        std::vector<Upload> texturesNew;                      // kept textures handed over with the frame
        std::deque<Upload> texturesIn;                        // not on the GPU yet, oldest first
        uint64_t texturesInBytes = 0;
        static constexpr uint64_t kTexturesInMax = 8u << 20;
        // The age of the picture: from one shown to the next DIFFERENT one shown (what the player sees standing still).
        uint64_t pictureShownUs = 0, pictureHash = 0, pictures = 0, pictureLongest = 0, pictureOver[3] = {};
        uint64_t pendingHash = 0; // the picture kept for presentNow: its hash, made while the frame's data is still this thread's
        uint64_t pictureHashNow() const;
        void pictureShown();
        uint64_t shapeBytes = 0;
        GLuint shapeJoin[3] = {};
        uint8_t *shapeJoinMap[3] = {};
        static constexpr uint32_t kShapeJoin = 0x40000u; // indices a frame
        uint32_t shapeJoinAt = 0;
        static bool isShape(uint64_t id) { return ((id & ~(1ull << 61)) >> 57) == 1u; }
        bool shapeMake(GLenum target, GLuint &buffer, const void *data, size_t bytes);
        bool shapeCopy(int slot);
        void shapesTake();  // the hand-over's packages and departures
        void shapesFrame(); // the frame's needs first, then a slice
        bool shapeJoinRun(size_t from, size_t to, uint32_t total, uint32_t &first);

        // This frame's draws in their drawing order, with mesh and texture
        // looked up once (not in every pass) and the merges worked out: a
        // run of draws with the same state and matrix whose meshes are plain
        // triangle lists (Tuning glMergeDraws) is drawn by its first as one
        // range: the meshes themselves when they lie side by side in one
        // buffer, else a copy of them made once (runs).
        struct Planned
        {
            Mesh *mesh = nullptr;
            Texture *tex = nullptr;
            uint32_t run = 1;          // the leader: draws merged into it (itself included); 0: merged into an earlier one
            uint32_t mergedCount = 0;  // run > 1: vertices
            uint32_t runFirst = 0;
            uint8_t shapeRun = 0;      // round WV1: run > 1 of shapes: 1 the package's own list from runFirst, 2 joined (shapeJoin)
            uint8_t minAlpha = 0;      // the least vertex alpha of its mesh(es) (0: not known)
            uint8_t maxAlpha = 0xFF;   // round 45: the greatest (0xFF: not known)
            float minW = -1.0f;        // round 75: a background draw's least clip w over its mesh(es)' bounds (-1: not known)
            float maxW = -1.0f;        // round 98: a draw's greatest clip w over its mesh(es)' bounds (-1: not known; nofog98)
            float opacity = 1.0f;      // round GX3 (gx3Fur): the draw's opacity scaled by this (the fur shell after one left out)
        };
        std::vector<Planned> plan;
        // Round RENDER2: an order-free draw of the draw loop held back (see pass()'s r2Flush): blending off, depth tested
        // (LEQUAL) and written, no alpha test's second pass. A run of them, between two draws that are not, is made sorted
        // by program, texture and vertex buffer. Only what the made draw needs that the loop worked out.
        struct R2Rec
        {
            uint32_t k;          // drawOrder's position (drawAt / plan)
            GLuint program;
            GLuint vbuf;
            Texture *tex;
            uint8_t textured;    // 0 or 1
            bool skinned, lod0Draw, vertexFog, cutUsed, softUsed, atAllUnder, alphaHi;
            float aref;
            float fogA[4], guard[4];
        };
        std::vector<R2Rec> r2Pending;
        std::vector<uint32_t> r2Sequence;
#if defined(SOTC_RENDER1_DIAG) && defined(PS2X_NATIVE_VITA)
        bool r2CheckFrame = false; // round RENDER2's check (measuring build): this frame's sorted runs drawn both ways and compared
        uint64_t r2CheckRuns = 0, r2CheckMoved = 0, r2CheckDraws = 0, r2CheckPixels = 0, r2CheckBadRuns = 0, r2CheckFrames = 0;
        std::vector<uint8_t> r2PixA, r2PixB;
#endif
        // Round GX3 (gx3Fur, a player option): the frame's records in order as fur shells are told apart (planFrame).
        struct FurRec
        {
            size_t first, end;
            uint32_t layer;
            uint64_t tex, sig;
            int chain; // -1 not a shell; 0 the first of a stack, 1 the next ...
        };
        std::vector<FurRec> furRecs;
        void drawRun(const Planned &planned, const Mesh &mesh, GLint firstVertex); // a merged run's draw
        // Round 118: uploadTexture's parts ([hitch112] with SOTC_HITCH112_LOG=1).
        struct
        {
            uint64_t texAlphaUs = 0, texSwzUs = 0, texVglUs = 0, texBytes = 0;
        } h118;
        std::vector<std::pair<uint32_t, uint32_t>> planRanges; // scratch: a run's (first, count)
        void planFrame();
        void mergeStats();
        struct SortKey87
        {
            uint64_t tex, state, where;
            uint32_t k;
        };
        std::vector<SortKey87> sortKeys;
        std::vector<uint64_t> sortOrder;
        std::vector<Planned> sortPlan;
        struct
        {
            uint64_t frames = 0, draws = 0, free = 0, segments = 0, moved = 0;
        } sortStats;
        std::vector<uint32_t> leaders; // round 74: the plan's draws not merged away (Tuning glLeanPass)
        // Round 74 (SOTC_GL_PHASE_LOG=1): where the render thread's draw part
        // goes, a [gl:phases] line every 300 frames: the order and plan, the
        // passes (the world's draws) and within them the draw calls
        // themselves (vitaGL + GXM, any wait for the GPU's rings included),
        // the rest (effects, copies, uploads), present left out.
        struct
        {
            bool on = false;
            uint64_t start = 0, plan = 0, passes = 0, calls = 0, count = 0, total = 0, frames = 0;
            uint64_t arenaUs = 0, arenaBytes = 0; // the frame's own vertices / indices sent
        } phases;
        void phaseEnd()
        {
            if (phases.on && phases.start)
                phases.total += native_renderer::nowUs() - phases.start, phases.start = 0;
        }
        struct
        {
            uint64_t frames = 0, draws = 0, calls = 0, merged = 0, ranges = 0, indexed = 0, noDiscard = 0, bufferSwitches = 0;
            uint64_t alphaSecond = 0; // the alpha test's second passes (round 38)
            uint64_t cut = 0, cutDepth = 0, soft = 0; // round 75: GL calls with discard (with depth writes), through the SOFT programs
            uint64_t vertsCut = 0, vertsSoft = 0, vertsMain = 0, vertsPlain = 0, mainKind[6] = {}, cutWhy[6] = {}, guarded = 0, guardOff = 0; // round 75: vertices by program kind; the full program's draws by textured
        } drawStats;
        // Round 45: the alpha test's passes ([shadow] line): second passes whose
        // mesh's least alpha is not known (the frame's own meshes), draws
        // drawn in one pass because every pixel is under AREF.
        struct
        {
            uint64_t secondUnknown = 0, merged = 0;
        } alphaStats;
        // Round 45 ([gl:scenes] every 300 frames): GXM scenes begun (every
        // render-target switch with a draw is one), target binds, depth /
        // stencil KB loaded and stored (vglCeloSceneStats), per frame.
        struct
        {
            uint64_t frames = 0, scenes = 0, binds = 0, loadKB = 0, storeKB = 0;
        } sceneStats;
        void noteScenes(); // SOTC_GL_DRAW_LOG: every 300 frames
        // Round 86 (Tuning glPresent86): the render thread's loop asks render
        // to leave the present to it (deferPresent); render then keeps what it
        // would have shown here, and the loop shows it after giving the
        // frame's data back to the game thread.
        bool deferPresent = false, presentPending = false;
        GLuint pendingTexture = 0;
        uint32_t pendingWidth = 0, pendingHeight = 0;
        uint64_t presentNow(); // the present's time (frame timing on), added to stats unless deferPresent
        // Round 38: the shadow pass, counted always, one [shadow] line every
        // 300 frames (the console's log): volume draws and their vertices,
        // the darkening passes, the frames with any volume.
        struct
        {
            uint64_t frames = 0, framesWithVolumes = 0, volumes = 0, vertices = 0, darkens = 0, alphaSecond = 0, lastFrame = ~0ull;
            uint64_t ispVolumes = 0, maskFused = 0; // round 87: volumes drawn ISP-only (glVol87); soft masks without the picture's break (glShmask87)
            double since = 0.0;
        } shadowStats;
        // What they hold (GPU memory: on the Vita vitaGL's pools, else the
        // newlib heap), kept as they change: the eviction budget and [gl:mem].
        uint64_t textureBytes = 0, textureHeapBytes = 0, meshBytes = 0, skinnedBytes = 0;
        void forget(const Mesh &m)
        {
            meshBytes -= m.bytes;
            if (m.skinned)
                skinnedBytes -= m.bytes;
        }
        void forget(const Texture &t)
        {
            textureBytes -= t.bytes;
            if (t.inHeap)
                textureHeapBytes -= t.bytes;
        }
        // Round 73: the GL texture a draw binds (the swizzled copy when there is one and the switch is on).
        static GLuint drawName(const Texture &t) { return t.swz && native_renderer::tuning().glSwizzle ? t.swz : t.name; }
        std::vector<Draw> draws;
        std::vector<uint64_t> extraMeshes; // drawMulti's meshes past each draw's first (Draw::extraFirst)
        std::vector<Draw> expanded;        // expandDraws' room (the last frame's list)
        // drawMulti's draws made one per mesh, in their place (the game thread
        // recorded one draw for each run of meshes). Once a frame, first.
        void expandDraws()
        {
            if (extraMeshes.empty())
                return;
            expanded.clear();
            expanded.reserve(draws.size() + extraMeshes.size());
            for (const Draw &d : draws)
            {
                expanded.push_back(d);
                expanded.back().extraCount = 0;
                for (uint32_t i = 0; i < d.extraCount; ++i)
                {
                    expanded.push_back(d);
                    Draw &e = expanded.back();
                    e.mesh = extraMeshes[d.extraFirst + i];
                    e.extraCount = 0;
                }
            }
            draws.swap(expanded);
            extraMeshes.clear();
        }
        // Round 116 (Tuning glFat116): the frame's draws as members of its
        // records: member i draws memberMesh[i] with the state and matrix of
        // draws[memberRec[i]] (a record's members one after the other). A
        // drawMulti's record is kept whole, one member per mesh; with fat116
        // off the records were expanded first (expandDraws), one member each.
        // drawOrder's low half names a member.
        std::vector<uint32_t> memberRec;
        std::vector<uint64_t> memberMesh;
        void buildMembers()
        {
            size_t total = draws.size();
            for (const Draw &d : draws)
                total += d.extraCount;
            memberRec.resize(total);
            memberMesh.resize(total);
            size_t at = 0;
            for (size_t r = 0; r < draws.size(); ++r)
            {
                const Draw &d = draws[r];
                memberRec[at] = static_cast<uint32_t>(r);
                memberMesh[at++] = d.mesh;
                for (uint32_t i = 0; i < d.extraCount; ++i)
                {
                    memberRec[at] = static_cast<uint32_t>(r);
                    memberMesh[at++] = extraMeshes[d.extraFirst + i];
                }
            }
        }
        size_t memberAt(size_t k) const { return static_cast<size_t>(drawOrder[k] & 0xFFFFFFFFu); }
        const Draw &drawAt(size_t k) const { return draws[memberRec[memberAt(k)]]; }
        uint64_t meshAt(size_t k) const { return memberMesh[memberAt(k)]; }
        uint32_t recAt(size_t k) const { return memberRec[memberAt(k)]; }
        std::vector<uint64_t> drawOrder; // layer << 32 | index: the draws in layer order, stable (sorting the draws themselves moved ~450 bytes each)
        // The draw loop's state as last set (pass() forgets it whenever
        // something else may have changed it): a call is made only for a
        // change. vitaGL redoes work on every call (a blend change patches
        // the fragment program; each uniform call looks its parameter up).
        struct DrawCache
        {
            int blend = -1, depthTest = -1, depthMask = -1;
            GLuint buffer = ~0u, texture = ~0u;
        } cache;
        // The main program's per-draw uniforms: locations looked up once, the
        // last values sent (kept across frames: nothing else sets them).
        enum MainUniform
        {
            uClip, uDirections, uColours, uMisc, uFogA, uFogB, uFogC, uFogColour, uDebug, uAlphaTest, uGuard, kMainUniforms
        };
        // The programs drawing meshes, each with its uniforms' locations and
        // the last values sent (a program keeps its own; kept across frames:
        // nothing else sets them): 0 mainProgram, 1 skinProgram, then the
        // lean ones (kWorldFragment) at 2 + 4 x skinned + 2 x BG + CUT.
        struct MainSlot
        {
            GLuint program = 0;
            GLint location[kMainUniforms] = {};
            float last[kMainUniforms][16] = {};
            int lastCount[kMainUniforms] = {};
            GLint palette = -1;
            uint64_t paletteSent = ~0ull; // frame << 32 | handle: what its palette holds
        };
        // Round 45: slot 10 the shadow volumes' program (kVolumeFragment).
        // Round 73: 11-18 the lean ones reading a one-level texture without a
        // LOD (NOLOD; Tuning glPlainReads), at 11 + 4 x skinned + 2 x BG + CUT.
        // Round 75: 19-20 the cut-out without discard (SOFT, without BG; Tuning
        // glSoftCut), at 19 + skinned.
        // Round 92: 21-24 the lean ones without BG and CUT through the vertex
        // program without the screen varying (Tuning glNoScreen92), at
        // 21 + 2 x NOLOD + skinned.
        // Round 98: 25-32 the lean ones for untextured draws (UNTEX; Tuning
        // glUntex98) at 25 + 4 x skinned + 2 x BG + CUT, 33-34 their SOFT
        // ones, 35-36 their no-screen ones (at + skinned).
        // 37-38 the plain (NOLOD) SOFT ones (Tuning glPlainSoft98).
        // Round GP1: 39-40 the particles' own (kParticleFragment, Tuning
        // gp1Particles) through the vertex program without the screen
        // varying, at 39 + the vertex fog's mix.
        // Round GP2: 41-42 the particles' half-size picture's
        // (kParticleHalfFragment, Tuning gp2HalfParticles) through the main
        // vertex program, at 41 + the vertex fog's mix.
        // Round GX1 (Tuning gx1At): 43-66 the CUT and SOFT lean programs without the guard and with the cut-out's sides
        // from the CPU (kWorldFragment's AT), through the vertex program without the screen varying, at
        // 43 + 8 x kind (0 LOD, 1 NOLOD, 2 UNTEX) + 4 x skinned + 2 x SOFT + ATHI.
        static constexpr int kAtSlot = 43;
        // Round GX2 (Tuning gx2Bg): 67-72 the background's CUT draws with the
        // guard through GX1's AT programs with the screen varying (the guard
        // kept: kWorldFragment's AT without NOSCREEN), at 67 + 3 x NOFOGMIX
        // (gx2NoFog) + kind (0 LOD, 1 NOLOD, 2 UNTEX); never skinned, never an
        // alpha-test pass (the guard is the background's only).
        static constexpr int kGuardSlot = 67;
        // Round HY1 (Tuning hy1, bit 0): 73-78 the water's (kWaterFragment) through the main vertex program: 73 the copy
        // (layer 9), 75 the mirror, 77 the mirror with its ripple (+ the water's fog); never skinned.
        static constexpr int kWaterSlot = 73;
        static constexpr int kScreenCopySlot = 79; // round HY1: kScreenCopyFragment
        // Round HY1 (Tuning hy1, bit 1): 80-89 the LOD programs for a draw known to be textured with levels
        // (kWorldFragment's LODT): 80 + skinned those of kNoScreenSlot, 82 + 4 x skinned + 2 x SOFT + ATHI kAtSlot's kind 0.
        static constexpr int kLodtSlot = 80;
        static constexpr int kMi1Slot = 90; // round MI1: 90 / 91 kParticleHalfDepthFragment without / with the vertex fog's mix
        static constexpr int kMainSlots = 92;
        // Round VX1: 90-93 layer 1's (the sky, the far scenery), their vertex colours straight lines on the screen as the
        // GS draws them (skyLinear), at 90 + 2 x NOLOD + CUT.
        static constexpr int kSkySlot = 90;
        static constexpr int kMainSlots = 94;
        static constexpr int kParticleHalfSlot = 41;
        static constexpr int kParticleSlot = 39;
        static constexpr int kPlainSoftSlot = 37;
        static constexpr int kUntexSlot = 25;
        static constexpr int kUntexSoftSlot = 33;
        static constexpr int kUntexNoScreenSlot = 35;
        static constexpr int kVolumeSlot = 10;
        static constexpr int kPlainSlot = 11;
        static constexpr int kSoftSlot = 19;
        static constexpr int kNoScreenSlot = 21;
        MainSlot mains[kMainSlots];
        int mainSlot = 0; // the one in use
        GLuint leanProgram(bool skinned, bool bg, bool cut, bool plain = false) const
        {
            return mains[(plain ? kPlainSlot : 2) + (skinned ? 4 : 0) + (bg ? 2 : 0) + (cut ? 1 : 0)].program;
        }
        GLuint softProgram(bool skinned) const { return mains[kSoftSlot + (skinned ? 1 : 0)].program; }
        std::vector<float> palettes;      // this frame's skin palettes (framePalette)
        void uniform4(MainUniform slot, const float *v, int count)
        {
            MainSlot &m = mains[mainSlot];
            if (m.location[slot] < 0) // not read by this program
                return;
            float *last = m.last[slot];
            const size_t bytes = static_cast<size_t>(count) * 4u * sizeof(float);
            if (m.lastCount[slot] == count)
            {
                // Word by word, inline (memcmp's library call was ~2.5% of the
                // render thread on the Vita, round 13): bits, as memcmp.
                const int n = count * 4;
                int i = 0;
                for (; i < n; ++i)
                {
                    uint32_t a, b;
                    std::memcpy(&a, last + i, 4);
                    std::memcpy(&b, v + i, 4);
                    if (a != b)
                        break;
                }
                if (i == n)
                    return;
            }
            std::memcpy(last, v, bytes);
            m.lastCount[slot] = count;
            glUniform4fv(m.location[slot], count, v);
        }
        // Round G1 (SOTC_GL_G1, off by default; 2: on and off every 600
        // frames, for A/B in one run): the main draw loop's uniform sends
        // through this copy of uniform4, inlined into the loop (no call, no
        // long-branch veneer: uniform4 and its veneers were ~4.8% of the
        // render thread in M1's Vita3K ride profile), its compare all words
        // or-ed together without a branch a word. The same bits compared,
        // the same glUniform4fv calls with the same values: the same picture.
        bool g1Fast = false;
        __attribute__((always_inline)) inline void uniform4g1(MainUniform slot, const float *v, int count)
        {
            MainSlot &m = mains[mainSlot];
            const GLint location = m.location[slot];
            if (location < 0)
                return;
            float *last = m.last[slot];
            if (m.lastCount[slot] == count)
            {
                typedef uint32_t __attribute__((may_alias)) word;
                const word *a = reinterpret_cast<const word *>(last), *b = reinterpret_cast<const word *>(v);
                uint32_t diff = 0;
                const int n = count * 4;
                for (int i = 0; i < n; ++i)
                    diff |= a[i] ^ b[i];
                if (!diff)
                    return;
            }
            std::memcpy(last, v, static_cast<size_t>(count) * 4u * sizeof(float));
            m.lastCount[slot] = count;
            glUniform4fv(location, count, v);
        }
        // Round RENDER1: the draw loop's sends through uniform4r1 (the count a constant at every site): the compare and the
        // copy of the last value at a fixed size, inlined (uniform4's variable-size memcpy was a library call: uniform4 +
        // memcpy were ~10% of the render thread in the Vita3K sampler at the shrine). The same bits compared, the same
        // glUniform4fv calls with the same values. (SOTC_GL_G1's uniform4g1 kept for its A/B mode.)
        template <int kCount>
        __attribute__((always_inline)) inline void uniform4r1(MainUniform slot, const float *v)
        {
            MainSlot &m = mains[mainSlot];
            const GLint location = m.location[slot];
            if (location < 0) // not read by this program
                return;
            float *last = m.last[slot];
            if (m.lastCount[slot] == kCount)
            {
                typedef uint32_t __attribute__((may_alias, aligned(4))) word;
                const word *a = reinterpret_cast<const word *>(last), *b = reinterpret_cast<const word *>(v);
                uint32_t diff = 0;
                for (int i = 0; i < kCount * 4; ++i)
                    diff |= a[i] ^ b[i];
                if (!diff)
                    return;
            }
            std::memcpy(last, v, kCount * 4u * sizeof(float));
            m.lastCount[slot] = kCount;
            glUniform4fv(location, kCount, v);
        }
#define G1U4(slot, v, count) (g1Fast ? uniform4g1((slot), (v), (count)) : uniform4r1<(count)>((slot), (v)))
        // This frame's dynamic vertices (and the indices of the indexed ones).
        // Grown without clearing what is added (frameMesh hands out room
        // that is written once, in place).
        template <typename T>
        struct Arena
        {
            std::unique_ptr<T[]> items;
            size_t count = 0, capacity = 0;
            bool empty() const { return count == 0; }
            size_t size() const { return count; }
            const T *data() const { return items.get(); }
            void clear() { count = 0; }
            size_t bytes() const { return capacity * sizeof(T); }
            // nullptr when the heap has no room (the caller leaves the mesh out).
            T *grow(size_t n)
            {
                if (count + n > capacity)
                {
                    // Doubling, but by at most 1M items past what is asked
                    // (the old and the new block are both held while copying).
                    const size_t want = std::max(count + n, std::min(capacity * 2u + 4096u, count + n + (1u << 20)));
                    std::unique_ptr<T[]> bigger(new (std::nothrow) T[want]);
                    if (!bigger)
                        return nullptr;
                    if (count)
                        std::memcpy(bigger.get(), items.get(), count * sizeof(T));
                    items = std::move(bigger);
                    capacity = want;
                }
                T *at = items.get() + count;
                count += n;
                return at;
            }
            bool append(const T *from, size_t n)
            {
                if (!n)
                    return true;
                T *at = grow(n);
                if (at)
                    std::memcpy(at, from, n * sizeof(T));
                return at != nullptr;
            }
            // Gives back room a bigger frame left (empty arenas only).
            void trim(size_t keep)
            {
                if (count || capacity <= keep)
                    return;
                std::unique_ptr<T[]> smaller(keep ? new (std::nothrow) T[keep] : nullptr);
                if (keep && !smaller)
                    return;
                items = std::move(smaller);
                capacity = keep;
            }
        };
        Arena<native_renderer::Vertex> arena;
        Arena<uint32_t> indexArena;
        GLuint arenaBuffers[3] = {};                 // in turn: the GPU may still read the last two
        GLuint indexBuffers[3] = {};                 // the same for indexArena
        int arenaIndex = 0;
        uint64_t arenaFrame = 0;
        uint32_t paceSeq = 0; // round 110: the frame release this frame started at (native_renderer::g_paceSeq at its hand-over)
        // [gl:tex] every 300 frames (the Vita's log; SOTC_GL_TEX_LOG elsewhere):
        // draws whose texture is not here (drawn white), uploads, GL errors.
        struct
        {
            uint64_t missing = 0, uploads = 0, errors = 0;
            uint64_t swizzled = 0; // round 73: uploads made swizzled (each copy)
            uint32_t lastError = 0;
        } texStats;
        void evictUnused(); // per-frame meshes no frame made for a while (the kept ones: GlBackend::evictKept)
        // Uploads and per-frame meshes of the frame being drawn, made by the
        // game thread (GlBackend) and applied by the render thread before it
        // draws (only that thread makes GL calls).
        struct FrameMesh // a per-frame mesh: a range of this frame's arena
        {
            uint64_t id;
            uint32_t first, count, firstIndex;
            bool indexed;
        };
        std::vector<Upload> uploads;
        std::vector<FrameMesh> frameMeshes;
        // Round WV1 in stats: see native_renderer::FrameCounters.
        std::vector<GLuint> deadBuffers, deadTextures; // evicted (GlBackend::evictKept): deleted before the next frame
        void applyUploads();
        void applyUploadList(std::vector<Upload> &list); // and empties it
        std::vector<uint8_t> texChain118; // round 118: uploadTexture's swizzled chain (kept between uploads)
        void uploadMesh(uint64_t id, const native_renderer::Vertex *vertices, uint32_t count);
        void uploadSkinned(uint64_t id, const native_renderer::SkinVertex *vertices, uint32_t count, const uint32_t *indices, uint32_t indexCount);
        void uploadTexture(uint64_t id, uint32_t width, uint32_t height, const uint8_t *rgba, uint32_t levels);
        // What the last frame drawn cost (the render thread's): read at the next hand-over.
        struct
        {
            uint64_t renderUs = 0, presentUs = 0;
            uint64_t lockUs = 0, uploadUs = 0, drawUs = 0, sweepUs = 0; // round 36: renderUs by part
            uint64_t planUs = 0, passUs = 0, callUs = 0, calls = 0; // round 74: drawUs by part (SOTC_GL_PHASE_LOG=1)
            // Round WV1 (native_renderer::FrameCounters::shape*).
            uint32_t shapePackages = 0, shapeLate = 0, shapeDraws = 0, textureLate = 0, shapeJoinIndices = 0, shapeJoinFull = 0, keptTextures = 0;
            uint64_t shapeBytes = 0, shapeUs = 0, shapeTriangles = 0, keptTextureBytes = 0, pictureAgeUs = 0;
            uint32_t targets = 0;
            uint32_t scenes = 0, depthKB = 0; // round 73: GPU scenes begun, depth / stencil KB loaded + stored (the Vita)
            uint32_t vertices = 0;            // round 73: vertices (indices) sent by the frame's 3D draws
        } stats;
        // SOTC_GL_SPIKE_LOG=1 (round 44, the console's 150-450 ms draw spikes):
        // the render thread's time between consecutive 3D draws of a frame,
        // the longest gap and the draw before it, logged when the frame's
        // draw part passes SOTC_GL_SPIKE_MS (100). One clock read a draw.
        struct
        {
            bool on = false;
            uint64_t last = 0, gap = 0;
            uint32_t index = 0, drawn = 0, order = 0, count = 0, target = 0;
            bool volume = false, overlay = false, skinned = false, dynamic = false;
            uint16_t alphaTest = 0;
            // Round 45: what came between the two draws of the longest gap
            // (the last effect event run, -100 none; the GXM scenes begun),
            // and the slowest single draw call (its index and time).
            int event = -100, gapEvent = -100;
            uint32_t scenesAt = 0, gapScenes = 0;
            uint64_t callMax = 0;
            uint32_t callIndex = 0;
        } spike;
        // Round 112 (camera-turn hitches, SOTC_HITCH112_LOG=1): the render
        // thread's one-off work in a frame, by kind: 
        // applyUploads' parts, and draws whose program / blend / layout
        // combination is new this session (vitaGL patches a vertex or
        // fragment program the first time it meets one). [hitch112] for a
        // frame whose parts reach SOTC_HITCH112_MS (default 4), a summary
        // every 600 frames.
        struct Hitch112
        {
            bool log = false;
            uint64_t delUs = 0, texUs = 0, meshUs = 0;
            uint32_t texN = 0, meshN = 0, newVar = 0;
            uint64_t newVarUs = 0, newVarMaxUs = 0;
            // the 600-frame window
            uint64_t wFrames = 0, wHitches = 0, wUpUs = 0, wUpMaxUs = 0, wNewVar = 0, wNewVarUs = 0, wNewVarMaxUs = 0;
            std::unordered_set<uint64_t> variants;
            uint64_t lastVariant = 0;
        } h112;
        // The frame's [hitch112] line (render thread, after its draws).
        void hitch112Frame(uint64_t uploadUs, uint64_t drawUs)
        {
            static const bool on = ps2_diag::env("SOTC_HITCH112_LOG") && std::atoi(ps2_diag::env("SOTC_HITCH112_LOG")) != 0;
            static const uint64_t limitUs = ps2_diag::env("SOTC_HITCH112_MS") ? std::strtoull(ps2_diag::env("SOTC_HITCH112_MS"), nullptr, 10) * 1000u : 4000u;
            Hitch112 &h = h112;
            if (!h.log)
            {
                h.log = on;
                return;
            }
            const uint64_t parts = h.delUs + h.texUs + h.meshUs + h.newVarUs;
            ++h.wFrames;
            h.wUpUs += uploadUs, h.wUpMaxUs = std::max(h.wUpMaxUs, uploadUs);
            h.wNewVar += h.newVar, h.wNewVarUs += h.newVarUs, h.wNewVarMaxUs = std::max(h.wNewVarMaxUs, h.newVarUs);
            if (parts >= limitUs || uploadUs >= 2u * limitUs)
            {
                ++h.wHitches;
                std::fprintf(stderr,
                             "[hitch112] arena %llu: upload part %.1f ms, draw part %.1f ms | deletes %.1f, textures %u %.1f ms (%.0f KB: alpha %.1f, swizzle %.1f, vitaGL %.1f), meshes %u %.1f ms | "
                             "new program variants %u: %.1f ms (slowest %.1f)\n",
                             (unsigned long long)arenaFrame, uploadUs / 1000.0, drawUs / 1000.0, h.delUs / 1000.0, h.texN, h.texUs / 1000.0, h118.texBytes / 1024.0,
                             h118.texAlphaUs / 1000.0, h118.texSwzUs / 1000.0, h118.texVglUs / 1000.0, h.meshN, h.meshUs / 1000.0, h.newVar, h.newVarUs / 1000.0, h.newVarMaxUs / 1000.0);
            }
            if (h.wFrames >= 600u)
            {
                std::fprintf(stderr,
                             "[hitch112s] %llu frames: %llu with one-off work >= limit | upload part %.1f ms (slowest %.1f) | new program variants %llu, %.1f ms (slowest frame %.1f), %u seen\n",
                             (unsigned long long)h.wFrames, (unsigned long long)h.wHitches, h.wUpUs / 1000.0, h.wUpMaxUs / 1000.0, (unsigned long long)h.wNewVar, h.wNewVarUs / 1000.0,
                             h.wNewVarMaxUs / 1000.0, static_cast<unsigned>(h.variants.size()));
                h.wFrames = h.wHitches = h.wUpUs = h.wUpMaxUs = h.wNewVar = h.wNewVarUs = h.wNewVarMaxUs = 0;
            }
            h.delUs = h.texUs = h.meshUs = h.newVarUs = h.newVarMaxUs = 0;
            h.texN = h.meshN = h.newVar = 0;
            h118 = {};
        }
        std::vector<native_renderer::ScreenBlur> blurs;
        native_renderer::Fog fog;
        native_renderer::Bloom bloom;
        native_renderer::GlowComposite glow;
        native_renderer::DepthOfField dof;
        uint32_t stageOrder = ~0u; // SOTC_BLOOM_DUMP's per-layer pictures

        std::mutex outputMutex;
        std::vector<uint8_t> output;
        uint32_t outputWidth = 0, outputHeight = 0;
        bool hasOutput = false;
        // SOTC_BLOOM_DUMP=1 (the Mac): every frame's bloom targets read back
        // (top row first), handed out with the frame's picture
        // (native_renderer::latestBloomStages), to compare stage by stage
        // with the GS's buffers.
        std::vector<native_renderer::BloomStage> bloomStages;
        // SOTC_BLOOM_SHOW: 1 the mask, 2 the glow, 3 the picture / mask / glow in turn every 90 game frames,
        // 5 this frame's 64 x 64 reduction, 6 the 64 x 64 history, 7 the background image (256 x 256),
        // 8 the reduction / the temporal step / the history in turn (5, 15, 25).
        int bloomShowMode() const
        {
            static const int mode = ps2_diag::env("SOTC_BLOOM_SHOW") ? std::atoi(ps2_diag::env("SOTC_BLOOM_SHOW")) : 0;
            if (mode == 8) // the 64 x 64 stages in turn: this frame's reduction, the temporal step, the history (blurred)
                return 5 + static_cast<int>((bloomGameFrame / 90u) % 3u) * 10;
            return mode == 3 ? static_cast<int>((bloomGameFrame / 90u) % 3u) : mode;
        }
        void bloomStage(const char *name, const Target &t)
        {
            static const bool on = ps2_diag::env("SOTC_BLOOM_DUMP") && std::atoi(ps2_diag::env("SOTC_BLOOM_DUMP")) != 0;
            if (!on || !t.fbo)
                return;
            native_renderer::BloomStage st;
            st.name = name;
            st.width = t.width;
            st.height = t.height;
            std::vector<uint8_t> px(static_cast<size_t>(t.width) * t.height * 4u);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glReadPixels(0, 0, static_cast<GLsizei>(t.width), static_cast<GLsizei>(t.height), GL_RGBA, GL_UNSIGNED_BYTE, px.data());
            glBindFramebuffer(GL_FRAMEBUFFER, boundFbo);
            st.rgba.resize(px.size());
            const size_t row = static_cast<size_t>(t.width) * 4u;
            for (uint32_t y = 0; y < t.height; ++y)
                std::memcpy(st.rgba.data() + static_cast<size_t>(y) * row, px.data() + static_cast<size_t>(t.height - 1u - y) * row, row);
            for (native_renderer::BloomStage &old : bloomStages)
                if (old.name == st.name)
                {
                    old = std::move(st);
                    return;
                }
            bloomStages.push_back(std::move(st));
        }

        static GLuint compile(GLenum type, const char *source)
        {
#if defined(PS2X_NATIVE_VITA)
            type = type == GL_VERTEX_SHADER ? GL_CG_VERTEX_SHADER_EXT : GL_CG_FRAGMENT_SHADER_EXT;
#endif
            GLuint shader = glCreateShader(type);
            glShaderSource(shader, 1, &source, nullptr);
            glCompileShader(shader);
            GLint ok = 0;
            glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
            if (!ok)
            {
                char log[4096] = {};
                GLsizei length = 0;
                glGetShaderInfoLog(shader, sizeof(log), &length, log);
                std::cerr << "[native:gl] shader error: " << std::string(log, std::min<size_t>(length, sizeof(log))) << std::endl;
            }
            return shader;
        }

        static GLuint program(const char *vertex, const char *fragment, std::initializer_list<const char *> attributes)
        {
            return program(compile(GL_VERTEX_SHADER, vertex), fragment, attributes);
        }
        // With a vertex shader already compiled (the lean programs share
        // the main ones': vitaGL keys its vertex program cache by the shader,
        // so switching between them keeps hitting it).
        static GLuint program(GLuint vertexShader, const char *fragment, std::initializer_list<const char *> attributes)
        {
            GLuint p = glCreateProgram();
            glAttachShader(p, vertexShader);
            glAttachShader(p, compile(GL_FRAGMENT_SHADER, fragment));
            GLuint index = 0;
            for (const char *name : attributes)
                glBindAttribLocation(p, index++, name);
            glLinkProgram(p);
            GLint ok = 0;
            glGetProgramiv(p, GL_LINK_STATUS, &ok);
            if (!ok)
            {
                std::cerr << "[native:gl] link failed" << std::endl;
                return 0;
            }
            return p;
        }

        GLint uniform(bool main, const char *name)
        {
            const GLuint program = main ? mainProgram : quadProgram;
            for (const UniformEntry &u : uniforms)
                if (u.name == name && u.program == program)
                    return u.location;
            const GLint location = glGetUniformLocation(program, name);
            uniforms.push_back({program, name, location});
            return location;
        }

        // The full-screen pass program for a mode (one program per mode on the Vita).
        void useQuad(int mode)
        {
#if defined(PS2X_NATIVE_VITA)
            if (mode >= 0 && mode < 30 && quadPrograms[mode])
                quadProgram = quadPrograms[mode];
            else if (quadPrograms[0]) // (round 94: never a region program left in place)
                quadProgram = quadPrograms[0];
#else
            (void)mode;
#endif
            useProgram(quadProgram);
        }

        // Round RENDER1: each program name's main slot (the first slot holding it; -1: none), made once the programs
        // are made (slotTableMake), so that a program switch (~390 a frame at the shrine) does not search the 73 slots.
        static constexpr GLuint kSlotTable = 2048u;
        std::array<int8_t, kSlotTable> slotOfProgram{};
        bool slotTableReady = false;
        void slotTableMake()
        {
            slotOfProgram.fill(-1);
            for (int i = kMainSlots - 1; i >= 0; --i) // (the first slot wins, as the search)
                if (mains[i].program && mains[i].program < kSlotTable)
                    slotOfProgram[mains[i].program] = static_cast<int8_t>(i);
            slotTableReady = true;
        }
        void useProgram(GLuint p)
        {
            if (p == boundProgram)
                return;
            glUseProgram(p);
            boundProgram = p;
            if (__builtin_expect(slotTableReady && p < kSlotTable, 1))
            {
                const int s = slotOfProgram[p];
                if (s >= 0)
                    mainSlot = s;
                return;
            }
            for (int i = 0; i < kMainSlots; ++i)
                if (mains[i].program == p && p)
                {
                    mainSlot = i;
                    break;
                }
        }

        // The main vertex program posing a skinned mesh first: up to three
        // palette matrices by weight, position and normal (camera space),
        // then the main program's own work on them.
        static std::string skinnedVertex(const char *main)
        {
            std::string head = main;
            const size_t open = head.find("{\n", head.find("void main("));
            if (open == std::string::npos)
                return std::string();
            std::string body = head.substr(open + 2);
            head.resize(open + 2);
            for (const auto &[from, to] : {std::pair<std::string, std::string>{"aPos", "sPos"}, {"aNormal", "sNormal"}})
                for (size_t at = body.find(from); at != std::string::npos; at = body.find(from, at + to.size()))
                    body.replace(at, from.size(), to);
            const std::string size = std::to_string(native_renderer::kSkinPaletteQwords);
#if !defined(PS2X_NATIVE_VITA)
            const std::string uv = "layout(location = 3) in vec2 aUV;\n";
            const size_t at = head.find(uv);
            if (at == std::string::npos)
                return std::string();
            head.insert(at + uv.size(), "layout(location = 4) in vec3 aBones;\nlayout(location = 5) in vec3 aWeights;\nuniform vec4 uPalette[" + size + "];\n");
            const std::string pose = R"(    vec3 sPos = vec3(0.0), sNormal = vec3(0.0);
    for (int k = 0; k < 3; ++k)
    {
        int b = int(aBones[k] + 0.5);
        float w = aWeights[k];
        sPos += w * (uPalette[b].xyz * aPos.x + uPalette[b + 1].xyz * aPos.y + uPalette[b + 2].xyz * aPos.z + uPalette[b + 3].xyz);
        sNormal += w * (uPalette[b].xyz * aNormal.x + uPalette[b + 1].xyz * aNormal.y + uPalette[b + 2].xyz * aNormal.z);
    }
)";
#else
            const std::string uv = "float2 aUV,";
            const size_t at = head.find(uv);
            if (at == std::string::npos)
                return std::string();
            head.insert(at + uv.size(), " float3 aBones, float3 aWeights, uniform float4 uPalette[" + size + "],");
            std::string pose = "    float3 sPos = float3(0.0, 0.0, 0.0), sNormal = float3(0.0, 0.0, 0.0);\n";
            for (const char *k : {"x", "y", "z"})
            {
                const std::string b = std::string("(int)(aBones.") + k + " + 0.5)", w = std::string("aWeights.") + k;
                pose += "    {\n        int b = " + b + ";\n";
                pose += "        sPos += " + w + " * (uPalette[b].xyz * aPos.x + uPalette[b + 1].xyz * aPos.y + uPalette[b + 2].xyz * aPos.z + uPalette[b + 3].xyz);\n";
                pose += "        sNormal += " + w + " * (uPalette[b].xyz * aNormal.x + uPalette[b + 1].xyz * aNormal.y + uPalette[b + 2].xyz * aNormal.z);\n    }\n";
            }
#endif
            return head + pose + body;
        }

        static std::string worldFragment(bool bg, bool cut, bool nolod = false, bool soft = false, bool untex = false, int at = -1, bool atGuard = false,
                                         bool noFogMix = false)
        {
            std::string defines = std::string("#define BG ") + (bg ? "1" : "0") + "\n#define CUT " + (cut ? "1" : "0") + "\n#define NOLOD " + (nolod ? "1" : "0") +
                                  "\n#define SOFT " + (soft ? "1" : "0") + "\n#define UNTEX " + (untex ? "1" : "0") + "\n";
            if (at >= 0) // round GX1: the AT programs (at 1: ATHI); round GX2: atGuard, with the screen varying and the guard (gx2Bg)
                defines = std::string(atGuard ? "#define NOSCREEN 0\n" : "#define NOSCREEN 1\n") + "#define AT 1\n#define ATHI " + std::string(at ? "1" : "0") + "\n" + defines;
            if (noFogMix) // round GX2 (gx2NoFog)
                defines = "#define NOFOGMIX 1\n" + defines;
#if defined(PS2X_NATIVE_VITA)
            return defines + kWorldFragment;
#else
            return "#version 330 core\n" + defines + kWorldFragment;
#endif
        }

        bool init()
        {
            if (const char *e = ps2_diag::env("SOTC_GL_PX98")) // round 98 (the pixel estimate's frames)
                px98.every = std::max(std::atoi(e), 0);
            const GLuint mainVertex = compile(GL_VERTEX_SHADER, kMainVertex);
            mainProgram = program(mainVertex, kMainFragment, {"aPos", "aNormal", "aColor", "aUV"});
#if defined(PS2X_NATIVE_VITA)
            for (int mode : {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 14, 15, 16, 17, 18, 26, 28, 29})
            {
                const std::string source = "#define MODE " + std::to_string(mode) + "\n" + kQuadFragment;
                quadPrograms[mode] = program(mode == 3 ? kQuadVertexTurned : (mode == 8 ? kQuadVertexDepth : kQuadVertex), source.c_str(), {"aPos"});
                if (!quadPrograms[mode])
                    return false;
                quadProgram = quadPrograms[mode];
                glUseProgram(quadProgram);
                glUniform1i(uniform(false, "uSrc"), 0);
                glUniform1i(uniform(false, "uSrc2"), 1);
            }
            // Round 93: the modes 19 / 20 (post93 / blur93); without them those stay off.
            for (int mode : {19, 20, 21})
            {
                const std::string source = "#define MODE " + std::to_string(mode) + "\n" + kQuadFragment;
                quadPrograms[mode] = program(kQuadVertexAffine, source.c_str(), {"aPos"});
                if (!quadPrograms[mode])
                {
                    std::fprintf(stderr, "[native:gl] round 93 quad program %d did not build\n", mode);
                    continue;
                }
                quadProgram = quadPrograms[mode];
                glUseProgram(quadProgram);
                glUniform1i(uniform(false, "uSrc"), 0);
            }
            // Round 94: the region programs (fewer scenes: several small passes
            // drawn as regions of one target); without them those stay off.
            regionReady = true;
            for (int mode : kRegionModes)
            {
                const std::string source = "#define CLAMPED 1\n#define MODE " + std::to_string(mode) + "\n" + kQuadFragment;
                regionPrograms[mode] = program(kQuadVertexRegion, source.c_str(), {"aPos"});
                if (!regionPrograms[mode])
                {
                    std::fprintf(stderr, "[native:gl] round 94 region program %d did not build\n", mode);
                    regionReady = false;
                    continue;
                }
                quadProgram = regionPrograms[mode];
                glUseProgram(quadProgram);
                glUniform1i(uniform(false, "uSrc"), 0);
                if (mode == 23)
                    glUniform1i(uniform(false, "uSrc2"), 1);
            }
            {
                // Round GX3 (gx3bloom): its region program apart (without it the option does nothing; regionReady stays as it was).
                const std::string source = "#define CLAMPED 1\n#define MODE 31\n" + std::string(kQuadFragment);
                regionPrograms[31] = program(kQuadVertexRegion, source.c_str(), {"aPos"});
                if (regionPrograms[31])
                {
                    quadProgram = regionPrograms[31];
                    glUseProgram(quadProgram);
                    glUniform1i(uniform(false, "uSrc"), 0);
                    glUniform1i(uniform(false, "uSrc2"), 1);
                }
                else
                    std::fprintf(stderr, "[native:gl] round GX3 region program 31 did not build (gx3bloom does nothing)\n");
            }
            quadProgram = quadPrograms[0];
#else
            quadProgram = program(kQuadVertex, kQuadFragment, {"aPos"});
#endif
            if (!mainProgram || !quadProgram)
                return false;
#if !defined(PS2X_NATIVE_VITA)
            glGenVertexArrays(1, &vao);
            glBindVertexArray(vao);
#endif
            const float tri[6] = {-1, -1, 3, -1, -1, 3};
            glGenBuffers(1, &quadBuffer);
            glBindBuffer(GL_ARRAY_BUFFER, quadBuffer);
            glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
            const float corners[12] = {-1, -1, 1, -1, -1, 1, 1, -1, 1, 1, -1, 1};
            glGenBuffers(1, &blurBuffer);
            glBindBuffer(GL_ARRAY_BUFFER, blurBuffer);
            glBufferData(GL_ARRAY_BUFFER, sizeof(corners), corners, GL_STATIC_DRAW);
            GLuint skinVertex = 0;
            {
                std::string skin = skinnedVertex(kMainVertex);
#if defined(PS2X_NATIVE_VITA)
                // SOTC_GL_SKIN_PRECISE=1 (round 65c, testing): the skinning
                // vertex program compiled without libshacccg's fast math /
                // precision / int (a source of its own, so neither the cache
                // nor the VPK's seed hands back the fast binary).
                static const bool skinPrecise = ps2_diag::env("SOTC_GL_SKIN_PRECISE") && std::atoi(ps2_diag::env("SOTC_GL_SKIN_PRECISE")) != 0;
                static const bool fastShaders = !std::getenv("SOTC_SHADER_FAST") || std::atoi(std::getenv("SOTC_SHADER_FAST")) != 0;
                if (skinPrecise && !skin.empty())
                {
                    skin = "// precise\n" + skin;
                    vglSetupRuntimeShaderCompiler(SHARK_OPT_DEFAULT, 0, 0, 0);
                }
#endif
                skinVertex = skin.empty() ? 0 : compile(GL_VERTEX_SHADER, skin.c_str());
#if defined(PS2X_NATIVE_VITA)
                if (skinPrecise && fastShaders)
                    vglSetupRuntimeShaderCompiler(SHARK_OPT_FAST, 1, 1, 1);
                std::fprintf(stderr, "[native:gl] skinning program: %s\n", skinPrecise || !fastShaders ? "precise" : "fast");
#endif
                skinProgram = skin.empty() ? 0 : program(skinVertex, kMainFragment, {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"});
                if (!skinProgram)
                    std::cerr << "[native:gl] no skinning program: skinned meshes posed on the CPU" << std::endl;
            }
            mains[0].program = mainProgram;
            mains[1].program = skinProgram;
#if defined(PS2X_NATIVE_VITA)
            const int plainKinds = 2; // round 73: the NOLOD ones too
#else
            const int plainKinds = 1;
#endif
            for (int plain = 0; plain < plainKinds; ++plain)
                for (int skinned = 0; skinned < 2; ++skinned)
                    for (int bg = 0; bg < 2; ++bg)
                        for (int cut = 0; cut < 2; ++cut)
                        {
                            if (skinned && !skinProgram)
                                continue;
                            const std::string fragment = worldFragment(bg != 0, cut != 0, plain != 0);
                            mains[(plain ? kPlainSlot : 2) + skinned * 4 + bg * 2 + cut].program =
                                skinned ? program(skinVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                        : program(mainVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                        }
#if defined(PS2X_NATIVE_VITA)
            for (int skinned = 0; skinned < 2; ++skinned) // round 75: the cut-out without discard (not BG: see kWorldFragment)
            {
                if (skinned && !skinProgram)
                    continue;
                const std::string fragment = worldFragment(false, true, false, true);
                mains[kSoftSlot + skinned].program = skinned ? program(skinVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                                             : program(mainVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
            }
            // Round 98 (Tuning glUntex98): the untextured lean / SOFT programs.
            for (int skinned = 0; skinned < 2; ++skinned)
            {
                if (skinned && !skinProgram)
                    continue;
                for (int bg = 0; bg < 2; ++bg)
                    for (int cut = 0; cut < 2; ++cut)
                    {
                        const std::string fragment = worldFragment(bg != 0, cut != 0, false, false, true);
                        mains[kUntexSlot + skinned * 4 + bg * 2 + cut].program =
                            skinned ? program(skinVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                    : program(mainVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                    }
                const std::string soft = worldFragment(false, true, false, true, true);
                mains[kUntexSoftSlot + skinned].program = skinned ? program(skinVertex, soft.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                                                  : program(mainVertex, soft.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                const std::string plainSoft = worldFragment(false, true, true, true);
                mains[kPlainSoftSlot + skinned].program = skinned ? program(skinVertex, plainSoft.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                                                  : program(mainVertex, plainSoft.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
            }
            // Round GP2: the particles' half-size picture's programs (never
            // skinned). The depth is read as a float (tex2D<float>): a half
            // read near 1 (the far terrain's 1 - depth is 1e-3 .. 1e-4) has
            // steps of 5e-4.
            for (int pfog = 0; pfog < 2; ++pfog)
            {
                const std::string fragment = std::string("#define PFOG ") + (pfog ? "1" : "0") + "\n" + ptclFloorDefine() + kParticleHalfFragment;
                mains[kParticleHalfSlot + pfog].program = program(mainVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                if (!mains[kParticleHalfSlot + pfog].program)
                    std::cerr << "[native:gl] no half-size particle program (round GP2): particles drawn into the picture" << std::endl;
                else
                {
                    gp2At[pfog] = glGetUniformLocation(mains[kParticleHalfSlot + pfog].program, "uGp2");
                    glUseProgram(mains[kParticleHalfSlot + pfog].program);
                    const float dbg[4] = {1.0f, 0, 0, 0};
                    gp2SentZ[pfog] = 1.0f;
                    if (gp2At[pfog] >= 0)
                        glUniform4fv(gp2At[pfog], 1, dbg);
                }
            }
            // Round MI1: the picture's depth copied into the half-size picture's own.
            halfDepthProgram = program(kQuadVertex, kHalfDepthFragment, {"aPos"});
            if (halfDepthProgram)
            {
                glUseProgram(halfDepthProgram);
                glUniform1i(glGetUniformLocation(halfDepthProgram, "uSceneDepth"), 4);
            }
            else
                std::cerr << "[native:gl] no half-size depth program (round MI1): the particles read the depth themselves" << std::endl;
            // Round HY1 (Tuning hy1, bit 0): the screen copy's and the water's programs.
            mains[kScreenCopySlot].program = program(mainVertex, kScreenCopyFragment, {"aPos", "aNormal", "aColor", "aUV"});
            for (int kind = 0; kind < 3; ++kind)
                for (int wfog = 0; wfog < 2; ++wfog)
                {
                    const std::string fragment = std::string("#define WMIRROR ") + (kind ? "1" : "0") + "\n#define WRIPPLE " + (kind == 2 ? "1" : "0") + "\n#define WFOG " +
                                                 (wfog ? "1" : "0") + "\n" + kWaterFragment;
                    mains[kWaterSlot + kind * 2 + wfog].program = program(mainVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                }
            // Round 92 (Tuning glNoScreen92): the main vertex program without
            // its screen varying (TEXCOORD2; the uGuard uniform goes with it),
            // for the lean programs without BG and CUT, whose fragment program
            // reads no screen position (kWorldFragment's NOSCREEN: the input
            // not declared, the same arithmetic).
            {
                std::string ns = kMainVertex;
                const std::string param = ",\n          float4 out vScreen : TEXCOORD2)";
                const size_t at = ns.find(param);
                const size_t line = ns.find("    vScreen = float4(");
                const size_t lineEnd = line == std::string::npos ? line : ns.find('\n', line);
                if (at != std::string::npos && lineEnd != std::string::npos)
                {
                    ns.erase(line, lineEnd + 1 - line);
                    ns.replace(at, param.size(), ")");
                    const GLuint nsVertex = compile(GL_VERTEX_SHADER, ns.c_str());
                    const std::string nsSkin = skinProgram ? skinnedVertex(ns.c_str()) : std::string();
                    const GLuint nsSkinVertex = nsSkin.empty() ? 0 : compile(GL_VERTEX_SHADER, nsSkin.c_str());
                    // Round GP1: the particles' programs (never skinned).
                    for (int pfog = 0; pfog < 2; ++pfog)
                    {
                        const std::string fragment = std::string("#define PFOG ") + (pfog ? "1" : "0") + "\n" + ptclFloorDefine() + kParticleFragment;
                        mains[kParticleSlot + pfog].program = program(nsVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                        if (!mains[kParticleSlot + pfog].program)
                            std::cerr << "[native:gl] no particle program (round GP1): particles drawn with the plain SOFT one" << std::endl;
                    }
                    // Round MI1 (Tuning mi1, bit 1).
                    for (int pfog = 0; pfog < 2; ++pfog)
                    {
                        const std::string fragment = std::string("#define PFOG ") + (pfog ? "1" : "0") + "\n" + kParticleHalfDepthFragment;
                        mains[kMi1Slot + pfog].program = program(nsVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                        if (mains[kMi1Slot + pfog].program)
                            gp2At[2 + pfog] = glGetUniformLocation(mains[kMi1Slot + pfog].program, "uGp2");
                    }
                    // Round GX1 (Tuning gx1At): the AT programs.
                    for (int kind = 0; kind < 3; ++kind)
                        for (int skinned = 0; skinned < 2; ++skinned)
                            for (int soft = 0; soft < 2; ++soft)
                                for (int hi = 0; hi < 2; ++hi)
                                {
                                    if (skinned && !nsSkinVertex)
                                        continue;
                                    const std::string fragment = worldFragment(false, true, kind == 1, soft != 0, kind == 2, hi);
                                    mains[kAtSlot + kind * 8 + skinned * 4 + soft * 2 + hi].program =
                                        skinned ? program(nsSkinVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                                : program(nsVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                                }
                    // Round HY1 (Tuning hy1, bit 1): the LOD programs without their choices by uniform.
                    for (int skinned = 0; skinned < 2; ++skinned)
                    {
                        if (skinned && !nsSkinVertex)
                            continue;
                        const auto make = [&](int slot, const std::string &fragment)
                        {
                            mains[slot].program = skinned ? program(nsSkinVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                                          : program(nsVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                        };
                        make(kLodtSlot + skinned, "#define LODT 1\n#define NOSCREEN 1\n" + worldFragment(false, false));
                        for (int soft = 0; soft < 2; ++soft)
                            for (int hi = 0; hi < 2; ++hi)
                                make(kLodtSlot + 2 + skinned * 4 + soft * 2 + hi, "#define LODT 1\n" + worldFragment(false, true, false, soft != 0, false, hi));
                    }
                    // Round GX2 (Tuning gx2Bg / gx2NoFog): the guard's AT programs, through the main vertex program.
                    for (int nofog = 0; nofog < 2; ++nofog)
                        for (int kind = 0; kind < 3; ++kind)
                        {
                            const std::string fragment = worldFragment(false, true, kind == 1, false, kind == 2, 0, true, nofog != 0);
                            mains[kGuardSlot + nofog * 3 + kind].program = program(mainVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                        }
                    for (int plain = 0; plain < 3; ++plain) // (2: round 98's untextured)
                        for (int skinned = 0; skinned < 2; ++skinned)
                        {
                            if (skinned && !nsSkinVertex)
                                continue;
                            const std::string fragment = "#define NOSCREEN 1\n" + worldFragment(false, false, plain == 1, false, plain == 2);
                            mains[(plain == 2 ? kUntexNoScreenSlot : kNoScreenSlot + plain * 2) + skinned].program =
                                skinned ? program(nsSkinVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV", "aBones", "aWeights"})
                                        : program(nsVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                        }
                }
                else
                    std::cerr << "[native:gl] no vertex program without the screen varying (round 92): the main one drawn" << std::endl;
            }
#endif
            // Round VX1: the GS's Gouraud is a straight line on the screen, a GPU's follows the depth. The sky's clouds, triangles
            // from w 4300 to 11000 with their alpha at the corners, came out at half their strength (16 for 32): the opening's
            // sky a few levels too light, not green enough. The colour goes as colour x w and is divided by the w between.
            if (skyLinear())
            {
                std::string vertex = kMainVertex;
                const size_t at = vertex.rfind("    vScreen = ");
                const GLuint skyVertex = at == std::string::npos ? 0 : compile(GL_VERTEX_SHADER, vertex.insert(at, "    vColor *= c.w;\n").c_str());
                for (int slot = 0; skyVertex && slot < 4; ++slot)
                {
                    std::string fragment = worldFragment(false, (slot & 1) != 0, (slot & 2) != 0);
                    const std::string line = "    float depth = vUV.z;\n";
                    const size_t from = fragment.find(line);
                    if (from == std::string::npos)
                        break;
                    for (size_t c = fragment.find("vColor", from); c != std::string::npos; c = fragment.find("vColor", c))
                        fragment[c] = 's';
#if defined(PS2X_NATIVE_VITA)
                    fragment.insert(from + line.size(), "    float4 sColor = vColor / vUV.z;\n");
#else
                    fragment.insert(from + line.size(), "    vec4 sColor = vColor / vUV.z;\n");
#endif
                    mains[kSkySlot + slot].program = program(skyVertex, fragment.c_str(), {"aPos", "aNormal", "aColor", "aUV"});
                }
            }
            mains[kVolumeSlot].program = program(mainVertex, kVolumeFragment, {"aPos", "aNormal", "aColor", "aUV"});
            if (!mains[kVolumeSlot].program)
                std::cerr << "[native:gl] no shadow volume program: the volumes drawn with the main one" << std::endl;
            for (MainSlot &m : mains)
            {
                const GLuint p = m.program;
                if (!p)
                    continue;
                glUseProgram(p);
                const char *names[kMainUniforms] = {"uClip", "uDirections", "uColours", "uMisc", "uFogA", "uFogB", "uFogC", "uFogColour", "uDebug", "uAlpha", "uGuard"};
                for (int i = 0; i < kMainUniforms; ++i)
                    m.location[i] = glGetUniformLocation(p, names[i]);
                for (const auto &[name, unit] : {std::pair<const char *, int>{"uTex", 0}, {"uBackground", 1}, {"uReflection", 2}, {"uRefraction", 3}, {"uSceneDepth", 4}})
                {
                    const GLint at = glGetUniformLocation(p, name);
                    if (at >= 0)
                        glUniform1i(at, unit);
                }
                m.palette = glGetUniformLocation(p, "uPalette");
            }
            if (skinProgram && mains[1].palette < 0)
            {
                std::cerr << "[native:gl] the skinning program has no palette: skinned meshes posed on the CPU" << std::endl;
                skinProgram = 0;
                for (int i : {1, 6, 7, 8, 9, kPlainSlot + 4, kPlainSlot + 5, kPlainSlot + 6, kPlainSlot + 7, kSoftSlot + 1, kNoScreenSlot + 1, kNoScreenSlot + 3,
                              kUntexSlot + 4, kUntexSlot + 5, kUntexSlot + 6, kUntexSlot + 7, kUntexSoftSlot + 1, kUntexNoScreenSlot + 1, kPlainSoftSlot + 1, kLodtSlot + 1, kLodtSlot + 6, kLodtSlot + 7,
                              kLodtSlot + 8, kLodtSlot + 9})
                    mains[i].program = 0;
            }
            slotTableMake(); // round RENDER1
            glUseProgram(quadProgram);
            glUniform1i(uniform(false, "uSrc"), 0);
            glUniform1i(uniform(false, "uSrc2"), 1);
            glUniform1i(uniform(false, "uDepth"), 2);
            spike.on = ps2_diag::env("SOTC_GL_SPIKE_LOG") && std::atoi(ps2_diag::env("SOTC_GL_SPIKE_LOG")) != 0;
#if defined(PS2X_NATIVE_VITA)
            probeEmulator();
            if (native_renderer::tuning().warmShaders)
                warmShaders();
            ps2x_vita_x1_renderer_up();
#endif
            return true;
        }

#if defined(PS2X_NATIVE_VITA)
        // Round 55: the two render targets made only at start-up (the
        // emulator probe's 16 x 16, cleared to magenta, and the shader
        // warm-up's 1 x 1) are kept for good instead of deleted: Vita3K keeps
        // a colour surface after the guest frees its memory and samples a
        // texture vitaGL later puts at that address, with the same row
        // stride, as that old surface (what made the attract demo's mist red:
        // the GS backend's 64 x 64 row probe, see gs_hw_backend.cpp). A few KB.
        // SOTC_GL_KEEP_TARGETS=0: deleted, as before.
        std::vector<Target> startTargets;
        static bool keepStartTargets()
        {
            static const bool on = !std::getenv("SOTC_GL_KEEP_TARGETS") || std::atoi(std::getenv("SOTC_GL_KEEP_TARGETS")) != 0;
            return on;
        }
        // A GXM fragment program carries its blend state: vitaGL patches a
        // program again when it is drawn with other blending, and the shader
        // patcher keeps each patched copy. The first draw of a program with a
        // blend state not seen before made that patch mid-game (a cut, a new
        // effect). Done here for every program and blend state the renderer
        // uses, into a 1 x 1 target (Tuning warmShaders, SOTC_GL_WARM).
        void warmShaders()
        {
            const uint64_t start = native_renderer::nowUs();
            Target t;
            makeTarget(t, 1, 1, true);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glViewport(0, 0, 1, 1);
            glDisable(GL_DEPTH_TEST);
            glDisable(GL_STENCIL_TEST);
            GLuint vbo = 0;
            glGenBuffers(1, &vbo);
            glBindBuffer(GL_ARRAY_BUFFER, vbo);
            const std::vector<uint8_t> zeros(3u * sizeof(native_renderer::SkinVertex), 0);
            glBufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(zeros.size()), zeros.data(), GL_STATIC_DRAW);
            struct BlendState
            {
                bool on, mask;
                GLenum rgbEq, rgbSrc, rgbDst, aSrc, aDst;
            };
            // setBlend (with and without keepAlpha), quad()'s blends, the shadow volumes'.
            const BlendState blends[] = {
                {false, true, GL_FUNC_ADD, GL_ONE, GL_ZERO, GL_ONE, GL_ZERO},
                {true, true, GL_FUNC_ADD, GL_ONE, GL_ZERO, GL_ZERO, GL_ONE},
                {true, true, GL_FUNC_ADD, GL_SRC_ALPHA, GL_ONE, GL_ONE, GL_ZERO},
                {true, true, GL_FUNC_ADD, GL_SRC_ALPHA, GL_ONE, GL_ZERO, GL_ONE},
                {true, true, GL_FUNC_REVERSE_SUBTRACT, GL_SRC_ALPHA, GL_ONE, GL_ONE, GL_ZERO},
                {true, true, GL_FUNC_REVERSE_SUBTRACT, GL_SRC_ALPHA, GL_ONE, GL_ZERO, GL_ONE},
                {true, true, GL_FUNC_ADD, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ONE, GL_ZERO},
                {true, true, GL_FUNC_ADD, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE},
                {true, true, GL_FUNC_ADD, GL_ONE, GL_ONE, GL_ZERO, GL_ONE},
                {true, true, GL_FUNC_ADD, GL_ZERO, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE},
                {true, false, GL_FUNC_ADD, GL_ZERO, GL_ONE, GL_ZERO, GL_ONE},
                {true, true, GL_FUNC_ADD, GL_ONE, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE}, // round 98 (QuadBlend::Premul)
            };
            uint32_t draws = 0;
            uint32_t programs = 0;
            // Round X1 (docs/x1.md; SOTC_X1_WARM=0: only the programs warmed before it): the programs added since round 98 too,
            // mains[39..72] (GP1 / GP2's particles, GX1's alpha test ones, GX2's guard ones), and the quad modes 13, 14, 28 and 29:
            // each was patched at its first draw in play. Left out once the shader patcher's 1 MB of fragment code has under a
            // quarter free (a full patcher could not make the ones play needs).
            static const bool x1Warm = !ps2_diag::env("SOTC_X1_WARM") || std::atoi(ps2_diag::env("SOTC_X1_WARM")) != 0;
            const auto x1Room = [] { return sceGxmShaderPatcherGetFragmentUsseMemAllocated(gxm_shader_patcher) < 768u * 1024u; };
            const int warmEnd = x1Warm ? 41 + kMainSlots - kUntexSlot : 55;
            for (int which = 0; which < warmEnd; ++which) // (41-54: round 98's untextured and plain SOFT ones, mains[25..38]; from 55 round X1's)
            {
                // main, skin, the 12 quad programs, the 8 lean ones, the shadow volumes' (round 45),
                // the GS bloom chain's 15-18 (round 65b), the 8 NOLOD lean ones (round 73), the 2 SOFT ones (round 75)
                const GLuint p = which == 0 ? mainProgram
                                            : (which == 1 ? skinProgram
                                                          : (which < 14 ? quadPrograms[which - 2]
                                                                        : (which < 23 ? mains[2 + which - 14].program
                                                                                      : (which < 27 ? quadPrograms[which - 8]
                                                                                                    : (which < 35 ? mains[kPlainSlot + which - 27].program
                                                                                                                  : (which < 37 ? mains[kSoftSlot + which - 35].program
                                                                                                                                : (which < 41 ? mains[kNoScreenSlot + which - 37].program : mains[kUntexSlot + which - 41].program)))))));
                if (!p || (which >= 55 && !x1Room()))
                    continue;
                ++programs;
                glUseProgram(p);
                const int atSlot = which - 41 + kUntexSlot - kAtSlot; // (round X1: GX1's, at 4 x skinned)
                const int lodtSlot = which - 41 + kUntexSlot - kLodtSlot; // (round HY1)
                const bool skinned = lodtSlot == 1 || (lodtSlot >= 6 && lodtSlot < kMi1Slot - kLodtSlot) || (atSlot >= 0 && atSlot < kGuardSlot - kAtSlot && (atSlot & 4)) || which == 1 || (which >= 18 && which < 22) || (which >= 31 && which < 35) || which == 36 || which == 38 || which == 40 || (which >= 45 && which < 49) || which == 50 || which == 52 || which == 54, quadMode = (which >= 2 && which < 14) || (which >= 23 && which < 27);
                const bool skinned = lodtSlot == 1 || (lodtSlot >= 6 && lodtSlot < kSkySlot - kLodtSlot) || (atSlot >= 0 && atSlot < kGuardSlot - kAtSlot && (atSlot & 4)) || which == 1 || (which >= 18 && which < 22) || (which >= 31 && which < 35) || which == 36 || which == 38 || which == 40 || (which >= 45 && which < 49) || which == 50 || which == 52 || which == 54, quadMode = (which >= 2 && which < 14) || (which >= 23 && which < 27);
                const GLsizei stride = skinned ? sizeof(native_renderer::SkinVertex) : sizeof(native_renderer::Vertex);
                for (GLuint i = 0; i < 6; ++i)
                {
                    const bool used = quadMode ? i == 0 : (i < 4 || skinned);
                    if (!used)
                    {
                        glDisableVertexAttribArray(i);
                        continue;
                    }
                    glEnableVertexAttribArray(i);
                    if (quadMode)
                        glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
                    else if (i == 2)
                        glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_FALSE, stride, reinterpret_cast<const void *>(offsetof(native_renderer::Vertex, r)));
                    else
                        glVertexAttribPointer(i, i == 3 ? 2 : 3, GL_FLOAT, GL_FALSE, stride,
                                              reinterpret_cast<const void *>(i == 0 ? offsetof(native_renderer::Vertex, x)
                                                                             : i == 1 ? offsetof(native_renderer::Vertex, nx)
                                                                             : i == 3 ? offsetof(native_renderer::Vertex, u)
                                                                             : i == 4 ? offsetof(native_renderer::SkinVertex, bone)
                                                                                      : offsetof(native_renderer::SkinVertex, weight)));
                }
                for (const BlendState &b : blends)
                {
                    if (b.on)
                    {
                        glEnable(GL_BLEND);
                        glBlendEquationSeparate(b.rgbEq, GL_FUNC_ADD);
                        glBlendFuncSeparate(b.rgbSrc, b.rgbDst, b.aSrc, b.aDst);
                    }
                    else
                        glDisable(GL_BLEND);
                    const GLboolean m = b.mask ? GL_TRUE : GL_FALSE;
                    glColorMask(m, m, m, m);
                    glDrawArrays(GL_TRIANGLES, 0, 3);
                    ++draws;
                }
                glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
            }
            // Round 93's affine programs and round 94's region ones (quad blends).
            {
                std::vector<GLuint> extra = {quadPrograms[19], quadPrograms[20], quadPrograms[21], quadPrograms[26], regionPrograms[31]}; // (31: round GX3)
                for (int mode : kRegionModes)
                    extra.push_back(regionPrograms[mode]);
                if (x1Warm && x1Room())
                    extra.insert(extra.end(), {quadPrograms[13], quadPrograms[14], quadPrograms[28], quadPrograms[29], halfDepthProgram});
                glEnableVertexAttribArray(0);
                glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
                for (GLuint i = 1; i < 6; ++i)
                    glDisableVertexAttribArray(i);
                for (GLuint p : extra)
                {
                    if (!p)
                        continue;
                    ++programs;
                    glUseProgram(p);
                    for (const BlendState &b : blends)
                    {
                        if (!b.mask)
                            continue;
                        if (b.on)
                        {
                            glEnable(GL_BLEND);
                            glBlendEquationSeparate(b.rgbEq, GL_FUNC_ADD);
                            glBlendFuncSeparate(b.rgbSrc, b.rgbDst, b.aSrc, b.aDst);
                        }
                        else
                            glDisable(GL_BLEND);
                        glDrawArrays(GL_TRIANGLES, 0, 3);
                        ++draws;
                    }
                }
            }
            glFinish();
            glDisable(GL_BLEND);
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = boundProgram = ~0u;
            glDeleteBuffers(1, &vbo);
            if (keepStartTargets())
                startTargets.push_back(t); // kept: see keepStartTargets
            else
            {
                glDeleteFramebuffers(1, &t.fbo);
                glDeleteTextures(1, &t.texture);
                if (t.depth)
                    glDeleteTextures(1, &t.depth);
            }
            std::fprintf(stderr, "[native:gl] shaders warmed: %u draws (%u programs x %u blend states) in %.1f ms (round X1's programs %s; patcher %u of 1024 KB)\n", draws, programs,
                         static_cast<unsigned>(sizeof(blends) / sizeof(blends[0])), (native_renderer::nowUs() - start) / 1000.0, x1Warm ? "too" : "not",
                         sceGxmShaderPatcherGetFragmentUsseMemAllocated(gxm_shader_patcher) / 1024u);
        }
#endif

#if defined(PS2X_NATIVE_VITA)
        // Vita3K: what the GPU draws into a texture never reaches the memory
        // the CPU reads (Vita3K keeps render targets on the host GPU); on the
        // console it does once the GPU is done. A small target cleared to a
        // colour, waited for and read back: not that colour, an emulator
        // (native_renderer::inEmulator; the mid-frame redraw's "only in
        // Vita3K"). SOTC_EMULATOR=0/1 says it instead.
        void probeEmulator()
        {
            if (const char *e = ps2_diag::env("SOTC_EMULATOR"))
            {
                native_renderer::detail::setInEmulator(std::atoi(e) != 0);
                return;
            }
            Target t;
            makeTarget(t, 16, 16, false);
            glBindTexture(GL_TEXTURE_2D, t.texture);
            auto *pixels = static_cast<uint8_t *>(vglGetTexDataPointer(GL_TEXTURE_2D));
            if (!pixels)
                return;
            std::memset(pixels, 0, 16u * 16u * 4u);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glViewport(0, 0, 16, 16);
            glDisable(GL_SCISSOR_TEST);
            glClearColor(1.0f, 0.0f, 1.0f, 1.0f);
            glClear(GL_COLOR_BUFFER_BIT);
            glFinish();
            uint32_t matching = 0;
            for (uint32_t i = 0; i < 16u * 16u; ++i)
                matching += pixels[i * 4u] > 200u && pixels[i * 4u + 1u] < 50u && pixels[i * 4u + 2u] > 200u ? 1u : 0u;
            const bool emulator = matching < 16u * 16u / 2u;
            native_renderer::detail::setInEmulator(emulator);
            std::fprintf(stderr, "[native:gl] render target read back: %u of 256 pixels drawn: %s\n", matching,
                         emulator ? "an emulator (Vita3K)" : "the console");
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = ~0u;
            if (keepStartTargets())
                startTargets.push_back(t); // kept: see keepStartTargets
            else
            {
                glDeleteFramebuffers(1, &t.fbo);
                glDeleteTextures(1, &t.texture);
            }
        }
#endif

        static GLuint newTexture(uint32_t w, uint32_t h, bool linear)
        {
            GLuint t = 0;
            glGenTextures(1, &t);
            glBindTexture(GL_TEXTURE_2D, t);
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, static_cast<GLsizei>(w), static_cast<GLsizei>(h), 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, linear ? GL_LINEAR : GL_NEAREST);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, linear ? GL_LINEAR : GL_NEAREST);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
            return t;
        }

#if defined(PS2X_NATIVE_VITA)
        static bool texVerifyOn()
        {
            static const bool on = ps2_diag::env("SOTC_GL_TEX_VERIFY") && std::atoi(ps2_diag::env("SOTC_GL_TEX_VERIFY")) != 0;
            return on;
        }
        // The first level as vitaGL lays it out (rows 8-texel aligned).
        static uint64_t level0Hash(const Texture &t)
        {
            uint64_t h = 0xcbf29ce484222325ull;
            const uint32_t stride = ((t.level0W + 7u) & ~7u) * 4u;
            for (uint32_t y = 0; y < t.level0H; ++y)
            {
                const uint8_t *row = t.level0 + static_cast<size_t>(y) * stride;
                for (uint32_t x = 0; x < t.level0W * 4u; x += 4u)
                {
                    uint32_t v;
                    std::memcpy(&v, row + x, 4);
                    h = (h ^ v) * 0x100000001b3ull;
                }
            }
            return h;
        }
#endif
        static void makeTarget(Target &t, uint32_t w, uint32_t h, bool depth)
        {
            if (t.fbo)
                glDeleteFramebuffers(1, &t.fbo);
            if (t.texture)
                glDeleteTextures(1, &t.texture);
            if (t.depth)
                glDeleteTextures(1, &t.depth);
            if (t.stencil)
                glDeleteRenderbuffers(1, &t.stencil);
            t = Target{};
            t.width = w;
            t.height = h;
            {
                // Round CR3: the flight recorder (targets are made at start, at a resolution change, at a first use).
                flight::State &fs = flight::state();
                fs.targets.fetch_add(1u, std::memory_order_relaxed);
                fs.lastTargetW.store(w, std::memory_order_relaxed);
                fs.lastTargetH.store(h, std::memory_order_relaxed);
#if defined(PS2X_NATIVE_VITA)
                const uint32_t rts = vgl_celo_rt_count;
                fs.rtAlive.store(rts, std::memory_order_relaxed);
#else
                const uint32_t rts = 0;
#endif
                flight::rec(flight::kGpuTarget, w, h, (depth ? 1u : 0u) | rts << 8);
            }
            t.texture = newTexture(w, h, true);
            glGenFramebuffers(1, &t.fbo);
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, t.texture, 0);
#if !defined(PS2X_NATIVE_VITA)
            if (depth)
            {
                // Depth = 1 - 0.1 / w, read back by the bloom mask and the depth of field.
                glGenTextures(1, &t.depth);
                glBindTexture(GL_TEXTURE_2D, t.depth);
                glTexImage2D(GL_TEXTURE_2D, 0, GL_DEPTH32F_STENCIL8, static_cast<GLsizei>(w), static_cast<GLsizei>(h), 0, GL_DEPTH_STENCIL,
                             GL_FLOAT_32_UNSIGNED_INT_24_8_REV, nullptr);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
                glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_TEXTURE_2D, t.depth, 0);
            }
            if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE)
                std::cerr << "[native:gl] incomplete framebuffer " << w << "x" << h << std::endl;
#else
            // vitaGL gives every framebuffer a depth buffer of its own at its
            // first scene. Round 35: the targets made without depth (copies,
            // blurs, reductions, full-screen passes: no draw on them tests
            // depth or stencil, which our vitaGL counts in [vgl:dump]) share
            // one scratch depth per size instead (SOTC_GL_SCRATCH_DEPTH=0:
            // each its own, as before): ~1 MB of CDRAM each at 512 x 448.
            if (!depth && scratchDepthOn())
                vglFramebufferScratchDepth(t.fbo, GL_TRUE);
            if (ps2_diag::env("SOTC_GL_LAYER_LOG")) // (debugging, round 55: where each target's colour lives)
            {
                glBindTexture(GL_TEXTURE_2D, t.texture);
                std::fprintf(stderr, "[gl:target] made %ux%u at %p (%u bytes)\n", w, h, vglGetTexDataPointer(GL_TEXTURE_2D), ((w + 7u) & ~7u) * 4u * h);
            }
#endif
        }
        // Round 38: vitaGL gives a framebuffer a stencil buffer only when a
        // depth-stencil renderbuffer is attached; without one the shadow
        // volumes counted on nothing and the darkening's stencil test never
        // passed: no shadow at all on the console (Vita3K keeps a stencil
        // anyway, so they showed there). The targets the world is drawn on
        // (the picture, the glow layer's and the effects' redrawn prefixes)
        // ask for one: vitaGL makes it (D32F + S8) at their first scene.
        // Elsewhere: nothing (the depth texture is DEPTH32F_STENCIL8 already).
        static void wantStencil(Target &t)
        {
#if defined(PS2X_NATIVE_VITA)
            if (t.stencil || !t.fbo)
                return;
            glGenRenderbuffers(1, &t.stencil);
            glBindRenderbuffer(GL_RENDERBUFFER, t.stencil);
            glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH24_STENCIL8, static_cast<GLsizei>(t.width), static_cast<GLsizei>(t.height));
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
            glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_RENDERBUFFER, t.stencil);
#else
            (void)t;
#endif
        }
#if defined(PS2X_NATIVE_VITA)
        static bool scratchDepthOn()
        {
            static const bool on = !std::getenv("SOTC_GL_SCRATCH_DEPTH") || std::atoi(std::getenv("SOTC_GL_SCRATCH_DEPTH")) != 0;
            return on;
        }
#endif

        // Round 92: a live render scale change only when vitaGL's pools can
        // hold the new picture-sized targets (the console crashed changing
        // to 2x in the 3D, and after a few changes at the title: vitaGL kept
        // every target's stencil, ~2-4 MB a change; fixed in celosia.patch).
        // ~64 bytes a pixel: 7 colour targets and 4 depths made here, the
        // second picture's, the passes' copies and the effects' prefixes made
        // at their first use. Refused: the picture stays at its size (asked
        // again only for another size). SOTC_GL_SCALE_GUARD_MB: memory kept
        // free besides (default 8; testing: a large value refuses).
        uint32_t refusedW = 0, refusedH = 0;
        void fitTargets(uint32_t &w, uint32_t &h)
        {
#if defined(PS2X_NATIVE_VITA)
            if (!color.texture || (w == width && h == height))
                return;
            if (w == refusedW && h == refusedH)
            {
                w = width, h = height;
                return;
            }
            static const double reserve = (std::getenv("SOTC_GL_SCALE_GUARD_MB") ? std::atof(std::getenv("SOTC_GL_SCALE_GUARD_MB")) : 8.0) * 1048576.0;
            const double perPixel = 64.0;
            const double free = static_cast<double>(vglMemFree(VGL_MEM_VRAM)) + static_cast<double>(vglMemFree(VGL_MEM_RAM)) + static_cast<double>(vglMemFree(VGL_MEM_PHYCONT));
            const double have = free + perPixel * width * height, need = perPixel * w * h + reserve;
            if (need > have && w * h > width * height)
            {
                std::fprintf(stderr, "[native:gl] render scale refused: %ux%u needs ~%.1f MB, vitaGL's pools have %.1f MB free (+%.1f MB from the %ux%u targets): kept at %ux%u\n", w, h,
                             need / 1048576.0, free / 1048576.0, perPixel * width * height / 1048576.0, width, height, width, height);
                refusedW = w, refusedH = h;
                w = width, h = height;
                return;
            }
            refusedW = refusedH = 0;
#else
            (void)w, (void)h;
#endif
        }

#if defined(PS2X_NATIVE_VITA)
        // Round LD1: the targets whose first scene is still to be made, one a call (the GL lock held). false: none left.
        std::vector<Target *> warmLeft;
        uint32_t warmCount = 0;
        uint64_t warmUs = 0, warmMaxUs = 0;
        // Round LD2: every target by name (the log of a first scene in the middle of a picture).
        std::vector<std::pair<const char *, const Target *>> namedTargets() const
        {
            return {{"color", &color}, {"colorPlain", &colorPlain}, {"colorAlt", &colorAlt}, {"colorAltPlain", &colorAltPlain}, {"background", &background},
                    {"snapshot", &snapshot}, {"previous", &previous}, {"shown0", &shownFrame[0]}, {"shown1", &shownFrame[1]}, {"glowLayer", &glowLayer},
                    {"glowLayerAlt", &glowLayerAlt}, {"glowSmall0", &glowSmall[0]}, {"glowSmall1", &glowSmall[1]}, {"glowSmall2", &glowSmall[2]},
                    {"glowSmall3", &glowSmall[3]}, {"backgroundSmall", &backgroundSmall}, {"backgroundLow", &backgroundLow}, {"backgroundLow94", &backgroundLow94},
                    {"reflection", &reflection}, {"reflectionLow", &reflectionLow}, {"refraction", &refraction}, {"refractionHalf", &refractionHalf},
                    {"hazeSmall", &hazeSmall}, {"hazeSmall2", &hazeSmall2}, {"mirrorHalf", &mirrorHalf}, {"mirrorQuarter", &mirrorQuarter},
                    {"mirrorBlurred", &mirrorBlurred}, {"bloom0", &bloomTex[0]}, {"bloom1", &bloomTex[1]}, {"bloom2", &bloomTex[2]}, {"gsBloom0", &gsBloom[0]},
                    {"gsBloom1", &gsBloom[1]}, {"gsBloom2", &gsBloom[2]}, {"gsBloom3", &gsBloom[3]}, {"gsBloom4", &gsBloom[4]}, {"gsBloom5", &gsBloom[5]},
                    {"gsBloom6", &gsBloom[6]}, {"fxAtlas0", &fxAtlas[0]}, {"fxAtlas1", &fxAtlas[1]}, {"bloomAtlas", &bloomAtlas}, {"blurOut", &blurOut},
                    {"blurOutPlain", &blurOutPlain}, {"prefix0", &prefix[0]}, {"prefix1", &prefix[1]}, {"prefix2", &prefix[2]}, {"glowPrefix", &glowPrefix}};
        }
        // Round CR1 (docs/decomp_cr1.md): the console's SceGxm makes 48 render targets at most (the 49th:
        // SCE_GXM_ERROR_OUT_OF_RENDER_TARGETS, and vitaGL then stops the thread in SceGxm). vitaGL makes one a framebuffer at its
        // first scene and keeps it; the GS backend's and the targets left to their first use need some too. The warm-up stops
        // when this many are alive (the display's included): HW1, the console's last good build, warmed 27 (28 with the display).
        static constexpr uint32_t kWarmRenderTargets = 30;
        bool warmStep()
        {
            if (warmLeft.empty())
                return false;
            if (vgl_celo_rt_count >= kWarmRenderTargets)
            {
                std::fprintf(stderr, "[native:gl] target warm-up stopped: %u GXM render targets alive (the console makes 48 at most); %u of %u targets left to their first use\n",
                             static_cast<unsigned>(vgl_celo_rt_count), static_cast<unsigned>(warmLeft.size()), warmCount);
                warmLeft.clear();
                return false;
            }
            const uint64_t start = native_renderer::nowUs();
            Target *t = warmLeft.back();
            warmLeft.pop_back();
            glDisable(GL_SCISSOR_TEST);
            glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
            glDepthMask(GL_TRUE);
            glStencilMask(0xFF);
            glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
            glClearDepthf(1.0f);
            glClearStencil(0);
            if (!t->fbo) // (round HY2)
                return true;
            t->begun = true;
            if (t == &blurOut && !vglFramebufferShareDepth(blurOut.fbo, color.fbo)) // (it draws on the picture's depth, which was made first)
                return true;
            glBindFramebuffer(GL_FRAMEBUFFER, t->fbo);
            glViewport(0, 0, static_cast<GLsizei>(t->width), static_cast<GLsizei>(t->height));
            glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT);
            glFinish();
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = boundProgram = ~0u;
            const uint64_t us = native_renderer::nowUs() - start;
            warmUs += us;
            warmMaxUs = std::max(warmMaxUs, us);
            if (warmLeft.empty())
                std::fprintf(stderr, "[native:gl] %u targets made at %ux%u (their first scene) in %.1f ms, longest %.1f, at %.2f s\n", warmCount, width, height, warmUs / 1000.0,
                             warmMaxUs / 1000.0, ps2_stats::sinceStart());
            return true;
        }
#endif
        void ensureTargets(uint32_t w, uint32_t h)
        {
            if (color.texture && width == w && height == h)
                return;
#if defined(PS2X_NATIVE_VITA)
            if (color.texture)
            {
                // A new render scale, live (round 25: the console crashed on
                // it). vitaGL frees a texture's memory at once, not after the
                // GPU is done with it, when the texture was not *sampled* in
                // the last 4 frames (gpu_free_texture_data: tex->last_frame
                // only moves when a shader samples it, not when it is drawn
                // into): targets only drawn into (or sampled now and then)
                // went back to the pool while frames still in flight drew into
                // them, and the new, larger targets were made in that memory.
                // Wait for the GPU first: then every old target is idle.
                glFinish();
                dropLowSet(); // (round HY2)
                std::fprintf(stderr, "[native:gl] picture %ux%u -> %ux%u (render scale changed)\n", width, height, w, h);
                // Then the picture-sized targets go first and their memory
                // comes back at once (our vitaGL's vglCollectGarbageNow: else
                // 4 frames later), so a larger picture never needs the old
                // and the new targets at the same time (2x: ~60 MB of them).
                auto release = [](Target &t, bool ownTexture = true)
                {
                    if (t.fbo)
                        glDeleteFramebuffers(1, &t.fbo);
                    if (ownTexture && t.texture)
                        glDeleteTextures(1, &t.texture);
                    if (ownTexture && t.depth)
                        glDeleteTextures(1, &t.depth);
                    if (ownTexture && t.stencil)
                        glDeleteRenderbuffers(1, &t.stencil);
                    t = Target{};
                };
                release(colorPlain, false); // (color's texture)
                for (Target *t : {&color, &background, &snapshot, &shadowMask, &previous, &shownFrame[0], &shownFrame[1], &glowLayer, &reflection,
                                  &prefix[0], &prefix[1], &prefix[2], &glowPrefix, &bloomTex[0], &bloomTex[1], &bloomTex[2], &fxAtlas[0], &fxAtlas[1]})
                    release(*t);
                release(blurOutPlain, false); // (blurOut's texture)
                release(blurOut);
                release(colorAltPlain, false); // (colorAlt's texture)
                release(colorAlt);
                release(glowLayerAlt);
                boundFbo = boundProgram = ~0u;
                vglCollectGarbageNow();
            }
#endif
            makeTarget(color, w, h, true);
            wantStencil(color);
            makeTarget(background, w, h, true);
            makeTarget(snapshot, w, h, false);
#if !defined(PS2X_NATIVE_VITA)
            // Round 35: the shadow mask target is not drawn on the Vita (doShadow returns before its first draw there): not made.
            makeTarget(shadowMask, w, h, false);
#endif
            makeTarget(previous, w, h, false);
#if defined(PS2X_NATIVE_VITA)
            // Round 73: the second picture; the host's copies made at their
            // first use only when the picture is shown as drawn (glFewScenes).
            makeColorAlt(w, h);
            if (!native_renderer::tuning().glFewScenes)
#endif
                for (Target &t : shownFrame)
                    makeTarget(t, w, h, false);
            makeTarget(glowLayer, w, h, false);
            for (int i = 0; i < 4; ++i)
                makeTarget(glowSmall[i], i == 0 ? 256u : (i == 1 ? 128u : 64u), i == 0 ? 256u : (i == 1 ? 128u : 64u), false);
            makeTarget(backgroundSmall, 256, 256, false);
#if defined(PS2X_NATIVE_VITA)
            // Full size on the Vita: the 256 x 256 targets drawn mid-frame
            // did not hold there (the refraction copy came out white).
            makeTarget(reflection, w, h, true);
#else
            makeTarget(reflection, 256, 256, true);
#endif
            makeTarget(refraction, 256, 256, false);
            makeTarget(hazeSmall, 256, 256, false);
            for (Target &t : prefix)
                if (t.texture)
                    makeTarget(t, w, h, true), wantStencil(t);
            if (glowPrefix.texture)
                makeTarget(glowPrefix, w, h, true), wantStencil(glowPrefix);
            makeTarget(refractionHalf, 128, 128, false);
            // Round W1: the mirror blur's steps and result (the result at the
            // size the mirror is drawn: 256 x 256 under glMirror88), made here
            // so that their first scene is not in the middle of a frame.
            makeTarget(mirrorHalf, 128, 128, false);
            makeTarget(mirrorQuarter, 64, 64, false);
            if (native_renderer::tuning().glMirror88)
                makeTarget(mirrorBlurred, 256, 256, false);
            else
                makeTarget(mirrorBlurred, w, h, false);
            for (Target &t : bloomTex)
                makeTarget(t, std::max(w / 4u, 1u), std::max(h / 4u, 1u), false);
            // The GS bloom chain's targets (the Vita too since round 65b).
            for (int i = 0; i < 7; ++i)
            {
                const uint32_t size = (i == 0 || i == 6) ? 256u : ((i == 1 || i == 5) ? 128u : 64u);
                makeTarget(gsBloom[i], size, size, false);
            }
            gsBloomHistory = false;
#if defined(PS2X_NATIVE_VITA)
            // Round 94: the shared targets of the small passes (see fxAtlas).
            for (Target &t : fxAtlas)
                makeTarget(t, std::max(w / 4u, 1u) + 192u, std::max(std::max(h / 4u, 1u), 128u), false);
            makeTarget(bloomAtlas, 192, 128, false);
            bloomAtlasHistory = false;
#endif
            if (colorPlain.fbo)
                glDeleteFramebuffers(1, &colorPlain.fbo);
            colorPlain = Target{};
            colorPlain.texture = color.texture;
            colorPlain.width = w;
            colorPlain.height = h;
            glGenFramebuffers(1, &colorPlain.fbo);
            glBindFramebuffer(GL_FRAMEBUFFER, colorPlain.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, color.texture, 0);
#if defined(PS2X_NATIVE_VITA)
            if (scratchDepthOn()) // drawn with full-screen passes only (round 35)
                vglFramebufferScratchDepth(colorPlain.fbo, GL_TRUE);
#endif
#if !defined(PS2X_NATIVE_VITA)
            // The shadow mask pass tests the main picture's stencil.
            glBindFramebuffer(GL_FRAMEBUFFER, shadowMask.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_TEXTURE_2D, color.depth, 0);
            // Layer 8 drawn apart on the picture's depth.
            glBindFramebuffer(GL_FRAMEBUFFER, glowLayer.fbo);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_TEXTURE_2D, color.depth, 0);
#endif
            if (blurOut.texture)
                makeBlurOut(w, h); // (the Vita's were let go above: made again at first use)
            bloomHistory = false;
            previousTexture = 0;
            width = w;
            height = h;
#if defined(PS2X_NATIVE_VITA)
            // Round 45: each target's first scene made before its first use (vitaGL makes a framebuffer's GXM render target and
            // its depth at its first scene: in the middle of a frame the first time an effect is drawn). Round LD1: one target a
            // turn of the render thread without work (warmStep), not all at the first frame: the console showed 555 to 676 ms
            // there, with the game waiting. SOTC_GL_WARM_TARGETS=0: off.
            static const bool warmTargets = !std::getenv("SOTC_GL_WARM_TARGETS") || std::atoi(std::getenv("SOTC_GL_WARM_TARGETS")) != 0;
            warmLeft.clear();
            if (warmTargets)
            {
                // Round LD2: the ones made at their first use so far (the pictures shown as a copy, the second picture of a
                // screen blur, the small background and mirror). Waiting in the middle of a picture is what they cost.
                for (Target &t : shownFrame)
                    if (!t.fbo)
                        makeTarget(t, w, h, false);
                if (native_renderer::tuning().blurApart && !blurOut.texture)
                    makeBlurOut(w, h);
                const auto lowTarget = [&](bool wanted, Target &t)
                {
                    if (!wanted || t.texture)
                        return;
                    makeTarget(t, 256, 256, true);
                    vglCeloDepthKeep(t.fbo, native_renderer::tuning().glDepthKeep ? 0 : -1);
                    gpu86::noteKeep(t.fbo, native_renderer::tuning().glDepthKeep ? 0 : -1);
                };
                lowTarget(native_renderer::tuning().glBgSmall87 != 0, backgroundLow);
                lowTarget(native_renderer::tuning().glBgSmall87 && native_renderer::tuning().glBgCopy94, backgroundLow94);
                lowTarget(native_renderer::tuning().glMirror88 != 0, reflectionLow);
                for (Target *t : {&gsBloom[6], &gsBloom[5], &gsBloom[4], &gsBloom[3], &gsBloom[2], &gsBloom[1], &gsBloom[0], &reflectionLow, &backgroundLow94, &backgroundLow, &blurOut})
                    if (t->fbo)
                        warmLeft.push_back(t);
                for (Target *t : {&mirrorBlurred, &mirrorQuarter, &mirrorHalf, &bloomAtlas, &fxAtlas[1], &fxAtlas[0], &glowLayerAlt, &colorAltPlain, &colorAlt, &colorPlain,
                                  &bloomTex[2], &bloomTex[1], &bloomTex[0], &refractionHalf, &hazeSmall2, &hazeSmall, &refraction, &reflection, &backgroundSmall, &glowSmall[3],
                                  &glowSmall[2], &glowSmall[1], &glowSmall[0], &glowLayer, &shownFrame[1], &shownFrame[0], &previous, &shadowMask, &snapshot, &background, &color})
                    if (t->fbo)
                        warmLeft.push_back(t); // (the last first)
                makeLowSet(); // round HY2
                if (lowReady)
                {
                    // Round HY2: the console makes 48 render targets at most. The ones this configuration never draws on
                    // (docs/hy2.md, section 2) are left to a first use that does not come, and the small set's come after `color`.
                    const auto never = [&](const Target *t)
                    {
                        const native_renderer::Tuning &tune = native_renderer::tuning();
                        return (tune.glFewScenes && (t == &shownFrame[0] || t == &shownFrame[1] || t == &previous)) || (tune.glBgSmall87 && t == &background) ||
                               (tune.glMirror88 && t == &reflection) || t == &bloomTex[0] || t == &bloomTex[1] || t == &bloomTex[2] || t == &snapshot;
                    };
                    warmLeft.erase(std::remove_if(warmLeft.begin(), warmLeft.end(), never), warmLeft.end());
                    const size_t at = warmLeft.empty() ? 0u : warmLeft.size() - 1u;
                    for (Target *t : {&otherSet[21], &otherSet[20], &ptclHalfOther, &otherSet[2], &otherSet[0]})
                        warmLeft.insert(warmLeft.begin() + static_cast<std::ptrdiff_t>(at), t);
                }
            }
            warmCount = static_cast<uint32_t>(warmLeft.size());
            warmUs = warmMaxUs = 0;
            // Round 55 (SOTC_GL_LAYER_LOG): each target's colour memory.
            if (ps2_diag::env("SOTC_GL_LAYER_LOG"))
            {
                const std::pair<const char *, const Target *> named[] = {
                    {"color", &color}, {"background", &background}, {"snapshot", &snapshot}, {"previous", &previous}, {"shown0", &shownFrame[0]},
                    {"shown1", &shownFrame[1]}, {"glowLayer", &glowLayer}, {"glowSmall0", &glowSmall[0]}, {"glowSmall1", &glowSmall[1]},
                    {"glowSmall2", &glowSmall[2]}, {"glowSmall3", &glowSmall[3]}, {"backgroundSmall", &backgroundSmall}, {"reflection", &reflection},
                    {"refraction", &refraction}, {"hazeSmall", &hazeSmall}, {"refractionHalf", &refractionHalf}, {"bloom0", &bloomTex[0]},
                    {"bloom1", &bloomTex[1]}, {"bloom2", &bloomTex[2]}};
                for (const auto &[name, t] : named)
                    if (t->texture)
                    {
                        glBindTexture(GL_TEXTURE_2D, t->texture);
                        std::fprintf(stderr, "[gl:target] %s %ux%u at %p (%u bytes)\n", name, t->width, t->height, vglGetTexDataPointer(GL_TEXTURE_2D),
                                     ((t->width + 7u) & ~7u) * 4u * t->height);
                    }
                for (const Target &t : startTargets)
                {
                    glBindTexture(GL_TEXTURE_2D, t.texture);
                    std::fprintf(stderr, "[gl:target] start %ux%u at %p\n", t.width, t.height, vglGetTexDataPointer(GL_TEXTURE_2D));
                }
            }
            // Round 35: which framebuffer is which ([vgl:dump] fb lines name them by address).
            if (ps2_diag::env("SOTC_VGL_MEMDUMP"))
            {
                const std::pair<const char *, const Target *> named[] = {
                    {"color", &color}, {"colorPlain", &colorPlain}, {"background", &background}, {"snapshot", &snapshot}, {"shadowMask", &shadowMask},
                    {"previous", &previous}, {"shown0", &shownFrame[0]}, {"shown1", &shownFrame[1]}, {"glowLayer", &glowLayer},
                    {"glowSmall0", &glowSmall[0]}, {"glowSmall1", &glowSmall[1]}, {"glowSmall2", &glowSmall[2]}, {"glowSmall3", &glowSmall[3]},
                    {"backgroundSmall", &backgroundSmall}, {"reflection", &reflection}, {"refraction", &refraction}, {"hazeSmall", &hazeSmall},
                    {"prefix0", &prefix[0]}, {"prefix1", &prefix[1]}, {"prefix2", &prefix[2]}, {"glowPrefix", &glowPrefix},
                    {"refractionHalf", &refractionHalf}, {"bloom0", &bloomTex[0]}, {"bloom1", &bloomTex[1]}, {"bloom2", &bloomTex[2]}};
                std::string line = "[native:gl] targets:";
                char one[64];
                for (const auto &[name, t] : named)
                {
                    std::snprintf(one, sizeof(one), " %s=%08x", name, t->fbo);
                    line += one;
                }
                std::fprintf(stderr, "%s\n", line.c_str());
            }
#endif
        }

        // Blending as the Metal pipelines set it (alpha: source kept), or
        // with the destination's alpha kept (keepAlpha: the Vita bloom's mask
        // lives there; blending, not glColorMask, which vitaGL did not hold).
        static void setBlend(native_renderer::Blend blend, bool keepAlpha = false)
        {
            const GLenum alphaSrc = keepAlpha ? GL_ZERO : GL_ONE, alphaDst = keepAlpha ? GL_ONE : GL_ZERO;
            switch (blend)
            {
            case native_renderer::Blend::Opaque:
                if (!keepAlpha)
                {
                    glDisable(GL_BLEND);
                    return;
                }
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_ONE, GL_ZERO, GL_ZERO, GL_ONE);
                return;
            case native_renderer::Blend::Additive:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE, alphaSrc, alphaDst);
                return;
            case native_renderer::Blend::Subtract:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_REVERSE_SUBTRACT, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE, alphaSrc, alphaDst);
                return;
            default:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, alphaSrc, alphaDst);
                return;
            }
        }

        void bindTarget(const Target &t)
        {
            if (t.fbo == boundFbo)
                return;
            glBindFramebuffer(GL_FRAMEBUFFER, t.fbo);
#if defined(PS2X_NATIVE_VITA)
            if (__builtin_expect(!t.begun, 0)) // round LD2: named, so that it can join the ones made at the start
            {
                t.begun = true;
                const char *name = "?";
                for (const auto &[what, known] : namedTargets())
                    if (known == &t)
                        name = what;
                std::fprintf(stderr, "[native:gl] first scene of a target in the middle of a picture: %s %ux%u (picture %llu)\n", name, t.width, t.height,
                             (unsigned long long)arenaFrame);
            }
#endif
            if (native_renderer::tuning().glDiag92Px) // round 92 diagnostic (picture wrong): an eighth each way
                glViewport(0, 0, static_cast<GLsizei>(std::max(t.width / 8u, 1u)), static_cast<GLsizei>(std::max(t.height / 8u, 1u)));
            else
                glViewport(0, 0, static_cast<GLsizei>(t.width), static_cast<GLsizei>(t.height));
            boundFbo = t.fbo;
            ++stats.targets;
#if defined(PS2X_NATIVE_VITA)
            const char *gx1Name = nullptr; // round GX1 (SOTC_GPU_SCENES): the target's name in the [gpuscn] table
            if (gpu86::scenesEvery())
            {
                gx1Name = &t == &gx1Split ? "split" : "?";
                for (const auto &[what, known] : namedTargets())
                    if (known == &t)
                        gx1Name = what;
            }
            gpu86::bind(t.fbo, t.width, t.height, gx1Name);
#else
            gpu86::bind(t.fbo, t.width, t.height);
#endif
        }

#if defined(PS2X_NATIVE_VITA)
        // The picture's depth buffer as a texture on unit 4 (round GP2), with `target` bound.
        void sceneDepth(const Target &target)
        {
            if (!sceneDepthTexture)
                glGenTextures(1, &sceneDepthTexture);
            glActiveTexture(GL_TEXTURE4);
            glBindTexture(GL_TEXTURE_2D, sceneDepthTexture);
            glBindFramebuffer(GL_READ_FRAMEBUFFER, color.fbo);
            vglTexImageDepthBuffer(GL_TEXTURE_2D);
            {
                // Round CR3: the flight recorder, when the depth texture's size changes (it is taken every frame).
                static uint32_t lastW = 0, lastH = 0;
                if (color.width != lastW || color.height != lastH)
                {
                    lastW = color.width;
                    lastH = color.height;
                    flight::rec(flight::kGpuHalf, lastW, lastH);
                }
            }
            glBindFramebuffer(GL_READ_FRAMEBUFFER, target.fbo);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
            glActiveTexture(GL_TEXTURE0);
        }
#endif

        // Round W1: reflectionBegin's mirror blur (SOTC_WATER=0: off, the mirror unblurred as before).
        static bool mirrorBlurOn()
        {
            static const bool on = !(ps2_diag::env("SOTC_WATER") && std::atoi(ps2_diag::env("SOTC_WATER")) == 0);
            return on;
        }
        static void bindTexture(int unit, GLuint texture)
        {
            glActiveTexture(GL_TEXTURE0 + unit);
            glBindTexture(GL_TEXTURE_2D, texture);
        }

        // A full-screen pass into `target` with the quad program in `mode`.
        enum class QuadBlend
        {
            None,
            Add,        // Cs + Cd, alpha kept
            Over,       // Cs x As + Cd x (1 - As), alpha kept
            Darken,     // Cd x (1 - As)
            Premul,     // Cs + Cd x (1 - As), alpha kept (round 98)
        };
        void quad(const Target &target, int mode, QuadBlend blend, const float a[4] = nullptr, const float b[4] = nullptr,
                  const float quadParams[4] = nullptr, bool corners = false)
        {
            gpu86::label("q%d", mode);
            bindTarget(target);
#if !defined(PS2X_NATIVE_VITA)
            std::snprintf(gpu86::g_note, sizeof gpu86::g_note, "quad %d blend %d a %g,%g,%g,%g b %g,%g,%g,%g", mode, static_cast<int>(blend), a ? a[0] : 0.0f, a ? a[1] : 0.0f, a ? a[2] : 0.0f, a ? a[3] : 0.0f,
                          b ? b[0] : 0.0f, b ? b[1] : 0.0f, b ? b[2] : 0.0f, b ? b[3] : 0.0f);
#endif
            gpu86::drew(); // (round GX1)
            useQuad(mode);
            glDisable(GL_DEPTH_TEST);
            glDepthMask(GL_FALSE); // vitaGL still writes depth with the test off (GXM: always pass)
            glDisable(GL_CULL_FACE);
            switch (blend)
            {
            case QuadBlend::None:
                glDisable(GL_BLEND);
                break;
            case QuadBlend::Add:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_ONE, GL_ONE, GL_ZERO, GL_ONE);
                break;
            case QuadBlend::Over:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
                break;
            case QuadBlend::Darken:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_ZERO, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
                break;
            case QuadBlend::Premul:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_ONE, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
                break;
            }
#if defined(PS2X_NATIVE_VITA)
            glUniform1f(uniform(false, "uMode"), static_cast<float>(mode));
#else
            glUniform1i(uniform(false, "uMode"), macMode(mode));
#endif
            const float zero[4] = {0, 0, 0, 0};
            glUniform4fv(uniform(false, "uA"), 1, a ? a : zero);
            glUniform4fv(uniform(false, "uB"), 1, b ? b : zero);
            glUniform4fv(uniform(false, "uQuad"), 1, quadParams ? quadParams : zero);
            glBindBuffer(GL_ARRAY_BUFFER, corners ? blurBuffer : quadBuffer);
            glEnableVertexAttribArray(0);
            glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
            for (GLuint i = 1; i < 4; ++i)
                glDisableVertexAttribArray(i);
            glDrawArrays(GL_TRIANGLES, 0, corners ? 6 : 3);
            if (px98.frame)
            {
                char what[32];
                std::snprintf(what, sizeof what, "%ux%u", target.width, target.height);
                px98Quad(what, mode, static_cast<double>(target.width) * target.height);
            }
        }

        // Round 94: a region of a target (pixels x, y, w, h; rows from the
        // bottom as GL's), drawn with the region program of `mode`: uv runs
        // over the region as uvAffine (scale xy, offset zw) of 0..1; reads of
        // uSrc held inside `clampRect` (lowest uv xy, highest zw; null: the
        // whole texture). Several regions of one target drawn one after the
        // other stay in one scene (one bind). The caller binds the textures.
        void quadRegion(const Target &target, const Region &r, int mode, QuadBlend blend, const float a[4] = nullptr, const float b[4] = nullptr,
                        const float uvAffine[4] = nullptr, const float clampRect[4] = nullptr, const float size[4] = nullptr)
        {
#if defined(PS2X_NATIVE_VITA)
            gpu86::label("r%d", mode);
            bindTarget(target);
            gpu86::drew(); // (round GX1)
            glViewport(0, 0, static_cast<GLsizei>(target.width), static_cast<GLsizei>(target.height));
            useRegion(mode);
            glDisable(GL_DEPTH_TEST);
            glDepthMask(GL_FALSE);
            glDisable(GL_CULL_FACE);
            switch (blend)
            {
            case QuadBlend::None:
                glDisable(GL_BLEND);
                break;
            case QuadBlend::Add:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_ONE, GL_ONE, GL_ZERO, GL_ONE);
                break;
            case QuadBlend::Over:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
                break;
            case QuadBlend::Darken:
                glEnable(GL_BLEND);
                glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                glBlendFuncSeparate(GL_ZERO, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
                break;
            }
            const float zero[4] = {0, 0, 0, 0}, identity[4] = {1, 1, 0, 0}, whole[4] = {0, 0, 1, 1};
            const float tw = static_cast<float>(target.width), th = static_cast<float>(target.height);
            const float rect[4] = {2.0f * static_cast<float>(r.w) / tw, 2.0f * static_cast<float>(r.h) / th, 2.0f * static_cast<float>(r.x) / tw - 1.0f,
                                   2.0f * static_cast<float>(r.y) / th - 1.0f};
            glUniform4fv(uniform(false, "uA"), 1, a ? a : zero);
            glUniform4fv(uniform(false, "uB"), 1, b ? b : zero);
            glUniform4fv(uniform(false, "uQuad"), 1, uvAffine ? uvAffine : identity);
            glUniform4fv(uniform(false, "uRect"), 1, rect);
            const GLint clampAt = uniform(false, "uClamp");
            if (clampAt >= 0)
                glUniform4fv(clampAt, 1, clampRect ? clampRect : whole);
            if (size)
                glUniform4fv(uniform(false, "uSize"), 1, size);
            glBindBuffer(GL_ARRAY_BUFFER, blurBuffer);
            glEnableVertexAttribArray(0);
            glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
            for (GLuint i = 1; i < 4; ++i)
                glDisableVertexAttribArray(i);
            glDrawArrays(GL_TRIANGLES, 0, 6);
            if (px98.frame)
            {
                char what[40];
                std::snprintf(what, sizeof what, "%ux%u region", target.width, target.height);
                px98Quad(what, mode, static_cast<double>(r.w) * r.h);
            }
            // (bindTarget sets the whole target's viewport only at a bind: it is the whole target already)
#else
            (void)target, (void)r, (void)mode, (void)blend, (void)a, (void)b, (void)uvAffine, (void)clampRect, (void)size;
#endif
        }
        Region whole(const Target &t) const { return Region{0, 0, t.width, t.height}; }
        // The region program of `mode` in use (uniform() then finds its uniforms).
        void useRegion(int mode)
        {
#if defined(PS2X_NATIVE_VITA)
            quadProgram = regionPrograms[mode];
            useProgram(quadProgram);
#else
            (void)mode; // (region programs are the Vita's only)
#endif
        }

        // The colour of `from` into `to` (bilinear: reducing blurs it).
        void copy(const Target &from, const Target &to)
        {
            bindTexture(0, from.texture);
            quad(to, 0, QuadBlend::None);
        }

        void snapshotColor() { copy(color, snapshot); }

        void blur(int rounds, float spreadGrow = 0.0f)
        {
            const float lw = static_cast<float>(bloomTex[0].width), lh = static_cast<float>(bloomTex[0].height);
            for (int i = 0; i < rounds; ++i)
            {
                const float spread = 1.0f + spreadGrow * static_cast<float>(i);
                const float k = spread * static_cast<float>(width) / 512.0f; // PS2 pixels: the texture grows with the render scale
                const float h[4] = {k / lw, 0, 0, 0}, v[4] = {0, k / lh, 0, 0};
                bindTexture(0, bloomTex[0].texture);
                quad(bloomTex[1], 1, QuadBlend::None, h);
                bindTexture(0, bloomTex[1].texture);
                quad(bloomTex[0], 1, QuadBlend::None, v);
            }
        }

        void render(uint32_t w, uint32_t h);

        // The frame's shared vertex / index buffer filled (bound to `target`).
        // Round 65b, the Vita: glBufferData copies the data in with
        // sceClibMemcpy, which Vita3K runs on the host without its write
        // traps: a draw reading more than 12 KB of the buffer (Vita3K's
        // buffer trapping keeps such ranges by address and copies them again
        // only when the guest is seen writing them) got an older frame's
        // vertices and indices where vitaGL had put this one's at the same
        // address: thin white spikes out of Wander's and Agro's legs and body
        // (the skinned parts posed on the CPU and the shadow volumes are drawn
        // indexed from the start of this buffer); every frame junk with every
        // skinned part posed on the CPU (SOTC_GPU_SKIN=0). The storage is made
        // empty and written here with the CPU's own memcpy, which the traps
        // see (the same bytes).
        static void uploadStream(GLenum target, const void *data, size_t bytes, GLenum usage = GL_STREAM_DRAW)
        {
#if defined(PS2X_NATIVE_VITA)
            glBufferData(target, static_cast<GLsizeiptr>(bytes), nullptr, usage);
            if (void *to = glMapBuffer(target, GL_WRITE_ONLY))
            {
                std::memcpy(to, data, bytes);
                glUnmapBuffer(target);
                return;
            }
#endif
            glBufferData(target, static_cast<GLsizeiptr>(bytes), data, usage);
        }

        // A mesh's triangles: the list as it is, or the indexed one's
        // indices (the frame's index buffer, bound with the frame's
        // vertices: the indices count from the start of the arena).
        void drawMesh(const Mesh &mesh, GLint firstVertex)
        {
            gpu86::drew(); // (round GX1)
            const uint32_t count = diagHalf(mesh.count);
            if (mesh.shapePool >= 0)
            {
                glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, shapeBlocks[static_cast<size_t>(mesh.shapePool)].indexBuffer);
                glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(count), GL_UNSIGNED_SHORT, reinterpret_cast<const void *>(static_cast<uintptr_t>(mesh.first) * sizeof(uint16_t)));
                ++stats.shapeDraws;
                stats.shapeTriangles += count / 3u;
                return;
            }
            if (!mesh.indexed)
            {
                glDrawArrays(GL_TRIANGLES, firstVertex, static_cast<GLsizei>(count));
                return;
            }
            glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, mesh.dynamic ? indexBuffers[arenaIndex] : mesh.indexBuffer);
            const uintptr_t first = mesh.dynamic ? mesh.firstIndex : 0u;
            glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(count), GL_UNSIGNED_INT, reinterpret_cast<const void *>(first * sizeof(uint32_t)));
        }
        // Round 92 diagnostic (Tuning glDiag92Half, picture wrong): a mesh
        // draw's first half of its triangles (at least one).
        uint32_t diagHalf(uint32_t count)
        {
            if (!native_renderer::tuning().glDiag92Half || count < 6u)
                return count;
            const uint32_t half = count / 6u * 3u;
            r92Stats.halfCut += count - half;
            return half;
        }
    };

    // Ids hash a model's or a texture's content: when the game loads another
    // area into the same memory, the old ones are never asked for again (the
    // title's demo filled the Vita's 160 MB in ~12 min). What no frame drew for
    // ~30 s goes; drawn again, the frontend uploads it anew (hasMesh false).
    void Renderer::evictUnused()
    {
#if defined(PS2X_NATIVE_VITA)
        static const bool texLog = true;
#else
        static const bool texLog = ps2_diag::env("SOTC_GL_TEX_LOG") != nullptr;
#endif
        if (texLog && arenaFrame % 300 == 0)
        {
            uint64_t textureBytes = 0;
            textures.forEach([&](uint64_t, const Texture &t) { textureBytes += t.bytes; });
            std::fprintf(stderr, "[gl:tex] frame %llu missing draws %llu uploads %llu (swizzled %llu) gl errors %llu (last 0x%x) textures %u (%.1f MB)\n",
                         (unsigned long long)arenaFrame, (unsigned long long)texStats.missing, (unsigned long long)texStats.uploads,
                         (unsigned long long)texStats.swizzled, (unsigned long long)texStats.errors, texStats.lastError, static_cast<unsigned>(textures.size()),
                         textureBytes / 1048576.0);
            texStats.missing = texStats.uploads = texStats.errors = texStats.swizzled = 0;
        }
#if defined(PS2X_NATIVE_VITA)
        // SOTC_GL_TEX_VERIFY=1 (debugging, round 55): every 60 frames each
        // texture's first level hashed again where vitaGL keeps it: a change
        // is texture memory written by someone else since its upload.
        if (texVerifyOn() && arenaFrame % 60 == 0)
        {
            glFinish();
            uint64_t checked = 0, changed = 0;
            textures.forEach([&](uint64_t key, Texture &t)
            {
                if (!t.level0)
                    return;
                ++checked;
                const uint64_t h = level0Hash(t);
                if (h == t.level0Hash)
                    return;
                ++changed;
                static uint64_t printed = 0;
                if (printed++ < 40)
                    std::fprintf(stderr, "[gl:texverify] frame %llu texture %016llx %ux%u%s at %p: its first level changed since upload\n",
                                 (unsigned long long)arenaFrame, (unsigned long long)key, t.level0W, t.level0H, t.mipped ? " (mipped)" : "",
                                 static_cast<const void *>(t.level0));
                t.level0Hash = h; // (counted once per change)
            });
            // And each mipped texture's second level against its first (the
            // means of their texels): far apart, the level is not a reduction
            // of the first (memory nobody wrote).
            uint64_t mipped = 0, mipOff = 0;
            if (arenaFrame % 600 == 0)
                textures.forEach([&](uint64_t key, Texture &t)
                {
                    if (!t.level0 || !t.mipped || t.level0W < 2 || t.level0H < 2)
                        return;
                    ++mipped;
                    const uint32_t w0 = t.level0W, h0 = t.level0H, s0 = ((w0 + 7u) & ~7u) * 4u;
                    const uint32_t w1 = w0 / 2u, h1 = h0 / 2u, s1 = ((w1 + 7u) & ~7u) * 4u;
                    const uint8_t *l1 = t.level0 + static_cast<size_t>(s0) * h0;
                    double m0[4] = {}, m1[4] = {};
                    for (uint32_t y = 0; y < h0; ++y)
                        for (uint32_t x = 0; x < w0; ++x)
                            for (int c = 0; c < 4; ++c)
                                m0[c] += t.level0[static_cast<size_t>(y) * s0 + x * 4u + c];
                    for (uint32_t y = 0; y < h1; ++y)
                        for (uint32_t x = 0; x < w1; ++x)
                            for (int c = 0; c < 4; ++c)
                                m1[c] += l1[static_cast<size_t>(y) * s1 + x * 4u + c];
                    bool off = false;
                    for (int c = 0; c < 4; ++c)
                    {
                        m0[c] /= static_cast<double>(w0) * h0;
                        m1[c] /= static_cast<double>(w1) * h1;
                        off = off || std::fabs(m0[c] - m1[c]) > 24.0;
                    }
                    if (!off)
                        return;
                    ++mipOff;
                    static uint64_t printed = 0;
                    if (printed++ < 40)
                        std::fprintf(stderr, "[gl:texverify] frame %llu texture %016llx %ux%u: level 1 mean %.0f %.0f %.0f %.0f, level 0 %.0f %.0f %.0f %.0f\n",
                                     (unsigned long long)arenaFrame, (unsigned long long)key, w0, h0, m1[0], m1[1], m1[2], m1[3], m0[0], m0[1], m0[2], m0[3]);
                });
            if (arenaFrame % 600 == 0)
                std::fprintf(stderr, "[gl:texverify] frame %llu: %llu mipped textures, %llu with a second level unlike the first\n", (unsigned long long)arenaFrame,
                             (unsigned long long)mipped, (unsigned long long)mipOff);
            static uint64_t changedAll = 0;
            changedAll += changed;
            if (arenaFrame % 600 == 0)
                std::fprintf(stderr, "[gl:texverify] frame %llu: %llu textures checked, %llu changed now, %llu in all\n", (unsigned long long)arenaFrame,
                             (unsigned long long)checked, (unsigned long long)changed, (unsigned long long)changedAll);
        }
#endif
        constexpr uint64_t kEvery = 256, kUnused = 1800;
        static const bool log = ps2_diag::env("SOTC_GL_CACHE_LOG") != nullptr;
        if (log && arenaFrame % 600 == 0)
        {
            uint64_t meshBytes = 0, textureBytes = 0;
            meshes.forEach([&](uint64_t, const Mesh &m) { meshBytes += m.bytes; });
            textures.forEach([&](uint64_t, const Texture &t) { textureBytes += t.bytes; });
            std::fprintf(stderr, "[gl:cache] frame %llu meshes %zu (%.1f MB) textures %zu (%.1f MB) arena %zu\n", (unsigned long long)arenaFrame,
                         meshes.size(), meshBytes / 1048576.0, textures.size(), textureBytes / 1048576.0, arena.size());
        }
        if (arenaFrame % kEvery != 0 || arenaFrame < kUnused)
            return;
        // Per-frame meshes only: the game thread never asks for them by id
        // (hasMesh), a later frame that makes one again makes it anew. The
        // kept meshes and the textures go at a hand-over (GlBackend::evictKept),
        // where the game thread's list of what is here changes with them.
        const uint64_t before = arenaFrame - kUnused;
        meshes.eraseIf([&](const Mesh &m)
        {
            if (!m.dynamic || m.frame >= before)
                return false;
            if (m.buffer)
                glDeleteBuffers(1, &m.buffer);
            if (m.indexBuffer)
                glDeleteBuffers(1, &m.indexBuffer);
            forget(m);
            return true;
        });
    }

    void Renderer::uploadMesh(uint64_t id, const native_renderer::Vertex *vertices, uint32_t count)
    {
        Mesh &mesh = meshes[id];
        forget(mesh);
        mesh.used = arenaFrame;
        mesh.dynamic = mesh.indexed = mesh.skinned = false;
        uint8_t minAlpha = 0xFF, maxAlpha = 0;
        float lo[3] = {INFINITY, INFINITY, INFINITY}, hi[3] = {-INFINITY, -INFINITY, -INFINITY};
        for (uint32_t i = 0; i < count; ++i)
        {
            minAlpha = std::min(minAlpha, vertices[i].a);
            maxAlpha = std::max(maxAlpha, vertices[i].a);
            const float v[3] = {vertices[i].x, vertices[i].y, vertices[i].z};
            for (int a = 0; a < 3; ++a)
                lo[a] = std::min(lo[a], v[a]), hi[a] = std::max(hi[a], v[a]);
        }
        mesh.minAlpha = count ? minAlpha : 0;
        mesh.maxAlpha = count ? maxAlpha : 0xFF;
        mesh.box = count && std::isfinite(lo[0] + lo[1] + lo[2] + hi[0] + hi[1] + hi[2]); // (NaN / inf positions: not known)
        std::memcpy(mesh.lo, lo, sizeof(lo));
        std::memcpy(mesh.hi, hi, sizeof(hi));
        mesh.first = 0;
        if (!mesh.buffer)
            glGenBuffers(1, &mesh.buffer);
        glBindBuffer(GL_ARRAY_BUFFER, mesh.buffer);
        uploadStream(GL_ARRAY_BUFFER, vertices, count * sizeof(native_renderer::Vertex), GL_STATIC_DRAW); // (round 65b, see there)
        mesh.count = count;
        mesh.bytes = static_cast<uint64_t>(count) * sizeof(native_renderer::Vertex);
        meshBytes += mesh.bytes;
        cache.buffer = ~0u;
        if (px98.every) // round 98: the CPU's copy for the pixel estimate
        {
            std::vector<float> &p = px98.pos[id];
            p.resize(static_cast<size_t>(count) * 3u);
            for (uint32_t i = 0; i < count; ++i)
                p[3u * i] = vertices[i].x, p[3u * i + 1u] = vertices[i].y, p[3u * i + 2u] = vertices[i].z;
        }
    }

    void Renderer::uploadSkinned(uint64_t id, const native_renderer::SkinVertex *vertices, uint32_t count, const uint32_t *indices, uint32_t indexCount)
    {
        Mesh &mesh = meshes[id];
        forget(mesh);
        mesh.used = arenaFrame;
        mesh.dynamic = false;
        mesh.skinned = true;
        mesh.indexed = true;
        mesh.box = false; // posed by its palette
        uint8_t minAlpha = 0xFF, maxAlpha = 0;
        for (uint32_t i = 0; i < count; ++i)
        {
            minAlpha = std::min(minAlpha, vertices[i].a);
            maxAlpha = std::max(maxAlpha, vertices[i].a);
        }
        mesh.minAlpha = count ? minAlpha : 0;
        mesh.maxAlpha = count ? maxAlpha : 0xFF;
        if (!mesh.buffer)
            glGenBuffers(1, &mesh.buffer);
        if (!mesh.indexBuffer)
            glGenBuffers(1, &mesh.indexBuffer);
        glBindBuffer(GL_ARRAY_BUFFER, mesh.buffer);
        // (Round 65b: written by the CPU on the Vita, see uploadStream: a bind
        // pose at an address an evicted one had came out as the old one in Vita3K.)
        uploadStream(GL_ARRAY_BUFFER, vertices, count * sizeof(native_renderer::SkinVertex), GL_STATIC_DRAW);
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, mesh.indexBuffer);
        uploadStream(GL_ELEMENT_ARRAY_BUFFER, indices, indexCount * sizeof(uint32_t), GL_STATIC_DRAW);
        mesh.count = indexCount;
        mesh.bytes = static_cast<uint64_t>(count) * sizeof(native_renderer::SkinVertex) + static_cast<uint64_t>(indexCount) * 4u;
        meshBytes += mesh.bytes;
        skinnedBytes += mesh.bytes;
        cache.buffer = ~0u;
        if (px98.every) // round 98: the CPU's copy for the pixel estimate
        {
            std::vector<float> &s = px98.skin[id];
            s.resize(static_cast<size_t>(count) * 9u);
            for (uint32_t i = 0; i < count; ++i)
            {
                const native_renderer::SkinVertex &v = vertices[i];
                const float f[9] = {v.x, v.y, v.z, v.bone[0], v.bone[1], v.bone[2], v.weight[0], v.weight[1], v.weight[2]};
                std::memcpy(&s[static_cast<size_t>(i) * 9u], f, sizeof(f));
            }
            px98.skinIdx[id].assign(indices, indices + indexCount);
        }
    }

    // Round 98 (SOTC_GL_PX98): a draw's covered pixels in a tw x th target,
    // its triangles read where the CPU has them (the frame's arena, a pool's
    // mapped memory, the copies kept for this).
    double Renderer::px98Draw(const Draw &d, uint64_t meshId, const Mesh &m, float tw, float th)
    {
        const float *c = d.clip;
        auto project = [c, this](float x, float y, float z, float out[4])
        {
            for (int k = 0; k < 4; ++k)
                out[k] = c[k] * x + c[4 + k] * y + c[8 + k] * z + c[12 + k];
            px98.wlo = std::min(px98.wlo, out[3]);
            px98.whi = std::max(px98.whi, out[3]);
        };
        double px = 0.0;
        float v[3][4];
        if (m.skinned)
        {
            auto s = px98.skin.find(meshId);
            auto ix = px98.skinIdx.find(meshId);
            if (s == px98.skin.end() || ix == px98.skinIdx.end() || !d.state.skinPalette)
                return 0.0;
            const size_t from = static_cast<size_t>(d.state.skinPalette - 1u) * 4u;
            const size_t nv = s->second.size() / 9u;
            for (size_t t = 0; t + 2 < ix->second.size(); t += 3)
            {
                bool ok = true;
                for (int j = 0; j < 3 && ok; ++j)
                {
                    const uint32_t i = ix->second[t + static_cast<size_t>(j)];
                    if (i >= nv)
                    {
                        ok = false;
                        break;
                    }
                    const float *f = &s->second[static_cast<size_t>(i) * 9u];
                    float p[3] = {0, 0, 0};
                    for (int b = 0; b < 3; ++b)
                    {
                        const size_t q = from + static_cast<size_t>(f[3 + b] + 0.5f) * 4u;
                        if (q + 16u > palettes.size())
                        {
                            ok = false;
                            break;
                        }
                        const float *M = &palettes[q];
                        for (int a = 0; a < 3; ++a)
                            p[a] += f[6 + b] * (M[a] * f[0] + M[4 + a] * f[1] + M[8 + a] * f[2] + M[12 + a]);
                    }
                    project(p[0], p[1], p[2], v[j]);
                }
                if (ok)
                    px += px98Tri(v[0], v[1], v[2], tw, th);
            }
            return px;
        }
        const float *base = nullptr;
        size_t stride = sizeof(native_renderer::Vertex) / sizeof(float), avail = 0;
        if (m.dynamic)
        {
            base = reinterpret_cast<const float *>(arena.data());
            avail = arena.size();
        }
        else
        {
            auto p = px98.pos.find(meshId);
            if (p == px98.pos.end())
                return 0.0;
            base = p->second.data();
            stride = 3;
            avail = p->second.size() / 3u;
        }
        auto vertexAt = [&](uint32_t i, float out[4]) -> bool
        {
            if (i >= avail)
                return false;
            const float *f = base + static_cast<size_t>(i) * stride;
            project(f[0], f[1], f[2], out);
            return true;
        };
        for (uint32_t t = 0; t + 2 < m.count; t += 3)
        {
            bool ok = true;
            for (uint32_t j = 0; j < 3 && ok; ++j)
            {
                uint32_t i = t + j;
                if (m.dynamic && m.indexed)
                {
                    const size_t at = static_cast<size_t>(m.firstIndex) + i;
                    if (at >= indexArena.size())
                        return px;
                    i = indexArena.data()[at];
                }
                else if (m.dynamic)
                    i += m.first;
                ok = vertexAt(i, v[j]);
            }
            if (ok)
                px += px98Tri(v[0], v[1], v[2], tw, th);
        }
        return px;
    }

    void Renderer::px98Add(const char *kind, const Target &target, size_t k, int slot, int blend, int atPass, bool kept)
    {
        if (!px98.frame)
            return;
        const Planned &planned = plan[k];
        const uint32_t run = std::max(planned.run, 1u);
        double px = 0.0;
        px98.wlo = 1e30f, px98.whi = -1e30f;
        for (uint32_t j = 0; j < run && k + j < plan.size(); ++j)
        {
            const Draw &dj = drawAt(k + j);
            if (plan[k + j].mesh)
                px += px98Draw(dj, meshAt(k + j), *plan[k + j].mesh, static_cast<float>(target.width), static_cast<float>(target.height));
        }
        const Draw &d = drawAt(k);
        static const char *blends[4] = {"N", "A", "O", "S"};
        const int instr = px98Instr(slot);
        char key[160];
        std::snprintf(key, sizeof key, "%s %ux%u %s %s%s%s%s%s%s%s", kind, target.width, target.height, px98SlotName(slot), blends[std::clamp(blend, 0, 3)],
                      atPass == 1 ? " at1" : atPass == 2 ? " at2" : "", d.state.screen ? " scr" : "", d.state.overlay ? " ovl" : "",
                      d.state.background ? " bg" : "", kept ? "" : " cut", !planned.tex ? " untex" : planned.tex->mipped ? " mip" : "");
        // SOTC_GL_PX98_DETAIL=<mask of layers, hex>: those layers' draws one by one.
        static const uint32_t detail = ps2_diag::env("SOTC_GL_PX98_DETAIL") ? static_cast<uint32_t>(std::strtoul(ps2_diag::env("SOTC_GL_PX98_DETAIL"), nullptr, 16)) : 0u;
        if (((detail >> (d.state.order & 31u)) & 1u) && px >= 64.0)
        {
            const Texture *t = planned.tex;
            unsigned vlo = 255, vhi = 0, r0 = 0, g0 = 0, b0 = 0;
            if (planned.mesh && planned.mesh->dynamic && !planned.mesh->indexed && planned.mesh->first + planned.mesh->count <= arena.size())
                for (uint32_t i = 0; i < planned.mesh->count; ++i)
                {
                    const native_renderer::Vertex &v = arena.data()[planned.mesh->first + i];
                    vlo = std::min<unsigned>(vlo, v.a), vhi = std::max<unsigned>(vhi, v.a);
                    if (!i)
                        r0 = v.r, g0 = v.g, b0 = v.b;
                }
            std::fprintf(stderr, "[px98d] dynamic vertex alpha %u..%u rgb0 %u %u %u | w %.2f..%.2f | lod K %.3f S %.3f max %.2f | fog start %.2f width %.2f steps %.0f order %u on %d\n", vlo, vhi, r0, g0, b0,
                         px98.wlo, px98.whi, d.state.lodK, d.state.lodScale, d.state.maxLod, fog.start, fog.width, static_cast<float>(fog.steps), fog.order, fog.enabled ? 1 : 0);
            std::fprintf(stderr, "[px98d] %s L%u px %.0f run %u verts %u %s blend %d tex %llx alpha tex %u..%u mesh %u..%u opacity %.3f at %x screen %d ovl %d fogged %d lit %d fresnel %d dyn %d idx %d\n",
                         kind, d.state.order, px, run, planned.mesh ? planned.mesh->count : 0u, key, blend, (unsigned long long)d.state.texture, t ? t->minAlpha : 0u,
                         t ? t->maxAlpha : 0u, planned.minAlpha, planned.maxAlpha, d.state.opacity, d.state.alphaTest, d.state.screen ? 1 : 0, d.state.overlay ? 1 : 0,
                         d.state.fogged ? 1 : 0, d.state.lit ? 1 : 0, d.state.fresnel ? 1 : 0, planned.mesh && planned.mesh->dynamic ? 1 : 0,
                         planned.mesh && planned.mesh->indexed ? 1 : 0);
        }
        Px98::Acc &a = px98.cls[key];
        a.draws += run;
        a.px += px;
        a.cost += px * std::max(instr, 1);
        char lk[64];
        std::snprintf(lk, sizeof lk, "%s L%u %s", kind, d.state.order, blend == 2 ? "O" : "B");
        Px98::Acc &l = px98.layers[lk];
        l.draws += run;
        l.px += px;
        l.cost += px * std::max(instr, 1);
    }

    void Renderer::px98Flush()
    {
        if (!px98.frame)
            return;
        px98.frame = false;
        auto dump = [&](const char *table, std::map<std::string, Px98::Acc> &m, size_t top)
        {
            std::vector<std::pair<std::string, Px98::Acc>> v(m.begin(), m.end());
            std::sort(v.begin(), v.end(), [](const auto &x, const auto &y) { return x.second.cost > y.second.cost; });
            double px = 0.0, cost = 0.0;
            for (const auto &e : v)
                px += e.second.px, cost += e.second.cost;
            std::fprintf(stderr, "[px98] frame %llu %s: %u entries, px %.0f, cost %.0f (Mpx-instr %.1f)\n", (unsigned long long)arenaFrame, table, static_cast<unsigned>(v.size()), px, cost, cost / 1e6);
            for (size_t i = 0; i < v.size() && i < top; ++i)
                std::fprintf(stderr, "[px98]   %-48s draws %5u px %9.0f cost %11.0f (%4.1f%%)\n", v[i].first.c_str(), v[i].second.draws, v[i].second.px, v[i].second.cost,
                             cost > 0.0 ? 100.0 * v[i].second.cost / cost : 0.0);
            m.clear();
        };
        dump("classes", px98.cls, 40);
        dump("layers", px98.layers, 40);
        dump("quads", px98.quads, 30);
        std::fprintf(stderr, "[px98] frame %llu: mesh passes' target pixels %.0f\n", (unsigned long long)arenaFrame, px98.targetPx);
        px98.targetPx = 0.0;
        ++px98.measured;
    }

    // Round 73: an RGBA8 chain (levels one after the other, rows packed) in
    // GXM's swizzled layout (Vita3K's encode_morton: y on the even bits, x on
    // the odd ones, the larger side's bits past the smaller's above), the
    // levels GXM takes (down to the smaller side at 1 texel) one after the
    // other. Returns their count. w and h powers of two.
    static uint32_t swizzleChain(const uint8_t *rgba, uint32_t w, uint32_t h, uint32_t levels, std::vector<uint8_t> &out)
    {
        uint32_t most = 1;
        for (uint32_t a = w, b = h; a > 1u && b > 1u; a /= 2u, b /= 2u)
            ++most;
        const uint32_t n = std::min(std::max(levels, 1u), most);
        size_t total = 0;
        for (uint32_t l = 0; l < n; ++l)
            total += static_cast<size_t>(std::max(w >> l, 1u)) * std::max(h >> l, 1u) * 4u;
        out.resize(total);
        auto spread = [](uint32_t x)
        {
            x &= 0x0000FFFFu;
            x = (x ^ (x << 8)) & 0x00FF00FFu;
            x = (x ^ (x << 4)) & 0x0F0F0F0Fu;
            x = (x ^ (x << 2)) & 0x33333333u;
            x = (x ^ (x << 1)) & 0x55555555u;
            return x;
        };
        std::vector<uint32_t> px, py;
        uint8_t *dst = out.data();
        const uint8_t *src = rgba;
        // Round 118 (SOTC_SWZ118, default 1): levels whose smaller side is 4
        // or more written in the destination's order, 4 x 4 texel blocks of
        // 64 bytes one after the other (the same bytes in the same places;
        // the texel-by-texel loop scattered 4-byte stores over the level).
        static const bool fast = !std::getenv("SOTC_SWZ118") || std::atoi(std::getenv("SOTC_SWZ118")) != 0;
        auto compact = [](uint32_t x)
        {
            x &= 0x55555555u;
            x = (x | (x >> 1)) & 0x33333333u;
            x = (x | (x >> 2)) & 0x0F0F0F0Fu;
            x = (x | (x >> 4)) & 0x00FF00FFu;
            x = (x | (x >> 8)) & 0x0000FFFFu;
            return x;
        };
        for (uint32_t l = 0, lw = w, lh = h; l < n; ++l)
        {
            const uint32_t least = std::min(lw, lh);
            const uint32_t k = static_cast<uint32_t>(__builtin_ctz(least));
            if (fast && least >= 4u)
            {
                const uint32_t squares = std::max(lw, lh) / least, blocks = (least / 4u) * (least / 4u);
                const size_t pitch = static_cast<size_t>(lw) * 4u;
                uint8_t *o = dst;
                for (uint32_t sq = 0; sq < squares; ++sq)
                {
                    const uint32_t ox = lw > lh ? sq * least : 0u, oy = lw > lh ? 0u : sq * least;
                    for (uint32_t j = 0; j < blocks; ++j, o += 64)
                    {
                        const uint32_t x = ox + 4u * compact(j >> 1), y = oy + 4u * compact(j);
                        const uint8_t *r0 = src + static_cast<size_t>(y) * pitch + static_cast<size_t>(x) * 4u;
                        const uint8_t *r1 = r0 + pitch, *r2 = r1 + pitch, *r3 = r2 + pitch;
                        // index bits: y0 x0 y1 x1 (y on the even bits)
                        std::memcpy(o + 0, r0 + 0, 4), std::memcpy(o + 4, r1 + 0, 4), std::memcpy(o + 8, r0 + 4, 4), std::memcpy(o + 12, r1 + 4, 4);
                        std::memcpy(o + 16, r2 + 0, 4), std::memcpy(o + 20, r3 + 0, 4), std::memcpy(o + 24, r2 + 4, 4), std::memcpy(o + 28, r3 + 4, 4);
                        std::memcpy(o + 32, r0 + 8, 4), std::memcpy(o + 36, r1 + 8, 4), std::memcpy(o + 40, r0 + 12, 4), std::memcpy(o + 44, r1 + 12, 4);
                        std::memcpy(o + 48, r2 + 8, 4), std::memcpy(o + 52, r3 + 8, 4), std::memcpy(o + 56, r2 + 12, 4), std::memcpy(o + 60, r3 + 12, 4);
                    }
                }
                dst += static_cast<size_t>(lw) * lh * 4u;
                src += static_cast<size_t>(lw) * lh * 4u;
                lw = std::max(1u, lw / 2u);
                lh = std::max(1u, lh / 2u);
                continue;
            }
            px.resize(lw);
            py.resize(lh);
            for (uint32_t x = 0; x < lw; ++x)
                px[x] = (spread(x & (least - 1u)) << 1) | ((x >> k) << (2u * k));
            for (uint32_t y = 0; y < lh; ++y)
                py[y] = spread(y & (least - 1u)) | ((y >> k) << (2u * k));
            for (uint32_t y = 0; y < lh; ++y)
            {
                const uint8_t *row = src + static_cast<size_t>(y) * lw * 4u;
                for (uint32_t x = 0; x < lw; ++x)
                    std::memcpy(dst + static_cast<size_t>(px[x] | py[y]) * 4u, row + static_cast<size_t>(x) * 4u, 4);
            }
            dst += static_cast<size_t>(lw) * lh * 4u;
            src += static_cast<size_t>(lw) * lh * 4u;
            lw = std::max(1u, lw / 2u);
            lh = std::max(1u, lh / 2u);
        }
        return n;
    }

    void Renderer::uploadTexture(uint64_t key, uint32_t width, uint32_t height, const uint8_t *rgba, uint32_t levels)
    {
        levels = std::max(1u, levels);
        Texture &t = textures[key];
        forget(t);
        ++texStats.uploads;
        t.used = arenaFrame;
        t.bytes = static_cast<uint64_t>(width) * height * 4u * (levels > 1u ? 4u : 3u) / 3u;
        if (!t.name)
            glGenTextures(1, &t.name);
        {
            // The least alpha (the opaque program variant: no texel cut out).
            size_t texels = 0;
            for (uint32_t level = 0, w = width, h = height; level < levels; ++level)
            {
                texels += static_cast<size_t>(w) * h;
                w = std::max(1u, w / 2u);
                h = std::max(1u, h / 2u);
            }
            // Round 45: and the greatest, up to 0x80 (A = 1): a draw whose
            // texels all fall under AREF draws every pixel without its depth
            // (the GS alpha test's FB_ONLY), one pass. Stops as soon as both
            // are settled (a cut-out texture: a 0 and a 0x80).
            const uint64_t alphaStart = h112.log ? native_renderer::nowUs() : 0u;
            uint8_t least = 0xFF, greatest = 0;
            // Round 118 (SOTC_ALPHA118, default 1): blocks of 64 texels
            // without the stop test per texel; the block where the scan
            // stops is scanned again texel by texel, so both values are the
            // ones the plain loop gives (its greatest stops there too).
            static const bool blocked = !std::getenv("SOTC_ALPHA118") || std::atoi(std::getenv("SOTC_ALPHA118")) != 0;
            size_t i = 0;
            if (blocked)
                for (; i + 64u <= texels; i += 64u)
                {
                    const uint8_t *a = rgba + i * 4u + 3u;
                    uint8_t lo = 0xFF, hi = 0;
                    for (size_t j = 0; j < 64u; ++j)
                    {
                        const uint8_t v = a[j * 4u];
                        lo = v < lo ? v : lo;
                        hi = v > hi ? v : hi;
                    }
                    if (std::min(least, lo) == 0u && std::max(greatest, hi) >= 0x80u)
                        break; // it stops in this block: the loop below finds where
                    least = std::min(least, lo);
                    greatest = std::max(greatest, hi);
                }
            for (; i < texels && (least || greatest < 0x80u); ++i)
            {
                const uint8_t a = rgba[i * 4u + 3u];
                least = std::min(least, a);
                greatest = std::max(greatest, a);
            }
            t.minAlpha = least;
            t.maxAlpha = greatest;
            if (h112.log) // round 118: uploadTexture's parts
            {
                h118.texAlphaUs += native_renderer::nowUs() - alphaStart;
                h118.texBytes += texels * 4u;
            }
        }
        glBindTexture(GL_TEXTURE_2D, t.name);
#if defined(PS2X_NATIVE_VITA)
        // Round 55: the texture's own mip levels (the PS2's), as given. vitaGL
        // took glTexImage2D's levels >= 1 as a request to downscale level 0
        // with an asynchronous GPU transfer, and Vita3K had uploaded the
        // chain by then (it hashes level 0 only): the levels below were
        // whatever that memory held (the attract demo's canyon mist red and
        // teal). SOTC_GL_OWN_MIPS=0: vitaGL's downscale, as before.
        static const bool ownMips = !std::getenv("SOTC_GL_OWN_MIPS") || std::atoi(std::getenv("SOTC_GL_OWN_MIPS")) != 0;
        vglCeloOwnMips(ownMips ? 1 : 0);
#endif
        // Round 73 (Tuning glSwizzle): the texels in GXM's swizzled layout
        // (the same texels; the GPU's fetches of nearby texels in both
        // directions fall in fewer memory bursts than in rows). Powers of two
        // only (the PS2's sizes are), with the texture's own levels.
        // SOTC_GL_SWIZZLE_BOTH=1: a swizzled copy beside the linear texture,
        // the A/B's `swizzle73` picking one each frame (twice the memory).
        bool swizzledDone = false;
        std::vector<uint8_t> &chain = texChain118; // (round 118: kept, not allocated per texture)
        uint32_t swzLevels = 0;
#if defined(PS2X_NATIVE_VITA)
        static const bool swizzleBoth = std::getenv("SOTC_GL_SWIZZLE_BOTH") && std::atoi(std::getenv("SOTC_GL_SWIZZLE_BOTH")) != 0;
        const bool pow2 = width && height && !(width & (width - 1u)) && !(height & (height - 1u));
        const bool wantSwizzle = (swizzleBoth || native_renderer::tuning().glSwizzle) && pow2 && (ownMips || levels == 1u);
        const uint64_t swzStart = h112.log ? native_renderer::nowUs() : 0u;
        if (wantSwizzle)
            swzLevels = swizzleChain(rgba, width, height, levels, chain);
        const uint64_t vglStart = h112.log ? native_renderer::nowUs() : 0u;
        if (wantSwizzle && !swizzleBoth)
            swizzledDone = vglCeloTexImageSwizzled(static_cast<GLsizei>(width), static_cast<GLsizei>(height), static_cast<GLint>(swzLevels), chain.data());
        texStats.swizzled += swizzledDone ? 1u : 0u;
        if (h112.log)
        {
            h118.texSwzUs += vglStart - swzStart;
            h118.texVglUs += native_renderer::nowUs() - vglStart;
        }
#endif
        t.swizzled = swizzledDone;
        if (!swizzledDone)
            for (uint32_t level = 0, w = width, h = height; level < levels; ++level)
            {
                glTexImage2D(GL_TEXTURE_2D, static_cast<GLint>(level), GL_RGBA, static_cast<GLsizei>(w), static_cast<GLsizei>(h), 0, GL_RGBA,
                             GL_UNSIGNED_BYTE, rgba);
                if (const GLenum e = glGetError(); e != GL_NO_ERROR)
                {
                    ++texStats.errors;
                    texStats.lastError = e;
                }
                rgba += static_cast<size_t>(w) * h * 4u;
                w = std::max(1u, w / 2u);
                h = std::max(1u, h / 2u);
            }
        textureBytes += t.bytes;
#if !defined(PS2X_NATIVE_VITA)
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, static_cast<GLint>(levels - 1u));
#else
        t.inHeap = inHostHeap(vglGetTexDataPointer(GL_TEXTURE_2D));
        if (t.inHeap)
            textureHeapBytes += t.bytes;
        if (texVerifyOn())
        {
            glFinish(); // (the level-0 memory as the CPU wrote it)
            t.level0 = static_cast<const uint8_t *>(vglGetTexDataPointer(GL_TEXTURE_2D));
            t.level0W = width;
            t.level0H = height;
            t.level0Hash = level0Hash(t);
        }
#endif
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, levels > 1u ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
#if defined(PS2X_NATIVE_VITA)
        if (wantSwizzle && swizzleBoth) // the swizzled copy beside it, its parameters the same
        {
            if (!t.swz)
                glGenTextures(1, &t.swz);
            glBindTexture(GL_TEXTURE_2D, t.swz);
            if (vglCeloTexImageSwizzled(static_cast<GLsizei>(width), static_cast<GLsizei>(height), static_cast<GLint>(swzLevels), chain.data()))
            {
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, levels > 1u ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
                ++texStats.swizzled;
            }
            else
            {
                glDeleteTextures(1, &t.swz);
                t.swz = 0;
            }
            glBindTexture(GL_TEXTURE_2D, t.name);
        }
        else if (t.swz) // (made again without its copy)
        {
            glDeleteTextures(1, &t.swz);
            t.swz = 0;
        }
#endif
        t.clamp = 0;
        t.filter = 2;
        t.mipped = levels > 1u;
        cache.texture = ~0u;
    }

    void Renderer::applyUploadList(std::vector<Upload> &list)
    {
        for (const Upload &u : list)
        {
            const uint64_t t0 = h112.log ? native_renderer::nowUs() : 0u;
            switch (u.kind)
            {
            case Upload::MeshKind:
                uploadMesh(u.id, reinterpret_cast<const native_renderer::Vertex *>(u.bytes.data()), u.count);
                break;
            case Upload::SkinnedKind:
                uploadSkinned(u.id, reinterpret_cast<const native_renderer::SkinVertex *>(u.bytes.data()), u.count, u.indices.data(),
                              static_cast<uint32_t>(u.indices.size()));
                break;
            case Upload::TextureKind:
                uploadTexture(u.id, u.width, u.height, u.bytes.data(), u.levels);
                break;
            }
            if (h112.log) // round 112
            {
                const uint64_t took = native_renderer::nowUs() - t0;
                if (u.kind == Upload::TextureKind)
                    h112.texUs += took, ++h112.texN;
                else
                    h112.meshUs += took, ++h112.meshN;
            }
        }
        list.clear();
    }

    // The frame's GL work before its draws, in the order the game thread
    // asked for it: what eviction let go, the uploads, the per-frame meshes.
    void Renderer::applyUploads()
    {
        const uint64_t t0 = h112.log ? native_renderer::nowUs() : 0u;
        if (!deadBuffers.empty())
            glDeleteBuffers(static_cast<GLsizei>(deadBuffers.size()), deadBuffers.data());
        if (!deadTextures.empty())
            glDeleteTextures(static_cast<GLsizei>(deadTextures.size()), deadTextures.data());
        deadBuffers.clear();
        deadTextures.clear();
        if (h112.log) // round 112: applyUploads by part
            h112.delUs += native_renderer::nowUs() - t0;
        applyUploadList(uploads);
        for (const FrameMesh &f : frameMeshes)
        {
            Mesh &mesh = meshes[f.id];
            mesh.minAlpha = 0;
            mesh.maxAlpha = 0xFF;
            mesh.box = false;
            mesh.dynamic = true;
            mesh.frame = arenaFrame;
            mesh.first = f.first;
            mesh.skinned = false;
            mesh.indexed = f.indexed;
            mesh.firstIndex = f.firstIndex;
            mesh.count = f.count;
        }
        frameMeshes.clear();
    }

    // Two draws drawn as one: everything the passes read the same, the
    // meshes plain triangle lists in one buffer.
    // Round 56: the arrays' bits compared word by word inline (the library
    // memcmp's calls from here were ~4% of the Vita render thread in the
    // attract demo's heaviest scenes); the same answer as memcmp's == 0.
    template <size_t Bytes>
    static inline bool sameBits(const void *a, const void *b)
    {
        // (round 57: the size a constant, so the loop is unrolled with no
        // spills: planFrame's clip compare kept its bound on the stack)
        static_assert(Bytes % 4u == 0u, "whole words");
        const unsigned char *x = static_cast<const unsigned char *>(a), *y = static_cast<const unsigned char *>(b);
        uint32_t diff = 0;
        for (size_t i = 0; i < Bytes; i += 4)
        {
            uint32_t u, v;
            std::memcpy(&u, x + i, 4);
            std::memcpy(&v, y + i, 4);
            diff |= u ^ v;
        }
        return diff == 0;
    }

    static bool sameState(const Draw &a, const Draw &b);
    // Round RENDER2: the draw loop's order-free draws held back and made sorted (pass()'s r2Flush). The measuring build
    // can turn it off (SOTC_R2_SORT=0) to compare; the shipped build has no switch.
    static bool r2On()
    {
#if defined(SOTC_RENDER1_DIAG)
        static const bool on = !(ps2_diag::env("SOTC_R2_SORT") && std::atoi(ps2_diag::env("SOTC_R2_SORT")) == 0);
        return on;
#else
        return true;
#endif
    }
    static bool sameDraw(const Draw &a, const Draw &b)
    {
        return sameState(a, b) && sameBits<sizeof(a.clip)>(a.clip, b.clip);
    }
    // Round 74 (Tuning glLeanPass): two floats differ unless their bits are
    // equal (no float compare, whose flag transfer stalls the A9) or they
    // compare equal (+0 and -0, as before). Bit-equal NaNs now count as the
    // same: the merged draw sends the same bits either way.
    static bool g_fastCompare = false;
    static_assert(offsetof(native_renderer::DrawState, maxLod) - offsetof(native_renderer::DrawState, opacity) == 5u * sizeof(float),
                  "opacity, uvOffset, lodK, lodScale, maxLod side by side");
    static inline bool sameFloats(const native_renderer::DrawState &x, const native_renderer::DrawState &y)
    {
        if (g_fastCompare && sameBits<6u * sizeof(float)>(&x.opacity, &y.opacity)) // the six as bits at once
            return true;
        return x.opacity == y.opacity && x.uvOffset[0] == y.uvOffset[0] && x.uvOffset[1] == y.uvOffset[1] && x.lodK == y.lodK && x.lodScale == y.lodScale &&
               x.maxLod == y.maxLod;
    }
    static bool sameState(const Draw &a, const Draw &b)
    {
        const native_renderer::DrawState &x = a.state, &y = b.state;
        if (x.texture != y.texture || x.clamp != y.clamp || x.blend != y.blend || x.order != y.order || !sameFloats(x, y) ||
            x.background != y.background || x.backgroundFge != y.backgroundFge || x.noVertexFog != y.noVertexFog || x.fogged != y.fogged || x.writeDepth != y.writeDepth || x.noDepthWrite != y.noDepthWrite ||
            x.overlay != y.overlay || x.screen != y.screen || x.screenDepthTest != y.screenDepthTest || x.shadowVolume || y.shadowVolume ||
            x.reflectionSource != y.reflectionSource || x.reflectionSample != y.reflectionSample || x.refractionSample != y.refractionSample ||
            x.fresnel != y.fresnel || x.rim != y.rim || x.mirrorBlur != y.mirrorBlur || x.screenCopy != y.screenCopy || x.particle != y.particle || x.particleFine != y.particleFine || x.gp1Check != y.gp1Check || x.previousFrame != y.previousFrame || x.debugColour != y.debugColour ||
            x.lit != y.lit || x.skinPalette || y.skinPalette)
            return false;
        if (!sameBits<sizeof(x.reflectionTint)>(x.reflectionTint, y.reflectionTint) || !sameBits<sizeof(x.mirrorRipple)>(x.mirrorRipple, y.mirrorRipple))
            return false;
        if ((x.lit || x.fresnel) && !sameBits<sizeof(x.light)>(x.light, y.light))
            return false;
        return true;
    }

    // ---- Round WV1: the world's shapes (see the members) ----------------------------------------------------------------
    bool Renderer::shapeMake(GLenum target, GLuint &buffer, const void *data, size_t bytes)
    {
        glGenBuffers(1, &buffer);
        glBindBuffer(target, buffer);
        uploadStream(target, data, bytes, GL_STATIC_DRAW); // (round 65b: written by the CPU)
        return buffer != 0;
    }
    // A waiting package to the GPU. False: no room (tried again at the next frame).
    bool Renderer::shapeCopy(int slot)
    {
        ShapeWait &w = shapesIn[static_cast<size_t>(slot)];
        native_renderer::ShapePackage &k = w.package;
        uint32_t live = 0; // pieces whose model is still there
        for (const native_renderer::ShapePiece &p : k.pieces)
            if (const Mesh *m = meshes.find(p.id); m && m->waiting == slot)
                ++live;
        if (live && !k.vertices.empty() && !k.indices.empty())
        {
            int at;
            if (!shapeBlocksFree.empty())
                at = shapeBlocksFree.back(), shapeBlocksFree.pop_back();
            else
                at = static_cast<int>(shapeBlocks.size()), shapeBlocks.emplace_back();
            ShapeBlock &b = shapeBlocks[static_cast<size_t>(at)];
            b.pieces = live;
            b.bytes = k.vertices.size() * sizeof(native_renderer::Vertex) + k.indices.size() * sizeof(uint16_t);
            shapeMake(GL_ARRAY_BUFFER, b.vertexBuffer, k.vertices.data(), k.vertices.size() * sizeof(native_renderer::Vertex));
            shapeMake(GL_ELEMENT_ARRAY_BUFFER, b.indexBuffer, k.indices.data(), k.indices.size() * sizeof(uint16_t));
            if (px98.every) // round IN1: the world's shapes (WV1) in the pixel estimate too (each piece's triangles, unindexed)
                for (const native_renderer::ShapePiece &p : k.pieces)
                {
                    std::vector<float> &out = px98.pos[p.id];
                    out.clear();
                    for (uint32_t i = 0; i < p.indexCount && static_cast<size_t>(p.firstIndex) + i < k.indices.size(); ++i)
                    {
                        const uint32_t v = k.indices[static_cast<size_t>(p.firstIndex) + i];
                        if (v >= k.vertices.size())
                            break;
                        out.push_back(k.vertices[v].x), out.push_back(k.vertices[v].y), out.push_back(k.vertices[v].z);
                    }
                }
            b.list = std::move(k.indices);
            shapeBytes += b.bytes;
            stats.shapeBytes += b.bytes;
            cache.buffer = ~0u;
            for (const native_renderer::ShapePiece &p : k.pieces)
            {
                Mesh *m = meshes.find(p.id);
                if (!m || m->waiting != slot)
                    continue; // its model left while it waited
                m->waiting = -1;
                m->shapePool = at;
                m->first = p.firstIndex;
                m->count = p.indexCount;
                m->minAlpha = p.minAlpha;
                m->maxAlpha = p.maxAlpha;
                m->box = p.indexCount && std::isfinite(p.lo[0] + p.lo[1] + p.lo[2] + p.hi[0] + p.hi[1] + p.hi[2]);
                std::memcpy(m->lo, p.lo, sizeof(m->lo));
                std::memcpy(m->hi, p.hi, sizeof(m->hi));
            }
        }
        else
            for (const native_renderer::ShapePiece &p : k.pieces)
                if (Mesh *m = meshes.find(p.id); m && m->waiting == slot)
                    m->waiting = -1; // (empty pieces: nothing to draw)
        ++stats.shapePackages;
        w.package = native_renderer::ShapePackage{};
        w.live = false;
        shapeSlots.push_back(slot);
        return true;
    }
    void Renderer::shapesTake()
    {
        for (native_renderer::ShapePackage &k : shapesNew)
        {
            int slot;
            if (!shapeSlots.empty())
                slot = shapeSlots.back(), shapeSlots.pop_back();
            else
                slot = static_cast<int>(shapesIn.size()), shapesIn.emplace_back();
            for (const native_renderer::ShapePiece &p : k.pieces)
            {
                Mesh &m = meshes[p.id];
                m = Mesh{};
                m.indexed = true;
                m.waiting = slot;
                m.count = p.indexCount;
            }
            shapesIn[static_cast<size_t>(slot)].package = std::move(k);
            shapesIn[static_cast<size_t>(slot)].live = true;
            shapeOrder.push_back(slot);
        }
        shapesNew.clear();
        for (const uint64_t id : shapesGone)
        {
            Mesh *m = meshes.find(id);
            if (!m)
                continue;
            if (m->shapePool >= 0)
            {
                ShapeBlock &b = shapeBlocks[static_cast<size_t>(m->shapePool)];
                if (--b.pieces == 0u)
                {
                    shapeBytes -= b.bytes;
                    deadBuffers.push_back(b.vertexBuffer); // (vitaGL frees a buffer once the GPU is past it)
                    deadBuffers.push_back(b.indexBuffer);
                    shapeBlocksFree.push_back(m->shapePool);
                    b = ShapeBlock{};
                    cache.buffer = ~0u;
                }
            }
            meshes.erase(id);
        }
        shapesGone.clear();
        for (Upload &u : texturesNew)
        {
            texturesInBytes += u.bytes.size();
            texturesIn.push_back(std::move(u));
        }
        texturesNew.clear();
        for (const uint64_t key : texturesGone)
        {
            for (size_t i = 0; i < texturesIn.size(); ++i)
                if (texturesIn[i].id == key)
                {
                    texturesInBytes -= texturesIn[i].bytes.size();
                    texturesIn.erase(texturesIn.begin() + static_cast<std::ptrdiff_t>(i));
                    break;
                }
            if (Texture *t = textures.find(key))
            {
                if (t->name)
                    deadTextures.push_back(t->name);
                if (t->swz)
                    deadTextures.push_back(t->swz);
                forget(*t);
                textures.erase(key);
            }
        }
        texturesGone.clear();
    }
    // What the frame names and is not on the GPU yet first, then what waits, in the order it came; up to a time a frame (at
    // least one thing). The rest comes at the next frames: the draws that name it are left out until then (shapeLate /
    // textureLate), the others are drawn.
    void Renderer::shapesFrame()
    {
        shapeJoinAt = 0;
        if (shapeOrder.empty() && texturesIn.empty())
            return;
        const uint64_t start = native_renderer::nowUs();
        const uint64_t limit = memberMesh.size() > 200u ? 5000u : 15000u; // the world on screen / a loading screen
        bool any = false;
        const auto time = [&] { return !any || native_renderer::nowUs() - start < limit; };
        const auto texture = [&](size_t i)
        {
            Upload u = std::move(texturesIn[i]);
            texturesIn.erase(texturesIn.begin() + static_cast<std::ptrdiff_t>(i));
            texturesInBytes -= u.bytes.size();
            uploadTexture(u.id, u.width, u.height, u.bytes.data(), u.levels);
            ++stats.keptTextures;
            stats.keptTextureBytes += u.bytes.size();
            any = true;
        };
        if (!texturesIn.empty())
            for (const Draw &d : draws)
            {
                if (!(d.state.texture & native_renderer::kKeptTexture) || textures.find(d.state.texture))
                    continue;
                for (size_t i = 0; i < texturesIn.size(); ++i)
                    if (texturesIn[i].id == d.state.texture)
                    {
                        if (time())
                            texture(i);
                        break;
                    }
                if (!time() || texturesIn.empty())
                    break;
            }
        if (!shapeOrder.empty())
            for (const uint64_t id : memberMesh)
            {
                if (!isShape(id))
                    continue;
                const Mesh *m = meshes.find(id);
                if (!m || m->waiting < 0 || !shapesIn[static_cast<size_t>(m->waiting)].live)
                    continue;
                if (!time())
                    break;
                shapeCopy(m->waiting);
                any = true;
            }
        while (!shapeOrder.empty() && time())
        {
            const int slot = shapeOrder.front();
            if (shapesIn[static_cast<size_t>(slot)].live)
            {
                if (!shapeCopy(slot))
                    break; // no room: at a later frame
                any = true;
            }
            shapeOrder.pop_front();
        }
        while (!texturesIn.empty() && (time() || texturesInBytes > kTexturesInMax)) // (a load's burst: main RAM has its limit too)
            texture(0);
        stats.shapeUs += native_renderer::nowUs() - start;
    }
    // Pieces' lists side by side in this frame's join buffer.
    bool Renderer::shapeJoinRun(size_t from, size_t to, uint32_t total, uint32_t &first)
    {
        const size_t b = static_cast<size_t>(arenaFrame % 3u);
        if (shapeJoinAt + total > kShapeJoin)
        {
            ++stats.shapeJoinFull;
            return false;
        }
        if (!shapeJoin[b])
        {
            glGenBuffers(1, &shapeJoin[b]);
            glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, shapeJoin[b]);
            glBufferData(GL_ELEMENT_ARRAY_BUFFER, static_cast<GLsizeiptr>(static_cast<size_t>(kShapeJoin) * sizeof(uint16_t)), nullptr, GL_DYNAMIC_DRAW);
#if defined(PS2X_NATIVE_VITA)
            shapeJoinMap[b] = static_cast<uint8_t *>(glMapBuffer(GL_ELEMENT_ARRAY_BUFFER, GL_WRITE_ONLY));
            glUnmapBuffer(GL_ELEMENT_ARRAY_BUFFER);
            if (!shapeJoinMap[b])
            {
                glDeleteBuffers(1, &shapeJoin[b]);
                shapeJoin[b] = 0;
                return false;
            }
#endif
        }
        first = shapeJoinAt;
        uint32_t at = first;
        for (size_t j = from; j < to;)
        {
            // Neighbours in the pool's list together.
            const Mesh *m = plan[j].mesh;
            uint32_t count = m->count;
            size_t e = j + 1;
            while (e < to && plan[e].mesh->first == m->first + count)
                count += plan[e++].mesh->count;
            const uint16_t *list = shapeBlocks[static_cast<size_t>(m->shapePool)].list.data() + m->first;
#if defined(PS2X_NATIVE_VITA)
            std::memcpy(shapeJoinMap[b] + static_cast<size_t>(at) * sizeof(uint16_t), list, static_cast<size_t>(count) * sizeof(uint16_t));
#else
            glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, shapeJoin[b]);
            glBufferSubData(GL_ELEMENT_ARRAY_BUFFER, static_cast<GLintptr>(at) * 2, static_cast<GLsizeiptr>(count) * 2, list);
#endif
            at += count;
            j = e;
        }
        shapeJoinAt = at;
        stats.shapeJoinIndices += total;
        return true;
    }
    void Renderer::drawRun(const Planned &planned, const Mesh &mesh, GLint firstVertex)
    {
        gpu86::drew(); // (round GX1)
        const uint32_t count = diagHalf(planned.mergedCount);
        if (!planned.shapeRun)
        {
            glDrawArrays(GL_TRIANGLES, firstVertex, static_cast<GLsizei>(count));
            return;
        }
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, planned.shapeRun == 1 ? shapeBlocks[static_cast<size_t>(mesh.shapePool)].indexBuffer : shapeJoin[arenaFrame % 3u]);
        glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(count), GL_UNSIGNED_SHORT, reinterpret_cast<const void *>(static_cast<uintptr_t>(planned.runFirst) * sizeof(uint16_t)));
        ++stats.shapeDraws;
        stats.shapeTriangles += count / 3u;
    }

    void Renderer::planFrame()
    {
        const size_t n = drawOrder.size();
        plan.assign(n, Planned{});
        // Round 98 (Tuning glNoFog98): the fog's start, when the draws' greatest depths are wanted.
        const float fogFar98 = native_renderer::tuning().glNoFog98 && fog.enabled && fog.width > 0.0f ? fog.start : 0.0f;
        const bool ahead = native_renderer::tuning().glLeanPass; // round 74: the next draws' records and lookups asked for ahead
        g_fastCompare = ahead;
        for (size_t k = 0; k < n; ++k)
        {
            if (ahead)
            {
                if (k + 8u < n)
                    __builtin_prefetch(&drawAt(k + 8u));
                if (k + 4u < n)
                {
                    const Draw &next = drawAt(k + 4u);
                    meshes.prefetch(meshAt(k + 4u));
                    if (next.state.texture && recAt(k + 4u) != recAt(k + 3u))
                        textures.prefetch(next.state.texture);
                }
            }
            const Draw &d = drawAt(k);
            Planned &p = plan[k];
            // Round 116: a record's later members (one after the other in
            // the order) have its texture: looked up once a record.
            const bool sameRecord = k > 0u && recAt(k) == recAt(k - 1u);
            Mesh *m = meshes.find(meshAt(k));
            if ((!m || m->waiting >= 0) && isShape(meshAt(k)))
                ++stats.shapeLate;
            if (m && m->count && m->waiting < 0)
            {
                m->used = arenaFrame;
                p.mesh = m;
                p.minAlpha = m->dynamic ? 0 : m->minAlpha;
                p.maxAlpha = m->dynamic ? 0xFF : m->maxAlpha;
                if (d.state.background && m->box && !m->dynamic && !m->skinned)
                {
                    // Round 75: the least clip w over the box (c.w is linear in
                    // the position: least at the corner each axis picks by its sign).
                    const float *c = d.clip;
                    float w = c[15];
                    for (int a = 0; a < 3; ++a)
                        w += c[4 * a + 3] * (c[4 * a + 3] >= 0.0f ? m->lo[a] : m->hi[a]);
                    p.minW = std::isfinite(w) ? w : -1.0f;
                }
                if (fogFar98 > 0.0f && m->box && !m->dynamic && !m->skinned && d.state.order < 16u)
                {
                    // Round 98 (Tuning glNoFog98): the greatest clip w over the box
                    // (the corner each axis picks by its coefficient's sign).
                    const float *c = d.clip;
                    float w = c[15];
                    for (int a = 0; a < 3; ++a)
                        w += c[4 * a + 3] * (c[4 * a + 3] >= 0.0f ? m->hi[a] : m->lo[a]);
                    p.maxW = std::isfinite(w) && w > 0.0f ? w : -1.0f;
                }
            }
            if (sameRecord)
                p.tex = plan[k - 1u].tex;
            else if (d.state.texture)
                if (Texture *t = textures.find(d.state.texture))
                {
                    t->used = arenaFrame;
                    p.tex = t;
                }
            if ((d.state.texture & native_renderer::kKeptTexture) && !p.tex && p.mesh) // not there yet: this draw at a later frame
            {
                p.mesh = nullptr;
                ++stats.textureLate;
            }
            // Round 45: a frame's own mesh drawn with the GS alpha test, whose
            // texture's least alpha cannot fail it (or untextured): its least
            // and greatest vertex alpha read from the frame's arena once (on
            // the console's route ~65% of the second passes were on meshes of
            // unknown alpha). Only these meshes, once a frame each.
            // Round 98 (Tuning glUntex98): a small untextured frame mesh (the
            // full-screen tints and veils): its vertex alphas read, so that one
            // whose least alpha cannot be cut is drawn without the discard.
            if (m && m->dynamic && !m->indexed && m->count && m->count <= 64u && !d.state.texture && !(d.state.alphaTest & 1u) &&
                native_renderer::tuning().glUntex98 && static_cast<size_t>(m->first) + m->count <= arena.size())
            {
                if (m->alphaFrame != arenaFrame)
                {
                    const native_renderer::Vertex *v = arena.data() + m->first;
                    uint8_t lo = 0xFF, hi = 0;
                    for (uint32_t i = 0; i < m->count; ++i)
                        lo = std::min(lo, v[i].a), hi = std::max(hi, v[i].a);
                    m->alphaFrame = arenaFrame;
                    m->frameMinAlpha = lo;
                    m->frameMaxAlpha = hi;
                }
                p.minAlpha = m->frameMinAlpha;
                p.maxAlpha = m->frameMaxAlpha;
            }
            if (m && m->dynamic && !m->indexed && m->count && native_renderer::tuning().alphaTestMerge && native_renderer::tuning().alphaTest)
            {
                const uint32_t at = d.state.alphaTest;
                if ((at & 1u) && !d.state.fresnel && (!d.state.texture || p.tex))
                {
                    const float aref = static_cast<float>((at >> 4) & 0xFFu) / 128.0f;
                    const bool texOk = !p.tex || static_cast<float>(p.tex->minAlpha) / 255.0f * 2.0f >= aref || p.tex->maxAlpha != 0xFFu;
                    if (texOk && m->alphaFrame != arenaFrame && static_cast<size_t>(m->first) + m->count <= arena.size())
                    {
                        const native_renderer::Vertex *v = arena.data() + m->first;
                        uint8_t lo = 0xFF, hi = 0;
                        for (uint32_t i = 0; i < m->count; ++i)
                        {
                            lo = std::min(lo, v[i].a);
                            hi = std::max(hi, v[i].a);
                        }
                        m->alphaFrame = arenaFrame;
                        m->frameMinAlpha = lo;
                        m->frameMaxAlpha = hi;
                    }
                    if (m->alphaFrame == arenaFrame)
                    {
                        p.minAlpha = m->frameMinAlpha;
                        p.maxAlpha = m->frameMaxAlpha;
                    }
                }
            }
        }
        // Round 87 (SOTC_PASS87_LOG=<n>): every n frames, the frame's draws by
        // layer: count, vertices, blends (opaque / normal / additive /
        // subtract), screen-space draws, the full program's kinds (2 mirror,
        // 3 water, 4 screen copy, 5 last frame), volumes, alpha-tested,
        // background: what each segment of the picture carries.
        static const int passLog = ps2_diag::env("SOTC_PASS87_LOG") ? std::atoi(ps2_diag::env("SOTC_PASS87_LOG")) : 0;
        if (passLog > 0 && arenaFrame % static_cast<uint64_t>(passLog) == 0u)
        {
            struct L
            {
                unsigned draws = 0, verts = 0, blend[4] = {}, screen = 0, kind[6] = {}, vol = 0, at = 0, bg = 0, skinned = 0;
            };
            std::map<uint32_t, L> layers;
            for (size_t k = 0; k < n; ++k)
            {
                const Draw &d = drawAt(k);
                L &l = layers[d.state.order];
                ++l.draws;
                l.verts += plan[k].mesh ? plan[k].mesh->count : 0u;
                ++l.blend[std::min<unsigned>(static_cast<unsigned>(d.state.blend), 3u)];
                l.screen += d.state.screen || d.state.screenDepthTest;
                const int kind = d.state.previousFrame ? 5 : d.state.reflectionSample ? 2 : d.state.refractionSample ? 3 : d.state.screenCopy ? 4 : 0;
                ++l.kind[kind];
                l.vol += d.state.shadowVolume;
                l.at += (d.state.alphaTest & 1u) ? 1u : 0u;
                l.bg += d.state.background;
                l.skinned += plan[k].mesh && plan[k].mesh->skinned;
            }
            std::string line = "[pass87] frame " + std::to_string(arenaFrame) + ":";
            for (const auto &[order, l] : layers)
            {
                char b[200];
                std::snprintf(b, sizeof b, " L%u d%u v%u b%u/%u/%u/%u s%u k%u/%u/%u/%u vol%u at%u bg%u sk%u;", order, l.draws, l.verts, l.blend[2], l.blend[0], l.blend[1], l.blend[3],
                              l.screen, l.kind[2], l.kind[3], l.kind[4], l.kind[5], l.vol, l.at, l.bg, l.skinned);
                line += b;
            }
            std::fprintf(stderr, "%s\n", line.c_str());
        }
        {
            const double now = std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count();
            if (shadowStats.since == 0.0)
                shadowStats.since = now;
            if (++shadowStats.frames % 300u == 0u)
            {
                const double secs = std::max(now - shadowStats.since, 1e-3);
                std::fprintf(stderr, "[shadow] %llu frames in %.1f s: volumes %.1f/s (%.0f vertices/s), darken passes %.1f/s, frames with volumes %llu; "
                                     "body shadows %d, shadows %d; alpha-test second passes %.1f/s (%.1f/s on meshes of unknown least alpha), %.1f/s drawn in one pass (all under AREF); "
                                     "r87: volumes ISP-only %.1f/s, masks without the break %.1f/s, background at 256 %.1f/s\n",
                             (unsigned long long)shadowStats.frames, secs, shadowStats.volumes / secs, shadowStats.vertices / secs, shadowStats.darkens / secs,
                             (unsigned long long)shadowStats.framesWithVolumes, native_renderer::tuning().bodyShadows ? 1 : 0, native_renderer::tuning().shadows ? 1 : 0,
                             shadowStats.alphaSecond / secs, alphaStats.secondUnknown / secs, alphaStats.merged / secs, shadowStats.ispVolumes / secs, shadowStats.maskFused / secs, (bgSmallFrames - bgSmallLogged) / secs);
                bgSmallLogged = bgSmallFrames;
                const double fr = 300.0;
                std::fprintf(stderr, "[r88] per frame: opaque88 %d: blending off %.1f draws (%.0f vertices); Normal-blend draws without discard kept blended: alpha under 1 %.1f (%.0f vertices), "
                                     "alpha not known %.1f (%.0f vertices), the picture's alpha kept %.1f | mirror88 %d: mirrors %.2f, at 256 x 256 %.2f\n",
                             native_renderer::tuning().glOpaque88 ? 1 : 0, r88Stats.opaque / fr, r88Stats.opaqueVerts / fr, r88Stats.blended / fr, r88Stats.blendedVerts / fr,
                             r88Stats.unknown / fr, r88Stats.unknownVerts / fr, r88Stats.keepAlpha / fr, native_renderer::tuning().glMirror88 ? 1 : 0, r88Stats.mirrors / fr, r88Stats.mirrorLow / fr);
                r88Stats = {};
                std::fprintf(stderr, "[r92] per frame: noscreen92 %d: %.1f draws (%.0f vertices) without the screen varying | diag92 frames px %llu tex %llu half %llu (%.0f vertices a frame left out)\n",
                             native_renderer::tuning().glNoScreen92 ? 1 : 0, r92Stats.noScreen / fr, r92Stats.noScreenVerts / fr, (unsigned long long)r92Stats.px,
                             (unsigned long long)r92Stats.tex, (unsigned long long)r92Stats.half, r92Stats.halfCut / fr);
                std::fprintf(stderr, "[gp1] per frame: gp1 %d: %.1f particle draws (%.0f vertices) through the particles' program\n", native_renderer::tuning().gp1Particles ? 1 : 0,
                             gp1Stats.draws / fr, gp1Stats.verts / fr);
                std::fprintf(stderr, "[gx2] per frame: gx2bg %d: %.1f background draws through the guard's AT programs (%.1f without the fog mix) | gx2soft %d: %.1f plain SOFT "
                                     "draws through the particles' program (%.1f without the mix) | gx2nofog %d | gx2last %d: last scenes without the depth load %.2f "
                                     "(needing it %.2f) | gx2store %d: scenes before them without the store %.2f (not armed %.2f), broken %llu\n",
                             native_renderer::tuning().gx2Bg ? 1 : 0, gx2Stats.bg / fr, gx2Stats.bgNoFog / fr, native_renderer::tuning().gx2Soft ? 1 : 0, gx2Stats.soft / fr,
                             gx2Stats.softNoFog / fr, native_renderer::tuning().gx2NoFog ? 1 : 0, native_renderer::tuning().gx2Last ? 1 : 0, gx2Stats.last / fr,
                             gx2Stats.lastNeeded / fr, native_renderer::tuning().gx2Store ? 1 : 0, gx2Stats.store / fr, gx2Stats.storeSkipped / fr,
                             (unsigned long long)gx2Stats.broken);
                {
                    const uint64_t broken = gx2Stats.broken;
                    gx2Stats = {};
                    gx2Stats.broken = broken; // (a count since the start: must stay 0)
                }
                std::fprintf(stderr, "[gx3] per frame: gx3fur %d: %.1f fur shells left out, %.1f kept | gx3bloom %d: %.2f bloom chains from the 64 x 64 mask | "
                                     "gx3blur %d: %.2f screen blurs with half the copies (%.2f copies left out) | render scale %.2f\n",
                             native_renderer::tuning().gx3Fur ? 1 : 0, gx3Stats.furCut / fr, gx3Stats.furKept / fr, native_renderer::tuning().gx3Bloom ? 1 : 0,
                             gx3Stats.bloom / fr, native_renderer::tuning().gx3Blur ? 1 : 0, gx3Stats.blurs / fr, gx3Stats.blurCut / fr,
                             static_cast<double>(native_renderer::tuning().renderScale));
                gx3Stats = {};
                gp1Stats = {};
                std::fprintf(stderr, "[gx1] per frame: gx1at %d: %.1f first passes, %.1f second passes through the AT programs | gx1empty %d: %.1f draws (%.0f vertices) left out (every pixel cut) | gx1depth %d: last scenes without the depth load %.2f (needing it %.2f)\n",
                             native_renderer::tuning().gx1At ? 1 : 0, gx1Stats.first / fr, gx1Stats.second / fr, native_renderer::tuning().gx1Empty ? 1 : 0, gx1Stats.empty / fr,
                             gx1Stats.emptyVerts / fr, native_renderer::tuning().gx1Depth ? 1 : 0, gx1Stats.noDepth / fr, gx1Stats.depthNeeded / fr);
                gx1Stats = {};
                std::fprintf(stderr, "[gp2] per frame: gp2 %d: %.2f particle layers at half size (%.1f draws, %.0f vertices; %.1f pictures of area each); left in the picture: %.2f with other draws, "
                                     "%.2f under %.2f pictures (%.1f each), %.2f fogged by depth, %.2f mostly Additive; %.1f draws without their texture left out\n",
                             native_renderer::tuning().gp2HalfParticles ? 1 : 0, gp2Stats.layers / fr, gp2Stats.draws / fr, gp2Stats.verts / fr,
                             gp2Stats.layers ? gp2Stats.pictures / static_cast<double>(gp2Stats.layers) : 0.0, gp2Stats.mixed / fr, gp2Stats.few / fr, gp2MinPictures(),
                             gp2Stats.few ? gp2Stats.fewPictures / static_cast<double>(gp2Stats.few) : 0.0, gp2Stats.fogged / fr, gp2Stats.additive / fr, gp2Stats.noTex / fr);
                gp2Stats = {};
                std::fprintf(stderr, "[hy1] per frame: hy1 %d: %.1f water draws, %.2f screen copies, %.1f LOD draws through their own programs | layers at half size: %.2f with other draws (%.2f with some "
                                     "before the particles), %.2f mostly Additive (%.1f pictures of area each, 12 counted at most) | left in the picture: %.2f with draws in the way (%.1f pictures each), %.2f under 2.5 pictures\n",
                             native_renderer::tuning().hy1, hy1Stats.water / fr, hy1Stats.copies / fr, hy1Stats.lod / fr, hy1Stats.mixed / fr, hy1Stats.leads / fr, hy1Stats.additive / fr,
                             hy1Stats.mixed + hy1Stats.additive ? hy1Stats.pictures / static_cast<double>(hy1Stats.mixed + hy1Stats.additive) : 0.0, hy1Stats.blocked / fr,
                             hy1Stats.blocked ? hy1Stats.blockedPictures / static_cast<double>(hy1Stats.blocked) : 0.0, hy1Stats.small / fr);
                hy1Stats = {};
                std::fprintf(stderr, "[mi1] per frame: mi1 %d: %.2f layers split at a draw in the way, %.2f runs of them at half size (%.1f pictures of area each, 12 counted at most); %.2f half-size pictures "
                                     "tested by the GPU's depth, %.2f of them at a third\n",
                             native_renderer::tuning().mi1, mi1Stats.layers / fr, mi1Stats.runs / fr, mi1Stats.runs ? mi1Stats.pictures / static_cast<double>(mi1Stats.runs) : 0.0, mi1Stats.depth / fr, mi1Stats.third / fr);
                mi1Stats = {};
#if defined(PS2X_NATIVE_VITA) // (round VX1: the other hosts have no GPU busy time nor vitaGL)
                std::fprintf(stderr, "[hy2] hy2 %d: %llu of %.0f frames in the small picture (%ux%u; %s), %llu changes, %llu frames since the start; GPU busy %.1f ms the last frame; %u render targets\n",
                             native_renderer::tuning().hy2, (unsigned long long)lowFrames, fr, kLowW, kLowH, lowReady ? "made" : lowRefused ? "refused" : "not made",
                             (unsigned long long)lowChanges, (unsigned long long)lowTotal, gpu86::g_frameBusyUs / 1000.0, static_cast<unsigned>(vgl_celo_rt_count));
#endif
                lowFrames = 0;
                r92Stats = {};
                std::fprintf(stderr, "[r93] per frame: mirror93 %d: mirrors skipped %.2f, drawn %.2f | atop93 %d: blending off %.1f draws (%.0f vertices; alpha test at AREF >= 0x80 %.1f, cut with least alpha 1 %.1f); "
                                     "alpha test first passes by AREF <0x40 %.1f <0x80 %.1f =0x80 %.1f >0x80 %.1f, kept blended %.1f (%.0f vertices) | post93 %d: %.2f | blur93 %d: %.2f | glow93 %d: %.2f\n",
                             native_renderer::tuning().glMirror93 ? 1 : 0, r93Stats.mirrorSkip / fr, r93Stats.mirrorDrawn / fr, native_renderer::tuning().glAtOpaque93 ? 1 : 0,
                             r93Stats.atop / fr, r93Stats.atopVerts / fr, r93Stats.atopTest / fr, r93Stats.atopLeast / fr, r93Stats.aref[0] / fr, r93Stats.aref[1] / fr, r93Stats.aref[2] / fr,
                             r93Stats.aref[3] / fr, r93Stats.atBlended / fr, r93Stats.atBlendedVerts / fr, native_renderer::tuning().glPost93 ? 1 : 0, r93Stats.post / fr,
                             native_renderer::tuning().glBlur93 ? 1 : 0, r93Stats.blur / fr,
                             native_renderer::tuning().glGlow93 ? 1 : 0, r93Stats.glow / fr);
                r93Stats = {};
                std::fprintf(stderr, "[w1] per frame: mirror blurred %.2f (SOTC_WATER %d)\n", w1Stats.blurred / fr, mirrorBlurOn() ? 1 : 0);
                w1Stats = {};
                std::fprintf(stderr, "[r94] per frame: bgcopy94 %d: %.2f | glow94 %d: %.2f | fx94 %d: shadows %.2f, glow in the atlas %.2f, water copy %.2f (fused into the copy %.2f), 2-pass copies %.2f, empty picture scenes skipped %.2f | bloom94 %d: %.2f (composite from the atlas %.2f), history moves %llu\n",
                             native_renderer::tuning().glBgCopy94 ? 1 : 0, r94Stats.bgCopy / fr, native_renderer::tuning().glGlow94 ? 1 : 0, r94Stats.glow / fr,
                             native_renderer::tuning().glFx94 ? 1 : 0, r94Stats.fxShadow / fr, r94Stats.fxGlow / fr, r94Stats.fxWater / fr, r94Stats.fxFuse / fr, r94Stats.copies / fr, r94Stats.emptyPass / fr,
                             native_renderer::tuning().glBloom94 ? 1 : 0, r94Stats.bloom / fr, r94Stats.bloomDirect / fr, (unsigned long long)r94Stats.histMove);
                r94Stats = {};
                std::fprintf(stderr, "[r98] per frame: at98 %d: second passes with LESS %.1f | untex98 %d: untextured draws %.1f | glow98 %d: %.2f | nofog98 %d: %.1f | lod0_98 %d: %.1f | psoft98 %d: %.1f | diag98 class %d: draws left out %.1f\n",
                             native_renderer::tuning().glAt98 ? 1 : 0, r98Stats.atLess / fr, native_renderer::tuning().glUntex98 ? 1 : 0, r98Stats.untex / fr,
                             native_renderer::tuning().glGlow98 ? 1 : 0, r98Stats.glow / fr, native_renderer::tuning().glNoFog98 ? 1 : 0, r98Stats.noFog / fr,
                             native_renderer::tuning().glLod0_98 ? 1 : 0, r98Stats.lod0 / fr, native_renderer::tuning().glPlainSoft98 ? 1 : 0, r98Stats.plainSoft / fr, diag98Class,
                             diag98Skipped / fr);
                r98Stats = {};
                diag98Skipped = 0;
                alphaStats = {};
                const uint64_t last = shadowStats.lastFrame;
                shadowStats = {};
                shadowStats.since = now;
                shadowStats.lastFrame = last;
            }
        }
        // Round GX3 (Tuning gx3Fur, a player option, default off): fewer fur
        // shells. A colossus's fur is a stack of shells: runs of draws one after
        // the other in a layer, skinned, alpha-tested, each run its own texture
        // and the same meshes (the same vertex counts in the same order; Valus's
        // fight: three runs of 5 drawn packets, ~0.6 Mpx each, twice with the
        // alpha test's second pass). Every other shell inside a stack is left
        // out (never the first or the last), and the shell after one left out
        // is drawn at SOTC_GX3_FUR_ALPHA x its opacity (default 1.25: more of
        // its texels over the cut-out, so the fur stays about as thick).
        if (native_renderer::tuning().gx3Fur && n)
        {
            static const float furAlpha = []
            {
                const char *e = ps2_diag::env("SOTC_GX3_FUR_ALPHA");
                return e ? std::clamp(static_cast<float>(std::atof(e)), 1.0f, 4.0f) : 1.25f;
            }();
            // A draw that may be a shell's: its mesh skinned (or none: drawn nothing this frame).
            auto shellDraw = [&](size_t j)
            {
                const Draw &d = drawAt(j);
                const Mesh *m = plan[j].mesh;
                return (d.state.alphaTest & 1u) && d.state.texture && !d.state.overlay && !d.state.screen && !d.state.background && !d.state.shadowVolume &&
                       d.state.blend != native_renderer::Blend::Additive && (!m || m->skinned);
            };
            furRecs.clear();
            for (size_t k = 0; k < n;)
            {
                const Draw &d = drawAt(k);
                size_t e = k + 1u;
                bool shell = shellDraw(k);
                if (shell)
                    while (e < n && drawAt(e).state.order == d.state.order && drawAt(e).state.texture == d.state.texture && shellDraw(e))
                        ++e;
                uint64_t sig = 0;
                unsigned drawn = 0;
                for (size_t j = k; shell && j < e; ++j)
                    if (const Mesh *m = plan[j].mesh)
                    {
                        sig = sig * 1000003ull + m->count + 1u;
                        ++drawn;
                    }
                shell = shell && drawn > 0u;
                int chain = -1;
                if (shell)
                {
                    chain = 0;
                    if (!furRecs.empty())
                    {
                        const FurRec &p = furRecs.back();
                        if (p.chain >= 0 && p.end == k && p.layer == d.state.order && p.tex != d.state.texture && p.sig == sig)
                            chain = p.chain + 1;
                    }
                }
                furRecs.push_back({k, e, d.state.order, d.state.texture, sig, chain});
                k = e;
            }
            for (size_t i = 0; i < furRecs.size(); ++i)
            {
                const FurRec &c = furRecs[i];
                if (c.chain <= 0)
                    continue;
                const bool last = i + 1u == furRecs.size() || furRecs[i + 1u].chain != c.chain + 1;
                if ((c.chain & 1) && !last)
                {
                    for (size_t j = c.first; j < c.end; ++j)
                        plan[j].mesh = nullptr;
                    ++gx3Stats.furCut;
                }
                else
                {
                    if ((c.chain - 1) & 1) // the one before was left out
                        for (size_t j = c.first; j < c.end; ++j)
                            plan[j].opacity = furAlpha;
                    ++gx3Stats.furKept;
                }
            }
        }
        static const bool log = ps2_diag::env("SOTC_GL_DRAW_LOG") != nullptr;
        if (log)
        {
            drawStats.draws += n;
            if (++drawStats.frames % 300u == 0u)
            {
                const double f = 300.0;
                std::fprintf(stderr, "[gl:draws] per frame: draws %.0f, GL draw calls %.0f (all passes), merged away %.0f in %.0f ranges + %.0f joined, "
                                     "no-discard %.0f, discard %.0f (%.0f writing depth), soft cut %.0f, vertex buffer switches %.0f\n",
                             drawStats.draws / f, drawStats.calls / f, drawStats.merged / f, drawStats.ranges / f, drawStats.indexed / f,
                             drawStats.noDiscard / f, drawStats.cut / f, drawStats.cutDepth / f, drawStats.soft / f, drawStats.bufferSwitches / f);
                std::fprintf(stderr, "[gl:cut] per frame: vertices through discard %.0f, soft cut %.0f, no cut %.0f, the full program %.0f | the full program's calls by textured 0-5: %.0f %.0f %.0f %.0f %.0f %.0f | depth-writing discards: alpha test %.0f, layer 1's near plane %.0f, least alpha not known: frame mesh %.0f, fresnel %.0f, other %.0f; under 0.03 %.0f | layer 1's near plane: %.0f draws, %.0f wholly past it\n",
                             drawStats.vertsCut / f, drawStats.vertsSoft / f, drawStats.vertsPlain / f, drawStats.vertsMain / f, drawStats.mainKind[0] / f,
                             drawStats.mainKind[1] / f, drawStats.mainKind[2] / f, drawStats.mainKind[3] / f, drawStats.mainKind[4] / f, drawStats.mainKind[5] / f,
                             drawStats.cutWhy[0] / f, drawStats.cutWhy[1] / f, drawStats.cutWhy[2] / f, drawStats.cutWhy[3] / f, drawStats.cutWhy[4] / f, drawStats.cutWhy[5] / f, drawStats.guarded / f, drawStats.guardOff / f);
                const uint64_t frames = drawStats.frames;
                drawStats = {};
                drawStats.frames = frames;
            }
        }
        if (!native_renderer::tuning().glMergeDraws)
            return;
        auto plainMesh = [](const Mesh *m) { return m && !m->skinned && !m->indexed && m->dynamic; }; // (the frame's own)
        for (size_t k = 0; k < n;)
        {
            const Draw &lead = drawAt(k);
            const Mesh *m = plan[k].mesh;
            size_t end = k + 1;
            uint32_t total = m ? m->count : 0u;
            if (plainMesh(m))
                while (end < n)
                {
                    const Mesh *o = plan[end].mesh;
                    // One range: the frame's own meshes; at most what vitaGL's glDrawArrays takes (0xC000).
                    // Round 116: a member after another of its record merges
                    // as that one did (the same state and matrix bit for bit);
                    // the record's first comparison is made in full.
                    if (!plainMesh(o) || total + o->count > 0xC000u || plan[end].tex != plan[k].tex ||
                        !((end - 1u > k && recAt(end) == recAt(end - 1u)) || sameDraw(lead, drawAt(end))))
                        break;
                    total += o->count;
                    ++end;
                }
            if (m && m->shapePool >= 0 && m->waiting < 0)
            {
                // Round WV1: pieces of one package one after the other with the same state: one list.
                while (end < n)
                {
                    const Mesh *o = plan[end].mesh;
                    if (!o || o->shapePool != m->shapePool || o->waiting >= 0 || total + o->count > 0x18000u || plan[end].tex != plan[k].tex ||
                        !((end - 1u > k && recAt(end) == recAt(end - 1u)) || sameDraw(lead, drawAt(end))))
                        break;
                    total += o->count;
                    ++end;
                }
                if (end - k > 1)
                {
                    Planned &p = plan[k];
                    bool inPlace = true;
                    uint32_t next = m->first;
                    for (size_t j = k; j < end; ++j)
                    {
                        const Mesh *o = plan[j].mesh;
                        inPlace = inPlace && o->first == next;
                        next = o->first + o->count;
                        p.minAlpha = std::min(p.minAlpha, plan[j].minAlpha);
                        p.maxAlpha = std::max(p.maxAlpha, plan[j].maxAlpha);
                        p.minW = std::min(p.minW, plan[j].minW);
                        p.maxW = (p.maxW < 0.0f || plan[j].maxW < 0.0f) ? -1.0f : std::max(p.maxW, plan[j].maxW);
                    }
                    uint32_t first = m->first;
                    if (inPlace || shapeJoinRun(k, end, total, first))
                    {
                        p.shapeRun = inPlace ? 1 : 2;
                        p.runFirst = first;
                        p.mergedCount = total;
                        p.run = static_cast<uint32_t>(end - k);
                        for (size_t j = k + 1; j < end; ++j)
                            plan[j].run = 0;
                    }
                }
                k = end;
                continue;
            }
            if (end - k > 1)
            {
                Planned &p = plan[k];
                bool contiguous = true;
                uint32_t next = m->first;
                for (size_t j = k; j < end; ++j)
                {
                    const Mesh *o = plan[j].mesh;
                    contiguous = contiguous && o->first == next;
                    next = o->first + o->count;
                    p.minAlpha = std::min(p.minAlpha, plan[j].minAlpha);
                    p.maxAlpha = std::max(p.maxAlpha, plan[j].maxAlpha);
                    p.minW = std::min(p.minW, plan[j].minW); // (-1 if any is not known)
                    p.maxW = (p.maxW < 0.0f || plan[j].maxW < 0.0f) ? -1.0f : std::max(p.maxW, plan[j].maxW); // (round 98)
                }
                if (!contiguous)
                {
                    k = end; // drawn one by one
                    continue;
                }
                p.mergedCount = total;
                p.run = static_cast<uint32_t>(end - k);
                for (size_t j = k + 1; j < end; ++j)
                    plan[j].run = 0;
            }
            k = end;
        }
        mergeStats();
    }

    // Round 74 (SOTC_GL_MERGE_STATS=1, analysis): why two draws next to each
    // other in the frame's order were not drawn as one, counted a frame and
    // printed every 300 frames ([gl:merge]).
    void Renderer::mergeStats()
    {
        static const bool on = ps2_diag::env("SOTC_GL_MERGE_STATS") && std::atoi(ps2_diag::env("SOTC_GL_MERGE_STATS")) != 0;
        if (!on)
            return;
        enum
        {
            kLeaders, kSkinned, kIndexed, kVolume, kDynamic, kNoMesh, rVolume, rSkinSame, rSkinPalette, rSkinOther, rIndexed, rDynMix, rTex, rClipSameMesh, rClip,
            rState, rCap, rApart, rLayer, kCount
        };
        static const char *const names[kCount] = {"leaders", "skinned", "indexed", "volume", "dynamic", "nomesh", "|vol", "skin-sameall-but-tex/mesh",
                                                  "skin-palette", "skin-other", "indexed", "dyn/kept", "tex", "clip(same mesh)", "clip", "state", "cap", "apart", "layer"};
        static uint64_t counts[kCount] = {};
        static uint64_t frames = 0;
        const size_t n = drawOrder.size();
        const Draw *prev = nullptr;
        const Planned *prevPlan = nullptr;
        uint64_t prevMesh = 0;
        for (size_t k = 0; k < n; ++k)
        {
            const Planned &p = plan[k];
            const Draw &d = drawAt(k);
            if (!p.mesh)
            {
                ++counts[kNoMesh];
                continue;
            }
            if (!p.run)
            {
                prev = &d;
                prevPlan = &p;
                prevMesh = meshAt(k);
                continue;
            }
            ++counts[kLeaders];
            counts[kSkinned] += p.mesh->skinned;
            counts[kIndexed] += p.mesh->indexed && !p.mesh->skinned;
            counts[kVolume] += d.state.shadowVolume;
            counts[kDynamic] += p.mesh->dynamic;
            if (prev)
            {
                const Mesh *a = prevPlan->mesh, *b = p.mesh;
                int r;
                if (prev->state.order != d.state.order)
                    r = rLayer;
                else if (prev->state.shadowVolume || d.state.shadowVolume)
                    r = rVolume;
                else if (a->skinned || b->skinned)
                {
                    if (a->skinned && b->skinned)
                    {
                        native_renderer::DrawState x = prev->state, y = d.state;
                        const bool palette = x.skinPalette == y.skinPalette && x.skinPaletteCount == y.skinPaletteCount;
                        x.skinPalette = y.skinPalette = 0;
                        Draw dx(0, prev->clip, x), dy(0, d.clip, y);
                        dx.state.texture = dy.state.texture = 0;
                        r = !palette ? rSkinPalette : (sameDraw(dx, dy) ? rSkinSame : rSkinOther);
                    }
                    else
                        r = rSkinOther;
                }
                else if (a->indexed || b->indexed)
                    r = rIndexed;
                else if (a->dynamic != b->dynamic)
                    r = rDynMix;
                else if (prevPlan->tex != p.tex)
                    r = rTex;
                else if (!sameState(*prev, d))
                    r = rState;
                else if (!sameBits<sizeof(d.clip)>(prev->clip, d.clip))
                    r = prevMesh == meshAt(k) ? rClipSameMesh : rClip;
                else
                    r = rCap; // (the vertex cap, or a run apart not copied yet)
                ++counts[r];
            }
            prev = &d;
            prevPlan = &p;
            prevMesh = meshAt(k);
        }
        if (++frames % 300u != 0u)
            return;
        std::string line = "[gl:merge] per frame:";
        for (int i = 0; i < kCount; ++i)
        {
            char buf[64];
            std::snprintf(buf, sizeof buf, " %s %.1f", names[i], counts[i] / 300.0);
            line += buf;
            counts[i] = 0;
        }
        std::fprintf(stderr, "%s\n", line.c_str());
    }

    // A run's kept meshes copied side by side into a pool range of its own.
    // Round 45: the frame's GXM scenes, binds and depth traffic, a [gl:scenes]
    // line every 300 frames (the console's log; elsewhere SOTC_GL_SCENE_LOG=1).
    // Round 86: the host's present of the picture render kept (the swap:
    // vitaGL's display queue, which waits while the GPU is two frames behind).
    // Round WV1: a picture was shown. Different from the last one: its draws' meshes, textures and places, its own vertices.
    // The hash is made in render: presentNow runs after the frame's data went back to the game thread (round 86), which swaps `draws` and
    // `arena` for the next frame's at any moment. Reading them there crashed on the console (2026-12-27: the arena's memory null, its count not).
    uint64_t Renderer::pictureHashNow() const
    {
        uint64_t h = 0x9E3779B97F4A7C15ull ^ draws.size();
        const auto mix = [&h](uint64_t v) { h = (h ^ v) * 0xff51afd7ed558ccdull; h ^= h >> 29; };
        for (const Draw &d : draws)
        {
            uint32_t w[4];
            std::memcpy(w, d.clip + 12, 16);
            mix(d.mesh ^ (d.state.texture << 1));
            mix(w[0] | (static_cast<uint64_t>(w[1]) << 32));
            mix(w[3]);
        }
        const size_t n = arena.size(), step = n / 256u + 1u;
        const native_renderer::Vertex *v = arena.data();
        for (size_t i = 0; i < n; i += step)
        {
            uint32_t w[3];
            std::memcpy(w, &v[i].x, 8);
            std::memcpy(w + 2, &v[i].r, 4);
            mix(w[0] | (static_cast<uint64_t>(w[1]) << 32));
            mix(w[2]);
        }
        return h;
    }
    void Renderer::pictureShown()
    {
        const uint64_t h = pendingHash;
        if (h == pictureHash)
            return;
        pictureHash = h;
        const uint64_t now = native_renderer::nowUs(), age = pictureShownUs ? now - pictureShownUs : 0u;
        pictureShownUs = now;
        ++pictures;
        pictureLongest = std::max(pictureLongest, age);
        pictureOver[0] += age > 100000u;
        pictureOver[1] += age > 250000u;
        pictureOver[2] += age > 500000u;
        stats.pictureAgeUs = std::max(stats.pictureAgeUs, age);
        if (age > 250000u || pictures % 600u == 0u)
            std::fprintf(stderr, "[picture] %.1f ms old when the next came (arena %llu) | %llu shown, longest %.1f ms, over 100 / 250 / 500 ms: %llu / %llu / %llu\n", age / 1000.0,
                         (unsigned long long)arenaFrame, (unsigned long long)pictures, pictureLongest / 1000.0, (unsigned long long)pictureOver[0],
                         (unsigned long long)pictureOver[1], (unsigned long long)pictureOver[2]);
    }
    uint64_t Renderer::presentNow()
    {
        if (!presentPending)
            return 0u;
        presentPending = false;
        const auto &hook = native_renderer::detail::presentHook();
        if (!hook)
            return 0u;
        const bool timed = native_renderer::tuning().frameTiming();
        gpu86::bind(0u, 0u, 0u); // the display's scene
        const uint64_t start = native_renderer::nowUs();
        const uint32_t backlog = gpu86::backlog();
#if defined(PS2X_NATIVE_VITA)
        ps2x_vita_pace_tag(paceSeq); // round 110: this picture's swap carries its frame's release
#endif
        hook(pendingTexture, pendingWidth, pendingHeight);
        pictureShown(); // round WV1
        const uint64_t took = native_renderer::nowUs() - start;
        gpu86::presented(took, backlog);
        // Round 86 (Vita3K testing): SOTC_PRESENT86_SIM_MS=<ms> waits until
        // that long after the present began, a console GPU's wait in the
        // swap, to see the hand-over's overlap where the host GPU never makes
        // the swap wait.
        // SOTC_PRESENT86_SIM_VSYNC=1: and it ends on the next 60 Hz vblank
        // after that, as the console's swap returns when a flip frees the
        // display queue.
        static const int simMs = ps2_diag::env("SOTC_PRESENT86_SIM_MS") ? std::atoi(ps2_diag::env("SOTC_PRESENT86_SIM_MS")) : 0;
        static const bool simVsync = ps2_diag::env("SOTC_PRESENT86_SIM_VSYNC") && std::atoi(ps2_diag::env("SOTC_PRESENT86_SIM_VSYNC")) != 0;
        if (simMs > 0)
        {
            uint64_t until = start + static_cast<uint64_t>(simMs) * 1000u;
            if (simVsync)
            {
                constexpr uint64_t kVblankUs = 16667u;
                until = (until + kVblankUs - 1u) / kVblankUs * kVblankUs;
            }
            const uint64_t now = native_renderer::nowUs();
            if (until > now)
                std::this_thread::sleep_for(std::chrono::microseconds(until - now));
        }
        const uint64_t all = timed ? native_renderer::nowUs() - start : 0u;
        if (!deferPresent)
            stats.presentUs += all;
        return all;
    }

    void Renderer::dropLowSet()
    {
#if defined(PS2X_NATIVE_VITA)
        if (lowNow)
            swapSets();
        for (size_t i = 0; i < otherSet.size(); ++i)
        {
            Target &t = otherSet[i];
            const bool shared = i == 1u || i == 3u || i == 23u; // (the Plain ones: their picture's texture)
            if (t.fbo)
                glDeleteFramebuffers(1, &t.fbo);
            if (!shared && t.texture)
                glDeleteTextures(1, &t.texture);
            if (!shared && t.stencil)
                glDeleteRenderbuffers(1, &t.stencil);
            t = Target{};
        }
        if (ptclHalfOther.fbo)
        {
            glDeleteFramebuffers(1, &ptclHalfOther.fbo);
            glDeleteTextures(1, &ptclHalfOther.texture);
            ptclHalfOther = Target{};
        }
        if (ptclThird.fbo) // round MI1
        {
            glDeleteFramebuffers(1, &ptclThird.fbo);
            glDeleteTextures(1, &ptclThird.texture);
            ptclThird = Target{};
        }
        otherW = otherH = 0;
        lowReady = lowRefused = false;
        previousTexture = 0;
#endif
    }

    // The small set's memory and framebuffers (their render targets come with their first scenes, as every target's).
    void Renderer::makeLowSet()
    {
#if defined(PS2X_NATIVE_VITA)
        if (lowReady || lowRefused || lowNow || width != 512u || height != 448u || !native_renderer::tuning().hy2)
            return;
        const double free = static_cast<double>(vglMemFree(VGL_MEM_VRAM)) + static_cast<double>(vglMemFree(VGL_MEM_RAM)) + static_cast<double>(vglMemFree(VGL_MEM_PHYCONT));
        const double need = 64.0 * kLowW * kLowH;
        if (free < need + 16.0 * 1048576.0)
        {
            lowRefused = true;
            std::fprintf(stderr, "[hy2] no small picture: %.1f MB asked, %.1f MB free in vitaGL's pools\n", need / 1048576.0, free / 1048576.0);
            return;
        }
        const GLuint previousWas = previousTexture;
        swapSets(); // the full set aside, the names empty
        const uint32_t w = kLowW, h = kLowH;
        makeTarget(color, w, h, true);
        wantStencil(color);
        makeTarget(background, w, h, true);
        makeTarget(snapshot, w, h, false);
        makeTarget(previous, w, h, false);
        makeColorAlt(w, h);
        makeTarget(glowLayer, w, h, false);
        makeTarget(reflection, w, h, true);
        for (Target &t : shownFrame)
            makeTarget(t, w, h, false);
        for (Target &t : bloomTex)
            makeTarget(t, w / 4u, h / 4u, false);
        for (Target &t : fxAtlas)
            makeTarget(t, w / 4u + 192u, std::max(h / 4u, 128u), false);
        makeTarget(ptclHalf, w / 2u, h / 2u, native_renderer::tuning().mi1 != 0); // (round MI1: with a depth of its own)
        ptclHalfDepth = native_renderer::tuning().mi1 != 0;
        if (native_renderer::tuning().mi1 & 4)
            makeTarget(ptclThird, kThirdW, kThirdH, true);
        colorPlain.texture = color.texture;
        colorPlain.width = w;
        colorPlain.height = h;
        glGenFramebuffers(1, &colorPlain.fbo);
        glBindFramebuffer(GL_FRAMEBUFFER, colorPlain.fbo);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, color.texture, 0);
        if (scratchDepthOn())
            vglFramebufferScratchDepth(colorPlain.fbo, GL_TRUE);
        if (native_renderer::tuning().blurApart)
            makeBlurOut(w, h);
        width = w;
        height = h;
        swapSets();
        previousTexture = previousWas;
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
        lowReady = true;
        std::fprintf(stderr, "[hy2] the small picture made: %ux%u, %.1f MB taken, %.1f MB left in the pools, %u render targets now\n", w, h,
                     (free - static_cast<double>(vglMemFree(VGL_MEM_VRAM)) - static_cast<double>(vglMemFree(VGL_MEM_RAM)) - static_cast<double>(vglMemFree(VGL_MEM_PHYCONT))) / 1048576.0,
                     (static_cast<double>(vglMemFree(VGL_MEM_VRAM)) + static_cast<double>(vglMemFree(VGL_MEM_RAM)) + static_cast<double>(vglMemFree(VGL_MEM_PHYCONT))) / 1048576.0,
                     static_cast<unsigned>(vgl_celo_rt_count));
#endif
    }

    bool Renderer::loadGovern(bool wide)
    {
#if defined(PS2X_NATIVE_VITA)
        const int hy2 = native_renderer::tuning().hy2;
        if (!hy2 || !wide || !lowReady)
        {
            loadScore = calm = 0.0;
            return false;
        }
        // The console makes 48 render targets at most and vitaGL stops the thread at the 49th: the small set needs up to 5 more
        // (its glow layers, screen blur and plain pictures; the others are made at the start).
        if (!lowNow && !lowTotal && vgl_celo_rt_count > 42u)
        {
            static bool said = false;
            if (!said)
                std::fprintf(stderr, "[hy2] the small picture not used: %u render targets alive already\n", static_cast<unsigned>(vgl_celo_rt_count));
            said = true;
            return false;
        }
        if (hy2 == 2) // always (to look at it)
            return true;
        static const std::pair<double, double> limits = []
        {
            double over = 44.0, under = 18.0;
            if (const char *e = ps2_diag::env("SOTC_HY2_MS"))
                std::sscanf(e, "%lf,%lf", &over, &under);
            return std::pair<double, double>(over / 1000.0, under / 1000.0);
        }();
        const double now = static_cast<double>(native_renderer::nowUs()) / 1000000.0;
        double busy = std::min(gpu86::g_frameBusyUs / 1000000.0, 0.1);
        // SOTC_HY2_FAKE=<from>,<to>,<ms>[;...] (testing, up to 4): the busy time in these frames made up (Vita3K's GPU takes 3 ms).
        struct Fake
        {
            unsigned long long from = 0, to = 0;
            double ms = 0.0;
        };
        static const std::array<Fake, 4> fakes = []
        {
            std::array<Fake, 4> f{};
            const char *e = ps2_diag::env("SOTC_HY2_FAKE");
            for (size_t i = 0; e && i < f.size(); ++i)
            {
                if (std::sscanf(e, "%llu,%llu,%lf", &f[i].from, &f[i].to, &f[i].ms) != 3)
                    f[i] = Fake{};
                e = std::strchr(e, ';');
                e = e ? e + 1 : nullptr;
            }
            return f;
        }();
        for (const Fake &f : fakes)
            if (arenaFrame >= f.from && arenaFrame < f.to)
                busy = f.ms / 1000.0;
        if (!lowNow)
        {
            loadScore = busy >= limits.first ? loadScore + busy : std::max(loadScore - 2.0 * std::max(busy, 0.016), 0.0);
            if (loadScore < 0.5)
                return false;
            holdS = lowTotal && now - fullSince < 20.0 ? std::min(holdS * 2.0, 80.0) : 10.0;
            lowSince = now;
            calm = 0.0;
        }
        else
        {
            calm = busy < limits.second ? calm + std::max(busy, 0.016) : 0.0;
            if (calm < 3.0 || now - lowSince < holdS)
                return true;
            fullSince = now;
            loadScore = 0.0;
        }
        ++lowChanges;
        std::fprintf(stderr, "[hy2] %.1f s, frame %llu: %s (GPU busy %.1f ms)\n", ps2_stats::sinceStart(), (unsigned long long)arenaFrame, lowNow ? "back to the full picture" : "the small picture from here", busy * 1000.0);
        return !lowNow;
#else
        (void)wide;
        return false;
#endif
    }

    void Renderer::noteScenes()
    {
        uint32_t scenes = 0, loadKB = 0, storeKB = 0;
#if defined(PS2X_NATIVE_VITA)
        vglCeloSceneStats(&scenes, &loadKB, &storeKB);
        constexpr bool log = true;
#else
        static const bool log = ps2_diag::env("SOTC_GL_SCENE_LOG") != nullptr;
#endif
        stats.scenes = scenes; // round 73: the frame log's (this frame's)
        if (phases.on && ++phases.frames >= 300u)
        {
            const double f = static_cast<double>(phases.frames);
            std::fprintf(stderr, "[gl:phases] per frame over %llu frames: render %.2f ms: plan %.2f, passes %.2f (draw calls %.2f: %.0f calls, %.1f us each), rest %.2f (the frame's vertices sent %.2f: %.0f KB) | lean pass %d, keep layout %d, render prio %d\n",
                         (unsigned long long)phases.frames, phases.total / f / 1000.0, phases.plan / f / 1000.0, phases.passes / f / 1000.0, phases.calls / f / 1000.0,
                         phases.count / f, phases.count ? static_cast<double>(phases.calls) / phases.count : 0.0, (phases.total - phases.plan - phases.passes) / f / 1000.0,
                         phases.arenaUs / f / 1000.0, phases.arenaBytes / f / 1024.0,
                         native_renderer::tuning().glLeanPass ? 1 : 0, native_renderer::tuning().glKeepLayout ? 1 : 0, native_renderer::tuning().renderPrio ? 1 : 0);
            phases.plan = phases.passes = phases.calls = phases.count = phases.total = phases.frames = phases.arenaUs = phases.arenaBytes = 0;
        }
        stats.depthKB = loadKB + storeKB;
        sceneStats.scenes += scenes;
        sceneStats.loadKB += loadKB;
        sceneStats.storeKB += storeKB;
        sceneStats.binds += stats.targets; // (counted from the hand-over: this frame's)
        if (++sceneStats.frames < 300u)
            return;
        const double n = static_cast<double>(sceneStats.frames);
        if (log)
            std::fprintf(stderr, "[gl:scenes] per frame over %llu frames: %.1f scenes, %.1f target binds, depth / stencil %.0f KB loaded, %.0f KB stored | depth keep %d, few copies %d, volume program %d, alpha merge %d"
                                 " | few scenes %d: shown as drawn %llu, copied %llu, glow at the shadows' break %llu | plain reads %d: %.0f draws a frame\n",
                         (unsigned long long)sceneStats.frames, sceneStats.scenes / n, sceneStats.binds / n, sceneStats.loadKB / n, sceneStats.storeKB / n,
                         native_renderer::tuning().glDepthKeep ? 1 : 0, native_renderer::tuning().glFewCopies ? 1 : 0, native_renderer::tuning().glVolumeProgram ? 1 : 0,
                         native_renderer::tuning().alphaTestMerge ? 1 : 0, native_renderer::tuning().glFewScenes ? 1 : 0, (unsigned long long)shownDirect,
                         (unsigned long long)shownCopied, (unsigned long long)glowHoisted, native_renderer::tuning().glPlainReads ? 1 : 0, plainReadDraws / n);
        shownDirect = shownCopied = glowHoisted = plainReadDraws = 0;
        sceneStats.frames = sceneStats.scenes = sceneStats.binds = sceneStats.loadKB = sceneStats.storeKB = 0;
    }

    void Renderer::render(uint32_t w, uint32_t h)
    {
#if defined(SOTC_RENDER1_DIAG) && defined(PS2X_NATIVE_VITA)
        {
            static bool named = false;
            if (!named)
            {
                named = true;
                static const char *names[] = {"outside", "setup", "pass:bg", "pass:mirror", "pass:apart", "pass:ptcl", "pass:colour", "pass:other",
                                              "ev:bloomMask", "ev:fog", "ev:dof", "ev:refraction", "ev:shadow", "ev:glow", "ev:ptclHalf", "ev:bloom",
                                              "tail", "ev:blur"};
                for (int i = 0; i < 18; ++i)
                    r1diag_name(i, names[i]);
                static char layer[32][8];
                for (int i = 0; i < 32; ++i)
                {
                    std::snprintf(layer[i], sizeof layer[i], "L%d", i);
                    r1diag_name(32 + i, layer[i]);
                }
            }
            r1diag_frame();
            // Round RENDER2: one frame in 600 (from 1 500) draws every sorted run both ways and compares (r2Flush).
            r2CheckFrame = arenaFrame >= 1500u && arenaFrame % 600u == 450u && r2On();
#if defined(SOTC_X1_DIAG)
            r2CheckFrame = false; // (round X1's instruments: no picture read back)
#endif
            r2CheckFrames += r2CheckFrame ? 1u : 0u;
            if (arenaFrame % 600u == 451u && r2CheckFrames)
                std::fprintf(stderr, "[r2c] %llu check frames: runs %llu (moved %llu), draws %llu; runs with differing pixels %llu, pixels %llu\n",
                             (unsigned long long)r2CheckFrames, (unsigned long long)r2CheckRuns, (unsigned long long)r2CheckMoved,
                             (unsigned long long)r2CheckDraws, (unsigned long long)r2CheckBadRuns, (unsigned long long)r2CheckPixels);
        }
#endif
        R1_SCOPE(1);
        static const bool phaseLog = ps2_diag::env("SOTC_GL_PHASE_LOG") && std::atoi(ps2_diag::env("SOTC_GL_PHASE_LOG")) != 0;
        phases.on = phaseLog;
        phases.start = phaseLog ? native_renderer::nowUs() : 0u;
        {
            // Round G1: SOTC_GL_G1=1 the inlined uniform sends (uniform4g1);
            // 2: on in odd 600-frame windows, off in even ones ([g1] lines).
            static const int g1Mode = ps2_diag::env("SOTC_GL_G1") ? std::atoi(ps2_diag::env("SOTC_GL_G1")) : 0;
            static uint64_t g1Frames = 0;
            const bool g1Now = g1Mode == 1 || (g1Mode == 2 && ((g1Frames++ / 600u) & 1u) != 0u);
            if (g1Now != g1Fast || (g1Mode && g1Frames == 1u))
                std::fprintf(stderr, "[g1] render %llu: inlined uniform sends %s\n", (unsigned long long)g1Frames, g1Now ? "on" : "off");
            g1Fast = g1Now;
        }
        // (Round F1: rounds 87 / 100's frames-in-flight limits, glInflight87 / glInflight100, deleted: the console measured
        // them slower, +3.7 and +1.0 ms a frame.)
#if defined(PS2X_NATIVE_VITA)
        // Round HY2: the set this frame is drawn in.
        {
            const uint32_t fullW = lowNow ? otherW : width, fullH = lowNow ? otherH : height;
            const bool sameSize = !color.texture || (w == fullW && h == fullH);
            const bool want = sameSize && loadGovern(w == 512u && h == 448u);
            if (want != lowNow && (lowReady || lowNow))
                swapSets();
            if (lowNow)
                w = width, h = height, ++lowFrames, ++lowTotal;
            gpu86::g_pictureW.store(w, std::memory_order_relaxed);
        }
#endif
        fitTargets(w, h);
        ensureTargets(w, h);
#if defined(PS2X_NATIVE_VITA)
        if (__builtin_expect(!warmLeft.empty(), 0)) // a frame before all were ready: the others are made at their first use (a late clear could wipe a drawn one)
        {
            std::fprintf(stderr, "[native:gl] first frame with %u of %u targets not made yet\n", static_cast<unsigned>(warmLeft.size()), warmCount);
            warmLeft.clear();
        }
#endif
        {
            // Round 98 (Tuning glDiag98, a console diagnostic): at each window's
            // start the next class of SOTC_GL_DIAG98_CLASSES; 0 outside.
            static const std::vector<int> classes = []
            {
                std::vector<int> v;
                const char *e = ps2_diag::env("SOTC_GL_DIAG98_CLASSES");
                std::string s = e ? e : "1,2,3,4,5,6";
                for (size_t at = 0; at < s.size();)
                {
                    const size_t comma = s.find(',', at);
                    const int c = std::atoi(s.substr(at, comma == std::string::npos ? std::string::npos : comma - at).c_str());
                    if (c > 0)
                        v.push_back(c);
                    if (comma == std::string::npos)
                        break;
                    at = comma + 1;
                }
                if (v.empty())
                    v.push_back(1);
                return v;
            }();
            const bool on = native_renderer::tuning().glDiag98;
            if (on && !diag98Was)
            {
                diag98Class = classes[diag98Windows % classes.size()];
                ++diag98Windows;
                std::fprintf(stderr, "[diag98] window %llu frame %llu: class %d\n", (unsigned long long)diag98Windows, (unsigned long long)arenaFrame, diag98Class);
            }
            else if (!on)
                diag98Class = 0;
            diag98Was = on;
        }
        px98Flush(); // round 98: the frame measured before (SOTC_GL_PX98)
        // Round IN1: SOTC_GL_PX98_MIN=<draws> (default 300): the least draws of a measured frame (the intro's frames have ~240).
        static const size_t px98Min = ps2_diag::env("SOTC_GL_PX98_MIN") ? static_cast<size_t>(std::max(std::atoi(ps2_diag::env("SOTC_GL_PX98_MIN")), 0)) : 300u;
        px98.frame = px98.every > 0 && arenaFrame % static_cast<uint64_t>(px98.every) == 0u && memberMesh.size() >= px98Min;
        r92Stats.px += native_renderer::tuning().glDiag92Px ? 1u : 0u;
        r92Stats.tex += native_renderer::tuning().glDiag92Tex ? 1u : 0u;
        r92Stats.half += native_renderer::tuning().glDiag92Half ? 1u : 0u;
        // Round 73 (Tuning glFewScenes): the two pictures in turn (switched
        // either way, so that the frame after one shown as drawn never draws
        // into it: it is feedbackBlur's last frame).
#if defined(PS2X_NATIVE_VITA)
        const bool fewScenes = native_renderer::tuning().glFewScenes;
        if (colorAlt.fbo && native_renderer::detail::presentHook())
        {
            std::swap(color, colorAlt);
            std::swap(colorPlain, colorAltPlain);
            if (glowLayerAlt.fbo)
                std::swap(glowLayer, glowLayerAlt);
        }
#else
        const bool fewScenes = false;
#endif
        boundFbo = boundProgram = ~0u;
        gx1Splits = 0; // round GX1 (SOTC_GPU_SPLIT)
        // (a frame that drew its screen blur on the second picture: the
        // targets back in their places for the next one, whichever way it ends)
        struct PictureBack
        {
            Renderer *r;
            ~PictureBack()
            {
                if (r->pictureSwapped)
                    r->swapPicture();
            }
        } pictureBack{this};
        // Round 45 (Tuning glDepthKeep, the Vita): which scenes load / store
        // their depth and stencil (vglCeloDepthKeep: bit 0 load, bit 1 store;
        // -1 vitaGL's forced both). The copies' and passes' scratch depth is
        // never tested, the display's never either (the host draws its
        // picture and menus without depth tests), the background image and
        // the mirror are drawn in one scene from a clear; the picture's
        // scenes are set as they go (`keepColour`).
#if defined(PS2X_NATIVE_VITA)
        const bool depthKeep = native_renderer::tuning().glDepthKeep;
        vglCeloScratchKeep(depthKeep ? 0 : -1);
        vglCeloLeanDraw((native_renderer::tuning().glLeanDraw ? 3 : 0) | (native_renderer::tuning().glKeepLayout ? 4 : 0)); // round 56 (bit 2: round 74)
        {
            // Round 74 (Tuning renderPrio, a console experiment): the render
            // thread at SOTC_RENDER_PRIO_VALUE (default 149, above the hook
            // worker's 150) while on, its own priority otherwise.
            static const SceUID self = sceKernelGetThreadId();
            static const int own = []
            {
                SceKernelThreadInfo info{};
                info.size = sizeof(info);
                return sceKernelGetThreadInfo(sceKernelGetThreadId(), &info) >= 0 ? info.currentPriority : 191;
            }();
            static const int high = std::getenv("SOTC_RENDER_PRIO_VALUE") ? std::atoi(std::getenv("SOTC_RENDER_PRIO_VALUE")) : 149;
            static int set = -1;
            const int want = native_renderer::tuning().renderPrio ? high : own;
            if (want != set && want >= 64 && want <= 191)
            {
                sceKernelChangeThreadPriority(self, want);
                if (set < 0 || native_renderer::tuning().renderPrio)
                    std::fprintf(stderr, "[gl] render thread priority %d (own %d)\n", want, own);
                set = want;
            }
        }
        vglCeloDepthKeep(0, depthKeep ? 0 : -1);
        gpu86::noteKeep(0u, depthKeep ? 0 : -1);
        auto keepDepth = [&](const Target &t, int keep)
        {
            if (!t.fbo)
                return;
            if (gpu86::split() && &t == &color) // round GX1 (SOTC_GPU_SPLIT, measuring): every scene of the picture may be broken
                keep = 3;
#if defined(SOTC_RENDER1_DIAG)
            if (r2CheckFrame && (&t == &color || &t == &background)) // round RENDER2's check reads the picture back mid-scene
                keep = 3;
#endif
            vglCeloDepthKeep(t.fbo, depthKeep ? keep : -1);
            gpu86::noteKeep(t.fbo, depthKeep ? keep : -1);
        };
        keepDepth(background, 0);
        keepDepth(reflection, 0);
#else
        auto keepDepth = [](const Target &, int) {};
#endif
        drawOrder.clear();
        drawOrder.reserve(memberMesh.size());
        // Round 74 (Tuning glLeanPass): read once a frame (the A/B flips it from the game thread).
        const bool leanPass = native_renderer::tuning().glLeanPass;
        uint32_t maxOrder = 0;
        if (leanPass)
            for (const Draw &d : draws)
                maxOrder = std::max(maxOrder, d.state.order);
        if (leanPass && maxOrder < 256u)
        {
            // In layer order by counting: the sort's order (layer, then index).
            uint32_t at[257] = {};
            for (const Draw &d : draws)
                at[d.state.order + 1u] += 1u + d.extraCount; // (its members)
            for (uint32_t i = 1; i <= maxOrder; ++i)
                at[i] += at[i - 1u];
            drawOrder.resize(memberMesh.size());
            size_t i = 0;
            for (const Draw &d : draws)
            {
                const uint32_t order = d.state.order;
                for (uint32_t j = 0; j <= d.extraCount; ++j, ++i)
                    drawOrder[at[order]++] = (static_cast<uint64_t>(order) << 32) | i;
            }
        }
        else
        {
            size_t i = 0;
            for (const Draw &d : draws)
                for (uint32_t j = 0; j <= d.extraCount; ++j, ++i)
                    drawOrder.push_back((static_cast<uint64_t>(d.state.order) << 32) | i);
            std::sort(drawOrder.begin(), drawOrder.end());
        }
        planFrame();
        // The draws a pass may draw (not merged into an earlier one), in order.
        leaders.clear();
        if (leanPass)
            for (size_t k = 0; k < plan.size(); ++k)
                if (plan[k].run)
                    leaders.push_back(static_cast<uint32_t>(k));
        if (phases.on)
        {
            const uint64_t planned = native_renderer::nowUs() - phases.start;
            phases.plan += planned;
            stats.planUs += planned;
        }
        const uint64_t arenaStart = phases.on ? native_renderer::nowUs() : 0u;
        if (phases.on)
            phases.arenaBytes += arena.size() * sizeof(native_renderer::Vertex) + indexArena.size() * sizeof(uint32_t);
        if (!arena.empty() || !indexArena.empty())
        {
            // One upload for every dynamic mesh of the frame (in place of one
            // buffer allocated and filled per mesh: 100-250 a frame).
            arenaIndex = (arenaIndex + 1) % 3;
            if (!arena.empty())
            {
                if (!arenaBuffers[arenaIndex])
                    glGenBuffers(1, &arenaBuffers[arenaIndex]);
                glBindBuffer(GL_ARRAY_BUFFER, arenaBuffers[arenaIndex]);
                uploadStream(GL_ARRAY_BUFFER, arena.data(), arena.size() * sizeof(native_renderer::Vertex));
            }
            if (!indexArena.empty())
            {
                if (!indexBuffers[arenaIndex])
                    glGenBuffers(1, &indexBuffers[arenaIndex]);
                glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, indexBuffers[arenaIndex]);
                uploadStream(GL_ELEMENT_ARRAY_BUFFER, indexArena.data(), indexArena.size() * sizeof(uint32_t));
            }
        }
        if (phases.on)
            phases.arenaUs += native_renderer::nowUs() - arenaStart;
        const bool fogOn = fog.enabled && fog.width > 0.0f;
        bool haveMirror = false, mirrorRead = false;
        for (const Draw &d : draws)
        {
            haveMirror = haveMirror || d.state.reflectionSource;
            mirrorRead = mirrorRead || d.state.reflectionSample;
            if (haveMirror && mirrorRead)
                break;
        }
        // Round 93 (Tuning glMirror93): no draw reads the mirror this frame
        // (no water reflection sent): it is not drawn (nothing samples it).
        if (haveMirror && !mirrorRead && native_renderer::tuning().glMirror93)
        {
            haveMirror = false;
            ++r93Stats.mirrorSkip;
        }
        else if (haveMirror)
            ++r93Stats.mirrorDrawn;
#if defined(PS2X_NATIVE_VITA)
        // The soft path draws a separate mask that must test the picture's
        // stencil; vitaGL framebuffers cannot share it, so the mask covered
        // everything (the horizon vanished with shadows on): darkened in
        // place until round 65c. The hard edges showed the volumes' own
        // triangles on the bodies they come from (Agro's rump and legs in
        // flat light and dark facets, Wander's cloak speckled): the GS (and
        // the Mac) blur the mask. Round 65c: the mask is written into the
        // picture's alpha (free until bloomMask writes it), reduced and
        // blurred as the Mac's (doShadow). SOTC_SHADOW_SOFT_VITA=0: hard, as before.
        static const bool hardShadows = std::getenv("SOTC_SHADOW_SOFT_VITA") && std::atoi(std::getenv("SOTC_SHADOW_SOFT_VITA")) == 0;
#else
        constexpr bool hardShadows = false; // (round F1: SOTC_SHADOW_HARD, the Mac's hard shadows, deleted)
#endif
        // What the water (textured 3) and the heat haze (4) read when the
        // mid-frame redraw made them their own copies (0: the usual sources).
        GLuint waterSource = 0, hazeSourceTexture = 0;
        GLuint hazeExtraTexture = 0; // round W2: and what the second layer with a copy reads
        uint32_t hazeExtraOrder = 0;
        uint32_t softOrder = 0;
        float softAmount = 0.0f;
        if (!hardShadows)
            for (const Draw &d : draws)
                if (d.state.shadowVolume)
                {
                    softOrder = std::max(softOrder, d.state.order + 1u);
                    softAmount = d.state.shadow;
                }
        const bool softShadows = softOrder != 0;

        // Round 87 (Tuning glShmask87): the soft shadows' darkening (and the
        // glow composite after it) left for the picture's next scene, which
        // runs it before its draws (see maskFuse below).
        std::function<void()> pendingResolve;
        auto pass = [&](Target &target, bool backgroundOnly, uint32_t fromOrder = 0, uint32_t toOrder = ~0u, bool load = false, bool mirror = false,
                        bool apart = false)
        {
            struct PassTime // round 74 (phases)
            {
                Renderer *r;
                uint64_t start;
                ~PassTime()
                {
                    if (r->phases.on)
                    {
                        const uint64_t took = native_renderer::nowUs() - start;
                        r->phases.passes += took;
                        r->stats.passUs += took;
                    }
                }
            } passTime{this, phases.on ? native_renderer::nowUs() : 0u};
            R1_SCOPE(backgroundOnly ? 2 : mirror ? 3 : apart ? 4 : &target == &ptclHalf ? 5 : &target == &color ? 6 : 7);
#if defined(SOTC_RENDER1_DIAG) && defined(PS2X_NATIVE_VITA)
            const bool r1Layers = !backgroundOnly && !mirror && !apart && &target == &color;
            uint32_t r1Order = ~0u;
#endif
            gpu86::label(backgroundOnly ? "bg %d-%d" : mirror ? "mirror %d-%d" : apart ? "apart %d-%d" : &target == &ptclHalf ? "ptcl %d-%d" : "pass %d-%d", static_cast<int>(fromOrder),
                         toOrder == ~0u ? 99 : static_cast<int>(toOrder));
            const char *passKind = backgroundOnly ? "bg" : mirror ? "mirror" : apart ? "apart" : "pass"; // round 98 (px98)
            if (px98.frame)
                px98.targetPx += static_cast<double>(target.width) * target.height;
            bindTarget(target);
            if (pendingResolve && load && !backgroundOnly && !mirror && !apart && &target == &color)
            {
                const std::function<void()> resolve = std::move(pendingResolve);
                pendingResolve = nullptr;
                resolve();
                bindTarget(target);
            }
            if (apart) // a layer of its own over the picture's depth: colour cleared to nothing
            {
                glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
                glClear(GL_COLOR_BUFFER_BIT);
#if defined(PS2X_NATIVE_VITA)
                // Round VX1: written over by a quad as well. The clear alone left the frames before in the layer (Vita3K; the
                // console not known): the opening's shadow figures stayed on the screen through the scenes after theirs, dark,
                // then pale over Wander and the altar. SOTC_GLOW_CLEAR=0: the clear alone.
                static const bool quadClear = !(std::getenv("SOTC_GLOW_CLEAR") && std::atoi(std::getenv("SOTC_GLOW_CLEAR")) == 0);
                if (quadClear)
                {
                    glDisable(GL_STENCIL_TEST); // the shadows' may still be on
                    quad(target, 5, QuadBlend::None); // (0, 0, 0, uA.x = 0)
                }
#endif
            }
            if (!load)
            {
                if (mirror) // reflectionBegin clears with alpha 0x80
                    glClearColor(fog.colour[0], fog.colour[1], fog.colour[2], 1.0f);
                else if (backgroundOnly && bgClearFog()) // the GS's frame starts from a sprite in FOGCOL under the sky (round 65e)
                    glClearColor(fog.colour[0], fog.colour[1], fog.colour[2], 1.0f);
                else if (&target == &ptclHalf) // round GP2: no colour, nothing covered
                    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
                else if (&target == &color && !apart) // round VX1: the game's background colour
                    glClearColor(fog.clear[0], fog.clear[1], fog.clear[2], 1.0f);
                else
                    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
#if defined(PS2X_NATIVE_VITA)
                glClearDepthf(1.0f);
#else
                glClearDepth(1.0);
#endif
                glClearStencil(0);
                glDepthMask(GL_TRUE);
                glStencilMask(0xFF);
                glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT);
#if defined(PS2X_NATIVE_VITA)
                // Round VX1: the colour written by a quad as well, as the glow layer's (SOTC_GLOW_CLEAR). The clear alone left the
                // frame before in the picture (Vita3K; the console not known), its bloom added: seen through the thin clouds of the
                // opening's sky, which fed on itself and stayed far too bright after a bright scene. Not where the sky image is laid
                // over the whole picture next. SOTC_CLEAR_QUAD=0: the clear alone.
                static const bool clearQuad = !(std::getenv("SOTC_CLEAR_QUAD") && std::atoi(std::getenv("SOTC_CLEAR_QUAD")) == 0);
                const bool skyNext = !mirror && !backgroundOnly && fogOn && native_renderer::tuning().skyImage && &target != &ptclHalf;
                if (clearQuad && !skyNext && &target != &ptclHalf)
                {
                    const bool toFog = mirror || (backgroundOnly && bgClearFog()), picture = !toFog && !backgroundOnly && &target == &color && !apart;
                    const float *from = toFog ? fog.colour : fog.clear;
                    const float opaque[4] = {1.0f, 0, 0, 0};
                    const float colour[4] = {toFog || picture ? from[0] : 0.0f, toFog || picture ? from[1] : 0.0f, toFog || picture ? from[2] : 0.0f, 0};
                    glDisable(GL_STENCIL_TEST);
                    quad(target, 5, QuadBlend::None, opaque, colour);
                    glDepthMask(GL_TRUE);
                }
#endif
            }
            glDisable(GL_CULL_FACE);
            if (!mirror && !backgroundOnly && !load && fogOn && native_renderer::tuning().skyImage && &target != &ptclHalf)
            {
                // The background as the PS2 shows it: bgEnd's reduced copy, stretched back.
                glDisable(GL_STENCIL_TEST);
                bindTexture(0, bgSource ? bgSource : backgroundSmall.texture);
                quad(target, 0, QuadBlend::None);
            }
            useProgram(mainProgram);
            if (!backgroundOnly)
                bindTexture(1, bgSource ? bgSource : backgroundSmall.texture);
            if (!mirror)
            {
                bindTexture(2, mirrorTarget->texture); // round 88: the 256 x 256 one under glMirror88
                boundMirror = mirrorTarget->texture;
                bindTexture(3, refraction.texture);
            }
#if defined(PS2X_NATIVE_VITA)
            // Round GP2: the particles' half-size picture tests the picture's
            // depth itself (kParticleHalfFragment): the picture's depth buffer
            // (stored by the scene that ended at this bind) as a texture on
            // unit 4, taken up every frame (the picture's depth buffer is made
            // again with the picture).
            if ((&target == &ptclHalf && !mi1Depth) || (gp2Debug() == 9 && &target == &color && ptclHalfLayers))
                sceneDepth(target);
#endif
            glEnable(GL_DEPTH_TEST);
            glDepthFunc(GL_LEQUAL); // as the GS's GEQUAL (and far pixels round to the clear value 1.0 in the Vita's depth buffer)
            glDepthMask(GL_TRUE);
            glDisable(GL_STENCIL_TEST);
            uint32_t shadowOrder = 0;
            float shadowAmount = 0.0f;
            auto resolveShadows = [&]
            {
                if (!shadowAmount)
                    return;
                if (softShadows)
                {
                    shadowAmount = 0.0f;
                    return;
                }
                // Darken where the count is not 0, and clear it.
                glEnable(GL_STENCIL_TEST);
                glStencilFunc(GL_NOTEQUAL, 0, 0xFF);
                glStencilOp(GL_KEEP, GL_KEEP, GL_ZERO);
                const float a[4] = {shadowAmount, 0, 0, 0};
                quad(target, 5, QuadBlend::Darken, a);
                ++shadowStats.darkens;
                glDisable(GL_STENCIL_TEST);
                useProgram(mainProgram);
                // quad() turned the depth test off: the rest of the pass needs
                // it (without it, everything after layer 7 covered the scene).
                glEnable(GL_DEPTH_TEST);
                glDepthFunc(GL_LEQUAL);
                glDepthMask(GL_TRUE);
                shadowAmount = 0.0f;
                cache.blend = cache.depthTest = cache.depthMask = -1;
                cache.buffer = cache.texture = ~0u;
            };
            cache.blend = cache.depthTest = cache.depthMask = -1;
            cache.buffer = cache.texture = ~0u;
            const bool leanOn = native_renderer::tuning().glLeanPrograms, noDiscard = native_renderer::tuning().glNoDiscard;
            const bool untex98 = native_renderer::tuning().glUntex98; // round 98
            const bool opaque88 = native_renderer::tuning().glOpaque88; // round 88
            // Round 75 (glSoftCut): the cut-out without discard where a cut pixel
            // drawn with colour and alpha 0 leaves the target as it was: the
            // glow layer's alpha is read by its composite; every other target
            // the world passes draw into has its alpha either kept (the Vita
            // bloom's mask: keepAlpha) or not read again (the shadows' and the
            // bloom's masks overwrite all of it first; copies, fog, mirror and
            // display read the colour only).
#if defined(PS2X_NATIVE_VITA)
            const bool softOn = native_renderer::tuning().glSoftCut && &target != &glowLayer;
#else
            const bool softOn = false;
#endif
            uint32_t tintIndex = 0; // SOTC_GL_DYN_TINT
            bool bgDepthPending = false; // layer 1 drawn into the picture: its depth reset before layer 2
            // SOTC_BLOOM_LOG (with SOTC_BLOOM_RECT=x0,y0,x1,y1 in PS2 pixels, rows from the top;
            // default the shrine's left opening): the picture's mean R there after each layer.
            const bool rectLog = bloomLog() && (&target == &color || &target == &background) && !mirror;
            uint32_t rectOrder = ~0u;
            auto logRect = [&](const char *what)
            {
                static const std::array<int, 4> r = []
                {
                    std::array<int, 4> v = {95, 30, 125, 100};
                    if (const char *e = ps2_diag::env("SOTC_BLOOM_RECT"))
                        std::sscanf(e, "%d,%d,%d,%d", &v[0], &v[1], &v[2], &v[3]);
                    return v;
                }();
                const float sx = static_cast<float>(target.width) / 512.0f, sy = static_cast<float>(target.height) / 448.0f;
                const int x0 = static_cast<int>(r[0] * sx), x1 = static_cast<int>(r[2] * sx), y0 = static_cast<int>(r[1] * sy), y1 = static_cast<int>(r[3] * sy);
                std::vector<uint8_t> px(static_cast<size_t>(x1 - x0) * (y1 - y0) * 4u);
                glReadPixels(x0, static_cast<int>(target.height) - y1, x1 - x0, y1 - y0, GL_RGBA, GL_UNSIGNED_BYTE, px.data());
                double sum = 0.0, a = 0.0;
                for (size_t i = 0; i < px.size(); i += 4)
                    sum += px[i], a += px[i + 3];
                const double n = static_cast<double>(px.size() / 4u);
                std::fprintf(stderr, "[bloom:gl] f=%llu rect %s: R mean %.2f alpha mean %.2f\n", (unsigned long long)bloomGameFrame, what, sum / n, a / n);
            };
            // Round 74 (Tuning glLeanPass): only this pass's layers' draws that
            // are drawn (the rest went on at the layer test below, with nothing
            // done for them but the bloom log's).
            const bool byLeaders = leanPass && !rectLog;
            size_t firstAt = 0, endAt = drawOrder.size();
            if (byLeaders)
            {
                auto layerOf = [&](uint32_t k) { return static_cast<uint32_t>(drawOrder[k] >> 32); };
                firstAt = static_cast<size_t>(std::partition_point(leaders.begin(), leaders.end(), [&](uint32_t k) { return layerOf(k) < fromOrder; }) - leaders.begin());
                endAt = static_cast<size_t>(std::partition_point(leaders.begin(), leaders.end(), [&](uint32_t k) { return layerOf(k) < toOrder; }) - leaders.begin());
            }
            uint32_t gx1SplitLast = ~0u; // round GX1 (SOTC_GPU_SPLIT): the class of the last draw drawn
            (void)gx1SplitLast;
            // Round RENDER1: the loop's debugging switches read here, once a pass (as function statics in the loop, each draw paid
            // their guards' acquire loads and barriers: 8 a draw).
            static const bool rectDraws = ps2_diag::env("SOTC_BLOOM_RECT_DRAWS") != nullptr;
            static const int skipKind = ps2_diag::env("SOTC_GL_DRAW_SKIP") ? std::atoi(ps2_diag::env("SOTC_GL_DRAW_SKIP")) : 0; // debugging (round 65e)
            static const uint32_t skipMask = ps2_diag::env("SOTC_GL_DRAW_SKIP_MASK") ? static_cast<uint32_t>(std::strtoul(ps2_diag::env("SOTC_GL_DRAW_SKIP_MASK"), nullptr, 16)) : 0u;
            static const bool checkArena = ps2_diag::env("SOTC_GL_ARENA_LOG") != nullptr;
            static const bool dynTint = ps2_diag::env("SOTC_GL_DYN_TINT") && std::atoi(ps2_diag::env("SOTC_GL_DYN_TINT")) != 0;
            static const int dynTintMode = ps2_diag::env("SOTC_GL_DYN_TINT") ? std::atoi(ps2_diag::env("SOTC_GL_DYN_TINT")) : 0;
            static const int logLayer = ps2_diag::env("SOTC_GL_LAYER_LOG") ? std::atoi(ps2_diag::env("SOTC_GL_LAYER_LOG")) : -1;
            static const long seqFrame = ps2_diag::env("SOTC_GL_DRAWSEQ") ? std::atol(ps2_diag::env("SOTC_GL_DRAWSEQ")) : -1;
            // The draw's vertex buffer and attributes (round RENDER2: made just before its program, so that a draw held
            // back binds nothing until it is made).
            auto bindVertices = [&](GLuint vertexBuffer, bool skinned)
            {
                if (vertexBuffer != cache.buffer) // the frame's dynamic meshes share one buffer, the kept ones a few: set once
                {
                    const GLsizei stride = skinned ? sizeof(native_renderer::SkinVertex) : sizeof(native_renderer::Vertex);
                    const size_t base = 0u;
                    cache.buffer = vertexBuffer;
                    ++drawStats.bufferSwitches;
                    glBindBuffer(GL_ARRAY_BUFFER, vertexBuffer);
                    glEnableVertexAttribArray(0);
                    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<const void *>(base + offsetof(native_renderer::Vertex, x)));
                    glEnableVertexAttribArray(1);
                    glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<const void *>(base + offsetof(native_renderer::Vertex, nx)));
                    glEnableVertexAttribArray(2);
                    glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_FALSE, stride, reinterpret_cast<const void *>(base + offsetof(native_renderer::Vertex, r)));
                    glEnableVertexAttribArray(3);
                    glVertexAttribPointer(3, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<const void *>(base + offsetof(native_renderer::Vertex, u)));
                    for (GLuint i = 4; i < 6; ++i)
                    {
                        if (!skinned)
                        {
                            glDisableVertexAttribArray(i);
                            continue;
                        }
                        glEnableVertexAttribArray(i);
                        glVertexAttribPointer(i, 3, GL_FLOAT, GL_FALSE, stride,
                                              reinterpret_cast<const void *>(i == 4 ? offsetof(native_renderer::SkinVertex, bone) : offsetof(native_renderer::SkinVertex, weight)));
                    }
                }
            };
            // Round RENDER2: the draws held back (order-free: blending off, depth tested LEQUAL and written, one pass; see
            // R2Rec). Such a draw's pixels are the nearest fragment's whatever the order, except where two of them lie at
            // exactly the same depth on the same pixel (the later wins); the measuring build's check (r2CheckFrame) draws
            // each moved run both ways and compares the picture. Held back only in the picture's and the background's
            // passes, with no debugging switch or per-draw log on.
            const bool r2Defer = r2On() && (&target == &color || &target == &background) && !mirror && !apart && !rectLog && logLayer < 0 &&
                                 seqFrame < 0 && diag98Class <= 1 && !px98.frame && !spike.on && !phases.on &&
                                 !native_renderer::tuning().glDiag92Tex
#if defined(PS2X_NATIVE_VITA)
                                 && !h112.log && !gpu86::split()
#endif
                ;
            uint32_t r2Order = ~0u;
            r2Pending.clear();
            auto r2Issue = [&](const R2Rec &r)
            {
                const Draw &d = drawAt(r.k);
                const Planned &planned = plan[r.k];
                Mesh &mesh = *planned.mesh;
                const bool skinned = r.skinned;
                const GLint firstVertex = mesh.dynamic ? static_cast<GLint>(mesh.first) : 0;
                bindVertices(r.vbuf, skinned);
                useProgram(r.program);
                if (skinned)
                {
                    MainSlot &m = mains[mainSlot];
                    const uint64_t key = (arenaFrame << 32) | (static_cast<uint64_t>(d.state.skinPalette) << 8) | std::min(d.state.skinPaletteCount, 255u);
                    const size_t from = static_cast<size_t>(d.state.skinPalette - 1u) * 4u;
                    const uint32_t count = std::min(d.state.skinPaletteCount, native_renderer::kSkinPaletteQwords);
                    if (key != m.paletteSent && from + count * 4u <= palettes.size() && m.palette >= 0)
                    {
                        glUniform4fv(m.palette, static_cast<GLsizei>(count), palettes.data() + from);
                        m.paletteSent = key;
                    }
                }
                G1U4(uClip, d.clip, 4);
                if (d.state.lit || d.state.fresnel)
                {
                    G1U4(uDirections, d.state.light, 4);
                    G1U4(uColours, d.state.light + 16, 4);
                }
                if (cache.blend != static_cast<int>(native_renderer::Blend::Opaque))
                {
                    setBlend(native_renderer::Blend::Opaque, keepAlpha);
                    cache.blend = static_cast<int>(native_renderer::Blend::Opaque);
                }
                if (cache.depthTest != 1)
                {
                    glEnable(GL_DEPTH_TEST);
                    glDepthFunc(GL_LEQUAL);
                    cache.depthTest = 1;
                }
                if (cache.depthMask != 1)
                {
                    glDepthMask(GL_TRUE);
                    cache.depthMask = 1;
                }
                Texture *tex = r.tex;
                if (d.state.texture && !tex)
                    ++texStats.missing;
                if (r.textured == 1)
                {
                    tex->used = arenaFrame;
                    const GLuint texName = drawName(*tex);
                    if (cache.texture != texName)
                    {
                        bindTexture(0, texName);
                        cache.texture = texName;
                    }
                    if (tex->clamp != (d.state.clamp & 3u))
                    {
                        tex->clamp = d.state.clamp & 3u;
                        for (const GLuint n : {tex->swz, tex->name})
                            if (n)
                            {
                                bindTexture(0, n);
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, (d.state.clamp & 1u) ? GL_CLAMP_TO_EDGE : GL_REPEAT);
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, (d.state.clamp & 2u) ? GL_CLAMP_TO_EDGE : GL_REPEAT);
                            }
                        bindTexture(0, texName);
                    }
                    uint32_t filter = d.state.screen ? 2u : static_cast<uint32_t>(std::clamp(native_renderer::tuning().textureFilter + 0.5f, 0.0f, 2.0f));
                    if (r.lod0Draw && tex->mipped)
                    {
                        filter = filter == 0u ? 3u : 4u;
                        ++r98Stats.lod0;
                    }
                    if (tex->filter != filter)
                    {
                        tex->filter = filter;
                        const bool mipped = tex->mipped;
                        for (const GLuint n : {tex->swz, tex->name})
                            if (n)
                            {
                                bindTexture(0, n);
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER,
                                                filter == 3 ? GL_NEAREST : filter == 4 ? GL_LINEAR
                                                : filter == 0 ? (mipped ? GL_NEAREST_MIPMAP_NEAREST : GL_NEAREST)
                                                            : (filter == 1 ? (mipped ? GL_LINEAR_MIPMAP_NEAREST : GL_LINEAR) : (mipped ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR)));
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, (filter == 0 || filter == 3) ? GL_NEAREST : GL_LINEAR);
                            }
                        bindTexture(0, texName);
                    }
                }
                const float misc[4] = {d.state.rim ? -1.0f - d.state.rim : d.state.fresnel ? -1.0f : (d.state.lit ? 1.0f : 0.0f), d.state.opacity * planned.opacity, d.state.uvOffset[0], d.state.uvOffset[1]};
                const float fogB[4] = {static_cast<float>(w), fog.behind, r.vertexFog ? 1.0f : 0.0f, fog.base};
                const float fogC[4] = {fog.scale, d.state.reflectionSample ? d.state.mirrorRipple[0] : d.state.lodK,
                                       d.state.reflectionSample ? d.state.mirrorRipple[1] : d.state.lodScale, d.state.reflectionSample ? 0.0f : d.state.maxLod};
                const float fogColour[4] = {fog.colour[0], fog.colour[1], fog.colour[2], static_cast<float>(r.textured)};
                float debug[4] = {static_cast<float>(d.state.debugColour & 0xFFu) / 255.0f, static_cast<float>((d.state.debugColour >> 8) & 0xFFu) / 255.0f,
                                  static_cast<float>((d.state.debugColour >> 16) & 0xFFu) / 255.0f, d.state.debugColour ? 1.0f : 0.0f};
                if (d.state.reflectionSample || d.state.refractionSample)
                {
                    for (int c = 0; c < 3; ++c)
                        debug[c] = d.state.reflectionTint[c];
                    debug[3] = -d.state.reflectionTint[3];
                }
                G1U4(uMisc, misc, 1);
                G1U4(uFogA, r.fogA, 1);
                G1U4(uFogB, fogB, 1);
                G1U4(uFogC, fogC, 1);
                G1U4(uFogColour, fogColour, 1);
                G1U4(uDebug, debug, 1);
                G1U4(uGuard, r.guard, 1);
                float alphaCut[4] = {0.0f, r.atAllUnder ? r.aref : 0.0f, 0.0f, 0.0f};
                if (r.alphaHi)
                    alphaCut[0] = std::max(0.02f, alphaCut[0]);
                G1U4(uAlphaTest, alphaCut, 1);
                ++drawStats.calls;
                drawStats.cut += r.cutUsed ? 1u : 0u;
                drawStats.cutDepth += r.cutUsed ? 1u : 0u;
                drawStats.soft += r.softUsed ? 1u : 0u;
                R2_TRACE(boundProgram, r.textured == 1 ? tex->name : 0u, static_cast<int>(native_renderer::Blend::Opaque), cache.depthTest, cache.depthMask, r.vbuf,
                         (skinned ? 2u : 0u) | (r.cutUsed ? 8u : 0u) | (r.softUsed ? 16u : 0u) | (planned.run > 1 ? 32u : 0u) | 64u |
                             (static_cast<unsigned>(r.textured) << 8) | (d.state.order << 16),
                         planned.run > 1 ? planned.mergedCount : mesh.count);
                if (planned.run > 1)
                {
                    drawStats.merged += planned.run - 1u;
                    ++(planned.shapeRun == 2 ? drawStats.indexed : drawStats.ranges);
                    drawRun(planned, mesh, firstVertex);
                }
                else
                    drawMesh(mesh, firstVertex);
                stats.vertices += planned.run > 1 ? planned.mergedCount : mesh.count;
            };
            auto r2Flush = [&]
            {
                const size_t n = r2Pending.size();
                if (!n)
                    return;
                r2Sequence.resize(n);
                for (size_t i = 0; i < n; ++i)
                    r2Sequence[i] = static_cast<uint32_t>(i);
                if (n > 1)
                    std::stable_sort(r2Sequence.begin(), r2Sequence.end(), [&](uint32_t a, uint32_t b)
                                     {
                                         const R2Rec &x = r2Pending[a], &y = r2Pending[b];
                                         if (x.program != y.program)
                                             return x.program < y.program;
                                         // (then the buffer: a buffer change is ~11 calls; the trace gave program, buffer,
                                         // texture the fewest changes of the three orders)
                                         if (x.vbuf != y.vbuf)
                                             return x.vbuf < y.vbuf;
                                         return reinterpret_cast<uintptr_t>(x.tex) < reinterpret_cast<uintptr_t>(y.tex);
                                     });
#if defined(SOTC_RENDER1_DIAG) && defined(PS2X_NATIVE_VITA)
                bool moved = false;
                for (size_t i = 0; i < n && !moved; ++i)
                    moved = r2Sequence[i] != i;
                if (r2CheckFrame)
                {
                    ++r2CheckRuns;
                    r2CheckDraws += n;
                }
                if (r2CheckFrame && moved)
                {
                    // Drawn in the frame's order, read back (A); drawn again sorted over it, read back (B). The second
                    // drawing's fragments pass only at the depth the first left (LEQUAL), so B differs from A exactly
                    // where the sorted order would leave another of two fragments at the same depth: the pixels the
                    // sort changes.
                    ++r2CheckMoved;
                    const size_t bytes = static_cast<size_t>(target.width) * target.height * 4u;
                    r2PixA.resize(bytes);
                    r2PixB.resize(bytes);
                    for (size_t i = 0; i < n; ++i)
                        r2Issue(r2Pending[i]);
                    glReadPixels(0, 0, static_cast<GLsizei>(target.width), static_cast<GLsizei>(target.height), GL_RGBA, GL_UNSIGNED_BYTE, r2PixA.data());
                    for (const uint32_t i : r2Sequence)
                        r2Issue(r2Pending[i]);
                    glReadPixels(0, 0, static_cast<GLsizei>(target.width), static_cast<GLsizei>(target.height), GL_RGBA, GL_UNSIGNED_BYTE, r2PixB.data());
                    uint64_t differ = 0;
                    for (size_t i = 0; i < bytes; i += 4)
                        differ += std::memcmp(&r2PixA[i], &r2PixB[i], 4) != 0 ? 1u : 0u;
                    r2CheckPixels += differ;
                    if (differ)
                    {
                        ++r2CheckBadRuns;
                        std::fprintf(stderr, "[r2c] frame %llu %s layer %u: %zu draws sorted, %llu pixels differ\n", (unsigned long long)arenaFrame,
                                     &target == &background ? "bg" : "picture", r2Order, n, (unsigned long long)differ);
                    }
                    r2Pending.clear();
                    return;
                }
#endif
                for (const uint32_t i : r2Sequence)
                    r2Issue(r2Pending[i]);
                r2Pending.clear();
            };
            for (size_t li = firstAt; li < endAt; ++li)
            {
                const size_t k = byLeaders ? leaders[li] : li;
                if (byLeaders && li + 4u < endAt) // (the record four draws on, asked for ahead)
                    __builtin_prefetch(&drawAt(leaders[li + 4u]));
                const Planned &planned = plan[k];
                if (!planned.run) // merged into an earlier draw
                    continue;
                const Draw &d = drawAt(k);
                const uint64_t dMesh = meshAt(k); // round 116: its member's mesh (the logs)
                if (rectLog && rectDraws && backgroundOnly && d.state.background && d.state.order >= fromOrder && d.state.order < toOrder)
                {
                    char what[160];
                    std::snprintf(what, sizeof what, "background before draw %zu (layer %u tex %llx blend %d opacity %.3f fogged %d alphaTest %u screen %d mesh %llx)", k,
                                  d.state.order, (unsigned long long)d.state.texture, static_cast<int>(d.state.blend), d.state.opacity, d.state.fogged ? 1 : 0,
                                  d.state.alphaTest, d.state.screen ? 1 : 0, (unsigned long long)dMesh);
                    logRect(what);
                }
                if (rectLog && d.state.order != rectOrder && d.state.order >= fromOrder && d.state.order < toOrder)
                {
                    char what[64];
                    std::snprintf(what, sizeof what, "%s before layer %u", backgroundOnly ? "background" : "picture", d.state.order);
                    logRect(what);
                    rectOrder = d.state.order;
                }
                if (backgroundOnly && !d.state.background)
                    continue;
                if (mirror != d.state.reflectionSource)
                    continue;
                if (d.state.reflectionSample && !haveMirror)
                    continue;
                if (!backgroundOnly && fogOn && d.state.background)
                    continue;
                if (d.state.order < fromOrder || d.state.order >= toOrder)
                    continue;
#if defined(SOTC_RENDER1_DIAG) && defined(PS2X_NATIVE_VITA)
                if (r1Layers && d.state.order != r1Order)
                {
                    r1Order = d.state.order;
                    R1_ENTER(32 + static_cast<int>(std::min(r1Order, 31u)));
                }
#endif
                {
                    // Round GP2: a layer of particles drawn into ptclHalf (only there;
                    // its small particles, particleFine, in the picture after it).
                    const bool mi1Here = d.state.order < 32u && ((mi1Layers >> d.state.order) & 1u) != 0u; // round MI1: a layer taken run by run
                    const bool halfLayer = d.state.order < 32u && ((ptclHalfLayers >> d.state.order) & 1u) != 0u && !d.state.particleFine && gp2Particle(d.state) &&
                                           (!mi1Here || mi1InRun(d.state.order, k));
                    if (mi1Here && (&target == &color || &target == &ptclHalf) && (k < mi1Lo[d.state.order] || k >= mi1Hi[d.state.order]))
                        continue;
                    if (&target == &ptclHalf ? !halfLayer : (halfLayer && &target == &color && gp2Debug() != 9))
                        continue;
                    // Round HY1: such a layer's draws before its first particle, drawn before the particles (hy1Lead).
                    if (hy1Lead && &target == &color && d.state.order < 32u && ((hy1Lead >> d.state.order) & 1u) && (k < hy1First[d.state.order]) != (hy1Part == 1))
                        continue;
                }
                // (SOTC_GP2_DEBUG 9: the layer drawn into the picture itself through the half-size program, its depth test
                // the texture's alone: the GPU's off)
                const bool gp2Here = &target == &ptclHalf || (gp2Debug() == 9 && &target == &color && d.state.order < 32u &&
                                                              ((ptclHalfLayers >> d.state.order) & 1u) != 0u && !d.state.particleFine && gp2Particle(d.state));
#if !defined(PS2X_NATIVE_VITA)
                if (&target == &color && !mirror && !backgroundOnly && d.state.order != stageOrder) // SOTC_BLOOM_DUMP: the picture before each layer
                {
                    stageOrder = d.state.order;
                    bloomStage(("L" + std::to_string(stageOrder)).c_str(), color);
                }
#endif
                // Round 65e: layer 1 drawn into the picture (no zFog this
                // frame): after it, bgEnd sets the PS2's Z to 1 over the whole
                // frame (a Z-only sprite), so the sky and the far scenery are
                // "nothing drawn" for what follows: the bloom's mask (Z <= the
                // threshold + 1) covers them on the GS. The depth cleared here
                // as there (SOTC_BG_DEPTH_RESET=0: kept, as before: the bridge's
                // far scenery out of the mask, its glow missing).
                if (!r2Pending.empty() && d.state.order != r2Order) // round RENDER2: a layer's held-back draws made before the next layer
                    r2Flush();
                if (!backgroundOnly && !mirror && bgDepthPending && d.state.order > 1u)
                {
                    bgDepthPending = false;
                    static const bool reset = !std::getenv("SOTC_BG_DEPTH_RESET") || std::atoi(std::getenv("SOTC_BG_DEPTH_RESET")) != 0;
                    if (reset)
                    {
                        glDepthMask(GL_TRUE);
#if defined(PS2X_NATIVE_VITA)
                        glClearDepthf(1.0f);
#else
                        glClearDepth(1.0);
#endif
                        glClear(GL_DEPTH_BUFFER_BIT);
                        cache.depthMask = -1;
                    }
                }
                if (!backgroundOnly && !mirror && d.state.order == 1u)
                    bgDepthPending = true;
                if (shadowAmount && d.state.order > shadowOrder)
                    resolveShadows();
                if (!planned.mesh)
                    continue;
                if (skipMask && planned.mesh->dynamic && !planned.mesh->indexed && ((skipMask >> (d.state.order & 31u)) & 1u))
                    continue;
                if ((skipKind == 1 && d.state.overlay) || (skipKind == 2 && planned.mesh->skinned) || (skipKind == 3 && d.state.blend == native_renderer::Blend::Additive) ||
                    (skipKind == 5 && planned.mesh->skinned && d.state.blend != native_renderer::Blend::Opaque) || (skipKind == 6 && planned.mesh->skinned && d.state.blend == native_renderer::Blend::Opaque) ||
                    (skipKind == 7 && planned.mesh->dynamic) || (skipKind >= 100 && skipKind < 200 && d.state.screen && d.state.order == static_cast<uint32_t>(skipKind - 100)) ||
                    (skipKind >= 200 && planned.mesh->dynamic && !planned.mesh->indexed && d.state.order == static_cast<uint32_t>(skipKind - 200)) || (skipKind == 8 && planned.mesh->indexed) || (skipKind == 9 && !planned.mesh->skinned && d.state.order >= 2u && d.state.order <= 3u))
                    continue;
                if (d.state.gp1Check && (d.state.gp1Check == 1u) != native_renderer::tuning().gp1Particles) // round GP1's check build
                    continue;
#if defined(PS2X_NATIVE_VITA)
                // Round GX1 (SOTC_GPU_SPLIT, measuring only): the picture's scene broken where the layer (2: or the
                // skinned / blend class) changes, so that the [gpuscn] table times each part on its own.
                if (gpu86::split() && &target == &color && !mirror && !backgroundOnly && !apart)
                {
                    const uint32_t cls = d.state.order * 64u + (gpu86::split() == 2 ? (planned.mesh->skinned ? 8u : 0u) + static_cast<uint32_t>(d.state.blend) + 1u : 0u);
                    if (gx1SplitLast != ~0u && cls != gx1SplitLast && gx1Splits < 48u)
                        gx1SplitAt(target, d.state.order, cls & 63u);
                    gx1SplitLast = cls;
                }
#endif
                Mesh &mesh = *planned.mesh;
                if (bloomLog() && mesh.dynamic && !mesh.indexed && &target == &color) // (round 65e) the frame's non-indexed per-frame draws
                    std::fprintf(stderr, "[gl:dyn] f=%llu order %u screen %d blend %d tex %llx count %u skinned %d overlay %d mesh %016llx\n",
                                 (unsigned long long)bloomGameFrame, d.state.order, d.state.screen ? 1 : 0, static_cast<int>(d.state.blend),
                                 (unsigned long long)d.state.texture, mesh.count, mesh.skinned ? 1 : 0, d.state.overlay ? 1 : 0, (unsigned long long)dMesh);
                if (spike.on)
                {
                    const uint64_t now = native_renderer::nowUs();
#if defined(PS2X_NATIVE_VITA)
                    const uint32_t scenesNow = vgl_celo_scenes;
#else
                    const uint32_t scenesNow = 0;
#endif
                    if (spike.last && now - spike.last > spike.gap)
                        spike.gap = now - spike.last, spike.index = spike.drawn, spike.gapEvent = spike.event, spike.gapScenes = scenesNow - spike.scenesAt;
                    spike.last = now;
                    spike.event = -100;
                    spike.scenesAt = scenesNow;
                    if (spike.index == spike.drawn) // the draw the gap ends at
                    {
                        spike.order = d.state.order, spike.count = mesh.count, spike.target = target.fbo;
                        spike.volume = d.state.shadowVolume, spike.overlay = d.state.overlay, spike.skinned = mesh.skinned, spike.dynamic = mesh.dynamic;
                        spike.alphaTest = d.state.alphaTest;
                    }
                    ++spike.drawn;
                }
                bindTarget(target);
                const bool skinned = mesh.skinned;
                if (skinned && (!skinProgram || !d.state.skinPalette))
                    continue;
                if (checkArena && mesh.dynamic && mesh.frame != arenaFrame)
                {
                    static int n = 0;
                    if (n++ < 20)
                        std::fprintf(stderr, "[arena] mesh %016llx drawn in arena %llu, uploaded in %llu (order %u)\n", (unsigned long long)dMesh,
                                     (unsigned long long)arenaFrame, (unsigned long long)mesh.frame, d.state.order);
                }
                // A dynamic mesh is a range of the frame's buffer: its start goes
                // to glDrawArrays (vitaGL keeps a pointer offset in GXM's 16-bit
                // attribute offset: past 64 KB it read garbage).
                const GLint firstVertex = mesh.dynamic ? static_cast<GLint>(mesh.first) : 0;
                const GLuint vertexBuffer = mesh.shapePool >= 0 ? shapeBlocks[static_cast<size_t>(mesh.shapePool)].vertexBuffer
                                                                : (mesh.dynamic ? arenaBuffers[arenaIndex] : mesh.buffer);
                Texture *tex = planned.tex;
                const int textured = (skipKind == 4 && mesh.skinned) ? 0 : d.state.previousFrame ? 5 : d.state.reflectionSample ? 2 : (d.state.refractionSample ? 3 : (d.state.screenCopy ? 4 : (tex ? 1 : 0)));
                // Round GX1 (Tuning gx1Empty): a draw whose every pixel is under the cut-out (alpha < 0.02: the greatest
                // vertex alpha x opacity x the texture's greatest alpha say, a margin for the GPU's rounding) draws
                // nothing: every program it can take cuts such a pixel (discard, or the SOFT / particle programs' 0 x
                // colour + the target, whose alpha is kept or not read again: see softOn), and it writes no depth or
                // stencil. Left out (the GPU shaded all its pixels to cut them).
                if (native_renderer::tuning().gx1Empty && (textured == 0 || textured == 1) && !d.state.shadowVolume && !d.state.fresnel && !d.state.debugColour &&
                    planned.maxAlpha != 0xFFu && &target != &glowLayer)
                {
                    float greatest = static_cast<float>(planned.maxAlpha) / 128.0f * d.state.opacity * planned.opacity;
                    if (textured == 1)
                        greatest *= static_cast<float>(tex->maxAlpha) / 255.0f * 2.0f;
                    if (greatest < 0.02f - 1.0f / 256.0f) // (the margin alphaTestMerge takes)
                    {
                        ++gx1Stats.empty;
                        gx1Stats.emptyVerts += planned.run > 1 ? planned.mergedCount : mesh.count;
                        continue;
                    }
                }
                const bool vertexFog = fog.vertexFog && !d.state.screen && !d.state.noVertexFog && (!d.state.background || (d.state.backgroundFge && bgFgeOn()));
#if defined(PS2X_NATIVE_VITA)
                // No depth texture for the zFog pass: the world before its layer
                // blends to the background by its own depth here, slice for slice.
                const bool zFogged = fogOn && fog.steps > 0 && !d.state.screen && !d.state.background && d.state.order < fog.order;
#else
                const bool zFogged = false;
#endif
                bool fogThis = !backgroundOnly && fogOn && (d.state.fogged || zFogged);
                // Round 98 (Tuning glNoFog98): a fogged draw lying wholly nearer
                // than the fog's start (its bounds' greatest clip w, a margin for
                // the GPU's rounding) is fogged by 0 at every pixel (saturate of
                // a negative): drawn without the background read.
                if (fogThis && planned.maxW > 0.0f && planned.maxW < fog.start * 0.999f && native_renderer::tuning().glNoFog98)
                {
                    fogThis = false;
                    ++r98Stats.noFog;
                }
                float fogA[4] = {fog.start, fog.width, static_cast<float>(fog.steps), fogThis ? 1.0f : 0.0f};
                if (textured == 2 || textured == 3) // round W2: the water's own fog (the full program reads no zFog there)
                {
                    fogA[0] = fogA[1] = fogA[2] = 0.0f;
                    fogA[3] = vertexFog && (d.state.mirrorBlur & native_renderer::kWater2) ? 1.0f : 0.0f;
                }
                // The program: a lean one for the plain world draws (only the
                // samplers they read; without the cut-out when no pixel can be
                // cut), the full one for the rest.
                GLuint program = skinned ? skinProgram : mainProgram;
                if (d.state.shadowVolume && native_renderer::tuning().glVolumeProgram && mains[kVolumeSlot].program)
                    program = mains[kVolumeSlot].program; // round 45: only counts
                // alpha = texel a x 2 (0x80 = 1) x vertex a / 128 x opacity, at least (-1: not known):
                float leastAlpha = -1.0f;
                if (!d.state.fresnel && planned.minAlpha && (textured == 0 || textured == 1))
                {
                    leastAlpha = static_cast<float>(planned.minAlpha) / 128.0f * d.state.opacity * planned.opacity;
                    if (textured == 1)
                        leastAlpha *= static_cast<float>(tex->minAlpha) / 255.0f * 2.0f;
                }
                // The GS alpha test (DrawState::alphaTest, round 38; GEQUAL / GREATER
                // with AFAIL FB_ONLY / RGB_ONLY, SotC's models): the pixels at AREF
                // or over with the draw's depth writes, then those under it again
                // with the depth read only, when some can be under (the texture's
                // and the mesh's least alpha say).
                const uint32_t at = native_renderer::tuning().alphaTest ? d.state.alphaTest : 0u;
                const uint32_t atst = (at >> 1) & 7u, afail = (at >> 12) & 3u;
                const bool atOn = (at & 1u) && (atst == 5u || atst == 6u) && afail != 2u && !d.state.overlay && !d.state.screen &&
                                  !d.state.background && !d.state.noDepthWrite && !d.state.screenDepthTest && !d.state.shadowVolume &&
                                  d.state.blend != native_renderer::Blend::Additive;
                const float aref = static_cast<float>((at >> 4) & 0xFFu) / 128.0f;
                // Round 45 (Tuning alphaTestMerge): every pixel under AREF (the
                // greatest texel and vertex alphas say, a margin for the GPU's
                // rounding): the first pass would draw nothing; the second
                // alone, in one pass.
                const bool atKeep = atOn && afail == 0u; // round VX1: AFAIL KEEP: what fails is not drawn (no second pass)
                bool atAllUnder = false;
                if (atOn && !atKeep && native_renderer::tuning().alphaTestMerge && !d.state.fresnel && planned.maxAlpha != 0xFFu && (textured == 0 || textured == 1))
                {
                    float greatest = static_cast<float>(planned.maxAlpha) / 128.0f * d.state.opacity * planned.opacity;
                    if (textured == 1)
                        greatest *= static_cast<float>(tex->maxAlpha) / 255.0f * 2.0f;
                    atAllUnder = greatest < aref - 1.0f / 256.0f;
                }
                const bool atSecond = atOn && !atAllUnder && !(leastAlpha >= aref);
                float guard[4] = {0, 0, 0, 0};
                guardFor(d.state, guard);
                // Round 75 (glFarGuard): a background draw lying wholly past
                // layer 1's near plane (its mesh's bounds say, with a margin
                // for the GPU's rounding) has no pixel for the guard to cut:
                // drawn without it (and, its alphas allowing, without discard).
                if (guard[0] > 0.0f)
                {
                    ++drawStats.guarded;
                    if (native_renderer::tuning().glFarGuard && planned.minW > guard[1] * 1.001f + 0.001f)
                    {
                        guard[0] = guard[1] = 0.0f;
                        ++drawStats.guardOff;
                    }
                }
                // SOTC_GL_DYN_TINT=1 (debugging, round 65e): each non-indexed per-frame
                // draw's colour replaced by one of 12 (in draw order within the frame;
                // [gl:dyn] lines every 120 frames name them), its alpha kept.
                const bool tintThis = dynTint && !d.state.shadowVolume && textured <= 1 &&
                                      (dynTintMode == 2 ? true : dynTintMode == 3 ? (mesh.dynamic || mesh.skinned) : dynTintMode == 4 ? (!mesh.dynamic && !mesh.skinned && d.state.order >= 5u) : (mesh.dynamic && !mesh.indexed));
                // Round 75: the draw blends by the source alpha (a pixel of alpha 0
                // leaves the colour as it was) and writes no depth (nor stencil:
                // the world draws have it off): see softOn.
                const bool blendsBySourceAlpha = d.state.blend == native_renderer::Blend::Normal || d.state.blend == native_renderer::Blend::Additive ||
                                                 d.state.blend == native_renderer::Blend::Subtract;
                const bool backdropDraw = d.state.screen || d.state.background;
                const bool writesNoDepth = d.state.overlay || (d.state.blend == native_renderer::Blend::Additive && !d.state.writeDepth) || d.state.noDepthWrite || d.state.screenDepthTest || atAllUnder;
                const bool softHere = softOn && blendsBySourceAlpha && !backdropDraw && !d.state.shadowVolume;
                GLuint softSecond = 0; // the alpha test's second pass (no depth writes) through the SOFT program
                bool cutUsed = false, softUsed = false, leanNoCut = false, lod0Draw = false;
                int gx1KindFirst = -1, gx1KindSecond = -1; // round GX1: the lean CUT / SOFT programs' kind (0 LOD, 1 NOLOD, 2 UNTEX)
                GLuint gx1Lean = 0;
                if (leanOn && !d.state.shadowVolume && textured <= 1 && !d.state.debugColour && !tintThis)
                {
                    bool cut = true;
                    if (noDiscard && leastAlpha >= 0.0f && !(guard[0] > 0.0f) && !d.state.particle)
                        cut = !(leastAlpha >= 0.03f) || atSecond || atAllUnder; // the cut-out is at 0.02
                    // Round 73 (Tuning glPlainReads): a texture of one level read with no LOD.
                    // Round 98 (Tuning glLod0_98): a mipped texture drawn at level 0
                    // (the draw's maxLod <= 0: the LOD program's lod is 0) read as a
                    // one-level one, the texture's sampling held to level 0 (below).
                    const bool lod0 = textured == 1 && tex->mipped && !(d.state.maxLod > 0.0f) && native_renderer::tuning().glLod0_98 &&
                                      native_renderer::tuning().glPlainReads;
                    const bool plain = textured == 1 && (!tex->mipped || lod0) && native_renderer::tuning().glPlainReads;
                    lod0Draw = lod0;
                    GLuint lean = leanProgram(skinned, fogA[3] > 0.5f, cut, plain);
                    if (plain && !lean)
                        lean = leanProgram(skinned, fogA[3] > 0.5f, cut);
                    else if (plain)
                        ++plainReadDraws;
                    // Round 98 (Tuning glUntex98): an untextured draw through the
                    // programs without the texel read and its LOD.
                    bool untex = false;
                    if (textured == 0 && untex98)
                        if (const GLuint u = mains[kUntexSlot + (skinned ? 4 : 0) + (fogA[3] > 0.5f ? 2 : 0) + (cut ? 1 : 0)].program)
                        {
                            lean = u;
                            untex = true;
                            ++r98Stats.untex;
                        }
                    // Round 98 (Tuning glPlainSoft98): the plain (NOLOD) draws get the
                    // cut-out without discard too (round 75 made only the LOD one).
                    const bool plainSoft = plain && lean == leanProgram(skinned, fogA[3] > 0.5f, cut, true) && native_renderer::tuning().glPlainSoft98 &&
                                           mains[kPlainSoftSlot + (skinned ? 1 : 0)].program;
                    if (cut && softHere && (!plain || plainSoft) && !(fogA[3] > 0.5f)) // (not BG: see kWorldFragment's SOFT)
                    {
                        const GLuint softU = untex ? mains[kUntexSoftSlot + (skinned ? 1 : 0)].program : plainSoft ? mains[kPlainSoftSlot + (skinned ? 1 : 0)].program : 0;
                        const GLuint soft = softU ? softU : softProgram(skinned);
                        r98Stats.plainSoft += plainSoft ? 1u : 0u;
                        const int softKind = untex ? 2 : plainSoft ? 1 : 0; // (round GX1)
                        if (soft && writesNoDepth)
                            lean = soft, softUsed = true, gx1KindFirst = softKind;
                        else if (soft && atSecond)
                            softSecond = soft, gx1KindSecond = softKind;
                    }
                    if (lean && cut && !softUsed && !(fogA[3] > 0.5f)) // (round GX1: the CUT program's kind)
                        gx1KindFirst = untex ? 2 : (plain && lean == leanProgram(skinned, false, true, true)) ? 1 : (lean == leanProgram(skinned, false, true)) ? 0 : -1;
                    if (atSecond && !softSecond)
                        gx1KindSecond = gx1KindFirst; // (the second pass through the first's program)
                    if (lean)
                    {
                        program = lean;
                        gx1Lean = lean;
                        drawStats.noDiscard += cut ? 0u : 1u;
                        cutUsed = cut && !softUsed;
                        leanNoCut = !cut;
                        // Round 92 (glNoScreen92): without BG and CUT the fragment
                        // program reads no screen position: the vertex program
                        // that does not write it.
                        if (!cut && !softUsed && !(fogA[3] > 0.5f) && native_renderer::tuning().glNoScreen92)
                        {
                            const bool plainUsed = plain && lean == leanProgram(skinned, false, false, true);
                            const GLuint ns = untex ? mains[kUntexNoScreenSlot + (skinned ? 1 : 0)].program : mains[kNoScreenSlot + (plainUsed ? 2 : 0) + (skinned ? 1 : 0)].program;
                            if (ns)
                            {
                                program = ns;
                                ++r92Stats.noScreen;
                                r92Stats.noScreenVerts += planned.run > 1 ? planned.mergedCount : mesh.count;
                            }
                        }
                    }
                }
                // Round GP1 (Tuning gp1Particles): a particle draw that took the
                // plain SOFT program (one-level read, the cut-out without
                // discard, no background fog) takes the particles' own: the same
                // arithmetic without the guard and the uniform alpha test, which
                // a particle draw never uses (no guard, no alpha-test pass).
                if (softUsed && d.state.particle && native_renderer::tuning().gp1Particles && program == mains[kPlainSoftSlot].program && !(guard[0] > 0.0f) &&
                    !atSecond && !atAllUnder)
                    if (const GLuint particleProgram = mains[kParticleSlot + (vertexFog ? 1 : 0)].program)
                    {
                        program = particleProgram;
                        ++gp1Stats.draws;
                        gp1Stats.verts += planned.run > 1 ? planned.mergedCount : mesh.count;
                    }
                // Round GP2: into the particles' half-size picture, through its
                // own program (the layer was taken only with these programs
                // made, nothing fogged by depth: see ptclHalfLayers). A draw
                // whose texture is not there yet is left out (it would read
                // none).
                if (gp2Here)
                {
                    if (textured != 1 || gp2Debug() == 1)
                    {
                        ++gp2Stats.noTex;
                        continue;
                    }
                    const int pf = (vertexFog ? 1 : 0) + (mi1Depth && &target == &ptclHalf ? 2 : 0);
                    program = mains[(pf >= 2 ? kMi1Slot - 2 : kParticleHalfSlot) + pf].program;
                    const float z = d.state.blend == native_renderer::Blend::Additive ? 0.0f : 1.0f;
                    if (gp2SentZ[pf] != z && gp2At[pf] >= 0)
                    {
                        useProgram(program);
                        const float v[4] = {z, 0, 0, 0};
                        glUniform4fv(gp2At[pf], 1, v);
                        gp2SentZ[pf] = z;
                    }
                    ++gp2Stats.draws;
                    gp2Stats.verts += planned.run > 1 ? planned.mergedCount : mesh.count;
                }
                // Round GX1 (Tuning gx1At): a draw through a lean CUT or SOFT program without the guard and without the
                // background fog takes the AT one of the same kind (kWorldFragment's AT: the cut-out's sides from the CPU,
                // the vertex program without the screen varying); its alpha test's second pass too.
                bool gx1AtFirst = false, gx1AtSecond = false;
                if (native_renderer::tuning().gx1At && !(guard[0] > 0.0f) && !(fogA[3] > 0.5f) && !gp2Here && !d.state.shadowVolume)
                {
                    const int sk = skinned ? 4 : 0;
                    if (gx1KindFirst >= 0 && program == gx1Lean && (cutUsed || softUsed))
                    {
                        const int hi = atAllUnder && aref > 0.0f ? 1 : 0;
                        if (const GLuint p = mains[kAtSlot + gx1KindFirst * 8 + sk + (softUsed ? 2 : 0) + hi].program)
                        {
                            program = p;
                            gx1AtFirst = true;
                            ++gx1Stats.first;
                        }
                    }
                    if (atSecond && gx1KindSecond >= 0 && (softSecond || cutUsed || gx1AtFirst))
                    {
                        const bool soft2 = softSecond != 0;
                        const int hi = aref > 0.0f ? 1 : 0;
                        if (const GLuint p = mains[kAtSlot + gx1KindSecond * 8 + sk + (soft2 ? 2 : 0) + hi].program)
                        {
                            softSecond = p; // (through the second pass's own program and uniforms)
                            gx1AtSecond = true;
                            ++gx1Stats.second;
                        }
                    }
                }
#if defined(PS2X_NATIVE_VITA)
                // Round GX2 (Tuning gx2Bg): a background draw with the guard through a lean CUT program (GX1 above
                // takes none with the guard) takes the guard's AT program of its kind: the same compares on the same
                // floats (the guard, alpha < max(0.02, x)) without the max and the y > 0 terms (never an alpha-test
                // pass: atOn is off for background draws). gx2NoFog: without the vertex fog's mix when the draw has
                // no vertex fog (fogB.z 0: the vertex program's vUV.w is vUV.z).
                bool gx2GuardFirst = false;
                if (native_renderer::tuning().gx2Bg && guard[0] > 0.0f && !(fogA[3] > 0.5f) && !gp2Here && !d.state.shadowVolume && !skinned && !gx1AtFirst &&
                    gx1KindFirst >= 0 && program == gx1Lean && cutUsed && !softUsed && !atSecond && !atAllUnder)
                {
                    const bool nf = native_renderer::tuning().gx2NoFog && !vertexFog;
                    if (const GLuint p = mains[kGuardSlot + (nf ? 3 : 0) + gx1KindFirst].program)
                    {
                        program = p;
                        gx2GuardFirst = true;
                        ++gx2Stats.bg;
                        gx2Stats.bgNoFog += nf ? 1u : 0u;
                    }
                }
                // Round GX2 (Tuning gx2Soft): a draw that is not a particle and took GX1's plain SOFT AT program
                // (NOLOD, not skinned, not ATHI: its cut-out alpha < max(0.02, 0)) takes GP1's particle program:
                // alpha < 0.02 as a constant, the same colour; the vertex fog's mix as the draw has it (gx2NoFog: left
                // out without vertex fog, as GP1 does for particles). The particle program's vertex program is GX1's
                // (the one without the screen varying).
                if (native_renderer::tuning().gx2Soft && gx1AtFirst && softUsed && gx1KindFirst == 1 && !skinned && !atSecond && !atAllUnder &&
                    !d.state.particle && !d.state.debugColour && !tintThis)
                {
                    const bool nf = native_renderer::tuning().gx2NoFog && !vertexFog;
                    if (const GLuint p = mains[kParticleSlot + (nf ? 0 : 1)].program)
                    {
                        program = p;
                        ++gx2Stats.soft;
                        gx2Stats.softNoFog += nf ? 1u : 0u;
                    }
                }
                // Round HY1 (Tuning hy1): bit 0 the water's two passes and the waved screen copy through programs of their
                // own instead of the full one; bit 1 a textured draw with levels through the LOD programs without the
                // choices by uniform. The same arithmetic.
                if (const int hy1 = native_renderer::tuning().hy1)
                {
                    if ((hy1 & 1) && program == mainProgram && !skinned && !(guard[0] > 0.0f) && !d.state.debugColour && !tintThis)
                    {
                        if (textured == 2 || textured == 3)
                        {
                            const int kind = textured == 3 ? 0 : d.state.mirrorRipple[1] > 0.0f ? 2 : 1;
                            if (const GLuint p = mains[kWaterSlot + kind * 2 + (fogA[3] > 0.5f ? 1 : 0)].program)
                                program = p, ++hy1Stats.water;
                        }
                        else if (textured == 4 && softOn && d.state.screenDepthTest && blendsBySourceAlpha && mains[kScreenCopySlot].program)
                            program = mains[kScreenCopySlot].program, ++hy1Stats.copies;
                    }
                    if ((hy1 & 2) && textured == 1 && tex->mipped && !lod0Draw && d.state.maxLod > 0.0f && !gp2Here)
                    {
                        const int sk = skinned ? 1 : 0;
                        const auto lodt = [&](GLuint &p)
                        {
                            GLuint to = 0;
                            if (p == mains[kNoScreenSlot + sk].program)
                                to = mains[kLodtSlot + sk].program;
                            else
                                for (int i = 0; i < 4; ++i)
                                    if (p == mains[kAtSlot + sk * 4 + i].program)
                                        to = mains[kLodtSlot + 2 + sk * 4 + i].program;
                            if (to)
                                p = to, ++hy1Stats.lod;
                        };
                        if (program)
                            lodt(program);
                        if (softSecond)
                            lodt(softSecond);
                    }
                }
#else
                const bool gx2GuardFirst = false;
#endif
                // Round VX1: layer 1's world draws: their colours as the GS runs them (kSkySlot).
                if (gx1Lean && d.state.background && !d.state.screen && !skinned && !mesh.dynamic && textured == 1 && !(fogA[3] > 0.5f))
                    if (const GLuint p = mains[kSkySlot + (!tex->mipped || lod0Draw ? 2 : 0) + (leanNoCut ? 0 : 1)].program)
                        program = p;
                auto sendPalette = [&]
                {
                    if (!skinned)
                        return;
                    // The draw's palette (each program keeps the last one sent).
                    MainSlot &m = mains[mainSlot];
                    const uint64_t key = (arenaFrame << 32) | (static_cast<uint64_t>(d.state.skinPalette) << 8) | std::min(d.state.skinPaletteCount, 255u);
                    const size_t from = static_cast<size_t>(d.state.skinPalette - 1u) * 4u;
                    const uint32_t count = std::min(d.state.skinPaletteCount, native_renderer::kSkinPaletteQwords);
                    if (key != m.paletteSent && from + count * 4u <= palettes.size() && m.palette >= 0)
                    {
                        glUniform4fv(m.palette, static_cast<GLsizei>(count), palettes.data() + from);
                        m.paletteSent = key;
                    }
                };
                // Round RENDER2: the vertices, the program and its per-draw uniforms set (here, after the draw's choices,
                // only for a draw made now: see r2Flush).
                auto bindProgram = [&]
                {
                    bindVertices(vertexBuffer, skinned);
                    useProgram(program);
                    sendPalette();
                    G1U4(uClip, d.clip, 4);
                    if (d.state.lit || d.state.fresnel) // read by the vertex program only then
                    {
                        G1U4(uDirections, d.state.light, 4);
                        G1U4(uColours, d.state.light + 16, 4);
                    }
                };
                if (d.state.shadowVolume)
                {
                    if (backgroundOnly)
                        continue;
                    r2Flush();
                    bindProgram();
                    // The count where the faces pass the depth test: front +1, back -1.
                    const float misc[4] = {0, 1, 0, 0}, none[4] = {0, 0, 0, 0};
                    G1U4(uMisc, misc, 1);
                    G1U4(uFogB, none, 1);
                    G1U4(uFogC, none, 1);
                    G1U4(uFogA, none, 1);
                    G1U4(uFogColour, none, 1);
                    G1U4(uDebug, none, 1);
                    glColorMask(GL_FALSE, GL_FALSE, GL_FALSE, GL_FALSE);
#if defined(PS2X_NATIVE_VITA)
                    // Round 87 (Tuning glVol87, a console A/B candidate): the
                    // count drawn as GXM's depth / stencil-only primitives (the
                    // fragment program disabled: the ISP alone, as vitaGL's own
                    // depth / stencil clears), no blend: the volume's pixels
                    // never reach the USSE or the tile's colour.
                    const bool volIsp = native_renderer::tuning().glVol87;
                    if (volIsp)
                    {
                        glDisable(GL_BLEND);
                        sceGxmSetFrontFragmentProgramEnable(gxm_context, SCE_GXM_FRAGMENT_PROGRAM_DISABLED);
                        sceGxmSetBackFragmentProgramEnable(gxm_context, SCE_GXM_FRAGMENT_PROGRAM_DISABLED);
                        ++shadowStats.ispVolumes;
                    }
                    else
                    {
                    // vitaGL bakes the colour mask into the fragment program's
                    // blend info, which did not hold (the volumes were painted
                    // over the horizon): blend so the colour cannot change too.
                    glEnable(GL_BLEND);
                    glBlendEquation(GL_FUNC_ADD);
                    glBlendFunc(GL_ZERO, GL_ONE);
                    }
#endif
                    glDepthMask(GL_FALSE);
                    glEnable(GL_DEPTH_TEST);
                    glDepthFunc(GL_LEQUAL); // as the GS's GEQUAL (and far pixels round to the clear value 1.0 in the Vita's depth buffer)
                    glEnable(GL_STENCIL_TEST);
                    glStencilMask(0xFF);
                    glStencilFuncSeparate(GL_FRONT_AND_BACK, GL_ALWAYS, 0, 0xFF);
                    glStencilOpSeparate(GL_FRONT, GL_KEEP, GL_KEEP, GL_INCR_WRAP);
                    glStencilOpSeparate(GL_BACK, GL_KEEP, GL_KEEP, GL_DECR_WRAP);
#if !defined(PS2X_NATIVE_VITA)
                    glEnable(GL_DEPTH_CLAMP); // the GS does not cut at the near plane
#endif
                    R2_TRACE(boundProgram, 0u, -1, 1, 0, vertexBuffer, 4u | (skinned ? 2u : 0u) | (d.state.order << 16), mesh.count);
                    drawMesh(mesh, firstVertex);
#if defined(PS2X_NATIVE_VITA)
                    if (volIsp)
                    {
                        sceGxmSetFrontFragmentProgramEnable(gxm_context, SCE_GXM_FRAGMENT_PROGRAM_ENABLED);
                        sceGxmSetBackFragmentProgramEnable(gxm_context, SCE_GXM_FRAGMENT_PROGRAM_ENABLED);
                    }
#endif
                    stats.vertices += mesh.count;
                    ++shadowStats.volumes;
                    shadowStats.vertices += mesh.count;
                    if (shadowStats.lastFrame != arenaFrame)
                        shadowStats.lastFrame = arenaFrame, ++shadowStats.framesWithVolumes;
#if !defined(PS2X_NATIVE_VITA)
                    glDisable(GL_DEPTH_CLAMP);
#endif
                    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
                    glDisable(GL_STENCIL_TEST);
                    shadowOrder = d.state.order;
                    shadowAmount = d.state.shadow;
                    cache.blend = cache.depthTest = cache.depthMask = -1;
                    continue;
                }
                // Round 88 (Tuning glOpaque88, a console A/B candidate): a
                // Normal-blend draw without discard whose alpha cannot be under
                // 1 (the same least alpha the cut-out's choice reads: the
                // texture's least texel x the mesh's least vertex alpha x the
                // opacity; the GPU clamps the source alpha to 1) blends to its
                // own colour: drawn with blending off, the same pixels, and the
                // GPU's hidden surface removal can take it. The source alpha is
                // written either way (Normal's alpha factors are ONE / ZERO);
                // not under keepAlpha (the Vita bloom's mask: its blend keeps
                // the destination's alpha).
                native_renderer::Blend drawBlend = d.state.blend;
                if (d.state.blend == native_renderer::Blend::Normal && leanNoCut)
                {
                    const uint32_t nv = planned.run > 1 ? planned.mergedCount : mesh.count;
                    if (keepAlpha)
                        ++r88Stats.keepAlpha;
                    else if (leastAlpha >= 1.0f)
                    {
                        if (opaque88)
                        {
                            drawBlend = native_renderer::Blend::Opaque;
                            ++r88Stats.opaque;
                            r88Stats.opaqueVerts += nv;
                        }
                    }
                    else if (leastAlpha < 0.0f)
                        ++r88Stats.unknown, r88Stats.unknownVerts += nv;
                    else
                        ++r88Stats.blended, r88Stats.blendedVerts += nv;
                }
                // Round 93 (Tuning glAtOpaque93): every pixel the draw leaves has
                // alpha 1: the alpha test's first pass at AREF >= 0x80 (pixels
                // under AREF are cut; the alpha is clamped to 1), or a draw with
                // a discard whose least alpha is 1. Blending off, as opaque88.
                // Not the SOFT programs (a cut pixel there is alpha 0, blended).
                const bool atFirstCut = atSecond; // its first pass cuts at AREF (alphaCut.x)
                if (atFirstCut)
                    ++r93Stats.aref[aref < 0.5f ? 0 : aref < 1.0f ? 1 : aref == 1.0f ? 2 : 3];
                if (d.state.blend == native_renderer::Blend::Normal && drawBlend == native_renderer::Blend::Normal && !keepAlpha && !softUsed && textured <= 1 &&
                    !d.state.debugColour && !tintThis && ((atFirstCut && aref >= 1.0f) || leastAlpha >= 1.0f))
                {
                    if (native_renderer::tuning().glAtOpaque93)
                    {
                        drawBlend = native_renderer::Blend::Opaque;
                        ++r93Stats.atop;
                        r93Stats.atopVerts += planned.run > 1 ? planned.mergedCount : mesh.count;
                        ++(atFirstCut && aref >= 1.0f ? r93Stats.atopTest : r93Stats.atopLeast);
                    }
                }
                else if (atFirstCut && d.state.blend == native_renderer::Blend::Normal)
                    ++r93Stats.atBlended, r93Stats.atBlendedVerts += planned.run > 1 ? planned.mergedCount : mesh.count;
                // Round RENDER2: an order-free draw (blending off, depth tested and written, one pass) held back, made
                // sorted with the run it is in (r2Flush). The depth state as the code below sets it, worked out first.
                if (r2Defer && drawBlend == native_renderer::Blend::Opaque && !gp2Here && !atSecond && textured <= 1 && !tintThis &&
                    !d.state.screenDepthTest && !atAllUnder)
                {
                    const bool r2Backdrop = d.state.screen || d.state.background;
                    const bool r2BgDepth = backgroundOnly && d.state.background && !d.state.screen && native_renderer::tuning().backgroundDepth;
                    const bool r2Test = !(r2Backdrop && !r2BgDepth);
                    const bool r2Write = r2BgDepth || (!r2Backdrop && !(d.state.overlay || (d.state.blend == native_renderer::Blend::Additive && !d.state.writeDepth) ||
                                                                        d.state.noDepthWrite));
                    if (r2Test && r2Write)
                    {
                        if (!r2Pending.empty() && d.state.order != r2Order)
                            r2Flush();
                        r2Order = d.state.order;
                        R2Rec &r = r2Pending.emplace_back();
                        r.k = static_cast<uint32_t>(k);
                        r.program = program;
                        r.vbuf = vertexBuffer;
                        r.tex = textured == 1 ? tex : nullptr;
                        r.textured = static_cast<uint8_t>(textured);
                        r.skinned = skinned;
                        r.lod0Draw = lod0Draw;
                        r.vertexFog = vertexFog;
                        r.cutUsed = cutUsed;
                        r.softUsed = softUsed;
                        r.atAllUnder = atAllUnder;
                        r.alphaHi = gx1AtFirst || gx2GuardFirst;
                        r.aref = aref;
                        std::memcpy(r.fogA, fogA, sizeof fogA);
                        std::memcpy(r.guard, guard, sizeof guard);
                        if (atAllUnder)
                            ++alphaStats.merged;
                        continue;
                    }
                }
                r2Flush();
                bindProgram();
                if (gp2Here)
                {
                    // Round GP2: the half-size picture holds the particles'
                    // colour (premultiplied) and how much of the picture under
                    // them they cover (alpha, from 0): the program gives
                    // (colour x As, As) for a Normal draw, blended ONE, 1 - As
                    // (alpha As + A (1 - As)), and (colour x As, 0) for an
                    // Additive one, blended ONE, ONE (the alpha kept): the
                    // same factors for colour and alpha (Vita3K's separate
                    // alpha factors did not give these sums). Laid over the
                    // picture as colour + picture x (1 - alpha)
                    // (QuadBlend::Premul): the same sums as drawing them on
                    // the picture one by one.
                    const bool add = drawBlend == native_renderer::Blend::Additive;
                    const int want = add ? 101 : 100;
                    if (cache.blend != want)
                    {
                        glEnable(GL_BLEND);
                        glBlendEquation(GL_FUNC_ADD);
                        glBlendFunc(GL_ONE, add ? GL_ONE : GL_ONE_MINUS_SRC_ALPHA);
                        cache.blend = want;
                    }
                }
                else if (static_cast<int>(drawBlend) != cache.blend)
                {
                    setBlend(drawBlend, keepAlpha);
                    cache.blend = static_cast<int>(drawBlend);
                }
                // The depth function is always LEQUAL here (the GS's GEQUAL: a
                // surface drawn again in place passes); test and writes vary.
                const bool backdrop = d.state.screen || d.state.background;
                // Round 38: layer 1 (sky, far landscape) depth tested into the background
                // image, as the GS draws it (Tuning::backgroundDepth); draw order hid near
                // cliffs behind the trees and far faces before.
                const bool bgDepth = backgroundOnly && d.state.background && !d.state.screen && native_renderer::tuning().backgroundDepth;
                const int depthTest = (backdrop && !d.state.screenDepthTest && !bgDepth) || (gp2Here && !(mi1Depth && &target == &ptclHalf)) ? 0 : 1; // (GP2: ptclHalf's program tests; MI1: the GPU)
                const int depthMask = d.state.screenDepthTest || &target == &ptclHalf ? 0
                                      : bgDepth ? 1
                                      : backdrop ? cache.depthMask
                                               : (d.state.overlay || (d.state.blend == native_renderer::Blend::Additive && !d.state.writeDepth) || d.state.noDepthWrite ? 0 : 1);
                if (depthTest != cache.depthTest)
                {
                    if (depthTest)
                    {
                        glEnable(GL_DEPTH_TEST);
                        glDepthFunc(GL_LEQUAL);
                    }
                    else
                        glDisable(GL_DEPTH_TEST);
                    cache.depthTest = depthTest;
                }
                const int depthMaskDrawn = atAllUnder ? 0 : depthMask; // all under AREF: FB_ONLY, no depth written
                if (depthMaskDrawn != cache.depthMask)
                {
                    glDepthMask(depthMaskDrawn ? GL_TRUE : GL_FALSE);
                    cache.depthMask = depthMaskDrawn;
                }
                if (d.state.texture && !tex)
                    ++texStats.missing;
                if (textured == 5)
                {
                    bindTexture(0, previousTexture ? previousTexture : previous.texture);
                    cache.texture = ~0u;
                }
                if (textured == 2) // round W1: layer 15 reads the blurred mirror, layer 14 the mirror as drawn
                {
                    const GLuint want = mirrorRead15 && d.state.order >= 15u ? mirrorRead15->texture : mirrorTarget->texture;
                    if (want != boundMirror)
                    {
                        bindTexture(2, want);
                        glActiveTexture(GL_TEXTURE0);
                        boundMirror = want;
                    }
                }
                if (textured == 3 || textured == 4)
                {
                    const native_renderer::Tuning &t = native_renderer::tuning();
                    const int source = static_cast<int>((textured == 4 ? t.hazeSource : t.waterSource) + 0.5f);
                    const GLuint redrawn = textured != 4 ? waterSource : hazeExtraTexture && d.state.order == hazeExtraOrder ? hazeExtraTexture : hazeSourceTexture;
                    bindTexture(3, redrawn && source != 2 ? redrawn : (source == 2 ? (previousTexture ? previousTexture : previous.texture) : (source == 1 ? snapshot.texture : refraction.texture)));
                }
                if (textured == 1)
                {
                    tex->used = arenaFrame;
                    GLuint texName = drawName(*tex);
                    if (native_renderer::tuning().glDiag92Tex) // round 92 diagnostic (picture wrong): one grey texel
                    {
                        if (!diagTexture)
                        {
                            const uint8_t grey[4] = {128, 128, 128, 128};
                            glActiveTexture(GL_TEXTURE0);
                            diagTexture = newTexture(1, 1, false);
                            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, grey);
                            cache.texture = ~0u;
                        }
                        texName = diagTexture;
                    }
                    if (cache.texture != texName)
                    {
                        bindTexture(0, texName);
                        cache.texture = texName;
                    }
                    if (tex->clamp != (d.state.clamp & 3u)) // a texture's wrap is its own state: set when it changes
                    {
                        tex->clamp = d.state.clamp & 3u;
                        for (const GLuint n : {tex->swz, tex->name}) // (both copies: round 73)
                            if (n)
                            {
                                bindTexture(0, n); // unit 0 active (a refraction draw may have left unit 3)
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, (d.state.clamp & 1u) ? GL_CLAMP_TO_EDGE : GL_REPEAT);
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, (d.state.clamp & 2u) ? GL_CLAMP_TO_EDGE : GL_REPEAT);
                            }
                        bindTexture(0, texName);
                    }
                    // Quality "Texture filtering": nearest, bilinear, trilinear (anisotropic: Metal only, trilinear here).
                    uint32_t filter = d.state.screen ? 2u : static_cast<uint32_t>(std::clamp(native_renderer::tuning().textureFilter + 0.5f, 0.0f, 2.0f)); // 2D keeps the default
                    // Round 98 (glLod0_98): 3 / 4 = level 0 only, nearest / bilinear
                    // (vitaGL: a non-mipmap min filter sets the texture's mip count to one).
                    if (lod0Draw && tex->mipped)
                    {
                        filter = filter == 0u ? 3u : 4u;
                        ++r98Stats.lod0;
                    }
                    if (tex->filter != filter)
                    {
                        tex->filter = filter;
                        const bool mipped = tex->mipped;
                        for (const GLuint n : {tex->swz, tex->name}) // (both copies: round 73)
                            if (n)
                            {
                                bindTexture(0, n);
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER,
                                                filter == 3 ? GL_NEAREST : filter == 4 ? GL_LINEAR
                                                : filter == 0 ? (mipped ? GL_NEAREST_MIPMAP_NEAREST : GL_NEAREST)
                                                            : (filter == 1 ? (mipped ? GL_LINEAR_MIPMAP_NEAREST : GL_LINEAR) : (mipped ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR)));
                                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, (filter == 0 || filter == 3) ? GL_NEAREST : GL_LINEAR);
                            }
                        bindTexture(0, texName);
                    }
                }
                const float misc[4] = {d.state.rim ? -1.0f - d.state.rim : d.state.fresnel ? -1.0f : (d.state.lit ? 1.0f : 0.0f), d.state.opacity * planned.opacity, d.state.uvOffset[0], d.state.uvOffset[1]};
#if !defined(PS2X_NATIVE_VITA)
                std::snprintf(gpu86::g_note, sizeof gpu86::g_note, "draw order %u mesh %llx tex %llx blend %d test %x opacity %g skin %d screen %d overlay %d noFog %d", d.state.order,
                              static_cast<unsigned long long>(d.mesh), static_cast<unsigned long long>(d.state.texture), static_cast<int>(d.state.blend), d.state.alphaTest, d.state.opacity,
                              d.state.skinPalette ? 1 : 0, d.state.screen ? 1 : 0, d.state.overlay ? 1 : 0, d.state.noVertexFog ? 1 : 0);
                // PS2X_PROBE_TEX=<folder>: the textures of a pictured tick's layers 1, as tex_<id>.pam.
                static const char *texDir = std::getenv("PS2X_PROBE_TEX");
                static std::set<uint64_t> dumpedTex;
                if (texDir && d.state.order == 1u && d.state.texture && ps2_stats::pixelProbe.load(std::memory_order_relaxed) && dumpedTex.insert(d.state.texture).second)
                {
                    GLint was = 0, w = 0, h = 0, unit = 0;
                    glGetIntegerv(GL_ACTIVE_TEXTURE, &unit), glActiveTexture(GL_TEXTURE0), glGetIntegerv(GL_TEXTURE_BINDING_2D, &was);
                    if (tex)
                    {
                        glBindTexture(GL_TEXTURE_2D, tex->name);
                        glGetTexLevelParameteriv(GL_TEXTURE_2D, 0, GL_TEXTURE_WIDTH, &w), glGetTexLevelParameteriv(GL_TEXTURE_2D, 0, GL_TEXTURE_HEIGHT, &h);
                        std::vector<uint8_t> px(static_cast<size_t>(w) * h * 4u);
                        glGetTexImage(GL_TEXTURE_2D, 0, GL_RGBA, GL_UNSIGNED_BYTE, px.data());
                        if (FILE *f = std::fopen((std::string(texDir) + "/tex_" + std::to_string(d.state.texture & 0xFFFFFFu) + ".pam").c_str(), "wb"))
                            std::fprintf(f, "P7\nWIDTH %d\nHEIGHT %d\nDEPTH 4\nMAXVAL 255\nTUPLTYPE RGB_ALPHA\nENDHDR\n", w, h), std::fwrite(px.data(), 1, px.size(), f), std::fclose(f);
                        glBindTexture(GL_TEXTURE_2D, was);
                    }
                    glActiveTexture(unit);
                }
#endif
                const float fogB[4] = {static_cast<float>(w), fog.behind, vertexFog ? 1.0f : 0.0f, fog.base};
                // The mirror's ripple (t, H) where a reflection reads no mip level.
                const float fogC[4] = {fog.scale, d.state.reflectionSample ? d.state.mirrorRipple[0] : d.state.lodK,
                                       d.state.reflectionSample ? d.state.mirrorRipple[1] : d.state.lodScale, d.state.reflectionSample ? 0.0f : d.state.maxLod};
                const float fogColour[4] = {fog.colour[0], fog.colour[1], fog.colour[2], static_cast<float>(textured)};
                float debug[4] = {static_cast<float>(d.state.debugColour & 0xFFu) / 255.0f, static_cast<float>((d.state.debugColour >> 8) & 0xFFu) / 255.0f,
                                  static_cast<float>((d.state.debugColour >> 16) & 0xFFu) / 255.0f, d.state.debugColour ? 1.0f : 0.0f};
                if (d.state.reflectionSample || d.state.refractionSample)
                {
                    for (int k = 0; k < 3; ++k)
                        debug[k] = d.state.reflectionTint[k];
                    debug[3] = -d.state.reflectionTint[3];
                }
                if (tintThis)
                {
                    static const uint32_t palette[12] = {0xFF0000, 0x00FF00, 0x0000FF, 0xFFFF00, 0xFF00FF, 0x00FFFF,
                                                         0xFF8000, 0x8000FF, 0x00FF80, 0x804000, 0xFF0080, 0x808080};
                    // mode 2/3: a colour per draw (index i: r = (i & 7) x 36, g = (i >> 3 & 7) x 36, b = (i >> 6 & 3) x 85)
                    const uint32_t c = dynTintMode >= 2 ? ((((tintIndex & 7u) * 36u) << 16) | ((((tintIndex >> 3) & 7u) * 36u) << 8) | (((tintIndex >> 6) & 3u) * 85u))
                                                        : palette[tintIndex % 12u];
                    debug[0] = static_cast<float>((c >> 16) & 0xFFu) / 255.0f;
                    debug[1] = static_cast<float>((c >> 8) & 0xFFu) / 255.0f;
                    debug[2] = static_cast<float>(c & 0xFFu) / 255.0f;
                    debug[3] = 2.0f;
                    static uint64_t loggedFrame = ~0ull;
                    if ((arenaFrame % 120u == 0u || loggedFrame == arenaFrame) && &target == &color)
                    {
                        loggedFrame = arenaFrame;
                        std::fprintf(stderr, "[gl:dyn] frame %llu tint #%u %06x: order %u screen %d blend %d tex %llx count %u textured %d mesh %016llx indexed %d pool %d overlay %d alphaTest %x opacity %.3f\n",
                                     (unsigned long long)arenaFrame, tintIndex, c, d.state.order, d.state.screen ? 1 : 0, static_cast<int>(d.state.blend),
                                     (unsigned long long)d.state.texture, mesh.count, textured, (unsigned long long)dMesh, mesh.indexed ? 1 : 0, mesh.shapePool,
                                     d.state.overlay ? 1 : 0, d.state.alphaTest, d.state.opacity);
                    }
                    ++tintIndex;
                }
                G1U4(uMisc, misc, 1);
                G1U4(uFogA, fogA, 1);
                G1U4(uFogB, fogB, 1);
                G1U4(uFogC, fogC, 1);
                G1U4(uFogColour, fogColour, 1);
                G1U4(uDebug, debug, 1);
                G1U4(uGuard, guard, 1);
                float alphaCut[4] = {atSecond ? aref : 0.0f, atAllUnder ? aref : 0.0f, d.state.particle && ptclFloor() ? 0.00196f : 0.0f, 0.0f};
                if (gx1AtFirst || gx2GuardFirst) // round GX1: the AT program's sides, x max(0.02, x) as the CUT programs take it (round GX2: the guard's too)
                    alphaCut[0] = std::max(0.02f, alphaCut[0]);
                if (atAllUnder)
                    ++alphaStats.merged;
                if (atSecond && !planned.minAlpha)
                    ++alphaStats.secondUnknown;
                G1U4(uAlphaTest, alphaCut, 1);
                {
                    // SOTC_GL_LAYER_LOG=<layer> (debugging, round 55): every 120
                    // frames, the first draws of that layer as the GPU gets them.
                    static uint64_t logFrame = ~0ull;
                    static int logged = 0;
                    if (logLayer >= 0 && static_cast<int>(d.state.order) == logLayer && arenaFrame % 120u == 0u)
                    {
                        if (logFrame != arenaFrame)
                            logFrame = arenaFrame, logged = 0;
                        const void *texData = nullptr;
#if defined(PS2X_NATIVE_VITA)
                        if (tex)
                        {
                            bindTexture(0, tex->name);
                            texData = vglGetTexDataPointer(GL_TEXTURE_2D);
                        }
#endif
                        if (logged < 4)
                            std::fprintf(stderr, "[gl:layer] data %p\n", texData);
                        if (logged++ < 4)
                            std::fprintf(stderr, "[gl:layer] frame %llu mesh %016llx dyn %d first %d count %u buf %u prog %u slot %d textured %d tex %u (%ux? mipped %d alpha %u..%u filter %u clamp %u) blend %d "
                                                 "misc %g %g %g %g fogA %g %g %g %g fogB %g %g %g %g fogC %g %g %g %g fogCol %g %g %g %g debug %g %g %g %g cut %g %g least %g\n",
                                         (unsigned long long)arenaFrame, (unsigned long long)dMesh, mesh.dynamic ? 1 : 0, static_cast<int>(firstVertex), mesh.count,
                                         vertexBuffer, program, mainSlot, textured, tex ? tex->name : 0u, 0u, tex && tex->mipped ? 1 : 0, tex ? tex->minAlpha : 0u,
                                         tex ? tex->maxAlpha : 0u, tex ? tex->filter : 0u, tex ? tex->clamp : 0u, static_cast<int>(d.state.blend), misc[0], misc[1],
                                         misc[2], misc[3], fogA[0], fogA[1], fogA[2], fogA[3], fogB[0], fogB[1], fogB[2], fogB[3], fogC[0], fogC[1], fogC[2], fogC[3],
                                         fogColour[0], fogColour[1], fogColour[2], fogColour[3], debug[0], debug[1], debug[2], debug[3], alphaCut[0], alphaCut[1],
                                         leastAlpha);
                    }
                }
                {
                    static FILE *seq = nullptr;
                    if (seqFrame >= 0 && arenaFrame == static_cast<uint64_t>(seqFrame))
                    {
                        if (!seq)
                            seq = std::fopen("gl_drawseq.txt", "w");
                        auto hash = [](const float *f, int n, uint64_t h)
                        {
                            for (int i = 0; i < n; ++i)
                            {
                                uint32_t b;
                                std::memcpy(&b, &f[i], 4);
                                h = (h ^ b) * 0x100000001b3ull;
                            }
                            return h;
                        };
                        uint64_t u = hash(misc, 4, 1469598103934665603ull);
                        u = hash(fogA, 4, u);
                        u = hash(fogB, 4, u);
                        u = hash(fogC, 4, u);
                        u = hash(fogColour, 4, u);
                        u = hash(debug, 4, u);
                        if (d.state.lit || d.state.fresnel)
                            u = hash(d.state.light, 32, u);
                        std::fprintf(seq, "%p o %u mesh %016llx dyn %d first %u count %u idx %d buf %u tex %u clamp %u blend %d dt %d dm %d textured %d skin %d clip %016llx uni %016llx\n",
                                     (void *)&target, d.state.order, (unsigned long long)dMesh, mesh.dynamic ? 1 : 0, firstVertex, planned.run > 1 ? planned.mergedCount : mesh.count,
                                     mesh.indexed ? 1 : 0, vertexBuffer, textured == 1 ? tex->name : 0u, d.state.clamp & 3u, (int)d.state.blend,
                                     cache.depthTest, cache.depthMask, textured, skinned ? 1 : 0, (unsigned long long)hash(d.clip, 16, 1469598103934665603ull),
                                     (unsigned long long)u);
                    }
                    else if (seq)
                    {
                        std::fclose(seq);
                        seq = nullptr;
                    }
                }
                if (diag98Class > 1 && !mirror && !backgroundOnly) // round 98 diagnostic (picture wrong): one class left out
                {
                    const bool blended = drawBlend != native_renderer::Blend::Opaque;
                    const bool skip = diag98Class == 2   ? blended && d.state.order >= 9u
                                      : diag98Class == 3 ? cutUsed
                                      : diag98Class == 4 ? fogA[3] > 0.5f
                                      : diag98Class == 5 ? skinned
                                      : diag98Class == 6 ? blended && d.state.order >= 2u && d.state.order <= 8u
                                                         : false;
                    if (skip)
                    {
                        ++diag98Skipped;
                        continue;
                    }
                }
                if (px98.frame)
                    px98Add(passKind, target, k, mainSlot, static_cast<int>(drawBlend), atSecond ? 1 : 0, !cutUsed);
                ++drawStats.calls;
                drawStats.cut += cutUsed ? 1u : 0u;
                drawStats.cutDepth += cutUsed && cache.depthMask ? 1u : 0u;
                if (cutUsed && cache.depthMask) // round 75: why a depth-writing draw keeps its discard
                    ++drawStats.cutWhy[atSecond ? 0 : guard[0] > 0.0f ? 1 : leastAlpha < 0.0f ? (mesh.dynamic ? 2 : d.state.fresnel ? 3 : 4) : 5];
                drawStats.soft += softUsed ? 1u : 0u;
                {
                    const uint32_t nv = planned.run > 1 ? planned.mergedCount : mesh.count;
                    const bool full = program == mainProgram || program == skinProgram;
                    (cutUsed ? drawStats.vertsCut : softUsed ? drawStats.vertsSoft : full ? drawStats.vertsMain : drawStats.vertsPlain) += nv;
                    if (full)
                        ++drawStats.mainKind[std::min(textured, 5)];
                }
                const uint64_t callStart = spike.on || phases.on ? native_renderer::nowUs() : 0u;
                // Round 112: a program / blend / layout combination new this
                // session (vitaGL's patcher builds its programs in this call).
                bool newVariant = false;
                uint64_t variantStart = 0;
#if defined(PS2X_NATIVE_VITA)
                if (h112.log)
                {
                    const uint64_t key = ((static_cast<uint64_t>(boundProgram) << 32) | blend_info) ^ (skinned ? 0x8000000000000000ull : 0u) ^
                                         (is_fbo_float ? 0x4000000000000000ull : 0u) ^ (mesh.indexed ? 0x2000000000000000ull : 0u);
                    if (key != h112.lastVariant)
                    {
                        h112.lastVariant = key;
                        newVariant = h112.variants.insert(key).second;
                        if (newVariant)
                            variantStart = native_renderer::nowUs();
                    }
                }
#endif
                R2_TRACE(boundProgram, textured == 1 ? tex->name : 0u, static_cast<int>(drawBlend), cache.depthTest, cache.depthMask, vertexBuffer,
                         (atSecond ? 1u : 0u) | (skinned ? 2u : 0u) | (cutUsed ? 8u : 0u) | (softUsed ? 16u : 0u) | (planned.run > 1 ? 32u : 0u) |
                             (static_cast<unsigned>(textured) << 8) | (d.state.order << 16),
                         planned.run > 1 ? planned.mergedCount : mesh.count);
                if (planned.run > 1)
                {
                    drawStats.merged += planned.run - 1u;
                    ++(planned.shapeRun == 2 ? drawStats.indexed : drawStats.ranges);
                    drawRun(planned, mesh, firstVertex);
                }
                else
                    drawMesh(mesh, firstVertex);
                if (newVariant)
                {
                    const uint64_t took = native_renderer::nowUs() - variantStart;
                    ++h112.newVar;
                    h112.newVarUs += took;
                    h112.newVarMaxUs = std::max(h112.newVarMaxUs, took);
                }
                stats.vertices += planned.run > 1 ? planned.mergedCount : mesh.count;
                if (phases.on)
                {
                    const uint64_t took = native_renderer::nowUs() - callStart;
                    phases.calls += took, ++phases.count;
                    stats.callUs += took, ++stats.calls;
                }
                if (spike.on)
                {
                    const uint64_t took = native_renderer::nowUs() - callStart;
                    if (took > spike.callMax)
                        spike.callMax = took, spike.callIndex = spike.drawn - 1u;
                }
                if (atSecond && !atKeep && !(diag98Class == 1 && !mirror && !backgroundOnly && ++diag98Skipped)) // (round 98 diagnostic class 1: the second pass left out)
                {
                    // The pixels under AREF: colour, no depth write.
                    const float under[4] = {gx1AtSecond ? 0.02f : 0.0f, aref, 0.0f, 0.0f}; // (round GX1: the AT program's x, max(0.02, 0))
                    if (softSecond)
                    {
                        // Round 75: through the SOFT program (its own uniforms).
                        useProgram(softSecond);
                        sendPalette();
                        G1U4(uClip, d.clip, 4);
                        if (d.state.lit || d.state.fresnel)
                        {
                            G1U4(uDirections, d.state.light, 4);
                            G1U4(uColours, d.state.light + 16, 4);
                        }
                        G1U4(uMisc, misc, 1);
                        G1U4(uFogA, fogA, 1);
                        G1U4(uFogB, fogB, 1);
                        G1U4(uFogC, fogC, 1);
                        G1U4(uFogColour, fogColour, 1);
                        G1U4(uDebug, debug, 1);
                        G1U4(uGuard, guard, 1);
                        ++drawStats.soft;
                    }
                    else if (cutUsed)
                        ++drawStats.cut;
                    G1U4(uAlphaTest, under, 1);
                    if (static_cast<int>(d.state.blend) != cache.blend) // round 93: the first pass drawn opaque (atop93); the second blends
                    {
                        setBlend(d.state.blend, keepAlpha);
                        cache.blend = static_cast<int>(d.state.blend);
                    }
                    if (cache.depthMask != 0)
                    {
                        glDepthMask(GL_FALSE);
                        cache.depthMask = 0;
                    }
                    // Round 98 (Tuning glAt98): the second pass's depth test
                    // strict (LESS): the pixels the first pass drew wrote this
                    // very depth, so the GPU's depth test drops them before
                    // their program runs (with LEQUAL they were all shaded
                    // again, to be cut: alpha at AREF or over); only the pixels
                    // the first pass cut (no depth written) are shaded. Differs
                    // only where an earlier surface lies at exactly the same depth.
                    const bool less98 = native_renderer::tuning().glAt98 && cache.depthTest == 1;
                    if (less98)
                    {
                        glDepthFunc(GL_LESS);
                        ++r98Stats.atLess;
                    }
                    if (px98.frame)
                        px98Add(less98 ? "pass-less" : passKind, target, k, mainSlot, static_cast<int>(d.state.blend), 2, !softSecond && !cutUsed);
                    const uint64_t secondStart = phases.on ? native_renderer::nowUs() : 0u;
                    if (planned.run > 1)
                        drawRun(planned, mesh, firstVertex);
                    else
                        drawMesh(mesh, firstVertex);
                    if (less98)
                        glDepthFunc(GL_LEQUAL);
                    if (phases.on)
                    {
                        const uint64_t took = native_renderer::nowUs() - secondStart;
                        phases.calls += took, ++phases.count;
                        stats.callUs += took, ++stats.calls;
                    }
                    stats.vertices += planned.run > 1 ? planned.mergedCount : mesh.count;
                    ++drawStats.alphaSecond;
                    ++shadowStats.alphaSecond;
                }
            }
            r2Flush();
            resolveShadows();
            if (rectLog)
            {
                logRect(backgroundOnly ? "background after its pass" : "picture after the pass");
                static const char *dumpDir = ps2_diag::env("SOTC_BLOOM_RECT_DUMP");
                static int dumped = 0;
                if (dumpDir && dumped < 8)
                {
                    std::vector<uint8_t> px(static_cast<size_t>(target.width) * target.height * 4u);
                    glReadPixels(0, 0, static_cast<GLsizei>(target.width), static_cast<GLsizei>(target.height), GL_RGBA, GL_UNSIGNED_BYTE, px.data());
                    char path[512];
                    std::snprintf(path, sizeof path, "%s/gl_%llu_%d_%s.ppm", dumpDir, (unsigned long long)bloomGameFrame, dumped++, backgroundOnly ? "background" : "picture");
                    if (FILE *f = std::fopen(path, "wb"))
                    {
                        std::fprintf(f, "P6\n%u %u\n255\n", target.width, target.height);
                        for (uint32_t y = 0; y < target.height; ++y)
                            for (uint32_t x = 0; x < target.width; ++x)
                                std::fwrite(&px[(static_cast<size_t>(target.height - 1u - y) * target.width + x) * 4u], 1, 3, f);
                        std::fclose(f);
                    }
                }
            }
            for (GLuint i = 1; i < 6; ++i)
                glDisableVertexAttribArray(i);
        };

        // Round 88 (Tuning glMirror88, a console A/B candidate): the mirror
        // drawn into a 256 x 256 target (the PS2's size, the Mac's), made at
        // its first use; the water reads it by its screen position.
        mirrorTarget = &reflection;
        if (haveMirror)
        {
            if (native_renderer::tuning().glMirror88)
            {
                if (!reflectionLow.texture)
                    makeTarget(reflectionLow, 256, 256, true);
#if defined(PS2X_NATIVE_VITA)
                if (reflectionLow.fbo)
                {
                    vglCeloDepthKeep(reflectionLow.fbo, depthKeep ? 0 : -1);
                    gpu86::noteKeep(reflectionLow.fbo, depthKeep ? 0 : -1); // (round GX1)
                }
#endif
                if (reflectionLow.fbo)
                    mirrorTarget = &reflectionLow;
            }
            ++r88Stats.mirrors;
            r88Stats.mirrorLow += mirrorTarget == &reflectionLow ? 1u : 0u;
            pass(*mirrorTarget, false, 0, ~0u, false, true);
#if !defined(PS2X_NATIVE_VITA)
            bloomStage("mirror", *mirrorTarget); // (SOTC_BLOOM_DUMP, the Mac)
#endif
        }
        // Round W1: reflectionBegin's blur at the start of layer 15 (its
        // *0x118c000 levels, the draws' mirrorBlur): the mirror shrunk to
        // 128 x 128 (and to 64 x 64 and back up with 2 or more levels), then
        // stretched back, each step a bilinear copy (TEX1 0x60, CLAMP 5) as
        // the GS's spriteTexFast copies; layer 15 then reads that image
        // rippled. Unblurred, the pillars' and the walls' reflections were
        // sharp dark shapes with straight edges over the lake (the GS shows
        // them soft). Into a target of its own: layer 14 reads the mirror as
        // drawn. SOTC_WATER=0: unblurred, as before.
        mirrorRead15 = nullptr;
        if (haveMirror && mirrorBlurOn())
        {
            int levels = 0;
            bool w1Alpha = false; // SOTC_WATER2=0: round W1's rgb x a in each pass
            for (const Draw &d : draws)
                if (d.state.reflectionSample && d.state.order >= 15u)
                {
                    levels = std::max(levels, static_cast<int>(d.state.mirrorBlur & 3u));
                    w1Alpha = !(d.state.mirrorBlur & native_renderer::kWater2);
                }
            water1Frame = w1Alpha;
            if (levels > 0)
            {
                if (!mirrorHalf.texture)
                    makeTarget(mirrorHalf, 128, 128, false);
                if (levels >= 2 && !mirrorQuarter.texture)
                    makeTarget(mirrorQuarter, 64, 64, false);
                if (!mirrorBlurred.texture || mirrorBlurred.width != mirrorTarget->width || mirrorBlurred.height != mirrorTarget->height)
                    makeTarget(mirrorBlurred, mirrorTarget->width, mirrorTarget->height, false);
#if defined(PS2X_NATIVE_VITA)
                if (regionReady)
                {
                    // Two scenes, not four: the shrink steps' boxes (256 -> 128
                    // -> 64: an exact 4 x 4 box; one step: 2 x 2) as the mean of
                    // four bilinear reads (the region program of fx94's water
                    // copy, mode 25), then the two stretches back (64 -> 128
                    // -> 256) in one pass.
                    Target &small = levels >= 2 ? mirrorQuarter : mirrorHalf;
                    const float k = (levels >= 2 ? 1.0f : 0.5f) / 256.0f;
                    const float size[4] = {k, k, 0, 0}, passes[4] = {levels >= 2 ? 2.0f : 1.0f, w1Alpha ? 1.0f : 0.0f, 0, 0};
                    bindTexture(0, mirrorTarget->texture);
                    quadRegion(small, whole(small), 27, QuadBlend::None, passes, nullptr, nullptr, nullptr, size);
                    bindTexture(0, small.texture);
                    quad(mirrorBlurred, 28, QuadBlend::None, passes);
                }
                else
#endif
                {
                    // The GS's passes one by one (mode 27).
                    const float mul[4] = {w1Alpha ? 1.0f : 0.0f, 0, 0, 0};
                    const auto pass27 = [&](const Target &from, Target &to)
                    {
                        bindTexture(0, from.texture);
                        quad(to, 27, QuadBlend::None, mul);
                    };
                    pass27(*mirrorTarget, mirrorHalf);
                    if (levels >= 2)
                    {
                        pass27(mirrorHalf, mirrorQuarter);
                        pass27(mirrorQuarter, mirrorHalf);
                    }
                    pass27(mirrorHalf, mirrorBlurred);
                }
                mirrorRead15 = &mirrorBlurred;
                ++w1Stats.blurred;
#if !defined(PS2X_NATIVE_VITA)
                bloomStage("mirrorBlurred", mirrorBlurred); // (SOTC_BLOOM_DUMP, the Mac: against the GS's buffers)
#endif
            }
        }
        // Round 87 (Tuning glBgSmall87, a console A/B candidate). With fog on,
        // the background layer (sky and far scenery, ~450 alpha-tested draws
        // at the title) is drawn into its own 512 x 448 target only to be
        // reduced to 256 x 256 (bgEnd's copy), which is all that is read
        // after it: the fog's colour source and the sky image stretched back
        // over the picture (the PS2 shows that reduced copy too). Drawn
        // straight at 256 x 256: ~3.5x fewer pixels for the layer's whole
        // overdraw (every draw blends and most cut out, so none is hidden).
        // Its pixels are sampled once instead of averaged from ~2 x 2, then
        // stretched back as before.
        if (fogOn)
        {
            if (native_renderer::tuning().glBgSmall87)
            {
                if (!backgroundLow.texture)
                    makeTarget(backgroundLow, 256, 256, true);
#if defined(PS2X_NATIVE_VITA)
                if (backgroundLow.fbo)
                {
                    vglCeloDepthKeep(backgroundLow.fbo, depthKeep ? 0 : -1);
                    gpu86::noteKeep(backgroundLow.fbo, depthKeep ? 0 : -1); // (round GX1)
                }
#endif
            }
            // Round 94: the background layer's fogged draws read uBackground
            // (unit 1), which pass() binds for every pass but this one: it was
            // whatever unit 1 held, the mirror pass's backgroundSmall when the
            // mirror is drawn, else the bloom chain's history (gsBloom[4], bound
            // by its temporal step): the sky took the glow's state into the
            // picture (and with it every change to the chain's targets). Now
            // last frame's background, always.
            // Round 94 (Tuning glBgCopy94): read where it was drawn (the copy
            // at the same size is the same texels: one scene fewer). The
            // background pass's own fogged draws read uBackground (unit 1):
            // last frame's background, as the copy gave them; so two targets
            // drawn in turn, the pass reading the other one (never the target
            // it draws into).
            const bool bgCopy94 = native_renderer::tuning().glBgCopy94 && native_renderer::tuning().glBgSmall87 && backgroundLow.fbo;
            if (bgCopy94 && !backgroundLow94.texture)
            {
                makeTarget(backgroundLow94, 256, 256, true);
#if defined(PS2X_NATIVE_VITA)
                if (backgroundLow94.fbo)
                {
                    vglCeloDepthKeep(backgroundLow94.fbo, depthKeep ? 0 : -1);
                    gpu86::noteKeep(backgroundLow94.fbo, depthKeep ? 0 : -1); // (round GX1)
                }
#endif
            }
            if (bgCopy94 && backgroundLow94.fbo)
            {
                Target &into = bgFlip94 ? backgroundLow94 : backgroundLow;
                bgFlip94 = !bgFlip94;
                bindTexture(1, bgSource ? bgSource : backgroundSmall.texture); // (last frame's)
                pass(into, true);
                bgSource = into.texture;
                ++r94Stats.bgCopy;
                ++bgSmallFrames;
            }
            else if (native_renderer::tuning().glBgSmall87 && backgroundLow.fbo)
            {
                bindTexture(1, backgroundSmall.texture); // (round 94: last frame's; see below)
                pass(backgroundLow, true);
                copy(backgroundLow, backgroundSmall);
                bgSource = backgroundSmall.texture;
                ++bgSmallFrames;
            }
            else
            {
                bindTexture(1, backgroundSmall.texture); // (round 94: last frame's; see below)
                pass(background, true);
                copy(background, backgroundSmall); // bgEnd: reduced to 256 x 256
                bgSource = backgroundSmall.texture;
            }
        }
#if defined(PS2X_NATIVE_VITA)
        const bool bloomOn = false; // the Mac's reads depth; the Vita's is vitaBloom
        const bool vitaBloom = bloom.enabled && bloom.color[3] > 0.0f;
        const bool dofOn = false;
#else
        // SOTC_BLOOM_VITA=1: the Vita's bloom (its mask in the picture's
        // alpha, the chain from there) instead of the Mac's, to measure it
        // against the GS on the same frames.
        static const bool vitaBloomOnMac = ps2_diag::env("SOTC_BLOOM_VITA") && std::atoi(ps2_diag::env("SOTC_BLOOM_VITA")) != 0;
        const bool bloomOn = bloom.enabled && !vitaBloomOnMac;
        const bool vitaBloom = vitaBloomOnMac && bloom.enabled && bloom.color[3] > 0.0f;
        const bool dofOn = dof.enabled && dof.slices > 0;
#endif
        auto doBloom = [&]
        {
            const float a[4] = {bloom.threshold, bloom.zA, bloom.zB, 0};
            const float maskColour[4] = {bloom.maskColor[0], bloom.maskColor[1], bloom.maskColor[2], 1};
            bindTexture(2, color.depth);
#if !defined(PS2X_NATIVE_VITA)
            {
                // The GS chain, as the Metal renderer does it (see there).
                quad(gsBloom[0], 15, QuadBlend::None, a, maskColour);
                bindTexture(0, gsBloom[0].texture);
                quad(gsBloom[1], 0, QuadBlend::None);
                bindTexture(0, gsBloom[1].texture);
                quad(gsBloom[2], 0, QuadBlend::None);
                const float alpha[4] = {gsBloomHistory ? bloom.temporal : 0.0f, 0, 0, 0};
                bindTexture(0, gsBloom[2].texture);
                bindTexture(1, gsBloom[4].texture);
                quad(gsBloom[3], 17, QuadBlend::None, alpha);
                const float taps = bloomTapAlpha();
                const float r64[4] = {64, taps, 0, 0}, r128[4] = {128, taps, 0, 0};
                bindTexture(0, gsBloom[3].texture);
                quad(gsBloom[4], 16, QuadBlend::None, r64);
                gsBloomHistory = true;
                quad(gsBloom[5], 16, QuadBlend::None, r128);
                bindTexture(0, gsBloom[5].texture);
                quad(gsBloom[6], 0, QuadBlend::None);
                for (int i = 0; i < 7; ++i)
                    bloomStage(kBloomStageNames[i], gsBloom[i]);
                float dtMac = 1.0f;
                if (bloom.zB > 0.0f)
                    dtMac = std::clamp(1.0f - 0.1f * (bloom.threshold + 1.0f - bloom.zA) / bloom.zB, 0.0f, 1.0f);
                logChain("mac-depth", dtMac);
                const float before = bloomLog() ? targetMean(colorPlain, 0) : 0.0f;
                const float scale[4] = {static_cast<float>(width) / 512.0f, static_cast<float>(height) / 448.0f, 0, 0};
                const float colour[4] = {bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3]};
                bindTexture(0, gsBloom[6].texture);
                quad(colorPlain, 18, QuadBlend::Add, scale, colour);
                logAdd("mac-depth", colorPlain, before);
                return;
            }
#endif
            quad(bloomTex[0], 8, QuadBlend::None, a, maskColour);
            const int rounds = std::clamp(static_cast<int>(native_renderer::tuning().bloomRounds + 0.5f), 1, 8); // F10 panel (SOTC_BLOOM_ROUNDS)
            const float spreadGrow = native_renderer::tuning().bloomSpread;
            blur(rounds, spreadGrow);
            // Last frame's bloom over this one's with alpha `temporal` (98% history).
            const float amount[4] = {bloomHistory ? 1.0f - bloom.temporal : 1.0f, 0, 0, 0};
            bindTexture(0, bloomTex[0].texture);
            bindTexture(1, bloomTex[2].texture);
            quad(bloomTex[1], 2, QuadBlend::None, amount);
            std::swap(bloomTex[1], bloomTex[2]);
            bloomHistory = true;
            const float colour[4] = {bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3]};
            bindTexture(0, bloomTex[2].texture);
            quad(colorPlain, 10, QuadBlend::Add, nullptr, colour);
        };
        auto doBlur = [&](const native_renderer::ScreenBlur &b, const Target *redrawn)
        {
            if (b.steps <= 0)
                return;
            if (!redrawn)
                snapshotColor();
            bindTexture(0, redrawn ? redrawn->texture : snapshot.texture);
            const int steps = gx3Steps(b.steps); // (round GX3: gx3Blur halves them)
            for (int i = 0; i < steps; ++i)
            {
                const float f = static_cast<float>(steps - i) / static_cast<float>(steps);
                const float params[4] = {(b.scale - 1.0f) * f + 1.0f, std::fabs(b.angle) >= 0.01570796f ? -b.angle * f : 0.0f,
                                         b.dx * f / 256.0f, -b.dy * f / 224.0f}; // PS2 pixels
                const float alpha[4] = {1.0f / static_cast<float>(i + 1), 0, 0, 0};
                quad(color, 3, QuadBlend::Over, alpha, nullptr, params, true);
            }
        };
#if defined(PS2X_NATIVE_VITA)
        const bool fx94On = native_renderer::tuning().glFx94 && regionReady && fxAtlas[0].fbo && fxAtlas[1].fbo;
        const bool glow94On = native_renderer::tuning().glGlow94 && regionReady;
#else
        const bool fx94On = false, glow94On = false;
#endif
        // The PS2's 256 x 256 copy of the picture blurred once through
        // 128 x 128 (picture -> `to` -> refractionHalf -> `to`); round 94
        // (fx94): two passes, the mean of the four 256 x 256 reads straight
        // into refractionHalf (mode 25), then stretched into `to`.
        auto blurCopy = [&](const Target &from, Target &to)
        {
            if (fx94On)
            {
                const float half[4] = {0.5f / 256.0f, 0.5f / 256.0f, 0, 0};
                bindTexture(0, from.texture);
                quadRegion(refractionHalf, whole(refractionHalf), 25, QuadBlend::None, nullptr, nullptr, nullptr, nullptr, half);
                bindTexture(0, refractionHalf.texture);
                quadRegion(to, whole(to), 0, QuadBlend::None);
                ++r94Stats.copies;
                return;
            }
            copy(from, to);
            copy(to, refractionHalf);
            copy(refractionHalf, to);
        };
        // Round 55 (blurApart): the blur on a second picture. The picture so
        // far (`color`, complete: nothing is drawn into it after this) is
        // copied into blurOut (where a copy smaller than the screen leaves
        // the picture as it was, as on the GS), the copies, read from it, are
        // laid over that, and the rest of the frame goes on in blurOut, on
        // the picture's depth: no mid-frame copy taken up again (the
        // console) and no second drawing of the scene (Vita3K's mid-frame
        // redraw, which smeared there). `hazeHere`: the heat haze's copy at
        // the same layer made from the same picture first. False: not done
        // (the depth could not be shared).
        // Round W2: the screen copy that 0x10f37c8 (layer 23) and refractionEnd (layer 19, the camera under water) read
        // is one 512 x 448 -> 256 x 256 copy on the GS; only the water's (layer 9) goes through 128 x 128. Blurred, the
        // view from under the lake was a smear (SOTC_WATER2=0: as before).
        const bool plainHaze = fog.behind > 0.0f;
        auto doBlurApart = [&](const native_renderer::ScreenBlur &b, bool hazeHere) -> bool
        {
            if (!blurOut.texture)
                makeBlurOut(w, h);
#if defined(PS2X_NATIVE_VITA)
            bindTarget(color); // drawn into this frame: its depth exists
            if (!vglFramebufferShareDepth(blurOut.fbo, color.fbo))
                return false;
            keepDepth(blurOut, 3); // the picture's depth loaded; kept for the scenes after
#endif
            if (hazeHere)
            {
                const native_renderer::Tuning &t = native_renderer::tuning();
                const int hazeFrom = static_cast<int>(t.hazeSource + 0.5f);
                if (hazeFrom == 0)
                {
                    if (plainHaze)
                        copy(color, hazeSmall); // the PS2's 256 x 256
                    else
                        blurCopy(color, hazeSmall); // (and once through 128 x 128, as the water's: before round W2)
                    hazeSourceTexture = hazeSmall.texture;
                }
                else
                    hazeSourceTexture = color.texture; // (source 1: the picture itself, full size; 2 reads the last frame)
            }
            const GLuint from = color.texture;
            const float none[4] = {0, 0, 0, 0};
            bindTexture(0, from);
            quad(blurOut, 13, QuadBlend::None, none); // a plain copy, its alpha too (the Vita bloom's mask)
            bindTexture(0, from);
            const int steps = gx3Steps(b.steps); // (round GX3: gx3Blur halves them)
            for (int i = 0; i < steps; ++i)
            {
                const float f = static_cast<float>(steps - i) / static_cast<float>(steps);
                const float params[4] = {(b.scale - 1.0f) * f + 1.0f, std::fabs(b.angle) >= 0.01570796f ? -b.angle * f : 0.0f,
                                         b.dx * f / 256.0f, -b.dy * f / 224.0f}; // PS2 pixels
                const float alpha[4] = {1.0f / static_cast<float>(i + 1), 0, 0, 0};
                quad(blurOut, 3, QuadBlend::Over, alpha, nullptr, params, true);
            }
            swapPicture(); // the rest of the frame: on blurOut (now `color`)
            bindTarget(color);
            return true;
        };
        // bossDeathEffect (layer 8): the layer drawn apart into a buffer cleared
        // to nothing, reduced to 256, 128, 64 and blurred, back to 256; laid
        // over the picture sharp (amountA) and blurred (amountB), in the tint.
        // The glow layer drawn on the depth of `depthOf` (the picture, or in
        // Vita3K the picture below layer 8 drawn again apart, see the
        // mid-frame redraw below), reduced and blurred.
        bool glowBuilt = false;
        // Round 73 (glFewScenes): `hoistGlow`, the glow layer and its
        // reductions are drawn at the soft shadows' break (same layer: they
        // read the picture's depth only, not its colour); `lastEvent`, the
        // effect being run is the frame's last: the scene of the picture its
        // write-back begins is the picture's last, which need not store its
        // depth / stencil (finalKeep, called just before that write-back).
        bool hoistGlow = false, lastEvent = false, glowWasHoisted = false;
        // Round GX2 (gx2Last / gx2Store, set before the events below): gx2LastFree, the scene the bloom's add begins
        // (the picture's last) loads nothing: no draw from the bloom's layer on tests depth or stencil; gx2StoreAt,
        // the event (the shadows', just before the bloom) whose darkening begins the scene before it, which then
        // loads but stores nothing.
        bool gx2LastFree = false;
        size_t gx2StoreAt = ~size_t(0);
        bool gx2StoreNow = false; // (the shadows' event at gx2StoreAt is being run)
        auto finalKeep = [&](bool bloomAdd = false)
        {
            if (fewScenes && lastEvent)
                keepDepth(color, bloomAdd && gx2LastFree ? 0 : 1);
            if (bloomAdd && fewScenes && lastEvent && gx2LastFree)
                ++gx2Stats.last;
            if (bloomAdd && gx2StoreArmed)
            {
                // The darkening began the scene the mask was drawn in (stored nothing); or it was drawn into a scene
                // already open (begun before its keep: stores as before); or a scene began between the darkening and
                // the mask's draws, loading what the darkening's did not store (must not happen: [gx2] broken).
                if (gx2StoreBroken)
                {
                    ++gx2Stats.broken;
                    std::fprintf(stderr, "[gx2] frame %llu: a scene begun between the darkening and the bloom mask (gx2store)\n", (unsigned long long)arenaFrame);
                }
                else if (gx2DarkenNew)
                    ++gx2Stats.store;
                else
                    ++gx2Stats.storeSkipped;
                gx2StoreArmed = false;
            }
        };
        // Round 87 (the Tuning glShmask87 switch deleted in F1; fx94 below uses the fuse). The soft
        // shadows' mask needs the picture put down (its alpha reduced 4 x 4
        // and blurred elsewhere), and the darkening takes it up again. Where
        // the next thing the frame does is the water's copy of the picture
        // (the altar: shadows and the glow layer at 8, the copy at 9, nothing
        // drawn into the picture between them), that scene of the picture
        // held only the darkening and the glow's composite before it was put
        // down again for the copy. Now the copy is made from the picture as
        // the mask left it and gets the darkening and the composite itself
        // (the same quads at 256 x 256), and the picture gets them at the
        // start of its next scene: one scene of the 512 x 448 picture (its
        // colour and depth / stencil loaded and stored) fewer a frame.
        bool maskFuse = false, maskPending = false, glowPending = false;
        // Round 94: what the glow composite reads as the blurred glow
        // (glowSmall[0], or glowSmall[1] under glow94), what the darkening
        // reads as the shadows' mask (bloomTex[0], or fxAtlas[1]'s SV region
        // under fx94), and whether the water's copy is waiting in fxAtlas[0].
        const Target *glowBlurred = &glowSmall[0];
        // The glow layer's composite onto `onto`: the sharp layer (amountA)
        // then the blurred one (amountB), each Over (mode 14); round 98
        // (Tuning glGlow98): both in one pass (mode 26) when both are drawn.
        auto glowComposite = [&](const Target &onto)
        {
#if defined(PS2X_NATIVE_VITA)
            if (native_renderer::tuning().glGlow98 && glow.amountA > 0.0f && glow.amountB > 0.0f && quadPrograms[26])
#else
            if (false) // (mode 26 is the Vita's quad program only)
#endif
            {
                const float a[4] = {glow.tint[0], glow.tint[1], glow.tint[2], glow.amountA}, b[4] = {glow.tint[0], glow.tint[1], glow.tint[2], glow.amountB};
                bindTexture(1, glowBlurred->texture);
                bindTexture(0, glowLayer.texture);
                quad(onto, 26, QuadBlend::Premul, a, b);
                ++r98Stats.glow;
                return;
            }
            const std::pair<const Target *, float> layers[2] = {{&glowLayer, glow.amountA}, {glowBlurred, glow.amountB}};
            for (const auto &[source, amount] : layers)
            {
                if (!(amount > 0.0f))
                    continue;
                const float tint[4] = {glow.tint[0], glow.tint[1], glow.tint[2], amount};
                bindTexture(0, source->texture);
                quad(onto, 14, QuadBlend::Over, tint);
            }
        };
        struct
        {
            bool region = false;
            float uv[4] = {1, 1, 0, 0}, clamp[4] = {0, 0, 1, 1};
        } shadowFrom;
        bool fxWaterReady = false;
        // The soft shadows' darkening of `t` (the picture, or the water's copy).
        auto darken = [&](Target &t)
        {
            const float amount[4] = {softAmount, 0, 0, 0};
            if (shadowFrom.region)
            {
                bindTexture(0, fxAtlas[1].texture);
                quadRegion(t, whole(t), 9, QuadBlend::Darken, amount, nullptr, shadowFrom.uv, shadowFrom.clamp);
            }
            else
            {
                bindTexture(0, bloomTex[0].texture);
                quad(t, 9, QuadBlend::Darken, amount);
            }
        };
        auto resolveMask = [&](Target &t)
        {
            const bool picture = &t == &color;
            if (picture)
            {
                glEnable(GL_STENCIL_TEST);
                glStencilMask(0xFF);
                glStencilFunc(GL_ALWAYS, 0, 0xFF);
                glStencilOp(GL_KEEP, GL_KEEP, GL_ZERO);
            }
            darken(t);
            if (picture)
            {
                glDisable(GL_STENCIL_TEST);
                ++shadowStats.darkens;
            }
            if (glowPending)
            {
                glowComposite(t);
                if (picture)
                    glowPending = false;
            }
        };
        // The frame log's [gl:glow] line (round 24: the dead colossus's
        // coloured blobs on the console): how layer 8 went, every 120 frames
        // that have layer 8 draws.
        const char *glowHow = nullptr;
        auto glowLog = [&]
        {
            static uint64_t lastLog = 0;
            const bool recording = native_recorder::active(); // the scene recorder: every frame with layer 8 draws
            if (!recording && (!native_renderer::tuning().frameLog || arenaFrame < lastLog + 120u))
                return;
            unsigned n = 0, textured = 0, blends[4] = {};
            for (const Draw &d : draws)
                if (d.state.order == glow.order)
                {
                    ++n;
                    textured += d.state.texture ? 1u : 0u;
                    ++blends[std::min<unsigned>(static_cast<unsigned>(d.state.blend), 3u)];
                }
            if (!n)
                return;
            char line[320];
            std::snprintf(line, sizeof(line), "[gl:glow] frame %llu: layer %u %u draws (%u textured; blends %u %u %u %u) %s | tint %.3f %.3f %.3f amounts %.3f %.3f rounds %d | glow mode %.0f redraw %.0f emulator %d",
                          (unsigned long long)arenaFrame, glow.order, n, textured, blends[0], blends[1], blends[2], blends[3], glowHow ? glowHow : "not reached",
                          glow.tint[0], glow.tint[1], glow.tint[2], glow.amountA, glow.amountB, glow.rounds, native_renderer::tuning().glowVita,
                          native_renderer::tuning().midFrameRedraw, native_renderer::inEmulator() ? 1 : 0);
            if (recording)
                native_recorder::backendNote(arenaFrame, line);
            if (!native_renderer::tuning().frameLog || arenaFrame < lastLog + 120u)
                return;
            lastLog = arenaFrame;
            std::fprintf(stderr, "%s\n", line);
        };
        // Round 94 (Tuning glGlow94): the glow's chain in three passes: the
        // 4 x 4 mean of the 256 x 256 reduction's reads straight to 64 x 64
        // (mode 22), glow93's binomial blur across, then down into the
        // 128 x 128 target (its bilinear read of the 64 x 64 blur is the
        // chain's 64 -> 128 copy); the composite reads that. With `atlas`
        // (fx94): the first two passes are regions of fxAtlas[0] / [1],
        // drawn by the caller's scenes (with the shadows' passes); only the
        // weights and the last pass here then.
        auto glow94Fits = [&]
        {
            return glow94On && (glow.rounds == 2 || (glow.rounds > 2 && glow.rounds + 1 <= 8));
        };
        auto glow94Weights = [&](float wts[20]) -> int
        {
            const int order = 2 * (glow.rounds + 1);
            for (int k = 0; k < 20; ++k)
                wts[k] = 0.0f;
            double c = 1.0;
            for (int k = 0; k <= order; ++k)
            {
                wts[8 - order / 2 + k] = static_cast<float>(c / std::ldexp(1.0, order));
                c = c * (order - k) / (k + 1);
            }
            return order;
        };
        static const bool glow94Up = std::getenv("SOTC_GL_GLOW94_UP") && std::atoi(std::getenv("SOTC_GL_GLOW94_UP")) != 0;
        // (glow.rounds 2: no blur at 64 x 64, the 64 x 64 reduction copied up into glowSmall[1].)
        auto glow94Chain = [&](const char *atlas)
        {
            float wts[20];
            const int order = glow94Weights(wts);
            if (glow.rounds == 2)
            {
                if (!atlas)
                {
                    const float step[4] = {1.0f / 256.0f, 1.0f / 256.0f, 0, 0};
                    bindTexture(0, glowLayer.texture);
                    quadRegion(glowSmall[2], whole(glowSmall[2]), 22, QuadBlend::None, nullptr, nullptr, nullptr, nullptr, step);
                    bindTexture(0, glowSmall[2].texture);
                    quadRegion(glowSmall[1], whole(glowSmall[1]), 13, QuadBlend::None); // (alpha kept: the composite reads it)
                }
                else
                {
                    const Region gr = fxGR();
                    float uv[4], clampTo[4];
                    gr.uvOf(fxAtlas[0], uv);
                    gr.clampOf(fxAtlas[0], clampTo);
                    bindTexture(0, fxAtlas[0].texture);
                    quadRegion(glowSmall[1], whole(glowSmall[1]), 13, QuadBlend::None, nullptr, nullptr, uv, clampTo); // (alpha kept)
                }
            }
            else if (!atlas)
            {
                const float step[4] = {1.0f / 256.0f, 1.0f / 256.0f, 0, 0};
                bindTexture(0, glowLayer.texture);
                quadRegion(glowSmall[2], whole(glowSmall[2]), 22, QuadBlend::None, nullptr, nullptr, nullptr, nullptr, step);
                useRegion(21);
                glUniform4fv(uniform(false, "uW"), 5, wts);
                const float across[4] = {1.0f / 64.0f, 0.0f, static_cast<float>(order / 2), 0.0f};
                bindTexture(0, glowSmall[2].texture);
                quadRegion(glowSmall[3], whole(glowSmall[3]), 21, QuadBlend::None, across);
                const float down[4] = {0.0f, 1.0f / 64.0f, static_cast<float>(order / 2), 0.0f};
                bindTexture(0, glowSmall[3].texture);
                quadRegion(glowSmall[1], whole(glowSmall[1]), 21, QuadBlend::None, down);
            }
            else
            {
                // (fxAtlas[1]'s GH region holds the across blur)
                useRegion(21);
                glUniform4fv(uniform(false, "uW"), 5, wts);
                const Region gh = fxGR();
                float uv[4], clampTo[4];
                gh.uvOf(fxAtlas[1], uv);
                gh.clampOf(fxAtlas[1], clampTo);
                const float down[4] = {0.0f, 1.0f / static_cast<float>(fxAtlas[1].height), static_cast<float>(order / 2), 0.0f};
                bindTexture(0, fxAtlas[1].texture);
                quadRegion(glowSmall[1], whole(glowSmall[1]), 21, QuadBlend::None, down, nullptr, uv, clampTo);
            }
            glowBlurred = &glowSmall[1];
            if (glow94Up) // (comparison: the chain's last 128 -> 256 copy kept)
            {
                bindTexture(0, glowSmall[1].texture);
                quadRegion(glowSmall[0], whole(glowSmall[0]), 13, QuadBlend::None);
                glowBlurred = &glowSmall[0];
            }
            ++r94Stats.glow;
        };
        auto buildGlow = [&](Target &depthOf, bool apartOnly = false) -> bool
        {
#if defined(PS2X_NATIVE_VITA)
            if (!hoistGlow) // (round 73: hoisted, the picture was drawn into just before; a bind with no draw counts a target)
                bindTarget(depthOf); // drawn into this frame: its depth exists
            if (!vglFramebufferShareDepth(glowLayer.fbo, depthOf.fbo))
            {
                glowHow = "plain: the picture's depth could not be shared";
                return false;
            }
#else
            (void)depthOf;
#endif
            pass(glowLayer, false, glow.order, glow.order + 1u, true, false, true);
            if (apartOnly)
                return true;
            if (glow94Fits())
            {
                glow94Chain(nullptr);
                return true;
            }
            auto reduce = [&](const Target &from, const Target &to, float shift)
            {
                const float offset[4] = {shift / static_cast<float>(from.width), shift / static_cast<float>(from.height), 0, 0};
                bindTexture(0, from.texture);
                quad(to, 13, QuadBlend::None, offset);
            };
            reduce(glowLayer, glowSmall[0], 0.0f);
            if (glow.rounds > 0)
            {
                reduce(glowSmall[0], glowSmall[1], 0.0f);
                if (glow.rounds > 1)
                {
                    reduce(glowSmall[1], glowSmall[2], 0.0f);
#if defined(PS2X_NATIVE_VITA)
                    // Round 93 (Tuning glGlow93, a candidate): the rounds + 1
                    // half-texel copies there and back are each a 2 x 2 box
                    // (a [1 2 1] / 4 tent a pair, separable): together the
                    // binomial kernel of order 2 (rounds + 1) each way, drawn as
                    // two passes (across, then down) instead of 2 (rounds + 1).
                    const int n = glow.rounds + 1;
                    if (glow.rounds > 2 && n <= 8 && native_renderer::tuning().glGlow93 && quadPrograms[21])
                    {
                        const int order = 2 * n; // taps 0..order, centred at order / 2
                        float wts[20] = {};
                        double c = 1.0;
                        for (int k = 0; k <= order; ++k)
                        {
                            wts[8 - order / 2 + k] = static_cast<float>(c / std::ldexp(1.0, order));
                            c = c * (order - k) / (k + 1);
                        }
                        const float identity[4] = {1.0f, 1.0f, 0.0f, 0.0f};
                        for (int pass = 0; pass < 2; ++pass)
                        {
                            const Target &from = pass ? glowSmall[3] : glowSmall[2];
                            const Target &to = pass ? glowSmall[2] : glowSmall[3];
                            useQuad(21);
                            glUniform4fv(uniform(false, "uW"), 5, wts);
                            const float dir[4] = {pass ? 0.0f : 1.0f / static_cast<float>(from.width), pass ? 1.0f / static_cast<float>(from.height) : 0.0f,
                                                  static_cast<float>(order / 2), 0.0f};
                            bindTexture(0, from.texture);
                            quad(to, 21, QuadBlend::None, dir, nullptr, identity);
                        }
                        ++r93Stats.glow;
                    }
                    else
#endif
                    if (glow.rounds > 2)
                        for (int i = 0; i <= glow.rounds; ++i)
                        {
                            reduce(glowSmall[2], glowSmall[3], 0.5f);
                            reduce(glowSmall[3], glowSmall[2], -0.5f);
                        }
                    reduce(glowSmall[2], glowSmall[1], 0.0f);
                }
                reduce(glowSmall[1], glowSmall[0], 0.0f);
            }
            return true;
        };
        auto doGlow = [&]
        {
            if (!glowBuilt && !buildGlow(color))
            {
                pass(color, false, glow.order, glow.order + 1u, true); // as before round 19: plainly
                glowLog();
                return;
            }
            glowHow = glowWasHoisted ? "apart (on the picture's depth, drawn at the shadows' break)"
                      : glowBuilt    ? "apart (on the picture drawn again)"
                                     : "apart (on the picture's depth)";
            glowLog();
            if (maskPending) // round 87: after the deferred darkening (doRefraction)
            {
                glowPending = true;
                return;
            }
            finalKeep();
            // Debugging (as Metal's): the picture replaced by the glow layer (1) or its blurred copy (2).
            static const int glowShow = ps2_diag::env("SOTC_GLOW_SHOW") ? std::atoi(ps2_diag::env("SOTC_GLOW_SHOW")) : 0;
            if (glowShow == 1 || glowShow == 2)
            {
                bindTexture(0, glowShow == 1 ? glowLayer.texture : glowBlurred->texture);
                quad(color, 13, QuadBlend::None);
                return;
            }
            if (glowShow == 3 || glowShow == 4) // its alpha as black over the picture (3 the layer, 4 the blurred)
            {
                const float black[4] = {0.0f, 0.0f, 0.0f, 1.0f};
                bindTexture(0, glowShow == 3 ? glowLayer.texture : glowBlurred->texture);
                quad(color, 14, QuadBlend::Over, black);
                return;
            }
            glowComposite(color);
        };
        // Round VX1: the shadows fade with the distance, as shadowDraw (0x109d320) draws them: full, then 112, 64 and 16 of
        // 128 beyond 10, 20 and 35 units from the camera (0x118c060 / 0x118c070). Here the mask's value, one more quad per
        // step at that depth over the counted pixels. SOTC_SHADOW_FADE=0: full everywhere.
        static const float kShadowFade[3][2] = {{10.0f, 112.0f / 128.0f}, {20.0f, 64.0f / 128.0f}, {35.0f, 16.0f / 128.0f}};
        static const bool shadowFades = !(std::getenv("SOTC_SHADOW_FADE") && std::atoi(std::getenv("SOTC_SHADOW_FADE")) == 0);
#if defined(PS2X_NATIVE_VITA)
        // Round 65c: the soft shadows' mask on the Vita. The counted pixels
        // (the volumes' stencil in `t`, which is bound) into t's alpha, the
        // colour kept (as bloomMask writes its mask), the count cleared; then
        // reduced 4 x 4 (mode 11, from the alpha) into bloomTex[0] (free: the
        // GS bloom chain has targets of its own) and blurred as the Mac's.
        static const int shadowBlurRounds = std::getenv("SOTC_SHADOW_BLUR") ? std::atoi(std::getenv("SOTC_SHADOW_BLUR")) : 1;
        auto shadowAlphaMask = [&](const Target &t, bool reduce = true)
        {
            bindTarget(t);
            useQuad(8);
            glEnable(GL_BLEND); // colour kept, alpha written
            glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
            glBlendFuncSeparate(GL_ZERO, GL_ONE, GL_ONE, GL_ZERO);
            glDisable(GL_CULL_FACE);
            glDisable(GL_DEPTH_TEST);
            glDepthMask(GL_FALSE);
            glBindBuffer(GL_ARRAY_BUFFER, quadBuffer);
            glEnableVertexAttribArray(0);
            glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
            for (GLuint i = 1; i < 4; ++i)
                glDisableVertexAttribArray(i);
            const float q[4] = {-1.0f, 0, 0, 0};
            glUniform4fv(uniform(false, "uQuad"), 1, q);
            for (int k = 0; k < 2; ++k)
            {
                const float a[4] = {k ? 1.0f : 0.0f, 0, 0, 0};
                if (k)
                {
                    glEnable(GL_STENCIL_TEST);
                    glStencilMask(0xFF);
                    glStencilFunc(GL_NOTEQUAL, 0, 0xFF);
                    glStencilOp(GL_KEEP, GL_KEEP, shadowFades ? GL_KEEP : GL_ZERO);
                }
                glUniform4fv(uniform(false, "uA"), 1, a);
                glDrawArrays(GL_TRIANGLES, 0, 3);
            }
            if (shadowFades)
            {
                glEnable(GL_DEPTH_TEST);
                glDepthFunc(GL_LEQUAL);
                for (int k = 0; k < 3; ++k)
                {
                    const float a[4] = {kShadowFade[k][1], 0, 0, 0}, z[4] = {1.0f - 0.2f / kShadowFade[k][0], 0, 0, 0};
                    if (k == 2) // the count cleared, whatever the depth
                        glStencilOp(GL_KEEP, GL_ZERO, GL_ZERO);
                    glUniform4fv(uniform(false, "uA"), 1, a);
                    glUniform4fv(uniform(false, "uQuad"), 1, z);
                    glDrawArrays(GL_TRIANGLES, 0, 3);
                }
                glDisable(GL_DEPTH_TEST);
            }
            glDisable(GL_STENCIL_TEST);
            if (!reduce)
                return;
            useQuad(11);
            const float texel[4] = {1.0f / static_cast<float>(width), 1.0f / static_cast<float>(height), 0, 0};
            glUniform4fv(uniform(false, "uSize"), 1, texel);
            const float white[4] = {1, 1, 1, 1};
            bindTexture(0, t.texture);
            quad(bloomTex[0], 11, QuadBlend::None, nullptr, white);
            blur(shadowBlurRounds);
        };
        // Round 94 (Tuning glFx94): the shadows' mask, the glow's reduction /
        // across blur (glow94, when the glow is drawn at the shadows' break)
        // and the water's copy (when it follows with nothing drawn between:
        // maskFuse) as regions of two shared targets: fxAtlas[0] {SH: the
        // 4 x 4 reduction and the across blur from the picture's alpha (mode
        // 24); GR: the glow's 64 x 64 reduction (mode 22); RD: the water's
        // 128 x 128 copy (mode 25)}, then fxAtlas[1] {SV: the down blur; GH:
        // the glow's across blur}, then the glow's down blur into glowSmall[1].
        // Two scenes (three with the glow) for what took 3 + 7 + 3.
        auto fxShadowBlock = [&]
        {
            shadowAlphaMask(color, false);
            const bool glowHere = hoistGlow && !glowBuilt && glow94Fits();
            if (glowHere)
            {
                glowBuilt = glowWasHoisted = buildGlow(color, true);
                glowHoisted += glowWasHoisted ? 1u : 0u;
            }
            const bool glowAtlas = glowHere && glowBuilt;
            const float k = static_cast<float>(width) / 512.0f; // as blur(): one tap, k reduced texels
            const float lw = static_cast<float>(bloomTex[0].width);
            Target &a0 = fxAtlas[0], &a1 = fxAtlas[1];
            const Region sh = fxSH(), gr = fxGR(), rd = fxRD();
            {
                const float across[4] = {k / lw, 0, 0, 0}, px[4] = {1.0f / static_cast<float>(width), 1.0f / static_cast<float>(height), 0, 0};
                const float ends[4] = {0.5f / lw, 0.0f, (lw - 0.5f) / lw, 1.0f};
                bindTexture(0, color.texture);
                quadRegion(a0, sh, 24, QuadBlend::None, across, nullptr, nullptr, ends, px);
            }
            if (glowAtlas)
            {
                const float step[4] = {1.0f / 256.0f, 1.0f / 256.0f, 0, 0};
                bindTexture(0, glowLayer.texture);
                quadRegion(a0, gr, 22, QuadBlend::None, nullptr, nullptr, nullptr, nullptr, step);
            }
            if (maskFuse)
            {
                const float half[4] = {0.5f / 256.0f, 0.5f / 256.0f, 0, 0};
                bindTexture(0, color.texture);
                quadRegion(a0, rd, 25, QuadBlend::None, nullptr, nullptr, nullptr, nullptr, half);
                fxWaterReady = true;
                ++r94Stats.fxWater;
            }
            {
                float uv[4], clampTo[4];
                sh.uvOf(a0, uv);
                sh.clampOf(a0, clampTo);
                const float down[4] = {0, k / static_cast<float>(a0.height), 0, 0};
                bindTexture(0, a0.texture);
                quadRegion(a1, sh, 1, QuadBlend::None, down, nullptr, uv, clampTo);
                shadowFrom.region = true;
                sh.uvOf(a1, shadowFrom.uv);
                sh.clampOf(a1, shadowFrom.clamp);
            }
            if (glowAtlas && glow.rounds == 2)
            {
                glow94Chain("fx");
                ++r94Stats.fxGlow;
            }
            else if (glowAtlas)
            {
                float wts[20];
                const int order = glow94Weights(wts);
                useRegion(21);
                glUniform4fv(uniform(false, "uW"), 5, wts);
                float uv[4], clampTo[4];
                gr.uvOf(a0, uv);
                gr.clampOf(a0, clampTo);
                const float across[4] = {1.0f / static_cast<float>(a0.width), 0.0f, static_cast<float>(order / 2), 0.0f};
                bindTexture(0, a0.texture);
                quadRegion(a1, gr, 21, QuadBlend::None, across, nullptr, uv, clampTo);
                glow94Chain("fx");
                ++r94Stats.fxGlow;
            }
            ++r94Stats.fxShadow;
            // The glow layer at this layer not taken by the atlas (no glow94): as before.
            if (hoistGlow && !glowBuilt)
            {
                glowBuilt = glowWasHoisted = buildGlow(color);
                glowHoisted += glowWasHoisted ? 1u : 0u;
            }
        };
#endif
        auto doShadow = [&]
        {
            // The counted pixels as a mask (testing the main picture's stencil), reduced 4 x 4, blurred.
#if defined(PS2X_NATIVE_VITA)
            {
                // Round 65c (see shadowAlphaMask): the mask from the picture
                // itself, then the picture darkened by it (taken up again: in
                // Vita3K too, the pictures and the timing as with the hard
                // shadows; the picture below the volumes drawn again apart for
                // the mask, as the mid-frame redraw does, cost Vita3K 2-4x the
                // frame time in the plains). The quad clears what is left of the count.
                if (fx94On && shadowBlurRounds == 1)
                    fxShadowBlock(); // round 94 (the glow at this layer too)
                else
                    shadowAlphaMask(color);
                // Round 73: the glow layer at the same layer drawn now, while
                // the picture is put down for the mask (see hoistGlow).
                if (hoistGlow && !glowBuilt)
                {
                    glowBuilt = glowWasHoisted = buildGlow(color);
                    glowHoisted += glowWasHoisted ? 1u : 0u;
                }
                if (maskFuse)
                {
                    // Round 87: the darkening waits for the water's copy (doRefraction).
                    maskPending = true;
                    return;
                }
                finalKeep();
#if defined(PS2X_NATIVE_VITA)
                if (gx2StoreNow && !pendingResolve) // round GX2 (gx2Store): the darkening's scene loads, stores nothing
                {
                    keepDepth(color, 1);
                    gx2StoreArmed = true;
                    gx2StoreBroken = false;
                    gx2SceneMark = vgl_celo_scenes;
                }
#endif
                glEnable(GL_STENCIL_TEST);
                glStencilMask(0xFF);
                glStencilFunc(GL_ALWAYS, 0, 0xFF);
                glStencilOp(GL_KEEP, GL_KEEP, GL_ZERO);
                darken(color);
#if defined(PS2X_NATIVE_VITA)
                if (gx2StoreArmed)
                {
                    gx2DarkenNew = vgl_celo_scenes != gx2SceneMark;
                    gx2SceneMark = vgl_celo_scenes;
                }
#endif
                glDisable(GL_STENCIL_TEST);
                ++shadowStats.darkens;
                return;
            }
            glClearColor(0, 0, 0, 0); // (the state the clear left; the mask itself is not made on the Vita)
#else
            bindTarget(shadowMask);
            glClearColor(0, 0, 0, 0);
            glClear(GL_COLOR_BUFFER_BIT);
#endif
            glEnable(GL_STENCIL_TEST);
            glStencilMask(0xFF);
            glStencilFunc(GL_NOTEQUAL, 0, 0xFF);
            glStencilOp(GL_KEEP, GL_KEEP, GL_ZERO);
#if defined(PS2X_NATIVE_VITA)
            // The stencil count is in the main picture's own framebuffer:
            // write the mask over it, in its alpha... not on the Vita yet.
            glDisable(GL_STENCIL_TEST);
            return;
#endif
            {
                bindTarget(shadowMask);
                useQuad(6);
                glDisable(GL_DEPTH_TEST);
                glDisable(GL_BLEND);
#if defined(PS2X_NATIVE_VITA)
                glUniform1f(uniform(false, "uMode"), 6.0f);
#else
                glUniform1i(uniform(false, "uMode"), 6);
#endif
                const float zero[4] = {0, 0, 0, 0};
                glUniform4fv(uniform(false, "uQuad"), 1, zero);
                glBindBuffer(GL_ARRAY_BUFFER, quadBuffer);
                glEnableVertexAttribArray(0);
                glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
#if !defined(PS2X_NATIVE_VITA)
                if (shadowFades)
                {
                    glStencilOp(GL_KEEP, GL_KEEP, GL_KEEP);
                    glDrawArrays(GL_TRIANGLES, 0, 3);
                    glEnable(GL_DEPTH_TEST);
                    glDepthFunc(GL_LEQUAL);
                    glDepthMask(GL_FALSE);
                    glEnable(GL_BLEND);
                    glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
                    glBlendFuncSeparate(GL_CONSTANT_COLOR, GL_ZERO, GL_CONSTANT_COLOR, GL_ZERO);
                    for (int k = 0; k < 3; ++k)
                    {
                        const float v = kShadowFade[k][1];
                        glBlendColor(v, v, v, v);
                        glUniform1f(uniform(false, "uZ"), 1.0f - 0.2f / kShadowFade[k][0]);
                        if (k == 2)
                            glStencilOp(GL_KEEP, GL_ZERO, GL_ZERO);
                        glDrawArrays(GL_TRIANGLES, 0, 3);
                    }
                    glUniform1f(uniform(false, "uZ"), 0.0f);
                    glDisable(GL_DEPTH_TEST);
                    glDisable(GL_BLEND);
                }
                else
#endif
                glDrawArrays(GL_TRIANGLES, 0, 3);
            }
            glDisable(GL_STENCIL_TEST);
            bindTexture(0, shadowMask.texture);
            quad(bloomTex[0], 7, QuadBlend::None);
            static const int rounds = std::getenv("SOTC_SHADOW_BLUR") ? std::atoi(std::getenv("SOTC_SHADOW_BLUR")) : 1;
            blur(rounds);
            const float amount[4] = {softAmount, 0, 0, 0};
            bindTexture(0, bloomTex[0].texture);
            quad(color, 9, QuadBlend::Darken, amount);
        };
        bool haveRefraction = false;
        uint32_t screenCopyOrder = 0;
        for (const Draw &d : draws)
        {
            if (d.state.refractionSample)
                haveRefraction = true;
            if (d.state.screenCopy && !screenCopyOrder)
                screenCopyOrder = d.state.order;
        }
        // Round W2: with the camera under water two layers read a copy of the
        // picture so far: refractionEnd's waves over the whole screen (19) and
        // 0x10f37c8 (23). The GS copies it for each. One copy was made, at the
        // layer recorded first (23), so the waves laid the last frame's over
        // the picture at 96 / 128: the view from above the water stayed on
        // screen for frames after the camera went under, and everything below
        // it dragged a trail. extraCopyOrder: the second layer (the one of the
        // screen blur, whose copy may be shared, stays screenCopyOrder).
        uint32_t extraCopyOrder = 0;
        if (plainHaze && screenCopyOrder)
            for (const Draw &d : draws)
                if (d.state.screenCopy && d.state.order != screenCopyOrder)
                {
                    extraCopyOrder = d.state.order;
                    if (!blurs.empty() && extraCopyOrder == blurs[0].order)
                        std::swap(screenCopyOrder, extraCopyOrder);
                    break;
                }
        auto doRefraction = [&](bool hazeOnly = false) // hazeOnly: not the water's (layer 9)
        {
            // The copies the chosen sources need (Tuning hazeSource / waterSource).
            const native_renderer::Tuning &t = native_renderer::tuning();
            const int haze = static_cast<int>(t.hazeSource + 0.5f), water = static_cast<int>(t.waterSource + 0.5f);
            if (haze == 2 && water == 2)
                return;
            // Round 45 (Tuning glFewCopies): when no draw reads the full-size
            // snapshot (source 1), the 256 x 256 copy is made from the picture
            // itself (the snapshot is the same pixels at the same size).
            const bool direct = t.glFewCopies && haze != 1 && water != 1;
            if (!direct)
                snapshotColor();
            if ((haze == 0 || water == 0) && fxWaterReady && direct)
            {
                // Round 94 (fx94): the 128 x 128 copy made with the shadows'
                // passes (fxAtlas[0]'s RD), stretched back; the darkening and
                // the glow composite on it after (before the blur, as round 87, not).
                const Region rd = fxRD();
                float uv[4], clampTo[4];
                rd.uvOf(fxAtlas[0], uv);
                rd.clampOf(fxAtlas[0], clampTo);
                bindTexture(0, fxAtlas[0].texture);
                quadRegion(refraction, whole(refraction), 0, QuadBlend::None, nullptr, nullptr, uv, clampTo);
#if defined(PS2X_NATIVE_VITA)
                if (maskPending)
                {
                    resolveMask(refraction);
                    ++r94Stats.fxFuse;
                }
#endif
            }
            else if ((haze == 0 || water == 0) && !maskPending && hazeOnly && plainHaze)
                copy(direct ? color : snapshot, refraction);
            else if ((haze == 0 || water == 0) && !maskPending)
                blurCopy(direct ? color : snapshot, refraction);
            else if (haze == 0 || water == 0)
            {
                copy(direct ? color : snapshot, refraction);
#if defined(PS2X_NATIVE_VITA)
                if (maskPending)
                    resolveMask(refraction); // round 87: the copy gets what the picture will
#endif
                copy(refraction, refractionHalf);
                copy(refractionHalf, refraction);
            }
            fxWaterReady = false;
#if defined(PS2X_NATIVE_VITA)
            if (maskPending)
            {
                // Round 87: and the picture at the start of its next scene.
                maskPending = false;
                pendingResolve = [&] { resolveMask(color); };
                ++shadowStats.maskFused;
            }
#endif
#if !defined(PS2X_NATIVE_VITA)
            bloomStage(hazeOnly ? "hazeCopy" : "waterCopy", refraction); // (SOTC_BLOOM_DUMP)
#endif
            // Each draw binds its source (textured 3 / 4 in pass).
        };
        auto doFog = [&]
        {
            const float a[4] = {fog.start, fog.width, static_cast<float>(fog.steps), 0};
            bindTexture(0, backgroundSmall.texture);
            bindTexture(2, color.depth);
            quad(colorPlain, 12, QuadBlend::Over, a);
        };
        auto doDof = [&]
        {
            snapshotColor();
            copy(snapshot, refraction);
            for (int i = 0; i < dof.rounds; ++i)
            {
                copy(refraction, refractionHalf);
                copy(refractionHalf, refraction);
            }
            const float a[4] = {dof.zA, dof.zB, static_cast<float>(dof.focusZ), static_cast<float>(dof.slices)};
            bindTexture(0, refraction.texture);
            bindTexture(2, color.depth);
            quad(colorPlain, 11, QuadBlend::Over, a);
        };
        // The Vita's bloom (no depth textures): at the bloom's layer, the
        // picture's alpha becomes its mask: 0 everywhere, then 1 where a
        // full-screen quad at the threshold's depth passes the depth test
        // (what lies beyond GS Z threshold + 1: the sky and the far
        // landscape). The rest of the frame keeps that alpha; the mask is
        // reduced and blurred after the frame, and that glow is added here,
        // at the bloom's layer, the next frame (under the 2D drawn later, as
        // the PS2 adds it: one frame late, under the game's own 98% history).
        // SOTC_BLOOM_SAMEFRAME=0: round 18's order (the glow of frame n added
        // in frame n + 1). By default (round 19) the mask is reduced, blurred
        // and mixed with the history at the bloom's layer and added there,
        // the same frame, as the PS2's chain does: the glow no longer trails
        // the camera by a frame (one more split of the picture's scene).
        // Not where the picture is drawn again for mid-frame effects (Vita3K:
        // taken up again after drawing elsewhere, it came back as an older
        // frame): there the glow stays one frame late.
        const bool bloomSameFrameOn = native_renderer::tuning().bloomSameFrame; // (the debug menu flips it live, round 20)
        const float redrawSetting = native_renderer::tuning().midFrameRedraw;
        const bool bloomSameFrame = bloomSameFrameOn && !(redrawSetting >= 1.5f ? native_renderer::inEmulator() : redrawSetting >= 0.5f);
        // The mask (alpha) reduced 4 x 4 in the mask colour, blurred, over
        // last frame's at the game's temporal share: bloomTex[2].
        // Round 65b: the GS chain itself (the Mac's doBloom since round 20:
        // a 256 x 256 mask, 128 and 64 reductions, the 64 x 64 history step,
        // the 12-tap blurs onto 64 and 128, stretched over the picture), its
        // mask read from the picture's alpha. Before (SOTC_BLOOM_GS_VITA=0)
        // the Vita had the Mac's first glow: the mask reduced 4 x 4 at the
        // picture's size and blurred a few texels, at 0.46 of the strength
        // (set by eye): narrow, it left the bright sky's edges hard (the
        // pillars outside the shrine against a flat white band) where the
        // GS's spreads ~30 PS2 pixels over them.
        static const bool gsChain = !std::getenv("SOTC_BLOOM_GS_VITA") || std::atoi(std::getenv("SOTC_BLOOM_GS_VITA")) != 0;
#if !defined(PS2X_NATIVE_VITA)
        // (the Mac with SOTC_BLOOM_VITA=1: the CG modes' GLSL ports while these run)
        struct VitaModes
        {
            bool &on, was;
            explicit VitaModes(bool &f) : on(f), was(f) { on = true; }
            ~VitaModes() { on = was; }
        };
#define SOTC_VITA_MODES VitaModes vitaModesScope(vitaModes)
#else
#define SOTC_VITA_MODES
#endif
        auto gsBloomChain = [&]
        {
            SOTC_VITA_MODES;
            bloomStage("picture", color); // its alpha: the mask the chain reads
            if (bloomLog())
                std::fprintf(stderr, "[bloom:gl] f=%llu mask in the picture's alpha: %.2f%% of the pixels (alpha mean %.2f)\n",
                             (unsigned long long)bloomGameFrame, alphaCover(color), targetMean(color, 3));
            if (bloomShowMode() == 1 || (ps2_diag::env("SOTC_BLOOM_SHOW") && std::atoi(ps2_diag::env("SOTC_BLOOM_SHOW")) == 3))
            {
                if (!bloomShow.texture)
                    makeTarget(bloomShow, std::max(width / 4u, 1u), std::max(height / 4u, 1u), false);
                useQuad(11);
                const float texel[4] = {1.0f / static_cast<float>(width), 1.0f / static_cast<float>(height), 0, 0};
                glUniform4fv(uniform(false, "uSize"), 1, texel);
                const float white[4] = {1, 1, 1, 1};
                bindTexture(0, color.texture);
                quad(bloomShow, 11, QuadBlend::None, nullptr, white);
            }
            const float maskColour[4] = {bloom.maskColor[0], bloom.maskColor[1], bloom.maskColor[2], 1};
            bloomDirect94 = false;
#if defined(PS2X_NATIVE_VITA)
            // Round 94 (Tuning glBloom94): the two blurs as regions of
            // bloomAtlas (one scene; the history in its A region, read by the
            // temporal step there: mode 23 = mode 17 with the history's
            // region), the composite reading the 128 x 128 blur there (blur93
            // and post93) or its stretched copy (gsBloom[6]) as before. The
            // same stored values and programs as the chain's: exact (its
            // temporal step is multi-stable, so nothing it reads may change).
            const bool chain94 = native_renderer::tuning().glBloom94 && regionReady && bloomAtlas.fbo;
            if (chain94)
            {
                float histUv[4], histClamp[4];
                bloomA().uvOf(bloomAtlas, histUv);
                bloomA().clampOf(bloomAtlas, histClamp);
                if (gsBloomHistory && !bloomAtlasHistory) // (the history from gsBloom[4]: the switch just turned on)
                {
                    bindTexture(0, gsBloom[4].texture);
                    quadRegion(bloomAtlas, bloomA(), 0, QuadBlend::None);
                    ++r94Stats.histMove;
                }
                if (native_renderer::tuning().gx3Bloom && regionPrograms[31])
                {
                    // Round GX3 (gx3bloom, a player option): the mask made at 64 x 64 in the temporal step's own pass
                    // (mode 31): gsBloom[0..2]'s three scenes left out.
                    const float share31[4] = {gsBloomHistory ? bloom.temporal : 0.0f, 0, static_cast<float>(width), static_cast<float>(height)};
                    bindTexture(0, color.texture);
                    bindTexture(1, bloomAtlas.texture);
                    quadRegion(gsBloom[3], whole(gsBloom[3]), 31, QuadBlend::None, share31, maskColour, nullptr, nullptr, histUv);
                    ++gx3Stats.bloom;
                }
                else
                {
                useQuad(15);
                const float size15[4] = {static_cast<float>(width), static_cast<float>(height), 0, 0};
                glUniform4fv(uniform(false, "uSize"), 1, size15);
                bindTexture(0, color.texture);
                quad(gsBloom[0], 15, QuadBlend::None, nullptr, maskColour);
                bindTexture(0, gsBloom[0].texture);
                quad(gsBloom[1], 0, QuadBlend::None);
                bindTexture(0, gsBloom[1].texture);
                quad(gsBloom[2], 0, QuadBlend::None);
                const float share[4] = {gsBloomHistory ? bloom.temporal : 0.0f, 0, 0, 0};
                bindTexture(0, gsBloom[2].texture);
                bindTexture(1, bloomAtlas.texture);
                quadRegion(gsBloom[3], whole(gsBloom[3]), 23, QuadBlend::None, share, nullptr, nullptr, nullptr, histUv);
                }
                const float taps = bloomTapAlpha();
                bindTexture(0, gsBloom[3].texture);
                const bool sum = native_renderer::tuning().glBlur93;
                for (int which = 0; which < 2; ++which)
                {
                    const Region to = which ? bloomB() : bloomA();
                    const float r = which ? 128.0f : 64.0f;
                    if (sum)
                    {
                        float wts[16];
                        blur93Weights(taps, wts);
                        useRegion(20);
                        glUniform4fv(uniform(false, "uW"), 4, wts);
                        const float k = 64.0f / r, base = (0.5f - 0.5f * k) / 64.0f;
                        const float params[4] = {base, -base, k / 64.0f, 0.0f};
                        quadRegion(bloomAtlas, to, 20, QuadBlend::None, params);
                        ++r93Stats.blur;
                    }
                    else
                    {
                        const float rr[4] = {r, taps, 0, 0};
                        quadRegion(bloomAtlas, to, 16, QuadBlend::None, rr);
                    }
                }
                gsBloomHistory = bloomAtlasHistory = true;
                if (sum && native_renderer::tuning().glPost93)
                {
                    bloomDirect94 = true;
                    ++r94Stats.bloomDirect;
                }
                else
                {
                    float bUv[4], bClamp[4];
                    bloomB().uvOf(bloomAtlas, bUv);
                    bloomB().clampOf(bloomAtlas, bClamp);
                    bindTexture(0, bloomAtlas.texture);
                    quadRegion(gsBloom[6], whole(gsBloom[6]), 0, QuadBlend::None, nullptr, nullptr, bUv, bClamp);
                    bloomSource93 = gsBloom[6].texture;
                }
                ++r94Stats.bloom;
                bloomHistory = true;
                float dt94 = 1.0f;
                if (bloom.zB > 0.0f)
                    dt94 = std::clamp(1.0f - 0.1f * (bloom.threshold + 1.0f - bloom.zA) / bloom.zB, 0.0f, 1.0f);
                logChain(bloomSameFrame ? "vita-sameframe" : "vita-late", dt94);
                return;
            }
            if (bloomAtlasHistory) // (the switch just turned off: the history back into gsBloom[4])
            {
                if (gsBloomHistory)
                {
                    float histUv[4], histClamp[4];
                    bloomA().uvOf(bloomAtlas, histUv);
                    bloomA().clampOf(bloomAtlas, histClamp);
                    bindTexture(0, bloomAtlas.texture);
                    quadRegion(gsBloom[4], whole(gsBloom[4]), 0, QuadBlend::None, nullptr, nullptr, histUv, histClamp);
                    ++r94Stats.histMove;
                }
                bloomAtlasHistory = false;
            }
#endif
            useQuad(15);
            const float size[4] = {static_cast<float>(width), static_cast<float>(height), 0, 0};
            glUniform4fv(uniform(false, "uSize"), 1, size);
            bindTexture(0, color.texture);
            quad(gsBloom[0], 15, QuadBlend::None, nullptr, maskColour);
            bindTexture(0, gsBloom[0].texture);
            quad(gsBloom[1], 0, QuadBlend::None);
            bindTexture(0, gsBloom[1].texture);
            quad(gsBloom[2], 0, QuadBlend::None);
            const float alpha[4] = {gsBloomHistory ? bloom.temporal : 0.0f, 0, 0, 0};
            bindTexture(0, gsBloom[2].texture);
            bindTexture(1, gsBloom[4].texture);
            quad(gsBloom[3], 17, QuadBlend::None, alpha);
            const float taps = bloomTapAlpha();
            const float r64[4] = {64, taps, 0, 0}, r128[4] = {128, taps, 0, 0};
            bindTexture(0, gsBloom[3].texture);
#if defined(PS2X_NATIVE_VITA)
            // Round 93 (Tuning glBlur93, a candidate): the blurs as one
            // weighted sum (mode 20), and the composite reads the 128 x 128
            // blur itself (no stretched copy into gsBloom[6]).
            if (native_renderer::tuning().glBlur93 && quadPrograms[20])
            {
                auto blurSum = [&](Target &to, float r)
                {
                    const float k = 64.0f / r;
                    float wts[16];
                    blur93Weights(taps, wts);
                    useQuad(20);
                    glUniform4fv(uniform(false, "uW"), 4, wts);
                    const float base = (0.5f - 0.5f * k) / 64.0f;
                    const float params[4] = {base, -base, k / 64.0f, 0.0f}, identity[4] = {1.0f, 1.0f, 0.0f, 0.0f};
                    quad(to, 20, QuadBlend::None, params, nullptr, identity);
                    ++r93Stats.blur;
                };
                blurSum(gsBloom[4], 64.0f);
                gsBloomHistory = true;
                blurSum(gsBloom[5], 128.0f);
                bloomSource93 = gsBloom[5].texture;
            }
            else
#endif
            {
            quad(gsBloom[4], 16, QuadBlend::None, r64);
            gsBloomHistory = true;
            quad(gsBloom[5], 16, QuadBlend::None, r128);
            bindTexture(0, gsBloom[5].texture);
            quad(gsBloom[6], 0, QuadBlend::None);
            bloomSource93 = gsBloom[6].texture;
            }
            bloomHistory = true;
            for (int i = 0; i < 7; ++i)
                bloomStage(kBloomStageNames[i], gsBloom[i]);
            float dtV = 1.0f;
            if (bloom.zB > 0.0f)
                dtV = std::clamp(1.0f - 0.1f * (bloom.threshold + 1.0f - bloom.zA) / bloom.zB, 0.0f, 1.0f);
            logChain(bloomSameFrame ? "vita-sameframe" : "vita-late", dtV);
        };
        // The chain's glow added to the picture (QuadBlend::Add keeps its alpha).
        auto gsBloomAdd = [&]
        {
#if defined(PS2X_NATIVE_VITA)
            if (bloomDirect94) // round 94: the 128 x 128 blur read in bloomAtlas (post93's texture position, then the region's)
            {
                const float colour[4] = {bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3]};
                const float sx = 128.0f / 192.0f, cx = 1.0f / 1024.0f, cy = -(0.5f - 128.0f / 448.0f) / 256.0f;
                const float affine[4] = {sx, 1.0f, cx * sx, cy};
                float bClamp[4];
                bloomB().clampOf(bloomAtlas, bClamp);
                const float before = bloomLog() ? targetMean(color, 0) : 0.0f;
                logRegions(color, "before the add");
                bindTexture(0, bloomAtlas.texture);
                quadRegion(color, whole(color), 19, QuadBlend::Add, nullptr, colour, affine, bClamp);
                ++r93Stats.post;
                logAdd(bloomSameFrame ? "vita-sameframe" : "vita-late", color, before);
                logRegions(color, "after the add");
                return;
            }
#endif
            SOTC_VITA_MODES;
            useQuad(18);
            const float size[4] = {static_cast<float>(width), static_cast<float>(height), 0, 0};
            glUniform4fv(uniform(false, "uSize"), 1, size);
            const float scale[4] = {static_cast<float>(width) / 512.0f, static_cast<float>(height) / 448.0f, 0, 0};
            const float colour[4] = {bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3]};
            const float before = bloomLog() ? targetMean(color, 0) : 0.0f;
            logRegions(color, "before the add");
            bindTexture(0, bloomSource93 ? bloomSource93 : gsBloom[6].texture);
#if defined(PS2X_NATIVE_VITA)
            // Round 93 (Tuning glPost93): mode 18's texture position, (u + 1/1024,
            // v - (0.5 - 128/448) / 256) whatever the render scale, made per vertex.
            if (native_renderer::tuning().glPost93 && quadPrograms[19])
            {
                const float affine[4] = {1.0f, 1.0f, 1.0f / 1024.0f, -(0.5f - 128.0f / 448.0f) / 256.0f};
                quad(color, 19, QuadBlend::Add, nullptr, colour, affine);
                ++r93Stats.post;
            }
            else
#endif
            quad(color, 18, QuadBlend::Add, scale, colour);
            logAdd(bloomSameFrame ? "vita-sameframe" : "vita-late", color, before);
            logRegions(color, "after the add");
        };
        auto bloomReduce = [&]
        {
            SOTC_VITA_MODES;
            if (gsChain)
            {
                gsBloomChain();
                return;
            }
            useQuad(11);
            const float texel[4] = {1.0f / static_cast<float>(width), 1.0f / static_cast<float>(height), 0, 0};
            glUniform4fv(uniform(false, "uSize"), 1, texel);
            const float maskColour[4] = {bloom.maskColor[0], bloom.maskColor[1], bloom.maskColor[2], 1};
            bindTexture(0, color.texture);
            quad(bloomTex[0], 11, QuadBlend::None, nullptr, maskColour);
            const int rounds = std::clamp(static_cast<int>(native_renderer::tuning().bloomRounds + 0.5f), 1, 8);
            blur(rounds, native_renderer::tuning().bloomSpread);
            const float amount[4] = {bloomHistory ? 1.0f - bloom.temporal : 1.0f, 0, 0, 0};
            bindTexture(0, bloomTex[0].texture);
            bindTexture(1, bloomTex[2].texture);
            quad(bloomTex[1], 2, QuadBlend::None, amount);
            std::swap(bloomTex[1], bloomTex[2]);
            bloomHistory = true;
        };
        auto bloomMask = [&]
        {
            SOTC_VITA_MODES;
            if (bloomHistory && !bloomSameFrame)
            {
                if (gsChain)
                    gsBloomAdd();
                else
                {
                    // Strength x 0.46: this glow is the narrow one the Mac had
                    // before the GS chain (its strength was set by eye then).
                    const float colour[4] = {bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3] * 0.46f};
                    bindTexture(0, bloomTex[2].texture);
                    quad(color, 10, QuadBlend::Add, nullptr, colour);
                }
            }
            float dt = 1.0f;
            if (bloom.zB > 0.0f)
                dt = std::clamp(1.0f - 0.1f * (bloom.threshold + 1.0f - bloom.zA) / bloom.zB, 0.0f, 1.0f);
            bindTarget(color);
            useQuad(8);
            glEnable(GL_BLEND); // colour kept, alpha written
            glBlendEquationSeparate(GL_FUNC_ADD, GL_FUNC_ADD);
            glBlendFuncSeparate(GL_ZERO, GL_ONE, GL_ONE, GL_ZERO);
            glDisable(GL_CULL_FACE);
            glDisable(GL_STENCIL_TEST);
            glDepthMask(GL_FALSE);
            glBindBuffer(GL_ARRAY_BUFFER, quadBuffer);
            glEnableVertexAttribArray(0);
            glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
            for (GLuint i = 1; i < 4; ++i)
                glDisableVertexAttribArray(i);
            for (int k = 0; k < 2; ++k)
            {
                const float a[4] = {k ? 1.0f : 0.0f, 0, 0, 0}, q[4] = {k ? 2.0f * dt - 1.0f : -1.0f, 0, 0, 0};
                if (k)
                {
                    glEnable(GL_DEPTH_TEST);
                    glDepthFunc(GL_LEQUAL);
                }
                else
                    glDisable(GL_DEPTH_TEST);
                glUniform4fv(uniform(false, "uA"), 1, a);
#if defined(PS2X_NATIVE_VITA)
                glUniform4fv(uniform(false, "uQuad"), 1, q);
#else
                const float plain[4] = {0, 0, 0, 0};
                glUniform4fv(uniform(false, "uQuad"), 1, plain);
                glUniform1f(uniform(false, "uZ"), q[0]);
                glUniform1i(uniform(false, "uMode"), 19);
#endif
                glDrawArrays(GL_TRIANGLES, 0, 3);
            }
#if !defined(PS2X_NATIVE_VITA)
            glUniform1f(uniform(false, "uZ"), 0.0f);
#endif
            glDepthFunc(GL_LEQUAL);
            if (bloomSameFrame)
            {
#if defined(PS2X_NATIVE_VITA)
                if (gx2StoreArmed && vgl_celo_scenes != gx2SceneMark) // round GX2 (gx2Store): the mask in the darkening's scene?
                    gx2StoreBroken = true;
#endif
                bloomReduce();
                finalKeep(true);
                if (gsChain)
                    gsBloomAdd();
                else
                {
                    const float colour[4] = {bloom.color[0], bloom.color[1], bloom.color[2], bloom.color[3] * 0.46f};
                    bindTexture(0, bloomTex[2].texture);
                    quad(color, 10, QuadBlend::Add, nullptr, colour);
                }
                glEnable(GL_DEPTH_TEST); // as the frame's pass left it
                glDepthFunc(GL_LEQUAL);
                return;
            }
            keepAlpha = true;
        };
        struct Event
        {
            uint32_t order;
            int blur; // -1 bloom, -2 glow, -3 shadows, -4 refraction copy, -5 depth of field
            int prefix = -1; // midFrameRedraw: the target its picture so far was drawn into
        };
        std::vector<Event> events;
        if (dofOn)
            events.push_back({dof.order, -5});
#if !defined(PS2X_NATIVE_VITA)
        if (fogOn && fog.steps > 0)
            events.push_back({fog.order, -6}); // zFog reads depth: not on the Vita yet
#endif
        if (softShadows)
            events.push_back({softOrder, -3});
        if (haveRefraction)
            events.push_back({9u, -4});
        if (screenCopyOrder)
            events.push_back({screenCopyOrder, -4});
        if (extraCopyOrder)
            events.push_back({extraCopyOrder, -4});
#if defined(PS2X_NATIVE_VITA)
        // The Vita: the glow layer shares the picture's depth through our
        // vitaGL's vglFramebufferShareDepth (round 19; before, layer 8 was
        // drawn plainly into the picture: the dead colossus in its raw
        // vertex colours, the sigils without their halo). Only when layer 8
        // has draws this frame: each use splits the picture's scene.
        // SOTC_GLOW_VITA: 0 round 18's plain layer 8; 1 (default) apart on the
        // console, plain in Vita3K; 2 apart in Vita3K too. Vita3K loses the
        // picture taken up again after drawing elsewhere, so there the glow
        // needs the picture below layer 8 drawn a second time (the mid-frame
        // redraw below): the right picture, but a cost the console does not
        // have, which would skew the calibrated timing (the shrine has
        // layer 8 draws in most frames).
        const int glowMode = static_cast<int>(native_renderer::tuning().glowVita + 0.5f); // (live, round 20)
        const float glowRedraw = native_renderer::tuning().midFrameRedraw;
        const bool glowRedraws = glowRedraw >= 1.5f ? native_renderer::inEmulator() : glowRedraw >= 0.5f;
        if (glow.enabled && (glowMode >= 2 || (glowMode == 1 && !glowRedraws)))
        {
            bool layerDrawn = false;
            for (const Draw &d : draws)
                if (d.state.order == glow.order)
                {
                    layerDrawn = true;
                    break;
                }
            if (layerDrawn)
                events.push_back({glow.order, -2});
        }
        else
        {
            // Layer 8 drawn plainly into the picture: why (the frame log's
            // [gl:glow] line and the scene recorder's note).
            glowHow = !glow.enabled ? "plain: the glow composite is off this frame"
                      : glowMode == 0 ? "plain: SOTC_GLOW_VITA=0"
                                      : "plain: emulator (SOTC_GLOW_VITA=2 draws it apart)";
            // Round 27: in Vita3K (the composite left out for the timing's
            // sake) the layer's blended draws at the composite's coverage,
            // 1 - (1 - A) (1 - B) of the sharp and blurred copies laid over
            // the picture, rather than at full: the dead colossus's black mask
            // and the shadow figures dark and see-through, not solid black
            // (the blur and the tint are left out). SOTC_GLOW_PLAIN_FADE=0: as
            // round 26.
            static const bool fade = !std::getenv("SOTC_GLOW_PLAIN_FADE") || std::atoi(std::getenv("SOTC_GLOW_PLAIN_FADE")) != 0;
            if (fade && glow.enabled && glowMode == 1)
            {
                const float coverage = 1.0f - (1.0f - std::clamp(glow.amountA, 0.0f, 1.0f)) * (1.0f - std::clamp(glow.amountB, 0.0f, 1.0f));
                for (Draw &d : draws)
                    if (d.state.order == glow.order && d.state.blend == native_renderer::Blend::Normal)
                        d.state.opacity *= coverage;
                glowHow = "plain: emulator, blended draws at the composite's coverage (SOTC_GLOW_VITA=2 draws it apart)";
            }
            glowLog();
        }
#else
        if (glow.enabled)
            events.push_back({glow.order, -2});
#endif
        if (bloomOn)
            events.push_back({bloom.order, -1});
        else if (vitaBloom)
            events.push_back({bloom.order, -8});
        else
            bloomHistory = gsBloomHistory = false;
        for (size_t i = 0; i < blurs.size(); ++i)
            events.push_back({blurs[i].order, static_cast<int>(i)});
        // Round GP2 (Tuning gp2HalfParticles, the Vita; docs/gp2_title_gpu.md):
        // a layer whose draws are all particles (DrawState::particle, Normal or
        // Additive, not fogged by depth), covering at least gp2MinPictures()
        // pictures of pixels (their triangles' screen area, a bound), is drawn
        // into ptclHalf (half the size each way) and laid over the picture at
        // its place in the frame (event -9). Pushed last: an effect at the same
        // layer (they come before that layer's draws) still comes first.
        ptclHalfLayers = 0;
        hy1Lead = 0;
        hy1Part = 0;
        mi1Layers = 0;
        mi1Depth = false;
#if defined(PS2X_NATIVE_VITA)
        if (native_renderer::tuning().gp2HalfParticles && mains[kParticleHalfSlot].program && mains[kParticleHalfSlot + 1].program && quadPrograms[29] &&
            (w % 32u) == 0u && w >= 64u && h >= 64u)
        {
            uint8_t layerState[32] = {}; // 1 drawn, 2 a draw that is not such a particle, 4 a particle fogged by depth
            float layerPx[32] = {};
            uint16_t layerAdditive[32] = {}, layerNormal[32] = {};
            // Round HY1 (Tuning hy1, bit 2): a layer with other draws is taken too when each of them comes before its
            // first particle (drawn before them: hy1Lead) or adds light without writing depth (Hydrus' sparks, sprites the
            // game projects itself: drawn after the particles instead of among them; sums of light, whose order only
            // matters against the few Normal draws). One other draw sent the whole mist back to the picture (Hydrus' lake:
            // 9 pictures of mist, a third of one of sparks). And a layer mostly of Additive draws. Both from 2.5 pictures
            // on: the scene's split has to be worth it.
            const bool hy1Half = (native_renderer::tuning().hy1 & 4) != 0;
            constexpr float kHy1Enough = 12.0f; // (pictures: past it no more is counted)
            bool layerBlocked[32] = {}, layerLead[32] = {}, layerOther[32] = {};
            // Round MI1 (Tuning mi1, bit 0): the draw in the way ends a run of particles instead of sending the whole layer back
            // to the picture. mi1Open: a run goes on; mi1Over: more runs than are followed (the layer is left as before).
            const bool mi1Split = hy1Half && (native_renderer::tuning().mi1 & 1) != 0;
            mi1Depth = (native_renderer::tuning().mi1 & 2) != 0 && halfDepthProgram && mains[kMi1Slot].program && mains[kMi1Slot + 1].program;
            bool mi1Open[32] = {}, mi1Over[32] = {};
            std::memset(mi1Count, 0, sizeof mi1Count);
            const float tw = static_cast<float>(w), th = static_cast<float>(h);
            for (size_t k = 0; k < drawOrder.size(); ++k)
            {
                const Draw &d = drawAt(k);
                const uint32_t layer = d.state.order;
                if (layer >= 32u)
                    continue;
                layerState[layer] |= 1u;
                const bool particle = gp2Particle(d.state);
                if (!particle)
                {
                    layerState[layer] |= 2u;
                    if (!layerAdditive[layer] && !layerNormal[layer])
                        layerLead[layer] = true;
                    else if (d.state.blend == native_renderer::Blend::Additive && !d.state.writeDepth && !d.state.shadowVolume)
                        layerOther[layer] = true;
                    else
                    {
                        layerBlocked[layer] = true;
                        if (mi1Open[layer])
                            mi1Run[layer][mi1Count[layer] - 1u].end = static_cast<uint32_t>(k), mi1Open[layer] = false;
                    }
                    continue;
                }
                if (!layerAdditive[layer] && !layerNormal[layer])
                    hy1First[layer] = static_cast<uint32_t>(k);
                if (d.state.fogged || (fogOn && fog.steps > 0 && layer < fog.order)) // (the background fog's read: not in the half-size program)
                    layerState[layer] |= 4u;
                ++(d.state.blend == native_renderer::Blend::Additive ? layerAdditive[layer] : layerNormal[layer]);
                if (mi1Split && !mi1Over[layer] && !d.state.particleFine)
                {
                    if (!mi1Open[layer])
                    {
                        if (mi1Count[layer] == kMi1Runs)
                            mi1Over[layer] = true;
                        else
                            mi1Run[layer][mi1Count[layer]++] = {static_cast<uint32_t>(k), ~0u, 0.0f}, mi1Open[layer] = true;
                    }
                    // (the first run's area is layerPx, below; a later one's is counted here)
                    if (mi1Open[layer] && layerBlocked[layer] && plan[k].mesh && mi1Run[layer][mi1Count[layer] - 1u].px <= kHy1Enough * tw * th)
                        mi1Run[layer][mi1Count[layer] - 1u].px += gp2Pixels(d, *plan[k].mesh, tw, th);
                }
                if ((layerState[layer] == 1u || (hy1Half && !(layerState[layer] & 4u) && !layerBlocked[layer])) && plan[k].mesh && !d.state.particleFine &&
                    !(hy1Half && layerPx[layer] > kHy1Enough * tw * th))
                    layerPx[layer] += gp2Pixels(d, *plan[k].mesh, tw, th);
            }
            {
                static const bool watchMist = ps2_diag::env("SOTC_GL_FREEZE_LAKE") && std::atoi(ps2_diag::env("SOTC_GL_FREEZE_LAKE")) == 3; // (debugging)
                if (watchMist)
                {
                    float px = 0.0f;
                    bool water = false;
                    for (size_t k = 0; k < drawOrder.size(); ++k)
                    {
                        const Draw &d = drawAt(k);
                        water |= d.state.reflectionSample;
                        if (d.state.order == 11u && gp2Particle(d.state) && plan[k].mesh)
                            px += gp2Pixels(d, *plan[k].mesh, tw, th);
                    }
                    g_heavyMist.store(water && px > 6.0f * tw * th, std::memory_order_relaxed);
                }
            }
            std::memcpy(mi1LayerPx, layerPx, sizeof mi1LayerPx);
            {
                // SOTC_MI1_LOG=<n> (debugging): every n frames, each layer with 2.5 pictures of particles or more: its draws in
                // order, runs of alike ones together (P particle, p a small one, X in the way, a additive; pictures of area).
                static const int mi1Log = ps2_diag::env("SOTC_MI1_LOG") ? std::atoi(ps2_diag::env("SOTC_MI1_LOG")) : 0;
                if (mi1Log > 0 && arenaFrame % static_cast<uint64_t>(mi1Log) == 0u)
                    for (uint32_t layer = 2; layer < 32u; ++layer)
                    {
                        std::string line;
                        float total = 0.0f;
                        char kind = 0;
                        uint32_t n = 0;
                        float area = 0.0f;
                        auto close = [&]
                        {
                            char part[64];
                            std::snprintf(part, sizeof part, " %c%u:%.2f", kind, n, area / (tw * th));
                            if (kind && total > 0.0f && line.size() < 700u) // (from the first particle on)
                                line += part;
                            n = 0, area = 0.0f;
                        };
                        for (size_t k = 0; k < drawOrder.size(); ++k)
                        {
                            const Draw &d = drawAt(k);
                            if (d.state.order != layer)
                                continue;
                            const bool particle = gp2Particle(d.state);
                            const char is = particle ? (d.state.particleFine ? 'p' : 'P') : d.state.blend == native_renderer::Blend::Additive && !d.state.writeDepth ? 'a' : 'X';
                            const float px = plan[k].mesh ? gp2Pixels(d, *plan[k].mesh, tw, th) : 0.0f;
                            if (is != kind || is == 'X')
                                close();
                            kind = is, ++n, area += px;
                            if (particle)
                                total += px;
                            if (is == 'X' && total > 0.0f && line.size() < 700u)
                            {
                                char what[120];
                                std::snprintf(what, sizeof what, " [tex %llx blend %d ptcl %d wz %d nz %d ovl %d scr %d lit %d refl %d v%u%s]", (unsigned long long)d.state.texture,
                                              static_cast<int>(d.state.blend), d.state.particle ? 1 : 0, d.state.writeDepth ? 1 : 0, d.state.noDepthWrite ? 1 : 0, d.state.overlay ? 1 : 0,
                                              d.state.screen ? 1 : 0, d.state.lit ? 1 : 0, d.state.reflectionSample ? 1 : 0, plan[k].mesh ? plan[k].mesh->count : 0u,
                                              plan[k].mesh && plan[k].mesh->dynamic ? " dyn" : "");
                                line += what;
                            }
                        }
                        close();
                        if (total >= 2.5f * tw * th)
                            std::fprintf(stderr, "[mi1l] frame %llu L%u %.1f pictures:%s\n", (unsigned long long)arenaFrame, layer, total / (tw * th), line.c_str());
                    }
            }
            bool mi1Watch = false;
            {
                // (debugging, round MI1) SOTC_GL_FREEZE_LAKE=4: the frame after one with a layer split by SOTC_MI1's bit 1.
                static const bool watchSplit = ps2_diag::env("SOTC_GL_FREEZE_LAKE") && std::atoi(ps2_diag::env("SOTC_GL_FREEZE_LAKE")) == 4;
                if (watchSplit)
                    g_heavyMist.store(false, std::memory_order_relaxed); // set below, where a layer is split
                mi1Watch = watchSplit;
            }
            const float least = gp2MinPictures() * tw * th;
            for (uint32_t layer = 0; layer < 32u; ++layer)
            {
                if (!(layerState[layer] & 1u))
                    continue;
                // A layer mostly of Additive draws stays in the picture: the lake's
                // underwater glow (layer 11, 12 Additive draws to 1 Normal) came
                // out different over the swimmer's body in Vita3K's frozen frames,
                // the cause not found (docs/gp2_title_gpu.md, section 0); the
                // title's mist is Normal draws (an Additive one at times).
                const bool mostlyNormal = layerAdditive[layer] <= layerNormal[layer];
                if (hy1Half && (layerState[layer] != 1u || !mostlyNormal) && (layerAdditive[layer] || layerNormal[layer]))
                {
                    if (layerState[layer] & 4u)
                        ++gp2Stats.fogged;
                    else if (layerBlocked[layer] && mi1Split && !mi1Over[layer] && mi1Choose(layer, layerPx[layer], 2.5f * tw * th))
                    {
                        ptclHalfLayers |= 1u << layer;
                        mi1Layers |= 1u << layer;
                        events.push_back({layer, -9});
                        if (mi1Watch)
                            g_heavyMist.store(true, std::memory_order_relaxed);
                        ++mi1Stats.layers;
                        mi1Stats.runs += mi1Count[layer];
                        for (uint32_t i = 0; i < mi1Count[layer]; ++i)
                            mi1Stats.pictures += mi1Run[layer][i].px / (tw * th);
                    }
                    else if (layerBlocked[layer])
                        ++hy1Stats.blocked, hy1Stats.blockedPictures += layerPx[layer] / (tw * th);
                    else if (layerPx[layer] < 2.5f * tw * th)
                        ++hy1Stats.small;
                    else
                    {
                        ptclHalfLayers |= 1u << layer;
                        if (layerLead[layer])
                            hy1Lead |= 1u << layer, ++hy1Stats.leads;
                        events.push_back({layer, -9});
                        ++(layerOther[layer] || layerLead[layer] ? hy1Stats.mixed : hy1Stats.additive);
                        hy1Stats.pictures += layerPx[layer] / (tw * th);
                    }
                    continue;
                }
                if (layerState[layer] == 1u && !mostlyNormal)
                    ++gp2Stats.additive;
                else if (layerState[layer] == 1u && layerPx[layer] >= least)
                {
                    ptclHalfLayers |= 1u << layer;
                    events.push_back({layer, -9});
                    ++gp2Stats.layers;
                    gp2Stats.pictures += layerPx[layer] / (tw * th);
                }
                else if (layerState[layer] == 1u)
                {
                    ++gp2Stats.few;
                    gp2Stats.fewPictures += layerPx[layer] / (tw * th);
                }
                else if (layerState[layer] & 4u)
                    ++gp2Stats.fogged;
                else if (layerPx[layer] > 0.0f)
                    ++gp2Stats.mixed;
            }
        }
#endif
        std::stable_sort(events.begin(), events.end(), [](const Event &x, const Event &y) { return x.order < y.order; });
        // Round 55: one screen blur in the frame is drawn on a second picture
        // (doBlurApart) instead of from the picture drawn again (Vita3K) or a
        // mid-frame copy (the console): Tuning::blurApart (SOTC_SBLUR_PINGPONG,
        // A/B `sblurapart`; the Vita's default, the Mac's OpenGL with =1).
        const int pingPong = native_renderer::tuning().blurApart ? 1 : 0;
        const bool blurApart = pingPong != 0 && blurs.size() == 1u && blurs[0].steps > 0;
        // The heat haze at the blur's layer reads the same picture: its copy made there too.
        const bool hazeWithBlur = blurApart && screenCopyOrder && screenCopyOrder == blurs[0].order && static_cast<int>(native_renderer::tuning().hazeSource + 0.5f) != 2;
        bool hazeDone = false;
        static const bool eventLog = ps2_diag::env("SOTC_GL_EVENT_LOG") != nullptr; // debugging: each frame's effects (layer:kind)
        if (eventLog)
        {
            std::string line;
            for (const Event &ev : events)
                line += " " + std::to_string(ev.order) + ":" + std::to_string(ev.blur);
            unsigned layer8 = 0;
            for (const Draw &d : draws)
                layer8 += d.state.order == 8u ? 1u + d.extraCount : 0u;
            std::fprintf(stderr, "[gl:events] frame %llu draws %u layer8 %u glow %d%s%s (blurs apart so far %llu)\n", (unsigned long long)arenaFrame,
                         static_cast<unsigned>(memberMesh.size()), layer8, glow.enabled ? 1 : 0, line.c_str(), blurApart ? " blur-apart" : "",
                         (unsigned long long)blurApartCount);
        }
        // Mid-frame redraw (Tuning midFrameRedraw; the Vita's default): an
        // effect that reads the picture so far (water refraction, heat haze,
        // screen blur) gets it drawn again into a target of its own, before
        // the picture itself, which is then drawn in one go. Taking the
        // picture up again after drawing elsewhere lost it in Vita3K (what was
        // drawn before came back as an older frame; with the effects that add
        // light, the screen went white). Costs the draws below that layer a
        // second time, only in frames with such an effect.
        const float redrawMode = native_renderer::tuning().midFrameRedraw;
        if (redrawMode >= 1.5f ? native_renderer::inEmulator() : redrawMode >= 0.5f)
        {
            const native_renderer::Tuning &t = native_renderer::tuning();
            const int hazeFrom = static_cast<int>(t.hazeSource + 0.5f), waterFrom = static_cast<int>(t.waterSource + 0.5f);
            int k = 0, last = -1;
            uint32_t lastOrder = ~0u;
            static const bool share = !ps2_diag::env("SOTC_GL_REDRAW_NOSHARE");
#if defined(PS2X_NATIVE_VITA)
            // The glow layer (round 19): the picture below layer 8 drawn
            // apart, the layer on its depth, so that the picture is not
            // taken up again after it (lost in Vita3K).
            for (const Event &ev : events)
                if (ev.blur == -2)
                {
                    if (!glowPrefix.texture)
                        makeTarget(glowPrefix, w, h, true), wantStencil(glowPrefix);
                    boundFbo = ~0u;
                    pass(glowPrefix, false, 0, ev.order, false);
                    glowBuilt = buildGlow(glowPrefix);
                    break;
                }
#endif
            for (Event &ev : events)
            {
                const bool water = ev.blur == -4 && haveRefraction && ev.order == 9u && waterFrom != 2;
                const bool haze = ev.blur == -4 && screenCopyOrder && ev.order == screenCopyOrder && hazeFrom != 2 && !hazeWithBlur;
                const bool hazeExtra = ev.blur == -4 && extraCopyOrder && ev.order == extraCopyOrder && hazeFrom != 2;
                if (!((ev.blur >= 0 && !blurApart) || water || haze || hazeExtra))
                    continue;
                // Effects at the same layer read the same picture (the draws
                // before that layer): drawn again once for all of them
                // (SOTC_GL_REDRAW_NOSHARE=1: once each, as before).
                if (share && last >= 0 && ev.order == lastOrder)
                    ev.prefix = last;
                else
                {
                    if (k >= 3)
                        continue;
                    Target &pre = prefix[k];
                    if (!pre.texture)
                        makeTarget(pre, w, h, true), wantStencil(pre);
                    boundFbo = ~0u;
                    pass(pre, false, 0, ev.order, false);
                    ev.prefix = last = k++;
                    lastOrder = ev.order;
                }
                Target &pre = prefix[ev.prefix];
                auto small = [&](Target &to) // the PS2's: 256 x 256, blurred once through 128 x 128
                {
                    copy(pre, to);
                    copy(to, refractionHalf);
                    copy(refractionHalf, to);
                };
                if (water)
                {
                    if (waterFrom == 0)
                        small(refraction);
                    waterSource = waterFrom == 0 ? refraction.texture : pre.texture;
                }
                if (haze)
                {
                    if (hazeFrom == 0)
                        if (plainHaze)
                            copy(pre, hazeSmall);
                        else
                            small(hazeSmall);
                    hazeSourceTexture = hazeFrom == 0 ? hazeSmall.texture : pre.texture;
                }
                if (hazeExtra)
                {
                    if (hazeFrom == 0)
                    {
                        if (!hazeSmall2.texture)
                            makeTarget(hazeSmall2, 256, 256, false);
                        copy(pre, hazeSmall2);
                    }
                    hazeExtraTexture = hazeFrom == 0 ? hazeSmall2.texture : pre.texture;
                    hazeExtraOrder = extraCopyOrder;
                }
            }
        }
        uint32_t from = 0;
        bool loaded = false;
        auto eventSkipped = [&](const Event &ev)
        {
            return (ev.prefix >= 0 && ev.blur == -4) || // its copies are made
                   (hazeWithBlur && ev.blur == -4 && screenCopyOrder && ev.order == screenCopyOrder && !(haveRefraction && ev.order == 9u)); // made by the blur at its layer (doBlurApart)
        };
#if defined(PS2X_NATIVE_VITA)
        // Round 87 (glShmask87, deleted in F1; round 94's fx94 keeps the fuse): the shadows' event followed (after the glow
        // layer at its own layer, hoisted) by the water's copy at 9, made from
        // the picture itself, and nothing drawn into the picture between.
        if (softShadows && fewScenes && (fx94On && shadowBlurRounds == 1))
        {
            const native_renderer::Tuning &tu = native_renderer::tuning();
            const int haze = static_cast<int>(tu.hazeSource + 0.5f), water = static_cast<int>(tu.waterSource + 0.5f);
            const bool directCopy = tu.glFewCopies && haze != 1 && water != 1 && (haze == 0 || water == 0);
            for (size_t i = 0; i < events.size() && directCopy; ++i)
            {
                if (events[i].blur != -3)
                    continue;
                size_t j = i + 1;
                const bool glowAt = j < events.size() && events[j].blur == -2 && events[j].order == events[i].order && !eventSkipped(events[j]);
                if (glowAt)
                    ++j;
                if (j < events.size() && events[j].blur == -4 && !eventSkipped(events[j]) && haveRefraction && events[j].order == 9u && events[j].order > events[i].order)
                {
                    bool empty = true;
                    for (const Draw &d : draws)
                        if (d.state.order >= events[i].order && d.state.order < events[j].order && !(glowAt && d.state.order == glow.order))
                        {
                            empty = false;
                            break;
                        }
                    maskFuse = empty;
                }
                break;
            }
        }
#endif
        // Round GP2: a layer of particles into ptclHalf (cleared to colour 0,
        // nothing of the picture covered: alpha 0), tested against
        // the picture's depth so far (pass() takes it up as a texture: stored
        // by the picture's scene that ends here, keepDepth 3), then laid over
        // the picture (bilinear, colour + picture x (1 - alpha)); the picture's
        // alpha kept (the bloom's mask may live there).
        auto doPtclHalf = [&](uint32_t layer, float pictures)
        {
#if defined(PS2X_NATIVE_VITA)
            // Round MI1: the thickest runs through the small set's third-size picture, under ptclHalf's name.
            const bool wantThird = mi1Third(layer, pictures), halfDepthWas = ptclHalfDepth;
            struct PutBack
            {
                Renderer *r;
                bool on, depth;
                ~PutBack()
                {
                    if (on)
                        std::swap(r->ptclHalf, r->ptclThird), r->ptclHalfDepth = depth;
                }
            } putBack{this, wantThird, halfDepthWas};
            if (wantThird)
            {
                std::swap(ptclHalf, ptclThird);
                ptclHalfDepth = true;
                ++mi1Stats.third;
            }
            const uint32_t hw = wantThird ? kThirdW : std::max(w / 2u, 1u), hh = wantThird ? kThirdH : std::max(h / 2u, 1u);
            if (!ptclHalf.fbo || ptclHalf.width != hw || ptclHalf.height != hh || (mi1Depth && !ptclHalfDepth))
            {
                makeTarget(ptclHalf, hw, hh, mi1Depth);
                ptclHalfDepth = mi1Depth;
                boundFbo = ~0u;
            }
            if (ptclHalfDepth)
                keepDepth(ptclHalf, 0); // (round MI1: one scene, nothing of its depth loaded or stored)
            // Cleared by a quad of its own (glClear's left the last frame's
            // particles in it in Vita3K: they piled up frame after frame), then
            // the layer drawn on it as loaded (no clear, no background).
            if (mi1Depth)
            {
                // Round MI1: the same clear, with the picture's depth written.
                gpu86::label("q%d", 29);
                bindTarget(ptclHalf);
                gpu86::drew();
                sceneDepth(ptclHalf);
                useProgram(halfDepthProgram);
                glEnable(GL_DEPTH_TEST);
                glDepthFunc(GL_ALWAYS);
                glDepthMask(GL_TRUE);
                glDisable(GL_CULL_FACE);
                glDisable(GL_STENCIL_TEST);
                glDisable(GL_BLEND);
                glBindBuffer(GL_ARRAY_BUFFER, quadBuffer);
                glEnableVertexAttribArray(0);
                glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, nullptr);
                for (GLuint i = 1; i < 4; ++i)
                    glDisableVertexAttribArray(i);
                glDrawArrays(GL_TRIANGLES, 0, 3);
                glDepthFunc(GL_LEQUAL);
                ++mi1Stats.depth;
                if (px98.frame)
                    px98Quad("halfZ", 29, static_cast<double>(hw) * hh);
            }
            else
            {
                const float nothing[4] = {5.0f, 0, 0, 0};
                quad(ptclHalf, 29, QuadBlend::None, nothing);
            }
            if (gp2Debug() == 9)
            {
                pass(color, false, layer, layer + 1u, true);
                return;
            }
            pass(ptclHalf, false, layer, layer + 1u, true);
            if (gp2Debug() == 3)
                return;
            bindTexture(0, ptclHalf.texture);
            const float show[4] = {gp2Debug() == 6 ? 1.0f : gp2Debug() == 7 ? 2.0f : 0.0f, 0, 0, 0};
            quad(color, 29, show[0] > 0.0f ? QuadBlend::None : QuadBlend::Premul, show);
            if (gp2Debug() == 8) // the frames drawn this way marked: a black 16 x 16 square at the picture's top-left corner
            {
                const float black[4] = {5.0f, 0, 0, 0};
                glEnable(GL_SCISSOR_TEST);
                glScissor(8, static_cast<GLint>(color.height) - 24, 16, 16);
                quad(color, 29, QuadBlend::None, black);
                glDisable(GL_SCISSOR_TEST);
            }
#else
            (void)layer, (void)pictures;
#endif
        };
        size_t lastRun = events.size();
        for (size_t i = 0; i < events.size(); ++i)
            if (!eventSkipped(events[i]))
                lastRun = i;
        gx2StoreArmed = false;
#if defined(PS2X_NATIVE_VITA)
        // Round GX2 (Tuning gx2Last / gx2Store): the frame's last event is the bloom (the Vita's, mask and add in
        // this frame): the scene its add begins is the picture's last. gx2Last: it loads no depth / stencil when no
        // draw from the bloom's layer on needs them (GX1's test for gx1Depth, whose setting came after that scene had
        // begun with finalKeep's load). gx2Store: then, when the event run just before it is the shadows' (their
        // darkening on the picture begins the scene the bloom's mask is drawn in, nothing else binds the picture in
        // between: no event, no deferred resolve, no split), that scene stores nothing either.
        if (fewScenes && bloomSameFrame && lastRun < events.size() && events[lastRun].blur == -8 && native_renderer::tuning().gx2Last && !gpu86::split())
        {
            bool needed = false;
            for (const Draw &d : draws)
                if (d.state.order >= events[lastRun].order && (!(d.state.screen || d.state.background) || d.state.screenDepthTest || d.state.shadowVolume))
                {
                    needed = true;
                    break;
                }
            if (needed)
                ++gx2Stats.lastNeeded;
            gx2LastFree = !needed;
            if (gx2LastFree && native_renderer::tuning().gx2Store)
            {
                size_t prev = events.size();
                for (size_t i = 0; i < lastRun; ++i)
                    if (!eventSkipped(events[i]))
                        prev = i;
                if (prev < lastRun && events[prev].blur == -3 && events[prev].order <= events[lastRun].order)
                    gx2StoreAt = prev;
            }
        }
#endif
        for (size_t ei = 0; ei < events.size(); ++ei)
        {
            const Event &ev = events[ei];
            if (eventSkipped(ev))
                continue;
            lastEvent = ei == lastRun;
            gx2StoreNow = ei == gx2StoreAt;
#if defined(PS2X_NATIVE_VITA)
            // Round 73: the glow layer at the shadows' layer (the shadows' event comes first there).
            hoistGlow = fewScenes && native_renderer::tuning().glGlowHoist && ev.blur == -3 && ei + 1u < events.size() && events[ei + 1u].blur == -2 && events[ei + 1u].order == ev.order &&
                        !eventSkipped(events[ei + 1u]);
#endif
            // The picture's first scene starts from a clear (nothing to load);
            // every scene but its last is taken up again (stored). The scene a
            // pass begins takes the setting at its start: back to "both" as
            // soon as the first one is open (an effect's quads on the picture
            // begin the next one).
            keepDepth(color, gx2StoreArmed ? (loaded ? 1 : 0) : loaded ? 3 : 2); // (round GX2: in gx2Store's window nothing is stored)
            // Round 94 (fx94): no draw between the last effect and this one
            // and nothing waiting for the picture: not bound (a bind with no
            // draw is a scene of its own; the effect's quads bind what they draw on).
            bool emptyRange = false;
            if (fx94On && loaded && !pendingResolve)
            {
                const auto at = std::lower_bound(drawOrder.begin(), drawOrder.end(), static_cast<uint64_t>(from) << 32);
                emptyRange = at == drawOrder.end() || (*at >> 32) >= ev.order;
            }
            if (emptyRange)
                ++r94Stats.emptyPass;
            else
                pass(color, false, from, ev.order, loaded);
            keepDepth(color, gx2StoreArmed ? 1 : 3);
            loaded = true;
            from = ev.order;
            spike.event = ev.blur;
            R1_SCOPE(ev.blur == -8 ? 8 : ev.blur == -6 ? 9 : ev.blur == -5 ? 10 : ev.blur == -4 ? 11 : ev.blur == -3 ? 12 : ev.blur == -2 ? 13 : ev.blur == -9 ? 14 : ev.blur < 0 ? 15 : 17);
            if (ev.blur == -8)
                bloomMask();
            else if (ev.blur == -6)
                doFog();
            else if (ev.blur == -5)
                doDof();
            else if (ev.blur == -4)
                doRefraction(!(haveRefraction && ev.order == 9u));
            else if (ev.blur == -3)
                doShadow();
            else if (ev.blur == -2)
            {
                doGlow();
                from = glow.order + 1u; // drawn apart
            }
            else if (ev.blur == -9)
            {
                if ((hy1Lead >> (ev.order & 31u)) & 1u) // round HY1: the layer's draws before its first particle, in the scene that ends here
                {
                    hy1Part = 1;
                    pass(color, false, ev.order, ev.order + 1u, loaded);
                    hy1Part = 0;
                }
                if ((mi1Layers >> (ev.order & 31u)) & 1u) // round MI1: run by run, what lies between them in the picture at its place
                {
                    const uint32_t o = ev.order;
                    uint32_t done = 0;
                    const size_t start = static_cast<size_t>(std::lower_bound(drawOrder.begin(), drawOrder.end(), static_cast<uint64_t>(o) << 32) - drawOrder.begin());
                    for (uint32_t i = 0; i < mi1Count[o]; ++i)
                    {
                        const Mi1Run run = mi1Run[o][i];
                        bool between = false; // (a pass with no draw would only bind the picture)
                        for (size_t k = std::max<size_t>(done, start); k < run.first && !between; ++k)
                            between = drawAt(k).state.particleFine || !gp2Particle(drawAt(k).state) || !mi1InRun(o, k);
                        if (between)
                        {
                            mi1Lo[o] = done, mi1Hi[o] = run.first;
                            pass(color, false, o, o + 1u, loaded);
                            done = run.first;
                        }
                        mi1Lo[o] = run.first, mi1Hi[o] = run.end;
                        doPtclHalf(o, run.px / static_cast<float>(w * h));
                    }
                    mi1Lo[o] = done, mi1Hi[o] = ~0u;
                }
                else
                    doPtclHalf(ev.order, mi1LayerPx[ev.order & 31u] / static_cast<float>(w * h));
                from = ev.order; // the layer's big particles drawn apart; its small ones (particleFine) next, in the picture
            }
            else if (ev.blur < 0)
                doBloom();
            else if (blurApart)
            {
                if (!doBlurApart(blurs[static_cast<size_t>(ev.blur)], hazeWithBlur))
                {
                    if (hazeWithBlur && !hazeDone) // (the depth could not be shared: the copies as the console made them)
                        doRefraction(true);
                    doBlur(blurs[static_cast<size_t>(ev.blur)], nullptr);
                }
                hazeDone = true;
                ++blurApartCount;
            }
            else
                doBlur(blurs[static_cast<size_t>(ev.blur)], ev.prefix >= 0 ? &prefix[ev.prefix] : nullptr);
        }
        R1_ENTER(16);
        // The last one: nothing reads its depth after it (the next frame clears).
        // Round GX1 (Tuning gx1Depth): nor before, when every draw left for it is a screen-space or background
        // draw without the depth test (the full-screen overlays after the bloom: the depth test off, no stencil):
        // the picture's depth / stencil (1.1 MB at 512 x 448) not loaded either.
        int lastKeep = loaded ? 1 : 0;
        if (loaded && native_renderer::tuning().gx1Depth)
        {
            bool needed = false;
            for (const Draw &d : draws)
                if (d.state.order >= from && (!(d.state.screen || d.state.background) || d.state.screenDepthTest || d.state.shadowVolume))
                {
                    needed = true;
                    break;
                }
            if (needed)
                ++gx1Stats.depthNeeded;
            else
            {
                lastKeep = 0;
                ++gx1Stats.noDepth;
            }
        }
        keepDepth(color, lastKeep);
        pass(color, false, from, ~0u, loaded);
        const bool bloomAdd = keepAlpha;
        keepAlpha = false;
        if (bloomAdd)
            bloomReduce(); // round 18's order: added by the next frame's bloomMask
        // SOTC_BLOOM_SHOW (debugging, the Vita's bloom): the picture replaced by
        // the mask the chain read (1, white = in the mask) or the glow it made
        // (2, gsBloom[6]), for pictures of what the chain works on (Vita3K's
        // window: its render targets cannot be read back).
        if (bloomShowMode() && gsBloomHistory)
        {
            const int show = bloomShowMode();
            const Target &from = show == 1 ? bloomShow
                                 : show == 5 ? gsBloom[2]
                                 : (show == 6 || show == 25) ? gsBloom[4]
                                 : show == 15 ? gsBloom[3]
                                 : show == 7 ? backgroundSmall
                                             : gsBloom[6];
            if (from.texture)
            {
                bindTexture(0, from.texture);
                quad(color, 0, QuadBlend::None);
            }
        }
        // SOTC_WATER_AB_MARK=1 (debugging, round W1, with SOTC_WATER_AB, or round
        // W2's SOTC_WATER2_AB): a frame with the older picture gets a magenta
        // 16 x 16 square at its top-left corner, for window shots of one run
        // sorted into old / new frames.
        {
            static const bool abMark = ps2_diag::env("SOTC_WATER_AB_MARK") != nullptr;
            if (abMark && haveMirror && mirrorRead && (!mirrorRead15 || water1Frame))
            {
                static GLuint markTexture = 0;
                if (!markTexture)
                {
                    const uint8_t magenta[4] = {255, 0, 255, 255};
                    glActiveTexture(GL_TEXTURE0);
                    markTexture = newTexture(1, 1, false);
                    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, magenta);
                }
                bindTexture(0, markTexture);
                glEnable(GL_SCISSOR_TEST);
                glScissor(8, static_cast<GLint>(color.height) - 24, 16, 16);
                quad(color, 0, QuadBlend::None);
                glDisable(GL_SCISSOR_TEST);
            }
        }
        // Round 45 (Tuning glFewCopies, the Vita): the host's copy below is the
        // last frame shown; without such a host (the Mac's read-back) a copy of its own.
#if defined(PS2X_NATIVE_VITA)
        const bool previousIsShown = native_renderer::tuning().glFewCopies && static_cast<bool>(native_renderer::detail::presentHook());
#else
        const bool previousIsShown = false;
#endif
        if (!previousIsShown)
        {
            copy(colorPlain, previous);
            previousTexture = previous.texture;
        }
        // SOTC_GL_SHOTS=<n> (debugging, round 51): every n-th frame drawn
        // saved as shot_<frame>.ppm (colour) and shot_<frame>_a.pgm (alpha) in
        // SOTC_GL_SHOT_DIR (the Vita: ux0:data/celosia/shots), for pictures of
        // the Vita build (the console: Vita3K never writes its render targets
        // back to the guest's memory, so there they come out black).
        static const uint64_t shotEvery = ps2_diag::env("SOTC_GL_SHOTS") ? std::strtoull(ps2_diag::env("SOTC_GL_SHOTS"), nullptr, 10) : 0u;
        if (shotEvery && arenaFrame % shotEvery == 0u)
        {
#if defined(PS2X_NATIVE_VITA)
            static const std::string dir = ps2_diag::env("SOTC_GL_SHOT_DIR") ? ps2_diag::env("SOTC_GL_SHOT_DIR") : "ux0:data/celosia/shots";
#else
            static const std::string dir = ps2_diag::env("SOTC_GL_SHOT_DIR") ? ps2_diag::env("SOTC_GL_SHOT_DIR") : "shots";
#endif
            std::vector<uint8_t> px(static_cast<size_t>(w) * h * 4u);
            glFinish(); // (vitaGL reads the target's memory: the GPU done with it first)
            glBindFramebuffer(GL_FRAMEBUFFER, colorPlain.fbo);
            glReadPixels(0, 0, static_cast<GLsizei>(w), static_cast<GLsizei>(h), GL_RGBA, GL_UNSIGNED_BYTE, px.data());
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = ~0u;
            for (int k = 0; k < 2; ++k)
            {
                const std::string path = dir + "/shot_" + std::to_string(arenaFrame) + (k ? "_a.pgm" : ".ppm");
                if (FILE *f = std::fopen(path.c_str(), "wb"))
                {
                    std::fprintf(f, "%s\n%u %u\n255\n", k ? "P5" : "P6", w, h);
                    std::vector<uint8_t> line(static_cast<size_t>(w) * (k ? 1u : 3u));
                    for (uint32_t y = 0; y < h; ++y)
                    {
                        const uint8_t *src = &px[static_cast<size_t>(h - 1u - y) * w * 4u];
                        for (uint32_t x = 0; x < w; ++x)
                        {
                            if (k)
                                line[x] = src[x * 4u + 3u];
                            else
                                std::memcpy(&line[x * 3u], &src[x * 4u], 3);
                        }
                        std::fwrite(line.data(), 1, line.size(), f);
                    }
                    std::fclose(f);
                }
            }
        }


        if (const auto &hook = native_renderer::detail::presentHook())
        {
            // The host shows a copy of its own: the next frame starts drawing
            // into `color` before the GPU has put this one on the screen.
            // Round 73 (glFewScenes, the Vita): the picture itself, as drawn:
            // the next frame draws into the other one (colorAlt, swapped at
            // its start), and the GPU runs the scenes in order (the host's
            // scene reads it before the frame after next draws into it
            // again). Not a frame that ended on blurOut (a blur drawn apart:
            // the next one with a blur draws into it mid-frame): copied.
            GLuint shownTexture = 0;
            if (fewScenes && previousIsShown && colorAlt.fbo && !pictureSwapped)
            {
                shownTexture = colorPlain.texture;
                ++shownDirect;
            }
            else
            {
                shownIndex ^= 1;
                if (!shownFrame[shownIndex].fbo) // (glFewScenes: made at their first use)
                    makeTarget(shownFrame[shownIndex], w, h, false);
                copy(colorPlain, shownFrame[shownIndex]);
                shownTexture = shownFrame[shownIndex].texture;
                ++shownCopied;
            }
            if (previousIsShown)
                previousTexture = shownTexture;
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            boundFbo = boundProgram = ~0u;
            phaseEnd();
            pendingTexture = shownTexture;
            pendingWidth = w;
            pendingHeight = h;
            pendingHash = pictureHashNow();
            presentPending = true;
            noteScenes();
            if (!deferPresent)
                presentNow();
            return;
        }
        phaseEnd();
        // Read back, top row first (the GL picture is y-up).
        std::vector<uint8_t> pixels(static_cast<size_t>(w) * h * 4u);
        glBindFramebuffer(GL_FRAMEBUFFER, color.fbo);
        glReadPixels(0, 0, static_cast<GLsizei>(w), static_cast<GLsizei>(h), GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
        if (!bloomStages.empty())
        {
            std::lock_guard<std::mutex> stageLock(g_bloomStageMutex);
            g_bloomStagesOut = bloomStages;
        }
        std::lock_guard<std::mutex> lock(outputMutex);
        output.resize(pixels.size());
        const size_t row = static_cast<size_t>(w) * 4u;
        for (uint32_t y = 0; y < h; ++y)
            std::memcpy(output.data() + static_cast<size_t>(y) * row, pixels.data() + static_cast<size_t>(h - 1u - y) * row, row);
        outputWidth = w;
        outputHeight = h;
        hasOutput = true;
        noteScenes();
    }

    // The game thread's side of the renderer (every Backend call) and the
    // render thread. The game thread records a frame (its draws, per-frame
    // vertices and indices, skin palettes, effects, uploads) apart from the
    // one being drawn; endFrame hands it over and goes on with the next,
    // waiting only while the render thread still draws the one before (at
    // most one frame in flight). The render thread makes every GL call: the
    // uploads, the frame's passes, the present (the host's swap, with its
    // menus and overlays). Tuning renderThread off: endFrame also waits for
    // its own frame to be drawn (the timing of one thread).
    class GlBackend final : public native_renderer::detail::Backend
    {
    public:
        explicit GlBackend(Renderer *renderer) : r(renderer)
        {
            const auto mb = [](const char *name, double fallback)
            {
                const char *v = ps2_diag::env(name);
                return static_cast<uint64_t>((v ? std::atof(v) : fallback) * 1048576.0);
            };
#if defined(PS2X_NATIVE_VITA)
            // vitaGL's GPU pools (112 MB CDRAM + ~100 MB of main RAM) also
            // hold the render targets and its own buffers; past them it takes
            // the newlib heap, which the game needs (see evictKept).
            m_cacheBudget = mb("SOTC_GL_CACHE_MB", 96.0);
            m_heapHigh = mb("SOTC_GL_HEAP_MB", 104.0);
            m_heapLimit = static_cast<uint64_t>(_newlib_heap_size_user) - mb("SOTC_GL_HEAP_RESERVE_MB", 12.0);
            m_flushBytes = mb("SOTC_GL_UPLOAD_FLUSH_MB", 8.0);
            m_memLog = true;
#else
            m_cacheBudget = mb("SOTC_GL_CACHE_MB", 0.0);
            if (!m_cacheBudget)
                m_cacheBudget = ~0ull;
            m_heapHigh = mb("SOTC_GL_HEAP_MB", 0.0);
            m_heapLimit = 0;
            m_flushBytes = mb("SOTC_GL_UPLOAD_FLUSH_MB", 64.0);
            m_memLog = ps2_diag::env("SOTC_GL_MEM_LOG") || ps2_diag::env("SOTC_GL_CACHE_LOG");
#endif
            m_startUs = native_renderer::nowUs();
        }

        // Starts the render thread. makeCurrent: called there first (macOS:
        // the context becomes that thread's); initThere: the renderer is
        // built there too (else it was, on the caller: the Vita's CG compiler
        // needs the main thread's stack).
        bool start(std::function<void()> makeCurrent, bool initThere)
        {
#if defined(PS2X_NATIVE_VITA)
            // std::thread takes the pthread default stack (32 KB on the Vita).
            const unsigned int stackDefault = _pthread_stack_default_user;
            _pthread_stack_default_user = 512u * 1024u;
#endif
            std::thread([this, makeCurrent = std::move(makeCurrent), initThere] { loop(makeCurrent, initThere); }).detach();
#if defined(PS2X_NATIVE_VITA)
            _pthread_stack_default_user = stackDefault;
#endif
            std::unique_lock<std::mutex> lock(m_mutex);
            while (!m_started)
                m_idle.wait_for(lock, kRecheck);
            return m_initOk;
        }

        bool hasMesh(uint64_t id) override { return m_knownMeshes.count(id) != 0; }
        uint64_t meshEvictions() override { return m_meshEvictions; }
        void uploadMesh(uint64_t id, const native_renderer::Vertex *vertices, uint32_t count, bool perFrame) override
        {
            if (perFrame && !noArena())
            {
                const uint32_t first = static_cast<uint32_t>(m_rec.arena.size());
                if (!m_rec.arena.append(vertices, count))
                {
                    ++m_skipped; // no room: this frame goes without it
                    return;
                }
                m_rec.frameMeshes.push_back({id, first, count, 0u, false});
                return;
            }
            const auto *from = reinterpret_cast<const uint8_t *>(vertices);
            if (!queue(Renderer::Upload::MeshKind, id, count, from, count * sizeof(native_renderer::Vertex)))
                return;
            if (!perFrame)
                m_knownMeshes.insert(id);
            flushIfLarge();
        }
        // Round WV1: handed to the render thread with the frame (endFrame's hand-over); known from now on.
        std::vector<native_renderer::ShapePackage> m_shapesNew;
        std::vector<uint64_t> m_shapesGone, m_texturesGone;
        std::vector<Renderer::Upload> m_texturesNew;
        void keepTexture(uint64_t key, uint32_t width, uint32_t height, std::vector<uint8_t> &&rgba, uint32_t levels) override
        {
            Renderer::Upload u;
            u.kind = Renderer::Upload::TextureKind;
            u.id = key;
            u.width = width;
            u.height = height;
            u.levels = levels;
            u.bytes = std::move(rgba);
            m_texturesNew.push_back(std::move(u));
            m_knownTextures.insert(key);
        }
        void dropTextures(const std::vector<uint64_t> &keys) override
        {
            for (const uint64_t key : keys)
                m_knownTextures.erase(key);
            m_texturesGone.insert(m_texturesGone.end(), keys.begin(), keys.end());
        }
        void shapesHandOver() // (the render thread waits)
        {
            for (native_renderer::ShapePackage &k : m_shapesNew)
                r->shapesNew.push_back(std::move(k));
            r->shapesGone.insert(r->shapesGone.end(), m_shapesGone.begin(), m_shapesGone.end());
            m_shapesNew.clear();
            m_shapesGone.clear();
            for (Renderer::Upload &u : m_texturesNew)
                r->texturesNew.push_back(std::move(u));
            m_texturesNew.clear();
            r->texturesGone.insert(r->texturesGone.end(), m_texturesGone.begin(), m_texturesGone.end());
            m_texturesGone.clear();
        }
        void uploadShapes(native_renderer::ShapePackage &&package) override
        {
            for (const native_renderer::ShapePiece &p : package.pieces)
                m_knownMeshes.insert(p.id);
            m_shapesNew.push_back(std::move(package));
        }
        void dropShapes(const std::vector<uint64_t> &ids) override
        {
            for (const uint64_t id : ids)
                m_knownMeshes.erase(id);
            m_shapesGone.insert(m_shapesGone.end(), ids.begin(), ids.end());
        }
        // SOTC_GL_UNINDEX=1 (testing, round 65e): the indexed per-frame meshes
        // written out as triangle lists in the frame's arena.
        static bool unindexFrameMeshes()
        {
            static const bool on = ps2_diag::env("SOTC_GL_UNINDEX") && std::atoi(ps2_diag::env("SOTC_GL_UNINDEX")) != 0;
            return on;
        }
        std::vector<native_renderer::Vertex> m_unindexScratch;
        native_renderer::Vertex *frameMesh(uint32_t count) override
        {
            if (noArena())
                return Backend::frameMesh(count);
            m_pendingFirst = m_rec.arena.size();
            m_pendingIndexFirst = m_rec.indexArena.size();
            return m_rec.arena.grow(count);
        }
        uint32_t *frameMeshIndices(uint32_t count, uint32_t &base) override
        {
            if (noArena())
                return Backend::frameMeshIndices(count, base);
            base = static_cast<uint32_t>(m_pendingFirst);
            m_rec.indexArena.count = m_pendingIndexFirst;
            return m_rec.indexArena.grow(count);
        }
        void commitFrameMesh(uint64_t id, uint32_t count, uint32_t indexCount) override
        {
            if (noArena())
            {
                Backend::commitFrameMesh(id, count, indexCount);
                return;
            }
            if (indexCount && unindexFrameMeshes())
            {
                // The triangle list written out in the arena in place of the
                // indexed mesh (see unindexFrameMeshes).
                m_unindexScratch.assign(m_rec.arena.data() + m_pendingFirst, m_rec.arena.data() + m_pendingFirst + count);
                m_rec.arena.count = m_pendingFirst;
                native_renderer::Vertex *to = m_rec.arena.grow(indexCount);
                const uint32_t *idx = m_rec.indexArena.data() + m_pendingIndexFirst;
                for (uint32_t i = 0; i < indexCount; ++i)
                {
                    const uint32_t k = idx[i] - static_cast<uint32_t>(m_pendingFirst);
                    to[i] = k < count ? m_unindexScratch[k] : m_unindexScratch[0];
                }
                m_rec.indexArena.count = m_pendingIndexFirst;
                m_rec.frameMeshes.push_back({id, static_cast<uint32_t>(m_pendingFirst), indexCount, 0u, false});
                return;
            }
            m_rec.frameMeshes.push_back({id, static_cast<uint32_t>(m_pendingFirst), indexCount ? indexCount : count, static_cast<uint32_t>(m_pendingIndexFirst),
                                         indexCount != 0u});
            m_rec.arena.count = m_pendingFirst + count; // the room not used goes back
            m_rec.indexArena.count = m_pendingIndexFirst + indexCount;
        }
        void cancelFrameMesh() override
        {
            if (noArena())
                return;
            m_rec.arena.count = m_pendingFirst;
            m_rec.indexArena.count = m_pendingIndexFirst;
        }
        bool canSkin() override { return r->skinProgram != 0; } // set once by init
        void uploadSkinnedMesh(uint64_t id, const native_renderer::SkinVertex *vertices, uint32_t count, const uint32_t *indices, uint32_t indexCount) override
        {
            const auto *from = reinterpret_cast<const uint8_t *>(vertices);
            Renderer::Upload *u = queue(Renderer::Upload::SkinnedKind, id, count, from, count * sizeof(native_renderer::SkinVertex), indexCount * 4u);
            if (!u)
                return;
            try
            {
                u->indices.assign(indices, indices + indexCount);
            }
            catch (const std::bad_alloc &)
            {
                m_recUploadBytes -= u->bytes.size() + indexCount * 4u;
                m_rec.uploads.pop_back();
                ++m_skipped;
                return;
            }
            m_knownMeshes.insert(id);
            flushIfLarge();
        }
        uint32_t framePalette(const float *qwords, uint32_t count) override
        {
            const size_t at = m_rec.palettes.size();
            m_rec.palettes.insert(m_rec.palettes.end(), qwords, qwords + count * 4u);
            return static_cast<uint32_t>(at / 4u) + 1u;
        }
        void rewriteFramePalette(uint32_t handle, const float *qwords, uint32_t count) override
        {
            const size_t at = static_cast<size_t>(handle - 1u) * 4u;
            if (handle && at + static_cast<size_t>(count) * 4u <= m_rec.palettes.size())
                std::memcpy(m_rec.palettes.data() + at, qwords, static_cast<size_t>(count) * 16u);
        }
        bool hasTexture(uint64_t id) override { return m_knownTextures.count(id) != 0; }
        void uploadTexture(uint64_t key, uint32_t width, uint32_t height, const uint8_t *rgba, uint32_t levels) override
        {
            if (!width || !height)
                return;
            levels = std::max(1u, levels);
            size_t bytes = 0;
            for (uint32_t level = 0, w = width, h = height; level < levels; ++level)
            {
                bytes += static_cast<size_t>(w) * h * 4u;
                w = std::max(1u, w / 2u);
                h = std::max(1u, h / 2u);
            }
            Renderer::Upload *u = queue(Renderer::Upload::TextureKind, key, 0u, rgba, bytes);
            if (!u)
                return; // not known: asked for again next time
            u->width = width;
            u->height = height;
            u->levels = levels;
            m_knownTextures.insert(key);
            flushIfLarge();
        }
        void beginFrame() override { clearFrame(); }
        void draw(uint64_t mesh, const float clip[16], const native_renderer::DrawState &state) override { m_rec.draws.emplace_back(mesh, clip, state); }
        void drawMulti(const uint64_t *meshes, uint32_t count, const float clip[16], const native_renderer::DrawState &state) override
        {
            if (count == 0u)
                return;
            Draw &d = m_rec.draws.emplace_back(meshes[0], clip, state);
            if (count == 1u)
                return;
            d.extraFirst = static_cast<uint32_t>(m_rec.extraMeshes.size());
            d.extraCount = count - 1u;
            m_rec.extraMeshes.insert(m_rec.extraMeshes.end(), meshes + 1, meshes + count);
        }
        void setFog(const native_renderer::Fog &fog) override { m_rec.fog = fog; }
        void setBloom(const native_renderer::Bloom &bloom) override { m_rec.bloom = bloom; }
        void addScreenBlur(const native_renderer::ScreenBlur &blur) override { m_rec.blurs.push_back(blur); }
        void setGlowComposite(const native_renderer::GlowComposite &glow) override { m_rec.glow = glow; }
        void setDepthOfField(const native_renderer::DepthOfField &dof) override { m_rec.dof = dof; }
        void endFrame(uint32_t width, uint32_t height) override
        {
            const bool timed = native_renderer::tuning().frameTiming();
            const uint64_t start = timed ? native_renderer::nowUs() : 0u;
            z4br::Part z4Lock(z4br::kHoLock); // round Z4
            std::unique_lock<std::mutex> lock(m_mutex);
            waitData(lock);
            z4Lock.close();
            z4br::Part z4Swap(z4br::kHoSwap);
            // The render thread waits: what it holds changes hands. What the
            // last frame drawn cost goes into this frame's counters.
            if (timed)
            {
                native_renderer::FrameCounters &c = native_renderer::frameCounters();
                c.renderUs += r->stats.renderUs;
                c.presentUs += r->stats.presentUs;
                c.renderLockUs += r->stats.lockUs;
                c.renderUploadUs += r->stats.uploadUs;
                c.renderDrawUs += r->stats.drawUs;
                c.renderSweepUs += r->stats.sweepUs;
                c.renderPlanUs += r->stats.planUs;
                c.renderPassUs += r->stats.passUs;
                c.renderCallUs += r->stats.callUs;
                c.renderCalls += static_cast<uint32_t>(r->stats.calls);
                c.targets += r->stats.targets;
                c.scenes += r->stats.scenes;
                c.depthKB += r->stats.depthKB;
                c.vertices += r->stats.vertices;
                c.shapePackages += r->stats.shapePackages;
                c.shapeLate += r->stats.shapeLate;
                c.textureLate += r->stats.textureLate;
                c.shapeDraws += r->stats.shapeDraws;
                c.shapeJoinKB += r->stats.shapeJoinIndices * 2u / 1024u;
                c.shapeBytes += r->stats.shapeBytes;
                c.shapeUs += r->stats.shapeUs;
                c.shapeTriangles += r->stats.shapeTriangles;
                c.keptTextures += r->stats.keptTextures;
                c.keptTextureBytes += r->stats.keptTextureBytes;
                c.pictureAgeUs = std::max(c.pictureAgeUs, r->stats.pictureAgeUs);
            }
            r->stats = {};
            // SOTC_GL_FREEZE=n[,d] (round 73, debugging): from the n-th frame
            // handed over that has d draws or more (default 1), the render
            // thread draws that frame again and again (the game goes on; its
            // uploads are still applied): a still picture whatever the game
            // does, for window captures of the same frame with a switch on and
            // off (SOTC_AB_FLAG; Vita3K's targets cannot be read back).
            static const std::pair<uint64_t, uint64_t> freezeAt = []
            {
                unsigned long long n = 0, d = 1;
                if (const char *e = ps2_diag::env("SOTC_GL_FREEZE"))
                    std::sscanf(e, "%llu,%llu", &n, &d);
                return std::pair<uint64_t, uint64_t>(n, d);
            }();
            ++m_handOvers;
            // SOTC_GL_FREEZE_BLUR=1 (round GX2, debugging): the frozen frame one with a screen blur (its q13 path).
            static const bool freezeBlur = ps2_diag::env("SOTC_GL_FREEZE_BLUR") && std::atoi(ps2_diag::env("SOTC_GL_FREEZE_BLUR")) != 0;
            // SOTC_GL_FREEZE_LAKE (debugging): 1 (round HY1) one with the water's mirror and, in layer 11, particles and another draw (Hydrus' mist and
            // sparks); round HY2: 2 one under water (the waved copy, no mirror), 3 the one after a picture with the mirror and 6 pictures of mist or more.
            static const int freezeLake = ps2_diag::env("SOTC_GL_FREEZE_LAKE") ? std::atoi(ps2_diag::env("SOTC_GL_FREEZE_LAKE")) : 0;
            const auto isLake = [&]
            {
                if (freezeLake == 3 || freezeLake == 4)
                    return g_heavyMist.load(std::memory_order_relaxed);
                bool water = false, mist = false, sparks = false, copy = false;
                for (const auto &d : m_rec.draws)
                {
                    water |= d.state.reflectionSample;
                    copy |= d.state.screenCopy && d.state.order == 19u;
                    if (d.state.order == 11u)
                        (d.state.particle ? mist : sparks) = true;
                }
                return freezeLake == 2 ? copy && !water : water && mist && sparks;
            };
            if (freezeAt.first && !m_frozen && m_handOvers >= freezeAt.first && m_rec.draws.size() >= freezeAt.second && (!freezeBlur || !m_rec.blurs.empty()) && (!freezeLake || isLake()))
            {
                m_frozen = true;
                std::fprintf(stderr, "[gl:freeze] hand-over %llu: this frame (%u draws) drawn from now on\n", (unsigned long long)m_handOvers, static_cast<unsigned>(m_rec.draws.size()));
            }
            else if (m_frozen)
            {
                // Round GX3: the frozen frame drawn at the size asked now (the A/B's gx3res flips the resolution).
                m_width = width;
                m_height = height;
                r->uploads.swap(m_rec.uploads);
                shapesHandOver(); // round WV1
                clearFrame();
                m_rec.uploads.clear();
                m_queued = true;
                m_work.notify_one();
                wake105();
                if (!native_renderer::tuning().renderThread)
                    waitIdle(lock);
                return;
            }
            std::swap(r->draws, m_rec.draws);
            std::swap(r->extraMeshes, m_rec.extraMeshes);
            std::swap(r->arena, m_rec.arena);
            std::swap(r->indexArena, m_rec.indexArena);
            std::swap(r->palettes, m_rec.palettes);
            std::swap(r->blurs, m_rec.blurs);
            r->uploads.swap(m_rec.uploads); // the render thread left its list empty
            shapesHandOver(); // round WV1
            r->frameMeshes.swap(m_rec.frameMeshes);
            r->fog = m_rec.fog;
            r->bloom = m_rec.bloom;
            r->bloomGameFrame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            r->glow = m_rec.glow;
            r->dof = m_rec.dof;
            clearFrame();
            m_rec.uploads.clear();
            m_uploadPeak = std::max(m_uploadPeak, m_frameUploadBytes + m_recUploadBytes);
            m_frameUploadBytes = m_recUploadBytes = 0;
            z4Swap.close();
            z4br::Part z4Evict(z4br::kHoEvict);
            evictKept();
            trimRecording();
            if (m_memLog && native_renderer::nowUs() >= m_nextMemLog)
            {
                m_nextMemLog = native_renderer::nowUs() + 5000000u;
                const z4br::Part z4Log(z4br::kEvLog); // round Z4
                logMemory();
            }
            z4Evict.close();
            const z4br::Part z4Notify(z4br::kHoNotify);
            m_width = width;
            m_height = height;
            m_paceSeq = native_renderer::g_paceSeq.load(std::memory_order_relaxed); // round 110
            m_queued = true;
            m_work.notify_one();
            wake105();
            const bool threaded = native_renderer::tuning().renderThread;
            if (!threaded)
                waitIdle(lock);
            if (timed)
            {
                native_renderer::FrameCounters &c = native_renderer::frameCounters();
                const uint64_t took = native_renderer::nowUs() - start;
                c.waitUs += took;
                c.renderThread = threaded;
                wait143Frame(took);
            }
        }
        void finishFrames() override
        {
            std::unique_lock<std::mutex> lock(m_mutex);
            waitIdle(lock);
        }
        bool timesItself() override { return true; }
        // Round LD1 (debug): SOTC_PIC_LOG=<ms>: how long the screen showed nothing new: every stretch over <ms> between two
        // different pictures (one drawn from the same data as the one before
        // counts as no new picture; since WV1 nothing holds a picture, so 'held' is always 0).
        template <class R>
        static void picAge(R &r)
        {
            static const uint64_t limitUs = ps2_diag::env("SOTC_PIC_LOG") ? std::strtoull(ps2_diag::env("SOTC_PIC_LOG"), nullptr, 10) * 1000u : 0u;
            if (!limitUs)
                return;
            static uint64_t lastHash = 0, newAt = 0, same = 0, frame0 = 0, total = 0, longest = 0, n = 0;
            const uint64_t now = native_renderer::nowUs();
            uint64_t h = 1469598103934665603ull;
            const auto add = [&h](const void *p, size_t bytes, size_t step)
            {
                const unsigned char *c = static_cast<const unsigned char *>(p);
                for (size_t i = 0; i + 8u <= bytes; i += step)
                {
                    uint64_t v;
                    std::memcpy(&v, c + i, 8);
                    h = (h ^ v) * 1099511628211ull;
                }
            };
            {
                const size_t drawBytes = r.draws.size() * sizeof(r.draws[0]), arenaBytes = r.arena.size() * sizeof(*r.arena.data()), palBytes = r.palettes.size() * sizeof(r.palettes[0]);
                if (drawBytes)
                    add(r.draws.data(), drawBytes, 24);
                if (arenaBytes)
                    add(r.arena.data(), arenaBytes, 40);
                if (palBytes)
                    add(r.palettes.data(), palBytes, 40);
                add(&drawBytes, 8, 8);
            }
            if (newAt && h == lastHash)
            {
                ++same;
                return;
            }
            const uint64_t gap = newAt ? now - newAt : 0u;
            if (gap > limitUs)
            {
                ++n;
                total += gap;
                longest = std::max(longest, gap);
                std::fprintf(stderr, "[pic] t %.1f s: nothing new for %.0f ms (game frames %llu -> %llu; held 0, drawn the same %llu); %llu such, %.1f s in all, longest %.0f ms\n",
                             now / 1e6, gap / 1000.0, (unsigned long long)frame0, (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed),
                             (unsigned long long)same, (unsigned long long)n, total / 1e6, longest / 1000.0);
            }
            lastHash = h;
            newAt = now;
            frame0 = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            same = 0;
        }
        bool latestFrame(std::vector<uint8_t> &rgba, uint32_t &width, uint32_t &height) override
        {
            std::lock_guard<std::mutex> lock(r->outputMutex);
            if (!r->hasOutput)
                return false;
            rgba = r->output;
            width = r->outputWidth;
            height = r->outputHeight;
            return true;
        }

    private:
        // vitaGL is one GL for every thread: the host and this take turns.
        struct Lock
        {
#if defined(PS2X_NATIVE_VITA)
            std::lock_guard<std::recursive_mutex> guard{ps2xVitaGlMutex()};
#endif
        };
        static bool noArena()
        {
            static const bool on = ps2_diag::env("SOTC_GL_NOARENA") != nullptr; // debugging: one buffer per mesh
            return on;
        }

        // The frame the game thread is making (Renderer has the same fields
        // for the frame being drawn; endFrame swaps them).
        struct Recording
        {
            std::vector<Draw> draws;
            std::vector<uint64_t> extraMeshes; // drawMulti's (Draw::extraFirst)
            Renderer::Arena<native_renderer::Vertex> arena;
            Renderer::Arena<uint32_t> indexArena;
            std::vector<float> palettes;
            std::vector<native_renderer::ScreenBlur> blurs;
            native_renderer::Fog fog;
            native_renderer::Bloom bloom;
            native_renderer::GlowComposite glow;
            native_renderer::DepthOfField dof;
            std::vector<Renderer::Upload> uploads; // kept until handed over (uploads come between frames too)
            std::vector<Renderer::FrameMesh> frameMeshes;
        };

        void clearFrame()
        {
            m_rec.draws.clear();
            m_rec.extraMeshes.clear();
            m_rec.arena.clear();
            m_rec.indexArena.clear();
            m_rec.palettes.clear();
            m_rec.blurs.clear();
            m_rec.frameMeshes.clear();
        }

        // An upload with its own copy of the data (the caller's buffer is
        // reused at once). nullptr when the heap has no room for it (the
        // caller does not count it as uploaded: it is asked for again).
        Renderer::Upload *queue(Renderer::Upload::Kind kind, uint64_t id, uint32_t count, const uint8_t *data, size_t bytes, size_t extra = 0)
        {
            if (m_heapLimit && m_heap + m_recUploadBytes + bytes + extra > m_heapLimit)
            {
                m_heap = heapUsed(); // the last reading may be old
                if (m_heap + m_recUploadBytes + bytes + extra > m_heapLimit)
                {
                    ++m_skipped;
                    return nullptr;
                }
            }
            bool added = false;
            try
            {
                m_rec.uploads.emplace_back();
                added = true;
                Renderer::Upload &u = m_rec.uploads.back();
                u.kind = kind;
                u.id = id;
                u.count = count;
                u.bytes.assign(data, data + bytes);
            }
            catch (const std::bad_alloc &)
            {
                if (added)
                    m_rec.uploads.pop_back();
                ++m_skipped;
                return nullptr;
            }
            m_recUploadBytes += bytes + extra;
            return &m_rec.uploads.back();
        }

        // A scene load asks for hundreds of textures in one frame: each
        // copy waited in the queue until the hand-over (the frame being
        // recorded and the one drawn held up to ~2 x 30 MB). Past
        // m_flushBytes what is queued goes to the render thread at once, on
        // a list of its own (m_side) that it applies as soon as it is free
        // (before the next frame's draws), and the copies go. The game thread
        // goes on (it used to wait for the frame being drawn, then for the
        // uploads); it waits only while 4 x m_flushBytes are still on that
        // list.
        void flushIfLarge()
        {
            if (m_recUploadBytes >= m_flushBytes)
                flushUploads();
        }
        void flushUploads()
        {
            std::unique_lock<std::mutex> lock(m_mutex);
            {
                while (m_sideBytes > 4u * m_flushBytes)
                    m_idle.wait_for(lock, kRecheck);
                for (Renderer::Upload &u : m_rec.uploads)
                    m_side.push_back(std::move(u));
                m_rec.uploads.clear();
                m_sideBytes += m_recUploadBytes;
                m_work.notify_one();
                wake105();
            }
            m_frameUploadBytes += m_recUploadBytes;
            m_recUploadBytes = 0;
            ++m_flushes;
        }

        // The recording's arenas and draw list grow to the largest frame and
        // kept that size: given back when the last ~600 frames needed less
        // than half (a scene's peak does not stay for the rest of the run).
        void trimRecording()
        {
            m_vertexPeak = std::max(m_vertexPeak, r->arena.size());
            m_indexPeak = std::max(m_indexPeak, r->indexArena.size());
            m_drawPeak = std::max(m_drawPeak, r->draws.size() + r->extraMeshes.size());
            if (++m_trimFrames >= 600u)
            {
                m_vertexPeakPrev = m_vertexPeak;
                m_indexPeakPrev = m_indexPeak;
                m_drawPeakPrev = m_drawPeak;
                m_vertexPeak = m_indexPeak = m_drawPeak = 0;
                m_trimFrames = 0;
            }
            const size_t vertices = std::max(m_vertexPeak, m_vertexPeakPrev), indices = std::max(m_indexPeak, m_indexPeakPrev),
                         draws = std::max(m_drawPeak, m_drawPeakPrev);
            if (m_rec.arena.capacity > vertices * 2u + 65536u)
                m_rec.arena.trim(vertices + vertices / 4u + 4096u);
            if (m_rec.indexArena.capacity > indices * 2u + 65536u)
                m_rec.indexArena.trim(indices + indices / 4u + 4096u);
            if (m_rec.draws.capacity() > draws * 2u + 1024u)
            {
                std::vector<Draw>().swap(m_rec.draws);
                try
                {
                    m_rec.draws.reserve(draws + draws / 4u + 256u);
                }
                catch (const std::bad_alloc &)
                {
                }
            }
        }

        // [gl:mem] every 5 s (the Vita; SOTC_GL_MEM_LOG elsewhere): what each
        // pool holds, next to the heap. GPU: textures and kept meshes (vitaGL's
        // pools; "in heap": vitaGL had to put them in the newlib heap). Host:
        // uploads waiting (the most one frame queued), the frame arenas and
        // draw lists (both frames), the hooks' skinned packets (bind poses).
        // Round Z4: logMemory split in three: the game thread's own numbers (a snapshot taken at the hand-over, the heap
        // reading among them: it is state, the pressure test reads it), the walks over the render thread's maps (the
        // working set, the mesh pools: numbers for the line only) and the print. SOTC_Z4=1 (native_renderer::g_z4Mem):
        // the walks and the print on the render thread at its pick-up of the frame handed over, before anything of it
        // changes (the same maps the game thread would have walked); the game thread keeps the snapshot and the heap
        // reading at the same place.
        struct MemSnap
        {
            bool asked = false;
            uint64_t heap = 0, cacheBudget = 0, uploadPeak = 0, skinnedPackets = 0, evictedBudgetBytes = 0, evictedPressureBytes = 0;
            uint64_t recArenaBytes = 0, recDrawCap = 0, recPaletteCap = 0, vglPoolFree = 0, poolLowPasses = 0;
            uint32_t flushes = 0, evictedAged = 0, evictedBudget = 0, evictedPressure = 0, pressureSpared = 0, skipped = 0;
        };
        struct MemWalk
        {
            uint32_t kept = 0, blocks = 0; // (blocks: the shapes' packages, round WV1)
            uint64_t recentBytes = 0;
        };
        MemSnap m_z4Ask; // under m_mutex: the snapshot handed to the render thread (asked: a line wanted)
        MemSnap memSnap()
        {
            MemSnap S;
            S.asked = true;
            S.heap = m_heap;
            S.cacheBudget = m_cacheBudget;
            S.uploadPeak = m_uploadPeak;
            S.skinnedPackets = native_renderer::frontendMemory();
            S.evictedBudgetBytes = m_evictedBudgetBytes;
            S.evictedPressureBytes = m_evictedPressureBytes;
            S.recArenaBytes = m_rec.arena.bytes() + m_rec.indexArena.bytes();
            S.recDrawCap = m_rec.draws.capacity();
            S.recPaletteCap = m_rec.palettes.capacity();
            S.vglPoolFree = m_poolFree;
            S.poolLowPasses = m_poolLowPasses;
            S.flushes = m_flushes;
            S.evictedAged = m_evictedAged;
            S.evictedBudget = m_evictedBudget;
            S.evictedPressure = m_evictedPressure;
            S.pressureSpared = m_pressureSpared;
            S.skipped = m_skipped;
            return S;
        }
        // The walks: the render thread's maps (r), as they are at the hand-over (the render thread waiting) or at its
        // pick-up of that frame (before ++arenaFrame and the uploads).
        MemWalk memWalk() const
        {
            MemWalk W;
            // The working set: drawn in the last 120 frames (what a budget
            // could not evict).
            const uint64_t recent = r->arenaFrame > 120u ? r->arenaFrame - 120u : 0u;
            r->meshes.forEach([&](uint64_t, const Mesh &m)
            {
                if (!m.dynamic)
                {
                    ++W.kept;
                    W.recentBytes += m.used >= recent ? m.bytes : 0u;
                }
            });
            r->textures.forEach([&](uint64_t, const Texture &t) { W.recentBytes += t.used >= recent ? t.bytes : 0u; });
            for (const Renderer::ShapeBlock &b : r->shapeBlocks)
                W.blocks += b.vertexBuffer ? 1u : 0u;
            return W;
        }
        void memPrint(const MemSnap &S, const MemWalk &W)
        {
            const double MB = 1048576.0;
            const uint64_t arenas = r->arena.bytes() + r->indexArena.bytes() + S.recArenaBytes;
            const uint64_t lists = (r->draws.capacity() + S.recDrawCap) * sizeof(Draw) + (r->palettes.capacity() + S.recPaletteCap) * sizeof(float);
            std::fprintf(stderr,
                         "[gl:mem] t=%.0f heap %.1f MB | textures %u %.1f MB (in heap %.1f) | meshes %u %.1f MB (skinned %.1f) | drawn in 120 frames %.1f MB, budget %.0f MB | "
                         "uploads peak %.1f MB a frame, flushes %u | arenas %.1f MB, draw lists %.1f MB | hooks' skinned packets %.1f MB | "
                         "evicted aged %u, budget %u (%.1f MB), pressure %u (%.1f MB), kept in pools %u | skipped %u | "
                         "shapes %.1f MB in %u packages, waiting %u | "
                         "vgl pools free %.1f MB, low-room passes %llu\n",
                         (native_renderer::nowUs() - m_startUs) / 1e6, S.heap / MB, static_cast<unsigned>(r->textures.size()), r->textureBytes / MB,
                         r->textureHeapBytes / MB, W.kept, r->meshBytes / MB, r->skinnedBytes / MB, W.recentBytes / MB, S.cacheBudget == ~0ull ? 0.0 : S.cacheBudget / MB,
                         S.uploadPeak / MB, S.flushes, arenas / MB, lists / MB, S.skinnedPackets / MB, S.evictedAged, S.evictedBudget,
                         S.evictedBudgetBytes / MB, S.evictedPressure, S.evictedPressureBytes / MB, S.pressureSpared, S.skipped, r->shapeBytes / MB, W.blocks,
                         static_cast<unsigned>(r->shapeOrder.size()), S.vglPoolFree / MB,
                         static_cast<unsigned long long>(S.poolLowPasses));
#if defined(PS2X_NATIVE_VITA)
            {
                // Round 65c: vitaGL's uniform circular pool, a frame's share
                // of it since the last line (it wraps without waiting for the
                // GPU: more than the pool in flight and draws get later
                // draws' uniforms).
                uint32_t bytes = 0, wraps = 0;
                vglCeloUniformStats(&bytes, &wraps);
                // 2026-11-07: the guard against coming round onto uniforms
                // the GPU has not read (celosia.patch, raylib_vita.cpp): the
                // pool's size, the times it would have (hazards; with the
                // guard off each one is draws drawn with other draws'
                // uniforms), grew, waited, could not help it.
                uint32_t poolSize = 0, hazards = 0, grows = 0, waits = 0, waitUs = 0, unsafe = 0;
                vglCeloUniformPool(&poolSize, &hazards, &grows, &waits, &waitUs, &unsafe);
                const uint64_t frames = r->arenaFrame > m_unifFrame ? r->arenaFrame - m_unifFrame : 1u;
                std::fprintf(stderr, "[gl:unif] %.0f KB of uniforms a frame over %llu frames, pool wraps %u | pool %u KB, came round onto unread %u, grew %u, waited %u (%.1f ms), unhelped %u\n",
                             static_cast<double>(bytes - m_unifBytes) / 1024.0 / static_cast<double>(frames), static_cast<unsigned long long>(frames), wraps - m_unifWraps,
                             poolSize / 1024u, hazards - m_unifHazards, grows - m_unifGrows, waits - m_unifWaits, (waitUs - m_unifWaitUs) / 1000.0, unsafe - m_unifUnsafe);
                m_unifBytes = bytes, m_unifWraps = wraps, m_unifFrame = r->arenaFrame;
                m_unifHazards = hazards, m_unifGrows = grows, m_unifWaits = waits, m_unifWaitUs = waitUs, m_unifUnsafe = unsafe;
            }
#endif
        }
        void logMemory()
        {
            m_heap = heapUsed();
            const MemSnap S = memSnap();
            if (native_renderer::g_z4Mem)
            {
                // Round Z4: the walks and the print go to the render thread (its pick-up of this frame).
                m_z4Ask = S;
                ++native_renderer::g_z4Stats[2];
            }
            else
                memPrint(S, memWalk());
            m_pressureSpared = 0;
            m_uploadPeak = 0;
            m_flushes = m_evictedAged = m_evictedBudget = m_evictedPressure = m_skipped = 0;
            m_evictedBudgetBytes = m_evictedPressureBytes = 0;
        }

        // Ids hash a model's or a texture's content: when the game loads another
        // area into the same memory, the old ones are never asked for again (the
        // title's demo filled the Vita's 160 MB in ~12 min). What no frame drew
        // for 1800 frames goes; drawn again, the frontend uploads it anew
        // (hasMesh false). Sooner when the textures and kept meshes pass
        // m_cacheBudget: the least recently drawn first, unused for
        // kBudgetAge frames at least, down to 7/8 of the budget. Sooner still
        // when the host heap passes m_heapHigh: all unused for kPressureAge
        // frames. On the Vita the budget keeps vitaGL inside its GPU pools: a
        // scene change kept the last area's textures for ~1800 frames next
        // to the new one's (~100 MB), vitaGL put the rest in the newlib heap
        // (heap used 75 -> 145 MB) and the next allocation failed (72 min run).
        // Done at a hand-over, with the render thread waiting: the frame handed
        // over (its draws and uploads) keeps what it uses, and the game
        // thread's list of what is here loses the rest before it records the
        // next frame. The GL objects go on the render thread.
        // Round 27: the budget's and the pressure's ages in time too. In
        // frames alone, at a fight's 8-20 fps, 30 frames were 1.5-4 s: the
        // terrain behind the camera went and came back as holes (held builds)
        // when the camera turned. Now a candidate must also be unused for
        // kPressureMs / kBudgetMs; near the heap's limit (half way from
        // m_heapHigh to m_heapLimit) the frame ages alone, as before.
        static constexpr uint32_t kFrameTimes = 4096;
        uint64_t m_frameTimes[kFrameTimes] = {};
        // The newest frame handed over at least `ms` ago (0: none that old).
        uint64_t frameBefore(uint64_t frame, uint64_t now, uint64_t ms) const
        {
            const uint64_t limit = std::min<uint64_t>(frame, kFrameTimes - 1u);
            for (uint64_t back = 1; back <= limit; ++back)
            {
                const uint64_t f = frame - back, t = m_frameTimes[f % kFrameTimes];
                if (t && now - t >= ms * 1000u)
                    return f;
            }
            return frame > kFrameTimes ? frame - kFrameTimes : 0u; // older than the times kept
        }
        static uint64_t mb(const char *name, double fallback)
        {
            const char *v = ps2_diag::env(name);
            return static_cast<uint64_t>((v ? std::atof(v) : fallback) * 1048576.0);
        }
        uint64_t m_poolFree = 0, m_poolLowPasses = 0; // round 34: vitaGL's pools' room, the passes it started ([gl:mem])
        void evictKept()
        {
            constexpr uint64_t kEvery = 256, kUnused = 1800, kBudgetAge = 120, kPressureAge = 30, kHeapEvery = 16;
            static const uint64_t kPressureMs = std::getenv("SOTC_GL_PRESSURE_MS") ? static_cast<uint64_t>(std::max(0, std::atoi(std::getenv("SOTC_GL_PRESSURE_MS")))) : 8000u;
            static const uint64_t kBudgetMs = std::getenv("SOTC_GL_BUDGET_MS") ? static_cast<uint64_t>(std::max(0, std::atoi(std::getenv("SOTC_GL_BUDGET_MS")))) : 20000u;
            const uint64_t frame = r->arenaFrame + 1u; // the frame handed over
            const uint64_t nowTime = native_renderer::nowUs();
            m_frameTimes[frame % kFrameTimes] = nowTime;
            if (m_heapHigh && frame % kHeapEvery == 0)
            {
                const z4br::Part z4Heap(z4br::kEvHeap); // round Z4
                m_heap = heapUsed();
            }
            const bool aging = frame % kEvery == 0 && frame >= kUnused;
            const bool pressure = m_heapHigh && m_heap > m_heapHigh && frame >= m_nextPressure;
            // Round 34 (the Vita, SOTC_GL_POOL_LOW_MB, default 12; 0: off):
            // vitaGL's pools nearly full (CDRAM, its main-RAM and phycont pools,
            // by celosia.patch's own count) count as over budget: what no frame
            // drew for the budget's ages (120 frames and 20 s) goes, the least
            // recently drawn first, until the pools have twice that free. Past
            // them vitaGL puts GPU objects in the newlib heap (the console's
            // round 32 session: CDRAM 0.0 MB free at t=143-163 s, the heap
            // climbing in 2-3 MB steps after it).
            uint64_t poolShort = 0;
#if defined(PS2X_NATIVE_VITA)
            static const uint64_t kPoolLow = mb("SOTC_GL_POOL_LOW_MB", 12.0);
            if (kPoolLow && frame % kHeapEvery == 0)
            {
                const z4br::Part z4Pool(z4br::kEvPool); // round Z4
                size_t used[VGL_MEM_ALL] = {}, spill = 0, spills = 0, total = 0, peak = 0;
                vglCeloMemStats(used, &spill, &spills, &total, &peak);
                uint64_t free = 0;
                for (int t : {VGL_MEM_VRAM, VGL_MEM_RAM, VGL_MEM_PHYCONT})
                {
                    const uint64_t all = vglMemTotal(static_cast<vglMemType>(t));
                    free += all > used[t] ? all - used[t] : 0u;
                }
                m_poolFree = free;
                if (free < kPoolLow)
                    poolShort = 2u * kPoolLow - free;
            }
#endif
            const bool overBudget = (r->textureBytes + r->meshBytes > m_cacheBudget || poolShort) && frame >= m_nextBudget;
            if (!aging && !pressure && !overBudget)
                return;
            const z4br::Part z4Pass(z4br::kEvPass); // round Z4
            // The draws' / uploads' meshes and textures, kept whatever their age (round S9: built later, and only what
            // the pass reads, in its textures-only pass).
            auto buildKeep = [&](bool meshes)
            {
                m_keepMeshes = native_renderer::IdSet();
                m_keepTextures = native_renderer::IdSet();
                for (const Draw &d : r->draws)
                {
                    if (meshes)
                        m_keepMeshes.insert(d.mesh);
                    if (d.state.texture)
                        m_keepTextures.insert(d.state.texture);
                }
                if (meshes)
                    for (const uint64_t mesh : r->extraMeshes) // drawMulti's, not expanded yet
                        m_keepMeshes.insert(mesh);
                for (const Renderer::Upload &u : r->uploads)
                    if (meshes || u.kind == Renderer::Upload::TextureKind)
                        (u.kind == Renderer::Upload::TextureKind ? m_keepTextures : m_keepMeshes).insert(u.id);
                for (const Renderer::Upload &u : m_side) // flushed, not applied yet
                    if (meshes || u.kind == Renderer::Upload::TextureKind)
                        (u.kind == Renderer::Upload::TextureKind ? m_keepTextures : m_keepMeshes).insert(u.id);
            };
            const bool s9 = native_renderer::g_s9Evict;
            if (!s9)
                buildKeep(true);
            const uint64_t agedBefore = aging ? frame - kUnused : 0u;
            const bool critical = pressure && m_heapLimit > m_heapHigh && m_heap > m_heapHigh + (m_heapLimit - m_heapHigh) / 2u;
            // Round 33: under pressure (not critical) only what lives in the
            // newlib heap goes while vitaGL's pools have room: the meshes and
            // textures in the pools free no heap when evicted, and the
            // console's round 32 session (heap 105-109 MB from the game's own
            // use, pools a quarter free) threw away everything unused for 8 s
            // every 16 frames, then built and uploaded it again (hitches of
            // 150-200 ms with 60-700 mesh uploads). SOTC_GL_PRESSURE_POOLS=0:
            // as before.
            static const bool spareInPools = !std::getenv("SOTC_GL_PRESSURE_POOLS") || std::atoi(std::getenv("SOTC_GL_PRESSURE_POOLS")) != 0;
            bool heapOnly = false;
#if defined(PS2X_NATIVE_VITA)
            // Round 36: whatever room the pools have. Round 33 also asked for
            // 8 MB of CDRAM and 2 MB of vitaGL's main-RAM pool free, but the
            // console's RAM pool (~10 MB) sits at 8.2 used for good: the
            // spare never applied there (`kept in pools 0` in nearly every
            // [gl:mem] line of round 35's session, heap 108-110 MB), so every
            // mesh and texture not drawn for 8 s went every 16 frames, the
            // pools' as well, which give the heap nothing back. Riding through
            // a canyon, the walls seen a few seconds before came back as
            // holes (held terrain, built again at the terrain budget a frame:
            // the console's "walls you can see through", 2026-10-30). A short
            // pool is the budget's job (poolShort above).
            heapOnly = pressure && !critical && spareInPools;
#else
            (void)spareInPools;
#endif
            uint64_t pressureBefore = pressure && frame > kPressureAge ? frame - kPressureAge : 0u;
            uint64_t budgetBefore = overBudget && frame > kBudgetAge ? frame - kBudgetAge : 0u;
            if (pressureBefore && !critical)
                pressureBefore = std::min(pressureBefore, frameBefore(frame, nowTime, kPressureMs));
            if (budgetBefore)
                budgetBefore = std::min(budgetBefore, frameBefore(frame, nowTime, kBudgetMs));
            const uint64_t oldest = std::max({agedBefore, pressureBefore, budgetBefore});
            m_candidates.clear();
            // Round S9 (g_s9Evict): a heap-only pressure pass without an aged or a budget cut evicts no mesh (each one
            // is spared below: not aged, no budget) and only the textures that live in the newlib heap: riding, the heap
            // sits over its high mark and this pass came every 16 frames, walking ~7 600 meshes and every draw's ids
            // into two hash sets for nothing. Here it lists those textures alone (the kept-texture set only when one is
            // old enough to go); the same evictions.
            if (s9 && heapOnly && !budgetBefore && !agedBefore)
            {
                ++native_renderer::g_s9Stats[1];
                bool any = false;
                if (native_renderer::g_z4Mem && r->textureHeapBytes == 0u)
                {
                    // Round Z4: every texture's bytes are > 0 and a texture in the heap adds them to textureHeapBytes
                    // (uploadTexture; forget takes them away): none in the heap, none can be a candidate.
                    ++native_renderer::g_z4Stats[0];
                }
                else
                    r->textures.forEach([&](uint64_t, const Texture &t) { any |= t.used < oldest && t.inHeap; });
                if (any)
                {
                    buildKeep(false);
                    r->textures.forEach([&](uint64_t id, const Texture &t)
                    {
                        if (t.used < oldest && t.inHeap && !(id & native_renderer::kKeptTexture) && !m_keepTextures.count(id))
                            m_candidates.push_back({t.used, id, t.bytes, true});
                    });
                }
            }
            else
            {
            if (s9)
            {
                ++native_renderer::g_s9Stats[0];
                buildKeep(true);
            }
            r->meshes.forEach([&](uint64_t id, const Mesh &m)
            {
                if (!m.dynamic && m.shapePool < 0 && m.waiting < 0 && m.used < oldest && !m_keepMeshes.count(id))
                {
                    // Round 127: a mesh the heap-only pressure pass would spare (not
                    // aged, no budget cut) is counted as spared here, not listed.
                    if (heapOnly && !budgetBefore && !(m.used < agedBefore))
                        ++m_pressureSpared;
                    else
                        m_candidates.push_back({m.used, id, m.bytes, false});
                }
            });
            r->textures.forEach([&](uint64_t id, const Texture &t)
            {
                if (t.used < oldest && !(id & native_renderer::kKeptTexture) && !m_keepTextures.count(id))
                    m_candidates.push_back({t.used, id, t.bytes, true});
            });
            }
            // Round 127: only the budget's cut depends on the order (the least
            // recently drawn first while over the target); the aged and pressure
            // cuts take every candidate older than their frame whatever the
            // order, so without a budget cut the same entries go unsorted (Vita3K's
            // heap pressure passes sorted ~20 000 spared candidates every 16
            // frames on the game thread: ~1% of it).
            if (budgetBefore)
                std::sort(m_candidates.begin(), m_candidates.end(), [](const Candidate &a, const Candidate &b) { return a.used < b.used; });
            uint64_t cached = r->textureBytes + r->meshBytes;
            uint64_t target = m_cacheBudget - m_cacheBudget / 8u;
            if (poolShort)
            {
                target = std::min(target, cached > poolShort ? cached - poolShort : 0u);
                ++m_poolLowPasses;
            }
            for (const Candidate &c : m_candidates)
            {
                const bool aged = c.used < agedBefore, pressed = c.used < pressureBefore, budget = c.used < budgetBefore && cached > target;
                if (!aged && !pressed && !budget)
                    continue;
                if (heapOnly && !aged && !budget && !(c.texture && r->textures.find(c.id)->inHeap))
                {
                    ++m_pressureSpared;
                    continue;
                }
                if (s9)
                    ++native_renderer::g_s9Stats[4];
                if (aged)
                    ++m_evictedAged;
                else if (pressed)
                {
                    ++m_evictedPressure;
                    m_evictedPressureBytes += c.bytes;
                }
                else
                {
                    ++m_evictedBudget;
                    m_evictedBudgetBytes += c.bytes;
                }
                cached -= c.bytes;
                if (c.texture)
                {
                    Texture *t = r->textures.find(c.id);
                    if (t->name)
                        r->deadTextures.push_back(t->name);
                    if (t->swz)
                        r->deadTextures.push_back(t->swz);
                    r->forget(*t);
                    r->textures.erase(c.id);
                    m_knownTextures.erase(c.id);
                }
                else
                {
                    Mesh *m = r->meshes.find(c.id);
                    if (m->buffer)
                        r->deadBuffers.push_back(m->buffer);
                    if (m->indexBuffer)
                        r->deadBuffers.push_back(m->indexBuffer);
                    r->forget(*m);
                    r->meshes.erase(c.id);
                    m_knownMeshes.erase(c.id);
                    ++m_meshEvictions;
                }
            }
            // A scene that needs more than the budget: looked at again later
            // (not every frame); under pressure, after the next heap reading.
            if (overBudget && (cached > m_cacheBudget || poolShort))
                m_nextBudget = frame + 64u;
            if (pressure)
            {
                m_nextPressure = frame + kHeapEvery;
                m_rec.arena.trim(0);
                m_rec.indexArena.trim(0);
            }
        }

        void loop(const std::function<void()> &makeCurrent, bool initThere)
        {
            ThreadNaming::SetCurrentThreadName("RenderThread");
            // Core 2 on the Vita (native_renderer::threads).
            native_renderer::threads::place(native_renderer::threads::kRender);
            ps2_hang::iam(ps2_hang::kRender); // round HW1
            ps2_hang::noteMutex("hand-over", &m_mutex);
            ps2_hang::mark(ps2_hang::kRender, "builds the renderer");
#if defined(__vita__)
            {
                std::lock_guard<std::mutex> lock(m_mutex);
                m_sema105 = sceKernelCreateSema("RenderWake", 0, 0, 1, nullptr);
            }
#endif
            if (makeCurrent)
                makeCurrent();
            const bool ok = !initThere || r->init();
            {
                std::lock_guard<std::mutex> lock(m_mutex);
                m_started = true;
                m_initOk = ok;
            }
            m_idle.notify_all();
            if (!ok)
                return;
            for (;;)
            {
                ps2_hang::mark(ps2_hang::kRender, "waits for a frame");
                std::unique_lock<std::mutex> lock(m_mutex);
                while (!m_queued && m_side.empty())
                {
#if defined(PS2X_NATIVE_VITA)
                    // Round LD1: nothing to draw: the next thing the first frames will need is made now.
                    if (!r->width || !r->warmLeft.empty())
                    {
                        lock.unlock();
                        {
                            Lock gl;
                            const uint64_t t0 = native_renderer::nowUs();
                            if (!r->width)
                            {
                                const float scale = std::clamp(native_renderer::tuning().renderScale, native_renderer::kMinRenderScale, native_renderer::kMaxRenderScale);
                                r->ensureTargets(static_cast<uint32_t>(512.0f * scale + 0.5f), static_cast<uint32_t>(448.0f * scale + 0.5f));
                                std::fprintf(stderr, "[native:gl] %u targets' memory in %.1f ms, before the first frame\n", r->warmCount, (native_renderer::nowUs() - t0) / 1000.0);
                            }
                            else
                                r->warmStep();
                        }
                        lock.lock();
                        continue;
                    }
#endif
#if defined(__vita__)
                    // Round 105 (render105): idle on a kernel semaphore that
                    // the hand-overs signal when this side said it sleeps
                    // (wake105, under m_mutex as m_sleeping105 is set: no
                    // wake-up lost; a count, so one given before the wait is
                    // kept); 20 ms timeout. It looked every 2 ms (on the
                    // console ~10-15 timed waits a frame of nothing).
                    if (m_sema105 >= 0 && native_renderer::g_render105)
                    {
                        m_sleeping105 = true;
                        lock.unlock();
                        SceUInt timeout = 20000;
                        sceKernelWaitSema(m_sema105, 1, &timeout);
                        lock.lock();
                        m_sleeping105 = false;
                        continue;
                    }
#endif
                    m_work.wait_for(lock, kRecheck);
                }
                if (m_z4Ask.asked && m_queued)
                {
                    // Round Z4: the [gl:mem] line of the frame handed over, before its flushed uploads and its own
                    // change anything here (the maps as the game thread left them; it waits in waitData while m_queued).
                    const MemSnap ask = m_z4Ask;
                    m_z4Ask.asked = false;
                    lock.unlock();
                    const MemWalk walk = memWalk();
                    memPrint(ask, walk);
                    lock.lock();
                }
                // Flushed uploads first (they were asked for before this frame's).
                if (!m_side.empty())
                {
                    m_sideApplying.swap(m_side);
                    const uint64_t bytes = m_sideBytes;
                    m_sideBytes = 0;
                    m_busy = true;
                    lock.unlock();
                    {
                        ps2_hang::mark(ps2_hang::kRender, "uploads (flushed): waits for the GL lock");
                        Lock gl;
                        ps2_hang::mark(ps2_hang::kRender, "uploads (flushed)");
                        r->applyUploadList(m_sideApplying);
                    }
                    lock.lock();
                    (void)bytes;
                    if (!m_queued)
                    {
                        m_busy = false;
                        m_idle.notify_all();
                        continue;
                    }
                }
                m_queued = false;
                m_busy = true;
                m_pickUs = native_renderer::nowUs(); // round 143
                const uint32_t width = m_width, height = m_height;
                r->paceSeq = m_paceSeq; // round 110 (read here: a deferred present runs after the next hand-over may begin)
                lock.unlock();
                {
                    const uint64_t lockStart = native_renderer::nowUs();
                    ps2_hang::mark(ps2_hang::kRender, "waits for the GL lock");
#if defined(__vita__)
                    const char *const mainWas = ps2_hang::g_marks[ps2_hang::kMain].site.load(std::memory_order_relaxed); // round LD2: who has it
                    const char *const gameWas = ps2_hang::g_marks[ps2_hang::kGame].site.load(std::memory_order_relaxed);
#endif
                    Lock gl;
                    if (hx1::g_on) // round HX1's census: the render thread's GL-lock waits
                    {
                        const uint64_t w = native_renderer::nowUs() - lockStart;
                        hx1::g_renderGlWaitUs.fetch_add(w, std::memory_order_relaxed);
                        if (w >= 1000u)
                            hx1::g_renderGlWaits.fetch_add(1, std::memory_order_relaxed);
                        uint64_t m = hx1::g_renderGlWaitMaxUs.load(std::memory_order_relaxed);
                        while (w > m && !hx1::g_renderGlWaitMaxUs.compare_exchange_weak(m, w, std::memory_order_relaxed))
                        {
                        }
                    }
#if defined(__vita__)
                    if (const uint64_t waited = native_renderer::nowUs() - lockStart; __builtin_expect(waited > 30000u, 0))
                        std::fprintf(stderr, "[gllock] picture %llu at %.2f s: the render thread waited %.1f ms for the GL lock; main was at \"%s\", game at \"%s\"\n",
                                     (unsigned long long)r->arenaFrame, ps2_stats::sinceStart(), waited / 1000.0, mainWas ? mainWas : "?", gameWas ? gameWas : "?");
#endif
                    ps2_hang::mark(ps2_hang::kRender, "uploads");
                    ps2_hang::test(ps2_hang::kRender);
                    const uint64_t start = native_renderer::nowUs(), present = r->stats.presentUs;
                    r->stats.lockUs += start - lockStart;
                    ++r->arenaFrame;
                    r->shapesTake(); // round WV1
                    r->applyUploads();
                    const uint64_t uploaded = native_renderer::nowUs();
                    r->stats.uploadUs += uploaded - start;
                    if (!native_renderer::tuning().glFat116) // round 116: else kept whole (members)
                        r->expandDraws();
                    r->buildMembers();
                    r->shapesFrame(); // round WV1
                    // Round 86: the present after the data is given back (below).
                    r->deferPresent = native_renderer::tuning().glPresent86 && native_renderer::tuning().renderThread;
                    ps2_hang::mark(ps2_hang::kRender, "draws");
                    r->render(width, height);
                    picAge(*r); // round LD1 (debug, SOTC_PIC_LOG=<ms>)
                    ps2_hang::mark(ps2_hang::kRender, "drew; lets old objects go");
                    const uint64_t drawn = native_renderer::nowUs();
                    r->stats.drawUs += (drawn - uploaded) - (r->stats.presentUs - present);
                    if (r->spike.on)
                    {
                        static const uint64_t limitUs = ps2_diag::env("SOTC_GL_SPIKE_MS") ? std::strtoull(ps2_diag::env("SOTC_GL_SPIKE_MS"), nullptr, 10) * 1000u : 100000u;
                        const uint64_t drawPart = (drawn - uploaded) - (r->stats.presentUs - present);
                        if (drawPart > limitUs)
                            std::fprintf(stderr,
                                         "[gl:spike] arena %llu: draw %.1f ms (upload %.1f, present %.1f), %u draws; longest gap %.1f ms ending at draw %u (fbo %u order %u, %u vertices%s%s%s%s, test %04x); "
                                         "in the gap: event %d (-100 none; -1 bloom, -2 glow, -3 shadows, -4 refraction copy, -8 Vita bloom, 0+ screen blur), %u scenes; "
                                         "slowest draw call %.1f ms (draw %u); targets made %s\n",
                                         (unsigned long long)r->arenaFrame, drawPart / 1000.0, (uploaded - start) / 1000.0, (r->stats.presentUs - present) / 1000.0,
                                         r->spike.drawn, r->spike.gap / 1000.0, r->spike.index, r->spike.target, r->spike.order, r->spike.count,
                                         r->spike.volume ? ", shadow volume" : "", r->spike.overlay ? ", overlay" : "", r->spike.skinned ? ", skinned" : "",
                                         r->spike.dynamic ? ", dynamic" : "", r->spike.alphaTest, r->spike.gapEvent, r->spike.gapScenes, r->spike.callMax / 1000.0,
                                         r->spike.callIndex, std::getenv("SOTC_GL_WARM_TARGETS") && std::atoi(std::getenv("SOTC_GL_WARM_TARGETS")) == 0 ? "lazily" : "at start");
                        r->spike.callMax = 0;
                        r->spike.event = r->spike.gapEvent = -100;
                        r->spike.last = r->spike.gap = 0;
                        r->spike.drawn = r->spike.index = 0;
                    }
                    r->hitch112Frame((uploaded - start), (drawn - uploaded) - (r->stats.presentUs - present));
                    r->evictUnused();
                    r->stats.sweepUs += native_renderer::nowUs() - drawn;
                    r->stats.renderUs += (native_renderer::nowUs() - start) - (r->stats.presentUs - present);
                    // Round 86 (glPresent86): the frame's data back to the game
                    // thread first (it may hand the next frame over now), then
                    // the present, still under the GL lock; the next frame
                    // starts when it returns. Its time goes into the counters
                    // under the hand-over's mutex (the game thread reads them there).
                    sim143(start);
                    const uint64_t drawUs143 = native_renderer::nowUs() - start;
                    if (r->presentPending)
                    {
                        lock.lock();
                        m_busy = false;
                        m_presenting = true;
                        m_idle.notify_all();
                        lock.unlock();
                        ps2_hang::mark(ps2_hang::kRender, "presents (the window's scene, vglSwapBuffers)");
                        const uint64_t took = r->presentNow();
                        ps2_hang::mark(ps2_hang::kRender, "presented");
                        lock.lock();
                        r->stats.presentUs += took;
                        ++m_w143.presents; // round 143
                        m_w143.presentUs += took;
                        m_w143.drawUs += drawUs143;
                        if (took > 2000u)
                            ++m_w143.presentsLong, m_w143.presentLongUs += took;
                        m_presenting = false;
                        m_idle.notify_all();
                        lock.unlock();
                    }
                    r->deferPresent = false;
                }
                lock.lock();
                m_busy = false;
                m_idle.notify_all();
            }
        }

        Renderer *r;
        // The game thread's.
        Recording m_rec;
        native_renderer::IdSet m_knownMeshes, m_knownTextures; // what hasMesh / hasTexture answer
        uint64_t m_meshEvictions = 0;                          // meshEvictions
        size_t m_pendingFirst = 0, m_pendingIndexFirst = 0;
        // Memory (see evictKept, flushUploads, trimRecording, logMemory).
        struct Candidate
        {
            uint64_t used, id, bytes;
            bool texture;
        };
        std::vector<Candidate> m_candidates;
        native_renderer::IdSet m_keepMeshes, m_keepTextures;
        uint64_t m_cacheBudget = ~0ull, m_heapHigh = 0, m_heapLimit = 0, m_flushBytes = 0, m_heap = 0;
        uint64_t m_nextBudget = 0, m_nextPressure = 0;
        uint64_t m_recUploadBytes = 0, m_frameUploadBytes = 0, m_uploadPeak = 0;
        size_t m_vertexPeak = 0, m_indexPeak = 0, m_drawPeak = 0, m_vertexPeakPrev = 0, m_indexPeakPrev = 0, m_drawPeakPrev = 0;
        uint32_t m_trimFrames = 0;
        bool m_memLog = false;
        uint64_t m_startUs = 0, m_nextMemLog = 0;
        uint32_t m_flushes = 0, m_evictedAged = 0, m_evictedBudget = 0, m_evictedPressure = 0, m_skipped = 0;
        uint32_t m_pressureSpared = 0; // round 33: kept under pressure (in vitaGL's pools, not the heap)
        uint32_t m_unifBytes = 0, m_unifWraps = 0; // round 65c: vglCeloUniformStats at the last [gl:unif] line
        uint32_t m_unifHazards = 0, m_unifGrows = 0, m_unifWaits = 0, m_unifWaitUs = 0, m_unifUnsafe = 0; // vglCeloUniformPool's at the last [gl:unif] line
        uint64_t m_unifFrame = 0;
        uint64_t m_evictedBudgetBytes = 0, m_evictedPressureBytes = 0;
        // The hand-over.
        // One condition each way. The waits also look again every few ms: in
        // Vita3K a wake-up of the newlib pthread condition got lost now and
        // then (the game thread waited on an idle render thread for good).
        std::mutex m_mutex;
        std::condition_variable m_work, m_idle; // a frame handed over; the render thread idle
        // Round 105 (render105): the render thread asleep on m_sema105 (both
        // under m_mutex); every m_work.notify_one() is followed by wake105().
        bool m_sleeping105 = false;
        int m_sema105 = -1;
        void wake105()
        {
#if defined(__vita__)
            if (m_sleeping105 && m_sema105 >= 0)
                sceKernelSignalSema(m_sema105, 1);
#endif
        }
        static constexpr std::chrono::milliseconds kRecheck{2};
        void waitIdle(std::unique_lock<std::mutex> &lock)
        {
            if (!(m_queued || m_busy || m_presenting))
                return;
            ps2_load::Wait waiting(ps2_load::kSiteRender); // round 132: marked (the game thread's, for prof129)
            while (m_queued || m_busy || m_presenting)
                m_idle.wait_for(lock, kRecheck);
        }
        // Round 86: the hand-over's own wait: the frame drawn done with (its
        // present may still be running, glPresent86).
        void waitData(std::unique_lock<std::mutex> &lock)
        {
            if (!(m_queued || m_busy))
                return;
            ps2_load::Wait waiting(ps2_load::kSiteRender); // round 132: marked (the game thread's, for prof129)
#if defined(PS2X_NATIVE_VITA)
            ps2x_vita_render_wait(1); // round 132: pace132 (raylib_vita.cpp) sees the game held
#endif
            // Round 143 ([wait143], with the frame log): the wait split at the render thread's pick-up
            // of the frame handed over before (m_pickUs): before it, the render thread was still
            // presenting the picture before that one (or waking); after it, drawing.
            const bool diag = native_renderer::tuning().frameTiming();
            const uint64_t t0 = diag ? native_renderer::nowUs() : 0u;
            const bool queued = m_queued, presenting = m_presenting;
            while (m_queued || m_busy)
                m_idle.wait_for(lock, kRecheck);
            if (diag)
            {
                const uint64_t t1 = native_renderer::nowUs();
                const uint64_t pick = queued ? std::clamp(m_pickUs, t0, t1) : t0;
                Wait143 &w = m_w143;
                ++w.waits;
                w.beforeUs += pick - t0;
                w.afterUs += t1 - pick;
                if (queued)
                    ++(presenting ? w.inPresent : w.queuedOther);
                if (t1 - t0 >= 1000u)
                    ++w.over1ms;
            }
#if defined(PS2X_NATIVE_VITA)
            ps2x_vita_render_wait(0);
#endif
        }
        // Round 143: the hand-over's account, every 600 frames with the frame log (SOTC_FRAME_LOG).
        struct Wait143
        {
            uint32_t frames = 0, waits = 0, inPresent = 0, queuedOther = 0, over1ms = 0;
            uint64_t endUs = 0, beforeUs = 0, afterUs = 0;
            // The render thread's (under m_mutex): presents, the ones over 2 ms (vitaGL's display queue
            // full: the swap waits for a picture to go on screen), their time.
            uint32_t presents = 0, presentsLong = 0;
            uint64_t presentUs = 0, presentLongUs = 0, drawUs = 0;
        };
        Wait143 m_w143;
        uint64_t m_pickUs = 0; // the render thread's last pick-up of a frame (under m_mutex)
        void wait143Frame(uint64_t endUs)
        {
            Wait143 &w = m_w143;
            w.endUs += endUs;
            if (++w.frames < 600u)
                return;
            const double n = w.frames;
            std::fprintf(stderr,
                         "[wait143] %u hand-overs: endFrame %.2f ms a frame, of it waiting %.2f (for the pick-up %.2f, for the drawing %.2f), work %.2f | waits %u "
                         "(1 ms or more %u; the frame before still queued: behind its present %u, other %u) | render thread: draw %.2f ms a frame, present %.2f "
                         "(over 2 ms: %u, %.2f ms a frame)\n",
                         w.frames, w.endUs / n / 1000.0, (w.beforeUs + w.afterUs) / n / 1000.0, w.beforeUs / n / 1000.0, w.afterUs / n / 1000.0,
                         (static_cast<double>(w.endUs) - static_cast<double>(w.beforeUs + w.afterUs)) / n / 1000.0, w.waits, w.over1ms, w.inPresent, w.queuedOther,
                         w.presents ? w.drawUs / static_cast<double>(w.presents) / 1000.0 : 0.0, w.presents ? w.presentUs / static_cast<double>(w.presents) / 1000.0 : 0.0,
                         w.presentsLong, w.presents ? w.presentLongUs / static_cast<double>(w.presents) / 1000.0 : 0.0);
            m_w143 = Wait143{};
        }
        // Round 143, testing (SOTC_WAIT143_RENDER_US=<us>): the render thread's drawing made at least
        // that long (a busy wait), so that Vita3K's render thread, ~2x the console's speed against the
        // game thread, meets the display queue and the hand-over as the console's does.
        static void sim143(uint64_t start)
        {
            static const uint64_t us = []
            {
                const char *e = ps2_diag::env("SOTC_WAIT143_RENDER_US");
                return e ? static_cast<uint64_t>(std::max(0, std::atoi(e))) : 0u;
            }();
            if (us)
                while (native_renderer::nowUs() < start + us)
                {
                }
        }
        bool m_presenting = false; // round 86: the render thread in a deferred present
        bool m_started = false, m_initOk = false;
        bool m_queued = false; // a frame handed over, not started yet
        bool m_busy = false;   // the render thread drawing
        uint64_t m_handOvers = 0; // round 73 (SOTC_GL_FREEZE)
        bool m_frozen = false;
        std::vector<Renderer::Upload> m_side, m_sideApplying; // flushed uploads (flushUploads); the render thread's copy while it applies them
        uint64_t m_sideBytes = 0;
        uint32_t m_width = 0, m_height = 0;
        uint32_t m_paceSeq = 0; // round 110: the hand-over's frame release (Renderer::paceSeq)
    };
}

namespace native_renderer
{
    bool latestBloomStages(std::vector<BloomStage> &out)
    {
        std::lock_guard<std::mutex> lock(g_bloomStageMutex);
        out = g_bloomStagesOut;
        return !out.empty();
    }
}

namespace native_renderer::detail
{
    Backend *createGlBackend(std::function<void()> makeCurrent)
    {
        auto *renderer = new Renderer();
#if defined(PS2X_NATIVE_VITA)
        // Built here, on the main thread (the CG compiler needs its stack).
        if (!renderer->init())
        {
            delete renderer;
            return nullptr;
        }
        const bool initThere = false;
#else
        const bool initThere = true;
#endif
        auto *backend = new GlBackend(renderer);
        if (!backend->start(std::move(makeCurrent), initThere))
            return nullptr; // its thread has ended; the renderer is left as it is
        return backend;
    }
}

#endif
