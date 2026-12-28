// Round HC1 (hc1.h, docs/hc1.md).
#include "hc1.h"

#include "host_kit.h"
#include "math_leaves.h"
#include "sotc_decomp.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_thread_load.h"

#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>

extern "C" uint8_t *g_ps2gmRdram;

namespace hc1
{
    bool g_leaf = true, g_gridOn = true, g_floor = true, g_check = false, g_recording = false;
    namespace
    {
        int g_on = -1, g_ab = 0, g_checkOn = 0;
        uint64_t g_same[kWhat], g_differ[kWhat], g_hits[kWhat];
        uint64_t nowUs() { return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count()); }
        // [hc1ab]: the game thread's time less its waits, 32 frames a line, + on, - off (tools/hc1kit/ab.py)
        void times(uint64_t frame, bool on)
        {
            static uint64_t lastUs = 0u, lastWait = 0u;
            static int32_t kept[32];
            const uint64_t now = nowUs(), wait = ps2_load::waitUs[ps2_load::kGame].load(std::memory_order_relaxed);
            const int32_t us = static_cast<int32_t>((now - lastUs) - (wait - lastWait));
            lastUs = now;
            lastWait = wait;
            kept[(frame - 1u) & 31u] = on ? us : -us;
            if ((frame & 31u) != 0u)
                return;
            char line[400];
            int o = 0;
            for (const int32_t v : kept)
                o += std::snprintf(line + o, sizeof line - static_cast<size_t>(o), " %+d", v < -9999999 || v > 9999999 ? 0 : static_cast<int>(v));
            std::fprintf(stderr, "[hc1ab] %llu:%s\n", (unsigned long long)(frame - 32u), line);
        }
    }
    void frame(uint64_t frame)
    {
        if (__builtin_expect(g_on < 0, 0))
        {
            const char *e = std::getenv("SOTC_HC1");
            g_on = e ? std::atoi(e) : 7;
            g_ab = (e = ps2_diag::env("SOTC_HC1_AB")) ? std::atoi(e) : 0;
            g_checkOn = (e = ps2_diag::env("SOTC_HC1_CHECK")) ? std::atoi(e) : 0;
            g_check = g_checkOn != 0;
            std::fprintf(stderr, "[hc1] SOTC_HC1 %d ab %d check %d\n", g_on, g_ab, g_checkOn);
        }
        if (__builtin_expect(g_ab != 0, 0))
            times(frame, g_leaf || g_gridOn || g_floor); // (still the frame before's side)
        const bool side = g_ab == 0 || ((frame ^ (frame >> 9)) & 1u) != 0u;
        g_leaf = side && (g_on & 1) != 0;
        g_gridOn = side && (g_on & 2) != 0;
        g_floor = side && (g_on & 4) != 0;
        if (__builtin_expect(g_checkOn != 0, 0) && frame % 300u == 0u)
            std::fprintf(stderr, "[hc1chk] frame %llu: leaves %llu same (%llu with a hit) %llu differ; grids %llu same %llu differ\n", (unsigned long long)frame,
                         (unsigned long long)g_same[kLeaf], (unsigned long long)g_hits[kLeaf], (unsigned long long)g_differ[kLeaf],
                         (unsigned long long)g_same[kGrid], (unsigned long long)g_differ[kGrid]);
    }
    void checked(What what, bool same, bool counted)
    {
        ++(same ? g_same : g_differ)[what];
        g_hits[what] += counted;
        if (!same && g_differ[what] <= 20u)
            std::fprintf(stderr, "[hc1chk] %s differs\n", what == kLeaf ? "a leaf" : "a grid");
    }

    // ---- the under-water grid -----------------------------------------------------------------------------------------------
    // Points of 28 bytes at *0x118c058, W / 64 + 1 a row, H / 32 + 1 rows. Each frame both phases go on by speed x step x 30, and
    // s, t are the point's place in the picture (0..1) plus the size x cos / sin of the phases. Then a triangle strip a column
    // (TEST, ALPHA, CLAMP and the colour before, TEST after). The lift (decomp_liftd13_00.cpp) does this through some 2 000
    // guest calls a frame, 500 of them gsReg.
    namespace
    {
        constexpr uint32_t kPoints = 0x0118C058u, kStep = 0x0118C054u, kAmount = 0x0118C048u, kRgb = 0x0118C050u, kAlpha = 0x0118C04Cu;
        constexpr uint32_t kGridStart = 0x0109C5B0u, kWidth = 0x001C2038u, kHeight = 0x001C2048u, kBegin = 0x001C39E8u, kEnd = 0x001C3AD0u, kReg = 0x001C5B00u,
                           kPacket = 0x001E11A4u, kMainSize = 0x02000000u;
        constexpr int kMostColumns = 16, kMostRows = 32, kMostWrites = 5 + kMostColumns * (1 + (kMostRows + 1) * 4);
        struct Point
        {
            float s, t, size, speedA, speedB, phaseA, phaseB;
        };
        static_assert(sizeof(Point) == 28);
        constexpr uint32_t kMostBytes = (kMostColumns + 1) * (kMostRows + 1) * sizeof(Point);
        uint64_t g_writes[kMostWrites][2], g_recorded[kMostWrites][2]; // register, value
        int g_recordedN = 0;

        // The points moved on, the writes made; how many. The sine's registers are left in ctx as the guest calls leave them.
        int make(uint8_t *rdram, R5900Context *ctx, int width, int height, Point *points)
        {
            const auto real = [rdram](uint32_t a)
            {
                float f;
                std::memcpy(&f, rdram + a, 4);
                return f;
            };
            const auto wide = [rdram](uint32_t a) // lw
            {
                int32_t v;
                std::memcpy(&v, rdram + a, 4);
                return static_cast<uint64_t>(static_cast<int64_t>(v));
            };
            const int columns = width / 64, rows = height / 32, stride = columns + 1;
            const float step = real(kStep), amount = real(kAmount);
            for (int column = 0; column <= columns; ++column)
                for (int row = 0; row <= rows; ++row)
                {
                    Point &p = points[row * stride + column];
                    p.phaseA = FPU_ADD_S(p.phaseA, FPU_MUL_S(FPU_MUL_S(p.speedA, step), 30.0f));
                    p.phaseB = FPU_ADD_S(p.phaseB, FPU_MUL_S(FPU_MUL_S(p.speedB, step), 30.0f));
                    p.s = ps2FpuDivide(ctx->fcr31, static_cast<float>(column), static_cast<float>(columns));
                    p.t = ps2FpuDivide(ctx->fcr31, static_cast<float>(row), static_cast<float>(rows));
                    ctx->f[12] = p.phaseA;
                    math_leaves::sinOrCosDirect<true>(rdram, ctx);
                    p.s = FPU_ADD_S(p.s, FPU_MUL_S(FPU_MUL_S(p.size, ctx->f[0]), amount));
                    ctx->f[12] = p.phaseB;
                    math_leaves::sinOrCosDirect<false>(rdram, ctx);
                    p.t = FPU_ADD_S(p.t, FPU_MUL_S(p.size, ctx->f[0]));
                }
            int n = 0;
            const auto put = [&n](uint64_t reg, uint64_t value)
            {
                g_writes[n][0] = reg;
                g_writes[n][1] = value;
                ++n;
            };
            put(0x47u, 0x51001u);
            put(0x42u, 0x44u);
            put(8u, 5u);
            const uint64_t c = wide(kRgb);
            put(1u, c | (c << 16) | (c << 8) | 0x3F80000000000000ull | (wide(kAlpha) << 24));
            const auto st = [](const Point &p)
            {
                uint64_t v;
                std::memcpy(&v, &p, 8);
                return v;
            };
            const auto place = [](int v, int half) { return static_cast<uint64_t>(static_cast<int64_t>((v - half + 2048) * 16)); };
            for (int column = 0; column < columns; ++column)
            {
                put(0u, 0x54u);
                for (int row = 0; row <= rows; ++row)
                {
                    const Point *p = points + row * stride + column;
                    const uint64_t y = (place(row * 32, height >> 1) << 16) | 0xFFFFFFFF00000000ull;
                    put(2u, st(p[0]));
                    put(4u, y | place(column * 64, width >> 1));
                    put(2u, st(p[1]));
                    put(4u, y | place(column * 64 + 64, width >> 1));
                }
            }
            put(0x47u, 0x5100Du);
            return n;
        }
    }
    void record(uint64_t reg, uint64_t value)
    {
        if (g_recordedN < kMostWrites)
        {
            g_recorded[g_recordedN][0] = reg;
            g_recorded[g_recordedN][1] = value;
        }
        ++g_recordedN;
    }
    bool grid(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!g_gridOn || rdram != g_ps2gmRdram)
            return false;
        const host_kit::Thread t{rdram, ctx, runtime};
        const uint32_t spIn = t.get32(29), ra = t.get32(31), sp = spIn - 0x80u;
        const auto word = [rdram](uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, rdram + a, 4);
            return v;
        };
        const auto back = [&](uint32_t pc)
        {
            SET_GPR_U32(ctx, 31, ra);
            SET_GPR_U32(ctx, 29, spIn);
            ctx->pc = pc;
        };
        t.call(kWidth, 0x0109C618u, sp);
        const int width = static_cast<int>(t.get32(2));
        t.call(kHeight, 0x0109C794u, sp);
        const int height = static_cast<int>(t.get32(2));
        const uint32_t at = word(kPoints);
        if (width < 64 || width > kMostColumns * 64 || height < 32 || height > kMostRows * 32 || (at & 3u) != 0u || at < 0x00100000u || at > kMainSize - kMostBytes)
        {
            back(kGridStart); // (nothing done: the lift from its start)
            return false;
        }
        Point *const points = reinterpret_cast<Point *>(rdram + at);
        if (__builtin_expect(g_check, 0))
        {
            // Both ways from the same points: the points and every GS write byte for byte. The lift's are the ones drawn.
            static uint8_t before[kMostBytes], after[kMostBytes];
            const size_t bytes = static_cast<size_t>((width / 64 + 1) * (height / 32 + 1)) * sizeof(Point);
            std::memcpy(before, points, bytes);
            const int n = make(rdram, ctx, width, height, points);
            std::memcpy(after, points, bytes);
            std::memcpy(points, before, bytes);
            g_recordedN = 0;
            g_recording = true;
            g_gridOn = false;
            t.call(kGridStart, ra, spIn);
            g_gridOn = true;
            g_recording = false;
            checked(kGrid, g_recordedN == n && std::memcmp(points, after, bytes) == 0 && std::memcmp(g_recorded, g_writes, static_cast<size_t>(n) * 16u) == 0, false);
            back(ra);
            return true;
        }
        const int n = make(rdram, ctx, width, height, points);
        t.call(kBegin, 0x0109C9D8u, sp);
        // The packet (gs_reg.cpp): +0xc its write pointer, +0x1c closed (nothing written); (value, register) pairs.
        const uint32_t packet = word(kPacket);
        const bool plain = packet < kMainSize - 0x20u;
        const bool closed = plain && word(packet + 0x1Cu) != 0u;
        const uint32_t to = plain ? word(packet + 0xCu) : 0u, end = to + static_cast<uint32_t>(n) * 16u;
        const bool apart = to >= 0x1000u && to < kMainSize && end < kMainSize && (packet + 0x20u <= to || packet >= end);
        if (plain && (closed || apart) && gridDraw(rdram, g_writes, n))
        {
            if (!closed)
            {
                uint8_t *q = rdram + to;
                for (int i = 0; i < n; ++i, q += 16)
                {
                    std::memcpy(q, &g_writes[i][1], 8);
                    std::memcpy(q + 8, &g_writes[i][0], 8);
                }
                std::memcpy(rdram + packet + 0xCu, &end, 4);
            }
        }
        else
            for (int i = 0; i < n; ++i)
            {
                SET_GPR_U64(ctx, 4, g_writes[i][0]);
                SET_GPR_U64(ctx, 5, g_writes[i][1]);
                t.call(kReg, 0x0109CC88u, sp);
            }
        t.call(kEnd, ra, spIn);
        back(ra);
        return true;
    }

    int g_probe = -1;
    bool probeRead()
    {
        if (g_probe < 0)
        {
            const char *e = ps2_diag::env("SOTC_HC1_PROBE");
            g_probe = e ? std::atoi(e) : 0;
        }
        return g_probe != 0;
    }
    namespace
    {
        struct Row
        {
            int k;
            uint32_t ra, what;
            uint64_t n, us, hits, repeats;
            double length;
            float p[6];
        };
        constexpr int kRows = 64;
        Row g_rows[kRows];
        uint64_t g_from = 0;
        uint64_t g_seen[256], g_seenFrame = 0;
        int g_seenN = 0;
        void print(uint64_t frame)
        {
            const double n = static_cast<double>(frame - g_from);
            for (const Row &r : g_rows)
                if (r.n)
                    std::fprintf(stderr, "[hc1p] frame %llu kind %d ra %08x: %.2f a frame, %.0f us, hit %.2f, the same this frame %.2f, length %.1f; last %.1f %.1f %.1f > %.1f %.1f %.1f of %08x\n",
                                 (unsigned long long)frame, r.k, r.ra, r.n / n, r.us / n, static_cast<double>(r.hits) / r.n, static_cast<double>(r.repeats) / r.n,
                                 r.length / r.n, r.p[0], r.p[1], r.p[2], r.p[3], r.p[4], r.p[5], r.what);
            std::memset(g_rows, 0, sizeof g_rows);
            g_from = frame;
        }
    }
    void Probe::begin(int kind, const R5900Context *ctx)
    {
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (f >= g_from + 300u)
            print(f);
        k = kind;
        c = ctx;
        ra = GPR_U32(ctx, 31);
        float p[6] = {};
        std::memcpy(p, g_ps2gmRdram + (GPR_U32(ctx, 5) & 0x1FFFFFFu), 12);
        std::memcpy(p + 3, g_ps2gmRdram + (GPR_U32(ctx, 6) & 0x1FFFFFFu), 12);
        const uint32_t what = GPR_U32(ctx, 7);
        uint64_t h = 0xcbf29ce484222325ull ^ static_cast<uint64_t>(kind) ^ (static_cast<uint64_t>(what) << 8);
        for (const float v : p)
        {
            uint32_t w;
            std::memcpy(&w, &v, 4);
            h = (h ^ w) * 0x100000001b3ull;
        }
        if (g_seenFrame != f)
            g_seenFrame = f, g_seenN = 0;
        bool same = false;
        for (int i = 0; i < g_seenN; ++i)
            same |= g_seen[i] == h;
        if (!same && g_seenN < 256)
            g_seen[g_seenN++] = h;
        for (Row &r : g_rows)
            if (r.n == 0u || (r.ra == ra && r.k == kind))
            {
                r.k = kind, r.ra = ra, ++r.n, r.what = what;
                std::memcpy(r.p, p, 24);
                r.length += std::sqrt((p[3] - p[0]) * (p[3] - p[0]) + (p[4] - p[1]) * (p[4] - p[1]) + (p[5] - p[2]) * (p[5] - p[2]));
                r.repeats += same;
                break;
            }
        t0 = nowUs();
    }
    void Probe::end()
    {
        const uint64_t us = nowUs() - t0;
        for (Row &r : g_rows)
            if (r.ra == ra && r.k == k)
            {
                r.us += us;
                r.hits += GPR_U32(c, 2) != 0u;
                break;
            }
    }
}
