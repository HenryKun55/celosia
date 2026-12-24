// gb9_call.h (round NB48): what gb9_line.h and gb9_fbb.h share, gb2_core.h's contract (GB6 / GB7) written once:
//   SaveFrame  the prologue's saves of s0-s7 / fp / ra and f20+ into the frame, read back by the epilogue (with sp and pc);
//   Saved      s0-s7 / fp as the code has them at each guest call (GB7: a callee may copy a stale stack slot holding one, so every
//              call sees them in the context; only the ones that changed since the last call are written);
//   Caller     every guest call of a function: the argument registers the callee reads (tools/nb_abi.py's IN: a0 .. as given),
//              the saved registers, f20 - f22 when the function keeps them in locals, callGuest at the jal site (a constant target,
//              or the one the jal word names, read at run time as the generated code does); v0.
#pragma once

#include "gb7_more.h"

namespace gb9
{
    // the saved registers' frame: R... from sp + Gpr (8 apart), f20 .. f20 + NF - 1 from sp + Fpr (8 apart)
    template <uint32_t Gpr, uint32_t Fpr, int NF, int... R> struct SaveFrame
    {
        static PS2_FORCE_INLINE void enter(const gb6p::Mem &m, R5900Context *ctx, uint32_t sp)
        {
            uint32_t o = sp + Gpr;
            ((m.WRITEu64(o, GPR_U64(ctx, R)), o += 8u), ...);
            #pragma GCC unroll 4
            for (int i = NF - 1; i >= 0; --i)
                m.put32(sp + Fpr + 8u * static_cast<uint32_t>(i), gb6p::bits(ctx->f[20 + i]));
        }
        static PS2_FORCE_INLINE void leave(const gb6p::Mem &m, R5900Context *ctx, uint32_t sp0, uint32_t sp)
        {
            // (sp through an empty asm, as gb9_mgr.h's Frame: the compiler recomputes the epilogue's addresses rather than keeping
            // the prologue's across the whole function, which spilled them)
            asm volatile("" : "+r"(sp));
            uint32_t o = sp + Gpr;
            ((SET_GPR_U64(ctx, R, m.READu64(o)), o += 8u), ...);
            #pragma GCC unroll 4
            for (int i = NF - 1; i >= 0; --i)
                ctx->f[20 + i] = m.READf32(sp + Fpr + 8u * static_cast<uint32_t>(i));
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        }
    };

    // s0 - s7 and fp (0 - 8) as the code has them at a call (GB7: a callee may copy a stale stack slot holding one, so every call
    // sees them in the context): s the code's values, put() writes the ones that differ from what the last call saw (w)
    struct Saved
    {
        uint64_t s[9], w[9];
        explicit Saved(const R5900Context *ctx)
        {
            #pragma GCC unroll 9
            for (int i = 0; i < 9; ++i)
                s[i] = w[i] = GPR_U64(ctx, (i < 8 ? 16 + i : 30));
        }
        PS2_FORCE_INLINE void put(R5900Context *ctx)
        {
            #pragma GCC unroll 9
            for (int i = 0; i < 9; ++i)
                if (s[i] != w[i])
                    SET_GPR_U64(ctx, (i < 8 ? 16 + i : 30), w[i] = s[i]);
        }
    };

    // the guest calls of one function: a0 .. the given argument registers, the saved registers (and f20 - f22 from f when given),
    // callGuest at a jal site (to: a constant target; else the target the jal word names, read at run time); v0
    struct Caller
    {
        const gb6p::Mem m;
        Saved *sv; // (none: the function keeps s0-s7 / fp in the context itself)
        uint32_t sp;
        const float *f = nullptr;
        PS2_FORCE_INLINE uint64_t to(uint32_t target, uint32_t site) const
        {
            if (sv)
                sv->put(m.ctx);
            if (f)
                for (int i = 0; i < 3; ++i)
                    m.ctx->f[20 + i] = f[i];
            gb2::callGuest(m.rdram, m.ctx, m.runtime, target, site + 8u, sp);
            return GPR_U64(m.ctx, 2);
        }
        template <int N> PS2_FORCE_INLINE uint64_t to(uint32_t target, uint32_t site, const uint64_t (&a)[N]) const
        {
            #pragma GCC unroll 6
            for (int i = 0; i < N; ++i)
                SET_GPR_U64(m.ctx, 4 + i, a[i]);
            return to(target, site);
        }
        PS2_FORCE_INLINE uint64_t operator()(uint32_t site) const { return to(m.jal(site), site); }
        template <int N> PS2_FORCE_INLINE uint64_t operator()(uint32_t site, const uint64_t (&a)[N]) const { return to(m.jal(site), site, a); }
    };
}
