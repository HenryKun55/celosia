// Round NB39 (docs/decomp_nb39.md): ExecGlobalLightMan (0x10f8728: a0 the object's light query, a1 the light work area ->
// v0 the lights kept) as host C++ on the work area, the global light records and the query. It replaces decomp_light.cpp's
// round 49 body (execImpl), round S21's light records and round D1's execGlobalLightManD1 with its switch dispatcher (all
// deleted there).
//
//   With the query's +0x18 clear: the ambient record's three parts (colour, rgb) kept aside (+0x3a0); getAmbientColorC
//   (a guest call) gives the ambient colour (and, when it says so, its w / 128 scales the three parts); the colour into the
//   ambient record (w 1), its brightness (iosCalcFColorToBrightness: the colour x the white at 0x1e2bd0, x + y + z) times
//   |brightness| into +0x130. Then the global lights (+0x5c4, +0x510 of them, the count read again after each light as the
//   code does): each one on (+0x144) and within its squared range (+0x118) of the query's position is tested against its
//   volume: the inverse of its quaternion + position (GetInverseMatrixFromQuaternionPos into the work area's +0xb0), then
//   its ellipsoid (GetRateInOutEllipticalSphereVolumeWithInverseMatrix, a guest call) or its cube (kind 2: host code) gives
//   the weight (+0x11c, kept when >= 0); the weight times the light's scale (+0x13c); the kept lights (at most 32) listed at
//   +0x540. No light: the ambient record copied over the output record (+0x240). Else the output cleared, the list sorted
//   by +0x134 (insertion) and blended (manager_sub_010F8360 through its slot). The ambient parts put back.
//
// The math is the release's (round D1): the ambient / brightness / range parts as NEON with the result clamp only and host
// float products, compares and PS2-aligned adds; the inverse and the cube rate as round 49 wrote them (VU0 operands
// clamped, the FPU's compares by the PS2's order, its divide), as GetInverseMatrixFromQuaternionPos and
// GetRateInOutCubeVolumeWithInverseMatrix's inline copies of the old body did.
// Each light slot keeps its last inverse (the quaternion and position bytes, the matrix): the matrix depends on those
// bytes alone, so a slot whose light did not move (or another light with the same bytes) copies it (round S21's records,
// exact by construction). The work area (and the query, often the work area itself) in the scratchpad or main RAM, the
// light records in main RAM; all 16-byte aligned; at most 32 globals (the work area's table).
//
// What stays guest-shaped, and why: the guest calls (getAmbientColorC, the ellipsoid rate, the blend: their argument
// registers, ra = the site + 8, sp the code's frame, sp - 0xa0; the frame's words they read: the query's position at +0,
// the ambient at +0x10, the light's inner / outer boxes at +0x20 / +0x30); after the call, ra / sp put back. The registers
// the callers read after the call (nb_abi, tools/nb32kit/abi_q.py): v0, f0, vf1.w, vf7.w, vf8.w, vf9.w, vf10.yzw, as the
// code leaves them: vf7 the last in-range light's offset (its w the light's position w minus the query's), the inverse's
// vf1 / vf8 / vf9 / vf10 rows, the cube rate's vf8 (the query's qword) / vf10 (the point in the light's frame), unless a
// guest call left others after them. Not written (read by no caller): at, v1, a0-t7 but the call arguments, f1-f3,
// fcr31, the other VU0 registers, ACC.
// Proof: tools/nb39_light3_check.py (the old body against this, docs/decomp_nb39.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace light_global
{
    using namespace host_kit;

    constexpr uint32_t kAmbientColorC = 0x01091E30u, kRateElliptical = 0x01136D88u, kBlend = 0x010F8360u, kWhite = 0x001E2BD0u;

    // ---- the release's math of round D1 (no operand clamp) -----------------------------------------------------------
    inline V addN(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V subN(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mulN(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline float addF(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    template <int L>
    inline float lane(V v)
    {
        alignas(16) float f[4];
        _mm_store_ps(f, v);
        return f[L];
    }

    // ---- main RAM or the scratchpad, as the guest address says ---------------------------------------------------------
    struct Space
    {
        uint8_t *main, *spr;
        uint8_t *host(uint32_t a) const
        {
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return o < PS2_SCRATCHPAD_SIZE ? spr + o : main + (a & kMask);
        }
        template <class T>
        T *ptr(uint32_t a) const { return reinterpret_cast<T *>(host(a)); }
    };

    // ---- the records -------------------------------------------------------------------------------------------------
    struct SubRecord // a directional part (0x40 bytes)
    {
        V dir;
        V colour;
        float r, g, b;
        uint32_t pad2c[5];
    };
    struct LightRecord // a global light; the work area's ambient and output records have the same layout
    {
        SubRecord part[3];          // 0x000
        V pos, quat, inner, outer;  // 0x0c0
        V colour;                   // 0x100
        uint32_t kind;              // 0x110: 1 an ellipsoid, 2 a cube
        uint32_t pad114;
        float range;                // 0x118 (squared)
        float weight;               // 0x11c
        uint32_t pad120[2];
        float dist;                 // 0x128 (squared, from the query)
        float brightness;           // 0x12c
        float level;                // 0x130
        float key;                  // 0x134 (the sort's)
        float share;                // 0x138
        float scale;                // 0x13c
        float colourBrightness;     // 0x140
        uint32_t on;                // 0x144
        uint32_t pad148[2];         // to 0x150: written out (the Vita's NEON vectors align to 8, the host's to 16)
    };
    static_assert(offsetof(LightRecord, kind) == 0x110 && offsetof(LightRecord, range) == 0x118 && offsetof(LightRecord, dist) == 0x128 &&
                      offsetof(LightRecord, key) == 0x134 && offsetof(LightRecord, scale) == 0x13C && offsetof(LightRecord, on) == 0x144 &&
                      sizeof(LightRecord) == 0x150,
                  "light record");
    struct SavedPart // the ambient parts kept aside (0x40 bytes)
    {
        V colour;
        float r, g, b;
        uint32_t pad1c[9];
    };
    struct Matrix
    {
        V row[4];
    };
    struct LightWork
    {
        uint8_t pad0[0xB0];
        Matrix inverse;        // 0x0b0
        LightRecord ambient;   // 0x0f0
        LightRecord out;       // 0x240
        uint8_t pad390[0x10];
        SavedPart saved[3];    // 0x3a0
        uint8_t pad460[0xB0];
        int32_t globals;       // 0x510
        uint8_t pad514[0x2C];
        uint32_t list[33];     // 0x540
        uint32_t global[32];   // 0x5c4
    };
    static_assert(offsetof(LightWork, ambient) == 0xF0 && offsetof(LightWork, out) == 0x240 && offsetof(LightWork, saved) == 0x3A0 &&
                      offsetof(LightWork, globals) == 0x510 && offsetof(LightWork, list) == 0x540 && offsetof(LightWork, global) == 0x5C4,
                  "light work area");
    struct Query
    {
        V pos;
        uint32_t pad10[2];
        uint32_t ambientOnly; // +0x18: set, the ambient and the lights are left as they are
    };
    struct Frame // the code's frame (sp - 0xa0)
    {
        V pos;     // the query's position
        V ambient; // getAmbientColorC's colour
        V inner, outer;
    };

    // ---- GetInverseMatrixFromQuaternionPos's inline copy (round 49's math: the operands clamped) ----------------------
    struct Inverse
    {
        V row[4];
        V v10; // the quaternion block's vf10 (its xyz)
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
        // iosInverseMatrix: the 3x3 transposed (the position row's xyz 0), the translation -(R^T t)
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
    // each light slot's last inverse (a function of the quaternion and position bytes alone: the light's address not kept)
    struct Kept
    {
        bool valid;
        V quat, pos;
        Inverse inv;
    };
    static Kept g_kept[32];

    // ---- GetRateInOutCubeVolumeWithInverseMatrix's inline copy (round 49's math) ---------------------------------------
    inline float rateCube(const Matrix &m, V point, V innerV, V outerV, V &local)
    {
        V acc = vmul(m.row[0], bc<0>(point));
        acc = vadd(acc, vmul(m.row[1], bc<1>(point)));
        acc = vadd(acc, vmul(m.row[2], bc<2>(point)));
        local = vadd(acc, vmul(m.row[3], bc<3>(point)));
        // iosAbsVector: |v| with denormal lanes +0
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

    // ---- ExecGlobalLightMan ------------------------------------------------------------------------------------------
    void exec(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Space s{block, rt->memory().getScratchpad()};
        const uint32_t query = t.get32(4), work = t.get32(5);
        const uint64_t sp0 = t.get(29), ra0 = t.get(31);
        const uint32_t frameAt = static_cast<uint32_t>(sp0) - 0xA0u;
        LightWork &w = *s.ptr<LightWork>(work);
        const Query &q = *s.ptr<Query>(query);
        Frame &fr = *s.ptr<Frame>(frameAt);
        const uint32_t matrixAt = work + static_cast<uint32_t>(offsetof(LightWork, inverse));
        int32_t count = 0;
        float f0 = t.f(0);
        const bool keep = q.ambientOnly == 0u;
        if (keep)
        {
            fr.pos = q.pos;
            for (int r = 0; r < 3; ++r)
            {
                const SubRecord &p = w.ambient.part[r];
                SavedPart &k = w.saved[r];
                k.colour = p.colour;
                k.r = p.r;
                k.g = p.g;
                k.b = p.b;
            }
            t.set(4, frameAt + 0x10u);
            t.set(5, frameAt);
            t.call(kAmbientColorC, 0x010F87B8u, frameAt);
            if (t.get(2) != 0u)
            {
                const float k = fromBits(s.ptr<uint32_t>(frameAt)[7]) * fromBits(0x3C000000u); // the ambient's w / 128
                for (int r = 0; r < 3; ++r)
                {
                    SubRecord &p = w.ambient.part[r];
                    p.colour = sel<7>(p.colour, mulN(p.colour, splat(k)));
                    p.r = p.r * k;
                    p.b = p.b * k;
                }
            }
            // the ambient colour into the ambient record (w 1), its brightness
            LightRecord &amb = w.ambient;
            amb.colour = fr.ambient;
            amb.brightness = 1.0f;
            const V lit = mulN(amb.colour, *s.ptr<V>(kWhite));
            const float bright = addF(addF(lane<0>(lit), lane<1>(lit)), lane<2>(lit));
            // (the code's |brightness| x the sum: the brightness is the 1 just stored, so the sign test is left out)
            amb.colourBrightness = bright;
            amb.level = amb.brightness * bright;

            // the global lights
            int32_t total = w.globals;
            for (int32_t i = 0; i < total; ++i)
            {
                const uint32_t lightAt = w.global[i];
                LightRecord &l = *s.ptr<LightRecord>(lightAt);
                if (l.on == 0u)
                    continue;
                // |light - query|^2 in lane x
                V d = subN(l.pos, fr.pos);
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
                fr.inner = l.inner;
                fr.outer = l.outer;
                t.vf(7) = d;
                // the inverse of the light's quaternion + position (the slot's last one when the light has not moved)
                const V quat = l.quat, pos = l.pos;
                Kept &kept = g_kept[i];
                if (!(kept.valid && std::memcmp(&kept.quat, &quat, 16) == 0 && std::memcmp(&kept.pos, &pos, 16) == 0))
                {
                    inverse(quat, pos, kept.inv);
                    kept.quat = quat;
                    kept.pos = pos;
                    kept.valid = true;
                }
                const Inverse &inv = kept.inv;
                for (int k = 0; k < 4; ++k)
                    w.inverse.row[k] = inv.row[k];
                t.vf(1) = inv.row[3];
                t.vf(8) = inv.row[2];
                const V p = sel<8>(pos, unitW());
                t.vf(9) = sel<7>(p, vsub(p, p));
                t.vf(10) = sel<7>(t.vf(10), inv.v10);
                const uint32_t kind = l.kind;
                bool hit = false, tested = false;
                if (kind & 1u)
                {
                    t.vf(5) = l.pos; // (the code's vf5 at the call: the light's position)
                    t.set(4, matrixAt);
                    t.set(5, query);
                    t.set(6, frameAt + 0x20u);
                    t.set(7, frameAt + 0x30u);
                    t.call(kRateElliptical, 0x010F8904u, frameAt);
                    f0 = t.f(0);
                    tested = true;
                }
                else if (kind & 2u)
                {
                    V local;
                    const V point = q.pos;
                    f0 = rateCube(w.inverse, point, fr.inner, fr.outer, local);
                    t.vf(8) = point;
                    t.vf(10) = local;
                    tested = true;
                }
                if (tested)
                {
                    hit = 0.0f <= f0;
                    l.weight = f0;
                }
                f0 = l.weight * l.scale;
                l.weight = f0;
                if (hit) // (the code's "and fewer than 32": count <= i < the globals <= 32, the table's size)
                    w.list[count++] = lightAt;
                total = w.globals;
            }
        }
        if (count == 0)
            std::memmove(&w.out, &w.ambient, 0x150u); // no light: the ambient record over the output
        else
        {
            std::memset(&w.out, 0, 0x150u);
            // insertion sort of the list by +0x134
            for (int32_t i = 1; i < count; ++i)
            {
                const uint32_t moving = w.list[i];
                int32_t j = i - 1;
                while (j >= 0)
                {
                    const uint32_t other = w.list[j];
                    f0 = s.ptr<LightRecord>(other)->key;
                    if (!(s.ptr<LightRecord>(moving)->key < f0))
                        break;
                    w.list[j + 1] = other;
                    --j;
                }
                w.list[j + 1] = moving;
            }
            t.set(4, work);
            t.set(5, static_cast<uint32_t>(count));
            t.set(6, frameAt);
            t.call(kBlend, 0x010F8AA4u, frameAt);
            f0 = t.f(0);
        }
        if (keep)
        {
            for (int r = 0; r < 3; ++r)
            {
                SubRecord &p = w.ambient.part[r];
                const SavedPart &k = w.saved[r];
                p.colour = k.colour;
                f0 = k.r; // (the code's f0 at the end: the last part's red)
                p.r = f0;
                p.g = k.g;
                p.b = k.b;
            }
        }
        t.setF(0, f0);
        t.set(2, static_cast<uint32_t>(count));
        t.set64(29, sp0);
        t.set64(31, ra0);
        c->pc = static_cast<uint32_t>(ra0);
    }
} // namespace light_global

SOTC_DECOMP_FUNCTION(0x010F8728u, ExecGlobalLightMan, light_global::exec);
