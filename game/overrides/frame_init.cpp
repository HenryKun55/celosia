// Round NB38 (docs/decomp_nb38.md): graphFrameInit (0x108fbe8), the frame's graphics reset, as host C++. It replaces round
// 48's body in decomp_hot48b.cpp (deleted).
//
//   f12 the frame time. Nothing when the "graphics on" word is 0. Else effectReset, the time kept (the frame time word) and
//   added to the clock, texReset, glReset, windowSetMouseStatus, resetMicroCodeManager; then for every display list layer
//   (iosDlGetLayerNum, asked again each round) iosDlPushLayer(layer), iosDlChainTailCurrent(the chain tails + 0xb0 x
//   iosDlGetWorkBufId()), iosDlPopLayer. The ios* jal sites are relocated (read from the code).
//
// Host data: the graphics globals and the frame are C++ views.
//
// What stays guest-shaped, and why (every callee is a guest function):
//   - the frame (0x20 bytes below sp): the saves of s0, s1, ra and f20 as the MIPS writes them (reloaded from there at the
//     exit);
//   - the registers as the code leaves them at each call: s0 the layer, s1 the chain tails, f20 the frame time, f12 (texReset
//     reads it), a0 (the layer / the tail / texReset's 1), v0 / v1 as the code's lui / addiu / slt leave them; ra / sp of
//     each call.
// The FPU add of the clock is the PS2 adder's (host_kit::fadd).
// Proof: tools/nb38_hot48b_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace frame_init
{
    using namespace host_kit;

    struct Globals // at 0x0118B74C ..
    {
        uint32_t on;          // +0x000 (0x0118B74C)
        uint8_t pad0[0x174u - 4u];
        float frameTime;      // +0x174 (0x0118B8C0)
        uint8_t pad1[0x30u];
        float clock;          // +0x1a8 (0x0118B8F4)
    };
    static_assert(offsetof(Globals, frameTime) == 0x174u && offsetof(Globals, clock) == 0x1A8u, "globals");
    constexpr uint32_t kGlobals = 0x0118B74Cu, kChainTails = 0x0118B760u;
    constexpr uint32_t kEffectReset = 0x01088B20u, kTexReset = 0x010AB2A0u, kGlReset = 0x0108E2B8u;
    constexpr uint32_t kWindowSetMouseStatus = 0x011532D0u, kResetMicroCodeManager = 0x01114C30u;
    constexpr uint32_t kSitePush = 0x0108FC60u, kSiteWorkBuf = 0x0108FC68u, kSiteChainTail = 0x0108FC84u;
    constexpr uint32_t kSitePop = 0x0108FC8Cu, kSiteLayerNum = 0x0108FC94u;

    struct Frame
    {
        uint64_t s0, s1, ra;
        float f20, pad;
    };
    static_assert(sizeof(Frame) == 0x20, "frame");

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        Globals *const gl = g.p<Globals>(kGlobals);
        const uint64_t ra = t.get(31);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x20u;
        Frame *const fr = g.p<Frame>(sp);
        t.set(3, 0x01190000u);
        const uint32_t on = gl->on;
        t.set(2, on);
        fr->f20 = t.f(20);
        const float time = t.f(12);
        t.setF(20, time);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->ra = ra;
        if (on != 0u)
        {
            auto call = [&](uint32_t target, uint32_t ret) { t.call(target, ret, sp); };
            t.set64(16, 0u); // s0: the layer
            call(kEffectReset, 0x0108FC14u);
            t.set(3, 0x01190000u);
            t.set(2, 0x0118B8D0u);
            t.setF(12, time);
            t.set(4, 1u);
            gl->frameTime = time;
            const float clock = fadd(gl->clock, time);
            t.setF(0, clock);
            gl->clock = clock;
            call(kTexReset, 0x0108FC3Cu);
            call(kGlReset, 0x0108FC44u);
            call(kWindowSetMouseStatus, 0x0108FC4Cu);
            call(kResetMicroCodeManager, 0x0108FC54u);
            t.set(2, 0x01190000u);
            t.set(17, kChainTails); // s1
            for (;;)
            {
                call(t.jal(kSiteLayerNum), 0x0108FC9Cu); // iosDlGetLayerNum
                t.set64(4, t.get(16));
                const bool more = static_cast<int64_t>(t.get(16)) < static_cast<int64_t>(t.get(2));
                t.set64(2, more ? 1u : 0u);
                t.set(16, t.get32(16) + 1u);
                if (!more)
                    break;
                call(t.jal(kSitePush), 0x0108FC68u);    // iosDlPushLayer(layer)
                call(t.jal(kSiteWorkBuf), 0x0108FC70u); // iosDlGetWorkBufId
                t.set(4, t.get32(2) * 0xB0u + t.get32(17));
                call(t.jal(kSiteChainTail), 0x0108FC8Cu); // iosDlChainTailCurrent
                call(t.jal(kSitePop), 0x0108FC94u);       // iosDlPopLayer
            }
        }
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(31, fr->ra);
        t.setF(20, fr->f20);
        t.set(29, sp0);
        c->pc = t.get32(31);
    }
} // namespace frame_init

SOTC_DECOMP_FUNCTION(0x0108FBE8u, graphFrameInit, frame_init::run);
