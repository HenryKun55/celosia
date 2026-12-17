// gb6_more.h (round GB6, docs/decomp_gb6.md): two more reached generated bodies with no holder, as host C++ the gb6_path.h way
// (gb2_core.h's contract; the VU0 part and the guest memory helpers of gb6_path.h):
//
//   matrixFromDirPosi   iosGetMatrixFromDirPosi (0x1133888): a0 the matrix out, a1 / a2 the direction (passed on), a3 the position,
//                       t0 passed on as a3: GetQuaternionFromDir (0x11358c0) into the frame, the quaternion as the rotation rows
//                       (gb6p::quatRows, the same VU0 steps), row 3 vf0 then the position's quadword with w 1.0 (f0 = 1.0).
//   moveModuleObj       isysMoveModuleObj (0x1b4c20): a0 the isys object, a1 the module it moves to: kernel_sub_001B44D8 with the
//                       object's handlers (0x1b6b68, 0x1b6bf8, 0x1b4120 and *0x1e0ed4), the module's list into the object (+0x20),
//                       the module (+0x1c), flag 0x20000000 cleared (+0x2c); when the object is live (bit 31): each of its group
//                       slots (+0x24, 0x10 apart) takes the module's entry (+0x28 + 16 x (1 + its first index), from the module's
//                       +0x24 count) when that entry is in use, its waiting chain (+4, nodes linked at +0xc) released (each node's
//                       owner +0xd = 1, +4 = *0x1e0ed4), then the module's id list (+0x20, +0x1c of them) as entry pointers into the
//                       object's table (+0x28, 0x10 apart, at +4).
#pragma once

#include "gb6_path.h"

namespace gb6m
{
    using gb2::sx;
    using gb6p::Mem;

    inline void matrixFromDirPosi(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x30u;
        const uint32_t out = GPR_U32(ctx, 4), pos = GPR_U32(ctx, 7);
        m.put64(sp + 0x10u, GPR_U64(ctx, 16));
        m.put64(sp + 0x18u, GPR_U64(ctx, 17));
        m.put64(sp + 0x20u, GPR_U64(ctx, 31));
        SET_GPR_U64(ctx, 4, static_cast<uint64_t>(sx(sp)));
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8));
        gb2::callGuest(rdram, ctx, runtime, 0x011358C0u, 0x011338ACu, sp); // GetQuaternionFromDir
        gb6p::Vu u;
        u.load<gb6p::kVuRows>(ctx);
        const __m128 vf0 = ctx->vu0_vf[0];
        gb6p::quatRows(m, u, vf0, m.q(sp), out);
        u.flush<gb6p::kVuRows>(ctx);
        m.putq(out + 0x30u, vf0);
        m.putqi(out + 0x30u, m.qi(pos));
        m.put32(out + 0x3Cu, 0x3F800000u);
        ctx->f[0] = 1.0f;
        SET_GPR_U64(ctx, 2, static_cast<uint64_t>(sx(out + 0x30u))); // (the row's address, left in v0)
        SET_GPR_U64(ctx, 17, m.u64(sp + 0x18u));
        SET_GPR_U64(ctx, 31, m.u64(sp + 0x20u));
        SET_GPR_U64(ctx, 16, m.u64(sp + 0x10u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }

    inline void moveModuleObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x20u;
        const uint64_t obj64 = GPR_U64(ctx, 4), mod64 = GPR_U64(ctx, 5);
        const uint32_t obj = static_cast<uint32_t>(obj64), mod = static_cast<uint32_t>(mod64);
        constexpr uint32_t kWaitTag = 0x001E0ED4u;
        m.put64(sp, GPR_U64(ctx, 16));
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        m.put64(sp + 0x10u, GPR_U64(ctx, 31));
        SET_GPR_U64(ctx, 9, static_cast<uint64_t>(sx(m.u32(kWaitTag))));
        SET_GPR_U64(ctx, 6, static_cast<uint64_t>(sx(m.u32(obj))));
        SET_GPR_U64(ctx, 4, mod64);
        SET_GPR_U64(ctx, 5, obj64);
        SET_GPR_U64(ctx, 7, static_cast<uint64_t>(sx(0x001B6B68u)));
        SET_GPR_U64(ctx, 8, static_cast<uint64_t>(sx(0x001B6BF8u)));
        SET_GPR_U64(ctx, 10, static_cast<uint64_t>(sx(0x001B4120u)));
        SET_GPR_U64(ctx, 11, 0u);
        gb2::callGuest(rdram, ctx, runtime, 0x001B44D8u, 0x001B4C6Cu, sp);
        const uint32_t list = m.u32(mod + 0x10u);
        const uint32_t flags = m.u32(obj + 0x2Cu) & 0xDFFFFFFFu;
        m.put32(obj + 0x20u, list);
        m.put32(obj + 0x1Cu, mod);
        m.put32(obj + 0x2Cu, flags);
        uint32_t v0 = 0xDFFFFFFFu;
        if (static_cast<int32_t>(flags) < 0)
        {
            uint32_t slot = m.u32(obj + 0x24u);
            if (slot != 0u)
            {
                const uint32_t first = m.u8(mod + 0xCu);
                const uint32_t skip = first != 0u ? first + 1u : 2u;
                uint32_t left = m.u32(mod + 0x24u) - skip - 1u;
                uint32_t entry = m.u32(mod + 0x28u) + (skip << 4);
                while (left != 0xFFFFFFFFu)
                {
                    if (m.u16(entry + 0xEu) != 0u)
                    {
                        if (m.u32(slot + 8u) != 0u)
                        {
                            uint32_t node = m.u32(slot + 4u);
                            m.put32(slot + 8u, entry);
                            m.put32(slot + 4u, 0u);
                            while (node != 0u)
                            {
                                const uint32_t owner = m.u32(node + 4u), next = m.u32(node + 0xCu);
                                m.put8(owner + 0xDu, 1u);
                                m.put32(owner + 4u, m.u32(kWaitTag));
                                m.put32(node + 8u, 0u);
                                m.put32(node + 0xCu, 0u);
                                node = next;
                            }
                        }
                        slot += 0x10u;
                    }
                    --left;
                    entry += 0x10u;
                }
            }
            const uint32_t table = m.u32(mod + 0x28u);
            uint32_t n = m.u32(mod + 0x1Cu) - 1u;
            uint32_t dst = m.u32(obj + 0x28u), ids = m.u32(mod + 0x20u);
            v0 = 0xFFFFFFFFu;
            while (n != 0xFFFFFFFFu)
            {
                v0 = table + (m.u32(ids) << 4);
                ids += 4u;
                --n;
                m.put32(dst + 4u, v0);
                dst += 0x10u;
            }
        }
        SET_GPR_U64(ctx, 2, static_cast<uint64_t>(sx(v0)));
        SET_GPR_U64(ctx, 16, m.u64(sp));
        SET_GPR_U64(ctx, 17, m.u64(sp + 8u));
        SET_GPR_U64(ctx, 31, m.u64(sp + 0x10u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
