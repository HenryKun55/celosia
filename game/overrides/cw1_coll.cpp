// Round CW1 (cw1_coll.h, docs/decomp_cw1.md): the collision world as host data and the queries on it.
#include "cw1_coll.h"

#include "coll_types.h"
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "pf1_ab.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iterator>
#include <unordered_map>
#include <vector>
#include <chrono>
#if defined(__ARM_NEON)
#include <arm_neon.h>
#endif
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

extern "C" uint8_t *g_ps2gmRdram;

namespace cw1
{
    Stats g_stats{};
    bool g_segTimed = false;
    bool g_inSegment = false; // round PF1: a segment query runs (the log's count of triangles it made)
    int g_segCheck = -1;      // round PF1: SOTC_PF1_SEGCHECK=1: every posed vertex taken from the cache made again and compared

    // ---- the models and the objects, where the game's loader put them -------------------------------------------------
    // (Read when an instance is compared, a leaf or a triangle is made; never in a query's loops.)
    constexpr uint32_t kBlock = 32u * 1024u * 1024u;
    template <class T>
    inline T *in(uint32_t address)
    {
        return reinterpret_cast<T *>(g_ps2gmRdram + (address & (kBlock - 1u)));
    }
    inline uint32_t word(uint32_t address) { return *in<const coll::u32>(address); }
    inline float real(uint32_t address) { return *in<const coll::f32>(address); }

    uint32_t classOf(uint32_t object)
    {
        switch (*in<const uint8_t>(object + coll::object::kType))
        {
        case 9: case 11: case 13: case 22:
            return object + 0x90u;
        case 10: case 17: case 19:
            return object + 0x20u;
        default:
            return 0u;
        }
    }
    inline const coll::DB *modelOf(uint32_t cls) { return in<const coll::DB>(word(word(cls + coll::layout::kRecord) + coll::layout::kRecordDB)); }

    struct Matrix // four rows: x, y, z, translation
    {
        float m[16];
        V3 point(V3 p) const { return point(p, 1.0f); }
        V3 point(V3 p, float w) const
        {
            return {m[0] * p.x + m[4] * p.y + m[8] * p.z + m[12] * w, m[1] * p.x + m[5] * p.y + m[9] * p.z + m[13] * w,
                    m[2] * p.x + m[6] * p.y + m[10] * p.z + m[14] * w};
        }
    };
    inline const Matrix &matrixAt(uint32_t address) { return *in<const Matrix>(address); }
    inline V3 vec(uint32_t address)
    {
        const coll::Vec4 &v = *in<const coll::Vec4>(address);
        return {v.x, v.y, v.z};
    }

    // ---- instances ------------------------------------------------------------------------------------------------------
    constexpr uint32_t kSkinned = 0x80u; // Instance::part: the part's skinned triangles
    struct Instance
    {
        uint32_t object = 0, part = 0;
        uint32_t gen = 0;     // another number after every change: the triangles made before are not used again
        uint32_t checked = 0; // the query it was last compared in
        uint32_t used = 0;
        uint32_t cls, db, record, bones, work; // the model's records
        uint32_t state;                        // skinned: the work's flush count and the frame
        float radiusScale;
        Matrix world;
        uint32_t shape[12]; // the part record's first words (another model put at the same addresses)
    };
    constexpr uint32_t kInstanceSets = 64, kInstanceWays = 4;
    Instance g_instances[kInstanceSets * kInstanceWays];
    uint32_t g_gen = 1, g_query = 1;

    // The collision works' flush counts (by address; two works in one place only flush each other's a little earlier).
    constexpr uint32_t kWorks = 1024;
    uint32_t g_flushes[kWorks], g_flushesAll = 1;
    inline uint32_t workSlot(uint32_t work) { return (work * 0x9E3779B1u) >> 22; }
    inline uint32_t flushesOf(uint32_t work) { return g_flushes[workSlot(work)] + g_flushesAll; }
    void flushed(uint32_t work) { ++g_flushes[workSlot(work)]; }
    void flushedAll() { ++g_flushesAll; }

    void begin() { ++g_query; }

    void compare(Instance &i)
    {
        i.checked = g_query;
        const uint32_t cls = classOf(i.object);
        const uint32_t db = word(word(cls + coll::layout::kRecord) + coll::layout::kRecordDB);
        const uint32_t part = i.part & 0x7Fu, record = word(db + offsetof(coll::DB, parts)) + part * static_cast<uint32_t>(sizeof(coll::Part));
        const uint32_t bones = word(cls + coll::layout::kPartWorld), work = word(cls + coll::layout::kWork);
        const float radiusScale = real(cls + 0x9Cu);
        bool same = i.gen != 0u && cls == i.cls && db == i.db && record == i.record && bones == i.bones && work == i.work && radiusScale == i.radiusScale &&
                    std::memcmp(i.shape, in<const uint8_t>(record), sizeof i.shape) == 0;
        if (i.part & kSkinned)
        {
            const uint32_t state = flushesOf(work) * 0x10001u + static_cast<uint32_t>(sotc_decomp::g_gameFrame);
            same = same && state == i.state;
            i.state = state;
        }
        else
        {
            const Matrix &m = matrixAt(bones + part * 0x40u);
            if (std::memcmp(&i.world, &m, sizeof m) != 0)
            {
                same = false;
                i.world = m;
            }
        }
        if (same)
            return;
        i.cls = cls;
        i.db = db;
        i.record = record;
        i.bones = bones;
        i.work = work;
        i.radiusScale = radiusScale;
        std::memcpy(i.shape, in<const uint8_t>(record), sizeof i.shape);
        i.gen = ++g_gen;
    }
    Instance &instance(uint32_t object, uint32_t part)
    {
        Instance *const set = g_instances + ((object * 0x9E3779B1u + part * 0x85EBCA6Bu) >> 26) * kInstanceWays;
        Instance *at = nullptr, *oldest = set;
        for (uint32_t w = 0; w < kInstanceWays; ++w)
        {
            if (set[w].object == object && set[w].part == part && set[w].gen != 0u)
            {
                at = set + w;
                break;
            }
            if (set[w].used < oldest->used)
                oldest = set + w;
        }
        if (at == nullptr)
        {
            at = oldest;
            at->object = object;
            at->part = part;
            at->gen = 0u;
            at->checked = 0u;
        }
        at->used = g_query;
        if (at->checked != g_query)
            compare(*at);
        return *at;
    }

    // ---- triangles ------------------------------------------------------------------------------------------------------
    // A surface's three local vertices and its names, from the model's record.
    struct Local
    {
        V3 v[3];
        float w[3];
        uint32_t id[3];
        uint32_t attribute;
    };
    V3 vertexOf(const coll::Part &p, uint32_t id, float &w)
    {
        w = 1.0f;
        if (p.packed)
        {
            const auto *s = in<const int16_t __attribute__((may_alias))>(p.vertices + id * 6u);
            const auto *so = in<const coll::Vec4>(p.scaleOffset);
            constexpr float k = 3.05175781e-05f; // 2^-15
            return {static_cast<float>(s[0]) * k * so[1].x + so[0].x, static_cast<float>(s[1]) * k * so[1].y + so[0].y,
                    static_cast<float>(s[2]) * k * so[1].z + so[0].z};
        }
        if (p.shortIds)
        {
            const coll::f32 *f = in<const coll::f32>(p.vertices + id * 12u);
            return {f[0], f[1], f[2]};
        }
        const coll::Vec4 &q = *in<const coll::Vec4>(p.vertices + id * 16u);
        w = q.w;
        return {q.x, q.y, q.z};
    }
    void localOf(const coll::Part &p, uint32_t surface, Local &l)
    {
        if (p.shortIds)
        {
            const coll::SurfaceShort &s = in<const coll::SurfaceShort>(p.surfaces)[surface];
            for (int k = 0; k < 3; ++k)
                l.id[k] = s.v[k];
            l.attribute = s.attribute;
        }
        else
        {
            const coll::SurfaceLong &s = in<const coll::SurfaceLong>(p.surfaces)[surface];
            for (int k = 0; k < 3; ++k)
                l.id[k] = s.v[k];
            l.attribute = s.attribute;
        }
        for (int k = 0; k < 3; ++k)
            l.v[k] = vertexOf(p, l.id[k], l.w[k]);
    }
    // The surface's own bounding sphere in the model (centre, radius).
    void sphereOf(const coll::Part &p, uint32_t surface, V3 &c, float &r)
    {
        if (p.packed)
        {
            const auto *s = in<const int16_t __attribute__((may_alias))>(p.w18 + surface * 8u);
            const auto *so = in<const coll::Vec4>(p.scaleOffset);
            constexpr float k = 3.05175781e-05f;
            c = {static_cast<float>(s[0]) * k * so[1].x + so[0].x, static_cast<float>(s[1]) * k * so[1].y + so[0].y,
                 static_cast<float>(s[2]) * k * so[1].z + so[0].z};
            r = static_cast<float>(static_cast<uint16_t>(s[3]) >> 1) * k * so[1].w;
            return;
        }
        const coll::Vec4 &q = *in<const coll::Vec4>(p.w18 + surface * 16u);
        c = {q.x, q.y, q.z};
        r = q.w;
    }
    inline void planeOf(const V3 v[3], V3 &n, float &d)
    {
        n = cross(v[0] - v[1], v[1] - v[2]);
        const float l2 = dot(n, n);
        n = l2 > 0.0f ? n * (1.0f / std::sqrt(l2)) : V3{0.0f, 0.0f, 0.0f};
        d = -dot(n, v[0]);
    }

    constexpr uint32_t kSkinFace = 0x40u; // the skinned faces' records: three (bone, vertex) pairs, three edges, +0x3C the attribute
    // A skinned vertex: one bone's, or the sum over a blend list's bones (the weights are in the vertices' w).
    V3 skinVertex(const Instance &i, const coll::DB &db, uint32_t bone, uint32_t vertex)
    {
        auto one = [&](uint32_t b, uint32_t v)
        {
            const coll::Part &p = in<const coll::Part>(db.parts)[b];
            const coll::Vec4 &q = *in<const coll::Vec4>(p.vertices + v * 16u);
            return matrixAt(i.bones + b * 0x40u).point({q.x, q.y, q.z}, q.w);
        };
        if (bone != 0xFFFFFFFFu)
            return one(bone, vertex);
        const uint32_t *list = in<const uint32_t>(word(db.blend + vertex * 4u));
        V3 sum{0.0f, 0.0f, 0.0f};
        for (uint32_t k = 0, n = list[0] < 64u ? list[0] : 0u; k < n; ++k)
            sum = sum + one(list[1 + 2 * k], list[2 + 2 * k]);
        return sum;
    }

    constexpr uint32_t kTriangleSets = 256, kTriangleWays = 4;
    Triangle g_triangles[kTriangleSets * kTriangleWays];
    std::vector<Triangle> g_spill; // a set with every way in use by the query running (cleared at the next)
    uint32_t g_spillQuery = 0;

    struct Contacts
    {
        uint32_t finder = 0, used = 0, made = 0;
        int n = 0;
        bool transient = false;
        std::vector<uint32_t> words;
        std::vector<Triangle *> t;
        std::vector<float> nx, ny, nz, d;
        std::vector<std::pair<uint8_t, uint32_t>> seen; // the instances and what they were
    };
    Contacts *g_active = nullptr; // the list of the query running: its triangles are not given up

    // Round PF1: the skinned vertices posed this frame, by (the instance's generation, bone, vertex): a vertex is shared by
    // ~6 triangles and the camera's segments make every triangle of a colossus' part they pass, so each blend (a matrix x
    // point a bone of its list) was made again for each. The same skinVertex value (it is a function of the instance's
    // bones while its generation stands); a slot taken by another key is simply made again.
    struct PosedVertex
    {
        uint32_t gen = 0, bone = 0, vertex = 0;
        V3 p{};
    };
    constexpr uint32_t kPosedSlots = 4096;
    PosedVertex g_posed[kPosedSlots];
    uint64_t g_posedSame = 0, g_posedDiff = 0;
    inline V3 posedVertex(const Instance &i, const coll::DB &db, uint32_t bone, uint32_t vertex)
    {
        if (__builtin_expect(pf1ab::on(), 0) && !pf1ab::newSide()) // (the A/B's m10 side: every vertex made again)
            return skinVertex(i, db, bone, vertex);
        PosedVertex &e = g_posed[((i.gen * 0x9E3779B1u) ^ (bone * 0x85EBCA6Bu) ^ (vertex * 0xC2B2AE35u)) >> 20];
        if (__builtin_expect(g_segCheck < 0, 0))
        {
            const char *env = ps2_diag::env("SOTC_PF1_SEGCHECK");
            g_segCheck = env && std::atoi(env) != 0 ? 1 : 0;
        }
        if (__builtin_expect(g_segCheck == 1, 0) && e.gen == i.gen && e.bone == bone && e.vertex == vertex)
        {
            // (the check: a vertex taken from the cache against the one made again now)
            const V3 again = skinVertex(i, db, bone, vertex);
            const bool same = std::memcmp(&again, &e.p, sizeof again) == 0;
            ++(same ? g_posedSame : g_posedDiff);
            if (!same && g_posedDiff <= 10u)
                std::fprintf(stderr, "[pf1seg] posed vertex differs: gen %u bone %08x vertex %u\n", (unsigned)i.gen, (unsigned)bone, (unsigned)vertex);
            if ((g_posedSame + g_posedDiff) % 200000u == 0u)
                std::fprintf(stderr, "[pf1seg] posed vertices from the cache: %llu the same, %llu differ\n", (unsigned long long)g_posedSame,
                             (unsigned long long)g_posedDiff);
        }
        if (e.gen != i.gen || e.bone != bone || e.vertex != vertex)
        {
            e.p = skinVertex(i, db, bone, vertex);
            e.gen = i.gen;
            e.bone = bone;
            e.vertex = vertex;
        }
        return e.p;
    }

    bool posedCorners(const Instance &i, uint32_t surface, V3 out[3]); // round PF3 (below, with the posed parts)
    void make(Triangle &t, const Instance &i, uint32_t surface, const V3 *given = nullptr)
    {
        V3 posed[3];
        if (!given && (i.part & kSkinned) && posedCorners(i, surface, posed))
            given = posed; // (a walker's triangle of a part posed this generation: the dense row's corners, the same values)
        const coll::DB &db = *in<const coll::DB>(i.db);
        const coll::Part &p = *in<const coll::Part>(i.record);
        uint32_t attribute;
        if (i.part & kSkinned)
        {
            ++g_stats.skinnedMade;
            const uint32_t *f = in<const uint32_t>(db.faces + word(p.skinIndex + surface * 4u) * kSkinFace);
            for (int k = 0; k < 3; ++k)
            {
                t.v[k] = given ? given[k] : posedVertex(i, db, f[2 * k], f[2 * k + 1]);
                t.corner[k] = (f[2 * k] << 24) | f[2 * k + 1];
            }
            attribute = f[15];
            t.c = (t.v[0] + t.v[1] + t.v[2]) * (1.0f / 3.0f);
            t.r2 = 0.0f;
            for (int k = 0; k < 3; ++k)
            {
                const V3 e = t.v[k] - t.c;
                const float r2 = dot(e, e);
                if (r2 > t.r2)
                    t.r2 = r2;
            }
        }
        else
        {
            ++g_stats.trianglesMade;
            Local l;
            localOf(p, surface, l);
            for (int k = 0; k < 3; ++k)
            {
                t.v[k] = i.world.point(l.v[k], l.w[k]);
                t.corner[k] = (i.part << 24) | l.id[k];
            }
            attribute = l.attribute;
            float r;
            sphereOf(p, surface, t.c, r);
            t.c = i.world.point(t.c);
            r *= i.radiusScale;
            t.r2 = r * r;
        }
        t.r = std::sqrt(t.r2);
        planeOf(t.v, t.n, t.d);
        const V3 e1 = t.v[1] - t.v[0], e2 = t.v[2] - t.v[0], m = cross(e1, e2);
        const V3 a = cross(m, e2), b = cross(m, e1);
        const float da = dot(a, e1), db2 = dot(b, e2);
        t.du = da != 0.0f ? a * (1.0f / da) : V3{0.0f, 0.0f, 0.0f};
        t.dv = db2 != 0.0f ? b * (1.0f / db2) : V3{0.0f, 0.0f, 0.0f};
        t.attribute = db.attributes + attribute * 16u;
        t.edges = false;
    }

    Triangle *triangleOf(uint32_t object, uint32_t name)
    {
        Instance &i = instance(object, coll::partOf(name) | (coll::independent(name) ? 0u : kSkinned));
        Triangle *const set = g_triangles + ((object * 0x9E3779B1u + name * 0x85EBCA6Bu) >> 24) * kTriangleWays;
        Triangle *at = nullptr;
        for (uint32_t w = 0; w < kTriangleWays; ++w)
            if (set[w].word == name && set[w].object == object)
            {
                at = set + w;
                if (at->gen == i.gen)
                {
                    at->stamp = g_query;
                    return at;
                }
                break;
            }
        if (at == nullptr)
        {
            auto free = [](const Triangle *t)
            {
                if (t->stamp == g_query && t->object != 0u)
                    return false;
                if (g_active)
                    for (const Triangle *u : g_active->t)
                        if (u == t)
                            return false;
                return true;
            };
            for (uint32_t w = 0; w < kTriangleWays; ++w)
                if ((at == nullptr || set[w].stamp < at->stamp) && free(set + w))
                    at = set + w;
            if (at == nullptr)
            {
                if (g_spillQuery != g_query)
                {
                    g_spill.clear();
                    g_spillQuery = g_query;
                }
                for (Triangle &s : g_spill)
                    if (s.object == object && s.word == name)
                        return &s;
                if (g_spill.capacity() == 0u)
                    g_spill.reserve(512);
                ++g_stats.spilled;
                if (g_spill.size() == g_spill.capacity()) // (never seen: 512 triangles in one query past a full set)
                    g_spill.clear();
                g_spill.emplace_back();
                at = &g_spill.back();
            }
            else if (at->object != 0u)
                ++g_stats.evicted;
        }
        at->object = object;
        at->word = name;
        at->gen = i.gen;
        at->stamp = g_query;
        at->instance = static_cast<uint8_t>(&i - g_instances);
        g_stats.segMade += g_inSegment ? 1u : 0u;
        make(*at, i, coll::surfaceOf(name));
        return at;
    }

    const Triangle *triangle(uint32_t object, uint32_t name) { return triangleOf(object, name); }
    // known() with the instance's generation already looked up (round PF1: segSkinned's loop).
    inline bool knownAs(uint32_t object, uint32_t name, uint32_t gen)
    {
        const Triangle *const set = g_triangles + ((object * 0x9E3779B1u + name * 0x85EBCA6Bu) >> 24) * kTriangleWays;
        for (uint32_t w = 0; w < kTriangleWays; ++w)
            if (set[w].word == name && set[w].object == object)
                return set[w].gen == gen;
        return false;
    }
    // Is it there, as its object stands now?
    bool known(uint32_t object, uint32_t name)
    {
        const uint32_t gen = instance(object, coll::partOf(name) | (coll::independent(name) ? 0u : kSkinned)).gen;
        const Triangle *const set = g_triangles + ((object * 0x9E3779B1u + name * 0x85EBCA6Bu) >> 24) * kTriangleWays;
        for (uint32_t w = 0; w < kTriangleWays; ++w)
            if (set[w].word == name && set[w].object == object)
                return set[w].gen == gen;
        return false;
    }

    // Round PF2: a skinned triangle's sphere as make() computes it (the same operations): the posed parts make the whole
    // triangle only for a candidate.
    inline void skinnedSphere(const Instance &i, const coll::DB &db, const coll::Part &p, uint32_t surface, V3 &c, float &r)
    {
        const uint32_t *f = in<const uint32_t>(db.faces + word(p.skinIndex + surface * 4u) * kSkinFace);
        V3 v[3];
        for (int k = 0; k < 3; ++k)
            v[k] = posedVertex(i, db, f[2 * k], f[2 * k + 1]);
        c = (v[0] + v[1] + v[2]) * (1.0f / 3.0f);
        float r2 = 0.0f;
        for (int k = 0; k < 3; ++k)
        {
            const V3 e = v[k] - c;
            const float d2 = dot(e, e);
            if (d2 > r2)
                r2 = d2;
        }
        r = std::sqrt(r2);
    }
    // ---- Round PF2: a colossus' skinned parts posed once a generation (docs/pf2_colossus.md) -------------------------------
    // A part with kPosedMin skinned triangles or more (a colossus' body; Wander, Agro and the birds stay on the paths above) has
    // every triangle made once for its instance's generation (make(): the same triangles as the cache's), their world spheres in
    // rows and the part's box, so the camera's segments and the walkers test the triangles by their own geometry: no sphere over
    // the poses, no trip through the 1 024-way cache for the ~10 000 a frame a colossus' body gave the segment test. What changes
    // against m10: a triangle that crosses (or touches) is always found, where m10 found one outside its pose sphere only while
    // some query had left it in the small cache ("known"): the game's rule (a boundary made in the work stands until the flush) is
    // "made this generation", which every triangle of a posed part is.
    constexpr int32_t kPosedMin = 32;
    constexpr int32_t kGroup = 8;
    struct PosedPart
    {
        uint32_t object = 0, part = 0, gen = 0;
        std::vector<Triangle> tris;       // made on demand (madeGen: the generation each was made for)
        std::vector<uint32_t> madeGen;
        std::vector<float> cx, cy, cz, cr; // the triangles' world spheres
        V3 lo{}, hi{};                     // the part's box (the spheres')
        // groups of kGroup triangles in index order, each with a sphere around its triangles' spheres: a query skips a group
        // its sphere does not meet (the triangles are then tried in the same order as before)
        std::vector<float> gx, gy, gz, gr;
        // Round PF3: the part's skinned vertices once a generation in a dense row: each triangle corner's index into the part's
        // distinct (bone, vertex) pairs (built once from the faces, which do not change), and their posed positions.
        uint32_t topoFaces = 0, topoIndex = 0;
        std::vector<uint32_t> cornerOf, vBone, vVert;
        std::vector<V3> vpos;
        bool lazy = false;                // the triangles' spheres made per group when first reached (groupReady)
        std::vector<uint8_t> groupReady;
    };
    int g_lazyOn = -1; // SOTC_PF3_LAZY=0: every triangle's sphere made with the part (PF2's way)
    inline bool lazyOn()
    {
        if (__builtin_expect(g_lazyOn < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF3_LAZY");
            g_lazyOn = e && e[0] == '0' ? 0 : 1;
        }
        return g_lazyOn == 1;
    }
    // A group's triangles' own spheres (skinnedSphere's operations on the dense row), made once a generation when first reached.
    inline void ensureGroup(PosedPart &pp, size_t g)
    {
        if (!pp.lazy || pp.groupReady[g])
            return;
        pp.groupReady[g] = 1u;
        const size_t n = pp.tris.size(), a = g * kGroup, b = std::min(n, a + kGroup);
        for (size_t k = a; k < b; ++k)
        {
            const uint32_t *co = &pp.cornerOf[3u * k];
            const V3 v[3] = {pp.vpos[co[0]], pp.vpos[co[1]], pp.vpos[co[2]]};
            const V3 c = (v[0] + v[1] + v[2]) * (1.0f / 3.0f);
            float r2 = 0.0f;
            for (int q = 0; q < 3; ++q)
            {
                const V3 e = v[q] - c;
                const float d2 = dot(e, e);
                if (d2 > r2)
                    r2 = d2;
            }
            pp.cx[k] = c.x, pp.cy[k] = c.y, pp.cz[k] = c.z, pp.cr[k] = std::sqrt(r2);
        }
    }
    int g_denseOn = -1; // SOTC_PF3_DENSE=0: the corners through the hashed vertex cache as in PF2
    inline bool denseOn()
    {
        if (__builtin_expect(g_denseOn < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF3_DENSE");
            g_denseOn = e && e[0] == '0' ? 0 : 1;
        }
        return g_denseOn == 1;
    }
    constexpr uint32_t kPosedParts = 256;
    PosedPart g_posedParts[kPosedParts];
    Triangle g_segHitCopy; // the segment test's nearest hit so far (the caller reads it after the query)
    int g_posedOn = -1, g_walkOn = -1; // SOTC_PF2_POSED (1 by default) / SOTC_PF2_WALK (0 by default: 2 Game Overs in 5 boss runs, slower)
    bool g_posedNow = true;            // false: the check's second run (SOTC_PF2_SEGCHECK)
    // The posed parts this query: the A/B's m10 side (odd frames) and the check's second run go the m10 way.
    // Round PF3: min / max inline (Vita's newlib fminf / fmaxf are calls that classify both operands: ~6% of the fight's game
    // thread). The same value as std::fmin / std::fmax whenever the first operand is a number (a NaN second operand is left out as
    // they leave it out); the A/B's m10 side (odd frames) takes the library's. SOTC_PF3_MINMAX=0: the library's always.
    int g_minMaxOn = -1;
    inline bool minMaxInline()
    {
        if (__builtin_expect(g_minMaxOn < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF3_MINMAX");
            g_minMaxOn = e && e[0] == '0' ? 0 : 1;
        }
        return g_minMaxOn == 1 && (!pf1ab::on() || pf1ab::newSide());
    }
    inline float fmn(float a, float b) { return minMaxInline() ? (b < a ? b : a) : std::fmin(a, b); }
    inline float fmx(float a, float b) { return minMaxInline() ? (b > a ? b : a) : std::fmax(a, b); }
    inline bool posedActive() { return pf1ab::on() ? pf1ab::newSide() : g_posedNow; }
    // Round PF3: a skinned triangle's corners from its part's dense row when that part was posed for this generation.
    bool posedCorners(const Instance &i, uint32_t surface, V3 out[3])
    {
        const uint32_t part = i.part & ~kSkinned;
        const PosedPart &pp = g_posedParts[((i.object * 0x9E3779B1u) ^ (part * 0x85EBCA6Bu)) >> 24];
        if (pp.object != i.object || pp.part != part || pp.gen != i.gen || surface >= pp.tris.size() || !posedActive() || !denseOn() ||
            pp.cornerOf.size() != 3u * pp.tris.size() || pp.vpos.size() != pp.vBone.size() || pp.vpos.empty())
            return false;
        const uint32_t *co = &pp.cornerOf[3u * surface];
        out[0] = pp.vpos[co[0]], out[1] = pp.vpos[co[1]], out[2] = pp.vpos[co[2]];
        return true;
    }
    inline bool envOn(int &v, const char *name)
    {
        if (__builtin_expect(v < 0, 0))
        {
            const char *e = ps2_diag::env(name);
            v = e && e[0] == '0' ? 0 : 1;
        }
        return v == 1;
    }
    // A switch off unless its variable is set to 1.
    inline bool envOnly(int &v, const char *name)
    {
        if (__builtin_expect(v < 0, 0))
        {
            const char *e = ps2_diag::env(name);
            v = e && e[0] == '1' ? 1 : 0;
        }
        return v == 1;
    }
    PosedPart &posedPart(Instance &i, uint32_t object, uint32_t part, const coll::Part &p)
    {
        PosedPart &pp = g_posedParts[((object * 0x9E3779B1u) ^ (part * 0x85EBCA6Bu)) >> 24];
        if (pp.object == object && pp.part == part && pp.gen == i.gen && pp.tris.size() == static_cast<size_t>(p.skinCount))
            return pp;
        const size_t n = static_cast<size_t>(p.skinCount);
        pp.object = object;
        pp.part = part;
        pp.gen = i.gen;
        pp.tris.resize(n);
        pp.madeGen.assign(n, 0u);
        pp.cx.resize(n), pp.cy.resize(n), pp.cz.resize(n), pp.cr.resize(n);
        pp.lo = {3.0e38f, 3.0e38f, 3.0e38f};
        pp.hi = {-3.0e38f, -3.0e38f, -3.0e38f};
        const coll::DB &db = *in<const coll::DB>(i.db);
        const bool dense = denseOn();
        if (dense)
        {
            if (pp.topoFaces != db.faces || pp.topoIndex != p.skinIndex || pp.cornerOf.size() != 3u * n)
            {
                pp.topoFaces = db.faces;
                pp.topoIndex = p.skinIndex;
                ++g_stats.posedTopo;
                pp.cornerOf.resize(3u * n);
                pp.vBone.clear(), pp.vVert.clear();
                std::unordered_map<uint64_t, uint32_t> seen;
                seen.reserve(2u * n);
                for (size_t k = 0; k < n; ++k)
                {
                    const uint32_t *f = in<const uint32_t>(db.faces + word(p.skinIndex + static_cast<uint32_t>(k) * 4u) * kSkinFace);
                    for (int c = 0; c < 3; ++c)
                    {
                        const uint64_t key = (static_cast<uint64_t>(f[2 * c]) << 32) | f[2 * c + 1];
                        const auto it = seen.emplace(key, static_cast<uint32_t>(pp.vBone.size()));
                        if (it.second)
                            pp.vBone.push_back(f[2 * c]), pp.vVert.push_back(f[2 * c + 1]);
                        pp.cornerOf[3u * k + static_cast<size_t>(c)] = it.first->second;
                    }
                }
            }
            const size_t nv = pp.vBone.size();
            g_stats.posedVerts += nv;
            pp.vpos.resize(nv);
            for (size_t u = 0; u < nv; ++u)
                pp.vpos[u] = skinVertex(i, db, pp.vBone[u], pp.vVert[u]);
            if (lazyOn())
            {
                // Round PF3: the box and each group's sphere from the corners themselves (every triangle lies inside the box of
                // its corners and inside any sphere holding its corners); a triangle's own sphere (skinnedSphere's) is made when
                // a query first reaches its group (ensureGroup): the triangles tried, and their order, are the same.
                pp.lo = {3.0e38f, 3.0e38f, 3.0e38f};
                pp.hi = {-3.0e38f, -3.0e38f, -3.0e38f};
                for (size_t u = 0; u < nv; ++u)
                {
                    const V3 v = pp.vpos[u];
                    pp.lo = {fmn(pp.lo.x, v.x), fmn(pp.lo.y, v.y), fmn(pp.lo.z, v.z)};
                    pp.hi = {fmx(pp.hi.x, v.x), fmx(pp.hi.y, v.y), fmx(pp.hi.z, v.z)};
                }
                const size_t groups = (n + kGroup - 1) / kGroup;
                pp.gx.resize(groups), pp.gy.resize(groups), pp.gz.resize(groups), pp.gr.resize(groups);
                pp.groupReady.assign(groups, 0u);
                for (size_t g = 0; g < groups; ++g)
                {
                    const size_t a = g * kGroup, b = std::min(n, a + kGroup);
                    V3 lo{3.0e38f, 3.0e38f, 3.0e38f}, hi{-3.0e38f, -3.0e38f, -3.0e38f};
                    for (size_t q = 3u * a; q < 3u * b; ++q)
                    {
                        const V3 v = pp.vpos[pp.cornerOf[q]];
                        lo = {fmn(lo.x, v.x), fmn(lo.y, v.y), fmn(lo.z, v.z)};
                        hi = {fmx(hi.x, v.x), fmx(hi.y, v.y), fmx(hi.z, v.z)};
                    }
                    const V3 c = (lo + hi) * 0.5f;
                    float r2 = 0.0f;
                    for (size_t q = 3u * a; q < 3u * b; ++q)
                    {
                        const V3 d = pp.vpos[pp.cornerOf[q]] - c;
                        r2 = fmx(r2, dot(d, d));
                    }
                    pp.gx[g] = c.x, pp.gy[g] = c.y, pp.gz[g] = c.z, pp.gr[g] = std::sqrt(r2) * 1.0001f + 1e-3f;
                }
                pp.lazy = true;
                ++g_stats.posedParts;
                g_stats.posedTris += n;
                return pp;
            }
        }
        pp.lazy = false;
        for (size_t k = 0; k < n; ++k)
        {
            V3 c;
            float r;
            if (dense)
            {
                // skinnedSphere's operations on the dense row's corners
                const V3 *vp = pp.vpos.data();
                const uint32_t *co = &pp.cornerOf[3u * k];
                const V3 v[3] = {vp[co[0]], vp[co[1]], vp[co[2]]};
                c = (v[0] + v[1] + v[2]) * (1.0f / 3.0f);
                float r2 = 0.0f;
                for (int q = 0; q < 3; ++q)
                {
                    const V3 e = v[q] - c;
                    const float d2 = dot(e, e);
                    if (d2 > r2)
                        r2 = d2;
                }
                r = std::sqrt(r2);
            }
            else
                skinnedSphere(i, db, p, static_cast<uint32_t>(k), c, r);
            pp.cx[k] = c.x, pp.cy[k] = c.y, pp.cz[k] = c.z, pp.cr[k] = r;
            pp.lo = {fmn(pp.lo.x, c.x - r), fmn(pp.lo.y, c.y - r), fmn(pp.lo.z, c.z - r)};
            pp.hi = {fmx(pp.hi.x, c.x + r), fmx(pp.hi.y, c.y + r), fmx(pp.hi.z, c.z + r)};
        }
        const size_t groups = (n + kGroup - 1) / kGroup;
        pp.gx.resize(groups), pp.gy.resize(groups), pp.gz.resize(groups), pp.gr.resize(groups);
        for (size_t g = 0; g < groups; ++g)
        {
            const size_t a = g * kGroup, b = std::min(n, a + kGroup);
            V3 lo{3.0e38f, 3.0e38f, 3.0e38f}, hi{-3.0e38f, -3.0e38f, -3.0e38f};
            for (size_t k = a; k < b; ++k)
            {
                lo = {fmn(lo.x, pp.cx[k]), fmn(lo.y, pp.cy[k]), fmn(lo.z, pp.cz[k])};
                hi = {fmx(hi.x, pp.cx[k]), fmx(hi.y, pp.cy[k]), fmx(hi.z, pp.cz[k])};
            }
            const V3 c = (lo + hi) * 0.5f;
            float r = 0.0f;
            for (size_t k = a; k < b; ++k)
            {
                const V3 d{pp.cx[k] - c.x, pp.cy[k] - c.y, pp.cz[k] - c.z};
                r = fmx(r, std::sqrt(dot(d, d)) + pp.cr[k]);
            }
            pp.gx[g] = c.x, pp.gy[g] = c.y, pp.gz[g] = c.z, pp.gr[g] = r * 1.0001f + 1e-3f; // (a margin over the rounding)
        }
        ++g_stats.posedParts;
        g_stats.posedTris += n;
        return pp;
    }
    // The posed part's triangle k, made for the generation when first asked.
    inline Triangle &posedTriangle(PosedPart &pp, Instance &i, uint32_t object, uint32_t part, uint32_t k)
    {
        Triangle &t = pp.tris[k];
        if (pp.madeGen[k] != i.gen)
        {
            if (pp.cornerOf.size() == 3u * pp.tris.size() && pp.vpos.size() == pp.vBone.size() && denseOn())
            {
                const uint32_t *co = &pp.cornerOf[3u * k];
                const V3 v[3] = {pp.vpos[co[0]], pp.vpos[co[1]], pp.vpos[co[2]]};
                make(t, i, k, v);
            }
            else
                make(t, i, k);
            t.object = object;
            t.word = (part << 24) | k;
            t.gen = i.gen;
            t.stamp = 0;
            t.instance = static_cast<uint8_t>(&i - g_instances);
            pp.madeGen[k] = i.gen;
        }
        return t;
    }
    // A segment against a box, with a margin (slabs).
    inline bool segmentMeetsBox(V3 a, V3 b, V3 lo, V3 hi, float margin)
    {
        float t0 = 0.0f, t1 = 1.0f;
        const float pa[3] = {a.x, a.y, a.z}, pb[3] = {b.x, b.y, b.z}, l[3] = {lo.x - margin, lo.y - margin, lo.z - margin},
                    h[3] = {hi.x + margin, hi.y + margin, hi.z + margin};
        for (int k = 0; k < 3; ++k)
        {
            const float d = pb[k] - pa[k];
            if (std::fabs(d) < 1e-12f)
            {
                if (pa[k] < l[k] || pa[k] > h[k])
                    return false;
                continue;
            }
            float u0 = (l[k] - pa[k]) / d, u1 = (h[k] - pa[k]) / d;
            if (u0 > u1)
                std::swap(u0, u1);
            t0 = fmx(t0, u0);
            t1 = fmn(t1, u1);
            if (t0 > t1)
                return false;
        }
        return true;
    }

    bool movedWith(const Triangle &t, V3 p, V3 &out)
    {
        if (!coll::independent(t.word))
            return false;
        out = matrixAt(word(classOf(t.object) + coll::layout::kPartMove0) + coll::partOf(t.word) * 0x40u).point(p);
        return true;
    }
    V3 localPoint(const Triangle &t, V3 p)
    {
        const uint32_t cls = classOf(t.object);
        const V3 l = matrixAt(word(cls + coll::layout::kPartInverse) + coll::partOf(t.word) * 0x40u).point(p);
        const coll::Vec4 &s = *in<const coll::Vec4>(cls + coll::layout::kScaleVec);
        return {l.x * s.x, l.y * s.y, l.z * s.z};
    }

    // The three edges' neighbours (GetCollisionDBEdgeInfo's records): made once a triangle's edges are first swept.
    void makeEdges(Triangle &t)
    {
        const Instance i = instance(t.object, coll::partOf(t.word) | (coll::independent(t.word) ? 0u : kSkinned)); // (a copy: the neighbours' parts may take its slot)
        const coll::Part &p = *in<const coll::Part>(i.record);
        const uint32_t surface = coll::surfaceOf(t.word);
        uint32_t next[3];
        bool has[3];
        if (p.shortIds && !(i.part & kSkinned))
        {
            const coll::SurfaceShort &s = in<const coll::SurfaceShort>(p.surfaces)[surface];
            for (int k = 0; k < 3; ++k)
            {
                has[k] = (s.links[2 * k] & 0x8000u) == 0u;
                next[k] = s.links[2 * k + 1] | 0x80000000u;
            }
        }
        else
        {
            const coll::EdgeLong *e = i.part & kSkinned
                                          ? in<const coll::EdgeLong>(in<const coll::DB>(i.db)->faces + word(p.skinIndex + surface * 4u) * kSkinFace + 0x18u)
                                          : in<const coll::SurfaceLong>(p.surfaces)[surface].edge;
            for (int k = 0; k < 3; ++k)
            {
                has[k] = e[k].surface != 0xFFFFFFFFu;
                next[k] = (e[k].part << 24) | e[k].surface | (static_cast<int32_t>(e[k].part) < 0 ? 0x80000000u : 0u);
            }
        }
for (int k = 0; k < 3; ++k)
        {
            Edge &e = t.edge[k];
            e.convex = false;
            if (!has[k])
                continue;
            const Triangle *o = triangleOf(t.object, next[k]);
            if (!(dot(o->n, t.c) + o->d < 0.0f))
                continue;
            e.convex = true;
            e.neighbour = o->n;
            e.across = cross(o->n - t.n, t.v[k == 2 ? 0 : k + 1] - t.v[k]);
        }
        t.edges = true;
    }

    // ---- the vertex normals ----------------------------------------------------------------------------------------------
    // The first convex edge that reaches a vertex after its object's flush leaves its triangle's normal there; a later one
    // with another normal closes the corner between the two with a small bevel. (The order of the sweeps decides, as in the
    // game: the original keeps these in the object's collision work; nothing else reads them.)
    struct Corner
    {
        uint32_t work, name, flushes;
        V3 n;
    };
    constexpr uint32_t kCorners = 2048;
    Corner g_corners[kCorners];
    // True and the normal when the vertex has one; else this one is left.
    bool cornerNormal(uint32_t work, uint32_t name, V3 own, V3 &n)
    {
        const uint32_t flushes = flushesOf(work), h = (work * 0x9E3779B1u + name * 0x85EBCA6Bu) >> 21;
        Corner *free = nullptr;
        for (uint32_t k = 0; k < 8u; ++k)
        {
            Corner &c = g_corners[(h + k) & (kCorners - 1u)];
            if (c.work == work && c.name == name)
            {
                if (c.flushes == flushes)
                {
                    n = c.n;
                    return true;
                }
                free = &c;
                break;
            }
            if (free == nullptr && (c.work == 0u || c.flushes != flushesOf(c.work)))
                free = &c;
        }
        if (free == nullptr)
            free = &g_corners[h & (kCorners - 1u)];
        *free = {work, name, flushes, own};
        return false;
    }

    // ---- one triangle ----------------------------------------------------------------------------------------------------
    constexpr float kIn = -2e-05f, kOut = 2e-05f, kSpan = 0.0004999999f;
    inline bool inside(const Triangle &t, V3 w, float &u, float &v)
    {
        u = dot(t.du, w);
        if (u < kIn)
            return false;
        v = dot(t.dv, w);
        return !(v < kIn) && !(u + v - 1.0f > kOut);
    }
    // The segment a -> b from the front to the back of the triangle (ClipCollisionDB).
    inline bool cross1(const Triangle &t, V3 a, V3 b, Touch &o)
    {
        const float da = dot(t.n, a) + t.d, db = dot(t.n, b) + t.d;
        if (da < 0.0f || db > 0.0f)
            return false;
        const float span = db - da;
        V3 x = a;
        if (std::fabs(span) >= kSpan)
        {
            const float k = db / span;
            x = a * k + b * (1.0f - k);
        }
        const V3 off = t.c - x;
        if (dot(off, off) > t.r2)
            return false;
        float u, v;
        if (!inside(t, x - t.v[0], u, v))
            return false;
        o.point = x;
        o.u = u;
        o.v = v;
        return true;
    }
    // A sphere's centre moved from start to end against the triangle's face, the face moved out by the radius (0111C078).
    int sweepFace(const Triangle &t, V3 start, V3 end, float radius, Touch &o)
    {
        const float d1 = dot(t.n, end) + t.d, e1 = d1 - radius;
        if (e1 >= 0.0f)
            return kClear;
        const float d0 = dot(t.n, start) + t.d, e0 = d0 - radius;
        V3 x;
        if (e0 > 0.0f)
        {
            const float span = e1 - e0;
            if (std::fabs(span) < kSpan)
                return kClear;
            const float k = e1 / span;
            x = start * k + end * (1.0f - k);
        }
        else if (d0 >= 0.0f) // the start within the radius: pushed out
            x = start + t.n * -e0;
        else if (d1 > 0.0f) // only the end in front
            x = end + t.n * -e1;
        else
            return d1 < -radius ? kClear : kMiss;
        {
            const V3 off = t.c - x;
            const float away = dot(off, off);
            if (t.r2 + radius < away)
            {
                // (the game's bound of (r + radius)^2 from r^2: r^2 + radius^2 + 2 radius max(1, r^2))
                const float reach = t.r2 + radius * radius + 2.0f * radius * (t.r2 < 1.0f ? 1.0f : t.r2);
                return reach < away ? kClear : kMiss;
            }
        }
        float u, v;
        if (!inside(t, x - (t.v[0] + t.n * radius), u, v))
            return kMiss;
        o.point = x;
        o.u = u;
        o.v = v;
        o.n = t.n;
        o.d = t.d - radius;
        return kTouch;
    }
    // The segment p -> q against the small triangle at r with the edges a, b (0116A0D4); s: a point of the plane p must be
    // in front of when it is behind the triangle. `m` = b x a.
    inline bool bevel(V3 p, V3 q, V3 r, V3 s, V3 a, V3 b, V3 m, Touch &o)
    {
        const float off = -dot(m, r), dq = dot(m, q) + off;
        if (dq >= 0.0f)
            return false;
        const float dp = dot(m, p) + off;
        V3 x;
        if (dp < 0.0f)
        {
            if (dot(m, p) - dot(m, s) < 0.0f)
                return false;
            x = p - m * (dp / dot(m, m));
        }
        else
        {
            const float span = dq - dp;
            if (std::fabs(span) < 0.0005f)
                return false;
            const float k = dq / span;
            x = p * k + q * (1.0f - k);
        }
        const V3 w = x - r, z = cross(a, b), zb = cross(z, b), za = cross(z, a);
        const float u = dot(zb, w) / dot(zb, a);
        if (u < kIn)
            return false;
        const float v = dot(za, w) / dot(za, b);
        if (v < kIn || !(u + v <= 1.00002f))
            return false;
        o.point = x;
        o.n = m;
        o.d = off;
        return true;
    }
    // The same sphere against the triangle's convex edges and corners (0111C810): each touch moves the end. u = v = 0.
    bool sweepEdges(const Triangle &in, V3 start, V3 end, float radius, Touch &o)
    {
        Triangle &t = const_cast<Triangle &>(in);
        if (!t.edges)
            makeEdges(t);
        bool any = false;
        uint32_t work = 0u;
        for (int k = 0; k < 3; ++k)
        {
            const Edge &e = t.edge[k];
            if (!e.convex)
                continue;
            const V3 at = t.v[k], own = at + t.n * radius, other = at + e.neighbour * radius;
            if (bevel(start, end, own, at, t.v[k == 2 ? 0 : k + 1] - at, other - own, e.across * radius, o))
            {
                any = true;
                end = o.point;
            }
            if (work == 0u)
                work = instance(t.object, coll::partOf(t.word) | (coll::independent(t.word) ? 0u : kSkinned)).work;
            V3 n;
            if (!cornerNormal(work, t.corner[k], t.n, n))
                continue;
            const V3 c = at + n * radius, a = own - c, b = other - c;
            if (bevel(start, end, c, at, a, b, cross(b, a), o))
            {
                any = true;
                end = o.point;
            }
        }
        if (any)
            o.u = o.v = 0.0f;
        return any;
    }

    // ---- the filters -------------------------------------------------------------------------------------------------------
    // A surface's 64 attribute bits: bits 31-35 the ground's kind, 26-30 the surface's, 42-45 the class.
    constexpr uint32_t kCharacterSurface = 0x010D41E0u, kSlide = 0x010DC808u, kNotWater30 = 0x010DF8F0u, kFeet = 0x01374F08u, kNotKind28 = 0x011292B0u;
    inline bool notClass8(uint64_t bits) { return (bits & 0x3C0000000000ull) != 0x80000000000ull; }
    bool passes(const Filter &f, const Triangle &t)
    {
        if (f.address == 0u)
            return true;
        uint64_t bits;
        std::memcpy(&bits, in<const uint8_t>(t.attribute), 8);
        const uint32_t kind = static_cast<uint32_t>(bits >> 31) & 0x1Fu, surface = static_cast<uint32_t>(bits >> 26) & 0x1Fu;
        const uint32_t *const u = f.user;
        const float *const uf = reinterpret_cast<const coll::f32 *>(u);
        switch (f.address)
        {
        case kCharacterSurface: // which surfaces a walker's root collides with (u: its switches)
            if (kind == 6 || kind == 10 || kind == 5 || surface == 27)
                return false;
            if ((surface == 12 && u[0] == 0u) || (surface == 13 && u[1] == 0u) || (surface == 9 && u[2] == 0u) || ((kind == 4 || kind == 23) && u[3] == 0u) ||
                (surface == 1 && u[6] == 0u) || (surface == 18 && u[7] == 0u))
                return false;
            if (surface == 25 && (u[4] == 0u || uf[9] < t.n.y)) // too flat
                return false;
            if (surface == 26 && (u[5] == 0u || uf[10] < -dot(t.n, {uf[12], uf[13], uf[14]}))) // not facing the climber
                return false;
            if (surface == 15 && u[8] == 0u)
                return false;
            return notClass8(bits);
        case kSlide:
        {
            const uint32_t sk = static_cast<uint32_t>(bits >> 31) & 0x1Fu;
            const bool noSlide = sk == 9, flagged = surface == 5;
            if (u == nullptr)
                return !noSlide && !flagged;
            if (u[1] == 0u && noSlide)
                return false;
            return u[0] != 0u || !flagged;
        }
        case kNotWater30:
            return surface != 12;
        case kNotKind28:
            return kind != 5;
        case kFeet:
            if (surface == 12 || surface == 1 || surface == 25 || surface == 26 || surface == 27 || surface == 9)
                return false;
            if (kind == 16 || kind == 4 || kind == 23 || kind == 6 || kind == 10 || kind == 7 || kind == 5)
                return false;
            return notClass8(bits);
        default:
            return f.call == nullptr || f.call(f.host, f, t.object, t.word);
        }
    }

    // ---- the models' trees: their leaves as blocks of four -----------------------------------------------------------------
    struct Block // in the model's own space (the game's lane order does not matter: a block is tested whole)
    {
        float cx[4], cy[4], cz[4], r[4], nx[4], ny[4], nz[4], d[4];
        uint32_t id[4]; // ~0: empty
    };
    struct Leaf
    {
        uint32_t words[2] = {~0u, ~0u}; // the model's leaf words when it was parsed
        uint32_t first = 0;
        uint16_t blocks = 0;
        bool made = false;
    };
    struct Mesh
    {
        uint32_t shape[12] = {};
        uint32_t checked = 0, used = 0; // frames
        std::vector<Leaf> leaves;
        std::vector<Block> blocks;
    };
    std::unordered_map<uint32_t, Mesh> g_meshes; // by the tree's address
    size_t g_blocks = 0;
    constexpr size_t kMaxBlocks = 4096; // 0.65 MB

    enum class Format
    {
        wide, // 16-byte nodes, 32-bit ids
        half, // 8-byte nodes, 16-bit counts (kind < 3)
        byte, // 8-byte nodes, a count byte and a 24-bit start
    };
    const Block *leafBlocks(Mesh &m, const coll::Tree &tree, Format f, const coll::Part &p, uint32_t index, int &count)
    {
        if (index >= m.leaves.size())
            m.leaves.resize(index + 1u + index / 2u);
        Leaf &l = m.leaves[index];
        uint32_t w[2] = {0u, 0u};
        uint32_t n, first;
        if (f == Format::wide)
        {
            w[0] = word(tree.leaves + index * 8u);
            w[1] = word(tree.leaves + index * 8u + 4u);
            n = w[0];
            first = w[1];
        }
        else
        {
            w[0] = word(tree.leaves + index * 4u);
            n = f == Format::half ? w[0] & 0xFFFFu : w[0] & 0xFFu;
            first = f == Format::half ? w[0] >> 16 : w[0] >> 8;
        }
        if (!l.made || l.words[0] != w[0] || l.words[1] != w[1])
        {
            ++g_stats.leaves;
            l.made = true;
            l.words[0] = w[0];
            l.words[1] = w[1];
            l.first = static_cast<uint32_t>(m.blocks.size());
            l.blocks = static_cast<uint16_t>((n + 3u) / 4u);
            m.blocks.resize(m.blocks.size() + l.blocks);
            g_blocks += l.blocks;
            for (uint32_t i = 0; i < l.blocks * 4u; ++i)
            {
                Block &b = m.blocks[l.first + i / 4u];
                const uint32_t k = i & 3u;
                V3 c{1e18f, 1e18f, 1e18f}, normal{0.0f, 0.0f, 0.0f};
                float r = 0.0f, d = 0.0f;
                b.id[k] = ~0u;
                if (i < n)
                {
                    b.id[k] = f == Format::wide ? word(tree.ids + (first + i) * 4u) : *in<const coll::u16>(tree.ids + (first + i) * 2u);
                    Local v;
                    localOf(p, b.id[k], v);
                    planeOf(v.v, normal, d);
                    sphereOf(p, b.id[k], c, r);
                }
                b.cx[k] = c.x, b.cy[k] = c.y, b.cz[k] = c.z, b.r[k] = r;
                b.nx[k] = normal.x, b.ny[k] = normal.y, b.nz[k] = normal.z, b.d[k] = d;
            }
        }
        count = l.blocks;
        return m.blocks.data() + l.first;
    }
    Mesh &meshOf(uint32_t tree, const coll::Part &p)
    {
        const uint32_t frame = static_cast<uint32_t>(sotc_decomp::g_gameFrame) + 1u;
        if (g_blocks > kMaxBlocks)
        {
            for (auto it = g_meshes.begin(); it != g_meshes.end();)
                if (it->second.used != frame)
                {
                    g_blocks -= it->second.blocks.size();
                    it = g_meshes.erase(it);
                }
                else
                    ++it;
            if (g_blocks > kMaxBlocks)
            {
                g_meshes.clear();
                g_blocks = 0;
            }
        }
        Mesh &m = g_meshes[tree];
        if (m.checked != frame)
        {
            m.checked = frame;
            uint32_t shape[12];
            std::memcpy(shape, in<const uint8_t>(tree), 20);
            std::memcpy(shape + 5, in<const uint8_t>(static_cast<uint32_t>(reinterpret_cast<const uint8_t *>(&p) - g_ps2gmRdram)), 28);
            if (std::memcmp(shape, m.shape, sizeof shape) != 0)
            {
                g_blocks -= m.blocks.size();
                m.leaves.clear();
                m.blocks.clear();
                std::memcpy(m.shape, shape, sizeof shape);
            }
        }
        m.used = frame;
        return m;
    }

    // ---- the finder's list ---------------------------------------------------------------------------------------------------
    // (Its ids, count and links stay where the unconverted readers look for them.)
    struct Out
    {
        coll::Finder *finder;
        uint32_t address, object, links;
        int32_t before;

        bool room() const { return finder->count < finder->capacity; }
        int32_t added() const { return finder->count - before; }
        void add(uint32_t name)
        {
            const int32_t n = finder->count;
            if (n < finder->capacity)
            {
                coll::SurfaceId *id = in<coll::SurfaceId>(finder->ids) + n;
                id->object = object;
                id->word = name;
                const uint32_t at = finder->links + static_cast<uint32_t>(n) * 12u, head = links;
                coll::u32 *l = in<coll::u32>(at), *h = in<coll::u32>(head); // a link: previous, next, the id
                l[2] = finder->ids + static_cast<uint32_t>(n) * 8u;
                l[0] = head;
                l[1] = h[1];
                if (h[1] != 0u)
                    *in<coll::u32>(h[1]) = at;
                h[1] = at;
            }
            finder->count = n + 1;
            ++g_stats.entered;
        }
        bool has(uint32_t surface, int32_t from) const
        {
            const int32_t end = finder->count < finder->capacity ? finder->count : finder->capacity;
            const coll::SurfaceId *id = in<const coll::SurfaceId>(finder->ids);
            for (int32_t i = end - 1; i >= from; --i)
                if (coll::surfaceOf(id[i].word) == surface)
                    return true;
            return false;
        }
    };
    inline void unlink(uint32_t at)
    {
        coll::u32 *l = in<coll::u32>(at);
        if (l[1] != 0u)
            *in<coll::u32>(l[1]) = l[0];
        if (l[0] != 0u)
            in<coll::u32>(l[0])[1] = l[1];
        l[0] = l[1] = 0u;
    }
    void emptyFinder(coll::Finder &f)
    {
        const int32_t n = f.count < f.capacity ? f.count : f.capacity;
        const coll::SurfaceId *id = in<const coll::SurfaceId>(f.ids);
        for (int32_t i = 0; i < n; ++i)
            if (id[i].object != 0u)
                unlink(f.links + static_cast<uint32_t>(i) * 12u);
        f.count = 0;
    }

    void emptyFinder(uint32_t finder) { emptyFinder(*in<coll::Finder>(finder)); }
    void removeFrom(uint32_t finder, int32_t index)
    {
        const coll::Finder &f = *in<const coll::Finder>(finder);
        in<coll::SurfaceId>(f.ids)[index].object = 0u;
        unlink(f.links + static_cast<uint32_t>(index) * 12u);
    }

    // ---- the sphere query of one object ----------------------------------------------------------------------------------------
    struct Near // a part's query
    {
        const Query &q;
        Out &out;
        uint32_t cls, part;
        V3 treeCentre, world, local; // the query's centre in the tree's, the world's and the model's space
        float scale, radius, localRadius, localSlack, sphereScale;
        bool uniform;
        int32_t from;
    };
    inline void tryTriangle(const Near &n, uint32_t surface, bool once)
    {
        const uint32_t name = surface | (n.part << 24) | 0x80000000u;
        const Triangle &t = *triangleOf(n.out.object, name);
        const V3 off = t.c - n.world;
        const float r = t.r + n.radius;
        if (!once)
        {
            const float whole = static_cast<float>(static_cast<int32_t>(r)); // the list's test is in whole units
            if (!(dot(off, off) < whole * whole))
                return;
        }
        else if (!(dot(off, off) < r * r))
            return;
        if (!(std::fabs(dot(t.n, n.world) + t.d) < n.radius))
            return;
        if (n.q.sphere.address != 0u && !n.q.askSphere(n.q.sphere.host, n.q, n.cls, n.part, t.c, t.r))
            return;
        if (!passes(n.q.triangle, t))
            return;
        if (once && n.out.has(surface, n.from))
            return;
        n.out.add(name);
    }
    void leaf(const Near &n, const Block *b, int blocks)
    {
        g_stats.blocks += static_cast<uint64_t>(blocks);
        for (; blocks > 0; --blocks, ++b)
        {
            uint32_t hit = 0;
#if defined(__ARM_NEON)
            const float32x4_t dx = vsubq_f32(vld1q_f32(b->cx), vdupq_n_f32(n.local.x)), dy = vsubq_f32(vld1q_f32(b->cy), vdupq_n_f32(n.local.y)),
                              dz = vsubq_f32(vld1q_f32(b->cz), vdupq_n_f32(n.local.z));
            const float32x4_t reach = vmlaq_n_f32(vdupq_n_f32(n.localRadius), vld1q_f32(b->r), n.sphereScale);
            float32x4_t d2 = vmulq_f32(dx, dx);
            d2 = vmlaq_f32(d2, dy, dy);
            d2 = vmlaq_f32(d2, dz, dz);
            uint32x4_t in4 = vcleq_f32(d2, vmulq_f32(reach, reach));
            if (n.uniform)
            {
                float32x4_t d = vmlaq_n_f32(vld1q_f32(b->d), vld1q_f32(b->nx), n.local.x);
                d = vmlaq_n_f32(d, vld1q_f32(b->ny), n.local.y);
                d = vmlaq_n_f32(d, vld1q_f32(b->nz), n.local.z);
                in4 = vandq_u32(in4, vcleq_f32(vabsq_f32(d), vdupq_n_f32(n.localRadius)));
            }
            static const uint32_t bits[4] = {1u, 2u, 4u, 8u};
            const uint32x4_t m = vandq_u32(in4, vld1q_u32(bits));
            const uint32x2_t p = vorr_u32(vget_low_u32(m), vget_high_u32(m));
            hit = vget_lane_u32(p, 0) | vget_lane_u32(p, 1);
#else
            for (int k = 0; k < 4; ++k)
            {
                const float dx = b->cx[k] - n.local.x, dy = b->cy[k] - n.local.y, dz = b->cz[k] - n.local.z, reach = n.localRadius + b->r[k] * n.sphereScale;
                if (dx * dx + dy * dy + dz * dz <= reach * reach &&
                    (!n.uniform || std::fabs(b->nx[k] * n.local.x + b->ny[k] * n.local.y + b->nz[k] * n.local.z + b->d[k]) <= n.localRadius))
                    hit |= 1u << k;
            }
#endif
            for (int k = 0; hit != 0u; ++k, hit >>= 1)
                if ((hit & 1u) != 0u && b->id[k] != ~0u)
                {
                    ++g_stats.tested;
                    tryTriangle(n, b->id[k], true);
                }
        }
    }
    void walk(const Near &n, const coll::Tree &tree, const coll::Part &p, Mesh &mesh, Format f)
    {
        uint32_t stack[64];
        int depth = 0;
        stack[depth++] = tree.root; // bit 31: a leaf
        const float at[4] = {n.treeCentre.x, n.treeCentre.y, n.treeCentre.z, n.radius};
        while (depth > 0)
        {
            const uint32_t node = stack[--depth];
            if (node & 0x80000000u)
            {
                int blocks;
                const Block *b = leafBlocks(mesh, tree, f, p, node & 0x7FFFFFFFu, blocks);
                leaf(n, b, blocks);
                continue;
            }
            uint32_t axis, low, high;
            float split;
            if (f == Format::wide)
            {
                const coll::u32 *w = in<const coll::u32>(tree.nodes + node * 16u);
                axis = w[0] & 3u;
                split = real(tree.nodes + node * 16u + 4u) * n.scale;
                low = w[2];
                high = w[3];
            }
            else
            {
                const coll::Node &w = in<const coll::Node>(tree.nodes)[node];
                axis = coll::nodeAxis(w.word);
                split = w.split * n.scale;
                low = coll::nodeLow(w.word) | (coll::nodeLowLeaf(w.word) ? 0x80000000u : 0u);
                high = coll::nodeHigh(w.word) | (coll::nodeHighLeaf(w.word) ? 0x80000000u : 0u);
            }
            const bool toLow = at[axis] <= split + n.radius, toHigh = split - n.radius <= at[axis];
            if (depth > 61) // (a tree this deep does not exist: the deepest is 15)
                return;
            if (toHigh)
                stack[depth++] = high;
            if (toLow)
                stack[depth++] = low; // the low side first, as the game
        }
    }
    void skinnedTriangles(const Near &n, const coll::DB &db, const coll::Part &p)
    {
        if (p.skinCount >= kPosedMin && posedActive() && envOnly(g_walkOn, "SOTC_PF2_WALK"))
        {
            // Round PF2: the part posed for the generation; a triangle is a candidate when its own sphere meets the query's (the
            // test every triangle passed in m10 after the sphere over its poses or the cache let it through), then as before.
            Instance &inst = instance(n.out.object, n.part | kSkinned);
            PosedPart &pp = posedPart(inst, n.out.object, n.part, p);
            const float rr = n.radius;
            if (n.world.x + rr < pp.lo.x || n.world.x - rr > pp.hi.x || n.world.y + rr < pp.lo.y || n.world.y - rr > pp.hi.y ||
                n.world.z + rr < pp.lo.z || n.world.z - rr > pp.hi.z)
                return;
            for (int32_t k = 0; k < p.skinCount; ++k)
            {
                if ((k & (kGroup - 1)) == 0)
                {
                    const size_t g = static_cast<size_t>(k) / kGroup;
                    const float gx = pp.gx[g] - n.world.x, gy = pp.gy[g] - n.world.y, gz = pp.gz[g] - n.world.z, gr = pp.gr[g] + rr;
                    if (!(gx * gx + gy * gy + gz * gz <= gr * gr))
                    {
                        k += kGroup - 1;
                        continue;
                    }
                    ensureGroup(pp, g);
                }
                const float dx = pp.cx[k] - n.world.x, dy = pp.cy[k] - n.world.y, dz = pp.cz[k] - n.world.z, r = pp.cr[k] + rr;
                if (!(dx * dx + dy * dy + dz * dz <= r * r))
                    continue;
                ++g_stats.tested;
                const uint32_t name = (n.part << 24) | static_cast<uint32_t>(k);
                // the contact names the cache's copy (the contact lists keep pointers into it; the same triangle)
                const Triangle &t = *triangleOf(n.out.object, name);
                if (n.q.sphere.address != 0u && !n.q.askSphere(n.q.sphere.host, n.q, 0u, n.part, t.c, t.r2))
                    continue;
                if (passes(n.q.triangle, t))
                    n.out.add(name);
            }
            return;
        }
        const coll::Vec4 *s = in<const coll::Vec4>(p.skinSpheres);
        // The triangle's sphere over its poses (in the part's space, whole units) is asked only while nobody has made the
        // triangle as it stands: it leaves out some that are near, and one made for another query is taken by its own sphere
        // (the game's rule; the segment tests make theirs in the object's collision work, +0x70).
        const coll::ModifiedManager &made = *in<const coll::ModifiedManager>(word(n.cls + coll::layout::kWork) + coll::work::kSkinBoundaries);
        for (int32_t k = 0; k < p.skinCount; ++k)
        {
            const uint32_t name = (n.part << 24) | static_cast<uint32_t>(k);
            const float whole = static_cast<float>(static_cast<int32_t>(s[k].w * n.scale + n.radius));
            const V3 off = V3{s[k].x, s[k].y, s[k].z} * n.scale - n.treeCentre;
            if (whole * whole < dot(off, off) && *in<const uint8_t>(made.flags + word(p.skinIndex + static_cast<uint32_t>(k) * 4u)) == 0u &&
                !known(n.out.object, name))
                continue;
            ++g_stats.tested;
            const Triangle &t = *triangleOf(n.out.object, name);
            const V3 w = t.c - n.world;
            const float r = t.r + n.radius;
            if (!(dot(w, w) <= r * r))
                continue;
            if (n.q.sphere.address != 0u && !n.q.askSphere(n.q.sphere.host, n.q, 0u, n.part, t.c, t.r2))
                continue;
            if (passes(n.q.triangle, t))
                n.out.add(name);
        }
    }
    int32_t objectNear(const Query &q, uint32_t object)
    {
        ++g_stats.objects;
        const uint32_t cls = classOf(object);
        if (cls == 0u || *in<const int8_t>(cls + coll::layout::kEnableB) == 0 || *in<const int8_t>(cls + coll::layout::kEnableA) == 0)
            return 0;
        const float sx = real(cls + coll::layout::kScale), sy = real(cls + 0x94u), sz = real(cls + 0x98u);
        if (sx == 0.0f)
            return 0;
        const float scale = fmx(sx, fmx(sy, sz));
        const coll::DB &db = *modelOf(cls);
        const uint32_t work = word(cls + coll::layout::kWork);
        const float half = std::sqrt(dot(q.a - q.b, q.a - q.b)) * 0.5f;
        const V3 middle = (q.a + q.b) * 0.5f;
        Out out{in<coll::Finder>(q.finder), q.finder, object, work + coll::work::kFinderLinks, 0};
        out.before = out.finder->count;
        if (db.radius != 0.0f)
        {
            // the object's bounding sphere over its move since the last frame
            const V3 now = vec(word(cls + coll::layout::kPosition)), then = vec(word(cls + 0x138u)), moved = then - now;
            const float reach = db.radius * scale + std::sqrt(dot(moved, moved)) * 0.5f + half + q.radius;
            const V3 off = (now + then) * 0.5f - middle;
            if (!(dot(off, off) < reach * reach))
                return 0;
        }
        ++g_stats.near;
        const uint32_t toPart = word(cls + coll::layout::kPartInverse), toPartThen = word(cls + 0x168u), toWorld = word(cls + coll::layout::kPartToTree);
        for (int32_t part = 0; part < db.partCount; ++part)
        {
            const coll::Part &p = in<const coll::Part>(db.parts)[part];
            if (p.vertices == 0u)
                continue;
            const uint32_t at = static_cast<uint32_t>(part) * 0x40u;
            const V3 a = matrixAt(toPart + at).point(q.a), b = matrixAt(toPartThen + at).point(q.b), c = (a + b) * 0.5f;
            Near n{q, out, cls, static_cast<uint32_t>(part), c, matrixAt(toWorld + at).point(c), {}, scale, std::sqrt(dot(c - a, c - a)) + q.radius, 0.0f, 0.0f, 0.0f,
                   sx == sy && sy == sz, out.finder->count};
            auto groupNear = [&](float r, const coll::Vec4 &centre)
            {
                const V3 off = c - V3{centre.x, centre.y, centre.z} * scale;
                const float reach = n.radius + r * scale;
                return dot(off, off) < reach * reach && (q.part.address == 0u || q.askPart(q.part.host, q, cls, static_cast<uint32_t>(part), c));
            };
            if (p.surfaceCount != 0 && groupNear(p.sphereRadius, p.sphereCentre))
            {
                if (db.tree != 0u)
                {
                    const float least = fmn(std::fabs(sx), fmn(std::fabs(sy), std::fabs(sz)));
                    n.local = {c.x / sx, c.y / sy, c.z / sz};
                    n.localRadius = (n.radius * 1.001f + 0.01f) / least; // the blocks only leave out what the world's test would
                    n.sphereScale = std::fabs(real(cls + 0x9Cu)) / least * 1.001f;
                    n.part = 0u; // (the trees' surfaces are named as part 0's)
                    const coll::Tree &tree = *in<const coll::Tree>(db.tree);
                    walk(n, tree, in<const coll::Part>(db.parts)[0], meshOf(db.tree, in<const coll::Part>(db.parts)[0]),
                         tree.oldNodes != 0u ? Format::wide : db.kind < 3 ? Format::half : Format::byte);
                }
                else
                    for (int32_t s = 0; s < p.surfaceCount; ++s)
                        tryTriangle(n, static_cast<uint32_t>(s), false);
            }
            if (p.skinCount != 0 && groupNear(p.skinRadius, p.skinCentre))
            {
                n.part = static_cast<uint32_t>(part);
                if (__builtin_expect(pf1ab::on(), 0))
                {
                    const uint64_t t0 = pf1ab::now();
                    skinnedTriangles(n, db, p);
                    pf1ab::add(pf1ab::kWalk, pf1ab::newSide(), pf1ab::now() - t0);
                }
                else
                    skinnedTriangles(n, db, p);
            }
        }
        return out.added();
    }
    int32_t addObject(const Query &q, uint32_t object)
    {
        begin();
        g_active = nullptr;
        return objectNear(q, object);
    }

    // ---- the group ---------------------------------------------------------------------------------------------------------------
    void fill(const Query &q)
    {
        begin();
        ++g_stats.fills;
        g_active = nullptr;
        coll::Finder &f = *in<coll::Finder>(q.finder);
        emptyFinder(f);
        const int32_t keep = f.keepIndex;
        const coll::GroupLink *links = in<const coll::GroupLink>(coll::kGroupLinks);
        for (uint32_t i = *in<const coll::u16>(q.group); i != 0u; i = links[i].next)
        {
            if (links[i].deleting != 0u || (*in<const coll::u16>(links[i].object + coll::object::kFlags) & 1u) != 0u)
                continue;
            const uint32_t object = links[i].object;
            if (keep < 0 && f.count >= f.capacity)
                break;
            if (q.object.address != 0u && !q.object.call(q.object.host, q.object, object, 0u))
                continue;
            const int32_t before = f.count;
            const int32_t added = objectNear(q, object);
            // A script's character never gives more than `keep`: past that none of its triangles stay.
            if (keep >= 0 && added > keep && *in<const uint8_t>(object + coll::object::kType) == 9u)
            {
                const int32_t end = f.count < f.capacity ? f.count : f.capacity;
                coll::SurfaceId *id = in<coll::SurfaceId>(f.ids);
                for (int32_t k = before; k < end; ++k)
                {
                    id[k].object = 0u;
                    unlink(f.links + static_cast<uint32_t>(k) * 12u);
                }
                f.count = before;
            }
        }
    }

    // ---- the contacts --------------------------------------------------------------------------------------------------------------
    Contacts g_lists[4];
    constexpr float kFar = 1e30f;
    Contacts *contacts(uint32_t finder)
    {
        begin();
        g_active = nullptr;
        const coll::Finder &f = *in<const coll::Finder>(finder);
        const int n = f.count < f.capacity ? f.count : f.capacity;
        Contacts *c = nullptr, *oldest = g_lists;
        for (Contacts &l : g_lists)
        {
            if (l.finder == finder)
                c = &l;
            if (l.used < oldest->used)
                oldest = &l;
        }
        const uint32_t *words = in<const uint32_t>(f.ids);
        if (n <= 0)
            return nullptr;
        if (c != nullptr && c->n == n && !c->transient && std::memcmp(c->words.data(), words, static_cast<size_t>(n) * 8u) == 0)
        {
            bool same = true;
            for (const auto &s : c->seen)
            {
                Instance &i = g_instances[s.first];
                if (i.checked != g_query)
                    compare(i);
                i.used = g_query;
                if (i.gen != s.second)
                {
                    same = false;
                    break;
                }
            }
            if (same && c->made == static_cast<uint32_t>(g_stats.evicted))
            {
                c->used = g_query;
                g_active = c;
                return c;
            }
        }
        if (c == nullptr)
            c = oldest;
        ++g_stats.contactsMade;
        c->finder = finder;
        c->used = g_query;
        c->n = n;
        c->words.assign(words, words + 2 * n);
        c->t.assign(static_cast<size_t>(n), nullptr);
        const size_t room = (static_cast<size_t>(n) + 3u) & ~size_t{3};
        c->nx.assign(room, 0.0f);
        c->ny.assign(room, 0.0f);
        c->nz.assign(room, 0.0f);
        c->d.assign(room, kFar);
        c->seen.clear();
        g_active = c;
        for (int k = 0; k < n; ++k)
        {
            if (words[2 * k] == 0u) // taken out again
                continue;
            Triangle *t = triangleOf(words[2 * k], words[2 * k + 1]);
            c->t[static_cast<size_t>(k)] = t;
            c->nx[static_cast<size_t>(k)] = t->n.x;
            c->ny[static_cast<size_t>(k)] = t->n.y;
            c->nz[static_cast<size_t>(k)] = t->n.z;
            c->d[static_cast<size_t>(k)] = t->d;
            bool known = false;
            for (const auto &s : c->seen)
                known = known || s.first == t->instance;
            if (!known)
                c->seen.push_back({t->instance, t->gen});
        }
        c->transient = g_spillQuery == g_query;
        c->made = static_cast<uint32_t>(g_stats.evicted);
        return c;
    }
    int count(const Contacts *c) { return c->n; }
    const Triangle *triangleAt(const Contacts *c, int i) { return c->t[static_cast<size_t>(i)]; }

    uint32_t reachable(const Contacts *c, int first, V3 end, float radius)
    {
#if defined(__ARM_NEON)
        float32x4_t d = vmlaq_n_f32(vld1q_f32(&c->d[static_cast<size_t>(first)]), vld1q_f32(&c->nx[static_cast<size_t>(first)]), end.x);
        d = vmlaq_n_f32(d, vld1q_f32(&c->ny[static_cast<size_t>(first)]), end.y);
        d = vmlaq_n_f32(d, vld1q_f32(&c->nz[static_cast<size_t>(first)]), end.z);
        static const uint32_t bits[4] = {1u, 2u, 4u, 8u};
        const uint32x4_t m = vandq_u32(vcltq_f32(d, vdupq_n_f32(radius + 1e-3f)), vld1q_u32(bits)); // (sweepFace decides exactly)
        const uint32x2_t p = vorr_u32(vget_low_u32(m), vget_high_u32(m));
        return vget_lane_u32(p, 0) | vget_lane_u32(p, 1);
#else
        uint32_t m = 0;
        for (int k = 0; k < 4; ++k)
        {
            const size_t i = static_cast<size_t>(first + k);
            if (c->nx[i] * end.x + c->ny[i] * end.y + c->nz[i] * end.z + c->d[i] < radius + 1e-3f)
                m |= 1u << k;
        }
        return m;
#endif
    }
    // The contacts the segment a -> b goes through from the front (with a margin: cross1 decides).
    inline uint32_t crossed(const Contacts *c, int first, V3 a, V3 b)
    {
#if defined(__ARM_NEON)
        const float32x4_t nx = vld1q_f32(&c->nx[static_cast<size_t>(first)]), ny = vld1q_f32(&c->ny[static_cast<size_t>(first)]),
                          nz = vld1q_f32(&c->nz[static_cast<size_t>(first)]), d = vld1q_f32(&c->d[static_cast<size_t>(first)]);
        float32x4_t da = vmlaq_n_f32(d, nx, a.x), db = vmlaq_n_f32(d, nx, b.x);
        da = vmlaq_n_f32(da, ny, a.y), db = vmlaq_n_f32(db, ny, b.y);
        da = vmlaq_n_f32(da, nz, a.z), db = vmlaq_n_f32(db, nz, b.z);
        static const uint32_t bits[4] = {1u, 2u, 4u, 8u};
        const uint32x4_t m = vandq_u32(vandq_u32(vcgeq_f32(da, vdupq_n_f32(-1e-3f)), vcleq_f32(db, vdupq_n_f32(1e-3f))), vld1q_u32(bits));
        const uint32x2_t p = vorr_u32(vget_low_u32(m), vget_high_u32(m));
        return vget_lane_u32(p, 0) | vget_lane_u32(p, 1);
#else
        uint32_t m = 0;
        for (int k = 0; k < 4; ++k)
        {
            const size_t i = static_cast<size_t>(first + k);
            const V3 n{c->nx[i], c->ny[i], c->nz[i]};
            if (dot(n, a) + c->d[i] >= -1e-3f && dot(n, b) + c->d[i] <= 1e-3f)
                m |= 1u << k;
        }
        return m;
#endif
    }

    int clip(Contacts *c, V3 a, V3 b, const Filter &f, Touch &t)
    {
        ++g_stats.clips;
        int best = -1;
        for (int i = 0; i < c->n; i += 4)
            for (uint32_t m = crossed(c, i, a, b); m != 0u; m &= m - 1u)
            {
                const int k = i + __builtin_ctz(m);
                const Triangle *o = k < c->n ? c->t[static_cast<size_t>(k)] : nullptr;
                Touch h;
                if (o == nullptr || !cross1(*o, a, b, h) || !passes(f, *o))
                    continue;
                t = h;
                b = h.point;
                best = k;
            }
        return best;
    }
    int slide(Contacts *c, V3 start, V3 end, float radius, Touch &t)
    {
        ++g_stats.slides;
        int best = -1;
        for (int i = 0; i < c->n; i += 4)
        {
            uint32_t m = reachable(c, i, end, radius);
            while (m != 0u)
            {
                const int k = __builtin_ctz(m);
                m &= m - 1u;
                const Triangle *o = i + k < c->n ? c->t[static_cast<size_t>(i + k)] : nullptr;
                if (o == nullptr)
                    continue;
                Touch h;
                const int s = sweepFace(*o, start, end, radius, h);
                if (s == kClear || (s == kMiss && !sweepEdges(*o, start, end, radius, h)))
                    continue;
                t = h;
                end = h.point;
                best = i + k;
                m = reachable(c, i, end, radius) & ~((2u << k) - 1u); // the end moved
            }
        }
        return best;
    }

    // ---- Round CT1: the segment test (ClipCollisionDirectCallBack) ----------------------------------------------------------------
    // The game's order: the group's objects, per object its bound against the segment's cylinder, per part its sphere, the
    // tree's leaves (or every surface of a part without one), then the skinned triangles; each surface's crossing shortens the
    // segment, so the last hit kept is the nearest. The bounds here are tests with a margin (a sphere the game would call near
    // is never called far); the crossing itself is ClipCollisionDB's (cross1, as the walkers' clips).
    namespace
    {
        struct SegRun
        {
            const Segment &s;
            SegmentHit &hit;
            V3 a, b;
            bool any;
            uint32_t object, cls;
            // Round PF1: nearSegment's per-segment terms for a -> b (made again when a hit shortens the segment)
            V3 d;
            float len;
            bool point;
            void terms()
            {
                d = b - a;
                const float len2 = dot(d, d);
                point = !(len2 > 0.0f);
                len = std::sqrt(len2);
            }
        };
        // nearSegment(r.a, r.b, c, radius) with the segment's terms made once (the same arithmetic).
        int g_leafSimdOn = -1; // SOTC_PF3_LEAFSIMD=0: the leaves' sphere tests one at a time (the A/B's m10 side too)
        inline bool leafSimd()
        {
            if (__builtin_expect(g_leafSimdOn < 0, 0))
            {
                const char *e = ps2_diag::env("SOTC_PF3_LEAFSIMD");
                g_leafSimdOn = e && e[0] == '0' ? 0 : 1;
            }
            return g_leafSimdOn == 1 && (!pf1ab::on() || pf1ab::newSide());
        }
        inline bool nearRun(const SegRun &r, V3 c, float radius)
        {
            const float rr = radius * 1.001f + 1e-3f;
            const V3 w = c - r.a;
            const float w2 = dot(w, w);
            if (r.point)
                return w2 < rr * rr;
            const float t = dot(w, r.d) / r.len;
            return -rr < t && t < r.len + rr && w2 - t * t < rr * rr;
        }
        // The game's cylinder test: the sphere (c, r) against the segment's cylinder (x^2 + y^2 < r^2 in the segment's
        // frame, -r < z < length + r), r grown by 0.1% + 1 mm.
        inline bool nearSegment(V3 a, V3 b, V3 c, float r)
        {
            const float rr = r * 1.001f + 1e-3f;
            const V3 d = b - a, w = c - a;
            const float len2 = dot(d, d), w2 = dot(w, w);
            if (!(len2 > 0.0f))
                return w2 < rr * rr;
            const float len = std::sqrt(len2), t = dot(w, d) / len;
            return -rr < t && t < len + rr && w2 - t * t < rr * rr;
        }
        // A surface the segment may cross: crossed (cross1), then the judges; a hit shortens the segment.
        void segTryAt(SegRun &r, uint32_t part, uint32_t name, bool skinned, const Triangle *t);
        void segTry(SegRun &r, uint32_t part, uint32_t name, bool skinned)
        {
            ++g_stats.segTested;
            segTryAt(r, part, name, skinned, triangleOf(r.object, name));
        }
        void segTryAt(SegRun &r, uint32_t part, uint32_t name, bool skinned, const Triangle *t)
        {
            if (!nearRun(r, t->c, t->r))
                return;
            Touch h;
            if (!cross1(*t, r.a, r.b, h))
                return;
            if (r.s.sphere && !r.s.ask(r.s.host, 2, r.object, r.cls, part, skinned ? 0x40000000u | name : name, t->c, t->r))
                return;
            if (r.s.id && !r.s.ask(r.s.host, 3, r.object, r.cls, part, name, t->c, 0.0f))
                return;
            // (a copy: a posed part's slot may be made again for another part later in this query; round PF2)
            g_segHitCopy = *t;
            r.hit.t = &g_segHitCopy;
            r.hit.touch = h;
            r.b = h.point;
            r.terms();
            r.any = true;
            ++g_stats.segHits;
        }
        struct SegTree
        {
            const coll::Tree &tree;
            Format format;
            Mesh &mesh;
            const coll::Part &p0;
            const Matrix &toTree; // world -> the tree's space (the part's inverse)
            V3 scale;             // the class's scale (the tree's space over the model's)
            float split;          // the splits' scale
            float sphereScale;    // the surfaces' spheres in the model
            bool uniform;
        };
        void segLeaf(SegRun &r, const SegTree &w, uint32_t index)
        {
            ++g_stats.segLeaves;
            int blocks;
            const Block *b = leafBlocks(w.mesh, w.tree, w.format, w.p0, index, blocks);
            const V3 ta = w.toTree.point(r.a), tb = w.toTree.point(r.b);
            const V3 la{ta.x / w.scale.x, ta.y / w.scale.y, ta.z / w.scale.z}, lb{tb.x / w.scale.x, tb.y / w.scale.y, tb.z / w.scale.z};
            const V3 d = lb - la;
            const float len2 = dot(d, d), len = std::sqrt(len2), inv = len > 0.0f ? 1.0f / len : 0.0f;
            const V3 dir = d * inv;
            const float margin = 1e-3f + len * 1e-4f;
#if defined(__ARM_NEON)
            if (leafSimd())
            {
                // Round PF3: a block's four spheres against the segment at once (NEON; the same products and sums in the same
                // order as the scalar test below, which the A/B's m10 side and SOTC_PF3_LEAFSIMD=0 take), then each lane in order.
                const float32x4_t ax = vdupq_n_f32(la.x), ay = vdupq_n_f32(la.y), az = vdupq_n_f32(la.z);
                const float32x4_t dx = vdupq_n_f32(dir.x), dy = vdupq_n_f32(dir.y), dz = vdupq_n_f32(dir.z);
                const float32x4_t scale4 = vdupq_n_f32(w.sphereScale), grow = vdupq_n_f32(1.001f), margin4 = vdupq_n_f32(margin),
                                  len4 = vdupq_n_f32(len);
                for (; blocks > 0; --blocks, ++b)
                {
                    const float32x4_t wx = vsubq_f32(vld1q_f32(b->cx), ax), wy = vsubq_f32(vld1q_f32(b->cy), ay),
                                      wz = vsubq_f32(vld1q_f32(b->cz), az);
                    const float32x4_t reach = vaddq_f32(vmulq_f32(vmulq_f32(vld1q_f32(b->r), scale4), grow), margin4);
                    const float32x4_t t = vaddq_f32(vaddq_f32(vmulq_f32(wx, dx), vmulq_f32(wy, dy)), vmulq_f32(wz, dz));
                    const float32x4_t ww = vaddq_f32(vaddq_f32(vmulq_f32(wx, wx), vmulq_f32(wy, wy)), vmulq_f32(wz, wz));
                    const uint32x4_t in = vandq_u32(vandq_u32(vcltq_f32(vnegq_f32(reach), t), vcltq_f32(t, vaddq_f32(len4, reach))),
                                                    vcltq_f32(vsubq_f32(ww, vmulq_f32(t, t)), vmulq_f32(reach, reach)));
                    uint32_t lanes[4];
                    vst1q_u32(lanes, in);
                    for (int k = 0; k < 4; ++k)
                    {
                        if (b->id[k] == ~0u || lanes[k] == 0u)
                            continue;
                        if (w.uniform)
                        {
                            const V3 n{b->nx[k], b->ny[k], b->nz[k]};
                            if (dot(n, la) + b->d[k] < -margin || dot(n, lb) + b->d[k] > margin)
                                continue;
                        }
                        segTry(r, 0u, b->id[k] | 0x80000000u, false);
                    }
                }
                return;
            }
#endif
            for (; blocks > 0; --blocks, ++b)
                for (int k = 0; k < 4; ++k)
                {
                    if (b->id[k] == ~0u)
                        continue;
                    // the surface's sphere against the piece (model space), then the plane: front to back with a margin
                    const V3 c{b->cx[k], b->cy[k], b->cz[k]}, wc = c - la;
                    const float reach = b->r[k] * w.sphereScale * 1.001f + margin, t = dot(wc, dir);
                    if (!(-reach < t && t < len + reach && dot(wc, wc) - t * t < reach * reach))
                        continue;
                    if (w.uniform)
                    {
                        const V3 n{b->nx[k], b->ny[k], b->nz[k]};
                        if (dot(n, la) + b->d[k] < -margin || dot(n, lb) + b->d[k] > margin)
                            continue;
                    }
                    segTry(r, 0u, b->id[k] | 0x80000000u, false); // (the trees' surfaces are named as part 0's)
                }
        }
        // Front to back: at each split the side the segment's start is in first; the segment shortens as it goes.
        void segWalk(SegRun &r, const SegTree &w)
        {
            uint32_t stack[64];
            int depth = 0;
            stack[depth++] = w.tree.root;
            while (depth > 0)
            {
                const uint32_t node = stack[--depth];
                if (node & 0x80000000u)
                {
                    segLeaf(r, w, node & 0x7FFFFFFFu);
                    continue;
                }
                uint32_t axis, low, high;
                float split;
                if (w.format == Format::wide)
                {
                    const coll::u32 *v = in<const coll::u32>(w.tree.nodes + node * 16u);
                    axis = v[0] & 3u;
                    split = real(w.tree.nodes + node * 16u + 4u) * w.split;
                    low = v[2];
                    high = v[3];
                }
                else
                {
                    const coll::Node &v = in<const coll::Node>(w.tree.nodes)[node];
                    axis = coll::nodeAxis(v.word);
                    split = v.split * w.split;
                    low = coll::nodeLow(v.word) | (coll::nodeLowLeaf(v.word) ? 0x80000000u : 0u);
                    high = coll::nodeHigh(v.word) | (coll::nodeHighLeaf(v.word) ? 0x80000000u : 0u);
                }
                if (axis > 2u || depth > 61)
                    return; // (no tree has either: the deepest is 15)
                const V3 ta = w.toTree.point(r.a), tb = w.toTree.point(r.b);
                const float pa = axis == 0u ? ta.x : axis == 1u ? ta.y : ta.z, pb = axis == 0u ? tb.x : axis == 1u ? tb.y : tb.z;
                const float m = 1e-3f + std::fabs(split) * 1e-5f;
                const bool toLow = fmn(pa, pb) <= split + m, toHigh = fmx(pa, pb) >= split - m;
                const bool lowFirst = pa <= split;
                // pushed far side first: the near side is walked first
                if (lowFirst)
                {
                    if (toHigh)
                        stack[depth++] = high;
                    if (toLow)
                        stack[depth++] = low;
                }
                else
                {
                    if (toLow)
                        stack[depth++] = low;
                    if (toHigh)
                        stack[depth++] = high;
                }
            }
        }
        void segSkinned(SegRun &r, const coll::DB &db, const coll::Part &p, uint32_t part, float scale)
        {
            if (p.skinCount >= kPosedMin && posedActive() && envOn(g_posedOn, "SOTC_PF2_POSED"))
            {
                // Round PF2: the part posed for the generation; its box, then each triangle's own sphere against the segment (as
                // it is now: a hit shortens it), then the crossing and the judges, in the triangles' order as before.
                Instance &inst = instance(r.object, part | kSkinned);
                PosedPart &pp = posedPart(inst, r.object, part, p);
                ++g_stats.segSkinPartsNear;
                if (!segmentMeetsBox(r.a, r.b, pp.lo, pp.hi, 1e-2f))
                    return;
                g_stats.segSkinChecked += static_cast<uint64_t>(p.skinCount);
                for (int32_t k = 0; k < p.skinCount; ++k)
                {
                    if ((k & (kGroup - 1)) == 0)
                    {
                        if (!nearRun(r, V3{pp.gx[k / kGroup], pp.gy[k / kGroup], pp.gz[k / kGroup]}, pp.gr[k / kGroup]))
                        {
                            k += kGroup - 1;
                            continue;
                        }
                        ensureGroup(pp, static_cast<size_t>(k) / kGroup);
                    }
                    if (!nearRun(r, V3{pp.cx[k], pp.cy[k], pp.cz[k]}, pp.cr[k]))
                        continue;
                    ++g_stats.segTested;
                    ++g_stats.segSkinNear;
                    segTryAt(r, part, (part << 24) | static_cast<uint32_t>(k), true, &posedTriangle(pp, inst, r.object, part, static_cast<uint32_t>(k)));
                }
                return;
            }
            const uint32_t toPart = word(r.cls + coll::layout::kPartInverse) + part * 0x40u;
            const V3 pa = matrixAt(toPart).point(r.a), pb = matrixAt(toPart).point(r.b);
            const coll::Vec4 *sph = in<const coll::Vec4>(p.skinSpheres);
            const coll::ModifiedManager &made = *in<const coll::ModifiedManager>(word(r.cls + coll::layout::kWork) + coll::work::kSkinBoundaries);
            g_stats.segSkinChecked += static_cast<uint64_t>(p.skinCount);
            ++g_stats.segSkinPartsNear;
            // Round PF1: nearSegment's per-segment terms (d, |d|^2, |d|) once for the part, the instance's generation once
            // (the same instance every triangle of the part names), so a triangle left out costs its sphere test, its flag
            // byte and one look into its set. The same arithmetic as nearSegment: the same triangles are tried.
            const V3 d = pb - pa;
            const float len2 = dot(d, d);
            const bool point = !(len2 > 0.0f);
            const float len = std::sqrt(len2);
            Instance &inst = instance(r.object, part | kSkinned);
            const uint32_t *index = in<const uint32_t>(p.skinIndex);
            const uint8_t *flags = in<const uint8_t>(made.flags);
            for (int32_t k = 0; k < p.skinCount; ++k)
            {
                const uint32_t name = (part << 24) | static_cast<uint32_t>(k);
                // the triangle's sphere over its poses (the part's space) with one unit and 10% to spare, unless the
                // triangle as it stands is known already (made this frame by a query, or flagged in the game's cache)
                const V3 c = V3{sph[k].x, sph[k].y, sph[k].z} * scale;
                const float rr = (sph[k].w * scale * 1.1f + 1.0f) * 1.001f + 1e-3f;
                const V3 w = c - pa;
                const float w2 = dot(w, w);
                bool near;
                if (point)
                    near = w2 < rr * rr;
                else
                {
                    const float t = dot(w, d) / len;
                    near = -rr < t && t < len + rr && w2 - t * t < rr * rr;
                }
                if (near)
                    ++g_stats.segSkinNear;
                else if (flags[index[k]] != 0u)
                    ++g_stats.segSkinFlag;
                // (the instance as looked up above, unless a judge ran a query of its own since: then as known() finds it)
                else if (inst.checked == g_query && inst.object == r.object && inst.part == (part | kSkinned) ? knownAs(r.object, name, inst.gen)
                                                                                                           : known(r.object, name))
                    ++g_stats.segSkinKnown;
                else
                    continue;
                segTry(r, part, name, true);
            }
        }
        void segObject(SegRun &r, uint32_t object)
        {
            ++g_stats.segObjects;
            if (r.s.object && !r.s.ask(r.s.host, 0, object, 0u, 0u, 0u, {}, 0.0f))
                return;
            const uint32_t cls = r.s.classOf != nullptr ? r.s.classOf(r.s.host, object) : classOf(object);
            if (cls == 0u || *in<const int8_t>(cls + coll::layout::kEnableA) == 0 || *in<const int8_t>(cls + coll::layout::kEnableB) == 0)
                return;
            r.object = object;
            r.cls = cls;
            const coll::DB &db = *modelOf(cls);
            const float scale = real(cls + coll::layout::kScale);
            if (db.radius != 0.0f && !nearRun(r, vec(word(cls + coll::layout::kPosition)), db.radius * scale))
                return;
            const uint32_t bones = word(cls + coll::layout::kPartWorld);
            for (int32_t part = 0; part < db.partCount; ++part)
            {
                const coll::Part &p = in<const coll::Part>(db.parts)[part];
                if (p.vertices == 0u)
                    continue;
                ++g_stats.segParts;
                const uint32_t at = static_cast<uint32_t>(part) * 0x40u;
                if (p.surfaceCount != 0)
                {
                    const V3 c = matrixAt(bones + at).point({p.sphereCentre.x, p.sphereCentre.y, p.sphereCentre.z});
                    const float rad = p.sphereRadius * scale;
                    if (nearRun(r, c, rad) && (!r.s.part || r.s.ask(r.s.host, 1, object, cls, static_cast<uint32_t>(part), 0u, c, rad)))
                    {
                        if (db.tree != 0u)
                        {
                            const float sx = scale, sy = real(cls + 0x94u), sz = real(cls + 0x98u);
                            const float least = fmn(std::fabs(sx), fmn(std::fabs(sy), std::fabs(sz)));
                            if (least > 0.0f)
                            {
                                const coll::Tree &tree = *in<const coll::Tree>(db.tree);
                                const coll::Part &p0 = in<const coll::Part>(db.parts)[0];
                                const SegTree w{tree, tree.oldNodes != 0u ? Format::wide : db.kind < 3 ? Format::half : Format::byte, meshOf(db.tree, p0), p0,
                                                matrixAt(word(cls + coll::layout::kPartInverse) + at), {sx, sy, sz}, sx, std::fabs(real(cls + 0x9Cu)) / least,
                                                sx == sy && sy == sz};
                                segWalk(r, w);
                            }
                        }
                        else
                            for (int32_t k = 0; k < p.surfaceCount; ++k)
                                segTry(r, static_cast<uint32_t>(part), static_cast<uint32_t>(k) | (static_cast<uint32_t>(part) << 24) | 0x80000000u, false);
                    }
                }
                if (p.skinCount != 0)
                {
                    const V3 c = matrixAt(bones + at).point({p.skinCentre.x, p.skinCentre.y, p.skinCentre.z});
                    const float rad = p.skinRadius * scale;
                    if (nearRun(r, c, rad) && (!r.s.part || r.s.ask(r.s.host, 1, object, cls, static_cast<uint32_t>(part), 1u, c, rad)))
                        segSkinned(r, db, p, static_cast<uint32_t>(part), scale);
                }
            }
        }
    }

    namespace
    {
        uint64_t segNow()
        {
#if defined(__vita__)
            return sceKernelGetProcessTimeWide();
#else
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
        }
        bool segmentRun(const Segment &s, SegmentHit &hit);
    }
    bool segment(const Segment &s, SegmentHit &hit)
    {
        if (__builtin_expect(pf1ab::on(), 0))
        {
            // (the A/B by frame parity: posedVertex makes every vertex again on odd frames; the same answers)
            const bool fresh = pf1ab::newSide();
            const uint64_t t0 = pf1ab::now();
            const bool any = segmentRun(s, hit);
            pf1ab::add(pf1ab::kSeg, fresh, pf1ab::now() - t0);
            return any;
        }
        static int check = -1;
        if (__builtin_expect(check < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF2_SEGCHECK");
            check = e && std::atoi(e) != 0 ? 1 : 0;
        }
        if (__builtin_expect(check == 1, 0))
        {
            // the posed parts' answer (the game goes on from it), then m10's way on the same segment: hit or not, the surface,
            // the point (within 1 mm and exactly)
            static uint64_t same = 0, near = 0, differ = 0;
            const bool any = segmentRun(s, hit);
            const Triangle firstT = any ? *hit.t : Triangle{};
            SegmentHit first = hit;
            first.t = &firstT;
            SegmentHit again;
            g_posedNow = false;
            const bool any2 = segmentRun(s, again);
            g_posedNow = true;
            const Triangle againT = any2 ? *again.t : Triangle{};
            again.t = &againT;
            g_segHitCopy = firstT; // (the answer the game goes on from: the first run's)
            const bool sameHit = any == any2 && (!any || (first.t->object == again.t->object && first.t->word == again.t->word));
            const V3 dp = any && any2 ? first.touch.point - again.touch.point : V3{0.0f, 0.0f, 0.0f};
            const bool exact = sameHit && (!any || std::memcmp(&first.touch, &again.touch, sizeof first.touch) == 0);
            const bool close = sameHit && dot(dp, dp) <= 1e-6f;
            ++(exact ? same : close ? near : differ);
            if (!exact && !close && differ <= 30u)
                std::fprintf(stderr, "[pf2seg] frame %llu differs: posed %d %08x/%08x, m10 %d %08x/%08x, apart %.3f\n", (unsigned long long)sotc_decomp::g_gameFrame,
                             any ? 1 : 0, any ? first.t->object : 0u, any ? first.t->word : 0u, any2 ? 1 : 0, any2 ? again.t->object : 0u,
                             any2 ? again.t->word : 0u, any && any2 ? std::sqrt(dot(dp, dp)) : -1.0f);
            if ((same + near + differ) % 6000u == 0u)
                std::fprintf(stderr, "[pf2seg] frame %llu: %llu segments the same, %llu within 1 mm, %llu differ\n", (unsigned long long)sotc_decomp::g_gameFrame,
                             (unsigned long long)same, (unsigned long long)near, (unsigned long long)differ);
            return any;
        }
        if (!g_segTimed)
            return segmentRun(s, hit);
        const uint64_t t0 = segNow();
        g_inSegment = true;
        const bool any = segmentRun(s, hit);
        g_inSegment = false;
        g_stats.segUs += segNow() - t0;
        return any;
    }
    namespace
    {
    bool segmentRun(const Segment &s, SegmentHit &hit)
    {
        begin();
        g_active = nullptr;
        ++g_stats.segments;
        SegRun r{s, hit, s.a, s.b, false, 0u, 0u, {}, 0.0f, false};
        r.terms();
        const coll::GroupLink *links = in<const coll::GroupLink>(coll::kGroupLinks);
        uint32_t steps = 0;
        for (uint32_t i = *in<const coll::u16>(s.group); i != 0u && steps < 0x10000u; i = links[i].next, ++steps)
        {
            if (links[i].deleting != 0u || (*in<const coll::u16>(links[i].object + coll::object::kFlags) & 1u) != 0u)
                continue;
            segObject(r, links[i].object);
        }
        return r.any;
    }
    }
}
