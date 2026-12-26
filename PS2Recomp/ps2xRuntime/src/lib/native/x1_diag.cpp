// Round X1 (docs/x1.md): the instruments that decide whether a raw-GXM renderer pays. Measuring build only
// (PS2X_VITA_X1DIAG=ON; never in a shipped VPK). Every kEvery rendered frames it writes:
//  [x1g] the frame: scenes, draws, the render thread's time in render(), the share of vitaGL and of sceGxmDraw a draw;
//  [x1p] each pass (RENDER1's segments): ms, draws, us a draw, and the split on the sampled frames;
//  [x1b] sceGxmDraw's slow calls (a full ring makes it wait), the largest scene, the partial renders found;
//  [x1v] the shader patcher: program variants first made in play (each a stall on the render thread);
//  [x1r] SceRazorHud's GPU counters, when the console has that module.
// The time of a pass is wall time on the render thread (preemption included), taken where the pass changes only. The split
// (GL draw call / sceGxmDraw inside it) needs two clock reads a draw and a call, so it is taken on one frame in kSample and those
// frames are left out of the pass times.
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <malloc.h>
#include <psp2/gxm.h>
#include <psp2/kernel/modulemgr.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/razor_hud.h>
#include <psp2/sysmodule.h>
#include <vitaGL.h>

extern "C"
{
    extern SceGxmContext *gxm_context;              // vitaGL's (gxm.c)
    extern SceGxmShaderPatcher *gxm_shader_patcher; // the same
    extern uint32_t gxm_param_buf_size;             // the same
    void ps2x_vita_x1_shader_counts(uint32_t out[3]);
}
namespace native_renderer
{
    bool inEmulator();
}

namespace
{
    constexpr int kSegs = 64;
    constexpr uint64_t kEvery = 300u, kSample = 8u;
    uint64_t clockUs() { return sceKernelGetProcessTimeWide(); }
    int envInt(const char *name, int fallback)
    {
        const char *e = std::getenv(name);
        return e ? std::atoi(e) : fallback;
    }

    struct Seg
    {
        const char *name = nullptr;
        uint64_t us = 0, draws = 0;                       // the plain frames
        uint64_t sDraws = 0, glUs = 0, gxmUs = 0, gxm = 0; // the sampled ones
    };
    Seg g_seg[kSegs];
    int g_cur = 0;
    uint64_t g_t0 = 0, g_frames = 0, g_plain = 0, g_sampled = 0, g_since = 0;
    bool g_sample = false;
    double g_clockNs = 0.0; // a clock read's own time

    // sceGxmDraw and the scenes.
    uint64_t g_slow[3] = {}, g_slowUs = 0, g_maxUs = 0; // over 100 us / 1 ms / 5 ms
    uint32_t g_sceneDraws = 0, g_sceneIndices = 0, g_maxDraws = 0, g_maxIndices = 0;
    uint64_t g_allScenes = 0, g_allIndices = 0;

    // Partial renders. A scene told not to store its depth writes the depth surface's memory only when the parameter buffer
    // fills and the GPU has to draw what it has (OpenSK's method). On a probe frame every scene is waited for: before it, marks
    // are put in the depth's memory (or, when the scene loads that depth, its words are only noted); after it, a changed word
    // is a partial render. The wait empties the parameter buffer between scenes, so scenes that fill it only together
    // are not seen: a lower bound.
    constexpr int kGrid = 16;
    struct Probe
    {
        volatile uint32_t *at[kGrid * kGrid];
        uint32_t want[kGrid * kGrid];
        int n = 0;
        uint32_t w = 0, h = 0;
    };
    Probe g_probe;
    bool g_probeFrame = false;
    uint64_t g_probed = 0, g_partial = 0, g_unprobed = 0;
    void probeCheck()
    {
        if (!g_probe.n)
            return;
        sceGxmFinish(gxm_context);
        int changed = 0;
        for (int i = 0; i < g_probe.n; ++i)
            changed += *g_probe.at[i] != g_probe.want[i] ? 1 : 0;
        ++g_probed;
        if (changed)
        {
            ++g_partial;
            std::fprintf(stderr, "[x1b] PARTIAL RENDER: a %ux%u scene that stores no depth changed %d of %d depth words\n", static_cast<unsigned>(g_probe.w),
                         static_cast<unsigned>(g_probe.h), changed, g_probe.n);
        }
        g_probe.n = 0;
    }
    void probeArm(const SceGxmColorSurface *color, const SceGxmDepthStencilSurface *depth)
    {
        if (!depth || !depth->depthData || !color)
            return;
        if (sceGxmDepthStencilSurfaceGetForceStoreMode(depth) != SCE_GXM_DEPTH_STENCIL_FORCE_STORE_DISABLED)
        {
            ++g_unprobed;
            return;
        }
        unsigned x0 = 0, y0 = 0, x1 = 0, y1 = 0;
        sceGxmColorSurfaceGetClip(color, &x0, &y0, &x1, &y1);
        const uint32_t w = x1 + 1u, h = y1 + 1u;
        if (w < 64u || h < 64u || w > 2048u || h > 2048u)
            return;
        sceGxmFinish(gxm_context);
        const bool loads = sceGxmDepthStencilSurfaceGetForceLoadMode(depth) != SCE_GXM_DEPTH_STENCIL_FORCE_LOAD_DISABLED;
        const uint32_t stride = (w + 31u) & ~31u;
        volatile uint32_t *base = static_cast<volatile uint32_t *>(depth->depthData);
        g_probe.w = w;
        g_probe.h = h;
        for (uint32_t j = 0; j < kGrid; ++j)
            for (uint32_t i = 0; i < kGrid; ++i)
            {
                volatile uint32_t *p = base + ((h * (2u * j + 1u)) / (2u * kGrid)) * stride + (w * (2u * i + 1u)) / (2u * kGrid);
                if (!loads)
                    *p = 0x3E9A5C31u; // (0.3015: no clear value, no drawn depth in 256 places at once)
                g_probe.at[g_probe.n] = p;
                g_probe.want[g_probe.n++] = *p;
            }
    }

    // The shader patcher: the patched programs seen (a new pointer: a new variant made).
    constexpr uint32_t kSeen = 8192u;
    const void *g_seen[kSeen];
    uint32_t g_seenCount = 0;
    bool firstTime(const void *p)
    {
        uint32_t at = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p) >> 3) * 2654435761u >> 19;
        for (uint32_t i = 0; i < kSeen; ++i, at = (at + 1u) & (kSeen - 1u))
        {
            if (g_seen[at] == p)
                return false;
            if (!g_seen[at])
            {
                if (g_seenCount < kSeen - 1u)
                {
                    g_seen[at] = p;
                    ++g_seenCount;
                }
                return true;
            }
        }
        return false;
    }
    uint64_t g_madeV = 0, g_madeF = 0, g_madeUs = 0, g_madeMax = 0, g_patchCalls = 0; // since the first rendered frame
    uint32_t g_bootV = 0, g_bootF = 0;
    uint64_t g_bootUs = 0;

    // SceRazorHud. The module is a development console's; ur0:data/librazorhud_es4.suprx is where a tester who has one may put it
    // (never shipped, never fetched). Not in an emulator.
    int g_razor = 0; // 0 not tried, 1 running, -1 none
    void *g_razorBuf[4] = {};
    constexpr uint32_t kRazorBytes = 512u * 1024u;
    uint32_t g_razorAt = 0, g_razorGroup = 0;
    struct Razor
    {
        uint64_t frames = 0, durationUs = 0, activeUs = 0, vertexUs = 0, fragmentUs = 0, firmwareUs = 0, vertexJobs = 0, fragmentJobs = 0, overflow = 0;
        uint64_t primsIn = 0, primsOut = 0, vertsIn = 0, vertsOut = 0, beforeHsr = 0, outPixels = 0, outSamples = 0, tileWrites = 0, ispReads = 0;
        double usseV = 0, usseF = 0, dep = 0, nondep = 0;
        uint32_t pbPeak = 0, partial = 0, paused = 0, pb = 0;
    } g_rz;
    void razorStart()
    {
        g_razor = -1;
        if (native_renderer::inEmulator())
        {
            std::fprintf(stderr, "[x1r] SceRazorHud: not tried (an emulator)\n");
            return;
        }
        if (envInt("SOTC_X1_RAZOR", 1) == 0)
            return;
        const int sys = sceSysmoduleLoadModule(SCE_SYSMODULE_RAZOR_HUD);
        int own = 0;
        if (sys < 0)
            own = sceKernelLoadStartModule("ur0:data/librazorhud_es4.suprx", 0, nullptr, 0, nullptr, nullptr);
        std::fprintf(stderr, "[x1r] SceRazorHud: system module 0x%08x, ur0:data/librazorhud_es4.suprx 0x%08x\n", static_cast<unsigned>(sys), static_cast<unsigned>(own));
        if (sys < 0 && own < 0)
            return;
        for (void *&b : g_razorBuf)
        {
            b = memalign(64, kRazorBytes);
            if (!b)
                return;
            std::memset(b, 0, kRazorBytes);
        }
        const int set = sceRazorGpuLiveSetMetricsGroup(SCE_RAZOR_GPU_LIVE_METRICS_GROUP_PBUFFER_USAGE), start = sceRazorGpuLiveStart();
        std::fprintf(stderr, "[x1r] SceRazorHud: group 0x%08x, start 0x%08x\n", static_cast<unsigned>(set), static_cast<unsigned>(start));
        if (start >= 0)
            g_razor = 1;
    }
    void razorJob(const SceRazorGpuLiveEntryJob *j, uint32_t pid)
    {
        const uint64_t us = j->end_time - j->start_time;
        const auto &v = j->job_values;
        if (j->type == SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_FIRMWARE)
        {
            g_rz.firmwareUs += us;
            return;
        }
        if (j->process_id != pid)
            return;
        switch (j->type)
        {
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX1:
            g_rz.usseV += static_cast<double>(v.vertex_values_type1.usse_vertex_processing_percent) * us;
            break;
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX2:
            g_rz.primsIn += v.vertex_values_type2.vdm_primitives_input_num;
            g_rz.primsOut += v.vertex_values_type2.mte_primitives_output_num;
            g_rz.vertsIn += v.vertex_values_type2.vdm_vertices_input_num;
            g_rz.vertsOut += v.vertex_values_type2.mte_vertices_output_num;
            break;
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX3:
            g_rz.tileWrites += v.vertex_values_type3.tiling_accelerated_mem_writes;
            break;
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_FRAGMENT1:
            g_rz.usseF += static_cast<double>(v.fragment_values_type1.usse_fragment_processing_percent) * us;
            g_rz.dep += static_cast<double>(v.fragment_values_type1.usse_dependent_texture_reads_percent) * us;
            g_rz.nondep += static_cast<double>(v.fragment_values_type1.usse_non_dependent_texture_reads_percent) * us;
            break;
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_FRAGMENT2:
            g_rz.beforeHsr += v.fragment_values_type2.rasterized_pixels_before_hsr_num;
            g_rz.outPixels += v.fragment_values_type2.rasterized_output_pixels_num;
            g_rz.outSamples += v.fragment_values_type2.rasterized_output_samples_num;
            break;
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_FRAGMENT3:
            g_rz.ispReads += v.fragment_values_type3.isp_parameter_fetches_mem_reads;
            break;
        default:
            break;
        }
        switch (j->type)
        {
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX0:
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX1:
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX2:
        case SCE_RAZOR_LIVE_TRACE_METRIC_JOB_TYPE_VERTEX3:
            g_rz.vertexUs += us;
            ++g_rz.vertexJobs;
            break;
        default:
            g_rz.fragmentUs += us;
            ++g_rz.fragmentJobs;
            break;
        }
    }
    void razorFrame()
    {
        if (g_razor != 1)
            return;
        SceRazorGpuLiveResultInfo info;
        std::memset(&info, 0, sizeof info);
        void *next = g_razorBuf[g_razorAt++ & 3u];
        if (sceRazorGpuLiveSetBuffer(next, kRazorBytes, &info) < 0 || !info.result_data)
            return;
        const uint8_t *p = static_cast<const uint8_t *>(info.result_data), *end = p + kRazorBytes;
        g_rz.overflow += info.overflow_count;
        const uint32_t pid = static_cast<uint32_t>(sceKernelGetProcessId());
        for (uint32_t i = 0; i < info.entry_count && p + sizeof(SceRazorGpuLiveEntryHeader) <= end; ++i)
        {
            const auto *head = reinterpret_cast<const SceRazorGpuLiveEntryHeader *>(p);
            if (!head->entry_size || p + head->entry_size > end)
                break;
            if (head->entry_type == SCE_RAZOR_LIVE_TRACE_METRIC_ENTRY_TYPE_JOB)
                razorJob(reinterpret_cast<const SceRazorGpuLiveEntryJob *>(p), pid);
            else if (head->entry_type == SCE_RAZOR_LIVE_TRACE_METRIC_ENTRY_TYPE_PARAMETER_BUFFER)
            {
                const auto *b = reinterpret_cast<const SceRazorGpuLiveEntryParameterBuffer *>(p);
                g_rz.pbPeak = std::max(g_rz.pbPeak, static_cast<uint32_t>(b->peak_usage_value));
                g_rz.partial += b->partial_render ? 1u : 0u;
                g_rz.paused += b->vertex_job_paused ? 1u : 0u;
                ++g_rz.pb;
            }
            else if (head->entry_type == SCE_RAZOR_LIVE_TRACE_METRIC_ENTRY_TYPE_FRAME)
            {
                const auto *f = reinterpret_cast<const SceRazorGpuLiveEntryFrame *>(p);
                g_rz.durationUs += f->duration;
                g_rz.activeUs += f->gpu_activity_duration_time;
                ++g_rz.frames;
            }
            p += head->entry_size;
        }
    }
    void razorPrint()
    {
        if (g_razor != 1)
            return;
        const double n = g_rz.frames ? static_cast<double>(g_rz.frames) : 1.0;
        std::fprintf(stderr, "[x1r] group %u, %llu GPU frames: frame %.2f ms, active %.2f | vertex %.2f ms (%.1f jobs), fragment %.2f ms (%.1f jobs), firmware %.2f | overflow %llu\n",
                     static_cast<unsigned>(g_razorGroup), (unsigned long long)g_rz.frames, g_rz.durationUs / n / 1000.0, g_rz.activeUs / n / 1000.0, g_rz.vertexUs / n / 1000.0,
                     g_rz.vertexJobs / n, g_rz.fragmentUs / n / 1000.0, g_rz.fragmentJobs / n, g_rz.firmwareUs / n / 1000.0, (unsigned long long)g_rz.overflow);
        if (g_razorGroup == SCE_RAZOR_GPU_LIVE_METRICS_GROUP_PBUFFER_USAGE)
            std::fprintf(stderr, "[x1r] parameter buffer: peak %u KB of %u, partial renders in %u of %u entries, vertex work paused in %u\n", static_cast<unsigned>(g_rz.pbPeak / 1024u),
                         static_cast<unsigned>(gxm_param_buf_size / 1024u), static_cast<unsigned>(g_rz.partial), static_cast<unsigned>(g_rz.pb), static_cast<unsigned>(g_rz.paused));
        else if (g_razorGroup == SCE_RAZOR_GPU_LIVE_METRICS_GROUP_OVERVIEW_1)
            std::fprintf(stderr, "[x1r] shader cores (by time): vertex %.1f %%, fragment %.1f %%, texture reads dependent %.1f %%, not dependent %.1f %%\n",
                         g_rz.vertexUs ? g_rz.usseV / g_rz.vertexUs : 0.0, g_rz.fragmentUs ? g_rz.usseF / g_rz.fragmentUs : 0.0, g_rz.fragmentUs ? g_rz.dep / g_rz.fragmentUs : 0.0,
                         g_rz.fragmentUs ? g_rz.nondep / g_rz.fragmentUs : 0.0);
        else if (g_razorGroup == SCE_RAZOR_GPU_LIVE_METRICS_GROUP_OVERVIEW_2)
            std::fprintf(stderr, "[x1r] a frame: primitives %.0f in / %.0f out, vertices %.0f in / %.0f out, pixels before HSR %.0f, output pixels %.0f, samples %.0f\n", g_rz.primsIn / n,
                         g_rz.primsOut / n, g_rz.vertsIn / n, g_rz.vertsOut / n, g_rz.beforeHsr / n, g_rz.outPixels / n, g_rz.outSamples / n);
        else
            std::fprintf(stderr, "[x1r] a frame: tiler writes %.1f KB, parameter reads %.1f KB\n", g_rz.tileWrites / n / 1024.0, g_rz.ispReads / n / 1024.0);
        g_rz = Razor{};
        // The next group (SOTC_X1_RAZOR=1, the default: in turn; 10-13: that group only).
        const int e = envInt("SOTC_X1_RAZOR", 1);
        const uint32_t next = e >= 10 && e < 14 ? static_cast<uint32_t>(e - 10) : (g_razorGroup + 1u) % SCE_RAZOR_GPU_LIVE_METRICS_GROUP_NUM;
        if (next != g_razorGroup)
        {
            sceRazorGpuLiveStop();
            g_razorGroup = next;
            sceRazorGpuLiveSetMetricsGroup(next);
            if (sceRazorGpuLiveStart() < 0)
                g_razor = -1;
        }
    }

    void print()
    {
        const double n = g_plain ? static_cast<double>(g_plain) : 1.0, sn = g_sampled ? static_cast<double>(g_sampled) : 1.0;
        const double frames = static_cast<double>(g_frames - g_since);
        uint64_t us = 0, draws = 0, sDraws = 0, glUs = 0, gxmUs = 0, gxm = 0;
        for (int s = 1; s < kSegs; ++s) // (0: outside render())
        {
            const Seg &g = g_seg[s];
            us += g.us, draws += g.draws, sDraws += g.sDraws, glUs += g.glUs, gxmUs += g.gxmUs, gxm += g.gxm;
        }
        // (the split without the clock reads it adds: one in each timed interval, two more in a GL call for each sceGxmDraw in it)
        const double glA = sDraws ? glUs * 1000.0 / sDraws : 0.0, gxmA = gxm ? gxmUs * 1000.0 / gxm : 0.0;
        const double each = sDraws ? static_cast<double>(gxm) / sDraws : 0.0;
        std::fprintf(stderr, "[x1g] frames %llu..%llu: render() %.3f ms a frame, %.1f draws, %.1f scenes, %.2f us a draw | a draw call (sampled): GL %.2f us, of it sceGxmDraw %.2f us (%.2f calls) | clock read %.0f ns%s\n",
                     (unsigned long long)g_since, (unsigned long long)g_frames, us / 1000.0 / n, draws / n, g_allScenes / frames, draws ? static_cast<double>(us) / draws : 0.0,
                     std::max(0.0, (glA - g_clockNs * (1.0 + 2.0 * each)) / 1000.0), std::max(0.0, (gxmA - g_clockNs) * each / 1000.0), each, g_clockNs,
                     native_renderer::inEmulator() ? " | AN EMULATOR: not console times" : "");
        for (int s = 0; s < kSegs; ++s)
        {
            Seg &g = g_seg[s];
            if (g.us || g.draws || g.sDraws)
                std::fprintf(stderr, "[x1p] %2d %-14s %7.3f ms %6.1f draws %6.2f us a draw | sampled: %6.1f draws, GL %6.2f us, sceGxmDraw %6.2f us\n", s, g.name ? g.name : "?", g.us / 1000.0 / n,
                             g.draws / n, g.draws ? static_cast<double>(g.us) / g.draws : 0.0, g.sDraws / sn, g.sDraws ? static_cast<double>(g.glUs) / g.sDraws : 0.0,
                             g.gxm ? static_cast<double>(g.gxmUs) / g.gxm : 0.0);
            const char *name = g.name;
            g = Seg{};
            g.name = name;
        }
        std::fprintf(stderr, "[x1b] sceGxmDraw on %llu sampled frames: over 100 us %llu, over 1 ms %llu, over 5 ms %llu, longest %.2f ms, slow ones %.2f ms in all | largest scene: %u draws, %u indices (%.0f a frame) | parameter buffer %u KB; partial renders %llu in %llu scenes probed (%llu store their depth: not probed)\n",
                     (unsigned long long)g_sampled, (unsigned long long)g_slow[0], (unsigned long long)g_slow[1], (unsigned long long)g_slow[2], g_maxUs / 1000.0, g_slowUs / 1000.0,
                     static_cast<unsigned>(g_maxDraws), static_cast<unsigned>(g_maxIndices), g_allIndices / frames, static_cast<unsigned>(gxm_param_buf_size / 1024u),
                     (unsigned long long)g_partial, (unsigned long long)g_probed, (unsigned long long)g_unprobed);
        uint32_t sh[3] = {};
        ps2x_vita_x1_shader_counts(sh);
        std::fprintf(stderr, "[x1v] program variants: boot %u vertex + %u fragment (%.1f ms); made since the first frame %llu vertex + %llu fragment (%.2f ms, longest %.2f) | patcher calls %.1f a frame | patcher memory: vertex %u, fragment %u of 1024 KB, buffer %u KB | shaders asked %u, compiled %u, in play %u\n",
                     static_cast<unsigned>(g_bootV), static_cast<unsigned>(g_bootF), g_bootUs / 1000.0, (unsigned long long)g_madeV, (unsigned long long)g_madeF, g_madeUs / 1000.0,
                     g_madeMax / 1000.0, g_patchCalls / frames, sceGxmShaderPatcherGetVertexUsseMemAllocated(gxm_shader_patcher) / 1024u,
                     sceGxmShaderPatcherGetFragmentUsseMemAllocated(gxm_shader_patcher) / 1024u, sceGxmShaderPatcherGetBufferMemAllocated(gxm_shader_patcher) / 1024u,
                     static_cast<unsigned>(sh[0]), static_cast<unsigned>(sh[1]), static_cast<unsigned>(sh[2]));
        razorPrint();
        g_plain = g_sampled = 0;
        g_since = g_frames;
        g_slow[0] = g_slow[1] = g_slow[2] = g_slowUs = g_maxUs = 0;
        g_maxDraws = g_maxIndices = 0;
        g_allScenes = g_allIndices = g_patchCalls = 0;
    }

    void sceneDone()
    {
        g_maxDraws = std::max(g_maxDraws, g_sceneDraws);
        g_maxIndices = std::max(g_maxIndices, g_sceneIndices);
        g_allIndices += g_sceneIndices;
        g_sceneDraws = g_sceneIndices = 0;
    }
    void variantMade(bool vertex, uint64_t us, uint32_t id, uint32_t detail)
    {
        if (!g_frames)
        {
            ++(vertex ? g_bootV : g_bootF);
            g_bootUs += us;
            return;
        }
        ++(vertex ? g_madeV : g_madeF);
        g_madeUs += us;
        g_madeMax = std::max(g_madeMax, us);
        GLint program = 0;
        glGetIntegerv(GL_CURRENT_PROGRAM, &program);
        std::fprintf(stderr, "[x1v] made in play, frame %llu: %s variant, GL program %d, shader %08x, %s %08x, segment %s, %.2f ms\n", (unsigned long long)g_frames, vertex ? "vertex" : "fragment",
                     static_cast<int>(program), static_cast<unsigned>(id), vertex ? "stream (stride, index source)" : "blend info", static_cast<unsigned>(detail),
                     g_seg[g_cur].name ? g_seg[g_cur].name : "?", us / 1000.0);
    }
}

// RENDER1's hooks in native_renderer_gl.cpp (R1_SCOPE / R1_ENTER).
extern "C" void r1diag_name(int seg, const char *name)
{
    if (seg >= 0 && seg < kSegs)
        g_seg[seg].name = name;
}
extern "C" int r1diag_cur(void) { return g_cur; }
extern "C" void r1diag_enter(int seg)
{
    const uint64_t now = clockUs();
    if (g_t0 && !g_sample)
        g_seg[g_cur].us += now - g_t0;
    g_t0 = now;
    g_cur = seg >= 0 && seg < kSegs ? seg : 0;
}
extern "C" void r1diag_frame(void)
{
    if (!g_frames)
    {
        const uint64_t a = clockUs();
        for (int i = 0; i < 1000; ++i)
            (void)clockUs();
        g_clockNs = static_cast<double>(clockUs() - a);
        razorStart();
    }
    else
        ++(g_sample ? g_sampled : g_plain);
    razorFrame();
    r1diag_enter(g_cur); // (the time up to here belongs to the frame before)
    ++g_frames;
    if (g_probeFrame)
        probeCheck();
    if (g_frames % kEvery == 0u)
        print();
    static const uint64_t probeEvery = static_cast<uint64_t>(std::max(envInt("SOTC_X1_PARTIAL", 300), 0));
    g_probeFrame = probeEvery && gxm_context && g_frames % probeEvery == probeEvery / 2u && !native_renderer::inEmulator();
    g_sample = g_frames % kSample == 0u || g_probeFrame; // (a probe frame waits for the GPU: out of the pass times too)
    g_t0 = clockUs();
}
extern "C" void r1diag_draw(void) {}
extern "C" void r2diag_trace(unsigned, unsigned, int, int, int, unsigned, unsigned, unsigned) {}

namespace
{
    struct DrawTimer
    {
        uint64_t t0 = 0;
        DrawTimer()
        {
            if (g_sample)
                t0 = clockUs();
        }
        ~DrawTimer()
        {
            Seg &g = g_seg[g_cur];
            if (t0)
            {
                g.glUs += clockUs() - t0;
                ++g.sDraws;
            }
            else
                ++g.draws;
        }
    };
}
extern "C" void __real_glDrawElements(GLenum mode, GLsizei count, GLenum type, const void *indices);
extern "C" void __wrap_glDrawElements(GLenum mode, GLsizei count, GLenum type, const void *indices)
{
    DrawTimer timer;
    __real_glDrawElements(mode, count, type, indices);
}
// (glDrawArrays is wrapped by raylib_vita.cpp, which calls this around it)
extern "C" void x1diag_draw_arrays(void (*real)(GLenum, GLint, GLsizei), GLenum mode, GLint first, GLsizei count)
{
    DrawTimer timer;
    real(mode, first, count);
}
extern "C" int __real_sceGxmDraw(SceGxmContext *context, SceGxmPrimitiveType prim, SceGxmIndexFormat format, const void *indices, unsigned int count);
extern "C" int __wrap_sceGxmDraw(SceGxmContext *context, SceGxmPrimitiveType prim, SceGxmIndexFormat format, const void *indices, unsigned int count)
{
    ++g_sceneDraws;
    g_sceneIndices += count;
    if (!g_sample)
        return __real_sceGxmDraw(context, prim, format, indices, count);
    const uint64_t t0 = clockUs();
    const int r = __real_sceGxmDraw(context, prim, format, indices, count);
    const uint64_t took = clockUs() - t0;
    Seg &g = g_seg[g_cur];
    g.gxmUs += took;
    ++g.gxm;
    if (took >= 100u)
    {
        ++g_slow[0];
        g_slow[1] += took >= 1000u ? 1u : 0u;
        g_slow[2] += took >= 5000u ? 1u : 0u;
        g_slowUs += took;
    }
    g_maxUs = std::max(g_maxUs, took);
    return r;
}
extern "C" int __real_sceGxmBeginScene(SceGxmContext *context, unsigned int flags, const SceGxmRenderTarget *target, const SceGxmValidRegion *region, SceGxmSyncObject *vsync,
                                       SceGxmSyncObject *fsync, const SceGxmColorSurface *color, const SceGxmDepthStencilSurface *depth);
extern "C" int __wrap_sceGxmBeginScene(SceGxmContext *context, unsigned int flags, const SceGxmRenderTarget *target, const SceGxmValidRegion *region, SceGxmSyncObject *vsync,
                                       SceGxmSyncObject *fsync, const SceGxmColorSurface *color, const SceGxmDepthStencilSurface *depth)
{
    sceneDone();
    ++g_allScenes;
    if (g_probeFrame)
    {
        probeCheck();
        probeArm(color, depth);
    }
    return __real_sceGxmBeginScene(context, flags, target, region, vsync, fsync, color, depth);
}
extern "C" int __real_sceGxmShaderPatcherCreateVertexProgram(SceGxmShaderPatcher *patcher, SceGxmShaderPatcherId id, const SceGxmVertexAttribute *attributes, unsigned int attributeCount,
                                                             const SceGxmVertexStream *streams, unsigned int streamCount, SceGxmVertexProgram **program);
extern "C" int __wrap_sceGxmShaderPatcherCreateVertexProgram(SceGxmShaderPatcher *patcher, SceGxmShaderPatcherId id, const SceGxmVertexAttribute *attributes, unsigned int attributeCount,
                                                             const SceGxmVertexStream *streams, unsigned int streamCount, SceGxmVertexProgram **program)
{
    const uint64_t t0 = clockUs();
    const int r = __real_sceGxmShaderPatcherCreateVertexProgram(patcher, id, attributes, attributeCount, streams, streamCount, program);
    const uint64_t took = clockUs() - t0;
    ++g_patchCalls;
    if (r >= 0 && firstTime(*program))
        variantMade(true, took, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(id)), streamCount ? (static_cast<uint32_t>(streams[0].stride) << 16 | streams[0].indexSource) : 0u);
    return r;
}
extern "C" int __real_sceGxmShaderPatcherCreateFragmentProgram(SceGxmShaderPatcher *patcher, SceGxmShaderPatcherId id, SceGxmOutputRegisterFormat format, SceGxmMultisampleMode msaa,
                                                               const SceGxmBlendInfo *blend, const SceGxmProgram *vertexProgram, SceGxmFragmentProgram **program);
extern "C" int __wrap_sceGxmShaderPatcherCreateFragmentProgram(SceGxmShaderPatcher *patcher, SceGxmShaderPatcherId id, SceGxmOutputRegisterFormat format, SceGxmMultisampleMode msaa,
                                                               const SceGxmBlendInfo *blend, const SceGxmProgram *vertexProgram, SceGxmFragmentProgram **program)
{
    const uint64_t t0 = clockUs();
    const int r = __real_sceGxmShaderPatcherCreateFragmentProgram(patcher, id, format, msaa, blend, vertexProgram, program);
    const uint64_t took = clockUs() - t0;
    ++g_patchCalls;
    if (r >= 0 && firstTime(*program))
    {
        uint32_t info = 0;
        if (blend)
            std::memcpy(&info, blend, sizeof info);
        variantMade(false, took, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(id)), info);
    }
    return r;
}
