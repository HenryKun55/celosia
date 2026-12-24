// Round NB40 (docs/decomp_nb40.md): manager_sub_010D1A10 (a0 the motion request's out record, a1 the character object, f12
// the speed) as host C++ on the character class's motion fields. It replaces decomp_hot43b.cpp's round 43 motionStep
// (deleted there).
//
//   The character class (GetCharacterClass(a1), a guest call): its motion record (+0x1c0, 0x40 bytes) is copied into the
//   frame (sp - 0xb0, the code's unaligned doubleword pairs) and back at the end. The request flag (+0xc40) set: the
//   requested motion (+0xc44) becomes the current one (+0x430) and the frame's +0x18 word its start (+0x434) when it
//   changed; clear: +0x430 = 0. With a motion handle (the record's +0): the frame time (GetMotionFrame, a guest call: a0
//   the frame's +8, a1 its +0x18, a2 the handle's +0x50, f12 the speed product, f13 the caller's f12) with the speed product
//   handle +0x5c (an int) x class +0x374 x record +0x1c x class +0x524 x (handle +0x3c when the class's +0x362 is set and
//   handle +0x40 < class +0x10cc, else 1) x record +0x28, x 1/30 into class +0x6b0; its v0 into the frame's +0x20 (no
//   handle: 1). Then the out record (+0 the request or 0, +8 0) and the two matchers: 010CF210 (the request set: +0 / +4 the
//   request's words; t0 its fifth argument, the request's first word) and 010D01A8 (the first not tried or matched nothing;
//   not after a negative answer). v0 the frame copy's +0x30 doubleword; the request flag cleared.
//
// What stays guest-shaped, and why: the callees are guest functions (the frame, ra and sp as the code gives them; the
// registers they read: a0-a3, t0, v0 / v1 (010CF210's), f0-f5 / f12 / f13 and fcr31's condition bit as the code leaves
// them before GetMotionFrame); the frame's slots (the matchers read the record's copy there).
// Memory: the character class, its handle, the frame and the out record are main RAM.
// Proof: tools/nb40_hot43b_check.py (the old body against this, docs/decomp_nb40.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace motion_step
{
    using namespace host_kit;

    constexpr uint32_t kGetCharacterClass = 0x010C0A70u, kGetMotionFrame = 0x010B6B90u;
    constexpr uint32_t kMatchRequest = 0x010CF210u, kMatchDefault = 0x010D01A8u;

    // The character class's motion fields (GetCharacterClass's answer).
    struct MotionClass
    {
        uint8_t pad0[0x1C0];
        uint8_t record[0x40]; // +0x1c0 the motion record (+0 the handle, +8 the frame time, +0x1c / +0x28 rates)
        uint8_t pad200[0x362 - 0x200];
        int8_t handleRate;    // +0x362 the handle's own rate applies (until +0x10cc)
        uint8_t pad363[0x374 - 0x363];
        float speed;          // +0x374
        uint8_t pad378[0x430 - 0x378];
        uint32_t current;     // +0x430 the requested motion in force
        uint32_t currentFrom; // +0x434 its start
        uint8_t pad438[0x524 - 0x438];
        float rate;           // +0x524
        uint8_t pad528[0x6B0 - 0x528];
        float frameTime;      // +0x6b0
        uint8_t pad6b4[0xC40 - 0x6B4];
        int8_t requestOn;     // +0xc40
        uint8_t padc41[3];
        uint32_t request[2];  // +0xc44 the request's two words
        uint8_t padc4c[0x10CC - 0xC4C];
        float rateUntil;      // +0x10cc
    };
    static_assert(offsetof(MotionClass, handleRate) == 0x362 && offsetof(MotionClass, speed) == 0x374 && offsetof(MotionClass, current) == 0x430 &&
                      offsetof(MotionClass, rate) == 0x524 && offsetof(MotionClass, frameTime) == 0x6B0 && offsetof(MotionClass, requestOn) == 0xC40 &&
                      offsetof(MotionClass, request) == 0xC44 && offsetof(MotionClass, rateUntil) == 0x10CC,
                  "MotionClass");
    struct MotionRecord // the record (and its copy in the frame)
    {
        uint32_t handle;
        uint32_t pad4;
        uint32_t time; // +8
        uint8_t padc[0x1C - 0xC];
        float rate; // +0x1c
        uint8_t pad20[8];
        float scale; // +0x28
        uint8_t pad2c[0x14];
    };
    static_assert(sizeof(MotionRecord) == 0x40 && offsetof(MotionRecord, rate) == 0x1C && offsetof(MotionRecord, scale) == 0x28, "MotionRecord");
    struct MotionHandle
    {
        uint8_t pad0[0x3C];
        float rate;      // +0x3c
        float at;        // +0x40
        uint8_t pad44[0x5C - 0x44];
        int32_t frames;  // +0x5c
    };
    static_assert(offsetof(MotionHandle, rate) == 0x3C && offsetof(MotionHandle, frames) == 0x5C, "MotionHandle");
    struct StepFrame // 0xb0 below the caller's sp
    {
        MotionRecord copy; // +0x00 (the record's copy; +0xc the time, +0x18 a1, +0x20 the frame result, +0x30 v0)
        uint32_t request[2]; // +0x40
    };
    static_assert(offsetof(StepFrame, request) == 0x40, "StepFrame");
    struct RequestOut // a0
    {
        uint32_t first, second, zero;
    };

    // 0x40 bytes, a doubleword at a time (the code's ldl / ldr and sdl / sdr pairs: unaligned doublewords)
    inline void copy40(const Block &g, uint32_t dst, uint32_t src)
    {
        for (uint32_t i = 0; i < 0x40u; i += 8u)
        {
            uint64_t v;
            std::memcpy(&v, g.p<uint8_t>(src + i), 8);
            std::memcpy(g.p<uint8_t>(dst + i), &v, 8);
        }
    }

    void step(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xB0u;
        const uint64_t s3 = t.get(4);
        const uint32_t outAt = static_cast<uint32_t>(s3);
        const float speed = t.f(12); // f20 in the code

        t.set64(4, t.get(5));
        t.call(kGetCharacterClass, 0x010D1A50u, sp);
        const uint64_t s0 = t.get(2);
        const uint32_t clsAt = static_cast<uint32_t>(s0), recordAt = clsAt + 0x1C0u;
        MotionClass *const cls = g.p<MotionClass>(clsAt);
        StepFrame *const fr = g.p<StepFrame>(sp);
        copy40(g, sp, recordAt);

        if (cls->requestOn == 0)
            cls->current = 0u;
        else if (cls->request[0] != cls->current)
        {
            cls->current = cls->request[0];
            cls->currentFrom = g.word(sp + 0x18u);
        }
        const MotionRecord *const rec = g.p<MotionRecord>(recordAt);
        const uint32_t handleAt = rec->handle;

        if (handleAt == 0u)
            g.word(sp + 0x20u, 1u);
        else
        {
            const MotionHandle *const h = g.p<MotionHandle>(handleAt);
            float f5 = 1.0f;
            if (cls->handleRate != 0)
            {
                const bool before = lt(h->at, cls->rateUntil);
                c->fcr31 = before ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
                if (before)
                    f5 = h->rate;
            }
            const float f0 = cls->speed, f4 = rec->rate, f2 = cls->rate, f3 = rec->scale;
            float f12 = toFloat(h->frames);
            f12 = fmul(f12, f0);
            f12 = fmul(f12, f4);
            f12 = fmul(f12, f2);
            f12 = fmul(f12, f5);
            f12 = fmul(f12, f3);
            const float f1 = fmul(f12, fromBits(0x3D088888u)); // 1 / 30
            cls->frameTime = f1;
            const uint32_t time = rec->time;
            g.word(sp + 0xCu, time);
            t.setF(0, fromBits(time));
            t.setF(1, f1);
            t.setF(2, f2);
            t.setF(3, f3);
            t.setF(4, f4);
            t.setF(5, f5);
            t.setF(12, f12);
            t.setF(13, speed);
            t.set(4, sp + 0x8u);
            t.set(5, sp + 0x18u);
            t.set(6, handleAt + 0x50u);
            t.call(kGetMotionFrame, 0x010D1B98u, sp);
            g.word(sp + 0x20u, t.get32(2));
        }

        const bool request = cls->requestOn != 0;
        const uint32_t requestA = cls->request[0], requestB = cls->request[1];
        RequestOut *const out = g.p<RequestOut>(outAt);
        out->first = request ? requestA : 0u;
        fr->request[1] = requestB;
        fr->request[0] = requestA;
        out->zero = 0u;
        const uint32_t s5 = fr->copy.handle;
        bool tryDefault = true;
        if (request)
        {
            const uint32_t first = fr->request[0], second = fr->request[1];
            out->first = first;
            out->second = second;
            t.set(8, first); // 010CF210's fifth argument
            t.set(2, second);
            t.set(3, requestB);
            t.set64(4, s3);
            t.set64(5, s0);
            t.set(6, sp);
            t.set(7, s5);
            t.call(kMatchRequest, 0x010D1C1Cu, sp);
            tryDefault = t.get(2) == 0u; // (negative: no default; not 0: matched)
        }
        if (tryDefault)
        {
            t.set64(4, s3);
            t.set64(5, s0);
            t.set(6, sp);
            t.set(7, s5);
            t.call(kMatchDefault, 0x010D1C50u, sp);
        }

        copy40(g, recordAt, sp);
        uint64_t v0;
        std::memcpy(&v0, g.p<uint8_t>(sp + 0x30u), 8);
        t.set64(2, v0);
        cls->requestOn = 0;
        t.leave(ra, entrySp);
    }
} // namespace motion_step

SOTC_DECOMP_FUNCTION(0x010D1A10u, manager_sub_010D1A10, motion_step::step);
