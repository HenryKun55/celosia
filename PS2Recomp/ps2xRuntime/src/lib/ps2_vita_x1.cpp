// Round X1 (docs/x1.md): the shaders the Vita build compiles while it runs. vitaGL loads a shader it knows from its cache
// (ux0:data/shader_cache/<title id>/v2, raylib_vita.cpp's shaderCacheRoot) and compiles any other with libshacccg, on the thread
// that asked: a stall of tens to hundreds of ms. Every compile is logged here (its number, its time, before or after the renderer
// was up), with the shaders asked for in all, so that a shader missing from the package's seed shows in any log.
// With the package's seed on (ps2x_vita_x1_seed), a shader whose compiled program is in app0:shader_cache is given to vitaGL with
// glShaderBinary instead: a file there is vitaGL's own cache record under vitaGL's own name for it, the XXH3 of the source text, so a
// program made from another text can not be found, let alone loaded. Nothing is written to ux0; any doubt (no file, no GXP mark, a
// wrong size, sceGxmProgramCheck) and the source goes the usual way.
// These functions run once a shader at most: nothing a frame. SOTC_X1_SHADER_LOG=0 (dev builds): not logged.
#if defined(__vita__)
#include "runtime/ps2_diag.h"

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <psp2/gxm.h>
#include <psp2/io/fcntl.h>
#include <psp2/kernel/processmgr.h>
#include <vitaGL.h>
#include <vitashark.h>
#define XXH_INLINE_ALL
#include "utils/xxhash_utils.h" // (vitaGL's: the same hash as its cache's names)

namespace
{
    std::atomic<uint32_t> g_asked{0}, g_compiled{0}, g_failed{0}, g_late{0};
    std::atomic<uint64_t> g_askedUs{0}, g_compiledUs{0};
    std::atomic<bool> g_up{false};
    std::atomic<uint32_t> g_seeded{0}, g_refused{0};
    bool g_seed = false;
    constexpr GLuint kHandles = 2048u;
    bool g_loaded[kHandles] = {}; // by handle: its program came from the package
    // One record: the count of matrix parameters, their indices, the program.
    bool recordOk(const std::vector<uint8_t> &r)
    {
        uint32_t matrices = 0, size = 0;
        if (r.size() < 64u)
            return false;
        std::memcpy(&matrices, r.data(), sizeof matrices);
        const size_t at = sizeof(uint32_t) * (static_cast<size_t>(matrices) + 1u);
        if (matrices > 64u || at + 48u > r.size() || std::memcmp(r.data() + at, "GXP", 4) != 0)
            return false;
        std::memcpy(&size, r.data() + at + 8u, sizeof size); // (SceGxmProgram's own size; the record is padded to 4)
        if (size > r.size() - at || r.size() - at - size >= 4u)
            return false;
        std::vector<uint32_t> program((r.size() - at + 3u) / 4u); // (aligned)
        std::memcpy(program.data(), r.data() + at, r.size() - at);
        return sceGxmProgramCheck(reinterpret_cast<const SceGxmProgram *>(program.data())) >= 0;
    }
    bool loadSeed(GLuint shader, const char *source)
    {
        GLint type = 0;
        glGetShaderiv(shader, GL_SHADER_TYPE, &type);
        const uint64_t hash = XXH3_64bits(source, std::strlen(source));
        char name[96];
        std::snprintf(name, sizeof name, "app0:shader_cache/%s/%02X/%llX.gxp", type == GL_VERTEX_SHADER ? "v" : "f", static_cast<unsigned>(hash >> 56), (unsigned long long)hash);
        const SceUID f = sceIoOpen(name, SCE_O_RDONLY, 0);
        if (f < 0)
            return false;
        const SceOff size = sceIoLseek(f, 0, SCE_SEEK_END);
        sceIoLseek(f, 0, SCE_SEEK_SET);
        std::vector<uint8_t> record(size > 0 && size < 1024 * 1024 ? static_cast<size_t>(size) : 0u);
        const int got = record.empty() ? 0 : sceIoRead(f, record.data(), static_cast<SceSize>(record.size()));
        sceIoClose(f);
        if (record.empty() || got != static_cast<int>(record.size()) || !recordOk(record))
        {
            g_refused.fetch_add(1u, std::memory_order_relaxed);
            std::fprintf(stderr, "[x1] the package's %s is no program: compiled instead\n", name);
            return false;
        }
        glShaderBinary(1, &shader, 0, record.data(), static_cast<GLsizei>(record.size()));
        GLint ok = 0;
        glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
        return ok != 0;
    }
    bool logOn()
    {
        static const bool on = []
        {
            const char *e = ps2_diag::env("SOTC_X1_SHADER_LOG");
            return !e || std::atoi(e) != 0;
        }();
        return on;
    }
}

extern "C"
{
    SceGxmProgram *__real_shark_compile_shader_extended(const char *src, uint32_t *size, shark_type type, shark_opt opt, int32_t fastmath, int32_t fastprecision, int32_t fastint);
    SceGxmProgram *__wrap_shark_compile_shader_extended(const char *src, uint32_t *size, shark_type type, shark_opt opt, int32_t fastmath, int32_t fastprecision, int32_t fastint)
    {
        const uint32_t length = size ? *size : 0u;
        uint32_t hash = 2166136261u; // (FNV-1a of the source: which shader, the same in every log)
        for (const char *p = src; p && *p; ++p)
            hash = (hash ^ static_cast<uint8_t>(*p)) * 16777619u;
        const uint64_t start = sceKernelGetProcessTimeWide();
        SceGxmProgram *program = __real_shark_compile_shader_extended(src, size, type, opt, fastmath, fastprecision, fastint);
        const uint64_t took = sceKernelGetProcessTimeWide() - start;
        const uint32_t n = g_compiled.fetch_add(1u, std::memory_order_relaxed) + 1u;
        g_compiledUs.fetch_add(took, std::memory_order_relaxed);
        if (!program)
            g_failed.fetch_add(1u, std::memory_order_relaxed);
        const bool up = g_up.load(std::memory_order_relaxed);
        if (up)
            g_late.fetch_add(1u, std::memory_order_relaxed);
        if (logOn())
            std::fprintf(stderr, "[x1] shader compiled at run time (cache miss) %u: %s, source %08x (%u bytes), %.1f ms%s, %s, at %.1f s\n", static_cast<unsigned>(n),
                         type == SHARK_VERTEX_SHADER ? "vertex" : "fragment", static_cast<unsigned>(hash), static_cast<unsigned>(length), took / 1000.0,
                         program ? "" : ", FAILED", up ? "AFTER the renderer was up" : "at boot", start / 1e6);
        return program;
    }

    void ps2x_vita_x1_seed(int on)
    {
        g_seed = on != 0;
        std::fprintf(stderr, "[x1] the package's compiled shaders: %s (SOTC_X1_SEED)\n", on ? "used" : "not used");
    }
    void __real_glShaderSource(GLuint shader, GLsizei count, const GLchar *const *string, const GLint *length);
    void __wrap_glShaderSource(GLuint shader, GLsizei count, const GLchar *const *string, const GLint *length)
    {
        if (shader < kHandles)
            g_loaded[shader] = false;
        if (g_seed && shader && shader < kHandles && count == 1 && !length)
        {
            const uint64_t start = sceKernelGetProcessTimeWide();
            g_loaded[shader] = loadSeed(shader, string[0]);
            g_askedUs.fetch_add(sceKernelGetProcessTimeWide() - start, std::memory_order_relaxed);
            if (g_loaded[shader])
                return; // (no source kept: there is nothing left to compile)
        }
        __real_glShaderSource(shader, count, string, length);
    }
    void __real_glCompileShader(GLuint shader);
    void __wrap_glCompileShader(GLuint shader)
    {
        if (shader < kHandles && g_loaded[shader])
        {
            g_loaded[shader] = false;
            g_seeded.fetch_add(1u, std::memory_order_relaxed);
            g_asked.fetch_add(1u, std::memory_order_relaxed);
            return;
        }
        const uint64_t start = sceKernelGetProcessTimeWide();
        __real_glCompileShader(shader);
        g_askedUs.fetch_add(sceKernelGetProcessTimeWide() - start, std::memory_order_relaxed);
        g_asked.fetch_add(1u, std::memory_order_relaxed);
    }

    // The renderer's programs are made (native_renderer_gl.cpp, the end of init()): the boot's count.
    void ps2x_vita_x1_renderer_up(void)
    {
        g_up.store(true, std::memory_order_relaxed);
        if (!logOn())
            return;
        const uint32_t asked = g_asked.load(std::memory_order_relaxed), compiled = g_compiled.load(std::memory_order_relaxed), seeded = g_seeded.load(std::memory_order_relaxed);
        std::fprintf(stderr, "[x1] shaders at boot: %u asked for, %u from the package (%u refused), %u from the cache, %u compiled (%.1f ms compiling of %.1f ms in all, %u failed)\n", static_cast<unsigned>(asked),
                     static_cast<unsigned>(seeded), static_cast<unsigned>(g_refused.load(std::memory_order_relaxed)),
                     static_cast<unsigned>(asked > compiled + seeded ? asked - compiled - seeded : 0u), static_cast<unsigned>(compiled), g_compiledUs.load(std::memory_order_relaxed) / 1000.0,
                     g_askedUs.load(std::memory_order_relaxed) / 1000.0, static_cast<unsigned>(g_failed.load(std::memory_order_relaxed)));
    }
    // (the measuring build's report)
    void ps2x_vita_x1_shader_counts(uint32_t out[3])
    {
        out[0] = g_asked.load(std::memory_order_relaxed);
        out[1] = g_compiled.load(std::memory_order_relaxed);
        out[2] = g_late.load(std::memory_order_relaxed);
    }
}
#endif
