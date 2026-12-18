// Round NB39 (docs/decomp_nb39.md): the light pass's per-object blend and light matrices as host C++ on the light work area,
// the light records and the geometry's light block. They replace decomp_light.cpp's round 49 bodies on the thread's context
// (blendLights, lightMatrices, normalLightMatrix), round D1's lightMatricesCore / normalLightCore and round D3's d3BlendCore
// with their adapters and switch dispatchers (all deleted there).
//
//   blend (manager_sub_010F8360: a0 the work area, a1 how many lights of its list (+0x540) reach the object): the output
//     record (+0x240) cleared to vf0 directions and flags | 0x3c; the lights blended by their weight (+0x11c, what is left of
//     1 after the ones before: their share +0x138), the colours into the output's (+0x340), the brightness (+0x36c), the
//     flags (0x1c0 of each light's +0x110); the ambient record (+0xf0) takes what is left below 1 (appended to the list);
//     then each light's share of the three directional sub-records: colour x share added, the rgb brightness added, the
//     directions of the first light as they are, the others blended by brightness (the second turned round when the two
//     point apart).
//   matrices (manager_sub_010F5F60: a0 the work area, a1 the geometry's light block, a2 the flags record): the normal matrix
//     at +0x40 (iosMakeNormalLightMatrix: the three work lights' directions and the first one's again, normalised, its y
//     -0.7071 when above that; negated, normalised with VU0 RSQRT, transposed) and the colour matrix at +0x80 (iosMakeLightColorMatrix: the
//     three colours x 1/255 and the ambient x 1/255, w 1), flag 2 of +0xc0 set; with the flags' +0x18 set, the first work
//     light with flag 4 as the only light (none: flag 2 cleared, nothing else).
//
// The math is the release's (round D1 / D3): VU0 lanes as NEON with the result clamp (ps2VuClampNF; the operand clamp where
// the D cores kept it), the FPU's adds with the PS2's operand alignment, its products and compares as host ones, its divide
// ps2FpuDivide (the flags: no code reads them), VU0 RSQRT ps2VuRsqrt (its status: no caller reads it).
// The work area is in the scratchpad or main RAM, the light records and the geometry in main RAM; all 16-byte aligned (lq /
// sq / lqc2 / sqc2).
//
// What stays guest-shaped, and why: the registers the callers read after the call (nb_abi, tools/nb32kit/abi_q.py):
// manager_sub_010F8360 f0, vf7, vf8, vf9 (callers read vf7.w, vf8.w, vf9.w: vf7 is the GPR t0 made a VU0 operand, so its
// upper lanes are t0's upper doubleword); manager_sub_010F5F60 f0. Not written (read by no caller): v0, v1, a1-t0 (the
// GPRs the code moves floats through), f1-f5, fcr31, vf5, vf6, vf14-vf17, vf24-vf27, ACC, Q and the VU0 status.
// Proof: tools/nb39_light2_check.py (the old bodies against these, docs/decomp_nb39.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace light_blend
{
    using namespace host_kit;

    // ---- the math of the release (round D1 / D3) ---------------------------------------------------------------------
    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V sub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V op(V v) { return ps2VuOperand(v); } // the operand clamp
    inline float addF(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    inline float subF(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    template <int L>
    inline float lane(V v)
    {
        alignas(16) float f[4];
        _mm_store_ps(f, v);
        return f[L];
    }
    // a GPR's 128 bits after it took a float's bits (sign-extended into the low doubleword; the upper doubleword kept)
    inline V gprFloat(float f, V old)
    {
        uint32_t w[4];
        std::memcpy(w, &old, 16);
        w[0] = bits(f);
        w[1] = static_cast<uint32_t>(static_cast<int32_t>(w[0]) >> 31);
        V v;
        std::memcpy(&v, w, 16);
        return v;
    }

    // ---- main RAM or the scratchpad, as the guest address says ---------------------------------------------------------
    struct Space
    {
        uint8_t *main, *spr;
        template <class T>
        T *ptr(uint32_t a) const
        {
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return reinterpret_cast<T *>(o < PS2_SCRATCHPAD_SIZE ? spr + o : main + (a & kMask));
        }
    };

    // ---- the records -------------------------------------------------------------------------------------------------
    struct SubRecord // a directional part (0x40 bytes)
    {
        V dir;
        V colour;
        float r, g, b;
        uint32_t pad2c[5];
    };
    struct LightRecord // a light (the work area's ambient and output records have the same layout)
    {
        SubRecord part[3]; // 0x000
        V pos, quat, inner, outer; // 0x0c0
        V colour;                  // 0x100
        uint32_t flags;            // 0x110
        uint32_t pad114[2];
        float weight;              // 0x11c
        uint32_t pad120[3];
        float brightness;          // 0x12c
        uint32_t pad130[2];
        float share;               // 0x138
        uint32_t pad13c[3];        // to 0x148 (the record's end)
        uint32_t pad148[2];        // to 0x150: written out (the Vita's NEON vectors align to 8, the host's to 16)
    };
    static_assert(offsetof(LightRecord, colour) == 0x100 && offsetof(LightRecord, flags) == 0x110 && offsetof(LightRecord, weight) == 0x11C &&
                      offsetof(LightRecord, brightness) == 0x12C && offsetof(LightRecord, share) == 0x138,
                  "light record");
    static_assert(sizeof(LightRecord) == 0x150, "light record size");
    struct WorkLight // the work lights SetWorkFromGlobalLight fills (0x40 bytes)
    {
        V head;
        V dir;
        V colour;
        uint32_t kind;
        uint32_t zero;
        float range;
        float last; // +0x3c: the normal matrix's first w when the light is the only one
    };
    struct LightWork
    {
        uint8_t pad0[0x50];
        V colourRows[3];      // 0x050
        V dirRows[3];         // 0x080
        uint8_t padb0[0x40];
        LightRecord ambient;  // 0x0f0
        LightRecord out;      // 0x240
        uint8_t pad390[0x534 - 0x390];
        uint32_t workLight[3]; // 0x534
        uint32_t list[33];     // 0x540
    };
    static_assert(offsetof(LightWork, ambient) == 0xF0 && offsetof(LightWork, out) == 0x240 && offsetof(LightWork, workLight) == 0x534 &&
                      offsetof(LightWork, list) == 0x540,
                  "light work area");
    struct GeoLight // the geometry's light block
    {
        uint8_t pad0[0x40];
        V normal[4]; // 0x40
        V colour[4]; // 0x80
        uint64_t flags; // 0xc0
    };
    static_assert(offsetof(GeoLight, normal) == 0x40 && offsetof(GeoLight, colour) == 0x80 && offsetof(GeoLight, flags) == 0xC0, "geometry");

    // ---- manager_sub_010F8360 (a0 the work area, a1 the lights that reach the object) --------------------------------
    void blend(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Space s{block, rt->memory().getScratchpad()};
        const uint32_t work = t.get32(4);
        int32_t reach = static_cast<int32_t>(t.get32(5));
        LightWork &w = *s.ptr<LightWork>(work);
        LightRecord &out = w.out;
        const V k0 = unitW();
        float sum[3] = {0.0f, 0.0f, 0.0f};
        float f0 = t.f(0), f20 = 0.0f;
        out.flags |= 0x3Cu;
        for (int i = 0; i < 3; ++i)
            out.part[i].dir = k0;

        int32_t n = 0;
        if (reach > 0)
        {
            for (;;)
            {
                LightRecord &l = *s.ptr<LightRecord>(w.list[n]);
                const float share = l.weight * subF(1.0f, f20);
                l.share = share;
                const V from = (l.flags & 4u) ? l.colour : w.ambient.colour;
                const V part = mul(op(from), op(splat(share)));
                out.colour = sel<7>(out.colour, add(op(out.colour), op(part)));
                out.brightness = addF(out.brightness, out.brightness * share);
                f20 = addF(f20, share);
                out.flags |= l.flags & 0x1C0u;
                for (int k = 0; k < 3; ++k)
                    sum[k] = addF(sum[k], l.part[k].b * share);
                ++n;
                if (1.0f <= f20 || !(n < reach))
                    break;
            }
        }
        // what is left below 1: the ambient record
        f0 = 1.0f;
        reach = n;
        if (f20 < 1.0f)
        {
            LightRecord &a = w.ambient;
            const float share = subF(1.0f, f20);
            w.list[n] = work + static_cast<uint32_t>(offsetof(LightWork, ambient));
            a.share = share;
            const V part = mul(op(a.colour), op(splat(share)));
            out.colour = sel<7>(out.colour, add(op(out.colour), op(part)));
            f20 = addF(f20, share);
            out.brightness = addF(out.brightness, out.brightness * share);
            for (int k = 0; k < 3; ++k)
            {
                f0 = a.part[k].b * share;
                sum[k] = addF(sum[k], f0);
            }
            reach = n + 1;
        }
        // each light's share of the three directional parts (reach is 1 or more here: the ambient was appended, or f20
        // reached 1 in the first loop, which then ran at least once)
        {
            const V minus1 = splat(fromBits(0xBF800000u));
            V t0 = t.vec(8);
            V vf7 = t.vf(7), vf8 = t.vf(8), vf9 = t.vf(9);
            bool turned = false;
            for (int32_t i = 0; i < reach; ++i)
            {
                const LightRecord &l = *s.ptr<LightRecord>(w.list[i]);
                const float share = l.share;
                for (int k = 0; k < 3; ++k)
                {
                    const SubRecord &a = l.part[k];
                    SubRecord &o = out.part[k];
                    const float bright = fdiv(a.b * share, sum[k]);
                    o.colour = sel<7>(o.colour, add(op(o.colour), op(sel<7>(a.colour, mul(op(a.colour), op(splat(share)))))));
                    const bool none = share == 0.0f;
                    o.r = addF(o.r, a.r * share);
                    o.g = addF(o.g, a.g * share);
                    f0 = a.b * share;
                    o.b = addF(o.b, f0);
                    if (i == 0)
                    {
                        // the first light: its direction as it is (unless its weight is 0)
                        if (!none)
                            o.dir = a.dir;
                        continue;
                    }
                    if (none)
                        continue;
                    // the others: the directions blended by brightness, the second turned round when they point apart
                    const float total = addF(f20, bright);
                    V dir = a.dir;
                    f0 = fdiv(subF(1.0f, bright), total);
                    const V here = o.dir;
                    V dot = mul(op(here), op(dir));
                    dot = sel<1>(dot, add(dot, bc<1>(dot)));
                    dot = sel<1>(dot, add(dot, bc<2>(dot)));
                    dot = sel<1>(dot, add(dot, bc<3>(dot)));
                    if (static_cast<int32_t>(bits(lane<0>(dot))) < 0)
                        dir = mul(op(dir), op(minus1));
                    t0 = gprFloat(f0, t0);
                    vf7 = t0;
                    vf8 = sel<8>(vf8, sub(op(k0), bc<0>(op(vf7))));
                    vf9 = add(mul(op(here), bc<0>(op(vf7))), mul(op(dir), bc<3>(op(vf8))));
                    o.dir = vf9;
                    turned = true;
                }
            }
            if (turned)
            {
                t.vf(7) = vf7;
                t.vf(8) = vf8;
                t.vf(9) = vf9;
            }
        }
        t.setF(0, f0);
        c->pc = t.get32(31);
    }

    // ---- manager_sub_010F5F60 (a0 the work area, a1 the geometry's light block, a2 the flags record) ------------------
    // iosMakeNormalLightMatrix: four directions negated and normalised (VU0 RSQRT), the 4x4 transposed into out.
    inline void normalMatrix(V *out, V d0, V d1, V d2, V d3)
    {
        const V k0 = unitW();
        const V neg = bc<0>(sub(k0, bc<3>(k0))); // 0 - 1
        V a = sel<7>(d0, mul(d0, neg)), b = sel<7>(d1, mul(d1, neg)), e = sel<7>(d2, mul(d2, neg)), f = sel<7>(d3, mul(d3, neg));
        // |v|^2 in lane x (vmul, vaddy.x, vaddz.x)
        auto lengthSq = [](V v) {
            V r = mul(v, v);
            r = sel<1>(r, add(r, bc<1>(r)));
            return lane<0>(add(r, bc<2>(r)));
        };
        const float one = 1.0f;
        const float la = lengthSq(a), lb = lengthSq(b), le = lengthSq(e), lf = lengthSq(f);
        a = sel<7>(a, mul(a, splat(vuRsqrt(one, la))));
        b = sel<7>(b, mul(b, splat(vuRsqrt(one, lb))));
        e = sel<7>(e, mul(e, splat(vuRsqrt(one, le))));
        f = sel<7>(f, mul(f, splat(vuRsqrt(one, lf))));
        const V z = sub(k0, k0);
        V r0 = a, r1 = b, r2 = e, r3 = f;
        r0 = sel<2>(r0, add(z, bc<0>(b)));
        r0 = sel<4>(r0, add(z, bc<0>(e)));
        r0 = sel<8>(r0, add(z, bc<0>(f)));
        r1 = sel<1>(r1, add(z, bc<1>(a)));
        r1 = sel<4>(r1, add(z, bc<1>(e)));
        r1 = sel<8>(r1, add(z, bc<1>(f)));
        r2 = sel<1>(r2, add(z, bc<2>(a)));
        r2 = sel<2>(r2, add(z, bc<2>(b)));
        r2 = sel<8>(r2, add(z, bc<2>(f)));
        r3 = sel<1>(r3, add(z, bc<3>(a)));
        r3 = sel<2>(r3, add(z, bc<3>(b)));
        r3 = sel<4>(r3, add(z, bc<3>(e)));
        out[0] = r0;
        out[1] = r1;
        out[2] = r2;
        out[3] = r3;
    }

    void matrices(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Space s{block, rt->memory().getScratchpad()};
        LightWork &w = *s.ptr<LightWork>(t.get32(4));
        GeoLight &geo = *s.ptr<GeoLight>(t.get32(5));
        const uint32_t onlyOne = *s.ptr<uint32_t>(t.get32(6) + 24u);
        const V k0 = unitW();
        const float k = fromBits(0x3B808080u); // 1 / 255
        float f0 = k;
        const V ambient = sel<8>(mul(w.out.colour, splat(k)), splat(1.0f)); // the ambient (the output record's colour) x 1/255, w 1
        if (onlyOne != 0u)
        {
            // the first work light with flag 4
            const WorkLight *light = nullptr;
            for (int i = 0; i < 3; ++i)
            {
                const WorkLight *l = s.ptr<WorkLight>(w.workLight[i]);
                if (l->kind & 4u)
                {
                    light = l;
                    break;
                }
            }
            if (!light)
            {
                geo.flags &= ~2ull;
                t.setF(0, f0);
                c->pc = t.get32(31);
                return;
            }
            geo.normal[0] = light->head;
            f0 = light->last;
            std::memcpy(reinterpret_cast<uint8_t *>(&geo.normal[0]) + 12, &f0, 4);
            w.colourRows[0] = mul(light->colour, splat(k));
            w.colourRows[1] = k0;
            w.colourRows[2] = k0;
            // iosMakeLightColorMatrix(geo + 0x80, work + 0x50, + 0x60, + 0x70, the ambient)
            geo.colour[0] = w.colourRows[0];
            geo.colour[1] = w.colourRows[1];
            geo.colour[2] = w.colourRows[2];
            geo.colour[3] = ambient;
            geo.flags |= 2ull;
            t.setF(0, f0);
            c->pc = t.get32(31);
            return;
        }
        // GetDirColorFromWorkLight for the three: the direction to +0x80.., the colour x 1/255 to +0x50..
        for (int i = 0; i < 3; ++i)
        {
            const WorkLight &l = *s.ptr<WorkLight>(w.workLight[i]);
            w.dirRows[i] = l.dir;
            const V col = l.colour;
            w.colourRows[i] = sel<7>(col, mul(col, splat(k)));
        }
        for (int i = 0; i < 3; ++i)
            std::memset(reinterpret_cast<uint8_t *>(&w.dirRows[i]) + 12, 0, 4);
        // the first direction normalised (|d|^2 in lane w through ACC); the fourth row is it, its y -0.7071 when above that
        V d = w.dirRows[0];
        const V sq = mul(d, d);
        const V len = add(add(mul(k0, bc<0>(sq)), mul(k0, bc<1>(sq))), mul(k0, bc<2>(sq)));
        d = sel<7>(d, mul(d, splat(vuRsqrt(1.0f, lane<3>(len)))));
        V fourth = d;
        f0 = lane<1>(d);
        const float floorY = fromBits(0xBF3504F3u); // -0.70710677
        if (floorY < f0)
            fourth = sel<2>(fourth, splat(floorY));
        normalMatrix(geo.normal, w.dirRows[0], w.dirRows[1], w.dirRows[2], fourth);
        geo.colour[0] = w.colourRows[0];
        geo.colour[1] = w.colourRows[1];
        geo.colour[2] = w.colourRows[2];
        geo.colour[3] = ambient;
        t.setF(0, f0);
        c->pc = t.get32(31);
    }
} // namespace light_blend

SOTC_DECOMP_FUNCTION(0x010F8360u, blendLights_010F8360, light_blend::blend);
SOTC_DECOMP_FUNCTION(0x010F5F60u, lightMatrices_010F5F60, light_blend::matrices);
