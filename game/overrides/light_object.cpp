// Round NB39 (docs/decomp_nb39.md): manager_sub_010F4A18 (a0 a layout object -> its light matrices; the light pass calls it
// for an object with its own lights) as host C++ on the object, its layout class, its light record and matrices and the
// camera context. It replaces decomp_light.cpp's round 49 body (objectLight), round D1's objectLightOwnCore and round D3's
// d3ObjectLightCore with its adapter and switch dispatcher (all deleted there).
//
//   The layout class: the object + 0x20 (kinds 10 / 17 / 19) or + 0x90 (kinds 9 / 11 / 13 / 22) (GetLayoutClass inline;
//   the light pass calls this only for an object that has one). Its light record (+0x144), the record's matrices (+0xc).
//   Flag 4 of the record's +0x260: flag 8 clear, the lights off (+0x50 = (0, 0, 0, 1), the light row's +0x1c 0); set, the
//   light position (the matrices' +0x10 xyz, w 1) through the inverse of the class's +0x158 matrix (iosInverseMatrix inline:
//   the 3x3 transposed, the translation brought back through it). Else: the specular strength (getSpecularity's word
//   0x118ba60 x the brightness of the geodisp class's +0xb0: iosCalcFColorToBrightness, the colour x the white at 0x1e2bd0,
//   x + y + z) at +0xd4; the facing level (the camera's +0x150 . (the class's +0x40, +0x50, +0x60 x), (that + 1) / 4 + 1/2,
//   times the specular strength) at +0xd8; a character (kinds 9 / 22: the object + 0x90) of kind 4 (its +0x370) has its
//   light rows' w set to 0, 1, 0; the light matrix (+0x10..+0x4c) times the camera's rotation (+0x1a0, w row 0 0 0 1)
//   transposed; the rows' w scaled by -(the record's +0x288) x (+0x28c).
//
// The math is the release's (round D3): VU0 lanes as NEON with the result clamp only (ps2VuClampNF), the FPU's adds
// PS2-aligned, its products host products. The object, its classes, the record, the matrices and the camera are in main
// RAM or the scratchpad, 16-byte aligned (lq / sq).
//
// The camera context (iosgluGetCameraContext, 0x108f518): its table read (the context at 0x122a8f0 + 4 x the index at
// 0x118fe4c) while the slot holds sotc_native's hook over decomp_leaves' native (then the hook's note, s4NoteCamera) or that
// native itself, as round D3 did; with anything else in the slot (SOTC_MODEL_DUMP's hook) or on the guest worker, the
// guest call (round D3 ran round 49's whole body there: the proof's worlds for it are finite, normal floats). The code
// calls it twice with nothing between that changes the table: one read (one call) here.
//
// What stays guest-shaped, and why: the registers the callers read after the call (nb_abi, tools/nb32kit/abi_q.py: OUT
// less what the function never changes): v0 (the light record, or the matrices on the flag-4 path), vf1.w, vf8.w, vf9.w,
// vf10.yzw (the flag-4 path's inverse: vf1 the translation row, vf8 the light position, vf9 (0, 0, 0, w), vf10 the moved
// position), vf24.w / vf26.x (the light matrix's new rows 0 / 2: vf24 / vf26 written whole). Not written (read by no
// caller): v1, a0, t0-t7, f0-f3, the other VU0 registers, ACC; the callee's frame word below sp (the camera's saved ra:
// dead after the return).
// Proof: tools/nb39_light4_check.py (the old body against this, docs/decomp_nb39.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace sotc_native
{
    void getCameraContextHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    bool a10CamHookHolds();
    void s4NoteCamera(uint32_t context);
}
namespace decomp_leaves
{
    void gluCameraContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace light_object
{
    using namespace host_kit;

    constexpr uint32_t kCameraContext = 0x0108F518u, kCameraIndex = 0x0118FE4Cu, kCameras = 0x0122A8F0u;
    constexpr uint32_t kSpecularity = 0x0118BA60u, kWhite = 0x001E2BD0u;

    // ---- the release's math of round D3 (no operand clamp) -----------------------------------------------------------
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
    struct Matrix
    {
        V row[4];
    };
    struct LightMatrices
    {
        uint8_t pad0[0x10];
        Matrix light;     // 0x10: row 0 the light position (its w at +0x1c), rows' w the three scales
        V off;            // 0x50: the flag-4 path's (0, 0, 0, 1) with the lights off
        uint8_t pad60[0x74];
        float specular;   // 0xd4
        float facing;     // 0xd8
    };
    static_assert(offsetof(LightMatrices, light) == 0x10 && offsetof(LightMatrices, off) == 0x50 && offsetof(LightMatrices, specular) == 0xD4 &&
                      offsetof(LightMatrices, facing) == 0xD8,
                  "light matrices");
    struct LightRecord
    {
        uint8_t pad0[0xC];
        uint32_t matrices; // 0x0c
        uint8_t pad10[0x250];
        uint64_t flags;    // 0x260: 4 its own light position, 8 the lights on
        uint8_t pad268[0x20];
        float scale;       // 0x288
        float level;       // 0x28c
    };
    static_assert(offsetof(LightRecord, flags) == 0x260 && offsetof(LightRecord, scale) == 0x288 && offsetof(LightRecord, level) == 0x28C,
                  "light record");
    struct LayoutClass
    {
        uint8_t pad0[0x140];
        uint32_t geo;       // 0x140: the geodisp class
        uint32_t record;    // 0x144: the light record
        uint8_t pad148[0x10];
        uint32_t placement; // 0x158: the matrix whose inverse moves the light (flag 4)
    };
    static_assert(offsetof(LayoutClass, record) == 0x144 && offsetof(LayoutClass, placement) == 0x158, "layout class");
    struct GeoClass
    {
        uint8_t pad0[0x40];
        V axis[3];   // 0x40 / 0x50 / 0x60: their x lanes the facing vector
        uint8_t pad70[0x40];
        V colour;    // 0xb0
    };
    static_assert(offsetof(GeoClass, colour) == 0xB0, "geodisp class");
    struct Camera
    {
        uint8_t pad0[0x150];
        V facing;        // 0x150
        uint8_t pad160[0x40];
        Matrix rotation; // 0x1a0
    };
    static_assert(offsetof(Camera, rotation) == 0x1A0, "camera context");

    // the layout class's offset in the object by its kind (byte +8) (GetLayoutClass's jump table 0x1194070 for kinds 9..22:
    // its two getters, + 0x90 and + 0x20; the other kinds have no class and never come here)
    static constexpr uint8_t kLayoutOffset[256] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0x90u, 0x20u, 0x90u, 0, 0x90u, 0, 0, 0, 0x20u, 0, 0x20u, 0, 0, 0x90u};

    // rows weighted by v's lanes (vmulax / vmadday / vmaddaz / vmaddw)
    inline V xform(const Matrix &m, V v)
    {
        V acc = mulN(m.row[0], bc<0>(v));
        acc = addN(acc, mulN(m.row[1], bc<1>(v)));
        acc = addN(acc, mulN(m.row[2], bc<2>(v)));
        return addN(acc, mulN(m.row[3], bc<3>(v)));
    }

    // iosgluGetCameraContext (see the header)
    inline uint32_t camera(const Thread &t, const Space &s, uint32_t frame)
    {
        const PS2Runtime::RecompiledFunction slot = sotc_decomp::guestFunction(t.rt, kCameraContext);
        const bool hook = slot == &sotc_native::getCameraContextHook && sotc_native::a10CamHookHolds();
        if ((hook || slot == &decomp_leaves::gluCameraContext) && !sotc_decomp::onWorkerLane(t.rt))
        {
            const uint32_t at = *s.ptr<uint32_t>(kCameras + (*s.ptr<uint32_t>(kCameraIndex) << 2));
            if (hook)
                sotc_native::s4NoteCamera(at);
            return at;
        }
        t.call(kCameraContext, 0x010F4B4Cu, frame);
        return t.get32(2);
    }

    void objectLight(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Space s{block, rt->memory().getScratchpad()};
        const uint32_t id = t.get32(4);
        const uint64_t sp0 = t.get(29), ra0 = t.get(31);
        const uint8_t kind = *s.ptr<uint8_t>(id + 8u);
        const LayoutClass &lc = *s.ptr<LayoutClass>(id + kLayoutOffset[kind]);
        const LightRecord &rec = *s.ptr<LightRecord>(lc.record);
        LightMatrices &mx = *s.ptr<LightMatrices>(rec.matrices);
        const V k0 = unitW();
        const uint64_t flags = rec.flags;
        if (flags & 4u)
        {
            if (!(flags & 8u))
            {
                mx.off = k0;
                mx.light.row[0] = sel<8>(mx.light.row[0], _mm_setzero_ps());
            }
            else
            {
                // the light position through the inverse of the placement matrix
                const Matrix &m = *s.ptr<Matrix>(lc.placement);
                const V p = m.row[3];
                const V base = sel<7>(p, subN(p, p));
                const V lo01 = _mm_unpacklo_ps(m.row[0], m.row[1]), lo2b = _mm_unpacklo_ps(m.row[2], base), hi01 = _mm_unpackhi_ps(m.row[0], m.row[1]),
                        hi2b = _mm_unpackhi_ps(m.row[2], base);
                Matrix inv;
                inv.row[0] = _mm_movelh_ps(lo01, lo2b);
                inv.row[1] = _mm_movehl_ps(lo2b, lo01);
                inv.row[2] = _mm_movelh_ps(hi01, hi2b);
                V acc = mulN(inv.row[0], bc<0>(p));
                acc = addN(acc, mulN(inv.row[1], bc<1>(p)));
                const V tr = sel<7>(base, subN(base, addN(acc, mulN(inv.row[2], bc<2>(p)))));
                inv.row[3] = tr;
                const V pos = sel<8>(mx.light.row[0], splat(1.0f));
                const V moved = xform(inv, pos);
                mx.light.row[0] = sel<7>(mx.light.row[0], moved);
                t.vf(1) = tr;
                t.vf(8) = pos;
                t.vf(9) = base;
                t.vf(10) = moved;
            }
            t.set(2, rec.matrices);
            c->pc = static_cast<uint32_t>(ra0);
            return;
        }
        const GeoClass &geo = *s.ptr<GeoClass>(lc.geo);
        const uint32_t frame = static_cast<uint32_t>(sp0) - 0x90u;
        const Camera &cam = *s.ptr<Camera>(camera(t, s, frame));
        // the specular strength: getSpecularity x the brightness of the geodisp class's colour
        const V lit = mulN(geo.colour, *s.ptr<V>(kWhite));
        mx.specular = *s.ptr<float>(kSpecularity) * addF(addF(lane<0>(lit), lane<1>(lit)), lane<2>(lit));
        // the facing level: the camera's facing . the class's (x lanes of its +0x40 / +0x50 / +0x60), in lane x
        const V facing = _mm_setr_ps(lane<0>(geo.axis[0]), lane<0>(geo.axis[1]), lane<0>(geo.axis[2]), 1.0f);
        const V one = addN(k0, bc<3>(k0));
        const V f = mulN(cam.facing, facing);
        V acc = addN(k0, bc<0>(f));
        acc = addN(acc, mulN(one, bc<1>(f)));
        const float dot = lane<0>(addN(acc, mulN(one, bc<2>(f))));
        mx.facing = mx.specular * addF(addF(dot, 1.0f) * 0.25f, 0.5f);
        // a character of kind 4: its light rows' w 0, 1, 0
        if (kind == 9u || kind == 22u)
        {
            if (*s.ptr<int16_t>(id + 0x90u + 0x370u) == 4)
            {
                mx.light.row[0] = sel<8>(mx.light.row[0], _mm_setzero_ps());
                mx.light.row[1] = sel<8>(mx.light.row[1], splat(1.0f));
                mx.light.row[2] = sel<8>(mx.light.row[2], _mm_setzero_ps());
            }
        }
        // the light matrix times the camera's rotation transposed (its w row 0 0 0 1)
        const Matrix &r = cam.rotation;
        const V lo01 = _mm_unpacklo_ps(r.row[0], r.row[1]), lo2k = _mm_unpacklo_ps(r.row[2], k0), hi01 = _mm_unpackhi_ps(r.row[0], r.row[1]),
                hi2k = _mm_unpackhi_ps(r.row[2], k0);
        const V cols[4] = {_mm_movelh_ps(lo01, lo2k), _mm_movehl_ps(lo2k, lo01), _mm_movelh_ps(hi01, hi2k), _mm_movehl_ps(hi2k, hi01)};
        const Matrix light = mx.light;
        for (int k = 0; k < 4; ++k)
            mx.light.row[k] = xform(light, cols[k]);
        t.vf(24) = mx.light.row[0];
        t.vf(26) = mx.light.row[2];
        // the rows' w scaled by -(+0x288) x (+0x28c)
        const float scale = -rec.scale * rec.level;
        for (int k = 0; k < 3; ++k)
            mx.light.row[k] = sel<8>(mx.light.row[k], splat(lane<3>(mx.light.row[k]) * scale));
        t.set(2, lc.record);
        t.leave(ra0, sp0);
    }
} // namespace light_object

SOTC_DECOMP_FUNCTION(0x010F4A18u, objectLight_010F4A18, light_object::objectLight);
