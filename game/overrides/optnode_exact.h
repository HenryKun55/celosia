// optnode_exact.h (round NB21): GetOptionNodePhysicalNodeId (0x10c6710..0x10c6798) as its MIPS does it.
//
//   GetOptionNodePhysicalNodeId(list, motion, index): list's count (+0) above 0 and GetMotionVersion(motion) 5 or more:
//     GetMotionOptionNodePhysicalId(motion, index); else index when it is below GetMotionNbOptionNodes(motion) (64-bit
//     compares), -1 if not.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb21_physcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the frame's saves and loads
// (s0 / s1 / s2 / ra, 64 bits), the daddu copies at 64 bits, the slti / slt compares at 64 bits, blez on the low word. The three
// callees (GetMotionVersion 0x10b39b0, GetMotionNbOptionNodes 0x10b36c8, GetMotionOptionNodePhysicalId 0x10b3810: the jal words
// in the module's code, constant in the ELF) through callGuest with the jal's return address and the frame's sp.
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef OPTNODE_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace optnode_exact
{
#ifdef OPTNODE_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    inline void physicalNodeId(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31 };
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto call = [&](uint32_t target, uint32_t back) { // jal target (ra = the address after its delay slot)
            sx(ra, back);
            callGuest(rdram, ctx, runtime, target, back, w(sp));
        };

        sx(sp, w(sp) - 0x20u); // the frame: s0, s1, s2, ra
        WRITE64(w(sp) + 0u, g(s0));
        set(s0, g(a1)); // the motion
        WRITE64(w(sp) + 8u, g(s1));
        set(s1, g(a2)); // the index
        WRITE64(w(sp) + 0x10u, g(s2));
        sx(s2, 0xFFFFFFFFu); // -1
        WRITE64(w(sp) + 0x18u, g(ra));
        sx(v0, READ32(w(a0))); // the list's count
        bool physical = false;
        set(a0, g(s0));
        if (static_cast<int32_t>(w(v0)) > 0)
        {
            call(0x010B39B0u, 0x010C6744u); // GetMotionVersion(motion)
            set(a0, g(s0));
            set(v0, static_cast<int64_t>(g(v0)) < 5 ? 1u : 0u);
            set(a1, g(s1));
            physical = g(v0) == 0u; // version 5 or more
        }
        if (physical)
        {
            call(0x010B3810u, 0x010C6778u); // GetMotionOptionNodePhysicalId(motion, index)
            set(s2, g(v0));
            set(v0, g(s2));
        }
        else
        {
            sx(ra, 0x010C675Cu); // jal GetMotionNbOptionNodes; its delay slot: a0 = the motion
            set(a0, g(s0));
            callGuest(rdram, ctx, runtime, 0x010B36C8u, 0x010C675Cu, w(sp));
            set(v0, static_cast<int64_t>(g(s1)) < static_cast<int64_t>(g(v0)) ? 1u : 0u);
            if (g(v0) != 0u)
                set(s2, g(s1)); // bnel's delay slot: the index
            set(v0, g(s2));
        }
        set(s0, READ64(w(sp) + 0u));
        set(s1, READ64(w(sp) + 8u));
        set(s2, READ64(w(sp) + 0x10u));
        set(ra, READ64(w(sp) + 0x18u));
        sx(sp, w(sp) + 0x20u);
        ctx->pc = w(ra);
    }
} // namespace optnode_exact
