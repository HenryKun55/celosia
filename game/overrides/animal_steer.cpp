// Round NB35 (docs/decomp_nb35.md): gamecore_sub_013DD228, a small animal's steering, as host C++ on the game's records. It
// replaces decomp_hot43i.cpp's steer (round 43: the generator's statements on the thread's context; deleted).
//
//   steer: a0 the animal, a1 / a2 two key records (+0x20 / +0x30 a direction each, +0x24 / +0x44 / +0x48 their distances), a3
//     the speed parameters, t0 a qword copied to the frame (sp + 0, its z scaled by the animal's +0x7e8). In order:
//     1. t = AI_GetAreaDistScale(params +0xc, a2 +0x44); the direction lerp(a2 +0x30, a1 +0x30, t) normalised at sp + 0x10;
//     2. its dot product with the heading (+0x240): +0x2f0; iosGetACosfExact of it; AI_GetSideSignalFromDirLev(+0x240,
//        sp + 0x10); AI_GetRotVelocity(+0x2f4 x 90 x pi / 180, the side x the angle, params +0xa4, +0xa8): +0x2f4 = the
//        result x 180 / 282.74 (and 1 - (dot + 1) / 2 kept);
//     3. t = AI_GetAreaDistScale(params + (+0x40 ? 0xfc : 0x10), a2 +0x48); lerp(a2 +0x20, a1 +0x20, t) normalised at
//        sp + 0x20;
//     4. the pitch: iosGetASinfExact(a1 +0x24 for the kinds 2 / 0x10 at +0x26c, else sp + 0x24) + a3[0], clamped to
//        +-pi/2, at +0x300; AI_GetRotVelocity(+0x2f8, that - +0x304, 3, 0.1) into +0x2f8, +0x304 += it x the speed scale
//        (0x1465650 + 0x190); AI_UpdateVelocity(+0x2fc, +0x304 x a3[1], 0.1);
//     5. the speed |+0x2e0| and the turn rate; iosGetTableSin / Cos of +0x300 / +0x304 as 16-bit angles: +0x2e4 / +0x2e8;
//     6. by the state at +0x274 (0 or 10: the attack) the aim, AI_UpdateVelocity(+0x314 ...), AI_UpdateVelocity(+0x318 ...);
//        +0x30c = +0x314 + +0x318 + (a3[8] or sp + 0).
//
// Host data: the animal, its parameters, the speed parameters, the key records and the frame are C++ views; the vector and
// float math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame (0xb0 bytes below sp): sp + 0x10 is a callee's argument, and every slot is written as the MIPS writes it;
//   - at each call: the arguments (a0 / a1, f12-f15), and v0 / v1 / t0 / sp as the old body had them in the thread (a
//     callee may observe them); the callee-saved registers are never changed in the thread (the callees keep them);
//   - VU0 vf5-vf9 where the old body left them (nb_abi: AI_GetSideSignalFromDirLev reads vf7.w, the callers vf7.w / vf9.w).
// Not written (read by nothing: nb_abi's IN sets of every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code
// reads the FPU / VU0 flags): f1-f7, fcr31, ACC, Q, the VU0 status.
// Proof: tools/nb35_steer_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"
#include "y1_ai.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace animal_steer
{
    using namespace host_kit;

    constexpr uint32_t kAreaDistScale = 0x013D4CE0u, kSideSignal = 0x013D4EF8u, kRotVelocity = 0x013D4820u, kUpdateVelocity = 0x013D3DA0u;
    constexpr uint32_t kSpeedScale = 0x014657E0u; // lui s3, 0x146; addiu v0, s3, 0x5650; lwc1 0x190

    // the code's constants by their bits
    constexpr uint32_t kPiBits = 0x40490FDAu, kHalfPiBits = 0x3FC90FDAu, kTenthBits = 0x3DCCCCCCu, kTurnDivBits = 0x438D5F25u;

    // FPU_MUL_SF / FPU_ADD_SF: the generator's forms where the operands are known finite.
    inline float fmulF(float a, float b) { return a * b; }
    inline float faddF(float a, float b) { return ps2FpuAddFinite(a, b); }

    struct Animal
    {
        uint8_t pad000[0x20];
        uint32_t params; // +0x20
        uint8_t pad024[0x1C];
        uint32_t far; // +0x40
        uint8_t pad044[0x228];
        int32_t kind; // +0x26c
        uint32_t pad270;
        int32_t state; // +0x274
        uint8_t pad278[0x68];
        float vel[4];     // +0x2e0
        float dot;        // +0x2f0
        float turn;       // +0x2f4
        float pitchRate;  // +0x2f8
        float pitchVel;   // +0x2fc
        float pitch;      // +0x300
        float pitchAngle; // +0x304
        float pad308;
        float total; // +0x30c
        float pad310;
        float velX; // +0x314
        float velY; // +0x318
        uint8_t pad31c[0x444];
        float aim; // +0x760
        uint8_t pad764[0x84];
        float zScale; // +0x7e8 (+0x7d0 +0x18)
    };
    static_assert(offsetof(Animal, kind) == 0x26C && offsetof(Animal, vel) == 0x2E0 && offsetof(Animal, total) == 0x30C &&
                      offsetof(Animal, velY) == 0x318 && offsetof(Animal, aim) == 0x760 && offsetof(Animal, zScale) == 0x7E8,
                  "animal");
    struct Params
    {
        float pad00[3];
        float near0; // +0xc
        float near1; // +0x10
        float pad14[2];
        float accel; // +0x1c
        float turnK; // +0x20
        float drag;  // +0x24
        float speed; // +0x28
        uint8_t pad2c[0x78];
        float rotA; // +0xa4
        float rotB; // +0xa8
        uint8_t padac[0x50];
        float far1; // +0xfc
    };
    static_assert(offsetof(Params, rotA) == 0xA4 && offsetof(Params, far1) == 0xFC, "params");
    struct Key
    {
        float pad00[9];
        float y; // +0x24
        uint8_t pad28[0x1C];
        float dist0; // +0x44
        float dist1; // +0x48
    };
    static_assert(offsetof(Key, dist0) == 0x44, "key");
    struct Frame
    {
        float aim[4];  // +0: t0's qword (x, y, z scaled, w)
        float dir1[4]; // +0x10
        float dir2[4]; // +0x20
        uint64_t s[7]; // +0x30 s0 .. +0x60 s6
        uint64_t ra;   // +0x68
        uint64_t f[7]; // +0x70 f20 .. +0xa0 f26 (the low words)
        uint64_t pad;
    };
    static_assert(sizeof(Frame) == 0xB0 && offsetof(Frame, ra) == 0x68 && offsetof(Frame, f) == 0x70, "frame");

    // lerp(a, b, t) (vmulax / vmaddw with vf8.w = 1 - t) into dst, then dst normalised (vmul / vmula / vrsqrt / vmulq):
    // vf5-vf9 as the block leaves them; t0 = t's bits (mfc1 / qmtc2: its upper half as it was).
    inline void lerpNormalized(const Thread &t, const Block &g, float tt, uint32_t a, uint32_t b, uint32_t dst)
    {
        t.set(8, bits(tt));
        V v7 = t.vec(8);
        const V v5 = g.q(a), v6 = g.q(b);
        const V v8 = sel<8>(t.vf(8), vsubK<1, 0>(unitW(), bc<0>(v7)));
        const V acc = vmul(v5, bc<0>(v7));
        const V v9 = vaddK<1, 1>(acc, vmulK<0, 1>(v6, bc<3>(v8)));
        g.q(dst, v9);
        V n = g.q(dst);
        v7 = sel<7>(v7, vmul(n, n));
        V w = vmulK<1, 1>(unitW(), bc<0>(v7));
        w = vaddK<1, 1>(w, vmulK<1, 1>(unitW(), bc<1>(v7)));
        v7 = sel<8>(v7, vaddK<1, 1>(w, vmulK<1, 1>(unitW(), bc<2>(v7))));
        const float q = vuRsqrt(1.0f, _mm_cvtss_f32(bc<3>(v7)));
        n = sel<7>(n, vmul(n, splat(q)));
        g.q(dst, n);
        t.vf(5) = n;
        t.vf(6) = v6;
        t.vf(7) = v7;
        t.vf(8) = v8;
        t.vf(9) = v9;
    }

    // The dot product of the vectors at a and b (vaddw.x / vmul.xyz / vaddax / vmadday / vmaddz), v0 = vf6's qword (qmfc2).
    inline float dot3(const Thread &t, const Block &g, uint32_t a, uint32_t b)
    {
        const V v5 = g.q(a);
        V v6 = g.q(b);
        const V v7 = sel<1>(t.vf(7), vaddK<1, 1>(_mm_setzero_ps(), bc<3>(unitW())));
        v6 = sel<7>(v6, vmul(v5, v6));
        V acc = vaddK<1, 1>(_mm_setzero_ps(), bc<0>(v6));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(v7, bc<1>(v6)));
        v6 = sel<1>(v6, vaddK<1, 1>(acc, vmulK<1, 1>(v7, bc<2>(v6))));
        t.vf(5) = v5;
        t.vf(6) = v6;
        t.vf(7) = v7;
        t.setQ(2, v6);
        return lx(v6);
    }

    // |the vector at a| (vmul.xyz / vmulax.w / vmadday.w / vmaddz.w / vsqrt): vf7 as the block leaves it, v0 = its bits.
    inline float length(const Thread &t, const Block &g, uint32_t a)
    {
        V v7 = g.q(a);
        v7 = sel<7>(v7, vmul(v7, v7));
        V w = vmulK<1, 1>(unitW(), bc<0>(v7));
        w = vaddK<1, 1>(w, vmulK<1, 1>(unitW(), bc<1>(v7)));
        v7 = sel<8>(v7, vaddK<1, 1>(w, vmulK<1, 1>(unitW(), bc<2>(v7))));
        t.vf(7) = v7;
        uint16_t status = 0u; // (VU0's flags: no code reads them)
        const float q = ps2VuSqrt(status, _mm_cvtss_f32(bc<3>(v7)));
        t.set(2, bits(q));
        return q;
    }

    // cvt.w.s / mfc1 a0 / sll 16 / sra 16: a 16-bit angle in a0.
    inline void angleArg(const Thread &t, float v) { t.set(4, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(toWord(v))))); }

    void steer(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        // Round Y1 (SOTC_Y1=1): the typed body (y1_steer.cpp) when its entry test passes.
        if (__builtin_expect(y1ai::on(), 0) && y1ai::partOn(y1ai::kSteer) && y1ai::steer(block, c, rt))
            return;

        const Thread t{block, c, rt};
        const Block g{block};
        const float kPi = fromBits(kPiBits), kHalfPi = fromBits(kHalfPiBits), kTenth = fromBits(kTenthBits);
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0xB0u;
        const uint32_t s2 = t.get32(4), s5 = t.get32(5), s3 = t.get32(6), s4 = t.get32(7);
        Frame *const fr = g.p<Frame>(sp);
        Animal *const an = g.p<Animal>(s2);
        const Key *const k1 = g.p<Key>(s5);
        const Key *const k2 = g.p<Key>(s3);
        const float *const sv = g.p<float>(s4);
        auto call = [&](uint32_t target, uint32_t ra) { t.call(target, ra, sp); };
        auto callAt = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };

        // the prologue's saves
        t.set(29, sp);
        fr->s[0] = t.get(16);
        fr->s[2] = t.get(18);
        fr->s[3] = t.get(19);
        fr->s[4] = t.get(20);
        fr->s[5] = t.get(21);
        fr->s[6] = t.get(22);
        fr->s[1] = t.get(17);
        fr->ra = t.get(31);
        for (int i = 6; i >= 0; --i)
            g.word(sp + 0x70u + 8u * i, bits(t.f(20 + i)));

        // 1. the frame's qword (its z scaled), the first direction
        t.setQ(2, g.q(t.get32(8)));
        t.set(3, an->params);
        g.q(sp, t.vec(2));
        {
            const float zs = an->zScale;
            const float z = fr->aim[2];
            t.setF(13, k2->dist0);
            fr->aim[2] = fmul(z, zs);
        }
        t.setF(12, g.p<Params>(t.get32(3))->near0);
        call(kAreaDistScale, 0x013DD2A8u);
        lerpNormalized(t, g, t.f(0), s3 + 0x30u, s5 + 0x30u, sp + 0x10u);

        // 2. the heading
        const uint32_t params = an->params;
        t.set(3, params);
        float f24 = g.p<Params>(params)->rotB;
        float f22 = g.p<Params>(params)->rotA;
        float f20 = dot3(t, g, sp + 0x10u, s2 + 0x240u);
        t.setF(12, f20);
        callAt(0x013DD330u); // iosGetACosfExact
        t.set(4, s2 + 0x240u);
        t.set(5, sp + 0x10u);
        float f21 = t.f(0);
        call(kSideSignal, 0x013DD348u);
        float f25;
        {
            const float side = toFloat(static_cast<int32_t>(t.get32(2)));
            float turn = an->turn;
            const float half = fmulF(fadd(f20, 1.0f), 0.5f);
            t.setF(14, f22);
            turn = fmul(turn, 90.0f);
            t.setF(13, fmul(f21, side));
            an->dot = f20;
            t.setF(15, f24);
            turn = fmul(turn, kPi);
            t.setF(12, fdiv(turn, 180.0f));
            f25 = fsub(1.0f, half); // 1 - (dot + 1) / 2
        }
        call(kRotVelocity, 0x013DD3ACu);
        {
            const float r = fmul(t.f(0), 180.0f);
            const uint32_t far = an->far;
            an->turn = fdiv(r, fromBits(kTurnDivBits));
            // 3. the second direction
            const Params *const p2 = g.p<Params>(an->params);
            t.setF(13, k2->dist1);
            t.setF(12, far != 0u ? p2->far1 : p2->near1);
        }
        call(kAreaDistScale, 0x013DD400u);
        lerpNormalized(t, g, t.f(0), s3 + 0x20u, s5 + 0x20u, sp + 0x20u);

        // 4. the pitch (two copies of the same code by the kind at +0x26c: their call sites differ)
        const int32_t kind = an->kind;
        const bool keyed = kind == 2 || kind == 0x10;
        t.setF(12, keyed ? k1->y : fr->dir2[1]);
        f20 = sv[0];
        f21 = sv[1];
        callAt(keyed ? 0x013DD474u : 0x013DD52Cu); // iosGetASinfExact
        {
            float p = fadd(t.f(0), f20);
            if (lt(kHalfPi, p))
                p = kHalfPi;
            else if (lt(p, -kHalfPi))
                p = -kHalfPi;
            an->pitch = p;
            t.setF(12, an->pitchRate);
            t.setF(14, 3.0f);
            t.setF(15, kTenth);
            t.setF(13, fsub(p, an->pitchAngle));
        }
        call(kRotVelocity, keyed ? 0x013DD4E0u : 0x013DD598u);
        {
            const float r = t.f(0);
            an->pitchRate = r;
            t.set(4, s2 + 0x2FCu);
            t.setF(13, kTenth);
            const float scale = g.flt(kSpeedScale);
            const float a = fadd(an->pitchAngle, fmul(r, scale));
            t.setF(12, fmul(a, f21));
            an->pitchAngle = a;
        }
        call(kUpdateVelocity, keyed ? 0x013DD514u : 0x013DD5CCu);
        f24 = sv[7];

        // 5. the speed, the turn rate, the velocity's parts
        f22 = length(t, g, s2 + 0x2E0u);
        {
            const float vz = an->vel[2];
            const float neg = -f22;
            const float k = g.p<Params>(an->params)->turnK;
            f21 = fmul(neg, k);
            if (lt(vz, 0.0f))
                f21 = -f21;
        }
        angleArg(t, fdiv(fmul(an->pitch, 32768.0f), kPi));
        callAt(0x013DD650u); // iosGetTableSin
        {
            const Params *const p4 = g.p<Params>(an->params);
            float z = fr->aim[2];
            float d = p4->drag;
            const float accel = p4->accel;
            z = fmul(z, f24);
            d = -d;
            const float vy = an->velY;
            float vx = an->velX;
            const float y = fr->aim[1];
            vx = fsub(vx, vy);
            const float scale = g.flt(kSpeedScale);
            d = fmul(d, accel);
            const float pa = fdiv(fmul(an->pitchAngle, 32768.0f), kPi);
            z = fmulF(z, vx);
            d = fmul(d, t.f(0));
            d = fmul(d, y);
            z = faddF(z, d);
            t.set(4, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(toWord(pa)))));
            z = fadd(z, f21);
            z = fdiv(z, accel);
            z = fmul(z, scale);
            f22 = fadd(f22, z);
        }
        callAt(0x013DD6D4u); // iosGetTableSin
        an->vel[1] = fmul(f22, t.f(0));
        angleArg(t, fdiv(fmul(an->pitchAngle, 32768.0f), kPi));
        callAt(0x013DD704u); // iosGetTableCos
        const int32_t state = an->state;
        an->vel[2] = fmul(f22, t.f(0));

        // 6. the aim by the state, the two velocities, +0x30c
        float last;
        if (state == 0 || state == 10)
        {
            const float aim = an->aim;
            const float sum = fadd(fr->aim[3], fr->aim[0]);
            const float a = lt(aim, 0.0f) ? fdiv(-aim, kPi) : fdiv(aim, kPi);
            f21 = fadd(a, f25);
            float p = an->pitch;
            t.set(4, s2 + 0x314u);
            const float s10 = sv[4];
            p = fdiv(p, kHalfPi);
            const float s8 = sv[2];
            t.setF(13, sv[3]);
            last = sv[8];
            t.setF(12, fadd(s8, fmul(p, s10)));
            call(kUpdateVelocity, 0x013DD7ACu);
            const float zs = an->zScale;
            const Params *const p5 = g.p<Params>(an->params);
            t.set(4, s2 + 0x318u);
            t.setF(13, 10.0f);
            float x = fdiv(f22, fmul(p5->speed, zs));
            x = fmulF(x, x);
            t.setF(12, fmul(fmul(f21, x), sum));
            call(kUpdateVelocity, 0x013DD7E4u);
        }
        else
        {
            float p = an->pitch;
            t.set(4, s2 + 0x314u);
            const float s10 = sv[4];
            p = fdiv(p, kHalfPi);
            const float s8 = sv[2];
            t.setF(13, sv[3]);
            f20 = fr->aim[0];
            last = sv[8];
            t.setF(12, fadd(s8, fmul(p, s10)));
            call(kUpdateVelocity, 0x013DD83Cu);
            const float zs = an->zScale;
            const Params *const p5 = g.p<Params>(an->params);
            t.set(4, s2 + 0x318u);
            t.setF(13, 2.0f);
            float x = fdiv(f22, fmul(p5->speed, zs));
            x = fmulF(x, x);
            t.setF(12, fmul(fmul(f25, x), f20));
            call(kUpdateVelocity, 0x013DD874u);
        }
        {
            const float sum = fadd(fadd(an->velX, an->velY), last);
            t.setF(0, sum);
            an->total = sum;
        }

        // the epilogue (f20-f26 were never changed in the thread)
        for (int i = 0; i < 7; ++i)
            t.set64(16 + i, fr->s[i]);
        t.leave(fr->ra, sx(entrySp));
    }
} // namespace animal_steer

SOTC_DECOMP_FUNCTION(0x013DD228u, gamecore_sub_013DD228, animal_steer::steer);
