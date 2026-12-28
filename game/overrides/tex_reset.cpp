// Round NB41 (docs/decomp_nb41.md): texReset (0x10ab2a0, graphFrameInit's every frame, a0 = 1) as host C++. It replaces
// decomp_texframe.cpp (round 48's body and round 49's fast one, the release's).
//
// The LOD scale (*0x118c180 = the camera's +0xc / 500, when iosgluGetCameraContext gives one), the two per-slot arrays at
// *0x1215e44 / *0x1215e48 cleared for *0x1215e4c slots, vramReset, then every node of the texture list (*0x118c184, +0xc
// next): its texture's record (+4 -> +0x28 -> +0x20 -> +0xc) +0x10..+0x1c zeroed and, with a0 set, texAnim (0x10a9ea8) on
// the texture with f12 the caller's f12. With a0 set the texAnim calls are done one of three ways:
//   - f12 == 0 and the table's texAnim is its native: every call would be texAnim's first return (nothing written), so only
//     the records are zeroed;
//   - else the offload thread's (decomp_tex64.cpp: post) when it takes the loop;
//   - else here, a guest call a node.
// A node, pointer or slot array outside main RAM (or one reaching the three slot words) goes to the recompiled code before
// anything is written (checked up front, round 49's one compare a check).
//
// iosgluGetCameraContext, vramReset and texAnim are guest calls from the original's frame (sp - 0x20) with its return
// addresses; texAnim's a0 / f12 as the original sets them. Not kept: the original's scratch registers (at / v0 / v1 / a1..t0's
// lower halves / f0 / f1 / f6) and the FPU divide's flags in fcr31: no callee reads them (nb_abi's IN sets:
// tools/nb32kit/abi_q.py: the camera / vramReset sp, texAnim a0 / t0's upper half / f12), and texReset's callers read none
// (their reads: vf18 only); no code reads fcr31's flags (tools/nb32kit/cfc1scan.py). ra / sp come back as the original's
// epilogue leaves them (its 32-bit loads).
// Proof: tools/nb41_texreset_check.py (the old body against this).
#include "host_kit.h"
#include "runtime/ps2_diag.h"

#include <cstdio>
#include <cstdlib>

namespace tex_anim
{
    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt); // tex_anim.cpp
}

namespace decomp_tex64
{
    bool post(uint8_t *block, R5900Context *c, PS2Runtime *rt, float f12, uint32_t frame); // decomp_tex64.cpp
    void armWatch(uint8_t *block);
}

namespace tex_reset
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x010AB2A0u, kCamera = 0x0108F518u, kVramReset = kSelf + 0xC80u, kTexAnim = kSelf - 0x13F8u;
    constexpr uint32_t kLod = 0x0118C180u, kList = kLod + 4u, kSlots = 0x01215E44u;
    constexpr uint32_t kRam = 0x2000000u;

    // a 4-aligned a with a + bytes inside main RAM, for a constant bytes (a multiple of 4): the rotated a (an unaligned one
    // has bit 30 or 31 set) at most (32 MB - bytes) / 4
    inline bool fits(uint32_t a, uint32_t bytes) { return ((a >> 2) | (a << 30)) <= ((kRam - bytes) >> 2); }
    // the texture record of a node
    inline uint32_t recordOf(const Block &g, uint32_t node) { return g.word(g.word(g.word(g.word(node + 4u) + 0x28u) + 0x20u) + 0xCu); }
    inline void clearRecord(const Block &g, uint32_t rec) { std::memset(g.p<uint8_t>(rec + 0x10u), 0, 16); }

    // everything the walks touch inside main RAM (the list is not changed by vramReset / texAnim); the last node
    bool walkable(const Block &g, uint32_t &last)
    {
        const int32_t n = static_cast<int32_t>(g.word(kSlots + 8u));
        if (n > 0)
        {
            const uint32_t bytes = static_cast<uint32_t>(n) * 4u;
            // neither array may reach the three words (the original re-reads them at every store)
            const auto clear = [&](uint32_t p) { return p < kRam && p + bytes <= kRam && (p & 3u) == 0u && (p + bytes <= kSlots || p >= kSlots + 12u); };
            if (n > (1 << 22) || !clear(g.word(kSlots)) || !clear(g.word(kSlots + 4u)))
                return false;
        }
        uint32_t count = 0u;
        for (uint32_t node = g.word(kList); node; node = g.word(node + 0xCu))
        {
            uint32_t t;
            if (!fits(node, 0x10u) || ++count > (1u << 20) || (t = g.word(node + 4u), !fits(t, 0x2Cu)) || (t = g.word(t + 0x28u), !fits(t, 0x24u)) ||
                (t = g.word(t + 0x20u), !fits(t, 0x10u)) || (t = g.word(t + 0xCu), !fits(t, 0x20u)))
                return false;
            last = node;
        }
        return true;
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), frame = sp0 - 0x20u;
        // Round VX1: the flag is a0 (0x10ab2a8: daddu s1, a0, zero; graphFrameInit sets a0 = 1). Rounds 48 to NB41 read a1, which
        // the original never sets here: whatever effectReset had left in it. With a 0 there no texture scrolled (the rain stood
        // still, 0.6.3). SOTC_TEXANIM_A0=0: a1 as before.
        static const bool flagA0 = !(std::getenv("SOTC_TEXANIM_A0") && std::atoi(std::getenv("SOTC_TEXANIM_A0")) == 0);
        const bool anim = t.get(flagA0 ? 4 : 5) != 0u;
        const float f12 = t.f(12);
        uint32_t last = 0u;
        // SOTC_TEXANIM_LOG=<n> (round VX1, debugging): the step and the path, every n-th call.
        static const unsigned logEvery = ps2_diag::env("SOTC_TEXANIM_LOG") ? static_cast<unsigned>(std::atoi(ps2_diag::env("SOTC_TEXANIM_LOG"))) : 0u;
        static unsigned logCalls = 0;
        const bool logNow = logEvery && logCalls++ % logEvery == 0u;
        const bool canWalk = walkable(g, last);
        if (logNow)
            std::fprintf(stderr, "[texreset] call %u: animate %d (a0 %x, a1 %x) step %.5f walkable %d list %08x last %08x\n", logCalls, anim ? 1 : 0, t.get32(4), t.get32(5), f12, canWalk ? 1 : 0, g.word(kList), last);
        if (!canWalk)
            return sotc_decomp::recompiled(kSelf)(block, c, rt);

        t.call(kCamera, kSelf + 0x20u, frame); // iosgluGetCameraContext
        if (const uint32_t camera = t.get32(2))
            g.flt(kLod, fdiv(g.flt(camera + 0xCu), 500.0f));
        const int32_t n = static_cast<int32_t>(g.word(kSlots + 8u));
        if (n > 0)
        {
            std::memset(g.p<uint8_t>(g.word(kSlots + 4u)), 0, static_cast<size_t>(n) * 4u);
            std::memset(g.p<uint8_t>(g.word(kSlots)), 0, static_cast<size_t>(n) * 4u);
        }
        t.call(kVramReset, kSelf + 0xA4u, frame);

        bool inlineAnim = anim && eq(f12, 0.0f) && sotc_decomp::guestFunction(rt, kTexAnim) == &tex_anim::entry;
#if !defined(__vita__)
        inlineAnim = inlineAnim && !sotc_decomp::g_callGuestStats;
#endif
        if (inlineAnim)
            for (uint32_t node = g.word(kList); node; node = g.word(node + 0xCu))
                clearRecord(g, recordOf(g, node));
        else if (!(anim && last != 0u && decomp_tex64::post(block, c, rt, f12, frame)))
        {
            for (uint32_t node = g.word(kList); node; node = g.word(node + 0xCu))
            {
                clearRecord(g, recordOf(g, node));
                if (anim)
                {
                    t.set(4, g.word(g.word(node + 4u) + 0x28u)); // the texture
                    t.setF(12, f12);
                    t.call(kTexAnim, kSelf + 0xE0u, frame);
                }
            }
            decomp_tex64::armWatch(block); // (SOTC_TEX64_VERIFY on the Mac)
        }
        t.set(29, sp0);
        t.set(31, ra0);
        c->pc = ra0;
    }
} // namespace tex_reset

SOTC_DECOMP_AB_FUNCTION(0x010AB2A0u, texReset, tex_reset::entry);
