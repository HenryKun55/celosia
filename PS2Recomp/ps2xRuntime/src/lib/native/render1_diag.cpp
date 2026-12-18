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
        kKinds
    };
    const char *kKindNames[kKinds] = {"draw", "tex", "prog", "uni", "state", "fbo", "vbuf", "clear"};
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
R1WRAP(kProg, void, glUseProgram, (GLuint p), (p))
R1WRAP(kUni, void, glUniform4fv, (GLint l, GLsizei c, const GLfloat *v), (l, c, v))
R1WRAP(kUni, void, glUniform1f, (GLint l, GLfloat v), (l, v))
R1WRAP(kUni, void, glUniform1i, (GLint l, GLint v), (l, v))
R1WRAP(kState, void, glEnable, (GLenum c), (c))
R1WRAP(kState, void, glDisable, (GLenum c), (c))
R1WRAP(kState, void, glBlendFunc, (GLenum s, GLenum d), (s, d))
R1WRAP(kState, void, glBlendFuncSeparate, (GLenum a, GLenum b, GLenum c, GLenum d), (a, b, c, d))
R1WRAP(kState, void, glBlendEquation, (GLenum m), (m))
R1WRAP(kState, void, glBlendEquationSeparate, (GLenum a, GLenum b), (a, b))
R1WRAP(kState, void, glDepthFunc, (GLenum f), (f))
R1WRAP(kState, void, glDepthMask, (GLboolean f), (f))
R1WRAP(kState, void, glStencilFunc, (GLenum f, GLint r, GLuint m), (f, r, m))
R1WRAP(kState, void, glStencilOp, (GLenum a, GLenum b, GLenum c), (a, b, c))
R1WRAP(kState, void, glStencilFuncSeparate, (GLenum s, GLenum f, GLint r, GLuint m), (s, f, r, m))
R1WRAP(kState, void, glStencilOpSeparate, (GLenum s, GLenum a, GLenum b, GLenum c), (s, a, b, c))
R1WRAP(kState, void, glStencilMask, (GLuint m), (m))
R1WRAP(kState, void, glColorMask, (GLboolean r, GLboolean g, GLboolean b, GLboolean a), (r, g, b, a))
R1WRAP(kState, void, glViewport, (GLint x, GLint y, GLsizei w, GLsizei h), (x, y, w, h))
R1WRAP(kState, void, glScissor, (GLint x, GLint y, GLsizei w, GLsizei h), (x, y, w, h))
R1WRAP(kState, void, glActiveTexture, (GLenum t), (t))
R1WRAP(kFbo, void, glBindFramebuffer, (GLenum t, GLuint f), (t, f))
R1WRAP(kVbuf, void, glBindBuffer, (GLenum t, GLuint b), (t, b))
R1WRAP(kVbuf, void, glVertexAttribPointer, (GLuint i, GLint s, GLenum t, GLboolean n, GLsizei st, const void *p), (i, s, t, n, st, p))
R1WRAP(kVbuf, void, glEnableVertexAttribArray, (GLuint i), (i))
R1WRAP(kVbuf, void, glDisableVertexAttribArray, (GLuint i), (i))
R1WRAP(kClear, void, glClear, (GLbitfield m), (m))
