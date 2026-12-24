// partclock_exact.h (round NB20; round NB53 fork B: C++ on the part's records): ExecObjectAnimation's two part callees
// (obj_anim.cpp calls them through the slot table).
//
// - partClock, manager_sub_01103AE8 (0x1103ae8), the part's clock: a0 the animation part, f12 the time step. With a layout
//   class (the part's own, +0x70, when its +0x124 is set): when the part's +0x367 is set, the geometry is looked for. The
//   part's geometry (+0x130, the class's +0xc0) answering 0 to CheckLegalCollisionGP sends the code to the geometry's
//   object's layout class (GetGeometryPointerObject, GetLayoutClass): its geometry (+0xc0, when that class has +0x124) is the
//   one if CheckLegalCollisionGP answers it. Found: the surface plane's rotation (GetGeometryPointerSurfacePlane,
//   GetDifferencialQuaternionWithNoRegularize between two relocated vectors, into the frame) multiplied into the class's
//   quaternion (+0x13c) and normalised (the VU0 code's operations), its position (+0x134) from the geometry
//   (GetGeometryPointerPosition); none: UpdateLayoutClassParentGeometry with the relocated default vector. Then
//   UpdateLayoutClassSimpleGeometry with the time step.
// - animTimeStep, manager_sub_01107220 (0x1107220), the animation time step: a0 the object (its part at +0x20 when the kind
//   byte +8 is 0xd, else 0), f12 the frame step. The step (30, or the character's frame rate x speed x scale when the layout
//   class has a geometry object, the part's animation +0x32c has bit 8 of +0x14 and the object is a character) is handed to
//   01107090 by the part's state byte +0x364 (2..7, the jump table at 0x1194fd0, read live); state 3 / 4 / 6 after a step
//   that ends the animation (the clock +0x2e0's +0x20): the frame put on the last one, then the end callback (+0x328 +0x14
//   +0x68; v0 1), state 2, or 011034E8. +0x348 (when set) gets the end flag. v0: 1 when the end callback was reached.
//
// Round NB53 fork B: the records are structs (AnimPart, LayoutClass, Geometry, AnimClock, AnimHeader, Character), the values
// host locals. GetGeometryPointerObject (0x11329c0: the geometry's +0x30 kind through its jump table 0x1195700, read live;
// an unknown entry calls the guest function) and GetCharacterClass (0x10c0a70: kind 9 / 0x16 -> +0x90) are plain reads and
// C++ here. Only what a callee or a caller reads is written (tools/nb_abi.py): each callee's IN registers, sp / pc at the
// exit, v0 / f0 where the callers read them. Gone (read by nothing): the frames' saves of s0-s4 / ra / f20 / f21 and the
// s-registers as holders, f1 / f2 / f12 / at / v1 temporaries, vf11-vf16 / ACC / Q / the VU0 status of the quaternion
// product. The step's jump-table entry that is none of the three cases still jumps there (PS2_JUMP_GUEST) with the
// registers and the frame the MIPS has at that point (enterUnknown below).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef PARTCLOCK_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace partclock_exact
{
#ifdef PARTCLOCK_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    using f32 = float __attribute__((may_alias));
    using u32 = uint32_t __attribute__((may_alias));
    using s32 = int32_t __attribute__((may_alias));
    using s16 = int16_t __attribute__((may_alias));
    using u8 = uint8_t __attribute__((may_alias));
    using u64 = uint64_t __attribute__((may_alias));
    using s8 = int8_t __attribute__((may_alias));

    // ---- the records -------------------------------------------------------------------------------------------------
    struct Geometry // a collision geometry (embedded in a layout class at +0xc0)
    {
        u32 object; // +0 the geometry's object (GetGeometryPointerObject's answer for the object kinds)
        u32 w04[11];
        s32 kind;   // +0x30 (1..10: the jump table at 0x1195700)
    };
    struct LayoutClass
    {
        uint8_t pad000[0xC0];
        Geometry geometry; // +0xc0
        uint8_t pad0f4[0x124 - 0xF4];
        u32 hasGeometry;   // +0x124
        u32 w128, w12c, w130;
        u32 position;      // +0x134 -> the position GetGeometryPointerPosition fills
        u32 w138;
        u32 quaternion;    // +0x13c -> the rotation (16 bytes)
    };
    static_assert(offsetof(LayoutClass, geometry) == 0xC0 && offsetof(LayoutClass, hasGeometry) == 0x124 &&
                      offsetof(LayoutClass, position) == 0x134 && offsetof(LayoutClass, quaternion) == 0x13C,
                  "LayoutClass");
    struct AnimClock // the part's animation clock (+0x2e0)
    {
        u32 w00, w04;
        u32 frame;     // +8 (float bits)
        u32 prevFrame; // +0xc
        u32 w10[4];
        u32 ended;     // +0x20
    };
    static_assert(offsetof(AnimClock, frame) == 8 && offsetof(AnimClock, ended) == 0x20, "AnimClock");
    struct AnimHeader // the part's animation records (+0x328 / +0x32c / +0x334)
    {
        u32 w00;
        s16 frames;   // +4 (+0x334's: the frame count)
        uint8_t pad06[0x0E];
        u32 info;     // +0x14 (+0x32c's: flags, bit 8 the character's rate; +0x328's: -> the callbacks, +0x68 the end one)
    };
    static_assert(offsetof(AnimHeader, frames) == 4 && offsetof(AnimHeader, info) == 0x14, "AnimHeader");
    struct AnimPart // an animated object's part (object + 0x20)
    {
        uint8_t pad000[0x70];
        LayoutClass layout;  // +0x70 (its geometry at +0x130)
        uint8_t pad1b0[0x2E0 - 0x1B0];
        AnimClock clock;     // +0x2e0
        uint8_t pad304[0x328 - 0x304];
        u32 anim;            // +0x328 -> AnimHeader
        u32 rateAnim;        // +0x32c -> AnimHeader
        u32 w330;
        u32 frameAnim;       // +0x334 -> AnimHeader
        uint8_t pad338[0x10];
        u32 endFlag;         // +0x348 -> a word (0: none)
        uint8_t pad34c[0x364 - 0x34C];
        s8 state;            // +0x364
        u8 b365, b366;
        s8 useGeometry;      // +0x367
    };
    static_assert(offsetof(AnimPart, layout) == 0x70 && offsetof(AnimPart, clock) == 0x2E0 && offsetof(AnimPart, anim) == 0x328 &&
                      offsetof(AnimPart, frameAnim) == 0x334 && offsetof(AnimPart, endFlag) == 0x348 &&
                      offsetof(AnimPart, state) == 0x364 && offsetof(AnimPart, useGeometry) == 0x367,
                  "AnimPart");
    struct Character // a character's class (its object + 0x90)
    {
        uint8_t pad000[0x1C0];
        u32 rate;        // +0x1c0 -> its frame-rate record (+0x5c the rate), 0: none
        uint8_t pad1c4[0x18];
        f32 scale;       // +0x1dc
        uint8_t pad1e0[0x374 - 0x1E0];
        f32 rateDefault; // +0x374
        uint8_t pad378[0x524 - 0x378];
        f32 speed;       // +0x524
    };
    static_assert(offsetof(Character, rate) == 0x1C0 && offsetof(Character, scale) == 0x1DC && offsetof(Character, rateDefault) == 0x374 &&
                      offsetof(Character, speed) == 0x524,
                  "Character");

    // ---- the guest functions and words -------------------------------------------------------------------------------
    enum : uint32_t
    {
        kCheckLegalGP = 0x01132D58u, kGeometryObject = 0x011329C0u, kGetLayoutClass = 0x010F1A20u,
        kSurfacePlane = 0x01132850u, kGeometryPosition = 0x01131D80u, kParentGeometry = 0x010F22B8u,
        kSimpleGeometry = 0x010EED58u, kStepFrames = 0x01107090u, kEndAnimation = 0x011034E8u,
        kDiffQuatJal = 0x01103B84u,                             // jal GetDifferencialQuaternionWithNoRegularize (boot ELF, relocated)
        kA1Hi = 0x01103B60u, kA1Lo = 0x01103BFCu, kA2Hi = 0x01103B6Cu, kA2Lo = 0x01103B78u, kA3Hi = 0x01103B70u,
        kA3Lo = 0x01103B7Cu,                                    // the relocated lui / addiu pairs of 01103AE8
        kGeometryTable = 0x01195700u, kGeometryWord = 0x011329F0u, kGeometryNone = 0x011329F8u,
        kStateTable = 0x01194FD0u, kStateStep = 0x01107340u, kStateStepEnd = 0x01107358u, kStateFlag = 0x011073E0u,
        kThirty = 0x41F00000u, // 30.0f
    };

    struct G
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        uint32_t sp; // the frame (sp - 0x40: the callees' sp)

        template <class T> T &ram(uint32_t a) const { return *reinterpret_cast<T *>(rdram + (a & PS2_RAM_MASK)); }
        uint32_t word(uint32_t a) const { return ram<u32>(a); }
        static uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

        // a jal: a0 (64 bits) set, the callee run; v0 its answer (64 bits)
        uint64_t call(uint32_t target, uint32_t ra) const
        {
            callGuest(rdram, ctx, runtime, target, ra, sp);
            return GPR_U64(ctx, 2);
        }
        uint64_t call(uint32_t target, uint32_t ra, uint64_t a0) const
        {
            SET_GPR_U64(ctx, 4, a0);
            return call(target, ra);
        }

        // GetGeometryPointerObject (0x11329c0) as its MIPS: the kind (+0x30) 1..10 through the jump table (read live: the
        // object word, or 0); an entry that is neither runs the guest function (it jumps there with nothing else done).
        uint64_t geometryObject(uint32_t geometry, uint32_t ra, bool *guest = nullptr) const // (guest: the step's call; at as it set it)
        {
            const uint32_t k = static_cast<uint32_t>(ram<Geometry>(geometry).kind) - 1u;
            if (k >= 10u)
                return 0u;
            const uint32_t to = word(kGeometryTable + 4u * k);
            if (to == kGeometryWord)
                return sx(ram<Geometry>(geometry).object);
            if (to == kGeometryNone)
                return 0u;
            if (guest)
            {
                *guest = true;
                SET_GPR_U64(ctx, 1, sx(kThirty));
            }
            return call(kGeometryObject, ra, sx(geometry));
        }
        // GetCharacterClass (0x10c0a70): object kinds 9 and 0x16 are characters (their class at +0x90), else 0.
        uint32_t characterClass(uint32_t object) const
        {
            const uint8_t kind = ram<u8>(object + 8u);
            return kind == 9u || kind == 0x16u ? object + 0x90u : 0u;
        }
    };

    // The class's quaternion q (at its +0x13c) x the frame's r, normalised, as the VU0 code (vmul / vaddy / vaddz / vsubx,
    // vmulw, vopmula / vopmsub, vadd; then the store, the sum of squares and vrsqrt with vf0.w = 1) with its clamps.
    inline void rotateQuaternion(G &g, uint32_t quat)
    {
        __m128i rRaw, qRaw;
        std::memcpy(&rRaw, g.rdram + (g.sp & PS2_RAM_MASK & ~0xFu), 16);
        std::memcpy(&qRaw, g.rdram + (quat & PS2_RAM_MASK & ~0xFu), 16);
        const __m128 r = _mm_castsi128_ps(rRaw), q = _mm_castsi128_ps(qRaw);
        const __m128 wMask = _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0)), xMask = _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1));
        const __m128 xyzMask = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
        // w: rw qw - (rx qx + ry qy + rz qz)
        __m128 d = PS2_VMUL(r, q);
        __m128 x = _mm_blendv_ps(d, PS2_VADD_K(1, 1, d, _mm_shuffle_ps(d, d, _MM_SHUFFLE(1, 1, 1, 1))), xMask);
        x = _mm_blendv_ps(x, PS2_VADD_K(1, 1, x, _mm_shuffle_ps(x, x, _MM_SHUFFLE(2, 2, 2, 2))), xMask);
        __m128 out = _mm_blendv_ps(x, PS2_VSUB_K(1, 1, x, _mm_shuffle_ps(x, x, _MM_SHUFFLE(0, 0, 0, 0))), wMask);
        // xyz: q.xyz rw + r.xyz qw + (q.yzx r.zxy - r.yzx q.zxy)
        const __m128 a = PS2_VMUL(q, _mm_shuffle_ps(r, r, _MM_SHUFFLE(3, 3, 3, 3)));
        const __m128 b = PS2_VMUL(r, _mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 3, 3, 3)));
        const __m128 acc = PS2_VMUL(_mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 0, 2, 1)), _mm_shuffle_ps(r, r, _MM_SHUFFLE(3, 1, 0, 2)));
        const __m128 c = PS2_VSUB_K(1, 1, acc, PS2_VMUL(_mm_shuffle_ps(r, r, _MM_SHUFFLE(3, 0, 2, 1)), _mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 1, 0, 2))));
        out = _mm_blendv_ps(out, PS2_VADD_K(1, 1, a, b), xyzMask);
        out = _mm_blendv_ps(out, PS2_VADD_K(1, 1, out, c), xyzMask);
        // normalised: the four lanes x 1 / sqrt(x^2 + y^2 + z^2 + w^2)
        __m128 s = PS2_VMUL(out, out);
        s = _mm_blendv_ps(s, PS2_VADD_K(1, 1, s, _mm_shuffle_ps(s, s, _MM_SHUFFLE(1, 1, 1, 1))), xMask);
        s = _mm_blendv_ps(s, PS2_VADD_K(1, 1, s, _mm_shuffle_ps(s, s, _MM_SHUFFLE(2, 2, 2, 2))), xMask);
        s = _mm_blendv_ps(s, PS2_VADD_K(1, 1, s, _mm_shuffle_ps(s, s, _MM_SHUFFLE(3, 3, 3, 3))), xMask);
        uint16_t status = 0;
        const float inv = ps2VuRsqrt(status, 1.0f, _mm_cvtss_f32(s));
        const __m128 n = PS2_VMUL(out, _mm_set1_ps(inv));
        std::memcpy(g.rdram + (quat & PS2_RAM_MASK & ~0xFu), &n, 16);
    }

    // manager_sub_01103AE8 (0x1103ae8): the part's clock.
    inline void partClock(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t ra = GPR_U32(ctx, 31), sp0 = GPR_U32(ctx, 29);
        const uint32_t part = GPR_U32(ctx, 4);
        G g{rdram, ctx, runtime, sp0 - 0x40u};
        AnimPart &p = g.ram<AnimPart>(part);
        if (p.layout.hasGeometry != 0u)
        {
            const float step = ctx->f[12];
            const uint32_t layout = part + 0x70u;
            // the geometry: the part's own answering 0 -> its object's layout class's, when that one answers
            uint32_t found = 0u;
            if (p.useGeometry != 0)
            {
                const uint32_t own = part + 0x130u;
                if (g.call(kCheckLegalGP, 0x01103B28u, G::sx(own)) == 0u)
                {
                    const uint64_t object = g.geometryObject(own, 0x01103B38u);
                    const uint32_t cls = static_cast<uint32_t>(g.call(kGetLayoutClass, 0x01103B40u, object));
                    const bool has = g.ram<LayoutClass>(cls).hasGeometry != 0u;
                    const uint32_t other = cls + 0xC0u;
                    if (has && g.call(kCheckLegalGP, 0x01103B58u, G::sx(other)) != 0u)
                        found = other;
                }
            }
            const uint32_t vecHi = (g.word(kA1Hi) & 0xFFFFu) << 16;
            auto lo = [&](uint32_t site) { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(g.word(site) & 0xFFFFu))); };
            if (found != 0u)
            {
                // the surface plane's rotation into the frame (sp), multiplied into the class's quaternion
                const uint64_t plane = g.call(kSurfacePlane, 0x01103B6Cu, G::sx(found));
                SET_GPR_U64(ctx, 5, plane);
                SET_GPR_S32(ctx, 6, static_cast<int32_t>(((g.word(kA2Hi) & 0xFFFFu) << 16) + lo(kA2Lo)));
                SET_GPR_S32(ctx, 7, static_cast<int32_t>(((g.word(kA3Hi) & 0xFFFFu) << 16) + lo(kA3Lo)));
                const uint32_t quat = p.layout.quaternion;
                g.call((g.word(kDiffQuatJal) & 0x3FFFFFFu) << 2, 0x01103B8Cu, G::sx(g.sp));
                rotateQuaternion(g, quat);
                SET_GPR_U64(ctx, 5, G::sx(found));
                g.call(kGeometryPosition, 0x01103BF0u, G::sx(p.layout.position));
            }
            else
            {
                const uint64_t vec = G::sx(vecHi + lo(kA1Lo));
                SET_GPR_U64(ctx, 5, vec);
                SET_GPR_U64(ctx, 6, vec);
                g.call(kParentGeometry, 0x01103C08u, G::sx(layout));
            }
            ctx->f[12] = step;
            g.call(kSimpleGeometry, 0x01103C14u, G::sx(layout));
            SET_GPR_S32(ctx, 29, static_cast<int32_t>(sp0));
        }
        ctx->pc = ra;
    }

    // The MIPS's state at the step's jump-table jump to an unknown entry (0x1107334): the frame's saves, s0-s4, f20 / f21,
    // the temporaries as the code leaves them; then the jump. Never on the shipped tables (the three cases above).
    struct StepFrame // 0x40 below the caller's sp
    {
        u64 s[5];          // s0-s4
        u64 ra;            // +0x28
        u32 f20, pad34;    // +0x30
        u32 f21, pad3c;    // +0x38
    };
    static_assert(sizeof(StepFrame) == 0x40 && offsetof(StepFrame, ra) == 0x28 && offsetof(StepFrame, f21) == 0x38, "StepFrame");
    struct StepState
    {
        uint32_t part, anim, lastRa, a1, frame;
        uint64_t object, ra;
        __m128i s0In;
        float step, frameStep, f1, f2, f12;
        bool character, charRegs, kind16, at30;
    };
    [[gnu::cold, gnu::noinline]] inline void enterUnknown(G &g, const StepState &st, uint32_t index, uint32_t to)
    {
        R5900Context *const ctx = g.ctx;
        uint8_t *const rdram = g.rdram;
        PS2Runtime *const runtime = g.runtime;
        const uint32_t sp = g.sp;
        StepFrame &fr = g.ram<StepFrame>(sp);
        for (int r = 0; r < 5; ++r)
            fr.s[r] = GPR_U64(ctx, 16 + r);
        fr.ra = st.ra;
        std::memcpy(&fr.f20, &ctx->f[20], 4);
        std::memcpy(&fr.f21, &ctx->f[21], 4);
        ctx->r[16] = st.s0In;
        SET_GPR_U64(ctx, 16, G::sx(st.part));
        SET_GPR_U64(ctx, 17, st.object);
        SET_GPR_U64(ctx, 18, G::sx(st.part + 0x2E0u));
        SET_GPR_U64(ctx, 19, G::sx(st.anim));
        SET_GPR_U64(ctx, 20, 0u);
        if (st.at30)
            SET_GPR_U64(ctx, 1, G::sx(kThirty));
        if (st.kind16)
            ctx->r[2] = ctx->r[5]; // (GetCharacterClass's movz v0, a1: all 128 bits; the low half set below)
        SET_GPR_U64(ctx, 2, G::sx(index << 2));
        SET_GPR_U64(ctx, 3, G::sx(to));
        SET_GPR_U64(ctx, 4, st.object);
        SET_GPR_U64(ctx, 29, G::sx(sp));
        if (st.lastRa != 0u)
            SET_GPR_U64(ctx, 31, G::sx(st.lastRa));
        if (st.character)
            SET_GPR_U64(ctx, 5, G::sx(st.a1));
        if (st.charRegs)
        {
            ctx->f[1] = st.f1;
            ctx->f[2] = st.f2;
            ctx->f[12] = st.f12;
        }
        std::memcpy(&ctx->f[0], &st.frame, 4);
        ctx->f[20] = st.step;
        ctx->f[21] = st.frameStep;
        ctx->pc = to;
        PS2_JUMP_GUEST(to);
    }

    // manager_sub_01107220 (0x1107220): the animation time step.
    inline void animTimeStep(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t ra64 = GPR_U64(ctx, 31), object = GPR_U64(ctx, 4);
        const uint32_t ra = static_cast<uint32_t>(ra64), sp0 = GPR_U32(ctx, 29);
        const uint32_t obj = static_cast<uint32_t>(object);
        G g{rdram, ctx, runtime, sp0 - 0x40u};
        const bool isPart = g.ram<u8>(obj + 8u) == 0xDu;
        const uint32_t part = isPart ? obj + 0x20u : 0u;
        const __m128i s0In = isPart ? ctx->r[3] : ctx->r[16]; // (only for enterUnknown: movz s0, v1 copies all 128 bits)
        AnimPart &p = g.ram<AnimPart>(part);
        const uint32_t anim = p.anim;
        const float frameStep = ctx->f[12];

        // the step: 30, or the character's rate x speed x scale
        const uint32_t cls = static_cast<uint32_t>(g.call(kGetLayoutClass, 0x01107274u));
        uint32_t lastRa = 0u, a1 = 0u; // (enterUnknown: ra as a jal of an inlined leaf left it, 0: as ctx holds it)
        float step = 30.0f, f1 = 0.0f, f2 = 0.0f, f12 = 0.0f;
        bool character = false, charRegs = false, kind16 = false, at30 = true; // (at: 30.0f's lui, unless a guest call came after)
        uint64_t geomObject = 0u;
        if (g.ram<LayoutClass>(cls).hasGeometry != 0u)
        {
            bool guest = false;
            geomObject = g.geometryObject(cls + 0xC0u, 0x0110728Cu, &guest);
            lastRa = guest ? 0u : 0x0110728Cu;
            at30 = !guest;
        }
        if (geomObject != 0u && (g.ram<AnimHeader>(p.rateAnim).info >> 8 & 1u) != 0u)
        {
            const uint32_t chr = g.characterClass(static_cast<uint32_t>(geomObject));
            character = true;
            kind16 = g.ram<u8>(static_cast<uint32_t>(geomObject) + 8u) == 0x16u;
            lastRa = 0x011072C4u;
            a1 = static_cast<uint32_t>(geomObject) + 0x90u;
            if (chr != 0u)
            {
                charRegs = true;
                const Character &c = g.ram<Character>(chr);
                f12 = c.speed;
                f2 = c.scale;
                float f0;
                if (c.rate != 0u)
                {
                    f0 = static_cast<float>(g.ram<s32>(c.rate + 0x5Cu));
                    f1 = c.rateDefault;
                }
                else
                {
                    f0 = c.rateDefault;
                    f1 = 30.0f;
                    at30 = true;
                }
                step = FPU_MUL_S(FPU_MUL_S(FPU_MUL_S(f0, f1), f2), f12);
            }
        }
        AnimClock &clock = p.clock;
        const uint32_t frame = clock.frame;
        clock.prevFrame = frame;

        // the state byte through the jump table (read live)
        const uint32_t index = static_cast<uint32_t>(static_cast<int32_t>(p.state)) - 2u;
        uint32_t to = kStateStep;
        if (index < 6u)
        {
            to = g.word(kStateTable + 4u * index);
            if (to != kStateStep && to != kStateStepEnd && to != kStateFlag)
                return enterUnknown(g, {part, anim, lastRa, a1, frame, object, ra64, s0In, step, frameStep, f1, f2, f12, character, charRegs, kind16, at30}, index, to);
        }
        uint32_t result = 0u;
        if (to == kStateFlag)
            std::memcpy(&ctx->f[0], &frame, 4);
        else
        {
            ctx->f[12] = step;
            ctx->f[13] = frameStep;
            g.call(kStepFrames, to == kStateStep ? 0x01107350u : 0x01107368u, object);
            if (to == kStateStepEnd && clock.ended != 0u)
            {
                // the animation's end: the frame on the last one, then by the state
                const float last = static_cast<float>(static_cast<int32_t>(g.ram<AnimHeader>(p.frameAnim).frames) - 1);
                ctx->f[0] = last;
                std::memcpy(&clock.frame, &last, 4);
                std::memcpy(&clock.prevFrame, &last, 4);
                const int32_t state = p.state;
                if (state == 3)
                {
                    result = 1u;
                    const uint32_t callback = g.word(g.ram<AnimHeader>(anim).info + 0x68u);
                    if (callback != 0u)
                        g.call(callback, 0x011073C8u, object);
                }
                else if (state == 4)
                    p.state = 2;
                else
                    g.call(kEndAnimation, 0x011073E0u, object);
            }
        }
        const uint32_t flag = p.endFlag;
        if (flag != 0u)
            g.ram<u32>(flag) = clock.ended;
        SET_GPR_U64(ctx, 2, result);
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(sp0));
        ctx->pc = ra;
    }
}
