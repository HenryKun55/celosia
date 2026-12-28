// Round HC1 (SOTC_HC1 bit 2, docs/hc1.md): the floor under a point of water. Included in decomp_collision.cpp after z1_oneobj.inc.
//
// The water probe (0x01117EA0) and its sibling 0x01117798 take a point below a water triangle's height as "under water" only when
// the floor below it belongs to that water: they cast a segment 1000 units straight down against the same object
// (ClipCollisionDirectCallBackOneObj, the id filter collisionNotKind28Filter) and read ONE thing of the hit: its surface's attribute
// index. With Wander in a lake every vertex of his cloth asks it, about 30 a frame, some 26 000 guest instructions each.
//
// Here a host grid over the object's floor (the triangles of its one rigid part that face up, by their xz place) answers when the
// answer does not depend on which triangle the old walk stops at:
//   possible   a triangle the old arithmetic could hit: the point inside its xz outline grown by kSlack, its heights reaching the
//              segment's. (The segment is vertical, so its crossing with any plane has the point's own x, z; the old arithmetic's
//              error on it is about 0.001.)
//   certain    the point more than kSlack inside the outline, the triangle not steep, the crossing well inside the segment and the
//              object's and the part's bounds: the old walk hits something.
// Every possible triangle has the same attribute index and one of them is certain: the old walk's hit, whichever it is, has that
// index, and the filter (which reads the attribute only) says the same for all. No possible triangle: no hit. Anything else: the old
// walk. The record gets the certain triangle's name and kind; its point is not made (nobody reads it at these call sites).
//
// The object must stand still: the index is of one part matrix, compared byte for byte at every call, with the DB, the part's
// record and the scale; each possible triangle's own record (its vertices' names, its attribute) is compared too. Made over
// several frames (kPerFrame triangles in each), the old walk answering until then. What the old walk did besides and this does not:
// the game's caches of world vertices, planes and spheres (ModifiedManager lists) are not filled for it; they are made when missing.
namespace hc1floor
{
    constexpr float kSlack = 0.05f;
    constexpr int32_t kMost = 12288, kPerFrame = 512;
    constexpr uint32_t kFilter = 0x011292B0u; // collisionNotKind28Filter

    struct Tri
    {
        float edge[3][3];  // unit xz normals pointing in, and the offset: the distance inside each edge
        float plane[3];    // y = plane[0] x + plane[1] z + plane[2]
        float low, high;   // its heights
        float x0, x1, z0, z1;
        uint32_t names[4]; // the surface's record: its vertices' names and attribute
        uint32_t surface, attribute;
        bool thin, gentle; // no xz outline to speak of; not steep (a certain hit may use it)
    };
    struct Index
    {
        // what it was made from
        uint32_t object = 0u, cls = 0u, partAt = 0u;
        uint8_t db[0x40], part[0x90], matrix[0x40];
        float scale = 0.0f;
        int32_t next = 0, count = 0; // triangles done / all
        bool ready = false, failed = false;
        uint64_t used = 0u, stepped = 0u;
        std::vector<Tri> tris;
        float gx = 0.0f, gz = 0.0f, inv = 0.0f;
        int32_t nx = 0, nz = 0;
        std::vector<uint32_t> start;
        std::vector<uint16_t> list;
    };
    Index g_index;

    inline void names(const G g, bool shortIds, uint32_t list, int32_t surface, uint32_t (&n)[4])
    {
        if (shortIds)
        {
            const uint32_t at = list + static_cast<uint32_t>(surface) * 0x14u;
            n[0] = g.u16(at + 2u), n[1] = g.u16(at + 4u), n[2] = g.u16(at + 6u), n[3] = g.u16(at);
        }
        else
        {
            const uint32_t at = list + static_cast<uint32_t>(surface) * 0x34u;
            n[0] = g.u32(at), n[1] = g.u32(at + 4u), n[2] = g.u32(at + 8u), n[3] = g.u32(at + 0x30u);
        }
    }
    inline const coll::Part &partOf(const Index &x) { return *reinterpret_cast<const coll::Part *>(x.part); }

    // One triangle: false: nothing usable in it (a number that is not finite).
    bool triangle(const G g, Index &x, int32_t surface)
    {
        const coll::Part &p = partOf(x);
        Tri t;
        names(g, p.shortIds != 0u, p.surfaces, surface, t.names);
        float m[16], v[3][3];
        std::memcpy(m, x.matrix, sizeof m);
        for (int k = 0; k < 3; ++k)
        {
            float l[3];
            if (p.packed != 0u)
            {
                const uint32_t at = p.vertices + t.names[k] * 6u;
                for (uint32_t i = 0; i < 3u; ++i)
                    l[i] = static_cast<float>(static_cast<int16_t>(g.u16(at + i * 2u))) * 3.05175781e-05f * g.f32(p.scaleOffset + 0x10u + i * 4u) + g.f32(p.scaleOffset + i * 4u);
            }
            else
            {
                const uint32_t at = p.vertices + t.names[k] * (p.shortIds != 0u ? 12u : 16u);
                for (uint32_t i = 0; i < 3u; ++i)
                    l[i] = g.f32(at + i * 4u);
            }
            for (int i = 0; i < 3; ++i)
            {
                v[k][i] = m[i] * l[0] + m[4 + i] * l[1] + m[8 + i] * l[2] + m[12 + i];
                if (!(std::fabs(v[k][i]) < 1e6f))
                    return false;
            }
        }
        const float ax = v[1][0] - v[0][0], ay = v[1][1] - v[0][1], az = v[1][2] - v[0][2], bx = v[2][0] - v[0][0], by = v[2][1] - v[0][1], bz = v[2][2] - v[0][2];
        const float nx = ay * bz - az * by, ny = az * bx - ax * bz, nz = ax * by - ay * bx, n = std::sqrt(nx * nx + ny * ny + nz * nz);
        if (n > 1e-6f && ny < -0.002f * n)
            return true; // it faces down: the segment never enters it by its front
        t.surface = static_cast<uint32_t>(surface);
        t.attribute = t.names[3];
        t.low = std::min({v[0][1], v[1][1], v[2][1]});
        t.high = std::max({v[0][1], v[1][1], v[2][1]});
        t.x0 = std::min({v[0][0], v[1][0], v[2][0]}) - kSlack;
        t.x1 = std::max({v[0][0], v[1][0], v[2][0]}) + kSlack;
        t.z0 = std::min({v[0][2], v[1][2], v[2][2]}) - kSlack;
        t.z1 = std::max({v[0][2], v[1][2], v[2][2]}) + kSlack;
        t.gentle = n > 1e-6f && ny > 0.1f * n;
        t.thin = !(n > 1e-6f && ny > 0.01f * n);
        for (int k = 0; k < 3 && !t.thin; ++k)
        {
            const float *const p0 = v[k], *const p1 = v[(k + 1) % 3];
            const float ex = p1[0] - p0[0], ez = p1[2] - p0[2], len = std::sqrt(ex * ex + ez * ez);
            if (!(len > 1e-3f))
                t.thin = true;
            else
            {
                // n.y = e.z d.x - e.x d.z is positive for a point on the inner side
                t.edge[k][0] = ez / len;
                t.edge[k][1] = -ex / len;
                t.edge[k][2] = -(t.edge[k][0] * p0[0] + t.edge[k][1] * p0[2]);
            }
        }
        if (!t.thin)
        {
            t.plane[0] = -nx / ny;
            t.plane[1] = -nz / ny;
            t.plane[2] = v[0][1] - t.plane[0] * v[0][0] - t.plane[1] * v[0][2];
        }
        x.tris.push_back(t);
        return true;
    }
    void cells(Index &x)
    {
        float x0 = 1e9f, x1 = -1e9f, z0 = 1e9f, z1 = -1e9f;
        for (const Tri &t : x.tris)
            x0 = std::min(x0, t.x0), x1 = std::max(x1, t.x1), z0 = std::min(z0, t.z0), z1 = std::max(z1, t.z1);
        if (x.tris.empty())
            x0 = z0 = 0.0f, x1 = z1 = 1.0f;
        const float size = std::max(std::sqrt((x1 - x0) * (z1 - z0) / static_cast<float>(x.tris.size() + 1u)), std::max(x1 - x0, z1 - z0) / 128.0f) + 1e-3f;
        x.gx = x0, x.gz = z0, x.inv = 1.0f / size;
        x.nx = static_cast<int32_t>((x1 - x0) * x.inv) + 1;
        x.nz = static_cast<int32_t>((z1 - z0) * x.inv) + 1;
        const auto cell = [](float v, float from, float inv, int32_t n) { return std::clamp(static_cast<int32_t>((v - from) * inv), 0, n - 1); };
        const auto each = [&](const Tri &t, auto &&f)
        {
            const int32_t a = cell(t.x0, x.gx, x.inv, x.nx), b = cell(t.x1, x.gx, x.inv, x.nx), c = cell(t.z0, x.gz, x.inv, x.nz), d = cell(t.z1, x.gz, x.inv, x.nz);
            for (int32_t j = c; j <= d; ++j)
                for (int32_t i = a; i <= b; ++i)
                    f(static_cast<size_t>(j) * static_cast<size_t>(x.nx) + static_cast<size_t>(i));
        };
        x.start.assign(static_cast<size_t>(x.nx) * static_cast<size_t>(x.nz) + 1u, 0u);
        for (const Tri &t : x.tris)
            each(t, [&](size_t c) { ++x.start[c + 1u]; });
        for (size_t i = 1; i < x.start.size(); ++i)
            x.start[i] += x.start[i - 1u];
        x.list.resize(x.start.back());
        std::vector<uint32_t> at(x.start.begin(), x.start.end() - 1);
        for (size_t k = 0; k < x.tris.size(); ++k)
            each(x.tris[k], [&](size_t c) { x.list[at[c]++] = static_cast<uint16_t>(k); });
    }

    uint64_t g_asked = 0u, g_hits = 0u, g_misses = 0u, g_left = 0u, g_checked = 0u, g_differ = 0u;
    void report(uint64_t frame)
    {
        static uint64_t last = 0u;
        if (frame < last + 300u)
            return;
        last = frame;
        std::fprintf(stderr, "[hc1f] frame %llu: floor asked %llu: %llu hits, %llu no hit, %llu left to the walk; checked %llu, %llu differ; index %d of %d, %u faces, %d x %d cells%s\n",
                     (unsigned long long)frame, (unsigned long long)g_asked, (unsigned long long)g_hits, (unsigned long long)g_misses, (unsigned long long)g_left,
                     (unsigned long long)g_checked, (unsigned long long)g_differ, static_cast<int>(g_index.next), static_cast<int>(g_index.count),
                     static_cast<unsigned>(g_index.tris.size()), static_cast<int>(g_index.nx), static_cast<int>(g_index.nz), g_index.failed ? " (not usable)" : "");
    }

    // The index of this object as it stands, made a step further; null: not ready, or an object this does not take.
    const Index *indexOf(const G g, uint32_t object, uint32_t cls)
    {
        Index &x = g_index;
        const uint64_t frame = sotc_decomp::g_gameFrame;
        const uint32_t dbAt = g.u32(g.u32(cls + 0x184u) + 0x20u), matrixAt = g.u32(cls + 0x15Cu);
        if (!G::plain(dbAt, 0x40u) || !G::plain(matrixAt, 0x40u))
            return nullptr;
        const uint32_t partAt = g.u32(dbAt + 8u);
        if (!G::plain(partAt, 0x90u))
            return nullptr;
        const float scale = g.f32(cls + 0x90u);
        if (x.object != object || x.cls != cls || x.partAt != partAt || x.scale != scale || std::memcmp(x.db, g.rdram + dbAt, sizeof x.db) != 0 ||
            std::memcmp(x.part, g.rdram + partAt, sizeof x.part) != 0 || std::memcmp(x.matrix, g.rdram + matrixAt, sizeof x.matrix) != 0)
        {
            if (x.object != 0u && x.object != object && frame < x.used + 120u)
                return nullptr; // another object is being asked about
            x.object = object, x.cls = cls, x.partAt = partAt, x.scale = scale;
            std::memcpy(x.db, g.rdram + dbAt, sizeof x.db);
            std::memcpy(x.part, g.rdram + partAt, sizeof x.part);
            std::memcpy(x.matrix, g.rdram + matrixAt, sizeof x.matrix);
            const coll::DB &db = *reinterpret_cast<const coll::DB *>(x.db);
            const coll::Part &p = partOf(x);
            x.next = 0;
            x.count = p.surfaceCount;
            x.ready = false;
            x.tris.clear();
            x.used = frame;
            x.stepped = frame + 30u; // (it moved, or is new: some frames as it is first)
            x.failed = !(db.partCount == 1 && db.tree != 0u && p.vertices != 0u && p.surfaceCount > 0 && p.surfaceCount <= kMost && p.skinCount == 0 && scale > 0.0f &&
                         G::plain(p.surfaces, static_cast<uint32_t>(p.surfaceCount) * (p.shortIds != 0u ? 0x14u : 0x34u)) &&
                         (p.packed == 0u || G::plain(p.scaleOffset, 0x20u)));
        }
        x.used = frame;
        if (x.ready || x.failed)
            return x.ready ? &x : nullptr;
        if (frame <= x.stepped)
            return nullptr;
        x.stepped = frame;
        if (x.next == 0)
            x.tris.reserve(static_cast<size_t>(x.count));
        for (int32_t i = 0; i < kPerFrame && x.next < x.count; ++i, ++x.next)
            if (!triangle(g, x, x.next))
            {
                x.failed = true;
                return nullptr;
            }
        if (x.next == x.count)
        {
            cells(x);
            x.ready = true;
        }
        return nullptr; // (from the next call on)
    }

    enum Answer
    {
        kUnknown,
        kNoHit,
        kHit
    };
    Answer ask(const G g, uint32_t object, const float (&a)[3], uint32_t &surface)
    {
        const uint32_t cls = layoutClassOf(object, g.u8(object + 8u));
        if (cls == 0u || !G::plain(cls, 0x1C0u))
            return kUnknown;
        if (g.u8(cls + 0x1B8u) == 0u || static_cast<int8_t>(g.u8(cls + 0x1BBu)) == 0)
            return kUnknown;
        const Index *const x = indexOf(g, object, cls);
        if (x == nullptr || !(std::fabs(a[0]) < 1e5f && std::fabs(a[1]) < 1e5f && std::fabs(a[2]) < 1e5f))
            return kUnknown;
        const float cx = (a[0] - x->gx) * x->inv, cz = (a[2] - x->gz) * x->inv;
        if (!(cx >= 0.0f && cz >= 0.0f && cx < static_cast<float>(x->nx) && cz < static_cast<float>(x->nz)))
            return kUnknown;
        const size_t cell = static_cast<size_t>(cz) * static_cast<size_t>(x->nx) + static_cast<size_t>(cx);
        const float bottom = a[1] - 1000.0f;
        const coll::Part &p = partOf(*x);
        const Tri *certain = nullptr;
        bool any = false;
        uint32_t attribute = 0u;
        for (uint32_t k = x->start[cell], end = x->start[cell + 1u]; k < end; ++k)
        {
            const Tri &t = x->tris[x->list[k]];
            if (a[0] < t.x0 || a[0] > t.x1 || a[2] < t.z0 || a[2] > t.z1 || t.low > a[1] + 1.0f || t.high < bottom - 1.0f)
                continue;
            float inside = 0.0f;
            if (!t.thin)
            {
                inside = std::min({t.edge[0][0] * a[0] + t.edge[0][1] * a[2] + t.edge[0][2], t.edge[1][0] * a[0] + t.edge[1][1] * a[2] + t.edge[1][2],
                                   t.edge[2][0] * a[0] + t.edge[2][1] * a[2] + t.edge[2][2]});
                if (inside < -kSlack)
                    continue;
            }
            uint32_t now[4];
            names(g, p.shortIds != 0u, p.surfaces, static_cast<int32_t>(t.surface), now);
            if (std::memcmp(now, t.names, sizeof now) != 0 || (any && t.attribute != attribute))
                return kUnknown;
            any = true;
            attribute = t.attribute;
            if (certain != nullptr || !t.gentle || !(inside > kSlack))
                continue;
            const float y = t.plane[0] * a[0] + t.plane[1] * a[2] + t.plane[2];
            if (y < a[1] - 0.5f && y > bottom + 1.0f)
                certain = &t;
        }
        if (!any)
            return kNoHit;
        if (certain == nullptr)
            return kUnknown;
        // the crossing inside the object's and the part's bounds
        const float at[3] = {a[0], certain->plane[0] * a[0] + certain->plane[1] * a[2] + certain->plane[2], a[2]};
        const auto within = [&at](float bx, float by, float bz, float r)
        {
            const float dx = at[0] - bx, dy = at[1] - by, dz = at[2] - bz;
            r = r * 0.999f - 0.05f;
            return r > 0.0f && dx * dx + dy * dy + dz * dz < r * r;
        };
        const float radius = reinterpret_cast<const coll::DB *>(x->db)->radius;
        const uint32_t centre = g.u32(cls + 0x134u);
        if (radius != 0.0f && !within(g.f32(centre), g.f32(centre + 4u), g.f32(centre + 8u), radius * x->scale))
            return kUnknown;
        float m[16];
        std::memcpy(m, x->matrix, sizeof m);
        const float px = p.sphereCentre.x, py = p.sphereCentre.y, pz = p.sphereCentre.z;
        if (!within(m[0] * px + m[4] * py + m[8] * pz + m[12], m[1] * px + m[5] * py + m[9] * pz + m[13], m[2] * px + m[6] * py + m[10] * pz + m[14], p.sphereRadius * x->scale))
            return kUnknown;
        surface = certain->surface;
        return kHit;
    }

    // ClipCollisionDirectCallBackOneObj from the water probes: true when answered here (v0, the record's name and kind).
    bool answer(const G g)
    {
        R5900Context *const ctx = g.ctx;
        const uint32_t ra = GPR_U32(ctx, 31);
        if (ra != 0x01118178u && ra != 0x01118230u && ra != 0x01117A94u)
            return false;
        const uint32_t record = GPR_U32(ctx, 4), start = GPR_U32(ctx, 5), end = GPR_U32(ctx, 6), object = GPR_U32(ctx, 7);
        if (GPR_U32(ctx, 8) != 0u || GPR_U32(ctx, 9) != 0u || GPR_U32(ctx, 10) != kFilter || !G::plain(record, 0x50u) || !G::plain(start, 16u) || !G::plain(end, 16u) ||
            !G::plain(object, 0x10u) || sotc_decomp::onWorkerLane(g.runtime))
            return false;
        const float a[3] = {g.f32(start), g.f32(start + 4u), g.f32(start + 8u)};
        if (g.f32(end) != a[0] || g.f32(end + 8u) != a[2] || std::fabs(g.f32(end + 4u) - (a[1] - 1000.0f)) > 0.01f || g.u32(start + 12u) != 0x3F800000u)
            return false;
        ++g_asked;
        uint32_t surface = 0u;
        const Answer r = ask(g, object, a, surface);
        uint64_t seen = 1u;
        if (r == kHit)
        {
            const uint32_t was[2] = {g.u32(record), g.u32(record + 4u)};
            g.put32(record, object);
            g.put32(record + 4u, surface | 0x80000000u);
            if (!idFilter(g, kFilter, record, GPR_U32(ctx, 11), seen, GPR_U32(ctx, 29)) || seen == 0u)
            {
                g.put32(record, was[0]);
                g.put32(record + 4u, was[1]);
                seen = 0u;
            }
            else
                g.put32(record + 0x30u, 2u);
        }
        if (r == kUnknown || seen == 0u)
        {
            ++g_left;
            return false;
        }
        ++(r == kHit ? g_hits : g_misses);
        SET_GPR_U64(ctx, 2, r == kHit ? 1u : 0u);
        return true;
    }
}

// The entry of ClipCollisionDirectCallBackOneObj (z1coll::oneObj): the floor index first.
bool hc1OneObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (!hc1::g_floor)
        return z1OneObj(rdram, ctx, runtime);
    const G g{rdram, ctx, runtime};
    if (__builtin_expect(hc1::g_check, 0))
    {
        // SOTC_HC1_CHECK: the answer here, then the old walk's: hit or not and the attribute the caller reads. The game goes on
        // from the old one.
        const uint32_t record = GPR_U32(ctx, 4), object = GPR_U32(ctx, 7);
        const uint64_t v0 = GPR_U64(ctx, 2);
        const bool here = hc1floor::answer(g);
        const uint32_t hit = GPR_U32(ctx, 2), word = here && hit != 0u ? g.u32(record + 4u) : 0u;
        SET_GPR_U64(ctx, 2, v0);
        const bool done = z1OneObj(rdram, ctx, runtime);
        if (here && done)
        {
            const uint32_t old = GPR_U32(ctx, 2), oldWord = g.u32(record + 4u);
            const uint32_t cls = layoutClassOf(object, g.u8(object + 8u));
            const coll::Part &p = *reinterpret_cast<const coll::Part *>(rdram + g.u32(g.u32(g.u32(cls + 0x184u) + 0x20u) + 8u));
            const auto attribute = [&](uint32_t w)
            {
                uint32_t n[4];
                hc1floor::names(g, p.shortIds != 0u, p.surfaces, static_cast<int32_t>(w & 0x00FFFFFFu), n);
                return n[3];
            };
            const bool same = (old != 0u) == (hit != 0u) && (hit == 0u || (g.u32(record) == object && (oldWord & 0xFF000000u) == 0x80000000u && attribute(oldWord) == attribute(word)));
            ++hc1floor::g_checked;
            hc1floor::g_differ += !same;
            if (!same && hc1floor::g_differ <= 20u)
                std::fprintf(stderr, "[hc1chk] a floor differs: old %u %08x, new %u %08x\n", old, oldWord, hit, word);
        }
        hc1floor::report(sotc_decomp::g_gameFrame);
        return done;
    }
    if (hc1floor::answer(g))
    {
        returnTo(ctx);
        return true;
    }
    return z1OneObj(rdram, ctx, runtime);
}
