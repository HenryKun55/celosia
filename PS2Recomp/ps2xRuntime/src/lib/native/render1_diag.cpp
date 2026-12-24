// Round RENDER1 (measuring build only, PS2X_VITA_RENDER1DIAG=ON; never in a shipped VPK): the render thread's
// time and GL calls by pass. native_renderer_gl.cpp names the segment the render thread is in (r1diag_enter); the
// GL entry points below (-Wl,--wrap) count their calls into that segment. Every 600 frames an [r1] table: per
// segment, the wall time a frame on the render thread (sceKernelGetProcessTimeWide, preemption included) and the
// calls a frame by kind.
#include <cstdint>
#include <cstdio>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include <vitaGL.h>
#include <psp2/gxm.h>

// Round RENDER2: vitaGL's own state (shared.h's globals): a set that leaves it as it was is counted as redundant.
extern "C"
{
    extern GLboolean depth_test_state, depth_mask_state, stencil_test_state, blend_state, cull_face_state, scissor_test_state;
    extern SceGxmDepthFunc depth_func;
    extern SceGxmBlendFactor blend_sfactor_rgb, blend_dfactor_rgb, blend_sfactor_a, blend_dfactor_a;
    extern SceGxmBlendFunc blend_func_rgb, blend_func_a;
    extern SceGxmColorMask blend_color_mask;
    extern uint8_t stencil_mask_front_write, stencil_mask_back_write;
    extern int8_t server_texture_unit;
    extern GLuint cur_program;
}

namespace
{
    constexpr int kSegs = 64;
    enum Kind
    {
        kDraw,
        kTex,     // glBindTexture
        kProg,    // glUseProgram
        kUni,     // glUniform*
        kState,   // enable / disable / blend / depth / stencil / colour mask / viewport / scissor
        kFbo,     // glBindFramebuffer
        kVbuf,    // glBindBuffer / attribute arrays
        kClear,
        kSame,    // round RENDER2: state sets that left vitaGL's state as it was
        kKinds
    };
    const char *kKindNames[kKinds] = {"draw", "tex", "prog", "uni", "state", "fbo", "vbuf", "clear", "same"};
    // Round RENDER2: the state calls by function, a frame: calls and redundant ones.
    enum Fn
    {
        fEnable, fDisable, fBlendFunc, fBlendFuncSep, fBlendEq, fBlendEqSep, fDepthFunc, fDepthMask, fStencilFunc, fStencilOp,
        fStencilFuncSep, fStencilOpSep, fStencilMask, fColorMask, fViewport, fScissor, fActiveTex, fUseProgram, fFns
    };
    const char *kFnNames[fFns] = {"enable", "disable", "blendFunc", "blendFuncSep", "blendEq", "blendEqSep", "depthFunc", "depthMask", "stencilFunc",
                                  "stencilOp", "stencilFuncSep", "stencilOpSep", "stencilMask", "colorMask", "viewport", "scissor", "activeTex", "useProgram"};
    uint64_t g_fn[fFns][2] = {};
    inline void countFn(Fn f, bool same)
    {
        ++g_fn[f][0];
        g_fn[f][1] += same ? 1u : 0u;
    }
    GLboolean *capState(GLenum c)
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
    int gxmFactor(GLenum f)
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
        default: return -1;
        }
    }
    int gxmEq(GLenum m)
    {
        switch (m)
        {
        case GL_FUNC_ADD: return SCE_GXM_BLEND_FUNC_ADD;
        case GL_FUNC_SUBTRACT: return SCE_GXM_BLEND_FUNC_SUBTRACT;
        case GL_FUNC_REVERSE_SUBTRACT: return SCE_GXM_BLEND_FUNC_REVERSE_SUBTRACT;
        default: return -1;
        }
    }
    int gxmDepth(GLenum f)
    {
        switch (f)
        {
        case GL_LEQUAL: return SCE_GXM_DEPTH_FUNC_LESS_EQUAL;
        case GL_LESS: return SCE_GXM_DEPTH_FUNC_LESS;
        case GL_ALWAYS: return SCE_GXM_DEPTH_FUNC_ALWAYS;
        case GL_EQUAL: return SCE_GXM_DEPTH_FUNC_EQUAL;
        case GL_GEQUAL: return SCE_GXM_DEPTH_FUNC_GREATER_EQUAL;
        default: return -1;
        }
    }
    // Round RENDER2: one frame in 600 (from frame 1500 on, 300 after each table): every draw of the draw loop as it is made.
    bool g_trace = false;
    int g_cur = 0;
    uint64_t g_t0 = 0, g_frames = 0, g_from = 0;
    uint64_t g_us[kSegs] = {}, g_cnt[kSegs][kKinds] = {};
    const char *g_name[kSegs] = {};
    inline void count(Kind k)
    {
        ++g_cnt[g_cur][k]; // (every GL call is made on the render thread)
    }
}

extern "C" void r1diag_name(int seg, const char *name)
{
    if (seg >= 0 && seg < kSegs)
        g_name[seg] = name;
}

extern "C" int r1diag_cur(void) { return g_cur; }

extern "C" void r1diag_enter(int seg)
{
    const uint64_t now = sceKernelGetProcessTimeWide();
    if (g_t0)
        g_us[g_cur] += now - g_t0;
    g_t0 = now;
    g_cur = (seg >= 0 && seg < kSegs) ? seg : 0;
}

// At the start of each render(): a frame. From frame 600 on, every 600 frames, the table (and the sums cleared).
extern "C" void r1diag_frame(void)
{
    ++g_frames;
    if (g_trace)
        std::fprintf(stderr, "[r2t] end %llu\n", (unsigned long long)g_frames - 1u);
    g_trace = g_frames >= 1500u && g_frames % 600u == 300u;
    if (g_trace)
        std::fprintf(stderr, "[r2t] begin %llu\n", (unsigned long long)g_frames);
    if (g_frames % 600u != 0u)
        return;
    const uint64_t n = g_frames - g_from;
    g_from = g_frames;
    uint64_t total = 0, all[kKinds] = {};
    for (int s = 0; s < kSegs; ++s)
    {
        total += g_us[s];
        for (int k = 0; k < kKinds; ++k)
            all[k] += g_cnt[s][k];
    }
    std::fprintf(stderr, "[r1] frames %llu..%llu: render thread %.3f ms a frame | per frame:", (unsigned long long)(g_frames - n), (unsigned long long)g_frames,
                 total / 1000.0 / n);
    for (int k = 0; k < kKinds; ++k)
        std::fprintf(stderr, " %s %.1f", kKindNames[k], static_cast<double>(all[k]) / n);
    std::fprintf(stderr, "\n");
    std::fprintf(stderr, "[r2] state calls a frame (calls / redundant):");
    for (int f = 0; f < fFns; ++f)
    {
        std::fprintf(stderr, " %s %.1f/%.1f", kFnNames[f], static_cast<double>(g_fn[f][0]) / n, static_cast<double>(g_fn[f][1]) / n);
        g_fn[f][0] = g_fn[f][1] = 0;
    }
    std::fprintf(stderr, "\n");
    for (int s = 0; s < kSegs; ++s)
    {
        uint64_t c = 0;
        for (int k = 0; k < kKinds; ++k)
            c += g_cnt[s][k];
        if (!g_us[s] && !c)
            continue;
        std::fprintf(stderr, "[r1]   %2d %-14s %7.3f ms", s, g_name[s] ? g_name[s] : "?", g_us[s] / 1000.0 / n);
        for (int k = 0; k < kKinds; ++k)
            std::fprintf(stderr, " %s %.1f", kKindNames[k], static_cast<double>(g_cnt[s][k]) / n);
        std::fprintf(stderr, "\n");
        g_us[s] = 0;
        for (int k = 0; k < kKinds; ++k)
            g_cnt[s][k] = 0;
    }
}

// The draws: glDrawArrays is wrapped by raylib_vita.cpp already (it calls r1diag_draw).
extern "C" void r1diag_draw(void) { count(kDraw); }

#define R1WRAP(kind, ret, name, params, args)            \
    extern "C" ret __real_##name params;                 \
    extern "C" ret __wrap_##name params                  \
    {                                                    \
        count(kind);                                     \
        return __real_##name args;                       \
    }

R1WRAP(kDraw, void, glDrawElements, (GLenum m, GLsizei c, GLenum t, const void *i), (m, c, t, i))
R1WRAP(kTex, void, glBindTexture, (GLenum t, GLuint x), (t, x))
extern "C" void __real_glUseProgram(GLuint p);
extern "C" void __wrap_glUseProgram(GLuint p)
{
    count(kProg);
    countFn(fUseProgram, p == cur_program);
    __real_glUseProgram(p);
}
R1WRAP(kUni, void, glUniform4fv, (GLint l, GLsizei c, const GLfloat *v), (l, c, v))
R1WRAP(kUni, void, glUniform1f, (GLint l, GLfloat v), (l, v))
R1WRAP(kUni, void, glUniform1i, (GLint l, GLint v), (l, v))
#define R2WRAP(fn, ret, name, params, args, same)  \
    extern "C" ret __real_##name params;             \
    extern "C" ret __wrap_##name params              \
    {                                                \
        const bool s_ = (same);                      \
        count(kState);                               \
        if (s_)                                      \
            count(kSame);                            \
        countFn(fn, s_);                             \
        return __real_##name args;                   \
    }

R2WRAP(fEnable, void, glEnable, (GLenum c), (c), (capState(c) && *capState(c)))
R2WRAP(fDisable, void, glDisable, (GLenum c), (c), (capState(c) && !*capState(c)))
R2WRAP(fBlendFunc, void, glBlendFunc, (GLenum a, GLenum b), (a, b),
       (gxmFactor(a) == (int)blend_sfactor_rgb && gxmFactor(a) == (int)blend_sfactor_a && gxmFactor(b) == (int)blend_dfactor_rgb && gxmFactor(b) == (int)blend_dfactor_a))
R2WRAP(fBlendFuncSep, void, glBlendFuncSeparate, (GLenum a, GLenum b, GLenum c, GLenum d), (a, b, c, d),
       (gxmFactor(a) == (int)blend_sfactor_rgb && gxmFactor(b) == (int)blend_dfactor_rgb && gxmFactor(c) == (int)blend_sfactor_a && gxmFactor(d) == (int)blend_dfactor_a))
R2WRAP(fBlendEq, void, glBlendEquation, (GLenum m), (m), (gxmEq(m) == (int)blend_func_rgb && gxmEq(m) == (int)blend_func_a))
R2WRAP(fBlendEqSep, void, glBlendEquationSeparate, (GLenum a, GLenum b), (a, b), (gxmEq(a) == (int)blend_func_rgb && gxmEq(b) == (int)blend_func_a))
R2WRAP(fDepthFunc, void, glDepthFunc, (GLenum f), (f), (gxmDepth(f) == (int)depth_func))
R2WRAP(fDepthMask, void, glDepthMask, (GLboolean f), (f), ((f ? 1 : 0) == (depth_mask_state ? 1 : 0)))
R2WRAP(fStencilFunc, void, glStencilFunc, (GLenum f, GLint r, GLuint m), (f, r, m), false)
R2WRAP(fStencilOp, void, glStencilOp, (GLenum a, GLenum b, GLenum c), (a, b, c), false)
R2WRAP(fStencilFuncSep, void, glStencilFuncSeparate, (GLenum s, GLenum f, GLint r, GLuint m), (s, f, r, m), false)
R2WRAP(fStencilOpSep, void, glStencilOpSeparate, (GLenum s, GLenum a, GLenum b, GLenum c), (s, a, b, c), false)
R2WRAP(fStencilMask, void, glStencilMask, (GLuint m), (m), ((m & 0xFFu) == stencil_mask_front_write && (m & 0xFFu) == stencil_mask_back_write))
R2WRAP(fColorMask, void, glColorMask, (GLboolean r, GLboolean g, GLboolean b, GLboolean a), (r, g, b, a),
       (((r ? SCE_GXM_COLOR_MASK_R : 0) | (g ? SCE_GXM_COLOR_MASK_G : 0) | (b ? SCE_GXM_COLOR_MASK_B : 0) | (a ? SCE_GXM_COLOR_MASK_A : 0)) == (int)blend_color_mask))
R2WRAP(fViewport, void, glViewport, (GLint x, GLint y, GLsizei w, GLsizei h), (x, y, w, h), false)
R2WRAP(fScissor, void, glScissor, (GLint x, GLint y, GLsizei w, GLsizei h), (x, y, w, h), false)
R2WRAP(fActiveTex, void, glActiveTexture, (GLenum t), (t), ((int)(t - GL_TEXTURE0) == (int)server_texture_unit))
R1WRAP(kFbo, void, glBindFramebuffer, (GLenum t, GLuint f), (t, f))
R1WRAP(kVbuf, void, glBindBuffer, (GLenum t, GLuint b), (t, b))
R1WRAP(kVbuf, void, glVertexAttribPointer, (GLuint i, GLint s, GLenum t, GLboolean n, GLsizei st, const void *p), (i, s, t, n, st, p))
R1WRAP(kVbuf, void, glEnableVertexAttribArray, (GLuint i), (i))
R1WRAP(kVbuf, void, glDisableVertexAttribArray, (GLuint i), (i))
R1WRAP(kClear, void, glClear, (GLbitfield m), (m))

// Round RENDER2: the draw loop's draws in a traced frame: segment, program, texture, blend as drawn, depth test / write, vertex
// buffer, flags (1 the alpha test's second pass follows, 2 skinned, 4 shadow volume, 8 discard (CUT), 16 SOFT, 32 a merged run,
// textured kind << 8, layer << 16), vertices.
extern "C" void r2diag_trace(unsigned prog, unsigned tex, int blend, int dt, int dm, unsigned buf, unsigned flags, unsigned verts)
{
    if (!g_trace)
        return;
    std::fprintf(stderr, "[r2t] %d %u %u %d %d %d %u %x %u\n", g_cur, prog, tex, blend, dt, dm, buf, flags, verts);
}
