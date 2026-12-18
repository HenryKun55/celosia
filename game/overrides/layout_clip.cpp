// Round NB39 (docs/decomp_nb39.md): a layout object's clip as host C++ on the game's records. It replaces decomp_walk.cpp's
// ClipLayoutObjModel (round 7's body, round 83's clip83 copy, round D1's clipD1Core and its dispatchers) and modelClipSolid
// (round 7 / 49's body with clipByMinMaxCube and lodByDistance inline).
//
//  - ClipLayoutObjModel (0x10f4890, a0 the layout object): the solid-model case with no guest call (fast()): the class
//    (+0x20 / +0x90 by the type table), the sort record's level (-1 none, -2 culled), fade and depth keys, the instance's
//    LOD scale, level bits and view depths, the camera context read from its globals, plain host float (round 83: the
//    results may differ from the PS2's in the last bits). The rest (skinned models, a model that picks its own level, an
//    unknown class, a level count outside 1..8, no LOD record) the game's way (slow()): GetLayoutClass, modelClipSkin /
//    GetCameraContext guest calls, modelClipSolid below, the registers as the MIPS leaves them.
//  - modelClipSolid (0x1098840, a0 the instance, a1 its matrix): the far cull, the bounding sphere through modelClipPoint
//    (a guest call), the level by the LOD record's mode with its hysteresis, 01097F88 for a model that picks its own level
//    (a guest call), the level's root box through camera x model against the frustum (VU0 CLIP, the lazy clip history).
//
// What stays guest-shaped, and why: the frames (the callees see them: modelClipPoint writes the point at sp, the saves are
// the MIPS's), the registers at each guest call and at the return (the walk and the guest callers read v0, f0, the VU0
// registers and the CLIP history).
//
// Gone with the old bodies (not reached in the release, or only by pointers outside main RAM, which the game's objects
// never hold): the SOTC_WALK83_CLIP / walk83 / d1native / fastnative / T3 kill switches, the recompiled-code fall-backs
// (a frame or object outside main RAM, an unknown LOD mode in the code's own jump table), the lines67 study counters.
// Proof: tools/nb39_walk1_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "t3_ps2view.h"

#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"

#include <cmath>
#include <cstddef>
#if defined(__ARM_NEON)
#include "neon_fcmp.h"
#endif

namespace decomp_prefetch
{
    void aheadClip(const uint8_t *block, uint32_t object); // (decomp_prefetch.cpp: the clip window's lines asked ahead)
}

namespace layout_clip
{
    using namespace host_kit;

    constexpr uint32_t kClipEntry = 0x010F4890u, kSolidEntry = 0x01098840u;
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kGetCameraContext = 0x0108F518u, kClipSkin = 0x01098450u;
    constexpr uint32_t kClipPoint = 0x01099C50u, kModelLod = 0x01097F88u;
    constexpr uint32_t kClassTable = 0x01194070u, kLodOn = 0x0118BFD4u, kLodModes = 0x01191FE0u;
    constexpr uint32_t kCameras = 0x0122A8F0u, kCameraIndex = 0x0118FE4Cu;
    // GetLayoutClass's table words: the class at +0x20, at +0x90, none.
    constexpr uint32_t kClassAt20 = 0x010F1A58u, kClassAt90 = 0x010F1A98u, kClassNone = 0x010F1AA0u;
    // modelClipSolid's level modes (its jump table's words): view depth near / far / mid, distance on the ground, in 3D.
    constexpr uint32_t kModeMid = 0x01098968u, kModeFar = 0x01098970u, kModeNear = 0x01098978u, kModeGround = 0x01098980u,
                       kMode3d = 0x010989D0u;

    // ---- the records ----------------------------------------------------------------------------------------------------
    struct Vec
    {
        float x, y, z, w;
    };
    struct LayoutClass // the object's layout class (object + 0x20 / + 0x90)
    {
        uint8_t pad0[0x9Cu];
        float lodScale;       // +0x9c
        uint8_t pad1[0x140u - 0xA0u];
        uint32_t sortRecord;  // +0x140 (SortRecord)
        uint32_t geo;         // +0x144 (Instance)
        uint8_t pad2[0x15Cu - 0x148u];
        uint32_t matrix;      // +0x15c (4 rows)
        uint32_t skin;        // +0x160 (modelClipSkin's a1)
    };
    static_assert(offsetof(LayoutClass, sortRecord) == 0x140u && offsetof(LayoutClass, skin) == 0x160u, "class");
    struct SortRecord // what the walk's cull test and the draw read
    {
        uint8_t pad0[0x20u];
        float keyNear, keyMid, keyFar; // +0x20 / +0x24 / +0x28
        float pad1;
        float level;                   // +0x30 (-1 none, -2 culled)
        float fade;                    // +0x34
    };
    static_assert(offsetof(SortRecord, level) == 0x30u && sizeof(SortRecord) == 0x38u, "sort record");
    struct Instance // a model instance (the geometry display class)
    {
        uint32_t model;                // +0x000 (Model)
        uint8_t pad0[0x230u - 4u];
        float keys[4];                 // +0x230: view z + r, z, z - r, w
        uint8_t pad1[0x244u - 0x240u];
        float fade;                    // +0x244
        uint8_t pad2[0x250u - 0x248u];
        float lodScale;                // +0x250
        uint32_t flags;                // +0x254: bits 8-10 the drawn level (signed)
    };
    static_assert(offsetof(Instance, fade) == 0x244u && offsetof(Instance, flags) == 0x254u, "instance");
    struct Model
    {
        uint8_t pad0[0x20u];
        uint32_t header;               // +0x20 (ModelHeader)
    };
    struct ModelHeader
    {
        uint8_t pad0[8u];
        uint32_t lod;                  // +0x08 (LodRecord)
        int32_t ownLevel;              // +0x0c: the model picks its own level (01097F88)
        uint8_t pad1[8u];
        uint32_t flags;                // +0x18: bit 0 skinned, bit 24 never drawn
        int32_t count;                 // +0x1c: the levels
        Vec sphere;                    // +0x20: the bounding sphere (w the radius)
        uint32_t boxes[8];             // +0x30: each level's root box (min, max)
    };
    static_assert(offsetof(ModelHeader, sphere) == 0x20u && offsetof(ModelHeader, boxes) == 0x30u, "header");
    struct LodRecord
    {
        uint8_t pad0[0x14u];
        uint32_t mode;                 // +0x14 (kLodModes' index)
        float t1, t2, t3, hysteresis;  // +0x18 .. +0x24
        int32_t dropPast;              // +0x28: 0 keeps the last level past the range
        uint8_t pad1[4u];
        float far;                     // +0x30: the far cull (0: none)
        uint8_t pad2[8u];
        uint32_t lens;                 // +0x3c: scaled by the camera's lens
    };
    static_assert(offsetof(LodRecord, far) == 0x30u && offsetof(LodRecord, lens) == 0x3Cu, "lod record");
    struct Camera // the camera context
    {
        uint8_t pad0[0xCu];
        float lens;                    // +0x00c
        uint8_t pad1[0x140u - 0x10u];
        Vec eye;                       // +0x140
        uint8_t pad2[0x1A0u - 0x150u];
        Vec view[4];                   // +0x1a0
        Vec proj[4];                   // +0x1e0
        uint8_t pad3[0x5A0u - 0x220u];
        Vec viewProj[4];               // +0x5a0
    };
    static_assert(offsetof(Camera, view) == 0x1A0u && offsetof(Camera, viewProj) == 0x5A0u, "camera");

    inline int32_t levelOf(uint32_t flags) { return static_cast<int32_t>(flags << 21) >> 29; }
    inline uint32_t withLevel(uint32_t flags, int32_t level) { return (flags & 0xFFFFF8FFu) | ((static_cast<uint32_t>(level) & 7u) << 8); }

    // ---- the fast case's plain float maths (round 83) ----------------------------------------------------------------
    // r0 x x + r1 x y + r2 x z + r3 x w (the rows as the VU's vmula chain takes them).
    inline Vec rows(const Vec r[4], float x, float y, float z, float w)
    {
#if defined(__ARM_NEON)
        float32x4_t a = vmulq_n_f32(vld1q_f32(&r[3].x), w);
        a = vmlaq_n_f32(a, vld1q_f32(&r[0].x), x);
        a = vmlaq_n_f32(a, vld1q_f32(&r[1].x), y);
        a = vmlaq_n_f32(a, vld1q_f32(&r[2].x), z);
        Vec o;
        vst1q_f32(&o.x, a);
        return o;
#else
        return {r[0].x * x + r[1].x * y + r[2].x * z + r[3].x * w, r[0].y * x + r[1].y * y + r[2].y * z + r[3].y * w,
                r[0].z * x + r[1].z * y + r[2].z * z + r[3].z * w, r[0].w * x + r[1].w * y + r[2].w * z + r[3].w * w};
#endif
    }
    // The VU CLIP judgement's six bits (+x, -x, +y, -y, +z, -z against |w|).
    inline uint32_t clipBits(const Vec &p)
    {
        const float w = std::fabs(p.w);
        return (p.x > w ? 1u : 0u) | (p.x < -w ? 2u : 0u) | (p.y > w ? 4u : 0u) | (p.y < -w ? 8u : 0u) | (p.z > w ? 16u : 0u) | (p.z < -w ? 32u : 0u);
    }
    // The root box's eight corners through PM: true when all of them are out by one same plane.
    inline bool boxOut(const Vec PM[4], const Vec &lo, const Vec &hi)
    {
#if defined(__ARM_NEON)
        // Corners k = 0..3 have x = lo.x, k = 4..7 x = hi.x; y = (k & 2) ? hi : lo, z = (k & 1) ? hi : lo.
        const float32x4_t ys = {lo.y, lo.y, hi.y, hi.y}, zs = {lo.z, hi.z, lo.z, hi.z};
        float32x4_t cA[4], cB[4];
        const float *pm = &PM[0].x;
        for (int c = 0; c < 4; ++c)
        {
            float32x4_t t = vdupq_n_f32(pm[12 + c]);
            t = vmlaq_n_f32(t, ys, pm[4 + c]);
            t = vmlaq_n_f32(t, zs, pm[8 + c]);
            cA[c] = vmlaq_n_f32(t, vdupq_n_f32(lo.x), pm[c]);
            cB[c] = vmlaq_n_f32(t, vdupq_n_f32(hi.x), pm[c]);
        }
        const float32x4_t wA = vabsq_f32(cA[3]), wB = vabsq_f32(cB[3]);
        const float32x4_t nwA = vnegq_f32(wA), nwB = vnegq_f32(wB);
        auto all = [](uint32x4_t a, uint32x4_t b)
        {
            const uint32x4_t m = vandq_u32(a, b);
            uint32x2_t h = vand_u32(vget_low_u32(m), vget_high_u32(m));
            h = vpmin_u32(h, h);
            return vget_lane_u32(h, 0) != 0u;
        };
        for (int c = 0; c < 3; ++c)
            if (all(nfcmp::gtQ(cA[c], wA), nfcmp::gtQ(cB[c], wB)) || all(nfcmp::ltQ(cA[c], nwA), nfcmp::ltQ(cB[c], nwB))) // (PERF3: nfcmp; NEON results)
                return true;
        return false;
#else
        uint32_t a = 0x3Fu;
        for (int k = 0; k < 8 && a; ++k)
            a &= clipBits(rows(PM, (k & 4) ? hi.x : lo.x, (k & 2) ? hi.y : lo.y, (k & 1) ? hi.z : lo.z, 1.0f));
        return a != 0u;
#endif
    }

    // Round 83's adder (plain host float, the operands aligned as the FPU's are).
    inline float hostAdd(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    inline float hostSub(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }

    // The level by distance (modelClipSolid's 0x1098a14..0x1098b48): the thresholds of levels 1..3 against the distance,
    // then with the hysteresis around the current level: a coarser level only past its threshold + h, a finer one only
    // below the threshold - h. Exact = the FPU's compares and adder (the game's way); else plain host float (round 83).
    template <bool Exact>
    float lodByDistance(const LodRecord &r, float d, int32_t current)
    {
        auto less = [](float a, float b) { return Exact ? lt(a, b) : a < b; };
        auto plus = [](float a, float b) { return Exact ? fadd(a, b) : hostAdd(a, b); };
        auto minus = [](float a, float b) { return Exact ? fsub(a, b) : hostSub(a, b); };
        float f12;
        if (less(r.t3, d))
            f12 = 3.0f;
        else if (less(r.t2, d))
            f12 = 2.0f;
        else if (less(r.t1, d))
            f12 = 1.0f;
        else
            f12 = 0.0f;
        if (!less(0.0f, r.hysteresis)) // (the code also tests 0 <= f12: always true, f12 is 0..3)
            return f12;
        const float now = static_cast<float>(current);
        if (less(now, f12))
        {
            if (less(plus(r.t3, r.hysteresis), d))
                return 3.0f;
            if (less(plus(r.t2, r.hysteresis), d))
                return 2.0f;
            if (less(plus(r.t1, r.hysteresis), d))
                return 1.0f;
            return f12;
        }
        if (!less(f12, now))
            return f12;
        if (less(d, minus(r.t1, r.hysteresis)))
            return 0.0f;
        if (less(d, minus(r.t2, r.hysteresis)))
            return 1.0f;
        if (less(d, minus(r.t3, r.hysteresis)))
            return 2.0f;
        return f12;
    }

    // ClipLayoutObjModel's solid-model case with no guest call. False: nothing written, slow() runs.
    bool fast(const Block g, uint32_t object, uint32_t &geoOut, float &f0)
    {
        const uint32_t index = static_cast<uint32_t>(g.byte(object + 8u)) - 9u;
        if (index >= 0xEu)
            return false;
        const uint32_t target = g.word(kClassTable + index * 4u);
        const uint32_t at = target == kClassAt20 ? 0x20u : target == kClassAt90 ? 0x90u : 0u;
        if (at == 0u)
            return false;
        const LayoutClass *cls = g.p<LayoutClass>(object + at);
        const uint32_t geo = cls->geo;
        SortRecord *rec = g.p<SortRecord>(cls->sortRecord);
        if (geo == 0u)
        {
            rec->level = -1.0f;
            geoOut = 0u;
            f0 = -1.0f;
            return true;
        }
        Instance *in = g.p<Instance>(geo);
        const ModelHeader *hd = g.p<ModelHeader>(g.p<Model>(in->model)->header);
        if ((hd->flags & 1u) != 0u || hd->ownLevel != 0 || hd->lod == 0u)
            return false; // skinned, or a model that picks its own level
        const LodRecord *lod = g.p<LodRecord>(hd->lod);
        const Vec *mx = g.p<Vec>(cls->matrix);
        const uint32_t cam = g.word(kCameras + (g.word(kCameraIndex) << 2));
        const Camera *cp = g.p<Camera>(cam);
        const int32_t count = hd->count;
        if (count <= 0 || count > 8)
            return false;
        const uint32_t mode = lod->mode;
        const uint32_t modeTarget = mode < 5u ? g.word(kLodModes + mode * 4u) : 0u;
        // ClipLayoutObjModel.
        rec->level = -1.0f;
        const float fade = in->fade;
        rec->fade = fade;
        if (!(fade < 1.0f))
        {
            geoOut = geo;
            f0 = fade;
            return true;
        }
        float lens = 1.0f;
        if (lod->lens != 0u && cam != 0u)
            lens = 500.0f / cp->lens;
        const float lodScale = cls->lodScale * lens;
        in->lodScale = lodScale;
        // modelClipSolid.
        float level;
        const Vec eye = cp->eye;
        Vec M[4];
        std::memcpy(M, mx, 64);
        auto dist3 = [](float x, float y, float z) { return std::sqrt(x * x + y * y + z * z); };
        bool done = false;
        if ((hd->flags >> 24) & 1u)
        {
            level = -2.0f;
            done = true;
        }
        if (!done && g.word(kLodOn) != 0u)
        {
            const float far = lod->far;
            if (0.0f < far && dist3(M[3].x - eye.x, M[3].y - eye.y, M[3].z - eye.z) < far)
            {
                level = -2.0f;
                done = true;
            }
        }
        if (!done)
        {
            const Vec c = hd->sphere;
            const float r = c.w * lodScale;
            const Vec world = rows(M, c.x, c.y, c.z, 1.0f);
            Vec P[4], VP[4], V[4];
            std::memcpy(P, cp->proj, 64);
            std::memcpy(VP, cp->viewProj, 64);
            std::memcpy(V, cp->view, 64);
            const Vec pr = rows(P, r, 0.0f, 0.0f, 1.0f);
            Vec clipP = rows(VP, world.x, world.y, world.z, 1.0f);
            clipP.w += pr.x;
            const bool crosses = clipBits(clipP) != 0u;
            const Vec vc = rows(V, world.x, world.y, world.z, world.w);
            const float keys[4] = {vc.z + r, vc.z, vc.z - r, vc.w};
            std::memcpy(in->keys, keys, 16);
            const float f21 = crosses ? dist3(world.x - eye.x, world.y - eye.y, world.z - eye.z) : -1.0f;
            float d = 0.0f;
            switch (modeTarget)
            {
            case kModeMid: d = keys[1]; break;
            case kModeFar: d = keys[2]; break;
            case kModeNear: d = keys[0]; break;
            case kModeGround: d = dist3(world.x - eye.x, 0.0f, world.z - eye.z); break;
            case kMode3d: d = dist3(world.x - eye.x, world.y - eye.y, world.z - eye.z); break;
            default: d = 0.0f; break;
            }
            const bool keepsLast = lod->dropPast == 0;
            if (native_renderer::tuning().sacLod && keepsLast)
                d *= 1.6f;
            if (native_renderer::tuning().sacDrawDist && !keepsLast)
                d *= 1.5f;
            const float f12 = lodByDistance<false>(*lod, d, levelOf(in->flags));
            const int32_t lv = static_cast<int32_t>(f12);
            float f20;
            if (static_cast<uint64_t>(static_cast<int64_t>(lv)) < static_cast<uint64_t>(static_cast<int64_t>(count)))
                f20 = f12;
            else
                f20 = keepsLast ? static_cast<float>(count - 1) : -1.0f;
            if (f20 < 0.0f)
                level = -1.0f;
            else if (f21 < 0.0f)
                level = f20;
            else
            {
                const Vec *box = g.p<Vec>(hd->boxes[static_cast<int32_t>(f20)]);
                level = f20;
                Vec PM[4];
                for (int i = 0; i < 4; ++i)
                    PM[i] = rows(VP, M[i].x, M[i].y, M[i].z, M[i].w);
                if (boxOut(PM, box[0], box[1]))
                    level = -2.0f;
            }
        }
        in->flags = withLevel(in->flags, static_cast<int32_t>(level));
        rec->level = static_cast<float>(levelOf(in->flags));
        rec->keyNear = in->keys[0];
        rec->keyFar = in->keys[2];
        rec->keyMid = in->keys[1];
        geoOut = geo;
        f0 = in->keys[1];
        return true;
    }

    void solid(uint8_t *block, R5900Context *c, PS2Runtime *rt);

    // ClipLayoutObjModel the game's way: its frame (s0, s1, ra, f20), GetLayoutClass, modelClipSkin or GetCameraContext and
    // modelClipSolid, the registers as it leaves them.
    void slow(const Thread t, const Block g, uint32_t object)
    {
        struct Frame
        {
            uint64_t s0, s1, ra;
            float f20, pad;
        };
        const uint64_t ra0 = t.get(31), in16 = t.get(16), in17 = t.get(17);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x20u;
        decomp_prefetch::aheadClip(t.block, object);
        Frame *fr = g.p<Frame>(sp);
        fr->s0 = in16;
        fr->s1 = in17;
        fr->ra = ra0;
        fr->f20 = t.f(20);
        uint32_t clsAt = 0u;
        const uint32_t index = static_cast<uint32_t>(g.byte(object + 8u)) - 9u;
        if (index < 0xEu)
        {
            const uint32_t target = g.word(kClassTable + index * 4u);
            if (target == kClassAt20)
                clsAt = object + 0x20u;
            else if (target == kClassAt90)
                clsAt = object + 0x90u;
            else if (target != kClassNone && !t3view::layoutClass(t.block, object, clsAt))
            {
                t.set(4, object);
                t.call(kGetLayoutClass, 0x010F48A8u, sp);
                clsAt = t.get32(2);
            }
        }
        auto finish = [&](uint32_t v0)
        {
            t.set(2, v0);
            t.set64(16, in16);
            t.set64(17, in17);
            t.leave(sx(static_cast<uint32_t>(ra0)), sx(sp0));
        };
        const LayoutClass *cls = g.p<LayoutClass>(clsAt);
        const uint32_t recAt = cls->sortRecord;
        SortRecord *rec = g.p<SortRecord>(recAt);
        rec->level = -1.0f;
        t.setF(0, -1.0f);
        uint32_t geo = cls->geo;
        if (geo == 0u)
            return finish(0u);
        t.set(16, clsAt);
        t.set(17, recAt);
        float f0 = g.p<Instance>(geo)->fade;
        rec->fade = f0;
        t.setF(0, f0);
        if (!lt(f0, 1.0f))
            return finish(geo);
        const ModelHeader *hd = g.p<ModelHeader>(g.p<Model>(g.p<Instance>(geo)->model)->header);
        if (hd->flags & 1u)
        {
            g.p<Instance>(geo)->lodScale = cls->lodScale;
            t.set(4, cls->geo);
            t.set(5, cls->skin);
            t.setF(20, 1.0f);
            t.call(kClipSkin, 0x010F4910u, sp);
        }
        else
        {
            float f1 = 1.0f;
            const uint32_t lod = hd->lod;
            if (lod != 0u && g.p<LodRecord>(lod)->lens != 0u)
            {
                t.setF(20, 1.0f);
                t.call(kGetCameraContext, 0x010F4934u, sp);
                t.setF(20, fr->f20);
                const uint32_t camera = t.get32(2);
                geo = cls->geo;
                if (camera != 0u)
                {
                    f0 = ps2FpuDivide(t.c->fcr31, g.p<Camera>(camera)->lens, 500.0f);
                    f1 = ps2FpuDivide(t.c->fcr31, 1.0f, f0);
                }
            }
            f0 = fmul(cls->lodScale, f1);
            g.p<Instance>(geo)->lodScale = f0;
            t.set(4, cls->geo);
            t.set(5, cls->matrix);
            t.setF(0, f0);
            t.setF(20, 1.0f);
            t.call(kSolidEntry, solid, 0x010F4988u, sp);
        }
        t.setF(20, fr->f20);
        f0 = t.f(0);
        // The level into bits 8-10 of +0x254; the sort record's level and keys.
        Instance *in = g.p<Instance>(cls->geo);
        in->flags = withLevel(in->flags, toWord(f0));
        rec->level = toFloat(levelOf(g.p<Instance>(cls->geo)->flags));
        rec->keyNear = g.p<Instance>(cls->geo)->keys[0];
        rec->keyFar = g.p<Instance>(cls->geo)->keys[2];
        const uint32_t last = cls->geo;
        f0 = g.p<Instance>(last)->keys[1];
        rec->keyMid = f0;
        t.setF(0, f0);
        finish(last);
    }

    void clip(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t object = t.get32(4);
        uint32_t geo;
        float f0;
        if (!fast(g, object, geo, f0))
            return slow(t, g, object);
        t.setF(0, f0);
        t.set(2, geo);
        c->pc = t.get32(31);
    }

    // ---- modelClipSolid ---------------------------------------------------------------------------------------------
    const V kXyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)), kX = _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1)),
            kY = _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, 0)), kZ = _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0)),
            kW = _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0)), kXy = _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, -1)),
            kXz = _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, -1)), kYz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, 0));
    inline V pick(V old, V v, V mask) { return _mm_blendv_ps(old, v, mask); }

    // The CLIP judgement of p on the vector side (ps2VuClipFlags(p, p): the integer compares of x, y, z and their
    // sign-flipped patterns against |w|'s pattern, 0x7fffff when w's exponent is 0).
    inline __attribute__((always_inline)) uint32_t clipFlags(V p)
    {
#if defined(__ARM_NEON)
        const int32x4_t b = vreinterpretq_s32_f32(vreinterpretq_f32_m128(p));
        const int32x4_t w = vdupq_lane_s32(vget_high_s32(b), 1);
        const uint32x4_t hasExp = vtstq_s32(w, vdupq_n_s32(0x7F800000));
        const int32x4_t limit = vbslq_s32(hasExp, vandq_s32(w, vdupq_n_s32(0x7FFFFFFF)), vdupq_n_s32(0x007FFFFF));
        const uint32x4_t gp = vcgtq_s32(b, limit);
        const uint32x4_t gn = vcgtq_s32(veorq_s32(b, vdupq_n_s32(static_cast<int32_t>(0x80000000u))), limit);
        const uint32x4_t kp = {1u, 4u, 16u, 0u}, kn = {2u, 8u, 32u, 0u};
        const uint32x4_t bits = vorrq_u32(vandq_u32(gp, kp), vandq_u32(gn, kn));
        uint32x2_t h = vorr_u32(vget_low_u32(bits), vget_high_u32(bits));
        h = vorr_u32(h, vrev64_u32(h));
        return vget_lane_u32(h, 0);
#else
        return ps2VuClipFlags(p, p);
#endif
    }

    // clipByMinMaxCube (0x1087300): the box (lo, hi) through the matrix rows at m against the frustum, VU0 CLIP of its
    // corners until the AND of their flags is 0 (each operand's clamp once; the registers as the code leaves them).
    uint32_t boxClip(const Thread t, const Block g, uint32_t lo, uint32_t hi, uint32_t m)
    {
        V *vf = t.c->vu0_vf;
        const V vf0 = vf[0];
        const V vf1 = pick(g.q(lo), vf0, kW), vf2 = pick(g.q(hi), vf0, kW);
        const V c[4] = {g.q(m), g.q(m + 0x10u), g.q(m + 0x20u), g.q(m + 0x30u)};
        const V n0 = PS2X_VU_IN(c[0]), n1 = PS2X_VU_IN(c[1]), n2 = PS2X_VU_IN(c[2]);
        const V lo1 = PS2X_VU_IN(vf1), hi1 = PS2X_VU_IN(vf2);
        const V lx = bc<0>(lo1), ly = bc<1>(lo1), lz = bc<2>(lo1), hx = bc<0>(hi1), hy = bc<1>(hi1), hz = bc<2>(hi1);
        const V c3w = vmul(c[3], bc<3>(vf0));
        V acc = t.c->vu0_acc, out[2] = {vf[20], vf[21]};
        uint32_t flags = t.c->vu0_clip_flags, v0 = 0x3Fu;
        auto corner = [&](int k, V x, V y, V z) __attribute__((always_inline)) -> bool
        {
            acc = vmulK<1, 1>(n0, x);
            acc = vaddK<1, 1>(acc, vmulK<1, 1>(n1, y));
            acc = vaddK<1, 1>(acc, vmulK<1, 1>(n2, z));
            const V p = vaddK<1, 1>(acc, c3w);
            out[k & 1] = p;
            const uint32_t j = clipFlags(p);
            flags = ((flags << 6) | j) & 0xFFFFFFu;
            sotc_decomp::clipShift(t.c, j); // round 61: decided on its own judgements only
            v0 &= flags;
            return v0 == 0u;
        };
        (void)(corner(0, lx, ly, lz) || corner(1, lx, hy, hz) || corner(2, hx, ly, hz) || corner(3, hx, hy, lz) ||
               corner(4, lx, ly, hz) || corner(5, lx, hy, lz) || corner(6, hx, ly, lz) || corner(7, hx, hy, hz));
        vf[10] = pick(vf[10], vf1, kXyz);
        vf[11] = pick(pick(vf[11], vf1, kX), vf2, kYz);
        vf[12] = pick(pick(vf[12], vf1, kY), vf2, kXz);
        vf[13] = pick(pick(vf[13], vf1, kZ), vf2, kXy);
        vf[14] = pick(pick(vf[14], vf1, kXy), vf2, kZ);
        vf[15] = pick(pick(vf[15], vf2, kY), vf1, kXz);
        vf[16] = pick(pick(vf[16], vf2, kX), vf1, kYz);
        vf[17] = pick(vf[17], vf2, kXyz);
        vf[1] = vf1;
        vf[2] = vf2;
        for (int i = 0; i < 4; ++i)
            vf[4 + i] = c[i];
        vf[20] = out[0];
        vf[21] = out[1];
        t.c->vu0_acc = acc;
        t.c->vu0_clip_flags = flags;
        return v0;
    }

    void solid(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        struct Frame // 0xb0 bytes
        {
            Vec point;          // +0x00: modelClipPoint's out (and the ground distance's point)
            Vec sphere;         // +0x10
            Vec eye;            // +0x20
            Vec box[4];         // +0x30: camera x model
            uint64_t s0, s1, s2, s3, s4, ra; // +0x70 .. +0x98
            float f20, pad0, f21, pad1;      // +0xa0 / +0xa8
        };
        static_assert(offsetof(Frame, s0) == 0x70u && offsetof(Frame, f21) == 0xA8u && sizeof(Frame) == 0xB0u, "frame");
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra0 = t.get(31);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xB0u;
        const uint32_t s2 = t.get32(4), s3 = t.get32(5);
        // The model matrix's two lines, read last (the root box's product), asked for now.
        __builtin_prefetch(block + (s3 & kMask));
        __builtin_prefetch(block + ((s3 + 0x20u) & kMask));
        Frame *fr = g.p<Frame>(sp);
        const uint64_t in16 = t.get(16), in17 = t.get(17), in18 = t.get(18), in19 = t.get(19), in20 = t.get(20);
        fr->s2 = in18;
        fr->s1 = in17;
        fr->s3 = in19;
        fr->s4 = in20;
        fr->s0 = in16;
        fr->ra = ra0;
        fr->f21 = t.f(21);
        fr->f20 = t.f(20);
        t.set64(18, t.get(4));
        t.set64(19, t.get(5));
        auto finish = [&](float f0, uint64_t v0) __attribute__((always_inline))
        {
            t.setF(0, f0);
            t.set64(2, v0);
            t.set64(16, in16);
            t.set64(17, in17);
            t.set64(18, in18);
            t.set64(19, in19);
            t.set64(20, in20);
            t.leave(sx(static_cast<uint32_t>(ra0)), sx(sp0));
        };
        t.call(kGetCameraContext, 0x01098870u, sp);
        const uint32_t s4 = t.get32(2);
        t.set(20, s4);
        Instance *in = g.p<Instance>(s2);
        const uint32_t s1 = g.p<Model>(in->model)->header;
        t.set(17, s1);
        const ModelHeader *hd = g.p<ModelHeader>(s1);
        if ((hd->flags >> 24) & 1u) // never drawn
            return finish(-2.0f, 0x01190000ull);
        float f0, f1;
        const V vf0 = t.vf(0);
        // vsub / vmul.xyz / the sum into w / vsqrt: |a - b| in Q, the registers as the code leaves them.
        auto distance = [&](V vf5, V vf6) __attribute__((always_inline)) -> float
        {
            V vf7 = vsub(vf5, vf6);
            vf7 = pick(vf7, vmul(vf7, vf7), kXyz);
            V acc = pick(t.c->vu0_acc, vmul(vf0, bc<0>(vf7)), kW);
            acc = pick(acc, vadd(acc, vmul(vf0, bc<1>(vf7))), kW);
            vf7 = pick(vf7, vadd(acc, vmul(vf0, bc<2>(vf7))), kW);
            t.c->vu0_q = ps2VuSqrt(t.c->vu0_status, lx(bc<3>(vf7)));
            t.vf(5) = vf5;
            t.vf(6) = vf6;
            t.vf(7) = vf7;
            t.c->vu0_acc = acc;
            return t.c->vu0_q;
        };
        if (g.word(kLodOn) != 0u)
        {
            f0 = 0.0f;
            f1 = g.p<LodRecord>(hd->lod)->far;
            if (lt(f0, f1))
            {
                f0 = distance(g.q(s3 + 0x30u), g.q(s4 + 0x140u));
                if (lt(f0, f1))
                    return finish(-2.0f, sx(bits(t.c->vu0_q)));
            }
        }
        // The bounding sphere (its radius x the LOD scale) through modelClipPoint.
        g.q(sp + 0x10u, g.q(s1 + 0x20u));
        fr->sphere.w = fmul(fr->sphere.w, in->lodScale);
        t.set(4, sp);
        t.set(5, s2);
        t.set(6, sp + 0x10u);
        t.set(7, s3);
        t.set(8, s4);
        t.call(kClipPoint, 0x01098934u, sp);
        const float f21 = t.f(0);
        uint32_t lodAt = hd->lod;
        const uint32_t mode = g.p<LodRecord>(lodAt)->mode;
        if (mode < 5u)
        {
            switch (g.word(kLodModes + mode * 4u))
            {
            case kModeMid: f1 = in->keys[1]; break;
            case kModeFar: f1 = in->keys[2]; break;
            case kModeNear: f1 = in->keys[0]; break;
            case kModeGround: // on the ground: the point and the camera with y = 0
                t.call(kGetCameraContext, 0x01098988u, sp);
                g.q(sp + 0x20u, g.q(t.get32(2) + 0x140u));
                fr->point.y = 0.0f;
                fr->eye.y = 0.0f;
                f1 = distance(g.q(sp), g.q(sp + 0x20u));
                lodAt = hd->lod;
                break;
            default: // kMode3d (the table's last word)
                t.call(kGetCameraContext, 0x010989D8u, sp);
                f1 = distance(g.q(sp), g.q(t.get32(2) + 0x140u));
                lodAt = hd->lod;
                break;
            }
        }
        else
            f1 = 0.0f;
        const LodRecord *lod = g.p<LodRecord>(lodAt);
        // "Detalhe reduzido" (Tuning::sacLod, round 36): the level as if 1.6x as far for the records that keep their last
        // level; "Shorter draw distance" (sacDrawDist, round 65): 1.5x for the ones that drop the model past it.
        if (native_renderer::tuning().sacLod && lod->dropPast == 0)
            f1 = f1 * 1.6f;
        if (native_renderer::tuning().sacDrawDist && lod->dropPast != 0)
            f1 = f1 * 1.5f;
        float f12 = lodByDistance<true>(*lod, f1, levelOf(in->flags));
        uint64_t v0;
        float f20 = -1.0f;
        bool none = false, past = false;
        const int32_t level = toWord(f12);
        const int32_t count = hd->count;
        if (static_cast<uint64_t>(static_cast<int64_t>(level)) < static_cast<uint64_t>(static_cast<int64_t>(count)))
            v0 = sx(static_cast<uint32_t>(hd->ownLevel));
        else
        {
            const int32_t last = static_cast<int32_t>(static_cast<uint32_t>(count) - 1u);
            v0 = sx(static_cast<uint32_t>(last));
            past = true;
            if (lod->dropPast != 0)
                none = true;
            else
            {
                // (the code converts last as unsigned: never negative here, a model has at least one level and a
                // negative count is past the unsigned compare above)
                f12 = toFloat(last);
                v0 = sx(static_cast<uint32_t>(hd->ownLevel));
            }
        }
        if (!none)
        {
            if (v0 != 0u)
            {
                t.set(4, s1);
                t.set(5, s2);
                t.set(6, s3);
                t.setF(12, f12);
                if (past)
                    t.setF(20, -1.0f); // (else the caller's, as the code has it there)
                t.setF(21, f21);
                t.call(kModelLod, 0x01098BBCu, sp);
                t.setF(20, fr->f20);
                t.setF(21, fr->f21);
                f12 = t.f(0);
                v0 = t.get(2);
            }
            f20 = f12;
        }
        if (lt(f20, 0.0f))
            return finish(-1.0f, v0);
        if (!le(0.0f, f21))
            return finish(f20, v0);
        // (the code's v0 = s1 + 0x30 test for a null box table: the header is in main RAM)
        // The level's root box through camera (+0x5a0) x model, the product into the frame at +0x30.
        const uint32_t box = g.word(static_cast<uint32_t>(toWord(f20)) * 4u + s1 + 0x30u);
        const V cam[4] = {g.q(s4 + 0x5A0u), g.q(s4 + 0x5B0u), g.q(s4 + 0x5C0u), g.q(s4 + 0x5D0u)};
        V acc = t.c->vu0_acc, out[4];
        // Each operand's clamp once (the camera rows and each model row), the products' and sums' results as they are;
        // each row read before the previous product's store.
        const V n0 = PS2X_VU_IN(cam[0]), n1 = PS2X_VU_IN(cam[1]), n2 = PS2X_VU_IN(cam[2]), n3 = PS2X_VU_IN(cam[3]);
        for (int i = 0; i < 4; ++i)
        {
            const V r = PS2X_VU_IN(g.q(s3 + static_cast<uint32_t>(i) * 0x10u));
            acc = vmulK<1, 1>(n0, bc<0>(r));
            acc = vaddK<1, 1>(acc, vmulK<1, 1>(n1, bc<1>(r)));
            acc = vaddK<1, 1>(acc, vmulK<1, 1>(n2, bc<2>(r)));
            out[i] = vaddK<1, 1>(acc, vmulK<1, 1>(n3, bc<3>(r)));
            g.q(sp + 0x30u + static_cast<uint32_t>(i) * 0x10u, out[i]);
        }
        t.c->vu0_acc = acc;
        for (int i = 0; i < 4; ++i)
        {
            t.vf(14 + i) = cam[i];
            t.vf(24 + i) = out[i];
        }
        v0 = boxClip(t, g, box, box + 0x10u, sp + 0x30u);
        finish(v0 != 0u ? -2.0f : f20, v0);
    }
}

SOTC_DECOMP_AB_FUNCTION(0x010F4890u, ClipLayoutObjModel, layout_clip::clip);
SOTC_DECOMP_FLOAT_FUNCTION(0x01098840u, modelClipSolid, layout_clip::solid);
