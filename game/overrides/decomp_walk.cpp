// The display walk natively from its top (round 7): DispDispObjGroupModel
// (0x10f52c8, the gamecore display task's call each frame) with the layout
// objects' clip and draw callbacks it calls for the common class.
//
// DispDispObjGroupModel walks the layout display group: for each object its
// layout class (GetLayoutClass) or, without one, its geometry display class
// (GetGeoDispClass); a billboard turn (+0x1b6: the camera's quaternion made
// into two axes, GetQuaternionByAxisDirZY, times the object's own) and a
// link to the camera object (+0x1b7: a point through the camera's matrix,
// the quaternions multiplied), UpdateLayoutClassSimpleGeometry after either;
// then the class's +0xd8 (update) and +0xdc (clip) callbacks, the visible
// flag (+0x260 bit 8 of the geometry, the character's +0xcc0 told when it
// changes) and the object into the sort list (AddSortObj, its distance key
// at +4). The sort list is copied into the second list without the objects
// with bit 4 of +0x260, the light pass runs (decomp_light.cpp) and each
// object is drawn: iosDlLockObj, the class's +0xd4 (lights) and +0xd0
// (draw) callbacks.
//
// The callbacks of the common layout class natively, called straight from
// here (no function table, no guest frame):
//  - ClipLayoutObjModel (0x10f4890, +0xdc): the instance's fade (+0x244),
//    the LOD scale (+0x250: the class's +0x9c over the camera's lens factor
//    +0xc / 500 when the model's LOD record asks), modelClipSolid (or
//    modelClipSkin, a guest call, for skinned models), the LOD level it
//    returns into bits 40-42 of +0x250, the geometry class's sort keys.
//  - modelClipSolid (0x1098840): a model's far cull (+0x30 of its LOD
//    record against the camera distance), the bounding sphere through
//    modelClipPoint (decomp_modelclip.cpp, a guest call), the LOD level by
//    the record's mode (distance to the camera in 3D or on the ground, or
//    the instance's +0x230..0x238) with its hysteresis (+0x24), 01097F88
//    for a model that picks its own (a guest call), the LOD's root box
//    through camera x model against the frustum (clipByMinMaxCube's VU0
//    CLIP test inline).
//  - DispLayoutObjModel (0x10f5920, +0xd0): 010F3A08 for a solid model,
//    the skin palette (010F3CF0, decomp_skinpal.cpp) and the heat haze
//    strips (010F3EB8) for a skinned one as guest calls, DispCloth inline
//    (clothMesh, decomp_cloth.cpp, a guest call per cloth).
//  - 010F3A08: solid_disp.cpp (round NB39).
//  - 010F3EB8 / 010F3FB0 (the heat haze behind the bird, DispLayoutObjModel's
//    skinned path): haze_strips.cpp (round NB39); 0108D730 (glVertex's kick):
//    gl_kick.cpp; glVertex3fv: gl_leaves.cpp.
//
// The display walk's draws reach the native renderer only through
// sotc_native.cpp's hooks, all called through the function table here (the
// hooks are never replaced; glEnd's tells the haze by its return address).
//
// Every other callee is a guest call through the function table from the
// original's frame (ra its jal site + 8, the frame at sp), with the
// callee-saved registers and the prologue's saves in the context as the
// recompiled code has them there: a guest callee that blocks (a semaphore)
// unwinds to the scheduler, and the thread goes on in the recompiled code
// at that call's return. The relocated jals into the boot ELF read their
// targets from the code (sotc_decomp::jalTarget). GetLayoutClass's plain
// cases, GetCharacterClass, GetGeoDispClass, GetLayoutDispObjGroup and the
// sort lists' ClearSortList / GetFirstSortObj / GetNextSortObj inline.
//
// The recompiled code's operations in its order (FPU_* / PS2_V* macros),
// v0 and f0 as the original leaves them (the callers read v0 of the clip
// callback). An object or pointer outside main RAM goes to the recompiled
// code: DispDispObjGroupModel from its loop head (0x10f5348 / 0x10f5710)
// with the registers it has there, the callbacks from their entry before
// anything is written.
#include "sotc_decomp.h"
#include "d1_native.h"
#include "runtime/ps2_diag.h"
#include "sotc_worker.h"
#include "lines67.h"
#include "sotc_prof.h"
#include "r1sort.h"
#include "c2scene.h"
#include "w1_disp.h"
#include "x3_draw.h"
#include "sotc_p2.h"
#include "t3_display.h"
#include "t3_ps2view.h"
#include "t4_objects.h"
#include "t4b_objects.h"
#include "t4b_hooks.h" // (the writers' slot test)
#include "t4c_check.h" // round T4c: the checks (SOTC_T4_CHECK / SOTC_T4B_CHECK)
#include "pf6_split.h" // round PF6: the split walk, the draw half's lock journal
#include "pf9_draw.h" // round PF9: the draw half's steps (the sampler), the round's switches


namespace decomp_light
{
    void lightPassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round T3: the light pass's native body (its table slot)
}

namespace decomp_isys
{
    // Round W1 (decomp_isys.cpp): iosDlLockObj as host code while the walk holds the isys lock; false: make the guest call.
    bool w1LockHost(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t object, uint32_t site, uint32_t spIn);
}

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_thread_load.h"

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <mutex>
#include <thread>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <vector>
#include <algorithm>

// Round PF5 (SOTC_PF5_DRAWWRITES=<every n frames>): what the walk's draw half (the second list, the light pass, the draw loop) writes
// in guest RAM. A sampled frame hashes every 4 KB page before and after the draw half and prints the changed pages as ranges; the
// next sampled frame keeps a copy of those pages (up to 1 024) and prints the changed words as ranges.
namespace pf5dw
{
    constexpr uint32_t kPage = 4096u, kPages = PS2_RAM_SIZE / kPage;
    inline int every()
    {
        static const int n = [] { const char *e = ps2_diag::env("SOTC_PF5_DRAWWRITES"); return e ? std::atoi(e) : 0; }();
        return n;
    }
    inline uint64_t pageHash(const uint8_t *p)
    {
        uint64_t h = 1469598103934665603ull;
        const uint64_t *w = reinterpret_cast<const uint64_t *>(p);
        for (uint32_t i = 0; i < kPage / 8u; ++i)
            h = (h ^ w[i]) * 1099511628211ull;
        return h;
    }
    std::vector<uint64_t> g_before;
    std::vector<uint32_t> g_changed;          // the pages the last hashed sample saw change
    std::vector<uint8_t> g_copy;              // their bytes before this sample's draw half
    std::vector<uint32_t> g_copied;
    bool g_active = false, g_bytes = false;
    void begin(const uint8_t *rdram, uint64_t frame)
    {
        const int n = every();
        g_active = n > 0 && frame % static_cast<uint64_t>(n) == 0u;
        if (!g_active)
            return;
        g_bytes = !g_changed.empty();
        if (g_bytes)
        {
            g_copied.assign(g_changed.begin(), g_changed.begin() + std::min<size_t>(g_changed.size(), 1024u));
            g_copy.resize(g_copied.size() * kPage);
            for (size_t i = 0; i < g_copied.size(); ++i)
                std::memcpy(&g_copy[i * kPage], rdram + g_copied[i] * kPage, kPage);
            return;
        }
        g_before.resize(kPages);
        for (uint32_t i = 0; i < kPages; ++i)
            g_before[i] = pageHash(rdram + i * kPage);
    }
    void end(const uint8_t *rdram, uint64_t frame)
    {
        if (!g_active)
            return;
        g_active = false;
        if (g_bytes)
        {
            // word ranges (gaps under 16 bytes joined)
            std::fprintf(stderr, "[pf5dw] frame %llu: words the draw half wrote (in %u pages):", (unsigned long long)frame, static_cast<unsigned>(g_copied.size()));
            int shown = 0;
            uint64_t total = 0;
            for (size_t i = 0; i < g_copied.size(); ++i)
            {
                const uint32_t *a = reinterpret_cast<const uint32_t *>(&g_copy[i * kPage]);
                const uint32_t *b = reinterpret_cast<const uint32_t *>(rdram + g_copied[i] * kPage);
                int64_t from = -1, last = -1;
                for (uint32_t w = 0; w <= kPage / 4u; ++w)
                {
                    const bool diff = w < kPage / 4u && a[w] != b[w];
                    if (diff)
                    {
                        if (from >= 0 && static_cast<int64_t>(w) - last > 4)
                        {
                            total += static_cast<uint64_t>(last - from + 1) * 4u;
                            if (shown++ < 80)
                                std::fprintf(stderr, " %08x+%llx", g_copied[i] * kPage + static_cast<uint32_t>(from) * 4u, (unsigned long long)((last - from + 1) * 4));
                            from = -1;
                        }
                        if (from < 0)
                            from = w;
                        last = w;
                    }
                    else if (w == kPage / 4u && from >= 0)
                    {
                        total += static_cast<uint64_t>(last - from + 1) * 4u;
                        if (shown++ < 80)
                            std::fprintf(stderr, " %08x+%llx", g_copied[i] * kPage + static_cast<uint32_t>(from) * 4u, (unsigned long long)((last - from + 1) * 4));
                    }
                }
            }
            std::fprintf(stderr, " | %d ranges, %llu bytes\n", shown, (unsigned long long)total);
            g_changed.clear();
            return;
        }
        g_changed.clear();
        for (uint32_t i = 0; i < kPages; ++i)
            if (pageHash(rdram + i * kPage) != g_before[i])
                g_changed.push_back(i);
        std::fprintf(stderr, "[pf5dw] frame %llu: %u pages changed by the draw half:", (unsigned long long)frame, static_cast<unsigned>(g_changed.size()));
        for (size_t i = 0; i < g_changed.size();)
        {
            size_t j = i;
            while (j + 1 < g_changed.size() && g_changed[j + 1] == g_changed[j] + 1u)
                ++j;
            std::fprintf(stderr, " %08x-%08x", g_changed[i] * kPage, (g_changed[j] + 1u) * kPage);
            i = j + 1;
        }
        std::fprintf(stderr, "\n");
    }
}
#include <string>
#include <unordered_map>
#include <map>
#include "a9sweep.h"

// Round PF6 (SOTC_PF6_ATTR=<every n frames>): every word the walk's draw half writes, named by who wrote it. Sampled frames
// alternate: a hash frame (every 4 KB page hashed before and after the draw half: the pages it writes, kept as a union) and an
// attribution frame (those pages copied at the draw half's start; at every label change, which is every guest call the walk and
// its natives make (G::call / callNative) and every step of the draw half (the list copy, the light pass, each object's lock,
// lights and draw callbacks), the pages compared with the copy and each changed word given to the label running then). A label
// is (kind, call site, target) with the drawn object's record, layout record and geometry, so a word is printed as a field:
// o+NNN (the object), r+NNN (its layout record), g+NNN (its geometry), p+NNNN (the instance packet, geometry +0xc), stk (the
// walk's guest stack) or its address. `[pf6w] frame F <kind> site S target T words N: field xC ...` per label and frame.
namespace pf6a
{
    constexpr uint32_t kPage = 4096u, kPages = PS2_RAM_SIZE / kPage;
    inline int every()
    {
        static const int n = [] { const char *e = ps2_diag::env("SOTC_PF6_ATTR"); return e ? std::atoi(e) : 0; }();
        return n;
    }
    struct Label
    {
        char kind;
        uint32_t site, target, obj, rec, geo, pkt;
    };
    bool g_on = false;                 // an attribution frame's draw half is running, or SOTC_PF6_TIMES's timing
    bool g_attr = false;               // ... the attribution's (the words compared at each label change)
    // SOTC_PF6_TIMES=1: each label's own time (its callees' labels left out) in the draw half, summed by (kind, site, target),
    // `[pf6x]` lines every 300 walks (us a walk).
    bool g_timing = false;
    uint64_t g_tLast = 0, g_timeWalks = 0;
    std::map<std::tuple<char, uint32_t, uint32_t>, std::pair<uint64_t, uint64_t>> g_time;
    inline bool timesOn()
    {
        static const bool v = [] { const char *e = ps2_diag::env("SOTC_PF6_TIMES"); return e && e[0] == '1'; }();
        return v;
    }
    inline uint64_t nowUs()
    {
        return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
    }
    bool g_hashing = false;
    uint64_t g_samples = 0, g_frame = 0;
    uint32_t g_sp = 0;
    const uint8_t *g_ram = nullptr;
    std::vector<uint64_t> g_before;
    std::vector<uint8_t> g_watch;      // the pages ever seen written by a draw half (1 = watched)
    std::vector<uint32_t> g_list;      // the watched pages
    std::vector<uint8_t> g_shadow;     // their bytes as last compared
    std::vector<Label> g_stack;
    struct Agg
    {
        uint64_t words = 0;
        uint32_t cls[7] = {};
        std::map<std::string, uint32_t> fields;
    };
    // A word's class: 0 the walk's guest stack, 1 the lock memory (the isys link pool and free list, the display list's
    // groups and counters, an object's +8 / +0xc), 2 the display list's other words (its layer, the layer stack), 3 the isys
    // lock words, 4 module data (below the heap), 5 the heap (objects' draw data), 6 other.
    const char *const kClassNames[7] = {"stk", "lock", "dl", "isys", "module", "heap", "other"};
    int classOf(const Label &l, uint32_t a)
    {
        if (a + 0x4000u >= g_sp && a < g_sp + 0x200u)
            return 0;
        if ((a >= 0x0021B900u && a < 0x0026D990u) || (a >= 0x002132F8u && a < 0x00213340u) ||
            (l.obj && (a == l.obj + 8u || a == l.obj + 0xCu)))
            return 1;
        if ((a >= 0x002132D8u && a < 0x002132F8u) || (a >= 0x001E1000u && a < 0x001E1300u) || (a >= 0x0021B8E0u && a < 0x0021B900u))
            return 2;
        if (a >= 0x001E1300u && a < 0x001E1320u)
            return 3;
        if (a >= 0x01000000u && a < 0x01600000u)
            return 4;
        if (a >= 0x01600000u)
            return 5;
        return 6;
    }
    std::map<std::tuple<char, uint32_t, uint32_t>, Agg> g_agg;
    inline uint64_t pageHash(const uint8_t *p)
    {
        uint64_t h = 1469598103934665603ull;
        const uint64_t *w = reinterpret_cast<const uint64_t *>(p);
        for (uint32_t i = 0; i < kPage / 8u; ++i)
            h = (h ^ w[i]) * 1099511628211ull;
        return h;
    }
    inline uint32_t rd32(uint32_t a)
    {
        uint32_t v = 0;
        if (a && a < PS2_RAM_SIZE - 4u)
            std::memcpy(&v, g_ram + a, 4);
        return v;
    }
    std::string field(const Label &l, uint32_t a)
    {
        char b[32];
        if (a + 0x4000u >= g_sp && a < g_sp + 0x200u)
            return "stk";
        if (l.obj && a >= l.obj && a < l.obj + 0x400u)
            std::snprintf(b, sizeof b, "o+%03x", a - l.obj);
        else if (l.rec && a >= l.rec && a < l.rec + 0x200u)
            std::snprintf(b, sizeof b, "r+%03x", a - l.rec);
        else if (l.geo && a >= l.geo && a < l.geo + 0x300u)
            std::snprintf(b, sizeof b, "g+%03x", a - l.geo);
        else if (l.pkt && a >= l.pkt && a < l.pkt + 0x4000u)
            std::snprintf(b, sizeof b, "p+%04x", a - l.pkt);
        else
            std::snprintf(b, sizeof b, "%07x", a & ~0xFu);
        return b;
    }
    // The pages compared with the copy: every changed word to the label on top.
    void diff()
    {
        const Label &l = g_stack.empty() ? Label{'W', 0u, 0u, 0u, 0u, 0u, 0u} : g_stack.back();
        Agg *agg = nullptr;
        for (size_t i = 0; i < g_list.size(); ++i)
        {
            const uint8_t *now = g_ram + g_list[i] * kPage;
            uint8_t *old = &g_shadow[i * kPage];
            for (uint32_t c = 0; c < kPage; c += 64u)
            {
                if (std::memcmp(now + c, old + c, 64u) == 0)
                    continue;
                for (uint32_t w = c; w < c + 64u; w += 4u)
                    if (std::memcmp(now + w, old + w, 4u) != 0)
                    {
                        if (!agg)
                            agg = &g_agg[std::make_tuple(l.kind, l.site, l.target)];
                        ++agg->words;
                        ++agg->cls[classOf(l, g_list[i] * kPage + w)];
                        ++agg->fields[field(l, g_list[i] * kPage + w)];
                    }
                std::memcpy(old + c, now + c, 64u);
            }
        }
    }
    // The time since the last label change to the label on top.
    inline void tick(bool counted)
    {
        const uint64_t t = nowUs();
        const Label &l = g_stack.empty() ? Label{'W', 0u, 0u, 0u, 0u, 0u, 0u} : g_stack.back();
        auto &e = g_time[std::make_tuple(l.kind, l.site, l.target)];
        e.first += t - g_tLast;
        e.second += counted ? 1u : 0u;
        g_tLast = t;
    }
    inline void push(char kind, uint32_t site, uint32_t target, uint32_t obj = 0u, uint32_t rec = 0u)
    {
        if (g_attr)
            diff();
        if (g_timing)
            tick(false);
        Label l{kind, site, target, obj, rec, 0u, 0u};
        if (!obj && !g_stack.empty())
        {
            l.obj = g_stack.back().obj;
            l.rec = g_stack.back().rec;
        }
        if (l.rec)
        {
            l.geo = rd32(l.rec + 0x144u);
            l.pkt = rd32(l.geo + 0xCu);
        }
        g_stack.push_back(l);
    }
    inline void pop()
    {
        if (g_attr)
            diff();
        if (g_timing)
            tick(true);
        if (!g_stack.empty())
            g_stack.pop_back();
    }
    struct Scope
    {
        bool on;
        Scope(char kind, uint32_t site, uint32_t target, uint32_t obj = 0u, uint32_t rec = 0u) : on(g_on)
        {
            if (__builtin_expect(on, 0))
                push(kind, site, target, obj, rec);
        }
        void close()
        {
            if (__builtin_expect(on, 0))
            {
                pop();
                on = false;
            }
        }
        ~Scope() { close(); }
    };
    void begin(const uint8_t *rdram, uint64_t frame, uint32_t sp)
    {
        const int n = every();
        if (n <= 0 || frame % static_cast<uint64_t>(n) != 0u)
        {
            if (timesOn())
            {
                g_stack.clear();
                g_timing = g_on = true;
                g_tLast = nowUs();
            }
            return;
        }
        g_ram = rdram;
        g_frame = frame;
        g_sp = sp;
        if (g_watch.empty())
            g_watch.assign(kPages, 0u);
        g_hashing = (g_samples++ % 2u) == 0u || g_list.empty();
        if (g_hashing)
        {
            g_before.resize(kPages);
            for (uint32_t i = 0; i < kPages; ++i)
                g_before[i] = pageHash(rdram + i * kPage);
            return;
        }
        g_shadow.resize(g_list.size() * kPage);
        for (size_t i = 0; i < g_list.size(); ++i)
            std::memcpy(&g_shadow[i * kPage], rdram + g_list[i] * kPage, kPage);
        g_stack.clear();
        g_agg.clear();
        g_on = g_attr = true;
    }
    void end(const uint8_t *rdram)
    {
        if (g_timing)
        {
            tick(false);
            g_timing = g_on = false;
            g_stack.clear();
            if (++g_timeWalks % 300u == 0u)
            {
                std::vector<std::pair<uint64_t, std::tuple<char, uint32_t, uint32_t>>> v;
                uint64_t all = 0;
                for (const auto &kv : g_time)
                {
                    v.emplace_back(kv.second.first, kv.first);
                    all += kv.second.first;
                }
                std::sort(v.begin(), v.end(), [](const auto &x, const auto &y) { return x.first > y.first; });
                std::string line;
                char b[80];
                for (size_t i = 0; i < v.size() && i < 24u; ++i)
                {
                    std::snprintf(b, sizeof b, " %c%08x/%08x %.0f x%.1f", std::get<0>(v[i].second), std::get<1>(v[i].second), std::get<2>(v[i].second),
                                  v[i].first / 300.0, g_time[v[i].second].second / 300.0);
                    line += b;
                }
                std::fprintf(stderr, "[pf6x] frame %llu: draw half %.0f us a walk (self time by label, us, calls):%s\n",
                             (unsigned long long)sotc_decomp::g_gameFrame, all / 300.0, line.c_str());
                g_time.clear();
            }
            return;
        }
        if (g_hashing)
        {
            g_hashing = false;
            uint32_t added = 0u, changed = 0u;
            for (uint32_t i = 0; i < kPages; ++i)
                if (pageHash(rdram + i * kPage) != g_before[i])
                {
                    ++changed;
                    if (!g_watch[i] && g_list.size() < 2048u)
                    {
                        g_watch[i] = 1u;
                        g_list.push_back(i);
                        ++added;
                    }
                }
            std::fprintf(stderr, "[pf6w] frame %llu: hash: %u pages changed, %u new, %u watched\n", (unsigned long long)g_frame, changed, added,
                         static_cast<unsigned>(g_list.size()));
            return;
        }
        if (!g_on)
            return;
        g_stack.clear();
        diff();
        g_on = g_attr = false;
        uint64_t total = 0;
        for (const auto &kv : g_agg)
            total += kv.second.words;
        std::fprintf(stderr, "[pf6w] frame %llu: attribution: %llu words in %u watched pages, %u labels\n", (unsigned long long)g_frame,
                     (unsigned long long)total, static_cast<unsigned>(g_list.size()), static_cast<unsigned>(g_agg.size()));
        for (const auto &kv : g_agg)
        {
            std::vector<std::pair<uint32_t, std::string>> f;
            for (const auto &x : kv.second.fields)
                f.emplace_back(x.second, x.first);
            std::sort(f.begin(), f.end(), [](const auto &a, const auto &b) { return a.first > b.first; });
            std::string line = " |";
            char b[64];
            uint32_t rest = 0u;
            for (int c = 0; c < 7; ++c)
                if (kv.second.cls[c])
                {
                    std::snprintf(b, sizeof b, " %s=%u", kClassNames[c], kv.second.cls[c]);
                    line += b;
                }
            line += " |";
            for (size_t i = 0; i < f.size(); ++i)
            {
                if (i < 24u)
                {
                    std::snprintf(b, sizeof b, " %s x%u", f[i].second.c_str(), f[i].first);
                    line += b;
                }
                else
                    rest += f[i].first;
            }
            if (rest)
            {
                std::snprintf(b, sizeof b, " (+%u more)", rest);
                line += b;
            }
            std::fprintf(stderr, "[pf6w] frame %llu %c site %08x target %08x words %llu:%s\n", (unsigned long long)g_frame, std::get<0>(kv.first),
                         std::get<1>(kv.first), std::get<2>(kv.first), (unsigned long long)kv.second.words, line.c_str());
        }
    }
}

namespace layout_clip
{
    void clip(uint8_t *block, R5900Context *c, PS2Runtime *rt); // (layout_clip.cpp: ClipLayoutObjModel)
}
namespace layout_disp
{
    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt); // (layout_disp.cpp: DispLayoutObjModel)
}

namespace decomp_prefetch
{
    void aheadClip(const uint8_t *rdram, uint32_t object);
    void aheadWalkClip(const uint8_t *rdram, uint32_t object);
    void aheadWalkDisp(const uint8_t *rdram, uint32_t object);
    // Round PAR1 (docs/par1.md): the records' lines made on a worker while the walk runs, joined at its end.
    void walkBegin();
    void walkEnd();
    struct WalkScope
    {
        WalkScope() { walkBegin(); }
        ~WalkScope() { walkEnd(); }
        WalkScope(const WalkScope &) = delete;
        WalkScope &operator=(const WalkScope &) = delete;
    };
}

namespace sotc_native
{
    void x3WakeFlush(); // round X3 (x3_draw.h kWakePart)
}

namespace s8cloth
{
    void displayJoin(); // round S8 (s8_cloth.cpp): the cloth jobs joined before the display walk
}

namespace decomp_walk
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kWalk = 0x010F52C8u, kClip = 0x010F4890u, kDisp = 0x010F5920u;
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kUpdateSimple = 0x010EED58u, kAddSortObj = 0x0110DC20u;
    constexpr uint32_t kGraphFsEffectReset = 0x0108FCC8u, kSetEnviroment = 0x010998B8u, kLightPass = 0x010F4FB8u;
    constexpr uint32_t kClassTable = 0x01194070u;
    // The display's globals (lui 0x119 - ...).
    constexpr uint32_t kGroupBase = 0x0118CB20u, kWalkOn = 0x0118CB00u, kSortList = 0x0118CB08u, kSortList2 = 0x0118CB0Cu;
    constexpr uint32_t kStripsOff = 0x0118CAF8u;

    struct Ram
    {
        uint8_t *rdram;
        static bool ok(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && bytes <= PS2_RAM_SIZE - a; }
        uint8_t *p(uint32_t a) const
        {
            lines67::touch(a);
            return rdram + (a & PS2_RAM_MASK);
        }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, p(a), 4);
            return v;
        }
        int32_t s32(uint32_t a) const { return static_cast<int32_t>(u32(a)); }
        int8_t s8(uint32_t a) const { return static_cast<int8_t>(*p(a)); }
        uint8_t u8(uint32_t a) const { return *p(a); }
        int16_t s16(uint32_t a) const
        {
            int16_t v;
            std::memcpy(&v, p(a), 2);
            return v;
        }
        uint64_t u64(uint32_t a) const
        {
            uint64_t v;
            std::memcpy(&v, p(a), 8);
            return v;
        }
        float f32(uint32_t a) const
        {
            float v;
            std::memcpy(&v, p(a), 4);
            return v;
        }
        __m128 q(uint32_t a) const
        {
            __m128 v;
            std::memcpy(&v, p(a & ~0xFu), 16);
            return v;
        }
        __m128i qi(uint32_t a) const
        {
            __m128i v;
            std::memcpy(&v, p(a & ~0xFu), 16);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const { std::memcpy(p(a), &v, 4); }
        void put8(uint32_t a, uint8_t v) const { *p(a) = v; }
        void put64(uint32_t a, uint64_t v) const { std::memcpy(p(a), &v, 8); }
        void putf(uint32_t a, float v) const { std::memcpy(p(a), &v, 4); }
        void putq(uint32_t a, __m128 v) const { std::memcpy(p(a & ~0xFu), &v, 16); }
        void putqi(uint32_t a, __m128i v) const { std::memcpy(p(a & ~0xFu), &v, 16); }
    };

    // VU0 helpers, as the generated code spells the macro instructions.
    const __m128 kAll = _mm_castsi128_ps(_mm_set1_epi32(-1)), kXyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)),
                 kX = _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1)), kY = _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, 0)),
                 kZ = _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0)), kW = _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0));
    template <int L>
    inline __m128 lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    inline __m128 sel(__m128 old, __m128 v, __m128 mask) { return _mm_blendv_ps(old, v, mask); }

    // vmulax / vmadday / vmaddaz / vmaddw.xyzw: c0..c3 weighted by v's x, y, z, w (acc: the third sum).
    inline __m128 apply(const __m128 c[4], __m128 v, __m128 &acc)
    {
        acc = PS2_VMUL(c[0], lane<0>(v));
        acc = PS2_VADD(acc, PS2_VMUL(c[1], lane<1>(v)));
        acc = PS2_VADD(acc, PS2_VMUL(c[2], lane<2>(v)));
        return PS2_VADD(acc, PS2_VMUL(c[3], lane<3>(v)));
    }

    // Runs recompiled code until it returns to ra with sp (a fallback, or a
    // guest call): what sotc_decomp::callGuest does, from any pc.
    void runToReturn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, PS2Runtime::RecompiledFunction fn, uint32_t ra, uint32_t sp)
    {
        fn(rdram, ctx, runtime);
        while (!(ctx->pc == ra && GPR_U32(ctx, 29) == sp))
        {
            PS2Runtime::RecompiledFunction next = runtime->guestFunctionAt(ctx->pc);
            if (!next)
                break;
            next(rdram, ctx, runtime);
        }
    }

    // A function's recompiled code from its entry, run to its return (the
    // registers as at the entry): the rare cases of a native called straight
    // from another native.
    void fallback(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address)
    {
        const uint32_t ra = GPR_U32(ctx, 31), sp = GPR_U32(ctx, 29);
        ctx->pc = address;
        runToReturn(rdram, ctx, runtime, sotc_decomp::recompiled(address), ra, sp);
    }

    struct G
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        Ram m;
        G(uint8_t *r, R5900Context *c, PS2Runtime *rt) : rdram(r), ctx(c), runtime(rt), m{r} {}

        void a(int reg, uint32_t v) const { SET_GPR_S32(ctx, reg, static_cast<int32_t>(v)); }
        uint32_t v0() const { return GPR_U32(ctx, 2); }
        // A jal / jalr at `site`: the callee from the frame at sp, run to its return.
        void call(uint32_t target, uint32_t site, uint32_t sp) const
        {
            const pf6a::Scope pf6('c', site, target); // round PF6 (SOTC_PF6_ATTR)
            sotc_decomp::callGuest(rdram, ctx, runtime, target, site + 8u, sp);
        }
        // A jal into the boot ELF (relocated: its target read from the code).
        void callRel(uint32_t site, uint32_t sp) const { call(sotc_decomp::jalTarget(rdram, site), site, sp); }
        // A call to one of this file's natives: straight to it when the table
        // holds it (not under a difftest check, SOTC_DECOMP_SKIP, SOTC_AB's old
        // half or a profiler probe), else through the table.
        void callNative(PS2Runtime::RecompiledFunction fn, uint32_t target, uint32_t site, uint32_t sp) const
        {
            if (runtime->guestFunctionAt(target) != fn)
                return call(target, site, sp);
            const pf6a::Scope pf6('n', site, target); // round PF6 (SOTC_PF6_ATTR)
            SET_GPR_U32(ctx, 31, site + 8u);
            SET_GPR_U32(ctx, 29, sp);
            ctx->pc = target;
            fn(rdram, ctx, runtime);
        }
    };

    // Round T3fix: the walk's orientation (plain float, t3::billboardAxes / quatMul / transform) on its quadwords.
    inline t3::Vec4 t3q(const Ram m, uint32_t a)
    {
        t3::Vec4 v;
        std::memcpy(&v, m.p(a & ~0xFu), 16);
        return v;
    }
    inline void t3putq(const Ram m, uint32_t a, const t3::Vec4 &v) { std::memcpy(m.p(a & ~0xFu), &v, 16); }

    // GetLayoutClass (decomp_layout.cpp) for its plain cases; a guest call for the others.
    // Round 49: the plain cases inline at the callers (it was a call with G
    // copied through the stack, ~25 instructions, ~700 times a frame), the
    // guest call out of line. Same reads, same result: no switch.
    __attribute__((noinline)) uint32_t layoutClassCall(const G &g, uint32_t object, uint32_t site, uint32_t sp)
    {
        // Round T3fix: the script / camera / light objects' class with no guest call (SOTC_T3=0: the guest call).
        uint32_t cls;
        if (t3view::on() && t3view::layoutClass(g.rdram, object, cls))
            return cls;
        static sotc_decomp::NativeCount count("layoutClassCall");
        count.hit();
        g.a(4, object);
        g.call(kGetLayoutClass, site, sp);
        return g.v0();
    }
    inline __attribute__((always_inline)) uint32_t layoutClass(const G &g, uint32_t object, uint32_t site, uint32_t sp)
    {
        const uint32_t index = static_cast<uint32_t>(g.m.u8(object + 8u)) - 9u;
        if (index >= 0xEu)
            return 0u;
        const uint32_t target = g.m.u32(kClassTable + index * 4u);
        if (__builtin_expect(target == 0x010F1A58u, 1))
            return object + 0x20u;
        if (target == 0x010F1A98u)
            return object + 0x90u;
        if (target == 0x010F1AA0u)
            return 0u;
        return layoutClassCall(g, object, site, sp);
    }
    // Round R1 (r1sort, SOTC_R1SORT; docs/native_r1.md): AddSortObj from the display walk as host code
    // (decomp_dl::addSortHost: the typed sort list / nodes, no context, no table call). `guest` is the old call
    // (the arguments into a0 / a1 and callGuest at the site), used when the switch is off and when the host version
    // declines an address.
    namespace r1sort
    {
        template <class Guest>
        inline void add(uint8_t *rdram, uint32_t list, uint32_t obj, Guest &&guest)
        {
            if (sotc_decomp::switchOn(sotc_decomp::kR1Sort))
            {
                if (__builtin_expect(decomp_dl::addSortHost(rdram, list, obj), 1))
                    return;
            }
            guest();
        }
    }
    // GetCharacterClass (0x10c0a70): types 9 and 0x16.
    inline uint32_t characterClass(const Ram m, uint32_t object)
    {
        const uint8_t type = m.u8(object + 8u);
        return (type == 9u || type == 0x16u) ? object + 0x90u : 0u;
    }
    // GetGeoDispClass (0x10ed688): type 0x24.
    inline uint32_t geoDispClass(const Ram m, uint32_t object) { return m.u8(object + 8u) == 0x24u ? object + 0x20u : 0u; }

    // The sort lists (decomp_sortlist.cpp's GetNextSortObj / ClearSortList, GetFirstSortObj).
    // Round 140 (sort140, SOTC_SORT140, default on; A/B `sort140`): the sort lists' bucket arrays (~1000 buckets,
    // a few dozen used) as host words. The clears, the order copies and the scans for the next non-empty
    // bucket did ~8-15 host instructions a bucket with the list's count and array read again each one (two
    // clears, two order copies and two scans a walk: Vita3K's sampler 1.2% of the game thread in sortOrder
    // and clearSortList alone). The same words are read and written, the same values left: the array in
    // plain RAM and away from the list's own words (+0 .. +0x14) or the per-bucket code as before.
    namespace sort140
    {
        typedef uint32_t __attribute__((may_alias)) AliasU32;
        inline AliasU32 *words(const Ram m, uint32_t list, uint32_t buckets, int32_t count)
        {
            if (count <= 0 || count > 0x10000 || (buckets & 3u) || !sotc_decomp::sort140On())
                return nullptr;
            const uint32_t bytes = static_cast<uint32_t>(count) * 4u;
            if (!Ram::ok(buckets, bytes) || !Ram::ok(list, 0x14u) || (list < buckets + bytes && buckets < list + 0x14u))
                return nullptr;
            return reinterpret_cast<AliasU32 *>(m.rdram + buckets);
        }
        // The first i in [from, count) whose word is nonzero (count when none).
        inline int32_t scanFast(const AliasU32 *w, int32_t from, int32_t count)
        {
            int32_t i = from;
            for (; i + 8 <= count; i += 8)
                if ((w[i] | w[i + 1] | w[i + 2] | w[i + 3] | w[i + 4] | w[i + 5] | w[i + 6] | w[i + 7]) != 0u)
                    break;
            for (; i < count; ++i)
                if (w[i] != 0u)
                    return i;
            return count;
        }
        inline int32_t scan(const AliasU32 *w, int32_t from, int32_t count) { return scanFast(w, from, count); }
    }
    void clearSortList(const Ram m, uint32_t list)
    {
        if (sort140::AliasU32 *w = sort140::words(m, list, m.u32(list), m.s32(list + 4u)))
        {
            // (stores in the loop, not memset: Vita3K's sceClibMemset is an HLE call)
            const int32_t count = m.s32(list + 4u);
            int32_t i = 0;
            uint8_t *b = reinterpret_cast<uint8_t *>(const_cast<uint32_t *>(w));
            const __m128i zero = _mm_setzero_si128();
            for (; i + 8 <= count; i += 8)
            {
                _mm_storeu_si128(reinterpret_cast<__m128i *>(b + i * 4), zero);
                _mm_storeu_si128(reinterpret_cast<__m128i *>(b + i * 4 + 16), zero);
            }
            for (; i < count; ++i)
                w[i] = 0u;
            m.put32(list + 0x10u, 0u);
            return;
        }
        if (0 < m.s32(list + 4u))
            for (int32_t i = 0; i < m.s32(list + 4u); ++i)
                m.put32(m.u32(list) + static_cast<uint32_t>(i) * 4u, 0u);
        m.put32(list + 0x10u, 0u);
    }
    uint32_t firstSortObj(const Ram m, uint32_t list)
    {
        const int32_t count = m.s32(list + 4u);
        if (count <= 0)
            return 0u;
        m.put32(list + 0x10u, 0u);
        const uint32_t buckets = m.u32(list);
        if (const sort140::AliasU32 *w = sort140::words(m, list, buckets, count))
        {
            // The original stores each index it moves to: the bucket found, or count - 1 (none past 0).
            const int32_t i = sort140::scan(w, 0, count);
            if (i != 0)
                m.put32(list + 0x10u, static_cast<uint32_t>(i < count ? i : count - 1));
            return i < count ? w[i] : 0u;
        }
        uint32_t result = m.u32(buckets);
        for (int32_t index = 1; result == 0u; ++index)
        {
            if (!(index < count))
                return 0u;
            m.put32(list + 0x10u, static_cast<uint32_t>(index));
            result = m.u32(buckets + static_cast<uint32_t>(index) * 4u);
        }
        return result;
    }
    uint32_t nextSortObj(const Ram m, uint32_t list, uint32_t current)
    {
        if (current == 0u)
            return firstSortObj(m, list);
        uint32_t result = m.u32(current + 8u);
        if (result != 0u)
            return result;
        const int32_t count = m.s32(list + 4u);
        const uint32_t buckets = m.u32(list);
        int32_t index = m.s32(list + 0x10u);
        if (index >= -1 && index < count)
            if (const sort140::AliasU32 *w = sort140::words(m, list, buckets, count))
            {
                index = sort140::scan(w, index + 1, count);
                result = index < count ? w[index] : 0u;
                m.put32(list + 0x10u, static_cast<uint32_t>(index));
                return result;
            }
        for (;;)
        {
            ++index;
            if (index == count)
                break;
            result = m.u32(buckets + static_cast<uint32_t>(index) * 4u);
            if (result != 0u)
                break;
        }
        m.put32(list + 0x10u, static_cast<uint32_t>(index));
        return result;
    }

    // isysGroupForNext (decomp_group.cpp): the next entry of a group chain
    // not being deleted whose object is not hidden, the iteration counts
    // moved on; false when something is outside main RAM (nothing written).
    constexpr uint32_t kEntries = 0x0021B900u;
    bool groupNext(const Ram m, uint32_t entry, uint32_t &result)
    {
        if (!Ram::ok(entry, 0x10u))
            return false;
        const uint32_t current = m.u32(entry);
        uint32_t index = static_cast<uint16_t>(m.u32(entry + 0xCu) >> 16);
        for (uint32_t steps = 0;; ++steps)
        {
            if (index == 0u)
            {
                result = 0u;
                return true;
            }
            const uint32_t e = kEntries + index * 24u;
            if (!Ram::ok(e, 0x10u) || steps > 0x10000u)
                return false;
            if (m.u8(e + 0xCu) != 0u)
            {
                index = static_cast<uint16_t>(m.u32(e + 0xCu) >> 16);
                continue;
            }
            const uint32_t object = m.u32(e);
            if (!Ram::ok(object, 0xCu) || !Ram::ok(current, 0xAu))
                return false;
            if ((m.u8(object + 0xAu) & 1u) != 0u)
            {
                index = static_cast<uint16_t>(m.u32(e + 0xCu) >> 16);
                continue;
            }
            m.put8(current + 9u, static_cast<uint8_t>(m.u8(current + 9u) - 1u));
            m.put8(object + 9u, static_cast<uint8_t>(m.u8(object + 9u) + 1u));
            result = e;
            return true;
        }
    }

    // ---- Round 67 (SOTC_WALK67): the walk's own lines asked for ahead ----
    // Only reads and PLDs: nothing here is written or called, and every
    // decision the walk makes reads the same words as before.
    inline void ask(const Ram m, uint32_t a)
    {
        lines67::pref(a);
        __builtin_prefetch(m.rdram + (a & PS2_RAM_MASK));
    }
    // GetLayoutClass's plain cases without a call (0 for the others).
    inline uint32_t layoutClassHint(const Ram m, uint32_t object)
    {
        const uint32_t index = static_cast<uint32_t>(m.u8(object + 8u)) - 9u;
        if (index >= 0xEu)
            return 0u;
        const uint32_t target = m.u32(kClassTable + index * 4u);
        return target == 0x010F1A58u ? object + 0x20u : target == 0x010F1A98u ? object + 0x90u : 0u;
    }
    // A sort list's nodes in GetNextSortObj's order, read without its
    // writes (the bucket index at +0x10 is kept here): the passes over it
    // ask for their next nodes' lines from this copy.
    void sortOrder(const Ram m, uint32_t list, std::vector<uint32_t> &out)
    {
        out.clear();
        const int32_t count = m.s32(list + 4u);
        const uint32_t buckets = m.u32(list);
        if (count <= 0 || count > 0x10000 || !Ram::ok(buckets, static_cast<uint32_t>(count) * 4u))
            return;
        if (const sort140::AliasU32 *w = sort140::words(m, list, buckets, count))
        {
            for (int32_t index = sort140::scan(w, 0, count); index < count && out.size() < 4096u; index = sort140::scan(w, index + 1, count))
                for (uint32_t node = w[index]; node != 0u && out.size() < 4096u; node = m.u32(node + 8u))
                {
                    if (!Ram::ok(node, 0x10u))
                        break;
                    out.push_back(node);
                }
            return;
        }
        for (int32_t index = 0; index < count && out.size() < 4096u; ++index)
            for (uint32_t node = m.u32(buckets + static_cast<uint32_t>(index) * 4u); node != 0u && out.size() < 4096u; node = m.u32(node + 8u))
            {
                if (!Ram::ok(node, 0x10u))
                    break;
                out.push_back(node);
            }
    }
    // The stages ahead of node k of a pass over `order`: the node's line 6
    // on, its object's type and class lines 3 on (the node read: asked for 3
    // turns ago), the class's +0x144 target's +0x260 word and the draw's
    // class words 1 on (the object's lines asked for 2 turns ago).
    void sortAhead(const Ram m, const std::vector<uint32_t> &order, size_t k, bool draw)
    {
        if (k == 0)
        {
            for (size_t i = 0; i < 6u && i < order.size(); ++i)
                ask(m, order[i]);
        }
        if (k + 6u < order.size())
            ask(m, order[k + 6u]);
        if (k + 3u < order.size())
        {
            const uint32_t obj = m.u32(order[k + 3u]);
            if (Ram::ok(obj, 0x200u))
            {
                ask(m, obj + 8u);
                ask(m, obj + 0x160u);
                ask(m, obj + 0x1D0u);
            }
        }
        if (k + 1u < order.size())
        {
            const uint32_t obj = m.u32(order[k + 1u]);
            if (Ram::ok(obj, 0x200u))
                if (const uint32_t lc = layoutClassHint(m, obj))
                {
                    const uint32_t geo = m.u32(lc + 0x144u);
                    if (Ram::ok(geo, 0x268u))
                        ask(m, geo + 0x260u);
                    if (draw)
                    {
                        const uint32_t cls = m.u32(lc + 0x140u);
                        if (Ram::ok(cls, 0xE8u))
                            ask(m, cls + 0xD0u);
                    }
                }
        }
    }
    // The group chain kAhead entries on (isysGroupForNext's entries: +0xc's
    // high half the next index, +0 the object).
    struct GroupRunner
    {
        uint32_t entry = 0u;
        void step(const Ram m)
        {
            if (!entry)
                return;
            const uint32_t index = static_cast<uint16_t>(m.u32(entry + 0xCu) >> 16);
            entry = index ? kEntries + index * 24u : 0u;
            if (!entry || !Ram::ok(entry, 0x18u))
            {
                entry = 0u;
                return;
            }
            ask(m, entry);
            ask(m, entry + 0x17u);
        }
    };


    // ---- Round 79's measurement (SOTC_WALK79_LOG=1): the walk's time by step and callee ----
    namespace wprof
    {
        A9S_HOIST(bool, a9s_decomp_walk_v_599, ps2_diag::env("SOTC_WALK79_LOG") && std::atoi(ps2_diag::env("SOTC_WALK79_LOG")) != 0); // round A9 sweep (a9sweep.h)
        inline bool on()
        {
            return A9S_VAL(::a9sweep::on(), a9s_decomp_walk_v_599, bool, ps2_diag::env("SOTC_WALK79_LOG") && std::atoi(ps2_diag::env("SOTC_WALK79_LOG")) != 0);
        }
        struct Slot
        {
            char kind;
            uint32_t target;
            uint64_t t, n;
        };
        static Slot g_slots[256];
        static int g_used = 0;
        static uint64_t g_phase[8], g_cnt[8], g_frames = 0;
        inline void add(char kind, uint32_t target, uint64_t dt)
        {
            for (int i = 0; i < g_used; ++i)
                if (g_slots[i].kind == kind && g_slots[i].target == target)
                {
                    g_slots[i].t += dt;
                    ++g_slots[i].n;
                    return;
                }
            if (g_used < 256)
                g_slots[g_used++] = {kind, target, dt, 1u};
        }
        inline uint64_t now() { return on() ? sotc_prof::ticks() : 0u; }
        void report()
        {
            if (++g_frames % 120u)
                return;
#ifdef PLATFORM_VITA
            const double k = 1.0 / 1000.0 / 120.0;
#else
            const double k = 1.0 / 1e6 / 120.0;
#endif
            std::fprintf(stderr, "[walk79] frames %llu: all %.2f grp %.2f copy %.2f light %.2f draw %.2f ms | objs %.1f layout %.1f geo %.1f shown %.1f drawn %.1f\n",
                         (unsigned long long)g_frames, g_phase[0] * k, g_phase[1] * k, g_phase[2] * k, g_phase[3] * k, g_phase[4] * k,
                         g_cnt[0] / 120.0, g_cnt[1] / 120.0, g_cnt[2] / 120.0, g_cnt[3] / 120.0, g_cnt[4] / 120.0);
            std::sort(g_slots, g_slots + g_used, [](const Slot &a, const Slot &b) { return a.t > b.t; });
            std::string line = "[walk79] sites:";
            for (int i = 0; i < g_used && i < 40; ++i)
            {
                char b[64];
                std::snprintf(b, sizeof b, " %c%08x %.2f/x%.1f", g_slots[i].kind, g_slots[i].target, g_slots[i].t * k, g_slots[i].n / 120.0);
                line += b;
            }
            std::fprintf(stderr, "%s\n", line.c_str());
            g_used = 0;
            for (auto &v : g_phase)
                v = 0;
            for (auto &v : g_cnt)
                v = 0;
        }
    }

    // ---- Round C2 (c2scene; c2scene.h; on with W1 since round F1 deleted SOTC_C2SCENE): the display group as a host scene list ----
    // The group pass records what it read anyway (entry, object, layout class, geometry record, geometry, whether
    // round 140's helper may clip it) in the walk's order; at the pass's end the record becomes `last` (a walk that
    // goes to the recompiled code midway keeps the previous one). Used only for round 140's helper list and for
    // prefetches (c2scene.h): no guest read, write or decision depends on it.
    namespace c2
    {
        using c2scene::Obj;
        std::vector<Obj> g_last, g_build;
        bool g_walkOn = false;   // this walk runs with the switch on (latched at its start)
        bool g_fromScene = false; // round 140's list of this walk came from the scene
        int g_log = -1;
        struct Stats
        {
            uint64_t walks = 0, complete = 0, scenePosts = 0, chainPosts = 0, listed = 0, objects = 0, layout = 0, linesAvoided = 0;
            uint64_t grpSync = 0, grpMiss = 0, initSync = 0, initMiss = 0, lightSync = 0, lightMiss = 0, asks = 0, stale = 0;
            uint64_t takeDc = 0;
        };
        Stats g_st;
        int logEvery()
        {
            if (__builtin_expect(g_log < 0, 0))
            {
                const char *e = ps2_diag::env("SOTC_C2SCENE_LOG");
                g_log = e ? std::atoi(e) : 0;
                if (g_log < 0)
                    g_log = 0;
            }
            return g_log;
        }
        inline void askLine(const uint8_t *rdram, uint32_t a)
        {
            lines67::pref(a);
            __builtin_prefetch(rdram + (a & PS2_RAM_MASK));
        }
        // The prefetch level (round F1: a constant, SOTC_C2SCENE_PF is gone): 2 with W1's scene (the console has no hardware
        // prefetcher), else 0. Levels: 0 the helper list only, 1 + the group pass's prefetch, 2 + InitLayoutObjMatrix's and
        // the light pass's first walk's (p1 had all three: ~0.4 ms a frame slower in Vita3K, the PLDs' bookkeeping; p2 with
        // level 1: -0.09 +- 0.09 ms pooled. Vita3K models no cache, so 1 / 2 are left for a console A/B of their own).
        signed char g_pf = -1;
        int pfLevel()
        {
            if (__builtin_expect(g_pf < 0, 0))
            {
                g_pf = static_cast<signed char>(w1::part(w1::kScene) ? 2 : 0);
            }
            return g_pf;
        }
        void begin(uint32_t group)
        {
            g_walkOn = true;
            g_fromScene = false;
            g_build.clear();
            (void)group; // (round NB25: the group was kept only for lastGroup(), which nothing called)
            ++g_st.walks;
        }
        inline void note(uint32_t entry, uint32_t object, uint32_t lc, uint32_t rec, uint32_t geo, uint32_t flags)
        {
            if (g_build.size() < 4096u)
                g_build.push_back({entry, object, lc, rec, geo, flags});
        }
        // The light pass's lookup: a sort node (a layout object's geometry record, a geodisp's class) -> its record.
        constexpr uint32_t kHash = 2048u;
        uint32_t g_hashKey[kHash];
        uint16_t g_hashIdx[kHash];
        std::vector<uint32_t> g_hashUsed;
        inline uint32_t slotOf(uint32_t node) { return ((node >> 4) * 2654435761u) >> 21; }
        void hashBuild()
        {
            for (const uint32_t s : g_hashUsed)
                g_hashIdx[s] = 0;
            g_hashUsed.clear();
            for (size_t i = 0; i < g_last.size(); ++i)
            {
                const uint32_t node = g_last[i].rec;
                if (!node)
                    continue;
                uint32_t s = slotOf(node);
                for (uint32_t probe = 0; probe < 16u; ++probe, s = (s + 1u) & (kHash - 1u))
                {
                    if (g_hashIdx[s] == 0)
                    {
                        g_hashKey[s] = node;
                        g_hashIdx[s] = static_cast<uint16_t>(i + 1u);
                        g_hashUsed.push_back(s);
                        break;
                    }
                    if (g_hashKey[s] == node)
                        break;
                }
            }
        }
        inline int hashFind(uint32_t node)
        {
            uint32_t s = slotOf(node);
            for (uint32_t probe = 0; probe < 16u; ++probe, s = (s + 1u) & (kHash - 1u))
            {
                if (g_hashIdx[s] == 0)
                    return -1;
                if (g_hashKey[s] == node)
                    return static_cast<int>(g_hashIdx[s]) - 1;
            }
            return -1;
        }
        bool g_hashOk = false; // the hash indexes this walk's scene (the light pass runs inside the walk)
        void report();
        // The group pass ended normally: this walk's record is the scene.
        void complete()
        {
            g_last.swap(g_build);
            g_build.clear();
            ++g_st.complete;
            if (logEvery() > 0)
            {
                g_st.objects += g_last.size();
                for (const Obj &o : g_last)
                    g_st.layout += (o.flags & c2scene::kLayout) ? 1u : 0u;
            }
            if (pfLevel() >= 2)
            {
                hashBuild();
                g_hashOk = true;
            }
        }
        void end()
        {
            g_walkOn = false;
            g_hashOk = false;
            report();
        }
        // The lines the old helper list's chain walk read for one object (the entry, the object; a layout object's
        // class lines and its record's callbacks), counted for the [c2scene] line's traffic estimate.
        inline uint32_t chainLines(const Obj &o) { return (o.flags & c2scene::kLayout) ? 5u : 2u; }

        // A walk over the group (the pass, InitLayoutObjMatrix): its turn at `object` moves the cursor into the
        // scene (searched up to 8 records on), and the records 1..4 on are asked for (the first turn or after a
        // resync the whole window, then the one entering it).
        constexpr size_t kAhead = 4u;
        template <class Lines>
        inline bool ahead(c2scene::Ahead &a, uint32_t object, Lines &&lines)
        {
            const std::vector<Obj> &s = g_last;
            size_t at = a.cursor;
            if (at >= s.size() || s[at].object != object)
            {
                at = ~size_t(0);
                for (size_t i = a.cursor, e = std::min(s.size(), a.cursor + 8u); i < e; ++i)
                    if (s[i].object == object)
                    {
                        at = i;
                        break;
                    }
                if (at == ~size_t(0))
                {
                    a.synced = false;
                    return false;
                }
            }
            a.cursor = at + 1u;
            const size_t from = a.synced ? std::max(a.asked, at + 1u) : at + 1u;
            const size_t to = std::min(s.size(), at + 1u + kAhead);
            for (size_t i = from; i < to; ++i)
                lines(s[i]);
            a.asked = std::max(from, to);
            a.synced = true;
            return true;
        }
        // The group pass: the entry (24 bytes), the object's type line, the class's +0x140 / +0x1b6 lines, the
        // geometry record's keys (+0x20) and callbacks (+0xd8), the geometry's flags (+0x260).
        bool groupAhead(const uint8_t *rdram, c2scene::Ahead &a, uint32_t object)
        {
            const bool ok = ahead(a, object, [&](const Obj &o)
                                  {
                                      askLine(rdram, o.entry);
                                      askLine(rdram, o.object + 8u);
                                      askLine(rdram, o.rec + 0xD8u);
                                      if (o.lc)
                                      {
                                          askLine(rdram, o.lc + 0x140u);
                                          askLine(rdram, o.lc + 0x1B6u);
                                          askLine(rdram, o.geo + 0x260u);
                                      }
                                  });
            if (logEvery() > 0)
                ++(ok ? g_st.grpSync : g_st.grpMiss);
            return ok;
        }
        // InitLayoutObjMatrix: the entry, the object's type line, the class's +0x144 line, the geometry's +0xc and
        // +0x260 words.
        void initAhead(const uint8_t *rdram, c2scene::Ahead &a, uint32_t object)
        {
            const bool ok = ahead(a, object, [&](const Obj &o)
                                  {
                                      askLine(rdram, o.entry);
                                      askLine(rdram, o.object + 8u);
                                      if (o.lc)
                                      {
                                          askLine(rdram, o.lc + 0x144u);
                                          askLine(rdram, o.geo + 0x260u);
                                      }
                                  });
            if (logEvery() > 0)
                ++(ok ? g_st.initSync : g_st.initMiss);
        }
        // The light pass: the sort list's nodes in order (read without the list's index writes) with their scene
        // records; each walk's turn asks for the nodes 4 on (node, object type, class +0x140 and +0x198 lines,
        // geometry +0 / +0x260, the record's light callback +0xe0; a geodisp's class callback).
        std::vector<uint32_t> g_order;
        std::vector<int> g_orderRec;
        size_t g_lCursor[4] = {}, g_lAsked[4] = {};
        bool g_lSynced[4] = {}, g_lightOn = false;
        void lightLines(const uint8_t *rdram, size_t k)
        {
            const int r = g_orderRec[k];
            if (r < 0)
                return;
            const Obj &o = g_last[static_cast<size_t>(r)];
            askLine(rdram, o.object + 8u);
            askLine(rdram, g_order[k] + 0xE0u);
            if (o.lc)
            {
                askLine(rdram, o.lc + 0x140u);
                askLine(rdram, o.geo + 0x260u);
            }
        }
        void lightBegin(const uint8_t *rdram, uint32_t list)
        {
            g_lightOn = false;
            if (!g_walkOn || !g_hashOk || pfLevel() < 2 || !Ram::ok(list, 0x14u))
                return;
            const Ram m{const_cast<uint8_t *>(rdram)};
            g_order.clear();
            g_orderRec.clear();
            // The bucket heads first (their node lines asked for together), then the chains.
            const int32_t count = m.s32(list + 4u);
            const uint32_t buckets = m.u32(list);
            const sort140::AliasU32 *w = sort140::words(m, list, buckets, count);
            if (!w)
                return;
            static std::vector<uint32_t> heads;
            heads.clear();
            for (int32_t i = sort140::scanFast(w, 0, count); i < count && heads.size() < 4096u; i = sort140::scanFast(w, i + 1, count))
            {
                heads.push_back(w[i]);
                if (Ram::ok(w[i], 0x10u))
                    __builtin_prefetch(rdram + w[i]);
            }
            for (const uint32_t h : heads)
                for (uint32_t node = h; node != 0u && g_order.size() < 4096u; node = m.u32(node + 8u))
                {
                    if (!Ram::ok(node, 0x100u))
                        break;
                    g_order.push_back(node);
                    g_orderRec.push_back(hashFind(node));
                }
            for (int i = 0; i < 4; ++i)
                g_lCursor[i] = g_lAsked[i] = 0, g_lSynced[i] = false;
            g_lightOn = true;
        }
        void lightAhead(const uint8_t *rdram, int walk, uint32_t node)
        {
            if (!g_lightOn)
                return;
            size_t &cur = g_lCursor[walk & 3];
            size_t at = cur;
            // (walks 2 and 3 over round S23's host list skip the nodes that are not layout objects: up to 64 on)
            if (at >= g_order.size() || g_order[at] != node)
            {
                at = ~size_t(0);
                for (size_t i = cur, e = std::min(g_order.size(), cur + 64u); i < e; ++i)
                    if (g_order[i] == node)
                    {
                        at = i;
                        break;
                    }
                if (at == ~size_t(0))
                {
                    g_lSynced[walk & 3] = false;
                    g_st.lightMiss += logEvery() > 0;
                    return;
                }
            }
            g_st.lightSync += logEvery() > 0;
            cur = at + 1u;
            size_t &asked = g_lAsked[walk & 3];
            const size_t from = g_lSynced[walk & 3] ? std::max(asked, at + 1u) : at + 1u;
            const size_t to = std::min(g_order.size(), at + 1u + kAhead);
            for (size_t i = from; i < to; ++i)
                lightLines(rdram, i);
            asked = std::max(from, to);
            g_lSynced[walk & 3] = true;
        }
        void lightEnd() { g_lightOn = false; }
    }

    // (Round F1: round 140's clip helper, clip140 / SOTC_CLIP140, deleted: it declined whenever D1NATIVE was on, the default.)

    namespace c2
    {
        // SOTC_C2SCENE_LOG=<walks>: a [c2scene] line every that many walks.
        void report()
        {
            const int every = logEvery();
            if (every <= 0 || g_st.walks % static_cast<uint64_t>(every) != 0u)
                return;
            const double w = static_cast<double>(every);
            const Stats &t = g_st;
            std::fprintf(stderr,
                         "[c2scene] walks %llu: complete %.2f, scene %.1f objects (%.1f layout), helper list from the scene %.2f (%.1f objects) / chain %.2f, "
                         "chain lines not read %.0f (%.0f bytes), group pass synced %.1f missed %.1f, init synced %.1f missed %.1f, light synced %.1f missed %.1f, "
                         "prefetch level %d\n",
                         (unsigned long long)t.walks, t.complete / w, t.objects / w, t.layout / w, t.scenePosts / w, t.listed / w, t.chainPosts / w,
                         t.linesAvoided / w, t.linesAvoided * 32.0 / w, t.grpSync / w, t.grpMiss / w, t.initSync / w, t.initMiss / w, t.lightSync / w,
                         t.lightMiss / w, pfLevel());
            const uint64_t walks = t.walks;
            g_st = Stats{};
            g_st.walks = walks;
        }
    }

    // ---- The heat haze strips (010F3EB8) with rounds 117 / 128's quads: haze_strips.cpp (round NB39).

    // ---- DispLayoutObjModel (0x10f5920): layout_disp.cpp (round NB39).

    // ---- Round 95 (join95): the particle geodisps held back by the group pass
    // while the guest worker steps them, joined inside the light pass (after
    // the layout objects' light callbacks: decomp_light calls late95 there
    // through sotc_decomp::g_lightMid95), or here when the light pass is not
    // reached. Each one as the group pass's geodisp branch would have done it
    // (its clip, unless the job ran it; the shown test; the key), then
    // straight into the second list, where the copy loop puts every geodisp
    // (no layout class); the first list is left without them (its chains
    // already relinked into the second: nothing reads it after the copy).
    // `nodes` gets the sort nodes added, for their light callbacks. Their
    // order among equal keys can differ (added last).
    namespace late95
    {
        std::vector<uint32_t> g_deferred;
        uint64_t g_walks = 0, g_inLight = 0, g_objects = 0, g_waitUs = 0, g_early = 0, g_forced = 0, g_atEnd = 0, g_inDraw = 0, g_earlyWalks = 0;
        // draw95: each drawn particle geodisp's sort key in the walk before
        // (the turn its draw is predicted to take in this one: the join is
        // made no later than that bucket).
        std::unordered_map<uint32_t, float> g_lastKey;
        // The bucket AddSortObj (decomp_dl) puts a key in.
        int32_t bucketOf(const Ram m, uint32_t list, float key)
        {
            const int32_t count = m.s32(list + 4u);
            const int32_t word = FPU_CVT_W_S(FPU_MUL_S(key, m.f32(list + 8u)));
            int32_t index = word < count ? (word < 0 ? 0 : word) : count - 1;
            if (m.s32(list + 0xCu) == 1)
                index = count - index - 1;
            return index;
        }
        int32_t predictedFirst(const Ram m, uint32_t list)
        {
            int32_t first = 0x7FFFFFFF;
            for (const uint32_t obj : g_deferred)
                if (const auto it = g_lastKey.find(obj); it != g_lastKey.end())
                    first = std::min(first, bucketOf(m, list, it->second));
            return first;
        }
        void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, std::vector<uint32_t> &nodes)
        {
            const Ram m{rdram};
            const auto t0 = std::chrono::steady_clock::now();
            sotc_worker::join(sotc_worker::kSiteWalk);
            g_waitUs += static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now() - t0).count());
            for (const uint32_t obj : g_deferred)
            {
                ++g_objects;
                const uint32_t gdc = geoDispClass(m, obj);
                if (gdc == 0u)
                    continue;
                if (const uint32_t update = m.u32(gdc + 0xD8u))
                    {
                        SET_GPR_S32(ctx, 4, static_cast<int32_t>(obj));
                        sotc_decomp::callGuest(rdram, ctx, runtime, update, 0x010F55E0u, sp);
                    }
                const float f1 = m.f32(gdc + 0x20u);
                if (!FPU_C_OLT_S(0.0f, f1))
                    continue;
                const float f0 = m.f32(gdc + 0x30u);
                ctx->f[0] = f0;
                if (!FPU_C_OLE_S(0.0f, f0))
                    continue;
                m.putf(gdc + 4u, f1);
                // Straight into the second list: the first one's chains were
                // relinked into the second by its copy loop (adding to it now
                // would walk the second list's links and could link the node
                // twice: a cycle, the hang p1 met).
                // Round T3: the host second list when it is the only one (the PS2 list otherwise).
                if (!(t3view::list2Host(m.u32(kSortList2)) && t3view::list2Add(rdram, gdc, f1)))
                {
                    r1sort::add(rdram, m.u32(kSortList2), gdc, [&]()
                                {
                                    SET_GPR_S32(ctx, 5, static_cast<int32_t>(gdc));
                                    SET_GPR_S32(ctx, 4, static_cast<int32_t>(m.u32(kSortList2)));
                                    sotc_decomp::callGuest(rdram, ctx, runtime, kAddSortObj, 0x010F56B0u, sp);
                                });
                }
                nodes.push_back(gdc);
                t4b::nodes().add(gdc, obj); // round T4c: a geodisp node of this walk (its object)
                if (g_lastKey.size() > 4096u)
                    g_lastKey.clear();
                g_lastKey[obj] = f1;
            }
            g_deferred.clear();
        }
        void inLight(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, std::vector<uint32_t> &nodes)
        {
            ++g_inLight;
            run(rdram, ctx, runtime, sp, nodes);
        }
        void report()
        {
            if (++g_walks % 600u != 0u)
                return;
            std::fprintf(stderr, "[early95] %llu walks: after an early hand-over %.0f%%\n", (unsigned long long)g_walks, 100.0 * g_earlyWalks / 600.0);
            g_earlyWalks = 0;
            std::fprintf(stderr, "[join95] %llu walks: joined in the light pass %.0f%%, in the draw loop %.0f%% (at its turn, not done: %.0f%%; at the loop's end %.0f%%), "
                                 "%.1f particle geodisps a walk, %.2f drawn out of turn, join wait %.3f ms a walk\n",
                         (unsigned long long)g_walks, 100.0 * g_inLight / 600.0, 100.0 * g_inDraw / 600.0, 100.0 * g_forced / 600.0, 100.0 * g_atEnd / 600.0,
                         g_objects / 600.0, g_early / 600.0, g_waitUs / 600.0 / 1000.0);
            g_inLight = g_objects = g_waitUs = g_early = g_forced = g_atEnd = g_inDraw = 0;
        }
    }

    // ---- Round T3 (t3_display.h / t3_ps2view.h, SOTC_T3; docs/decomp_t3.md) ----------------------------------------
    // The walk's host lists (allocated once: no allocation in a frame).
    struct T3Lists
    {
        t3::DrawList list1, list2;
        uint32_t order1[t3::DrawList::kMax], other[t3::DrawList::kMax], buf[t3::DrawList::kMax];
        float key1[t3::DrawList::kMax]; // round T4: list 1's keys in its order (host)
        uint32_t geo1[t3::DrawList::kMax]; // round T4c: list 1's layout entries' geometry handles in its order (host)
    };
    T3Lists &t3Lists()
    {
        static T3Lists *const lists = new T3Lists();
        return *lists;
    }
    // The clip callback's old path is layout_clip.cpp's (round NB39): ClipLayoutObjModel's table slot holds it.
    bool t3ClipOldIsD1(PS2Runtime *runtime) { return runtime->guestFunctionAt(kClip) == layout_clip::clip; }
    // Round T4b / T4c: the host object records for this walk (nullptr: the walk runs in the recompiled code for the whole
    // call, docs/decomp_t4c.md section 2): T4 and T4b on, the game thread, the writers' slots and hooked files, the
    // records not poisoned; the heap's moves since the last walk handled, tombstones cleared out (no record is held
    // across this).
    t4b::Table *t4bBegin(PS2Runtime *runtime)
    {
        t4::announce();
        if (!t4::on() || !t4b::on() || sotc_decomp::onWorkerLane(runtime))
            return nullptr;
        const uint32_t miss = t4b_hooks::writersMissing(runtime);
        static uint32_t lastMiss = 0xFFFFFFFFu;
        if (miss != lastMiss)
        {
            lastMiss = miss;
            std::fprintf(stderr, "[t4b] writers' slots missing 0x%02x (records %s)\n", miss, miss ? "not used: the recompiled walk" : "used");
        }
        t4b::Table &t = t4b::table();
        t4b::announce(miss == 0u && !t.poisoned());
        if (miss != 0u || t.poisoned())
            return nullptr;
        ++t4b::stats().walks;
        t.flushMoves();
        t.maintain();
        return &t;
    }
    // Round T4c: an object's record fields after a guest call that may store them: the record while it is still the
    // object's, else the values as taken before the call (no guest read; counted as lost).
    inline void t4bRetake(const t4b::Obj *ob, uint32_t object, t4b::Obj &cur)
    {
        if (__builtin_expect(t4b::Table::still(ob, object), 1))
            cur = *ob;
        else
            ++t4b::stats().lost;
    }
    // ClipLayoutObjModel through T3's native core (the PS2 view gathers and writes back). The walk's call site is the
    // class's update slot (+0xd8, 0x10f5504), where the layout classes keep ClipLayoutObjModel (the old path: the
    // function table, D1's dispatcher); their clip slot (+0xdc) holds 0 (T3's p1 hook there met none in 9 runs).
    // Round T4: `res` gets the native result as the walk's cull test reads it (record +0x20 / +0x30) when the native
    // core decided.
    __attribute__((noinline)) void t3Clip(const G &g, uint32_t object, uint32_t sp, t4::ClipResult &res)
    {
        res.valid = false;
        t3view::ClipPlan p;
        if (!t3view::clipPlan(g.rdram, object, p))
        {
            ++t3view::g_st.clipsDeclined;
            g.call(kClip, 0x010F5504u, sp);
            return;
        }
        ++t3view::g_st.clips;
        t3view::clipPublish(g.rdram, p);
        res.valid = true;
        res.level = (p.noGeo || p.out.fadedOut) ? -1.0f : p.out.levelF; // (writeBack: +0x30 -1 unless it goes on)
        res.key = p.out.recKeys[0];                                       // (+0x20; read only when level >= 0)
        // (round T4: the callback's v0 / f0 no longer written: the walk's only call site reads neither; the next
        // guest call or the loop's next-object step writes v0 first)
    }
    // The second list's live reads: the host list when it is the only one; the PS2 list otherwise.
    inline uint32_t t3First(const Ram m, uint32_t list)
    {
        if (t3view::list2Host(list))
            return t3view::list2First();
        return firstSortObj(m, list);
    }
    inline uint32_t t3Next(const Ram m, uint32_t list, uint32_t cur)
    {
        if (t3view::list2Host(list))
            return t3view::list2Next(cur);
        return nextSortObj(m, list, cur);
    }

    // ---- Round PF6 (pf6_split.h, docs/pf6_walk.md): the walk split, the same frame ----
    // The update half (the group pass, the second list, SetEnviroment, the light pass with the particle geodisps' join
    // and light callbacks: draw95's join inside the draw loop is not made) ends with the draw half's plan: every node of
    // the second list in its order with its object and host record, read before any draw callback runs. The draw half
    // runs the plan (each object's lock, lights and draw callbacks) with the lock journal on: it writes no lock and no
    // object's delete lock; the journal is applied after it. SOTC_PF6_SPLIT=0: the loop as before (draw95's join, the
    // locks at once). SOTC_PF6_DRAWCHECK=1: the plan compared with the live loop's reads at each step, the journal with the
    // locks made at once (pf6_split.h).
    namespace pf6s
    {
        struct Entry
        {
            uint32_t node, obj;
            const t4b::Obj *ob;
        };
        std::vector<Entry> g_plan;
        // SOTC_PF6_LOG=1: the walk's halves timed (us, steady clock), means over 300 walks: the update half (the walk's start
        // to the plan), the draw half (the plan's loop), the journal's application, and the gap from a walk's end to the
        // next walk's start (the rest of the frame: what a draw half on the worker could run beside).
        uint64_t g_tStart = 0, g_tPlan = 0, g_tDraw = 0, g_tEnd = 0, g_tLastEnd = 0;
        uint64_t g_sum[4] = {}, g_n = 0, g_nDraw = 0;
        inline bool timeLog()
        {
            static const bool v = [] { const char *e = ps2_diag::env("SOTC_PF6_LOG"); return e && e[0] == '1'; }();
            return v;
        }
        inline uint64_t us()
        {
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
        }
        void timeReport()
        {
            if (!timeLog())
                return;
            if (g_tLastEnd && g_tStart > g_tLastEnd)
                g_sum[3] += g_tStart - g_tLastEnd;
            g_tLastEnd = g_tEnd;
            // Round PF9: under SOTC_PF9_AB the halves also by the frame's parity (even: the round's changes, odd: the old code).
            static uint64_t sumP[2][3] = {}, nP[2] = {};
            if (g_tPlan && g_tDraw >= g_tPlan)
            {
                g_sum[0] += g_tPlan - g_tStart;
                g_sum[1] += g_tDraw - g_tPlan;
                g_sum[2] += g_tEnd - g_tDraw;
                ++g_nDraw;
                const int par = pf9::g_oddFrame ? 1 : 0;
                sumP[par][0] += g_tPlan - g_tStart;
                sumP[par][1] += g_tDraw - g_tPlan;
                sumP[par][2] += g_tEnd - g_tDraw;
                ++nP[par];
            }
            if (++g_n % 300u == 0u)
            {
                const double d = g_nDraw ? 1000.0 * g_nDraw : 1.0;
                std::fprintf(stderr, "[pf6t] frame %llu: walks 300 (%llu split): update half %.2f ms, draw half %.2f, journal %.2f; walk end to next walk %.2f ms\n",
                             (unsigned long long)sotc_decomp::g_gameFrame, (unsigned long long)g_nDraw, g_sum[0] / d, g_sum[1] / d, g_sum[2] / d, g_sum[3] / 300000.0);
                if (pf9::ab())
                {
                    const double de = nP[0] ? 1000.0 * nP[0] : 1.0, dd = nP[1] ? 1000.0 * nP[1] : 1.0;
                    std::fprintf(stderr, "[pf9t] frame %llu: even (new) %llu walks: update %.3f draw %.3f journal %.3f ms | odd (old) %llu walks: update %.3f draw %.3f journal %.3f ms\n",
                                 (unsigned long long)sotc_decomp::g_gameFrame, (unsigned long long)nP[0], sumP[0][0] / de, sumP[0][1] / de, sumP[0][2] / de,
                                 (unsigned long long)nP[1], sumP[1][0] / dd, sumP[1][1] / dd, sumP[1][2] / dd);
                }
                {
                    // Round PF9: the kicks (joined / recorded), the hook lane's joins by site (clip cache shadow hook sync
                    // frame), the DT1 drains and the records the game thread made, by frame parity; the check's counts.
                    auto side = [](int o)
                    {
                        static char b[320];
                        std::snprintf(b, sizeof(b), "kicks %llu joined %llu recorded, clipper %llu lazy | joins clip %llu cache %llu shadow %llu hook %llu sync %llu frame %llu | drains %llu, records made here %llu",
                                      (unsigned long long)pf9::g_kicks[o][0], (unsigned long long)pf9::g_kicks[o][1], (unsigned long long)pf9::g_clipperLazy[o],
                                      (unsigned long long)pf9::g_joins[o][0],
                                      (unsigned long long)pf9::g_joins[o][1], (unsigned long long)pf9::g_joins[o][2], (unsigned long long)pf9::g_joins[o][3],
                                      (unsigned long long)pf9::g_joins[o][4], (unsigned long long)pf9::g_joins[o][5], (unsigned long long)pf9::g_drains[o],
                                      (unsigned long long)pf9::g_gameMade[o]);
                        return std::string(b);
                    };
                    std::fprintf(stderr, "[pf9j] frame %llu: even: %s\n[pf9j] frame %llu: odd: %s\n", (unsigned long long)sotc_decomp::g_gameFrame, side(0).c_str(),
                                 (unsigned long long)sotc_decomp::g_gameFrame, side(1).c_str());
                    {
                        std::string at = "[pf9j] joins at (pc/site: even odd):";
                        for (pf9::JoinAt &j : pf9::g_joinAt)
                            if (j.n[0] || j.n[1])
                            {
                                char b[64];
                                std::snprintf(b, sizeof(b), " %08x/%u: %llu %llu", j.pc, j.site, (unsigned long long)j.n[0], (unsigned long long)j.n[1]);
                                at += b;
                                j = pf9::JoinAt();
                            }
                        std::fprintf(stderr, "%s\n", at.c_str());
                        std::fprintf(stderr, "[pf9j] particles' beside job: even: made here %llu, waited %llu (%.2f ms) | odd: made here %llu, waited %llu (%.2f ms)\n",
                                     (unsigned long long)pf9::g_besideSelf[0], (unsigned long long)pf9::g_besideWaits[0], pf9::g_besideWaitUs[0] / 1000.0,
                                     (unsigned long long)pf9::g_besideSelf[1], (unsigned long long)pf9::g_besideWaits[1], pf9::g_besideWaitUs[1] / 1000.0);
                        std::memset(pf9::g_besideSelf, 0, sizeof(pf9::g_besideSelf));
                        std::memset(pf9::g_besideWaits, 0, sizeof(pf9::g_besideWaits));
                        std::memset(pf9::g_besideWaitUs, 0, sizeof(pf9::g_besideWaitUs));
                    }
                    std::memset(pf9::g_kicks, 0, sizeof(pf9::g_kicks));
                    std::memset(pf9::g_joins, 0, sizeof(pf9::g_joins));
                    std::memset(pf9::g_gameMade, 0, sizeof(pf9::g_gameMade));
                    std::memset(pf9::g_drains, 0, sizeof(pf9::g_drains));
                    std::memset(pf9::g_clipperLazy, 0, sizeof(pf9::g_clipperLazy));
                    if (pf9::check())
                    {
                        std::string line = "[pf9chk] frame " + std::to_string(sotc_decomp::g_gameFrame) + ":";
                        for (int i = 0; i < pf9::kChks; ++i)
                            line += std::string(" ") + pf9::kChkNames[i] + " same " + std::to_string(pf9::g_chkSame[i]) + " differ " + std::to_string(pf9::g_chkDiffer[i]);
                        std::fprintf(stderr, "%s\n", line.c_str());
                    }
                }
                for (auto &v : g_sum)
                    v = 0;
                for (auto &r : sumP)
                    for (auto &v : r)
                        v = 0;
                nP[0] = nP[1] = 0;
                g_nDraw = 0;
            }
            g_tPlan = g_tDraw = 0;
        }
        uint64_t g_walks = 0, g_planned = 0, g_declined = 0, g_entries = 0, g_checked = 0, g_differ = 0, g_replans = 0;
        inline bool on()
        {
            static const bool v = [] { const char *e = ps2_diag::env("SOTC_PF6_SPLIT"); return !(e && e[0] == '0'); }();
            return v;
        }
        inline bool check()
        {
            static const bool v = [] { const char *e = ps2_diag::env("SOTC_PF6_DRAWCHECK"); return e && e[0] == '1'; }();
            return v;
        }
        // While split, draw95's join (the particle geodisps put in the list inside the draw loop when the particle job ends)
        // is made in the light pass (join95), so the whole list is planned at once (default). SOTC_PF6_JOIN95=0: draw95 as
        // before, the plan's rest made again from the loop's node at its join (not met on the boss, ride7 and shrine routes:
        // draw95's join never came inside the loop there; untested).
        inline bool noDraw95()
        {
            static const bool v = [] { const char *e = ps2_diag::env("SOTC_PF6_JOIN95"); return !(e && e[0] == '0'); }();
            return v;
        }
        inline int ab()
        {
            static const int v = [] { const char *e = ps2_diag::env("SOTC_PF6_AB"); return e ? std::atoi(e) : 0; }();
            return v;
        }
        // The journal on for the draw half (check: the immediate locks recorded too, with the words they may write).
        void begin(uint8_t *)
        {
            pf6j::g_ops.clear();
            pf6j::g_counts.clear();
            pf6j::g_firstLock.clear();
            pf6j::g_touched.clear();
            pf6j::g_touchOrder.clear();
            pf6j::g_applyWords.clear();
            pf6j::g_check = check();
            pf6j::g_on = true;
        }
        // The journal applied. Check: the words the immediate locks named, as they left them, kept; those words put back
        // as they were before the first lock that named them; the journal applied; the words it named must be the same set
        // and every one of them hold what the immediate locks left (and each v0 the same).
        void end(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp)
        {
            if (!pf6j::g_on)
                return;
            pf6j::g_on = false;
            if (!pf6j::g_check)
            {
                decomp_isys::pf6Apply(rdram, ctx, runtime, sp);
                return;
            }
            const Ram m{rdram};
            std::vector<uint32_t> &U = pf6j::g_touchOrder;
            std::vector<uint32_t> imm(U.size());
            for (size_t i = 0; i < U.size(); ++i)
                imm[i] = m.u32(U[i]);
            for (const uint32_t w : U)
                m.put32(w, pf6j::g_touched[w]);
            const uint32_t v0Differ = decomp_isys::pf6Apply(rdram, ctx, runtime, sp);
            std::vector<uint32_t> V = pf6j::g_applyWords, Us = U;
            std::sort(V.begin(), V.end());
            V.erase(std::unique(V.begin(), V.end()), V.end());
            std::sort(Us.begin(), Us.end());
            bool same = V == Us && v0Differ == 0u;
            size_t bad = 0;
            for (size_t i = 0; i < U.size(); ++i)
                if (m.u32(U[i]) != imm[i])
                {
                    same = false;
                    ++bad;
                }
            ++pf6j::g_checks;
            if (same)
                ++pf6j::g_checkSame;
            else
            {
                if (++pf6j::g_checkDiffer <= 8u)
                    std::fprintf(stderr, "[pf6dc] frame %llu: journal differs (ops %u, words %u / applied %u, values differ %u, v0 differ %u)\n",
                                 (unsigned long long)sotc_decomp::g_gameFrame, static_cast<unsigned>(pf6j::g_ops.size()), static_cast<unsigned>(Us.size()),
                                 static_cast<unsigned>(V.size()), static_cast<unsigned>(bad), v0Differ);
                for (size_t i = 0; i < U.size(); ++i) // the old way's result kept
                    m.put32(U[i], imm[i]);
            }
        }
        void report()
        {
            if (++g_walks % 600u)
                return;
            std::fprintf(stderr, "[pf6] walks %llu: planned %llu (replanned at draw95's join %llu) declined %llu entries %.1f/walk | locks journalled %llu applied %llu v0 differ %llu",
                         (unsigned long long)g_walks, (unsigned long long)g_planned, (unsigned long long)g_replans, (unsigned long long)g_declined,
                         g_planned ? static_cast<double>(g_entries) / static_cast<double>(g_planned) : 0.0, (unsigned long long)pf6j::g_recorded,
                         (unsigned long long)pf6j::g_applied, (unsigned long long)pf6j::g_v0Differ);
            if (check())
                std::fprintf(stderr, " | [pf6dc] plan steps %llu differ %llu; journal checks %llu same %llu differ %llu",
                             (unsigned long long)g_checked, (unsigned long long)g_differ, (unsigned long long)pf6j::g_checks,
                             (unsigned long long)pf6j::g_checkSame, (unsigned long long)pf6j::g_checkDiffer);
            std::fprintf(stderr, "\n");
        }
    }

    // ---- DispDispObjGroupModel (0x10f52c8; a0 the camera object) -------------
    A9S_HOIST(bool, a9s_decomp_walk_order95_4698, std::getenv("SOTC_DRAW95_ORDER") && std::atoi(std::getenv("SOTC_DRAW95_ORDER")) != 0); // round A9 sweep (a9sweep.h)
    // Round A9 sweep (a9sweep.h): dispDispObjGroupModel's scratch vectors (cleared before use each call) at namespace scope
    // under SOTC_A9SWEEP: a function-local static with a destructor is guarded (load + dmb ish) on every call.
    std::vector<uint32_t> g_a9sDeferred91, g_a9sOrder, g_a9sReach, g_a9sAll;
    void dispDispObjGroupModel(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (pf6s::timeLog())
            pf6s::g_tStart = pf6s::us(); // round PF6 (SOTC_PF6_LOG)
        // Round PF9 (SOTC_PF9_AB): the old side's frames: odd frames (1), or every other block of 60 frames (2: deferred work
        // crosses fewer frame boundaries between the sides)
        pf9::g_oddFrame = pf9::ab() == 2 ? ((sotc_decomp::g_gameFrame / 60u) & 1u) != 0u : (sotc_decomp::g_gameFrame & 1u) != 0u;
        pf9::g_m4Old = sotc_decomp::m4Old(); // round M4 (SOTC_M4_AB)
        const pf9::StepScope pf9Walk(pf9::kUpdate);              // round PF9: the sampler's step labels
        const decomp_prefetch::WalkScope par1Walk; // round PAR1: the prefetch records' lines beside the walk, joined at its end
        s8cloth::displayJoin(); // round S8: the cloths and the strings' layout objects drawn below are the jobs'
        const lines67::Scope l67(lines67::kGroup, false, GPR_U32(ctx, 29));
        G g(rdram, ctx, runtime);
        const Ram m = g.m;
        const uint32_t sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), sp = sp0 - 0x80u;
        if (!Ram::ok(sp, 0x80u))
            return sotc_decomp::recompiled(kWalk)(rdram, ctx, runtime);
        // Round T4b / T4c: the layout objects' class, record, geometry and flag bytes from their host records (written
        // by their writers); when they cannot be used (SOTC_T4=0, SOTC_T4B=0, a writer's slot or hooked file missing,
        // the records off) the recompiled walk for the whole call (no per-read guest branch below).
        t4b::Table *const t4bt = t4bBegin(runtime);
        if (!t4bt)
        {
            if (t4b::stats().fbWalk++ % 600u == 0u)
                std::fprintf(stderr, "[t4c] fallback walk %llu (the recompiled walk for the whole call)\n", (unsigned long long)t4b::stats().fbWalk);
            return sotc_decomp::recompiled(kWalk)(rdram, ctx, runtime);
        }
        const bool t4bchk = t4b::checkOn();
        // Round T4c: the walk's geodisp nodes registered for the light pass and the draw loop (t4b::Nodes), valid until
        // the walk ends or goes on in the recompiled code.
        t4b::Nodes &t4cNodes = t4b::nodes();
        t4cNodes.begin();
        struct EndNodes
        {
            t4b::Nodes &n;
            ~EndNodes() { n.end(); }
        } endNodes{t4cNodes};
        // The prologue's saves (the recompiled code's epilogue reads them when it goes on from a label).
        uint64_t in[32];
        for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 30, 31})
            in[r] = GPR_U64(ctx, r);
        m.put64(sp + 0x60u, in[22]);
        m.put64(sp + 0x30u, in[16]);
        m.put64(sp + 0x38u, in[17]);
        m.put64(sp + 0x40u, in[18]);
        m.put64(sp + 0x48u, in[19]);
        m.put64(sp + 0x50u, in[20]);
        m.put64(sp + 0x58u, in[21]);
        m.put64(sp + 0x68u, in[23]);
        m.put64(sp + 0x70u, in[30]);
        m.put64(sp + 0x78u, in[31]);
        SET_GPR_U32(ctx, 29, sp);
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4));
        const uint32_t s6 = GPR_U32(ctx, 4);
        auto set = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto finish = [&]()
        {
            SET_GPR_U64(ctx, 2, 0x01190000u);
            for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 30, 31})
                SET_GPR_U64(ctx, r, in[r]);
            SET_GPR_U32(ctx, 29, sp0);
            returnTo(ctx);
        };
        // Round T3 (t3_display.h, SOTC_T3): the first sort list as a host DrawList (the PS2 list is neither cleared
        // nor linked: only the walk's copy loop reads it). Any way out of the walk before the copy loop has taken it
        // (a resume into the recompiled code below, a guest callee's thread switch unwinding this frame) writes it
        // into the PS2 list first, as the old code would have left it: cleared, then every entry added in its order.
        struct T3Walk
        {
            uint8_t *rdram = nullptr;
            uint32_t list = 0u;
            bool hostOnly = false; // the host list is the only one (the PS2 list not written)
            bool consumed = false; // the copy loop took it
            void publish()
            {
                if (!hostOnly || consumed)
                    return;
                hostOnly = false;
                ++t3view::g_st.listPublished;
                clearSortList(Ram{rdram}, list);
                for (int i = 0, n = t3Lists().list1.size(); i < n; ++i)
                    decomp_dl::addSortHost(rdram, list, t3Lists().list1.handleAt(i)); // (nodes taken only when the PS2 list takes them)
                t3Lists().list1.end();
            }
            ~T3Walk()
            {
                publish();
                if (rdram)
                    t3view::list2Publish(rdram); // (nothing when the host list is not the only one or is done)
            }
        } t3w;
        // The recompiled code from one of its loop heads with the registers it has there.
        auto resume = [&](uint32_t label)
        {
            t4cNodes.end(); // (round T4c: the recompiled walk registers no node: its light pass runs in the recompiled code)
            t3w.publish();
            if (t3w.rdram)
                t3view::list2Publish(rdram);
            SET_GPR_U32(ctx, 29, sp);
            ctx->pc = label;
            runToReturn(rdram, ctx, runtime, sotc_decomp::recompiled(kWalk), ra0, sp0);
        };
        const uint32_t group = m.u32(kGroupBase) + 0x10u; // GetLayoutDispObjGroup
        m.put32(sp + 0x20u, group);
        if (m.u32(kWalkOn) == 0u)
            return finish();
        const bool wp = wprof::on(); uint64_t wt0 = wp ? sotc_prof::ticks() : 0u;
        const uint64_t wstart = wt0;
        // Round T3: on for this walk (the game thread only; the clip's native core with D1's clip as the old path).
        t3view::announce();
        const bool t3on = t3view::on() && !sotc_decomp::onWorkerLane(runtime) && d1::on();
        const bool t3clip = t3on && t3ClipOldIsD1(runtime);
        // Round T4 (t4_objects.h): the clip's result handed to the cull test in host memory (t4bt above: on).
        const bool t4chk = t4::checkOn();
        ++t4::stats().walks;
        if (t3on)
        {
            t3view::walkBegin(rdram);
            t3w.rdram = rdram;
            t3w.list = m.u32(kSortList);
            if (t3view::listBegin(rdram, t3w.list, t3Lists().list1))
            {
                ++t3view::g_st.listWalks;
                t3w.hostOnly = true;
            }
            else
                ++t3view::g_st.listDeclined;
        }
        // A node into the first sort list (`guest` the old add).
        auto addList1 = [&](uint32_t node, float key, auto &&guest)
        {
            if (t3w.hostOnly)
            {
                if (t3view::nodeOk(node) && t3Lists().list1.add(node, key))
                    return;
                t3w.publish(); // the PS2 list from here on
            }
            guest();
        };
        set(30, 0x01190000u);
        g.callRel(0x010F5310u, sp); // isysObjWaitSema
        set(19, 0u);
        g.call(kGraphFsEffectReset, 0x010F5318u, sp);
        const bool w67 = sotc_decomp::walk67On();
        if (w67 && !t3w.hostOnly)
        {
            // Round 67: the bucket array the clear writes, asked for ahead of
            // its stores (~4 KB, one miss a line otherwise).
            const uint32_t list = m.u32(kSortList);
            const int32_t count = m.s32(list + 4u);
            const uint32_t buckets = m.u32(list);
            if (count > 0 && count <= 0x10000 && Ram::ok(buckets, static_cast<uint32_t>(count) * 4u))
                for (uint32_t a = buckets & ~31u, end = buckets + static_cast<uint32_t>(count) * 4u; a < end; a += 32u)
                    ask(m, a);
        }
        if (!t3w.hostOnly)
            clearSortList(m, m.u32(kSortList));
        g.a(4, m.u32(sp + 0x20u));
        SET_GPR_U64(ctx, 5, 0u);
        g.callRel(0x010F532Cu, sp); // isysGroupForFirst
        uint32_t s4 = g.v0(), s3 = 0u;
        set(20, s4);
        sotc_p2::DirectScope bracketGroup(sotc_p2::kW1GroupPass); // round W1: the group pass's counters (both halves)
        // Round C2 (c2scene): the switch latched for this walk (its scene record, the helper list, the prefetches);
        // the walk's every way out ends it (the record kept only when the group pass ends normally).
        const bool c2on = c2scene::on() && !sotc_decomp::onWorkerLane(runtime); // (round W1: on with SOTC_W1 too)
        struct EndC2
        {
            bool on;
            ~EndC2()
            {
                if (on)
                    c2::end();
            }
        } endC2{c2on};
        if (c2on)
            c2::begin(m.u32(sp + 0x20u));
        c2scene::Ahead c2ahead;
        const bool c2pf = c2on && c2::pfLevel() >= 1;
        const bool walk83 = sotc_decomp::walk83On();
        bool s6Known = false;
        uint32_t s6Class = 0u;
        GroupRunner runner;
        if (w67 && Ram::ok(s4, 0x18u))
        {
            runner.entry = s4;
            for (int i = 0; i < 4; ++i)
                runner.step(m);
        }
        // A geodisp object of the group (the walk's else branch: its class's
        // update callback, the visible test, the sort list).
        auto geodispObject = [&](const uint32_t s3)
        {
            const uint32_t gdc = geoDispClass(m, s3);
            set(16, gdc);
            if (const uint32_t update = m.u32(gdc + 0xD8u); update != 0u)
            {
                g.a(4, s3);
                {
                    const uint64_t t0_ = wprof::now();
                    g.call(update, 0x010F55E0u, sp);
                    if (wp) wprof::add('u', update, sotc_prof::ticks() - t0_);
                }
            }
            const float f1 = m.f32(gdc + 0x20u);
            if (t3::flt(0.0f, f1)) // (round T3fix: the game's float order on the host; f0 left in no register)
            {
                const float f0 = m.f32(gdc + 0x30u);
                if (t3::fle(0.0f, f0))
                {
                    m.putf(gdc + 4u, f1);
                    t4cNodes.add(gdc, s3); // round T4c: a geodisp node of this walk (its object)
                    addList1(gdc, f1, [&]()
                             {
                                 r1sort::add(rdram, m.u32(kSortList), gdc, [&]()
                                             {
                                                 g.a(5, gdc);
                                                 g.a(4, m.u32(kSortList));
                                                 g.call(kAddSortObj, 0x010F5614u, sp);
                                             });
                             });
                    if (wp) ++wprof::g_cnt[3];
                }
            }
        };
        // Round 91 (ptcl91, sotc_worker.cpp): while the particle step runs on
        // the guest worker, the particle geodisps (their class's update in the
        // particle module: the clip from their particles) wait for the join
        // after the group pass, then go through the same branch in the group's
        // order; one the job's auto-end check freed is left out (the original
        // freed it before the walk). Their sort keys put them where they would
        // have gone (AddSortObj sorts by key; only equal keys can differ).
        const bool defer91 = sotc_worker::busy();
        const bool a9s = ::a9sweep::on();
        std::vector<uint32_t> &deferred91 = a9s ? g_a9sDeferred91 : []() -> std::vector<uint32_t> & { static std::vector<uint32_t> v; return v; }();
        deferred91.clear();
        auto flush91 = [&]()
        {
            if (!defer91)
                return;
            sotc_worker::join(sotc_worker::kSiteWalk);
            uint64_t saved[8];
            for (int r = 0; r < 8; ++r)
                saved[r] = GPR_U64(ctx, 16 + r);
            for (const uint32_t obj : deferred91)
            {
                set(19, obj);
                geodispObject(obj);
            }
            deferred91.clear();
            for (int r = 0; r < 8; ++r)
                SET_GPR_U64(ctx, 16 + r, saved[r]);
        };
        while (s4 != 0u)
        {
            if (!Ram::ok(s4, 0x10u) || !Ram::ok(m.u32(s4), 0x10u))
            {
                flush91();
                set(19, Ram::ok(s4, 4u) ? m.u32(s4) : s3);
                set(20, s4);
                return resume(0x010F5348u);
            }
            s3 = m.u32(s4);
            if (w67)
            {
                // Round C2: the scene's next objects asked for (independent addresses) in place of the chain runner's
                // entries while the scene follows the walk; the runner when it does not.
                if (c2pf && c2::groupAhead(rdram, c2ahead, s3))
                    runner.entry = 0u; // (re-seeded below if the scene stops following)
                else if (runner.entry != 0u || !c2pf)
                    runner.step(m);
                else if (Ram::ok(s4, 0x18u))
                {
                    runner.entry = s4;
                    for (int i = 0; i < 4; ++i)
                        runner.step(m);
                }
                decomp_prefetch::aheadWalkClip(rdram, s3);
            }
            else if (c2pf)
                c2::groupAhead(rdram, c2ahead, s3);
            set(19, s3);
            // Round T4b: the object's host record (its class, record, geometry and flag bytes from their writers). Round
            // T4c: an object without one is a geodisp (its class by the type table: 0) or the walk goes on in the
            // recompiled code from this object (a layout object whose set-up the records did not see).
            const t4b::Obj *ob = t4bt->byObject(s3);
            t4b::Obj cur; // (the record's fields, re-taken after each guest call that may store them)
            uint32_t s0 = 0u;
            if (ob)
            {
                cur = *ob;
                s0 = cur.lc;
                if (t4bchk)
                    t4c_check::object(rdram, s3, cur);
            }
            else if (layoutClass(g, s3, 0x010F5348u, sp) != 0u)
            {
                ++t4b::stats().fbObject;
                flush91();
                return resume(0x010F5348u);
            }
            set(16, s0);
            if (wp) { ++wprof::g_cnt[0]; ++wprof::g_cnt[s0 ? 1 : 2]; }
            if (s0 != 0u)
            {
                set(21, 1u);
                // Round 83 (SOTC_WALK83): the walk's own object's layout class
                // (GetLayoutClass(a0), a lookup) once a walk, not once an object.
                uint32_t s1;
                if (walk83)
                {
                    if (!s6Known)
                    {
                        s6Class = layoutClass(g, s6, 0x010F5360u, sp);
                        s6Known = true;
                    }
                    s1 = s6Class;
                }
                else
                    s1 = layoutClass(g, s6, 0x010F5360u, sp);
                set(17, s1);
                // Round T4b: the record handle from the host record (its writer tested the bounds the old code tested on
                // the class, the record and the geometry).
                ++t4b::stats().hostWalk;
                const uint32_t s2 = cur.rec;
                if (!Ram::ok(s1, 0x160u))
                {
                    flush91();
                    return resume(0x010F5348u);
                }
                set(18, s2);
                uint64_t s5 = 1u, s7 = 1u;
                set(23, 1u);
                bool simple = false;
                // Round T4b: the three flag bytes from the host record (written by manager_sub_010EFD08,
                // updateObjectGeo and the access switch setters); re-taken after each guest call that may store one.
                if (cur.billboard != 0u)
                {
                    // The billboard: the camera's quaternion as its z and y axes
                    // (into the frame at +0x10 and +0), the turn between them,
                    // times the object's own quaternion (+0x80) into its +0x13c.
                    // Round T3fix: plain float (t3::billboardAxes / quatMul), no VU0 register written.
                    const t3::Vec4 cq = t3q(m, m.u32(s1 + 0x13Cu));
                    t3::Vec4 ax[2];
                    t3::billboardAxes(cq, ax[0], ax[1]);
                    t3putq(m, sp + 0x10u, ax[0]);
                    t3putq(m, sp, ax[1]);
                    g.a(4, m.u32(s0 + 0x13Cu));
                    g.a(5, sp + 0x10u);
                    g.a(6, sp);
                    g.callRel(0x010F540Cu, sp); // GetQuaternionByAxisDirZY
                    const uint32_t q = m.u32(s0 + 0x13Cu);
                    const t3::Vec4 qin[2] = {t3q(m, q), t3q(m, s0 + 0x80u)};
                    const t3::Vec4 qo = t3::quatMul(qin[0], qin[1]);
                    t3putq(m, q, qo);
                    simple = true;
                }
                if (simple)
                    t4bRetake(ob, s3, cur); // (after GetQuaternionByAxisDirZY)
                if (cur.camLinked != 0u)
                {
                    // Linked to the camera object: its matrix x our point (+0x40)
                    // into +0x134, its quaternion x ours (+0x80) into +0x13c.
                    // Round T3fix: plain float (t3::transform / quatMul), no VU0 register written.
                    const uint32_t out = m.u32(s0 + 0x134u), mat = m.u32(s1 + 0x158u);
                    const t3::Vec4 in[5] = {t3q(m, mat), t3q(m, mat + 0x10u), t3q(m, mat + 0x20u), t3q(m, mat + 0x30u), t3q(m, s0 + 0x40u)};
                    const t3::Mat4 c{{in[0], in[1], in[2], in[3]}};
                    const t3::Vec4 p = t3::transform(c, in[4]);
                    t3putq(m, out, p);
                    const uint32_t q = m.u32(s0 + 0x13Cu);
                    const t3::Vec4 qin[2] = {t3q(m, m.u32(s1 + 0x13Cu)), t3q(m, s0 + 0x80u)};
                    const t3::Vec4 qo = t3::quatMul(qin[0], qin[1]);
                    t3putq(m, q, qo);
                    simple = true;
                }
                if (simple)
                {
                    ctx->f[12] = 0.0f;
                    g.a(4, s0);
                    {
                        const uint64_t t0_ = wprof::now();
                        g.call(kUpdateSimple, 0x010F54E4u, sp);
                        if (wp) wprof::add('S', kUpdateSimple, sotc_prof::ticks() - t0_);
                    }
                }
                uint32_t c2flags = c2scene::kLayout;
                t4::ClipResult t4res; // round T4: the native clip's result (valid only when nothing ran after it)
                if (simple)
                    t4bRetake(ob, s3, cur); // (after the simple geometry's update)
                if (cur.access != 0u)
                {
                    if (const uint32_t update = m.u32(s2 + 0xD8u))
                    {
                        g.a(4, s3);
                        {
                            const uint64_t t0_ = wprof::now();
                            // Round T3: the layout classes keep ClipLayoutObjModel in this slot (+0xd8), not in the
                            // clip slot (+0xdc, 0 for them): the native cull / LOD core here.
                            if (update == kClip && t3clip)
                                t3Clip(g, s3, sp, t4res);
                            else
                                g.call(update, 0x010F5504u, sp);
                            if (wp) wprof::add('U', update, sotc_prof::ticks() - t0_);
                        }
                    }
                    const uint32_t clip = m.u32(s2 + 0xDCu);
                    if (c2on && !simple && clip == 0u && m.u32(s2 + 0xD8u) == kClip)
                        c2flags |= c2scene::kClipOk;
                    if (clip)
                    {
                        t4res.valid = false; // (a callback after the clip may write the record)
                        g.a(4, s3);
                        const uint64_t t0_ = wprof::now();
                        if (clip == kClip)
                            g.callNative(layout_clip::clip, kClip, 0x010F5518u, sp);
                        else
                            g.call(clip, 0x010F5518u, sp);
                        if (wp) wprof::add('C', clip, sotc_prof::ticks() - t0_);
                        s7 = GPR_U64(ctx, 2);
                        SET_GPR_U64(ctx, 23, s7);
                    }
                    // (round T3fix: the game's float order on the host; f0 left in no register)
                    // Round T4: the native clip's result from host memory; the record (+0x20 / +0x30) when the old
                    // clip ran (T3's core declined, another callback: they write the guest record).
                    if (t4res.valid)
                    {
                        ++t4::stats().hostClips;
                        if (t4chk)
                            t4c_check::clip(rdram, s2, t4res);
                    }
                    else
                    {
                        t4res.key = m.f32(s2 + 0x20u);
                        t4res.level = m.f32(s2 + 0x30u);
                        ++t4::stats().guestClips;
                    }
                    if (t3::flt(0.0f, t4res.key))
                    {
                        if (t3::fle(0.0f, t4res.level))
                        {
                            s5 = s7 < 1u ? 1u : 0u;
                            SET_GPR_U64(ctx, 21, s5);
                        }
                    }
                }
                // Round T4b: the geometry handle from the host record (after the update / clip callbacks).
                t4bRetake(ob, s3, cur);
                const uint64_t shown = (m.u64(cur.geo + 0x260u) >> 8) & 1u; // (round T4c: T4's host shown table deleted)
                if (s5 != shown)
                {
                    t4res.valid = false; // (the character class's callback may write the record)
                    const uint32_t cc = characterClass(m, s3);
                    if (cc != 0u)
                        if (const uint32_t told = m.u32(cc + 0xCC0u))
                        {
                            g.a(4, s3);
                            SET_GPR_U64(ctx, 5, s5);
                            {
                                const uint64_t t0_ = wprof::now();
                                g.call(told, 0x010F5580u, sp);
                                if (wp) wprof::add('T', told, sotc_prof::ticks() - t0_);
                            }
                        }
                }
                if (s5 == 0u)
                {
                    const float key = t4res.valid ? t4res.key : m.f32(s2 + 0x20u);
                    m.putf(s2 + 4u, key);
                    addList1(s2, key, [&]()
                             {
                                 r1sort::add(rdram, m.u32(kSortList), s2, [&]()
                                             {
                                                 g.a(5, s2);
                                                 g.a(4, m.u32(kSortList));
                                                 g.call(kAddSortObj, 0x010F559Cu, sp);
                                             });
                             });
                    if (wp) ++wprof::g_cnt[3];
                }
                // The guest bit: still read by PS2 code (decomp_group's / light_layout's whole-word updates, the
                // recompiled readers; docs/decomp_t4.md section 2). The geometry read again, as the old code did (the
                // character class's callback or the add may have changed it).
                t4bRetake(ob, s3, cur); // (round T4b: after the told callback)
                if (t4bchk)
                    t4c_check::object(rdram, s3, cur);
                const uint32_t geoNow = cur.geo;
                m.put64(geoNow + 0x260u, (m.u64(geoNow + 0x260u) & ~0x100ull) | (s5 << 8));
                if (c2on)
                    c2::note(s4, s3, s0, s2, geoNow, c2flags);
            }
            else
            {
                ++t4b::stats().geoWalk;
                const uint32_t gdc91 = geoDispClass(m, s3);
                if (c2on)
                    c2::note(s4, s3, 0u, gdc91, 0u, 0u);
                const uint32_t update91 = m.u32(gdc91 + 0xD8u);
                if (defer91 && update91 >= 0x01139CA0u && update91 < 0x01147530u)
                {
                    set(16, gdc91);
                    deferred91.push_back(s3);
                }
                else
                    geodispObject(s3);
            }
            uint32_t next;
            if (groupNext(m, s4, next))
            {
                SET_GPR_S32(ctx, 2, static_cast<int32_t>(next));
            }
            else
            {
                g.a(4, s4);
                SET_GPR_U64(ctx, 5, 0u);
                g.callRel(0x010F5620u, sp); // isysGroupForNext
                next = g.v0();
            }
            s4 = next;
            set(20, s4);
        }
        if (c2on)
            c2::complete();
        bracketGroup.close();
        set(18, 0x01190000u);
        if (s3 != 0u)
        {
            g.a(4, s3);
            SET_GPR_U64(ctx, 5, 0u);
            g.callRel(0x010F5640u, sp); // isysGroupForExit
        }
        // Round 91: the particle step's join, the particle geodisps; round 95
        // (join95): held until the light pass (late95 above).
        // Not after an early hand-over (early95): the job started a camera before and is
        // mostly done or waiting for its kept calls here; holding the geodisps longer only
        // costs (p5: riding, join95 + draw95 on top of early95 1.4 ms slower than without).
        constexpr bool early95 = false; // (round F1: early95 deleted)
        const bool late95 = defer91 && !deferred91.empty() && sotc_decomp::join95On() && !early95;
        late95::g_earlyWalks += early95 ? 1u : 0u;
        sotc_worker::noteWalk(); // round 95: a camera manager call after this in the frame makes no early hand-over
        if (late95)
        {
            late95::g_deferred.assign(deferred91.begin(), deferred91.end());
            deferred91.clear();
        }
        else
            flush91();
        if (defer91)
            late95::report();
        if (wp) { const uint64_t t = sotc_prof::ticks(); wprof::g_phase[1] += t - wt0; wt0 = t; }
        pf5dw::begin(rdram, sotc_decomp::g_gameFrame); // round PF5: the draw half's writes (SOTC_PF5_DRAWWRITES)
        // Round PF6 (SOTC_PF6_ATTR): the draw half's writes by label; ended on every way out of the walk.
        pf6a::begin(rdram, sotc_decomp::g_gameFrame, sp);
        struct Pf6End
        {
            const uint8_t *r;
            ~Pf6End() { pf6a::end(r); }
        } pf6End{rdram};
        pf6a::Scope pf6Copy('Y', 0u, 0u);
        // The second list: the first one without the objects with bit 4 of +0x260.
        sotc_p2::DirectScope bracketCopy(sotc_p2::kW1CopyList); // round W1
        clearSortList(m, m.u32(kSortList2));
        std::vector<uint32_t> &order = a9s ? g_a9sOrder : []() -> std::vector<uint32_t> & { static std::vector<uint32_t> v; return v; }();
        size_t turn = 0;
        // Round T3: the copy from the host list's order (no guest call: every entry's layout class must be one of
        // GetLayoutClass's plain cases, else the PS2 list is written and the old loop runs).
        bool t3copied = false;
        if (t3w.hostOnly)
        {
            T3Lists &L = t3Lists();
            const int n = L.list1.order(L.order1, L.key1, t3::DrawList::kMax);
            const uint32_t list2 = m.u32(kSortList2);
            // Round T4c: every entry's layout class and geometry from its host record, or a geodisp node of this walk
            // (class 0); an entry that is neither: the PS2 list and the old loop below.
            bool plain = t3view::list2Begin(rdram, list2);
            for (int i = 0; i < n && plain; ++i)
            {
                const uint32_t node = L.order1[i];
                uint32_t object = 0u;
                const t4b::Obj *o = t4bt->byRec(node);
                if (o)
                {
                    L.buf[i] = o->lc;
                    L.geo1[i] = o->geo;
                }
                else if (t4cNodes.find(node, object))
                    L.buf[i] = 0u;
                else
                    plain = false;
                if (t4bchk && plain)
                    t4c_check::node(rdram, node, o, object);
            }
            if (plain)
            {
                t3w.consumed = true;
                for (int i = 0; i < n; ++i)
                {
                    const uint32_t s0 = L.order1[i];
                    set(16, s0);
                    set(17, i + 1 < n ? L.order1[i + 1] : 0u);
                    const uint32_t lc = L.buf[i];
                    if (lc != 0u && (m.u64(L.geo1[i] + 0x260u) & 0x10u) != 0u)
                        continue;
                    // Round T4: the key from the host list. The node's +4 read deleted: the walk writes +4 and adds
                    // the entry with the same float in one statement (geodispObject / the layout branch), so the two
                    // are one value by construction (not under SOTC_T4; SOTC_T4_CHECK still compares).
                    const float key = L.key1[i];
                    if (t4chk)
                        t4c_check::key(rdram, s0, key);
                    if (t3view::list2Host(list2) && t3view::list2Add(rdram, s0, key))
                        continue;
                    if (!decomp_dl::addSortHost(rdram, list2, s0))
                    {
                        g.a(4, list2);
                        g.a(5, s0);
                        g.call(kAddSortObj, lc == 0u ? 0x010F56B0u : 0x010F56A0u, sp);
                    }
                }
                t3copied = true;
            }
            else
            {
                ++t3view::g_st.copyFallback;
                t3w.publish(); // the old loop below reads the PS2 list
                t3view::list2End();
            }
            L.list1.end();
        }
        if (w67 && !t3copied)
            sortOrder(m, m.u32(kSortList), order);
        uint32_t s0 = t3copied ? 0u : firstSortObj(m, m.u32(kSortList));
        while (s0 != 0u)
        {
            if (w67)
            {
                if (turn < order.size() && order[turn] == s0)
                    sortAhead(m, order, turn, false);
                ++turn;
            }
            set(16, s0);
            const uint32_t s1 = nextSortObj(m, m.u32(kSortList), s0);
            set(17, s1);
            const uint32_t lc = layoutClass(g, m.u32(s0), 0x010F567Cu, sp);
            if (lc == 0u)
            {
                r1sort::add(rdram, m.u32(kSortList2), s0, [&]()
                            {
                                g.a(4, m.u32(kSortList2));
                                g.a(5, s0);
                                g.call(kAddSortObj, 0x010F56B0u, sp);
                            });
            }
            else if ((m.u64(m.u32(lc + 0x144u) + 0x260u) & 0x10u) == 0u)
            {
                r1sort::add(rdram, m.u32(kSortList2), s0, [&]()
                            {
                                g.a(4, m.u32(kSortList2));
                                g.a(5, s0);
                                g.call(kAddSortObj, 0x010F56A0u, sp);
                            });
            }
            s0 = s1;
        }
        bracketCopy.close();
        pf6Copy.close();
        // Round 95: no light pass ahead (nothing in the second list): the held
        // particle geodisps now, so the light pass below sees them as before.
        std::vector<uint32_t> nodes95;
        if (late95 && t3First(m, m.u32(kSortList2)) == 0u)
            late95::run(rdram, ctx, runtime, sp, nodes95);
        set(16, kSortList2);
        if (wp) { const uint64_t t = sotc_prof::ticks(); wprof::g_phase[2] += t - wt0; wt0 = t; }
        if (t3First(m, m.u32(kSortList2)) != 0u)
        {
            g.call(kSetEnviroment, 0x010F56D8u, sp);
            g.a(4, m.u32(kSortList2));
            g.a(6, m.u32(sp + 0x20u));
            g.a(5, s6);
            // Round 95 (draw95): the held particle geodisps wait for the draw
            // loop (below); otherwise (join95) the light pass joins them.
            // Round PF6: split (the plan needs the whole list before the draw half): the join in the light pass (join95).
            // SOTC_PF6_AB (measuring): 1 = the split on even game frames, the old loop on odd ones; 2 = on even frames the old
            // loop with draw95's join made in the light pass (the split's join, without its plan and journal).
            const int pf6ab = pf6s::ab();
            const bool even = (sotc_decomp::g_gameFrame & 1u) == 0u;
            const bool split = pf6s::on() && (pf6ab != 1 || even) && pf6ab != 2 && !sotc_decomp::m4Old() && t4bt != nullptr && !sotc_decomp::onWorkerLane(runtime) &&
                               decomp_isys::pf6JournalReady(runtime);
            bool pending95 = !late95::g_deferred.empty() && sotc_decomp::draw95On() && !(pf6ab == 2 && even) && !(split && pf6s::noDraw95());
            if (!late95::g_deferred.empty() && !pending95)
                sotc_decomp::g_lightMid95 = late95::inLight;
            {
                const pf6a::Scope pf6Light('P', 0x010F56E8u, kLightPass);
                const sotc_p2::DirectScope bracketLight(sotc_p2::kW1LightPass); // round W1
                // Round T3: the light pass reads the host list (decomp_light's SortList) only as its native body; any
                // other body in the slot gets the PS2 list.
                if (t3view::list2Host(m.u32(kSortList2)) && sotc_decomp::guestFunction(runtime, kLightPass) != &decomp_light::lightPassSw)
                    t3view::list2Publish(rdram);
                g.call(kLightPass, 0x010F56E8u, sp);
            }
            // A particle geodisp's light callback (the light pass's geodisp branch).
            auto light95 = [&](uint32_t node)
            {
                const uint32_t id = m.u32(node), cls = geoDispClass(m, id);
                if (const uint32_t light = cls ? m.u32(cls + 0xE0u) : 0u)
                {
                    g.a(4, id);
                    g.a(5, node);
                    g.call(light, 0x010F5074u, sp);
                }
            };
            if (!pending95 && (sotc_decomp::g_lightMid95 != nullptr || !late95::g_deferred.empty()))
            {
                // The light pass went to the recompiled code: the held ones
                // after it, their light callbacks then.
                sotc_decomp::g_lightMid95 = nullptr;
                nodes95.clear();
                late95::run(rdram, ctx, runtime, sp, nodes95);
                for (const uint32_t node : nodes95)
                    light95(node);
            }
            if (wp) { const uint64_t t = sotc_prof::ticks(); wprof::g_phase[3] += t - wt0; wt0 = t; }
            const uint32_t list = m.u32(kSortList2);
            set(19, list);
            sotc_p2::DirectScope bracketDraw(sotc_p2::kW1DrawLoop); // round W1
            // Round X3 (kWakePart): the hand-overs' wake-ups batched while the loop runs (not on the guest worker's lane).
            struct X3Wakes
            {
                bool on;
                X3Wakes(bool o) : on(o) { x3::g_batchWakes = o; }
                ~X3Wakes()
                {
                    if (on)
                    {
                        x3::g_batchWakes = false;
                        sotc_native::x3WakeFlush();
                    }
                }
            } x3Wakes(x3::part(x3::kWakePart) && !sotc_decomp::onWorkerLane(runtime));
            // Round W1: iosDlLockObj as host code while this walk holds the isys lock (w1lock below).
            const bool w1Lock = w1::part(w1::kLock) && !sotc_decomp::onWorkerLane(runtime);
            auto lockObj = [&](uint32_t obj, uint32_t site)
            {
                const pf6a::Scope pf6Lock('K', site, 0x001C00C8u, obj);
                if (pf6j::g_on)
                {
                    // Round PF6: through the table's iosDlLockObj, which records it (pf6_split.h)
                    g.callRel(site, sp);
                    return;
                }
                if (w1Lock && sotc_decomp::jalTarget(rdram, site) == 0x001C00C8u && decomp_isys::w1LockHost(rdram, ctx, runtime, obj, site, sp))
                {
                    ++w1::g_st.lockHost;
                    return;
                }
                w1::g_st.lockGuest += w1Lock;
                g.callRel(site, sp); // iosDlLockObj
            };
            if (w67 && !t3view::list2Host(list))
                sortOrder(m, list, order);
            else
                order.clear();
            turn = 0;
            // Round 95 (draw95): a held particle geodisp's draw (the draw loop's geodisp branch).
            auto drawGeo95 = [&](uint32_t node)
            {
                const uint32_t obj = m.u32(node), cls = geoDispClass(m, obj);
                set(16, obj);
                set(17, cls);
                if (obj != 0u)
                {
                    g.a(4, obj);
                    lockObj(obj, 0x010F577Cu); // iosDlLockObj (round W1: host while the walk holds the lock)
                }
                g.a(5, obj);
                g.a(4, s6);
                g.call(m.u32(cls + 0xD0u), 0x010F578Cu, sp);
            };
            // The join, before the draw of `next` (0: the loop's end): the held
            // ones into both lists (late95::run) and their light callbacks; those
            // the loop will not reach from `next` any more (their bucket passed)
            // drawn now, in the list's order; the rest in their turn.
            // SOTC_DRAW95_ORDER=1: also join (waiting) when the loop reaches the
            // first bucket the held geodisps' keys of the walk before predict, so
            // they keep their turn; default 0: no wait in the loop (p3 measured
            // the turn coming early: most of the wait stayed), those whose turn
            // has passed are drawn when the job is done or at the loop's end.
            const bool order95 = A9S_VAL(::a9sweep::on(), a9s_decomp_walk_order95_4698, bool, std::getenv("SOTC_DRAW95_ORDER") && std::atoi(std::getenv("SOTC_DRAW95_ORDER")) != 0);
            const int32_t first95 = pending95 && order95 ? late95::predictedFirst(m, list) : 0x7FFFFFFF;
            auto insert95 = [&](uint32_t next)
            {
                pending95 = false;
                ++late95::g_inDraw;
                nodes95.clear();
                late95::run(rdram, ctx, runtime, sp, nodes95);
                for (const uint32_t node : nodes95)
                    light95(node);
                if (nodes95.empty())
                    return;
                const bool host95 = t3view::list2Host(list);
                const uint32_t index = host95 ? static_cast<uint32_t>(t3view::list2Index()) : m.u32(list + 16u);
                std::vector<uint32_t> &reach = a9s ? g_a9sReach : []() -> std::vector<uint32_t> & { static std::vector<uint32_t> v; return v; }();
                std::vector<uint32_t> &all = a9s ? g_a9sAll : []() -> std::vector<uint32_t> & { static std::vector<uint32_t> v; return v; }();
                reach.clear();
                all.clear();
                for (uint32_t x = next; x != 0u && reach.size() < 4096u; x = t3Next(m, list, x))
                    reach.push_back(x);
                for (uint32_t x = t3First(m, list); x != 0u && all.size() < 4096u; x = t3Next(m, list, x))
                    all.push_back(x);
                if (t3view::list2Host(list))
                    t3view::list2SetIndex(index); // (the host cursor)
                if (!host95)
                    m.put32(list + 16u, index);
                for (const uint32_t x : all)
                    if (std::find(nodes95.begin(), nodes95.end(), x) != nodes95.end() && std::find(reach.begin(), reach.end(), x) == reach.end())
                    {
                        drawGeo95(x);
                        ++late95::g_early;
                    }
                set(18, next);
            };
            uint32_t s2 = t3First(m, list);
            set(18, s2);
            // The recompiled draw loop from node s2 (the held particle geodisps joined first).
            auto drawResume = [&]()
            {
                if (pending95)
                {
                    pending95 = false;
                    nodes95.clear();
                    late95::run(rdram, ctx, runtime, sp, nodes95);
                    for (const uint32_t node : nodes95)
                        light95(node);
                    set(18, s2);
                }
                resume(0x010F5710u);
            };
            // Round PF6: the draw half's plan (the list's nodes, their objects and host records), the cursor left as the
            // first read left it; then the journal on.
            std::vector<pf6s::Entry> &plan = pf6s::g_plan;
            plan.clear();
            size_t planAt = 0;
            bool usePlan = false;
            // The plan's entries from node x to the list's end (the reading cursor put back); false: a node it cannot take.
            auto planFrom = [&](uint32_t from) -> bool
            {
                const bool host = t3view::list2Host(list);
                const uint32_t index = host ? static_cast<uint32_t>(t3view::list2Index()) : m.u32(list + 16u);
                bool ok = true;
                for (uint32_t x = from; x != 0u; x = t3Next(m, list, x))
                {
                    uint32_t obj = 0u;
                    const t4b::Obj *ob = Ram::ok(x, 0x10u) ? t4bt->byRec(x) : nullptr;
                    if (ob)
                        obj = ob->object;
                    else if (!Ram::ok(x, 0x10u) || !t4cNodes.find(x, obj) || plan.size() >= 8192u)
                    {
                        ok = false;
                        break;
                    }
                    plan.push_back({x, obj, ob});
                }
                if (host)
                    t3view::list2SetIndex(index);
                else
                    m.put32(list + 16u, index);
                return ok;
            };
            if (split && s2 != 0u)
            {
                const bool ok = planFrom(s2);
                usePlan = ok;
                ++(ok ? pf6s::g_planned : pf6s::g_declined);
                if (ok)
                {
                    pf6s::g_entries += plan.size();
                    pf6s::begin(rdram);
                    if (pf6s::timeLog())
                        pf6s::g_tPlan = pf6s::us();
                    pf9Walk.set(pf9::kLoop);
                }
            }
            struct Pf6Journal
            {
                uint8_t *rdram;
                R5900Context *ctx;
                PS2Runtime *runtime;
                uint32_t sp;
                ~Pf6Journal() { pf6s::end(rdram, ctx, runtime, sp); }
            } pf6Journal{rdram, ctx, runtime, sp};
            const bool pf6chk = usePlan && pf6s::check();
            while (s2 != 0u)
            {
                if (!Ram::ok(s2, 0x10u))
                    return drawResume();
                if (pending95 && ((t3view::list2Host(list) ? t3view::list2Index() : static_cast<int32_t>(m.u32(list + 16u))) >= first95 || sotc_worker::done()))
                {
                    late95::g_forced += sotc_worker::done() ? 0u : 1u;
                    insert95(s2);
                    if (usePlan)
                    {
                        // Round PF6: draw95's join came (the particle geodisps put in the list): the plan's rest made again
                        // from this node (those whose turn passed were drawn by insert95, their locks journalled).
                        plan.resize(planAt);
                        if (!planFrom(s2))
                        {
                            usePlan = false; // (the rest the old way; the journal stays on)
                            ++pf6s::g_declined;
                        }
                        ++pf6s::g_replans;
                    }
                }
                if (w67)
                {
                    if (turn < order.size() && order[turn] == s2)
                        sortAhead(m, order, turn, true);
                    ++turn;
                    decomp_prefetch::aheadWalkDisp(rdram, m.u32(s2));
                }
                // Round T4b / T4c: a layout record's object, class and record from its host record; a geodisp node's
                // object from the walk's registration (its class is the node); a node that is neither: the recompiled
                // draw loop from it.
                const t4b::Obj *ob;
                uint32_t obj = 0u;
                if (usePlan)
                {
                    // Round PF6: the plan's entry (check: the live reads compared with it)
                    const pf6s::Entry e = planAt < plan.size() ? plan[planAt] : pf6s::Entry{0u, 0u, nullptr};
                    ++planAt;
                    ob = e.ob;
                    obj = e.obj;
                    if (pf6chk)
                    {
                        const t4b::Obj *liveOb = t4bt->byRec(s2);
                        uint32_t liveObj = 0u;
                        if (liveOb)
                            liveObj = liveOb->object;
                        else
                            t4cNodes.find(s2, liveObj);
                        ++pf6s::g_checked;
                        if (e.node != s2 || liveOb != e.ob || liveObj != e.obj || (liveOb && (liveOb->rec != e.ob->rec)))
                            if (++pf6s::g_differ <= 8u)
                                std::fprintf(stderr, "[pf6dc] frame %llu step %u: plan node %08x obj %08x / live %08x obj %08x\n",
                                             (unsigned long long)sotc_decomp::g_gameFrame, static_cast<unsigned>(planAt - 1u), e.node, e.obj, s2, liveObj);
                    }
                    ++(ob ? t4b::stats().hostDraw : t4b::stats().geoDraw);
                }
                else
                {
                    ob = t4bt->byRec(s2);
                    if (ob)
                    {
                        obj = ob->object;
                        ++t4b::stats().hostDraw;
                    }
                    else if (t4cNodes.find(s2, obj))
                        ++t4b::stats().geoDraw;
                    else
                    {
                        ++t4b::stats().fbDraw;
                        return drawResume();
                    }
                }
                if (t4bchk)
                    t4c_check::node(rdram, s2, ob, obj);
                const pf6a::Scope pf6Obj('O', s2, 0u, obj, ob ? ob->rec : 0u); // round PF6: the object's draw
                x3::Scope brLock(x3::bLockLayout); // round X3 (SOTC_X3_BRACKET)
                set(16, obj);
                uint32_t cls;
                if (ob)
                {
                    cls = ob->rec;
                    set(17, cls);
                    if (obj != 0u)
                    {
                        g.a(4, obj);
                        const uint64_t t0_ = wprof::now();
                        pf9::step(pf9::kLock);
                        lockObj(obj, 0x010F5728u); // iosDlLockObj (round W1: host while the walk holds the lock)
                        if (wp) wprof::add('K', 0u, sotc_prof::ticks() - t0_);
                    }
                    brLock.close();
                    if (const uint32_t lights = m.u32(cls + 0xD4u))
                    {
                        g.a(6, m.u32(cls + 0xE4u));
                        g.a(4, s6);
                        g.a(5, obj);
                        {
                            const x3::Scope brLights(x3::bLights);
                            ++x3::g_st.lights;
                            const uint64_t t0_ = wprof::now();
                            pf9::step(pf9::kLights);
                            g.call(lights, 0x010F5744u, sp);
                            if (wp) wprof::add('L', lights, sotc_prof::ticks() - t0_);
                        }
                    }
                    const uint32_t draw = m.u32(cls + 0xD0u);
                    g.a(5, obj);
                    g.a(4, s6);
                    const uint64_t t0_ = wprof::now();
                    if (draw == kDisp)
                    {
                        const x3::Scope brDisp(x3::bDispLayout);
                        pf9::step(pf9::kDispHead);
                        g.callNative(layout_disp::run, kDisp, 0x010F5754u, sp);
                    }
                    else
                    {
                        const x3::Scope brOther(x3::bOtherDraw);
                        ++x3::g_st.otherDraw;
                        pf9::step(pf9::kOtherDraw);
                        g.call(draw, 0x010F5754u, sp);
                    }
                    pf9::step(pf9::kLoop);
                    if (wp) { wprof::add('D', draw, sotc_prof::ticks() - t0_); ++wprof::g_cnt[4]; }
                }
                else
                {
                    cls = s2; // (GetGeoDispClass of the node's object: the node, as the walk registered it)
                    set(17, cls);
                    if (obj != 0u)
                    {
                        g.a(4, obj);
                        pf9::step(pf9::kLock);
                        lockObj(obj, 0x010F577Cu); // iosDlLockObj (round W1: host while the walk holds the lock)
                    }
                    brLock.close();
                    const uint32_t draw = m.u32(cls + 0xD0u);
                    g.a(5, obj);
                    g.a(4, s6);
                    {
                        const x3::Scope brGeo(x3::bGeoDraw);
                        ++x3::g_st.geoDraw;
                        const uint64_t t0_ = wprof::now();
                        pf9::step(pf9::kGeoDraw);
                        g.call(draw, 0x010F578Cu, sp); ++wprof::g_cnt[4];
                        pf9::step(pf9::kLoop);
                        if (wp) wprof::add('d', draw, sotc_prof::ticks() - t0_);
                    }
                }
                s2 = t3Next(m, list, s2);
                set(18, s2);
            }
            if (pf6chk && usePlan && planAt != plan.size() && ++pf6s::g_differ <= 8u)
                std::fprintf(stderr, "[pf6dc] frame %llu: plan of %u, loop of %u\n", (unsigned long long)sotc_decomp::g_gameFrame, static_cast<unsigned>(plan.size()),
                             static_cast<unsigned>(planAt));
            if (pf6s::timeLog() && pf6s::g_tPlan)
                pf6s::g_tDraw = pf6s::us();
            pf9Walk.set(pf9::kJournal);
            pf6s::end(rdram, ctx, runtime, sp); // round PF6: the journal applied (the update side's writes of the draw half)
            pf9Walk.set(pf9::kWalkOther);
            if (pending95)
            {
                ++late95::g_atEnd;
                insert95(0u);
            }
        }
        if (wp) { const uint64_t t = sotc_prof::ticks(); wprof::g_phase[4] += t - wt0; wprof::g_phase[0] += t - wstart; wprof::report(); }
        if (w1::on())
        {
            ++w1::g_st.walks;
            w1::report();
        }
        pf5dw::end(rdram, sotc_decomp::g_gameFrame);
        if (pf6s::on())
            pf6s::report();
        if (pf6s::timeLog())
        {
            pf6s::g_tEnd = pf6s::us();
            pf6s::timeReport();
        }
        x3::report(); // round X3
        if (t3on)
        {
            t3view::list2End(); // round T3: the draw loop is done with the second list
            t3view::report();
        }
        t4::report(); // round T4
        t4b::report(); // round T4b
        g.callRel(0x010F57ACu, sp); // isysObjSignalSema
        m.put32(kStripsOff, 0u);
        finish();
    }
}

#if defined(__vita__)
// Round W1: the W1 build's text ended 0x690 bytes below a 64 KB boundary (vita-elf-create: "Cannot allocate 4828 bytes for
// SCE data at end of segment 0; segment 1 overlaps") with sotc_vita_elf_room at 122 880. These 4 KB of read-only data move
// the text end past that boundary (sotc_native.cpp's room left at 122 880, as the round rules ask); drop or resize them
// when a merge moves the text end again (the same rule as sotc_vita_elf_room's). Round Y3: 4 KB -> 8 KB (Y3's text ended
// 0x88c bytes below the next 64 KB boundary: the same vita-elf-create message). Round Z4: 8 -> 12 KB. Round A2-lod: 12 ->
// 8 KB (main c6fbbf5 + A2-lod: text ended 0x119c bytes below the boundary with 12 KB, 0x19c with 16 KB; 8 KB leaves 0x219c).
// Round T2d: 8 -> 4 KB (T2d's text ended 0xa70 bytes below the boundary with 8 KB; 4 KB leaves 0x1a70).
extern "C" __attribute__((used)) const unsigned char sotc_w1_elf_pad[4096] = {1};
#endif

// Round W1 (w1_disp.h): the [w1] counts every 600 walks with SOTC_W1_LOG=1 (round F1: off by default, a debug log).
namespace w1
{
    void report()
    {
        static const bool log = ps2_diag::env("SOTC_W1_LOG") && ps2_diag::env("SOTC_W1_LOG")[0] == '1';
        if (!log || g_st.walks % 600u != 0u)
            return;
        const double k = 1.0 / 600.0;
        std::fprintf(stderr,
                     "[w1] %llu walks: lock host %.1f guest %.1f | palette blocks host %.1f (%.0f B) | light getters host %.1f guest %.1f a walk\n",
                     (unsigned long long)g_st.walks, g_st.lockHost * k, g_st.lockGuest * k, g_st.palHost * k, g_st.palBytes * k, g_st.lightGetters * k,
                     g_st.lightGuest * k);
        g_st.lockHost = g_st.lockGuest = g_st.palHost = g_st.palBytes = g_st.lightGetters = g_st.lightGuest = 0;
    }
}

SOTC_DECOMP_AB_FUNCTION(0x010F52C8u, DispDispObjGroupModel, decomp_walk::dispDispObjGroupModel);

// Round C2 (c2scene.h): the scene's public face.
namespace c2scene
{
    bool on() { return w1::part(w1::kScene); } // round W1: the scene is part of W1 (round F1 deleted C2's own switch, SOTC_C2SCENE)
    int prefetchLevel() { return decomp_walk::c2::pfLevel(); }
    const std::vector<Obj> &last() { return decomp_walk::c2::g_last; }
    void initAhead(const uint8_t *rdram, Ahead &a, uint32_t object) { decomp_walk::c2::initAhead(rdram, a, object); }
    void lightBegin(const uint8_t *rdram, uint32_t list) { decomp_walk::c2::lightBegin(rdram, list); }
    void lightAhead(const uint8_t *rdram, int walk, uint32_t node) { decomp_walk::c2::lightAhead(rdram, walk, node); }
    void lightEnd() { decomp_walk::c2::lightEnd(); }
}
