// Round NB39 (docs/decomp_nb39.md): 0108D730, glVertex's kick (a0 the vertex's ring index), as host C++ on the gl* immediate
// API's block (0x1186390). It replaces decomp_walk.cpp's glVertexKick (round 7 / 116 / PF9), glVertexKickCore /
// glVertexKickD1 (round D1) and their dispatcher.
//
// The vertex (its 64-byte ring slot: clip out, position, ST, colour) through the view (the stack at 0x1214ee0) and the
// camera (+0x660 for the screen, +0x5e0 for the clip test), its CLIP judgement, Q = 1 / w, and three GIF pairs into the
// packet at the block's +4: ST (texturing, mode 0) or UV (mode 1: 01BE700, a relocated jal), RGBAQ (Q 1.0 without
// perspective), XYZ2 / XYZ3 (the Z scaled by +0x41f4, fog in the top byte; XYZ3, no kick, when the primitive's clip state
// says it is being clipped, and while +0x1b4 counts the vertices after a clipped primitive). Its ADC bit (+0x41f8 + index).
// The ring wraps at 256: glEnd, then glBeginWithDlLayerNo again. An untransformed vertex (bit 3 of +0x1b0 clear) is
// 0108D478's (a guest call). Round PF9 (pf9_draw.h lazyKick): while the CLIP register is pending, the judgement is
// recorded (clipShift) instead of joining the hook lane.
//
// Two bodies, as the release ran them: lean() is round D1's (no frame, no guest call: a transformed vertex with a camera, no
// UV texturing, no wrap; its vector math as round D1 wrote it: no operand clamps, NEON's convert), slow() the rest (round
// 7's: the 0x90-byte frame as the MIPS keeps it, the registers each guest call sees, its vector math with the operand
// clamps; the frame's words read back after the UV call). Math<Lean> holds the two.
//
// Gone with the old bodies: the SOTC_GLV116_LOG caller count (a diagnostic), round PF9's SOTC_PF9_CHECK compare (a
// diagnostic: its switch off in the release), round 67's lines67 study counter, the recompiled-code fall-backs for a frame,
// camera or ring index outside main RAM / the ring and for a primitive table word that is not one of the code's five
// (the table is code data), round PF6's call attribution scopes.
// Proof: tools/nb39_walk3_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "pf9_draw.h"

#include "runtime/ps2_memory.h"

#include <cmath>
#include <cstddef>

namespace gl_kick
{
    using namespace host_kit;

    constexpr uint32_t kGl = 0x01186390u, kViewStack = 0x01214EE0u, kViewIndex = 0x012156E0u, kPrimTable = 0x01191730u;
    constexpr uint32_t kGlEnd = 0x0108D060u, kGlBeginLayer = 0x0108BB38u, kUntransformed = 0x0108D478u;
    constexpr uint32_t kPoints = 0x0108DAE0u, kLines = 0x0108DAF8u, kLineStrip = 0x0108DB58u, kTriStrip = 0x0108DB78u, kTriangles = 0x0108DC48u;

    struct Slot // a ring vertex
    {
        V clipOut, pos, st, colour;
    };
    struct Gl
    {
        uint32_t camera;        // +0x00
        uint32_t out;           // +0x04: the GIF packet's next pair
        uint32_t pad0;
        uint32_t layer;         // +0x0c: glBeginWithDlLayerNo's a0 at the wrap
        uint32_t prim;          // +0x10: the primitive (the clip state's table index)
        uint32_t pad1;
        uint32_t texturing;     // +0x18
        uint8_t pad2[0x2Cu - 0x1Cu];
        uint32_t uvMode;        // +0x2c: 0 ST, 1 UV
        uint8_t pad3[0x5Cu - 0x30u];
        uint32_t perspective;   // +0x5c
        uint32_t fog;           // +0x60 (XYZ's top byte)
        uint8_t pad4[0x1B0u - 0x64u];
        uint32_t state;         // +0x1b0: bit 3 transformed, bit 4 a clipped strip run (the doubleword's low half)
        int32_t pending;        // +0x1b4: vertices still sent as XYZ3
        uint8_t pad5[0x1F0u - 0x1B8u];
        Slot ring[256];         // +0x1f0
        uint32_t index;         // +0x41f0: the ring's next vertex
        float zScale;           // +0x41f4
        uint8_t adc[256];       // +0x41f8
    };
    static_assert(offsetof(Gl, prim) == 0x10u && offsetof(Gl, uvMode) == 0x2Cu && offsetof(Gl, perspective) == 0x5Cu && offsetof(Gl, state) == 0x1B0u &&
                      offsetof(Gl, ring) == 0x1F0u && offsetof(Gl, index) == 0x41F0u && offsetof(Gl, adc) == 0x41F8u,
                  "gl");
    struct Frame // slow()'s 0x90 bytes
    {
        int32_t index;          // +0x00 (the count the clip state reads)
        uint8_t pad[0x1Cu];
        int32_t xyzq[4];        // +0x20: vf27 (XYZ x 16 as words, w Q)
        int32_t rgba[4];        // +0x30: vf25 as words
        uint32_t st[4];         // +0x40: vf24 (ST; UV after 01BE700)
        uint64_t s0, s1, s2, s3, s4, s5, ra; // +0x50 ..
    };
    static_assert(offsetof(Frame, s0) == 0x50u && sizeof(Frame) == 0x88u, "frame");

    template <bool Lean>
    struct Math;
    template <>
    struct Math<true> // round D1's: the result clamp only
    {
        static V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
        static V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
        static V ftoi(V v, float scale)
        {
#if defined(__ARM_NEON)
            return vreinterpretq_f32_s32(vcvtq_s32_f32(vmulq_f32(v, vdupq_n_f32(scale))));
#else
            float f[4];
            std::memcpy(f, &v, 16);
            int32_t r[4];
            for (int i = 0; i < 4; ++i)
            {
                const float s = f[i] * scale;
                r[i] = s != s ? (std::signbit(s) ? INT32_MIN : INT32_MAX) : s >= 2147483648.0f ? INT32_MAX : s < -2147483648.0f ? INT32_MIN : static_cast<int32_t>(s);
            }
            V o;
            std::memcpy(&o, r, 16);
            return o;
#endif
        }
        static float zMul(float a, float b) { return a * b; }
        static bool zLe(float a, float b) { return a <= b; }
        static float zSub(float a, float b) // (d1::sub; its one caller has a >= b = 2^31: the signs never differ)
        {
            ps2FpuAlignOperands(a, b);
            return a - b;
        }
    };
    template <>
    struct Math<false> // round 7's: ps2VuMul / Add (the operand clamps), the generated code's vftoi, the FPU's ops
    {
        static V mul(V a, V b) { return vmul(a, b); }
        static V add(V a, V b) { return vadd(a, b); }
        static V ftoi(V v, float scale)
        {
            const V src = _mm_mul_ps(v, _mm_set1_ps(scale));
            const __m128i positiveOverflow =
                _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
            return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow));
        }
        static float zMul(float a, float b) { return fmul(a, b); }
        static bool zLe(float a, float b) { return le(a, b); }
        static float zSub(float a, float b) { return fsub(a, b); }
    };
    // vmulax / vmadday / vmaddaz / vmaddw.xyzw: c0..c3 weighted by v's lanes (acc: the third sum)
    template <bool Lean>
    inline V apply(const V c[4], V v, V &acc)
    {
        using M = Math<Lean>;
        acc = M::mul(c[0], bc<0>(v));
        acc = M::add(acc, M::mul(c[1], bc<1>(v)));
        acc = M::add(acc, M::mul(c[2], bc<2>(v)));
        return M::add(acc, M::mul(c[3], bc<3>(v)));
    }

    inline uint32_t tableTarget(const Block g, uint32_t prim) { return prim < 7u ? g.word(kPrimTable + prim * 4u) : kTriangles; }
    inline uint64_t sxw(int32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(v)); }

    // The transformed vertex: the products, Q, the judgement (into the register, or recorded while it is pending), the GIF
    // pairs, the clip state, the Z word, the ADC bit. Lean: the frame's words are locals (no frame); else they are written
    // to the frame, the UV call made, and read back. Returns s2 / s5 (the clip state) for slow()'s registers.
    template <bool Lean>
    inline void transformed(const Thread t, const Block g, Gl *gl, uint32_t index, uint32_t camera, bool lazy, uint32_t sp, Frame *fr, uint32_t &s2Out,
                            uint32_t &s5Out)
    {
        using M = Math<Lean>;
        R5900Context *c = t.c;
        Slot &slot = gl->ring[index];
        const uint32_t slotAt = kGl + 0x1F0u + (index << 6);
        const V vf0 = unitW();
        const V clipM[4] = {g.q(camera + 0x5E0u), g.q(camera + 0x5F0u), g.q(camera + 0x600u), g.q(camera + 0x610u)};
        const bool perspective = gl->perspective != 0u;
        const uint32_t view = kViewStack + (g.word(kViewIndex) << 6);
        const V viewM[4] = {g.q(view), g.q(view + 0x10u), g.q(view + 0x20u), g.q(view + 0x30u)};
        const V screenM[4] = {g.q(camera + 0x660u), g.q(camera + 0x670u), g.q(camera + 0x680u), g.q(camera + 0x690u)};
        const V vf23 = g.q(slotAt + 0x10u);
        V vf24 = g.q(slotAt + 0x20u), vf25 = g.q(slotAt + 0x30u);
        V acc;
        const V vf10 = apply<Lean>(viewM, vf23, acc);
        V vf27 = apply<Lean>(screenM, vf10, acc);
        const V vf26 = apply<Lean>(clipM, vf10, acc);
        uint16_t status = c->vu0_status;
        const float q = ps2VuDivide(status, 1.0f, _mm_cvtss_f32(bc<3>(vf27)));
        vf25 = M::ftoi(vf25, 1.0f);
        const uint32_t judgement = ps2VuClipFlags(vf26, vf26);
        const uint32_t flags = (((lazy ? sotc_decomp::g_lazyClip.known : c->vu0_clip_flags) << 6) | judgement) & 0xFFFFFFu;
        pf9::g_kicks[pf9::g_oddFrame][lazy ? 1 : 0] += 1u;
        if (lazy)
            sotc_decomp::clipShift(c, judgement); // (the register stays pending)
        const V qv = splat(q);
        vf27 = sel<7>(vf27, M::mul(vf27, qv));
        vf27 = sel<8>(vf27, M::mul(vf0, qv));
        if (perspective)
            vf24 = sel<7>(vf24, M::mul(vf24, qv));
        const uint32_t s0 = flags;
        vf27 = sel<7>(vf27, M::ftoi(vf27, 16.0f));
        slot.clipOut = vf26;
        // the VU0 registers as the code leaves them
        V *vf = c->vu0_vf;
        vf[10] = vf10;
        for (int i = 0; i < 4; ++i)
        {
            vf[11 + i] = viewM[i];
            vf[15 + i] = clipM[i];
            vf[19 + i] = screenM[i];
        }
        vf[23] = vf23;
        vf[24] = vf24;
        vf[25] = vf25;
        vf[26] = vf26;
        vf[27] = vf27;
        c->vu0_acc = acc;
        c->vu0_q = q;
        c->vu0_status = status;
        if (!lazy)
            c->vu0_clip_flags = flags;
        // The frame's words (sp + 0x20 vf27, + 0x30 vf25, + 0x40 vf24).
        alignas(16) int32_t xyzq[4], rgba[4];
        alignas(16) uint32_t st[4];
        if constexpr (Lean)
        {
            std::memcpy(xyzq, &vf27, 16);
            std::memcpy(rgba, &vf25, 16);
            std::memcpy(st, &vf24, 16);
        }
        else
        {
            std::memcpy(fr->rgba, &vf25, 16);
            std::memcpy(fr->st, &vf24, 16);
            std::memcpy(fr->xyzq, &vf27, 16);
            t.set(16, s0);
            t.set(17, kGl);
            t.set(20, sp);
        }
        // Round 67: the packet's next lines asked for a vertex or two ahead of their stores.
        __builtin_prefetch(g.p<uint8_t>(gl->out + 0x40u));
        __builtin_prefetch(g.p<uint8_t>(gl->out + 0x60u));
        // A packet pair at the block's +4: the value, then the register.
        auto emit = [&](uint64_t value, uint64_t reg)
        {
            uint32_t at = gl->out;
            std::memcpy(g.p<uint8_t>(at), &value, 8);
            at += 8u;
            gl->out = at;
            std::memcpy(g.p<uint8_t>(at), &reg, 8);
            gl->out = at + 8u;
        };
        if (gl->texturing != 0u)
        {
            const uint32_t mode = gl->uvMode;
            if (mode == 0u)
            {
                const uint32_t *w = Lean ? st : fr->st;
                emit(static_cast<uint64_t>(w[0]) | (static_cast<uint64_t>(w[1]) << 32), 2u); // ST
            }
            else if constexpr (!Lean) // (lean(): never mode 1)
            {
                if (mode == 1u)
                {
                    // UV: 01BE700(sp + 0x40, the ST slot)
                    t.set(4, sp + 0x40u);
                    t.set(5, slotAt + 0x20u);
                    t.call(t.jal(0x0108D9B0u), 0x0108D9B8u, sp);
                    emit(static_cast<uint64_t>(fr->st[0]) | (static_cast<uint64_t>(fr->st[1]) << 16), 3u);
                }
            }
        }
        if constexpr (!Lean)
        {
            std::memcpy(xyzq, fr->xyzq, 16);
            std::memcpy(rgba, fr->rgba, 16);
        }
        {
            // RGBAQ: r | g << 8 | b << 16 | a << 24 | Q << 32 (Q 1.0 without perspective)
            const uint64_t q32 = perspective ? (sxw(xyzq[3]) << 32) : 0x3F80000000000000ull;
            emit((sxw(rgba[0]) | q32) | ((sxw(rgba[2]) << 16) | (sxw(rgba[1]) << 8)) | (sxw(rgba[3]) << 24), 1u);
        }
        // The primitive's clip state: is this primitive (this vertex and the ones before it) being clipped (s2), and this
        // vertex's ADC bit (s5).
        uint32_t s2 = 0u, s5 = 0u;
        const int32_t count = Lean ? static_cast<int32_t>(index) : fr->index;
        auto anyPair = [&](const uint32_t *masks) -> bool
        {
            for (int i = 0; i < 5; ++i)
                if ((s0 & masks[i]) == masks[i])
                    return true;
            return false;
        };
        static const uint32_t two[] = {0x41u, 0x82u, 0x104u, 0x208u, 0x410u};
        static const uint32_t three[] = {0x1041u, 0x2082u, 0x4104u, 0x8208u, 0x10410u};
        switch (tableTarget(g, gl->prim))
        {
        case kPoints:
            if (s0 & 0x3Fu)
                s2 = 1u;
            break;
        case kLines:
            if (count > 0 && (s0 & 0xFFFu) != 0u)
            {
                if (!anyPair(two))
                    s5 = ((s0 & 0x820u) ^ 0x820u) != 0u ? 1u : 0u;
                s2 = 1u;
            }
            break;
        case kLineStrip:
            if (count > 0 && (s0 & 0xFFFu) != 0u)
                s2 = 1u;
            break;
        case kTriStrip: // (the first vertex starts a clipped run)
        {
            if (count == 0 && (s0 & 0x3Fu) != 0u)
            {
                gl->state |= 0x10u;
                s2 = 1u;
            }
            const bool run = ((gl->state >> 4) & 1u) != 0u;
            if (count < 2 || (s0 & 0xFFFu) == 0u)
            {
                if (run)
                {
                    s5 = 1u;
                    s2 = 1u;
                }
            }
            else
            {
                s5 = (anyPair(two) || (s0 & 0x820u) == 0x820u) ? (run ? 0u : 1u) : 1u;
                s2 = 1u;
            }
        }
            break;
        default: // triangles / fans (the table's other words: none)
            if (!(count < 2) && (s0 & 0x3FFFFu) != 0u)
            {
                if (!anyPair(three))
                    s5 = ((s0 & 0x20820u) ^ 0x20820u) != 0u ? 1u : 0u;
                s2 = 1u;
            }
            break;
        }
        // XYZ2, or XYZ3 (no kick) while +0x1b4 counts down after a clipped primitive
        const int32_t pending = gl->pending;
        s2 |= (0 < pending) ? 1u : 0u;
        uint64_t reg = 4u;
        if (s2 != 0u)
        {
            if (pending > 0)
                gl->pending = pending - 1;
            reg = 0xCu;
        }
        const float f1 = gl->zScale, f2 = 2147483648.0f;
        float f0 = M::zMul(toFloat(xyzq[2] >> 4), f1);
        uint64_t z;
        if (M::zLe(f2, f0))
        {
            f0 = M::zSub(f0, f2);
            z = sxw(toWord(f0)) | 0xFFFFFFFF80000000ull;
        }
        else
            z = sxw(toWord(f0));
        c->f[0] = f0;
        const int32_t zw = static_cast<int32_t>(z);
        std::memcpy(&c->f[1], &zw, 4);
        c->f[2] = f2;
        emit((sxw(xyzq[0]) | (static_cast<uint64_t>(gl->fog) << 56)) | ((z << 32) | (sxw(xyzq[1]) << 16)), reg);
        gl->adc[index] = static_cast<uint8_t>(s5);
        s2Out = s2;
        s5Out = s5;
    }

    // Round PF9: may the judgement be recorded (the register pending or tracked on this thread, at least min(index, 2) of
    // this primitive's vertices recorded since the last hook)?
    inline bool lazyOk(const R5900Context *c, uint32_t index)
    {
        const sotc_decomp::LazyClip &lc = sotc_decomp::g_lazyClip;
        return lc.ctx == c && (lc.pending || lc.tracking) && lc.shifts >= (index < 2u ? index : 2u);
    }

    // Round 7's body: the frame, the untransformed vertex's guest call, UV texturing, the wrap.
    __attribute__((noinline)) void slow(const Thread t, const Block g, Gl *gl, uint32_t index, uint32_t camera, bool transformedBit)
    {
        R5900Context *c = t.c;
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x90u;
        const bool lazy = camera != 0u && transformedBit && lazyOk(c, index) && pf9::live(pf9::lazyKick());
        if (!lazy)
            sotc_decomp::clipNeeded(c); // round 61: the whole CLIP register is read
        Frame *fr = g.p<Frame>(sp);
        const uint64_t in16 = t.get(16), in17 = t.get(17), in18 = t.get(18), in19 = t.get(19), in20 = t.get(20), in21 = t.get(21), in31 = t.get(31);
        fr->s3 = in19;
        fr->s0 = in16;
        fr->s1 = in17;
        fr->s2 = in18;
        fr->s4 = in20;
        fr->s5 = in21;
        fr->ra = in31;
        fr->index = static_cast<int32_t>(index);
        auto finish = [&]
        {
            t.set64(19, in19);
            t.set64(16, in16);
            t.set64(17, in17);
            t.set64(18, in18);
            t.set64(20, in20);
            t.set64(21, in21);
            t.set64(31, in31);
            t.set(29, sp0);
            c->pc = static_cast<uint32_t>(in31);
        };
        if (camera == 0u)
            return finish();
        t.set(29, sp);
        t.set(19, 0x01180000u);
        const uint32_t slotAt = kGl + 0x1F0u + (index << 6);
        if (!transformedBit)
        {
            // 0108D478(a0 clip out, a1 position, a2 ST, a3 colour; v0 the frame)
            t.set(4, slotAt);
            t.set(5, slotAt + 0x10u);
            t.set(6, slotAt + 0x20u);
            t.set(7, slotAt + 0x30u);
            t.set(2, sp);
            t.call(kUntransformed, 0x0108DE2Cu, sp);
        }
        else
        {
            uint32_t s2, s5;
            transformed<false>(t, g, gl, index, camera, lazy, sp, fr, s2, s5);
            t.set(18, s2);
            t.set(21, s5);
        }
        // The ring: past 256 vertices glEnd, then a new glBeginWithDlLayerNo.
        const uint32_t next = gl->index + 1u;
        gl->index = next;
        t.set(2, next);
        if (static_cast<int32_t>(next) >= 0x100)
        {
            t.call(kGlEnd, 0x0108DE4Cu, sp);
            const uint32_t layer = gl->layer;
            t.call(t.jal(0x0108DE4Cu), 0x0108DE54u, sp); // 01C0198
            t.set(5, t.get32(2));
            t.set(4, layer);
            t.call(kGlBeginLayer, 0x0108DE60u, sp);
        }
        finish();
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        Gl *gl = g.p<Gl>(kGl);
        const uint32_t index = t.get32(4), camera = gl->camera;
        const bool transformedBit = ((gl->state >> 3) & 1u) != 0u;
        if (camera == 0u || !transformedBit || (gl->texturing != 0u && gl->uvMode == 1u) || static_cast<int32_t>(gl->index + 1u) >= 0x100)
            return slow(t, g, gl, index, camera, transformedBit);
        // Round D1's body: no frame, no guest call.
        const bool lazy = lazyOk(c, index) && pf9::live(pf9::lazyKick());
        if (!lazy)
            sotc_decomp::clipNeeded(c); // round 61: the whole CLIP register is read
        uint32_t s2, s5;
        transformed<true>(t, g, gl, index, camera, lazy, 0u, nullptr, s2, s5);
        const uint32_t next = gl->index + 1u;
        gl->index = next;
        t.set(2, next);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_AB_FUNCTION(0x0108D730u, glVertexKick_0108D730, gl_kick::run);
