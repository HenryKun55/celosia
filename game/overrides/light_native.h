// light_native.h (round SP7, docs/sp7.md): an object's light colours (SetGeoDispClassLightColMan, 0x10f64c0, and the global light
// sums it runs) as native C++ on the light work area, the light records and the object's light block: no guest context, no guest
// registers, no guest stack, no guest calls but the two leaves a caller hands in (Leaves below).
//
//   colman (SetGeoDispClassLightColMan, a0 the block): with the block's colour manager (+0xec) set: the block's point (+0x10, its
//     w 1) as the work area's query (+0x00; +0x10 0, +0x14 0.0, +0x18 the block's flag bit 0 "ambient only", the work light count
//     +0x530 0); globalLights (ExecGlobalLightMan); setWork (SetWorkFromGlobalLight); the game's point lights (ExecGameLight:
//     Leaves::gameLights); matrices (manager_sub_010F5F60) into the block. Returns 1 (v0).
//   globalLights (ExecGlobalLightMan, a0 = a1 = the work area): unless "ambient only", the ambient record's three parts kept aside,
//     the ambient colour at the query (getAmbientColorC: Leaves::ambient), the parts scaled by its w / 128 when the grid answered,
//     the colour and its brightness into the ambient record; every global light on and in range: its volume's rate (the inverse of
//     its quaternion + position, then rateElliptical or rateCube), weight = rate x scale, the ones at or above 0 listed. No light:
//     the ambient record over the output record; else the list sorted (insertion, by +0x134) and blended. The parts put back.
//   rateElliptical (GetRateInOutEllipticalSphereVolumeWithInverseMatrix, 0x1136d88): the point through the inverse, scaled by
//     1 / the outer box, |p|: past 1 -1; within |inner| / |outer| 1; else (1 - |p|) / (1 - |inner| / |outer|) as the FPU makes it.
//
// The arithmetic is the release's, operation for operation (the files these bodies came from: light_global.cpp, light_blend.cpp,
// light_leaves.cpp; z2::GetRateInOutEllipticalSphereVolumeWithInverseMatrix for the ellipsoid): the VU0 lanes with the same clamps
// (ps2VuClampNF on the result only where the release has it, ps2VuMul / Add / Sub with the operand clamp where it has those), the
// FPU's operand alignment, divide, square root and compares. The proofs compare bits (tools/sp7_light_check.py).
//
// Memory (Space): the data still sits at its PS2 addresses (main RAM, the scratchpad for the work area during the light pass);
// Space turns a guest address into a host pointer once per record. The helper (sp7_light.h) runs the same code on its own copy of
// the work area and of the global light records (Space's overlays), so nothing it writes is seen by the game thread.
//
// What callers of these see: the block's +0x40..+0xbf (the normal and colour light matrices) and +0xc0 bit 1; the work area and the
// global light records' weight / distance / share (+0x11c / +0x128 / +0x138) as scratch, rewritten before they are read by every
// call (the release's walk83 colour cache already skips the whole call on a hit, sotc_decomp walk83).
#pragma once

#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace lightn
{
    using namespace host_kit;

    // ---- the release's VU0 / FPU forms ---------------------------------------------------------------------------------
    inline V addN(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); } // the result clamp only (round D1's forms)
    inline V subN(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mulN(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V op(V v) { return ps2VuOperand(v); } // the operand clamp
    inline V mr32(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); } // x <- y, y <- z, z <- w, w <- x
    inline float addF(float a, float b) // add.s with the PS2's operand alignment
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
    inline float fsqrt(float a)
    {
        uint32_t flags = 0u; // (the FPU's flags: no code reads them)
        return ps2FpuSqrt(flags, a);
    }

    // ---- the records ---------------------------------------------------------------------------------------------------
    struct SubRecord // a directional part (0x40 bytes)
    {
        V dir;
        V colour;
        float r, g, b;
        uint32_t pad2c[5]; // (+0x2c: a work light's flags when SetWorkFromGlobalLight reads the output record's parts)
    };
    struct LightRecord // a global light; the work area's ambient and output records have the same layout
    {
        SubRecord part[3];         // 0x000
        V pos, quat, inner, outer; // 0x0c0
        V colour;                  // 0x100
        uint32_t kind;             // 0x110: 1 an ellipsoid, 2 a cube (blend: its 0x1c0 bits, 4 the own colour)
        uint32_t pad114;
        float range;               // 0x118 (squared)
        float weight;              // 0x11c (scratch)
        uint32_t pad120[2];
        float dist;                // 0x128 (squared, from the query; scratch)
        float brightness;          // 0x12c
        float level;               // 0x130
        float key;                 // 0x134 (the sort's)
        float share;               // 0x138 (scratch)
        float scale;               // 0x13c
        float colourBrightness;    // 0x140
        uint32_t on;               // 0x144
        uint32_t pad148[2];        // to 0x150 (written as a whole by the output record's copy and clear)
    };
    static_assert(offsetof(LightRecord, kind) == 0x110 && offsetof(LightRecord, range) == 0x118 && offsetof(LightRecord, weight) == 0x11C &&
                      offsetof(LightRecord, dist) == 0x128 && offsetof(LightRecord, brightness) == 0x12C && offsetof(LightRecord, key) == 0x134 &&
                      offsetof(LightRecord, share) == 0x138 && offsetof(LightRecord, scale) == 0x13C && offsetof(LightRecord, on) == 0x144 &&
                      sizeof(LightRecord) == 0x150,
                  "light record");
    struct GlobalPart // SetWorkFromGlobalLight's view of the output record's three parts (0x40 bytes each)
    {
        V quat;
        V colour;
        uint32_t pad20;
        float intensity;
        float range;
        uint32_t flags;
        uint32_t pad30[4];
    };
    struct WorkLight // a work light (0x40 bytes)
    {
        V head;   // +0x00 (the normal matrix's first row when it is the only light)
        V dir;    // +0x10
        V colour; // +0x20
        uint32_t kind; // +0x30
        uint32_t zero;
        float range;
        float last;    // +0x3c
    };
    struct SavedPart // an ambient part kept aside (0x1c bytes used, every 0x40)
    {
        V colour;
        float r, g, b;
    };
    struct Matrix
    {
        V row[4];
    };
    struct LightWork
    {
        V queryPos;            // 0x000: the query (the block's point, w 1)
        uint32_t queryZero;    // 0x010
        float queryZeroF;      // 0x014
        uint32_t ambientOnly;  // 0x018: the block's flag bit 0
        uint8_t pad1c[0x38 - 0x1C];
        uint32_t gameFlag;     // 0x038: ExecGameLight's a1 (s3 + 0x18)
        uint8_t pad3c[0x50 - 0x3C];
        V colourRows[3];       // 0x050
        V dirRows[3];          // 0x080
        Matrix inverse;        // 0x0b0
        LightRecord ambient;   // 0x0f0
        LightRecord out;       // 0x240
        uint8_t pad390[0x10];
        uint8_t savedArea[0xB0]; // 0x3a0: the ambient parts kept aside (SavedPart at + 0x40 x r: 0x1c bytes each)
        WorkLight work[3];     // 0x450 (the three SetWorkFromGlobalLight fills)
        int32_t globals;       // 0x510
        uint8_t pad514[0x0C];
        int32_t games;         // 0x520: the game's point lights
        uint8_t pad524[0x0C];
        int32_t workCount;     // 0x530
        uint32_t workList[3];  // 0x534
        uint32_t list[33];     // 0x540
        uint32_t global[32];   // 0x5c4
        uint8_t pad644[0x7C4 - 0x644];
        uint32_t game[32];     // 0x7c4: the game's point lights (ExecGameLight)
    };
    static_assert(offsetof(LightWork, ambientOnly) == 0x18 && offsetof(LightWork, gameFlag) == 0x38 && offsetof(LightWork, colourRows) == 0x50 &&
                      offsetof(LightWork, dirRows) == 0x80 && offsetof(LightWork, inverse) == 0xB0 && offsetof(LightWork, ambient) == 0xF0 &&
                      offsetof(LightWork, out) == 0x240 && offsetof(LightWork, savedArea) == 0x3A0 && offsetof(LightWork, work) == 0x450 &&
                      offsetof(LightWork, globals) == 0x510 && offsetof(LightWork, games) == 0x520 && offsetof(LightWork, workCount) == 0x530 &&
                      offsetof(LightWork, workList) == 0x534 && offsetof(LightWork, list) == 0x540 && offsetof(LightWork, global) == 0x5C4 && offsetof(LightWork, game) == 0x7C4,
                  "light work area");
    inline SavedPart &saved(LightWork &w, int r) { return *reinterpret_cast<SavedPart *>(w.savedArea + 0x40 * r); }
    constexpr uint32_t kWorkBytes = 0x850u; // the work area as the light pass copies it (through the game lights' table)
    struct GeoLight // an object's light block (the layout class's +0x140, a particle class's +0x20)
    {
        uint8_t pad0[0x10];
        V point;          // 0x10 (its w: the intensity)
        uint8_t pad20[0x20];
        V normal[4];      // 0x40
        V colour[4];      // 0x80
        uint64_t flags;   // 0xc0: bit 0 ambient only, bit 1 lit
        uint8_t padc8[0xEC - 0xC8];
        uint32_t colMan;  // 0xec
    };
    static_assert(offsetof(GeoLight, point) == 0x10 && offsetof(GeoLight, normal) == 0x40 && offsetof(GeoLight, colour) == 0x80 &&
                      offsetof(GeoLight, flags) == 0xC0 && offsetof(GeoLight, colMan) == 0xEC,
                  "light block");
    constexpr uint32_t kGeoBytes = 0xF0u;
    constexpr uint32_t kOneBits = 0x3F800000u;

    // ---- memory: a guest address as a host pointer ---------------------------------------------------------------------
    struct Space
    {
        uint8_t *main = nullptr, *spr = nullptr;
        // (the helper) the work area's copy: [ovAt, ovAt + kWorkBytes) -> ov
        uint32_t ovAt = 0u;
        uint8_t *ov = nullptr;
        // (the helper) the global light records' copies: rec[i] for the record at recAt[i]
        const uint32_t *recAt = nullptr;
        LightRecord *rec = nullptr;
        int nrec = 0;
        template <class T>
        T *ptr(uint32_t a) const
        {
            if (ov && a - ovAt < kWorkBytes)
                return reinterpret_cast<T *>(ov + (a - ovAt));
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return reinterpret_cast<T *>(o < PS2_SCRATCHPAD_SIZE ? spr + o : main + (a & kMask));
        }
        LightRecord &light(uint32_t a) const
        {
            for (int i = 0; i < nrec; ++i)
                if (recAt[i] == a)
                    return rec[i];
            return *ptr<LightRecord>(a);
        }
    };

    // the answer of getAmbientColorC (0x1091e30) at a query: its colour (the frame's +0x10 qword) and v0
    struct Ambient
    {
        V colour;
        uint32_t added;
    };

    // ---- GetInverseMatrixFromQuaternionPos's inline copy (round 49's math: the operands clamped) ------------------------
    struct Inverse
    {
        V row[4];
        V v10;
    };
    inline void inverse(V quat, V pos, Inverse &r)
    {
        const V k0 = unitW();
        const V one = vadd(k0, bc<3>(k0));
        V q = quat;
        V acc = vmul(yzx(q), zxy(one));
        q = sel<7>(q, vadd(acc, vmul(k0, k0)));
        const V v10 = vadd(acc, vmul(q, one));
        const V v13 = vmul(q, v10);
        acc = vmul(yzx(q), zxy(v10));
        V r1 = vadd(acc, vmul(v10, bc<3>(q)));
        V r2 = vsub(acc, vmul(v10, bc<3>(q)));
        acc = vmul(yzx(v13), zxy(one));
        V v17 = vadd(acc, vmul(v13, one));
        acc = vmul(yzx(r1), zxy(one));
        r1 = vadd(acc, vmul(k0, k0));
        V r0 = vsub(one, v17);
        const V zw = _mm_setzero_ps();
        r0 = sel<8>(r0, zw);
        r1 = sel<8>(r1, zw);
        r2 = sel<8>(r2, zw);
        v17 = sel<6>(v17, r0);
        r0 = sel<2>(r0, r2);
        r2 = sel<2>(r2, r1);
        r1 = sel<2>(r1, v17);
        r0 = sel<4>(r0, r1);
        r1 = sel<4>(r1, r2);
        r2 = sel<4>(r2, v17);
        const V p = sel<8>(pos, k0);
        const V base = sel<7>(p, vsub(p, p));
        const V lo01 = _mm_unpacklo_ps(r0, r1), lo2b = _mm_unpacklo_ps(r2, base), hi01 = _mm_unpackhi_ps(r0, r1), hi2b = _mm_unpackhi_ps(r2, base);
        const V c0 = _mm_movelh_ps(lo01, lo2b), c1 = _mm_movehl_ps(lo2b, lo01), c2 = _mm_movelh_ps(hi01, hi2b);
        acc = vmul(c0, bc<0>(p));
        acc = vadd(acc, vmul(c1, bc<1>(p)));
        V tr = sel<7>(base, vadd(acc, vmul(c2, bc<2>(p))));
        tr = sel<7>(tr, vsub(base, tr));
        r.row[0] = c0;
        r.row[1] = c1;
        r.row[2] = c2;
        r.row[3] = tr;
        r.v10 = v10;
    }
    // each light slot's last inverse (a function of the quaternion and position bytes alone); one table per thread
    struct Kept
    {
        bool valid = false;
        V quat, pos;
        Inverse inv;
    };
    struct KeptTable
    {
        Kept slot[32];
    };

    // ---- GetRateInOutCubeVolumeWithInverseMatrix's inline copy (round 49's math) ----------------------------------------
    inline float rateCube(const Matrix &m, V point, V innerV, V outerV)
    {
        V acc = vmul(m.row[0], bc<0>(point));
        acc = vadd(acc, vmul(m.row[1], bc<1>(point)));
        acc = vadd(acc, vmul(m.row[2], bc<2>(point)));
        const V local = vadd(acc, vmul(m.row[3], bc<3>(point)));
        const __m128i b = _mm_castps_si128(local);
        const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(b, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128());
        const V absP = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(b, _mm_set1_epi32(0x7FFFFFFF))));
        alignas(16) float a[4], in[4], out[4];
        _mm_store_ps(a, absP);
        _mm_store_ps(in, innerV);
        _mm_store_ps(out, outerV);
        if (!(le(a[0], out[0]) && le(a[1], out[1]) && le(a[2], out[2])))
            return -1.0f;
        if (le(a[0], in[0]) && le(a[1], in[1]) && le(a[2], in[2]))
            return 1.0f;
        const V span = sel<7>(outerV, vsub(outerV, innerV));
        const V past = sel<7>(absP, vsub(absP, innerV));
        alignas(16) float sp[4], left[4];
        _mm_store_ps(sp, span);
        _mm_store_ps(left, sel<7>(span, vsub(span, past)));
        float rate = 1.0f;
        if (lt(in[0], a[0]))
            rate = fdiv(left[0], sp[0]);
        if (lt(in[1], a[1]))
        {
            const float r = fdiv(left[1], sp[1]);
            if (le(r, rate))
                rate = r;
        }
        if (lt(in[2], a[2]))
        {
            const float r = fdiv(left[2], sp[2]);
            if (le(r, rate))
                rate = r;
        }
        return rate;
    }

    // ---- GetRateInOutEllipticalSphereVolumeWithInverseMatrix ------------------------------------------------------------
    // |v.xyz|^2 in lane x as the code sums it (vmul.xyz, vaddy.x, vaddz.x), its square root
    inline float lengthOf(V v)
    {
        V s = sel<7>(v, vmul(v, v));
        s = sel<1>(s, vaddK<1, 1>(s, bc<1>(s)));
        s = sel<1>(s, vaddK<1, 1>(s, bc<2>(s)));
        return fsqrt(lx(s));
    }
    inline float rateElliptical(const Matrix &m, V point, V innerV, V outerV)
    {
        alignas(16) float ob[4];
        _mm_store_ps(ob, outerV);
        const float one = 1.0f;
        const float ry = fdiv(one, ob[1]), rx = fdiv(one, ob[0]), rz = fdiv(one, ob[2]);
        const V recip = _mm_setr_ps(rx, ry, rz, 0.0f);
        V acc = vmul(m.row[0], bc<0>(point));
        acc = vaddK<1, 1>(acc, vmul(m.row[1], bc<1>(point)));
        acc = vaddK<1, 1>(acc, vmul(m.row[2], bc<2>(point)));
        const V local = vaddK<1, 1>(acc, vmul(m.row[3], bc<3>(point)));
        const V scaled = sel<7>(local, vmul(local, recip));
        const float d = lengthOf(scaled);
        if (!le(d, one))
            return -1.0f;
        const float outer = lengthOf(outerV), inner = lengthOf(innerV);
        const float k = fdiv(inner, outer);
        if (le(d, k))
            return one;
        float f0 = ps2FpuSubFinite(d, k);
        const float f1 = ps2FpuSubFinite(one, k);
        f0 = ps2FpuSubFinite(f1, f0);
        return fdiv(f0, f1);
    }

    // ---- manager_sub_010F8360: the lights that reach the query blended into the output record ---------------------------
    inline void blend(const Space &s, uint32_t work, int32_t reach)
    {
        LightWork &w = *s.ptr<LightWork>(work);
        LightRecord &out = w.out;
        const V k0 = unitW();
        float sum[3] = {0.0f, 0.0f, 0.0f};
        float f20 = 0.0f;
        out.kind |= 0x3Cu;
        for (int i = 0; i < 3; ++i)
            out.part[i].dir = k0;
        int32_t n = 0;
        if (reach > 0)
        {
            for (;;)
            {
                LightRecord &l = s.light(w.list[n]);
                const float share = l.weight * subF(1.0f, f20);
                l.share = share;
                const V from = (l.kind & 4u) ? l.colour : w.ambient.colour;
                const V part = mulN(op(from), op(splat(share)));
                out.colour = sel<7>(out.colour, addN(op(out.colour), op(part)));
                out.brightness = addF(out.brightness, out.brightness * share);
                f20 = addF(f20, share);
                out.kind |= l.kind & 0x1C0u;
                for (int k = 0; k < 3; ++k)
                    sum[k] = addF(sum[k], l.part[k].b * share);
                ++n;
                if (1.0f <= f20 || !(n < reach))
                    break;
            }
        }
        reach = n;
        if (f20 < 1.0f)
        {
            LightRecord &a = w.ambient;
            const float share = subF(1.0f, f20);
            w.list[n] = work + static_cast<uint32_t>(offsetof(LightWork, ambient));
            a.share = share;
            const V part = mulN(op(a.colour), op(splat(share)));
            out.colour = sel<7>(out.colour, addN(op(out.colour), op(part)));
            f20 = addF(f20, share);
            out.brightness = addF(out.brightness, out.brightness * share);
            for (int k = 0; k < 3; ++k)
                sum[k] = addF(sum[k], a.part[k].b * share);
            reach = n + 1;
        }
        const V minus1 = splat(fromBits(0xBF800000u));
        for (int32_t i = 0; i < reach; ++i)
        {
            const LightRecord &l = s.light(w.list[i]);
            const float share = l.share;
            for (int k = 0; k < 3; ++k)
            {
                const SubRecord &a = l.part[k];
                SubRecord &o = out.part[k];
                const float bright = fdiv(a.b * share, sum[k]);
                o.colour = sel<7>(o.colour, addN(op(o.colour), op(sel<7>(a.colour, mulN(op(a.colour), op(splat(share)))))));
                const bool none = share == 0.0f;
                o.r = addF(o.r, a.r * share);
                o.g = addF(o.g, a.g * share);
                o.b = addF(o.b, a.b * share);
                if (i == 0)
                {
                    if (!none)
                        o.dir = a.dir;
                    continue;
                }
                if (none)
                    continue;
                const float total = addF(f20, bright);
                V dir = a.dir;
                const float f0 = fdiv(subF(1.0f, bright), total);
                const V here = o.dir;
                V dot = mulN(op(here), op(dir));
                dot = sel<1>(dot, addN(dot, bc<1>(dot)));
                dot = sel<1>(dot, addN(dot, bc<2>(dot)));
                dot = sel<1>(dot, addN(dot, bc<3>(dot)));
                if (static_cast<int32_t>(bits(lane<0>(dot))) < 0)
                    dir = mulN(op(dir), op(minus1));
                // (the code moves f0 through t0's low word into vf7: its x lane is f0)
                const V vf7 = op(splat(f0));
                const V vf8 = subN(op(k0), bc<0>(vf7));
                o.dir = addN(mulN(op(here), bc<0>(vf7)), mulN(op(dir), bc<3>(op(vf8))));
            }
        }
    }

    // ---- SetWorkFromGlobalLight (a0 the work area) ------------------------------------------------------------------------
    inline void setWork(const Space &s, uint32_t work)
    {
        LightWork &w = *s.ptr<LightWork>(work);
        const GlobalPart *g = reinterpret_cast<const GlobalPart *>(&w.out);
        const V k0 = op(unitW());
        for (int i = 0; i < 3; ++i)
        {
            const int32_t n = w.workCount;
            if (n >= 3)
                continue;
            WorkLight &l = w.work[n];
            w.workList[n] = work + 0x450u + static_cast<uint32_t>(n) * 0x40u;
            w.workCount = n + 1;
            l.kind = (g[i].flags & 0x1000u) ? 0x102u : 2u;
            const V q = g[i].quat, nq = op(q), q2 = mulN(nq, nq), n6 = mr32(nq);
            const V p7 = mulN(n6, nq), p8 = mulN(mr32(n6), nq);
            V d = mr32(mr32(q));
            d = sel<4>(d, subN(k0, bc<0>(q2)));
            d = sel<4>(d, subN(d, bc<1>(q2)));
            d = sel<2>(d, addN(p7, bc<3>(p7)));
            d = sel<1>(d, subN(p8, bc<1>(p8)));
            d = sel<8>(d, subN(k0, k0));
            const V two = addN(k0, k0);
            d = sel<7>(d, mulN(d, bc<3>(two)));
            l.dir = sel<4>(d, addN(d, bc<3>(k0)));
            l.zero = 0u;
            const V colour = g[i].colour;
            l.colour = sel<7>(colour, mulN(op(colour), op(splat(g[i].intensity))));
            const float r = g[i].range;
            l.range = r < 0.0f ? -r : r;
        }
    }

    // ---- manager_sub_010F5F60 (a0 the work area, a1 the light block, a2 the flags record) --------------------------------
    // iosMakeNormalLightMatrix: four directions negated and normalised (VU0 RSQRT), the 4x4 transposed into out.
    inline void normalMatrix(V *out, V d0, V d1, V d2, V d3)
    {
        const V k0 = unitW();
        const V neg = bc<0>(subN(k0, bc<3>(k0))); // 0 - 1
        V a = sel<7>(d0, mulN(d0, neg)), b = sel<7>(d1, mulN(d1, neg)), e = sel<7>(d2, mulN(d2, neg)), f = sel<7>(d3, mulN(d3, neg));
        auto lengthSq = [](V v) {
            V r = mulN(v, v);
            r = sel<1>(r, addN(r, bc<1>(r)));
            return lane<0>(addN(r, bc<2>(r)));
        };
        const float one = 1.0f;
        const float la = lengthSq(a), lb = lengthSq(b), lc = lengthSq(e), ld = lengthSq(f);
        a = sel<7>(a, mulN(a, splat(vuRsqrt(one, la))));
        b = sel<7>(b, mulN(b, splat(vuRsqrt(one, lb))));
        e = sel<7>(e, mulN(e, splat(vuRsqrt(one, lc))));
        f = sel<7>(f, mulN(f, splat(vuRsqrt(one, ld))));
        const V z = subN(k0, k0);
        V r0 = a, r1 = b, r2 = e, r3 = f;
        r0 = sel<2>(r0, addN(z, bc<0>(b)));
        r0 = sel<4>(r0, addN(z, bc<0>(e)));
        r0 = sel<8>(r0, addN(z, bc<0>(f)));
        r1 = sel<1>(r1, addN(z, bc<1>(a)));
        r1 = sel<4>(r1, addN(z, bc<1>(e)));
        r1 = sel<8>(r1, addN(z, bc<1>(f)));
        r2 = sel<1>(r2, addN(z, bc<2>(a)));
        r2 = sel<2>(r2, addN(z, bc<2>(b)));
        r2 = sel<8>(r2, addN(z, bc<2>(f)));
        r3 = sel<1>(r3, addN(z, bc<3>(a)));
        r3 = sel<2>(r3, addN(z, bc<3>(b)));
        r3 = sel<4>(r3, addN(z, bc<3>(e)));
        out[0] = r0;
        out[1] = r1;
        out[2] = r2;
        out[3] = r3;
    }
    // -> f0 as the code leaves it (1 / 255; the only light's +0x3c; the first direction's y)
    inline float matrices(const Space &s, uint32_t work, GeoLight &geo, uint32_t flagRec)
    {
        LightWork &w = *s.ptr<LightWork>(work);
        const uint32_t onlyOne = *s.ptr<uint32_t>(flagRec + 24u);
        const V k0 = unitW();
        const float k = fromBits(0x3B808080u); // 1 / 255
        const V ambient = sel<8>(mulN(w.out.colour, splat(k)), splat(1.0f));
        if (onlyOne != 0u)
        {
            const WorkLight *light = nullptr;
            for (int i = 0; i < 3; ++i)
            {
                const WorkLight *l = s.ptr<WorkLight>(w.workList[i]);
                if (l->kind & 4u)
                {
                    light = l;
                    break;
                }
            }
            if (!light)
            {
                geo.flags &= ~2ull;
                return k;
            }
            geo.normal[0] = light->head;
            const float last = light->last;
            std::memcpy(reinterpret_cast<uint8_t *>(&geo.normal[0]) + 12, &last, 4);
            w.colourRows[0] = mulN(light->colour, splat(k));
            w.colourRows[1] = k0;
            w.colourRows[2] = k0;
            geo.colour[0] = w.colourRows[0];
            geo.colour[1] = w.colourRows[1];
            geo.colour[2] = w.colourRows[2];
            geo.colour[3] = ambient;
            geo.flags |= 2ull;
            return last;
        }
        for (int i = 0; i < 3; ++i)
        {
            const WorkLight &l = *s.ptr<WorkLight>(w.workList[i]);
            w.dirRows[i] = l.dir;
            const V col = l.colour;
            w.colourRows[i] = sel<7>(col, mulN(col, splat(k)));
        }
        for (int i = 0; i < 3; ++i)
            std::memset(reinterpret_cast<uint8_t *>(&w.dirRows[i]) + 12, 0, 4);
        V d = w.dirRows[0];
        const V sq = mulN(d, d);
        const V len = addN(addN(mulN(k0, bc<0>(sq)), mulN(k0, bc<1>(sq))), mulN(k0, bc<2>(sq)));
        d = sel<7>(d, mulN(d, splat(vuRsqrt(1.0f, lane<3>(len)))));
        V fourth = d;
        const float y = lane<1>(d);
        const float floorY = fromBits(0xBF3504F3u); // -0.70710677
        if (floorY < y)
            fourth = sel<2>(fourth, splat(floorY));
        normalMatrix(geo.normal, w.dirRows[0], w.dirRows[1], w.dirRows[2], fourth);
        geo.colour[0] = w.colourRows[0];
        geo.colour[1] = w.colourRows[1];
        geo.colour[2] = w.colourRows[2];
        geo.colour[3] = ambient;
        return y;
    }

    // ---- ExecGlobalLightMan (a0 the query, a1 the work area) -> the lights kept -------------------------------------------
    // Leaves::ambient(point): getAmbientColorC's answer at the point (the game thread: the guest leaf; the helper: made before).
    constexpr uint32_t kWhite = 0x001E2BD0u; // the brightness weights (a qword)
    template <class Leaves>
    inline int32_t globalLights(const Space &s, uint32_t query, uint32_t work, KeptTable &kt, Leaves &lv)
    {
        LightWork &w = *s.ptr<LightWork>(work);
        const LightWork &q = *s.ptr<LightWork>(query);
        int32_t count = 0;
        const bool keep = q.ambientOnly == 0u;
        if (keep)
        {
            const V point = q.queryPos;
            for (int r = 0; r < 3; ++r)
            {
                const SubRecord &p = w.ambient.part[r];
                SavedPart &k = saved(w, r);
                k.colour = p.colour;
                k.r = p.r;
                k.g = p.g;
                k.b = p.b;
            }
            const Ambient am = lv.ambient(point);
            if (am.added != 0u)
            {
                const float k = lane<3>(am.colour) * fromBits(0x3C000000u); // the ambient's w / 128
                for (int r = 0; r < 3; ++r)
                {
                    SubRecord &p = w.ambient.part[r];
                    p.colour = sel<7>(p.colour, mulN(p.colour, splat(k)));
                    p.r = p.r * k;
                    p.b = p.b * k;
                }
            }
            LightRecord &amb = w.ambient;
            amb.colour = am.colour;
            amb.brightness = 1.0f;
            const V lit = mulN(amb.colour, *s.ptr<V>(kWhite));
            const float bright = addF(addF(lane<0>(lit), lane<1>(lit)), lane<2>(lit));
            amb.colourBrightness = bright;
            amb.level = amb.brightness * bright;

            int32_t total = w.globals;
            for (int32_t i = 0; i < total; ++i)
            {
                const uint32_t lightAt = w.global[i];
                LightRecord &l = s.light(lightAt);
                if (l.on == 0u)
                    continue;
                V d = subN(l.pos, point);
                d = sel<7>(d, mulN(d, d));
                d = sel<1>(d, addN(d, bc<1>(d)));
                d = sel<1>(d, addN(d, bc<2>(d)));
                const float dist = lane<0>(d);
                const bool near = dist < l.range;
                l.dist = dist;
                if (!near)
                {
                    total = w.globals;
                    continue;
                }
                const V inner = l.inner, outer = l.outer;
                const V quat = l.quat, pos = l.pos;
                Kept &kept = kt.slot[i];
                if (!(kept.valid && std::memcmp(&kept.quat, &quat, 16) == 0 && std::memcmp(&kept.pos, &pos, 16) == 0))
                {
                    inverse(quat, pos, kept.inv);
                    kept.quat = quat;
                    kept.pos = pos;
                    kept.valid = true;
                }
                for (int k = 0; k < 4; ++k)
                    w.inverse.row[k] = kept.inv.row[k];
                const uint32_t kind = l.kind;
                bool hit = false, tested = false;
                float f0 = 0.0f;
                if (kind & 1u)
                {
                    f0 = rateElliptical(w.inverse, q.queryPos, inner, outer);
                    tested = true;
                }
                else if (kind & 2u)
                {
                    f0 = rateCube(w.inverse, q.queryPos, inner, outer);
                    tested = true;
                }
                if (tested)
                {
                    hit = 0.0f <= f0;
                    l.weight = f0;
                }
                l.weight = l.weight * l.scale;
                if (hit) // (the code's "and fewer than 32": count <= i < the globals <= 32, the table's size)
                    w.list[count++] = lightAt;
                total = w.globals;
            }
        }
        if (count == 0)
            std::memmove(&w.out, &w.ambient, sizeof(LightRecord));
        else
        {
            std::memset(&w.out, 0, sizeof(LightRecord));
            for (int32_t i = 1; i < count; ++i)
            {
                const uint32_t moving = w.list[i];
                int32_t j = i - 1;
                while (j >= 0)
                {
                    const uint32_t other = w.list[j];
                    if (!(s.light(moving).key < s.light(other).key))
                        break;
                    w.list[j + 1] = other;
                    --j;
                }
                w.list[j + 1] = moving;
            }
            blend(s, work, count);
        }
        if (keep)
            for (int r = 0; r < 3; ++r)
            {
                SubRecord &p = w.ambient.part[r];
                const SavedPart &k = saved(w, r);
                p.colour = k.colour;
                p.r = k.r;
                p.g = k.g;
                p.b = k.b;
            }
        return count;
    }

    // ---- SetGeoDispClassLightColMan (a0 the light block) ---------------------------------------------------------------
    // Leaves::gameLights(space, work, flag): ExecGameLight(work, flag, work); false: not made here (the caller then makes the
    // whole call another way). geo: the block (the game thread: the block itself; the helper: its copy).
    constexpr uint32_t kLightWorkPtr = 0x0118CB10u; // the light work area's pointer
    // -> false: the game lights not made here (Leaves::gameLights); f0: the matrices' (set only when the block has a manager)
    template <class Leaves>
    inline bool colman(const Space &s, uint32_t work, GeoLight &geo, KeptTable &kt, Leaves &lv, float &f0)
    {
        const uint32_t flag = static_cast<uint32_t>(geo.flags & 1u);
        if (geo.colMan == 0u)
            return true;
        LightWork &w = *s.ptr<LightWork>(work);
        w.queryZero = 0u;
        w.queryPos = geo.point;
        w.queryZeroF = 0.0f;
        std::memcpy(reinterpret_cast<uint8_t *>(&w.queryPos) + 12, &kOneBits, 4);
        w.ambientOnly = flag;
        w.workCount = 0;
        globalLights(s, work, work, kt, lv);
        setWork(s, work);
        if (!lv.gameLights(s, work, flag))
            return false;
        f0 = matrices(s, work, geo, work);
        return true;
    }

    constexpr uint32_t kAmbientColorC = 0x01091E30u, kExecGameLight = 0x010F6D48u;

    // the game thread's leaves: guest calls with the frames the old code used (its sp - 0x20, ExecGlobalLightMan's - 0xa0)
    struct GuestLeaves
    {
        const Thread &t;
        uint32_t sp; // SetGeoDispClassLightColMan's frame
        Ambient ambient(V point) const
        {
            const uint32_t frame = sp - 0xA0u;
            const Space s{t.block, t.rt->memory().getScratchpad()};
            *s.ptr<V>(frame) = point;
            t.set(4, frame + 0x10u);
            t.set(5, frame);
            t.call(kAmbientColorC, 0x010F87B8u, frame);
            return {*s.ptr<V>(frame + 0x10u), t.get(2) != 0u ? 1u : 0u};
        }
        bool gameLights(const Space &s, uint32_t work, uint32_t flag) const
        {
            LightWork &w = *s.ptr<LightWork>(work);
            if (w.games <= 0)
            {
                w.gameFlag = flag; // (ExecGameLight with no light: its only store)
                return true;
            }
            t.set(4, work);
            t.set(5, flag);
            t.set(6, work);
            t.call(kExecGameLight, 0x010F6540u, sp);
            return true;
        }
    };
    // (light_native.cpp) SetGeoDispClassLightColMan(block) on the game thread as a call from sp with return address ra would leave it
    void colmanHere(const Thread &t, uint32_t blockAt, uint32_t sp, uint32_t ra);
}
