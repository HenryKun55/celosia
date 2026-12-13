// pf1_tendril.cpp: round PF1 (docs/pf1_death_cinematic.md): the black tendrils of a colossus' death on host code.
//
// After a kill, CreateDeathTentacle (0x1384c60) starts one script object per tendril; each runs the sub-thread body 0x1384f58
// once a frame: the tendril's points move (0x1381e38, 0x1383180, 0x1383e28), then 0x1382fc8 writes each of its ribbons into a
// meshDisp grid (0x13828a8: two rows of camera-space vertices a point, a ribbon of ~29 points) and draws it on layer 18. In
// Vita3K's profile of the climax (m10, 240 MHz) the grid writer and its calls of GetMeshClass through the function table were
// a quarter of the game thread: nine guest calls a point (each a slot call: the running thread's context found, sp / ra
// saved, callGuest, the result read back) for a lookup of one byte.
//
// Here the sub-thread body, its frame step and the ribbon loop are the generated natives' code as it was (the same calls in the
// same order, the EE clock charged the same), and the grid writer is host code: the points read once, the camera matrix read
// where the camera keeps it (no copy into a guest frame), the mesh's buffer found once a ribbon (GetMeshClass is "+0x20 when
// the byte at +8 is '#'"), the vertices written with the same VU0 / FPU arithmetic (nb_rt.h's vuadd / vumul / fin ...), so the
// grid, the registers the caller can read (v0 / v1's upper halves, VU0's vf7.w, vf8.w, vf10.yzw, and what the last
// iosCopyMatrix leaves) and the picture are those of the generated writer, bit for bit.
//
// SOTC_PF1_TENDRIL=0: the generated body stays in the table (m10's code). SOTC_PF1_TENDCHECK=1 (checking): each ribbon is
// written by the generated writer first, then by this one, and the grid's bytes and the registers compared ("[pf1tend]" lines).
#include "nb_native.h"
#include "nb_entry.h"
#include "runtime/ps2_diag.h"
#include "pf1_ab.h"

namespace sotc_native
{
    void gridDraw(uint8_t *rdram, uint32_t object, uint32_t header, uint32_t layer); // sotc_native.cpp (round PF2)
    // Round PF3: what the meshDisp hook queued last (the object, the texture header, the layer) and how many it queued.
    struct MeshDispSeen
    {
        uint32_t object, header, layer;
        uint64_t count;
    };
    extern MeshDispSeen g_meshDispSeen;
}

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace nb
{
namespace pf1t
{
    uint64_t g_ribbons = 0, g_checked = 0, g_differ = 0, g_hostDraws = 0;
    int g_check = -1, g_tendDraw = -1, g_drawCheck = -1;
    // SOTC_PF2_DRAWCHECK=1 (round PF3): the ribbons drawn the guest way, and on each the host way's draw computed beside it and
    // compared with what the hook queued (the object, the texture header, the layer) and with the buffer meshFlip left.
    uint64_t g_dcRibbons = 0, g_dcSame = 0, g_dcDiffer = 0;
    inline bool drawCheck()
    {
        if (__builtin_expect(g_drawCheck < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF2_DRAWCHECK");
            g_drawCheck = e && e[0] == '1' ? 1 : 0;
        }
        return g_drawCheck == 1;
    }
    // SOTC_PF2_TENDDRAW=0: the ribbons' draw setup through the guest as before (the A/B's m10 side too: odd frames)
    inline bool tendDraw()
    {
        if (__builtin_expect(g_tendDraw < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF2_TENDDRAW");
            g_tendDraw = e && e[0] == '0' ? 0 : 1;
        }
        return g_tendDraw == 1 && !drawCheck() && (!pf1ab::on() || pf1ab::newSide());
    }

    // GetMeshClass (0x109aa48): a mesh object's class (+0x20) when its type byte (+8) is '#', else 0.
    inline uint32_t meshClass(uint32_t mesh) { return at<uint8_t>(mesh + 8u) == 35u ? mesh + 32u : 0u; }
    // The buffer the game writes this frame (the class's [0] / [1] by its +0x10) and its row stride (columns x 64 + 16).
    inline uint32_t meshBuffer(uint32_t cls) { return at<uint32_t>(cls + (at<uint32_t>(cls + 16u) << 2)); }
    inline uint32_t meshStride(uint32_t cls) { return (at<uint32_t>(cls + 12u) << 6) + 16u; }

    struct V4
    {
        float x, y, z, w;
    };
    inline V4 load(uint32_t a) { return {at<float>(a), at<float>(a + 4u), at<float>(a + 8u), at<float>(a + 12u)}; }
    inline uint64_t hi(float z, float w) { return static_cast<uint64_t>(static_cast<uint32_t>(asint(z))) | (static_cast<uint64_t>(static_cast<uint32_t>(asint(w))) << 32); }

    // A point (w taken as 1) into camera space by the camera's matrix (+0x1a0 of its context; columns of four), as the VU0 code:
    // ((m0 x + m4 y) + m8 z) + m12 w, each product and sum one VU0 operation.
    struct Cam
    {
        float m[16];
        V4 apply(V4 p) const
        {
            const float x = fin(p.x), y = fin(p.y), z = fin(p.z), w = fin(1.0f);
            V4 r;
            r.x = vuadd(vuadd(vuadd(vumul(fin(m[0]), x), vumul(fin(m[4]), y)), vumul(fin(m[8]), z)), vumul(fin(m[12]), w));
            r.y = vuadd(vuadd(vuadd(vumul(fin(m[1]), x), vumul(fin(m[5]), y)), vumul(fin(m[9]), z)), vumul(fin(m[13]), w));
            r.z = vuadd(vuadd(vuadd(vumul(fin(m[2]), x), vumul(fin(m[6]), y)), vumul(fin(m[10]), z)), vumul(fin(m[14]), w));
            r.w = vuadd(vuadd(vuadd(vumul(fin(m[3]), x), vumul(fin(m[7]), y)), vumul(fin(m[11]), z)), vumul(fin(m[15]), w));
            return r;
        }
    };

    // gamecore_sub_013828A8 (0x13828a8) on host data: one ribbon of tendril `obj` into the grid of mesh `mesh`.
    //   prev: the ribbon before it (its last column is this one's first), 0: none; next: the ribbon after it (0: the last one:
    //   the last point's direction is extrapolated); first: the ribbon's first point in the tendril's point list (29 a ribbon).
    // The grid: two rows (the ribbon's two edges), a column a point; a vertex's position at +0 (camera space, z the point's
    // own depth), its alpha at +0x3c (the point's fade x 128, 0 outside the tendril's visible run).
    void ribbon(uint32_t obj, uint32_t mesh, uint32_t prev, uint32_t next, uint32_t first, uint32_t sp)
    {
        const slot::Vu vu = slot::vufile();
        uint64_t w1 = vu.hget(3);
        float x1 = vu.get(31);
        uint32_t nd{};
        float xd{};
        const uint32_t cls = meshClass(mesh);
        const uint32_t owner = at<uint32_t>(obj + 4u);
        const uint32_t pts = at<uint32_t>(obj + 112u) + (first << 4);
        uint32_t fade = at<uint32_t>(owner + 68u) + (first << 2);
        const int32_t count = at<int32_t>(cls + 12u);
        const uint32_t camera = slot::iosgluGetCameraContext(sp - 336u, xd, nd, 0x138293cu);
        Cam cam;
        for (int i = 0; i < 16; ++i)
            cam.m[i] = at<float>(camera + 416u + static_cast<uint32_t>(i) * 4u);
        const uint32_t prevCls = prev != 0u ? meshClass(prev) : 0u;
        V4 p0 = load(pts);
        uint64_t w3 = hi(p0.z, p0.w);
        p0.w = 1.0f;
        V4 cur = cam.apply(p0);
        float x7 = cur.y, x8 = cur.z, x9 = cur.w;
        float depth = cur.z; // the point's camera depth (the vertex's z); the direction is taken in the screen's plane
        cur.z = 0.0f;
        const uint32_t buffer = meshBuffer(cls), stride = meshStride(cls);
        const int32_t lo = at<int32_t>(obj + 832u) - 2, hiIndex = at<int32_t>(obj + 152u);
        uint32_t p = pts;
        for (int32_t i = 0; i < count; ++i, p += 16u)
        {
            V4 n;
            if (i != count - 1)
                n = load(p + 16u);
            else if (next == 0u)
            {
                // the last point of the last ribbon: one step on from the one before it
                const V4 a = load(p), b = load(p - 16u);
                n.x = vuadd(fin(a.x), fin(vusub(fin(a.x), fin(b.x))));
                n.y = vuadd(fin(a.y), fin(vusub(fin(a.y), fin(b.y))));
                n.z = vuadd(fin(a.z), fin(vusub(fin(a.z), fin(b.z))));
                n.w = a.w;
            }
            else
                n = load(p + 16u);
            n.w = 1.0f;
            const V4 nc = cam.apply(n);
            x7 = nc.y;
            x8 = nc.z;
            x9 = nc.w;
            const float nextDepth = nc.z;
            // the direction from the next point to this one in the screen's plane, normalised
            const float dx = vusub(fin(cur.x), fin(nc.x)), dy = vusub(fin(cur.y), fin(nc.y)), dz = vusub(fin(cur.z), fin(0.0f));
            const float ex = fin(dx), ey = fin(dy), ez = fin(dz);
            const float len2 = vuadd(vuadd(vumul(1.0f, vumul(ex, ex)), vumul(1.0f, vumul(ey, ey))), vumul(1.0f, vumul(ez, ez)));
            const float inv = vursqrt(1.0f, len2);
            const float ux = fin(vumul(ex, inv)), uy = fin(vumul(ey, inv)), uz = fin(vumul(ez, inv));
            const float ax = fin(g::f32_001e0fc0), ay = fin(g::f32_001e0fc4), az = fin(g::f32_001e0fc8);
            x1 = vusub(len2, len2);
            // the ribbon's half width across it (the axis x the direction, times the point's width / 2)
            const float half = fin(at<float>(p + 12u)) * 0.5f;
            const float sx = vumul(fin(vusub(vumul(ay, uz), vumul(uy, az))), half);
            const float sy = vumul(fin(vusub(vumul(az, ux), vumul(uz, ax))), half);
            const float sz = vumul(fin(vusub(vumul(ax, uy), vumul(ux, ay))), half);
            if (i != 0 || prev == 0u)
            {
                const uint32_t column = buffer + (static_cast<uint32_t>(i) << 6);
                const int32_t index = static_cast<int32_t>(first) + i;
                const float alpha = index < lo || hiIndex < index ? 0.0f : fin(at<float>(fade)) * 128.0f;
                for (uint32_t r = 0; r < 2u; ++r)
                {
                    const uint32_t v = column + r * stride;
                    at<float>(v + 236u) = alpha;
                    if (r != 0u)
                    {
                        at<float>(v + 176u) = vusub(fin(cur.x), fin(sx));
                        at<float>(v + 180u) = vusub(fin(cur.y), fin(sy));
                        at<float>(v + 184u) = vusub(fin(cur.z), fin(sz));
                    }
                    else
                    {
                        at<float>(v + 176u) = vuadd(fin(cur.x), fin(sx));
                        at<float>(v + 180u) = vuadd(fin(cur.y), fin(sy));
                        at<float>(v + 184u) = vuadd(fin(cur.z), fin(sz));
                    }
                    at<float>(v + 188u) = cur.w;
                    at<float>(v + 184u) = depth;
                }
            }
            else
            {
                // the first column of a ribbon after another: that ribbon's last column, as it was written
                const int32_t index = static_cast<int32_t>(first);
                const uint32_t from = meshBuffer(prevCls) + (at<uint32_t>(prevCls + 12u) << 6), stridePrev = meshStride(prevCls);
                for (uint32_t r = 0; r < 2u; ++r)
                {
                    const uint32_t v = buffer + r * stride;
                    if (index < lo || hiIndex < index)
                        at<float>(v + 236u) = 0.0f;
                    else
                        at<float>(v + 236u) = at<float>(from + r * stridePrev + 172u);
                    const q128 q = at<q128>(from + r * stridePrev + 112u);
                    at<q128>(v + 176u) = q;
                    if (r == 0u)
                        w3 = q.hi;
                }
            }
            w3 = hi(0.0f, cur.w);
            w1 = hi(0.0f, nc.w);
            cur = nc;
            cur.z = 0.0f;
            depth = nextDepth;
            fade += 4u;
        }
        // the grid's own matrix (+0x40 of the buffer: the identity at 0x1e0f00), as the generated writer leaves it
        vu.hset(2, w3);
        vu.hset(3, w1);
        slot::iosCopyMatrix(buffer + 64u, g::a_001e0f00, xd, nd, 0x1382f84u);
        vu.set(31, x1);
        vu.set(35, 1.0f);
        vu.set(41, x7);
        vu.set(42, x8);
        vu.set(43, x9);
    }

    // The check: the generated writer, then this one; the grid's two rows, the matrix, and the registers it leaves compared.
    void checked(uint32_t obj, uint32_t mesh, uint32_t prev, uint32_t next, uint32_t first, uint32_t sp)
    {
        const uint32_t cls = meshClass(mesh);
        const uint32_t buffer = meshBuffer(cls), bytes = 0xB0u + 2u * meshStride(cls);
        const slot::Vu vu = slot::vufile();
        gamecore_sub_013828A8(static_cast<int32_t>(obj), static_cast<int32_t>(mesh), static_cast<int32_t>(prev), static_cast<int32_t>(next),
                              static_cast<int32_t>(first), sp);
        std::vector<uint8_t> want(bytes);
        std::memcpy(want.data(), g_ps2gmRdram + (buffer & kBlockMask), bytes);
        const uint64_t h2 = vu.hget(2), h3 = vu.hget(3);
        const float v31 = vu.get(31), v35 = vu.get(35), v41 = vu.get(41), v42 = vu.get(42), v43 = vu.get(43);
        ribbon(obj, mesh, prev, next, first, sp);
        const bool same = std::memcmp(want.data(), g_ps2gmRdram + (buffer & kBlockMask), bytes) == 0 && h2 == vu.hget(2) && h3 == vu.hget(3) &&
                          asint(v31) == asint(vu.get(31)) && asint(v35) == asint(vu.get(35)) && asint(v41) == asint(vu.get(41)) &&
                          asint(v42) == asint(vu.get(42)) && asint(v43) == asint(vu.get(43));
        ++g_checked;
        if (!same)
        {
            ++g_differ;
            if (g_differ <= 20u)
            {
                uint32_t at0 = 0;
                while (at0 < bytes && want[at0] == g_ps2gmRdram[(buffer + at0) & kBlockMask])
                    ++at0;
                std::fprintf(stderr, "[pf1tend] ribbon differs: mesh %08x prev %08x next %08x first %u: first byte off %u of %u, h2 %d h3 %d vf %d%d%d%d%d\n",
                             (unsigned)mesh, (unsigned)prev, (unsigned)next, (unsigned)first, (unsigned)at0, (unsigned)bytes, h2 == vu.hget(2), h3 == vu.hget(3),
                             asint(v31) == asint(vu.get(31)), asint(v35) == asint(vu.get(35)), asint(v41) == asint(vu.get(41)), asint(v42) == asint(vu.get(42)),
                             asint(v43) == asint(vu.get(43)));
            }
        }
        if (g_checked % 2000u == 0u)
            std::fprintf(stderr, "[pf1tend] %llu ribbons checked, %llu differ\n", (unsigned long long)g_checked, (unsigned long long)g_differ);
    }

    // gamecore_sub_01382FC8 (0x1382fc8): the generated code, the ribbon writer above in place of 0x13828a8.
    void ribbons(gptr<S7469> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6,
                 float x7, float x8, uint32_t sp)
    {
        const uint32_t fr = sp - 64;
        if (!(n1 < p1->i32_0084))
            return;
        const int32_t n2 = p1->i32_0010;
        if (n2 != 0)
        {
            if (n2 != 1)
                return;
            tick(8);
            gamecore_sub_01382388(p1, p1->i32_0034, fr);
            tick(8);
            gamecore_sub_01382610(p1, p1->i32_0034, fr);
        }
        else
        {
            const int32_t n3 = p1->p_0004->i32_0050;
            if (n2 < n3)
            {
                int32_t n4 = 0;
                uint32_t p2 = (uint32_t)p1 + 20;
                int32_t n5 = 0;
                int32_t n6 = 0;
                for (;;)
                {
                    tick(32);
                    int32_t n7{}, n8{};
                    if (n4 != n3 - 1)
                    {
                        n7 = at<int32_t>(p2 + 4);
                        n8 = 1;
                    }
                    else
                    {
                        n7 = 0;
                        n8 = 0;
                    }
                    const int32_t n9 = at<int32_t>(p2);
                    if (n9 == 0)
                        n6 = n9;
                    else
                    {
                        tick(8);
                        ++g_ribbons;
                        if (g_check == 1)
                            checked((uint32_t)p1, (uint32_t)n9, (uint32_t)n6, (uint32_t)n7, (uint32_t)n5, fr);
                        else if (__builtin_expect(pf1ab::on(), 0))
                        {
                            // (the A/B by frame parity: this writer on even frames, the generated one on odd ones)
                            const bool fresh = pf1ab::newSide();
                            const uint64_t t0 = pf1ab::now();
                            if (fresh)
                                ribbon((uint32_t)p1, (uint32_t)n9, (uint32_t)n6, (uint32_t)n7, (uint32_t)n5, fr);
                            else
                                gamecore_sub_013828A8(p1, n9, n6, n7, n5, fr);
                            pf1ab::add(pf1ab::kTendril, fresh, pf1ab::now() - t0);
                        }
                        else
                            ribbon((uint32_t)p1, (uint32_t)n9, (uint32_t)n6, (uint32_t)n7, (uint32_t)n5, fr);
                        n6 = at<int32_t>(p2);
                    }
                    if (n4 + 1 >= n3)
                    {
                        w2 = sx64(n8);
                        break;
                    }
                    n4 += 1;
                    p2 += 4;
                    n5 += 29;
                }
            }
            if (n3 > 0 && tendDraw())
            {
                // Round PF2 (b): the ribbons drawn from host code: the texture looked up once a tendril (the same guest lookup
                // by name), each ribbon's grid queued as the meshDisp hook queues it (layer 18, that texture) and its buffers
                // flipped as meshFlip flips them; no display-list layer, GS register, micro code or meshDisp call on the guest.
                const uint64_t t0 = pf1ab::on() ? pf1ab::now() : 0u;
                uint32_t nd{};
                float xd{};
                const uint32_t resource = slot::texSearchMopByName(g::a_01468620, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13830b8u);
                const uint32_t header = resource ? at<uint32_t>(resource + 0x20u) : 0u;
                int32_t n10 = p1->p_0014;
                int32_t n11 = (uint32_t)p1 + 20;
                for (int32_t n12 = 0;; ++n12)
                {
                    tick(32);
                    if (n10 != 0)
                    {
                        sotc_native::gridDraw(g_ps2gmRdram, (uint32_t)n10, header, 18u);
                        // meshFlip (0x109abc8): the class's current buffer index flipped (0 -> 1, else 0)
                        const uint32_t cls = at<uint8_t>((uint32_t)n10 + 8u) == 0x23u ? (uint32_t)n10 + 0x20u : 0u;
                        at<uint32_t>(cls + 16u) = at<uint32_t>(cls + 16u) < 1u ? 1u : 0u;
                        ++g_hostDraws;
                    }
                    if (n12 + 1 >= n3)
                        break;
                    n10 = at<int32_t>(n11 + 4);
                    n11 += 4;
                }
                if (pf1ab::on())
                    pf1ab::add(pf1ab::kDraw, true, pf1ab::now() - t0);
                return;
            }
            if (n3 > 0)
            {
                const uint64_t t0 = pf1ab::on() ? pf1ab::now() : 0u;
                struct Done
                {
                    uint64_t t0;
                    ~Done()
                    {
                        if (pf1ab::on())
                            pf1ab::add(pf1ab::kDraw, false, pf1ab::now() - t0);
                    }
                } done{t0};
                int32_t n10 = p1->p_0014;
                int32_t n11 = (uint32_t)p1 + 20;
                int32_t n12 = 0;
                for (;;)
                {
                    tick(32);
                    if (n10 != 0)
                    {
                        uint32_t nd{};
                        float xd{};
                        slot::iosDlPushLayer(0x12ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13830a8u);
                        slot::modelResetSurface(18, xd, nd, 0x13830b0u);
                        const int32_t n13 = slot::texSearchMopByName(g::a_01468620, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13830b8u);
                        slot::texTransRequest(n13, 0, 0, fr, xd, nd, 0x13830c8u);
                        tick(8);
                        gsRegBegin();
                        slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x13830e0u);
                        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13830f4u);
                        slot::gsRegEnd(fr, xd, nd, 0x13830fcu);
                        slot::transMicroCode(10, fr, xd, nd, 0x1383104u);
                        if (drawCheck())
                        {
                            // the host way's draw of this ribbon: the header of the same lookup, layer 18, the flip
                            const uint32_t header = n13 ? at<uint32_t>((uint32_t)n13 + 0x20u) : 0u;
                            const uint32_t cls = at<uint8_t>((uint32_t)n10 + 8u) == 0x23u ? (uint32_t)n10 + 0x20u : 0u;
                            const uint64_t before = sotc_native::g_meshDispSeen.count;
                            slot::meshDisp(n10, fr, xd, nd, 0x138310cu);
                            const uint32_t flipped = at<uint32_t>(cls + 16u) < 1u ? 1u : 0u;
                            slot::meshFlip(n10, xd, nd, 0x1383114u);
                            const sotc_native::MeshDispSeen &m = sotc_native::g_meshDispSeen;
                            const bool same = m.count == before + 1u && m.object == (uint32_t)n10 && m.header == header && m.layer == 18u &&
                                              at<uint32_t>(cls + 16u) == flipped;
                            ++g_dcRibbons;
                            if (same)
                                ++g_dcSame;
                            else if (++g_dcDiffer <= 8u)
                                std::fprintf(stderr, "[pf2dc] differ: object %08x/%08x header %08x/%08x layer %u count %llu/%llu flip %u/%u\n",
                                             m.object, (uint32_t)n10, m.header, header, m.layer, (unsigned long long)m.count,
                                             (unsigned long long)(before + 1u), at<uint32_t>(cls + 16u), flipped);
                            if ((g_dcRibbons & 1023u) == 0u)
                                std::fprintf(stderr, "[pf2dc] ribbons %llu: the same %llu, differ %llu\n", (unsigned long long)g_dcRibbons,
                                             (unsigned long long)g_dcSame, (unsigned long long)g_dcDiffer);
                        }
                        else
                        {
                            slot::meshDisp(n10, fr, xd, nd, 0x138310cu);
                            slot::meshFlip(n10, xd, nd, 0x1383114u);
                        }
                        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13),
                                            slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x138311cu);
                    }
                    if (n12 + 1 >= n3)
                        break;
                    n10 = at<int32_t>(n11 + 4);
                    n11 += 4;
                    n12 += 1;
                }
                return;
            }
        }
    }

    // gamecore_sub_01383F80 (0x1383f80): a tendril's frame (the generated code, ribbons() in place of 0x1382fc8).
int32_t step(gptr<S7469> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    int32_t n1{};
    uint32_t nd{};
    float xd{};
    if (fin(g::f32_014657e0) == 0.0f)
        n1 = p1->i32_0340;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1383fbcu);
        const uint32_t p3 = at<int32_t>(p2 + 308);
        const float x9 = fin(g::f32_014657e0) * fin(p1->f32_0350);
        float x10 = at<float>(p3 + 4);
        float x11 = at<float>(p3 + 8);
        float x12 = at<float>(p3 + 12);
        const float x13 = p1->f32_0054;
        const float x14 = p1->f32_0058;
        const float x15 = vusub(fin(x12), fin(p1->f32_005c));
        p1->f32_0060 = vusub(fin(at<float>(p3)), fin(p1->f32_0050));
        p1->f32_0064 = vusub(fin(x10), fin(x13));
        p1->f32_0068 = vusub(fin(x11), fin(x14));
        p1->f32_006c = x15;
        if (0.0f >= x9)
        {
            p1->f32_0060 = 0.0f;
            p1->f32_0064 = 0.0f;
            p1->f32_0068 = 0.0f;
            p1->f32_006c = 1.0f;
        }
        else
        {
            const float x16 = fdiv(1.0f, x9);
            x10 = vumul(fin(p1->f32_0064), x16);
            x11 = vumul(fin(p1->f32_0068), x16);
            x12 = vumul(fin(p1->f32_006c), x16);
            p1->f32_0060 = vumul(fin(p1->f32_0060), x16);
            p1->f32_0064 = x10;
            p1->f32_0068 = x11;
            p1->f32_006c = x12;
        }
        vu.set(21, x10);
        vu.set(22, x11);
        vu.set(23, x12);
        vu.set(31, x15);
        tick(8);
        float f0{}; // (round NB14: the apply gives both their f0 result, the vsqrt / last value the code leaves; step reads neither)
        gamecore_sub_01381E38(p1, fr, f0);
        tick(8);
        gamecore_sub_01383180(p1, p1->i32_0340, fr, f0);
        tick(8);
        gamecore_sub_01383E28(p1, fr);
        const int32_t n2 = p1->p_0070;
        const int32_t n3 = p1->i32_0084;
        const int32_t n4 = toint(p1->f32_0094);
        const int32_t n5 = p1->i32_0098;
        const int32_t n6 = n4 + 1;
        const int32_t n7 = n6 >= n3 ? n4 : n6;
        if (n3 <= 0)
        {
            n1 = p1->i32_0340;
            w1 = sx64(n7);
            w2 = sx64(n5);
        }
        else
        {
            int32_t n8 = 0;
            int32_t n9 = n2 + 12;
            for (;;)
            {
                tick(32);
                if (n8 >= n7)
                {
                    if (n8 >= n5)
                        at<float>(n9) = 0.5f;
                    else
                    {
                        const float x17 = fin(p1->f32_0094);
                        const float x18 = fdiv((float)n8 - x17, fin(p1->f32_009c) - x17);
                        at<float>(n9) = x18 * 0.5f + (1.0f - x18) * 0.099999994f;
                    }
                }
                else
                    at<float>(n9) = 0.099999994f;
                if (!(n8 + 1 < p1->i32_0084))
                    break;
                n8 += 1;
                n9 += 16;
            }
            n1 = p1->i32_0340;
            w1 = sx64(n7);
            w2 = sx64(n5);
        }
    }
    tick(8);
    ribbons(p1, n1, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    uint64_t w5 = vu.hget(3);
    int32_t n10{};
    if (fin(g::f32_014657e0) == 0.0f)
    {
        n10 = 0;
        vu.hset(3, w5);
        return n10;
    }
    tick(8);
    lib::memcpy(p1->p_0074, p1->p_0070, p1->i32_0084 << 4);
    const float x19 = p1->f32_0350;
    const float x20 = fin(x19);
    p1->i32_003c = p1->i32_0038;
    p1->f32_0354 = x19;
    const float x21 = p1->f32_0040;
    const int32_t n11 = p1->i32_0008;
    p1->f32_0048 = fin(p1->f32_0048) + fin(g::f32_014657e0) * x20;
    p1->f32_0040 = fin(x21) + fin(g::f32_014657e0) * x20;
    const uint32_t p4 = slot::GetLayoutClass(n11, fr, xd, nd, 0x1384188u);
    const float x22 = p1->f32_0350;
    p1->q_0050 = at<q128>(at<int32_t>(p4 + 308));
    const float x23 = p1->f32_01a4;
    const float x24 = fin(g::f32_014657e0) * fin(x22);
    const float x25 = p1->f32_0304;
    const float x26 = p1->f32_0254;
    q128 q1 = p1->q_0320;
    p1->q_0310 = q1;
    p1->f32_0304 = fin(x25) + x24;
    p1->f32_01a4 = fin(x23) + x24;
    p1->f32_0254 = fin(x26) + x24;
    if (p1->i32_0038 == 7)
    {
        w5 = q1.hi;
        n10 = 1;
        vu.hset(3, w5);
        return n10;
    }
    w5 = q1.hi;
    n10 = 0;
    vu.hset(3, w5);
    return n10;
}


    // gamecore_sub_01384F58 (0x1384f58): the tendril's sub-thread body (the generated code, step() in place of 0x1383f80).
void body(gptr<S7469> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9933> p2 = p1->p_0004;
    uint32_t nd{};
    float xd{};
    if (p2->i32_0058 == 0)
    {
        do
        {
            tick(32);
            slot::scrRunM(1, fr, xd, nd, 0x1384f88u);
        } while (p2->i32_0058 == 0);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = step(p1, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        p1->i32_0384 = n1;
        slot::scrRunM(1, fr, xd, nd, 0x1384facu);
    }
}

    // The function table's entry for 0x1384f58 (as the generated entry reads its arguments).
    void entry(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        Entry e(c, 0x1384f58u);
        body(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29));
    }
} // namespace pf1t
} // namespace nb

namespace pf1tendril
{
    // After the natives are in the table (sotc_decomp's install, beside cw1::install).
    void install(PS2Runtime &runtime)
    {
        const char *off = ps2_diag::env("SOTC_PF1_TENDRIL");
        if (off && off[0] == '0')
            return;
        const char *check = ps2_diag::env("SOTC_PF1_TENDCHECK");
        nb::pf1t::g_check = check && std::atoi(check) != 0 ? 1 : 0;
        if (!runtime.hasFunction(0x1384f58u))
            return;
        runtime.registerFunction(0x1384f58u, nb::pf1t::entry);
        std::fprintf(stderr, "[pf1tend] the tendrils' body on host code%s\n", nb::pf1t::g_check == 1 ? " (checked against the generated writer)" : "");
    }
}
