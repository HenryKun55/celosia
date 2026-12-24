// Round NB40 (docs/decomp_nb40.md): four leaves of the game thread's profile as host C++. It replaces decomp_hot47j.cpp (round
// 47's bodies, round D2 / D3's cores and the slots' dispatchers).
//
//  - StageManagerCheckAreaExist (0x1365450): whether the point a0 (+0 x, +8 z) is in an existing area of the stage. No grid
//    (*0x14663a8) or no cell table (*0x14663ac): 1. The grid (+0x14 / +0x18 the cell size in x / z, +0x34 / +0x38 the cell
//    counts, +0x3c / +0x40 the sub-cell counts) is centred on 0; the cell the point falls in (outside: 0); with *0x14663b8 set: 1;
//    else the cell's record (cells + 8 + cell x 0x9c) gives its focus node and the sub-cell's word (node + 4 + sub-cell x 0x3c):
//    bit 1 or bit 2 set: 1, else 0 (also with no node).
//  - manager_sub_01118340 (0x1118340): whether a triangle reaches down to the object's ground. a0 the object, a1 the triangle
//    (+0 / +0x10 / +0x20 its vertices, the second and third relative to the first; +0x30 a height), a2 the result (+0 set to 1
//    on a hit, +4 the height, +0x10 a point, +0x20 a radius, +0x24 the most allowed depth). The height point (0, +0x30, 0, 1)
//    through the layout's +0x158 matrix must be below the result's +4; the triangle's centroid and its farthest vertex; the
//    result's point through the layout's +0x164 matrix within (radius + distance) of the centroid in xz; then a probe 1000 units
//    straight down from the centroid at the triangle's height (ClipCollisionDirectCallBackOneObj with the 0x11292b0 filter):
//    when it hits the triangle's own surface (GetGeometryPointerCollisionDB, manager_sub_011292F0 against the DB's +0x3c ids)
//    the depth below the height must be at most +0x24. Accepted: +4 the height, +0 1. v0 0.
//  - GAMEUTIL_doit_interp_value_cntrl (0x1084450): a0 the value (+0 the previous target, +4 the current, +8 the target), a1 the
//    control (+0 the mode, 1 interpolating; +8 the previous mode; +0x10 the blend t), f12 the new target. f0 the current value.
//  - GetSkeletonFocusNode (0x1100bd8): a0 a skeleton record (its first word: the low 18 bits the offset back to the owner's
//    pointer, bits 18-29 the node's index); the owner's node (0: none or the empty owner); v0 the node's +8, -1 for none.
//
// What the callers see (nb_abi, tools/nb32kit/abi_q.py: the registers no caller reads are not written): the area test v0; the
// ground probe v0 0 and the callee-saved registers as they came; the interpolation f0 and v0; the focus node a0 and v0. Frames
// below the caller's sp only where a callee reads them (the probe's start / end / result records). The probe's centroid is
// host locals (the old body's memset call on it is a host zero); the math is the old cores' (the D1 / D2 cores' plain floats
// for the area test and the interpolation, the FPU / VU0 forms for the probe).
// Proof: tools/nb40_stage_check.py (the old bodies against this).
#include "host_kit.h"
#include "d1_native.h"

namespace stage_leaves
{
    using namespace host_kit;

    // the owner's node of a skeleton record (0: none, or the empty owner the lui / lw pair at hi / lo names)
    inline uint32_t focusNode(const Thread &t, const Block &g, uint32_t record, uint32_t hi, uint32_t lo)
    {
        const uint32_t word = g.word(record), back = word & 0x3FFFFu;
        const uint32_t owner = back == 0u ? 0u : g.word(record - back);
        if (owner == 0u || owner == g.word(t.linked(hi, lo)))
            return 0u;
        return g.word(owner + 0x10u) + ((word >> 18) & 0xFFFu) * g.word(g.word(owner + 8u) + 0xCu);
    }

    // ---- StageManagerCheckAreaExist ----------------------------------------------------------------------------------
    inline uint32_t areaExists(const Thread &t, const Block &g, uint32_t point)
    {
        const uint32_t grid = g.word(0x014663A8u);
        const uint32_t cells = grid == 0u ? 0u : g.word(0x014663ACu);
        if (grid == 0u || cells == 0u)
            return 1u;
        const int32_t countX = static_cast<int32_t>(g.word(grid + 0x34u)), countZ = static_cast<int32_t>(g.word(grid + 0x38u));
        const float sizeX = g.flt(grid + 0x14u), sizeZ = g.flt(grid + 0x18u);
        const float fromX = d1::sub(sizeX * static_cast<float>(countX) * 0.5f, g.flt(point));
        const float fromZ = d1::add(g.flt(point + 8u), sizeZ * static_cast<float>(countZ) * 0.5f);
        const int32_t cellX = toWord(fdiv(fromX, sizeX)), cellZ = toWord(fdiv(fromZ, sizeZ));
        if (cellX < 0 || cellZ < 0 || cellX >= countX || cellZ >= countZ)
            return 0u;
        if (g.word(0x014663B8u) != 0u)
            return 1u;
        const int32_t subX = static_cast<int32_t>(g.word(grid + 0x3Cu));
        const float subSizeZ = fdiv(sizeZ, static_cast<float>(static_cast<int32_t>(g.word(grid + 0x40u))));
        const float subSizeX = fdiv(sizeX, static_cast<float>(subX));
        const int32_t inZ = toWord(fdiv(d1::sub(fromZ, static_cast<float>(cellZ) * sizeZ), subSizeZ));
        const int32_t inX = toWord(fdiv(d1::sub(fromX, static_cast<float>(cellX) * sizeX), subSizeX));
        const uint32_t sub = static_cast<uint32_t>(inZ) * static_cast<uint32_t>(subX) + static_cast<uint32_t>(inX);
        const uint32_t cell = static_cast<uint32_t>(cellZ) * static_cast<uint32_t>(countX) + static_cast<uint32_t>(cellX);
        const uint32_t node = focusNode(t, g, cell * 0x9Cu + cells + 8u, 0x013655E8u, 0x013655ECu);
        return node != 0u && (g.word(sub * 0x3Cu + node + 4u) & 6u) != 0u ? 1u : 0u;
    }
    void areaExist(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set64(2, areaExists(t, Block{block}, t.get32(4)));
        c->pc = t.get32(31);
    }

    // ---- GetSkeletonFocusNode ----------------------------------------------------------------------------------------
    void skeletonFocus(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t node = focusNode(t, g, t.get32(4), 0x01100C08u, 0x01100C0Cu);
        t.set(4, node);
        t.set64(2, node == 0u ? ~0ull : sx(g.word(node + 8u)));
        c->pc = t.get32(31);
    }

    // ---- GAMEUTIL_doit_interp_value_cntrl ----------------------------------------------------------------------------
    void interpValue(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t value = t.get32(4), control = t.get32(5);
        const float target = t.f(12);
        if (g.word(control) != 1u)
        {
            g.flt(value + 8u, target);
            g.flt(value, target);
            g.flt(value + 4u, target);
            t.set64(2, 1u);
        }
        else
        {
            const uint32_t before = g.word(control + 8u);
            t.set64(2, sx(before));
            if (before == 1u)
                g.word(value, g.word(value + 4u));
            g.flt(value + 8u, target);
            const float k = g.flt(control + 0x10u), prev = g.flt(value);
            float now = prev;
            if (!(k <= 0.0f))
            {
                now = target;
                if (!(1.0f <= k) && !(target == prev))
                    now = d1::add(k * target, d1::sub(1.0f, k) * prev);
            }
            g.flt(value + 4u, now);
        }
        t.setF(0, g.flt(value + 4u));
        c->pc = t.get32(31);
    }

    // ---- manager_sub_01118340 ----------------------------------------------------------------------------------------
    struct Mat
    {
        V r0, r1, r2, r3;
    };
    inline Mat matAt(const Block &g, uint32_t a) { return {g.q(a), g.q(a + 16u), g.q(a + 32u), g.q(a + 48u)}; }
    // a point through a layout matrix (vmulax / vmadday / vmaddaz / vmaddw)
    inline V apply(const Mat &m, V p) { return vadd(vadd(vadd(vmul(m.r0, bc<0>(p)), vmul(m.r1, bc<1>(p))), vmul(m.r2, bc<2>(p))), vmul(m.r3, bc<3>(p))); }

    void groundProbe(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29), obj = t.get(4);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x110u, tri = t.get32(5), res = t.get32(6);
        const uint32_t start = sp + 0x60u, hit = sp + 0x70u, end = sp + 0xC0u;
        auto layoutClass = [&](uint32_t ret)
        {
            t.set64(4, obj);
            t.call(0x010F1A20u, ret, sp);
            return t.get32(2);
        };
        const auto done = [&]()
        {
            t.set64(2, 0u);
            t.leave(ra, entrySp);
        };

        const uint32_t layout = layoutClass(0x01118374u);
        const float height = lx(bc<1>(apply(matAt(g, g.word(layout + 0x158u)), _mm_set_ps(1.0f, 0.0f, g.flt(tri + 0x30u), 0.0f))));
        if (!lt(height, g.flt(res + 4u)))
            return done();

        // the centroid of the three vertices (w 1) and the farthest vertex's squared distance from it
        const V v0 = g.q(tri);
        const V verts[3] = {v0, sel<7>(v0, vadd(v0, g.q(tri + 0x10u))), sel<7>(v0, vadd(v0, g.q(tri + 0x20u)))};
        V mid = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
        for (const V &v : verts)
            mid = sel<7>(mid, vadd(mid, v));
        mid = sel<7>(mid, vmul(mid, splat(fromBits(0x3EAAAAAAu))));
        float far = 0.0f;
        for (const V &v : verts)
        {
            const V d = vsub(mid, v), d2 = vmul(d, d);
            const float s = lx(vadd(vadd(d2, bc<1>(d2)), bc<2>(d2)));
            if (lt(far, s))
                far = s;
        }
        uint32_t flags = 0u;
        float reach = fadd(g.flt(res + 0x20u), ps2FpuSqrt(flags, far));
        reach = fmul(reach, reach);
        const V d = vsub(apply(matAt(g, g.word(layout + 0x164u)), g.q(res + 0x10u)), mid), d2 = vmul(d, d);
        if (!le(lx(vadd(d2, bc<2>(d2))), reach))
            return done();

        // the probe: from the centroid at the triangle's height, 1000 down
        const V from = apply(matAt(g, g.word(layout + 0x158u)), sel<2>(mid, splat(g.flt(tri + 0x30u))));
        g.q(start, from);
        const uint32_t cls = layoutClass(0x01118594u);
        const uint32_t db = g.word(g.word(cls + 0x184u) + 0x20u), ids = g.word(db + 0x3Cu);
        const V at = g.q(start);
        g.q(end, sel<2>(at, splat(fadd(lx(bc<1>(at)), -1000.0f))));
        t.set(4, hit);
        t.set(5, start);
        t.set(6, end);
        t.set64(7, obj);
        t.set64(8, 0u);
        t.set64(9, 0u);
        t.set(10, 0x011292B0u);
        t.set64(11, 0u);
        t.call(0x0112CA30u, 0x011185ECu, sp);
        if (t.get(2) != 0u)
        {
            t.set(4, hit);
            t.call(0x01132CC8u, 0x011185FCu, sp);
            t.set64(4, t.get(2));
            t.call(0x011292F0u, 0x01118604u, sp);
            const uint64_t id = t.get(2);
            const bool same = static_cast<int32_t>(g.word(db)) < 4 ? id == g.half(ids)
                                                                   : sx(static_cast<uint32_t>(g.shalf((static_cast<uint32_t>(id) << 1) + g.word(db + 0x40u)))) == g.half(ids + 2u);
            if (same && !le(g.flt(res + 0x24u), fsub(g.flt(start + 4u), g.flt(hit + 0x44u))))
                return done();
        }
        g.word(res + 4u, bits(height));
        g.word(res, 1u);
        done();
    }
} // namespace stage_leaves

SOTC_DECOMP_FUNCTION(0x01365450u, StageManagerCheckAreaExist, stage_leaves::areaExist);
SOTC_DECOMP_FUNCTION(0x01118340u, manager_sub_01118340, stage_leaves::groundProbe);
SOTC_DECOMP_FLOAT_FUNCTION(0x01084450u, GAMEUTIL_doit_interp_value_cntrl, stage_leaves::interpValue);
SOTC_DECOMP_FUNCTION(0x01100BD8u, GetSkeletonFocusNode, stage_leaves::skeletonFocus);
