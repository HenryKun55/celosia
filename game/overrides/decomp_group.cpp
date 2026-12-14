// The isys object groups' iterator and the frame start's walk over the
// layout objects (round 6).
//
// isysGroupForNext (0x1c76d0, a0 the current group entry): the next entry
// of the group's chain (24-byte entries at 0x21b900, +0xe the next index,
// 0 the end) that is not being deleted (+0xc) and whose object's +0xa bit 0
// is clear; the current object's iteration count (+9) goes down by one and
// the next one's up. ~300 calls a frame (every group walk of the game:
// the display, the particles, the frame start). isysGroupForNextForce
// (0x1c7758): the next entry whatever its state.
//
// InitLayoutObjMatrix (0x10f5820, the frame start, task 0x1346318): for
// every object of the layout display group with a layout class and a
// geometry (+0x144), bit 9 of the geometry's flags (+0x260) flipped and its
// current matrix block (+0xc) set to +0x10 or +0x120 by that bit (the double
// buffered matrices). GetLayoutDispObjGroup, isysGroupForFirst (a semaphore
// and the thread id: syscalls) and isysGroupForExit stay guest calls;
// GetLayoutClass's plain cases (decomp_layout.cpp) and isysGroupForNext
// inline.
//
// Round NB21: what the natives decline (an entry or object outside main RAM;
// for the walk, the rest of it from its loop head or from after
// GetLayoutClass with the registers it has there) runs the exact bodies of
// group_exact.h; the recompiled functions are gone.
#include "sotc_decomp.h"
#include "d1_native.h"
#include "decomp_group.h"
#include "c2scene.h"
#include "group_exact.h" // round NB21

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_group
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kNext = 0x001C76D0u, kEntries = 0x0021B900u, kGetLayoutClass = 0x010F1A20u;
    constexpr uint32_t kGetGroup = 0x011008B0u, kForFirst = 0x001C7110u, kForExit = 0x001C77B8u;

    struct Ram
    {
        uint8_t *rdram;
        static bool ok(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        uint8_t &u8(uint32_t a) const { return rdram[a & PS2_RAM_MASK]; }
    };
}

// ---- Round D1 / D2: isysGroupForNext and isysGroupForNextForce as typed cores (the slots; since NB21 always) ---------
namespace decomp_group
{
    inline bool d1GroupInRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }

    // isysGroupForNext on `entry` (on d1::Mem): the chain's next entry not being deleted (+0xc) whose
    // object's +0xa bit 0 is clear; the current object's walk count (+9) down, the next one's up. False: something
    // outside main RAM (checked before anything is written).
    bool groupNextCore(const d1::Mem m, uint32_t entry, NextRegs &r)
    {
        if (!d1GroupInRam(entry, 0x10u))
            return false;
        const uint32_t current = m.get<uint32_t>(entry);
        uint32_t v0 = m.get<uint16_t>(entry + 0xEu), v1 = 0u, e = entry;
        for (uint32_t steps = 0;; ++steps)
        {
            if (v0 == 0u)
            {
                r = {0u, 0u, 0u, 0u, current};
                return true;
            }
            v1 = v0;
            e = kEntries + v1 * 24u;
            if (!d1GroupInRam(e, 0x10u) || steps > 0x10000u)
                return false;
            if (m.get<uint8_t>(e + 0xCu) != 0u)
            {
                v0 = m.get<uint16_t>(e + 0xEu);
                continue;
            }
            const uint32_t object = m.get<uint32_t>(e);
            if (!d1GroupInRam(object, 0xCu) || !d1GroupInRam(current, 0xAu))
                return false;
            if ((m.get<uint16_t>(object + 0xAu) & 1u) != 0u)
            {
                v0 = m.get<uint16_t>(e + 0xEu);
                continue;
            }
            uint8_t *const cur = m.at<uint8_t>(current + 9u);
            *cur = static_cast<uint8_t>(*cur - 1u);
            // The entry's object read again after that store (the original's order: they may alias).
            const uint32_t nextObj = m.get<uint32_t>(e);
            uint8_t *const nx = m.at<uint8_t>(nextObj + 9u);
            *nx = static_cast<uint8_t>(*nx + 1u);
            r = {e, nextObj, e, e, current};
            return true;
        }
    }

    // Round 106 (decomp_hot44c's groupFix, decomp_w3): the core for a caller without a context.
    bool nextAt(uint8_t *rdram, uint32_t entry, NextRegs &r) { return groupNextCore(d1::Mem{rdram}, entry, r); }

    void groupForNextSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        NextRegs r;
        if (!groupNextCore(d1::Mem{rdram}, GPR_U32(ctx, 4), r))
            return group_exact::forNext(rdram, ctx, runtime);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(r.v1));
        SET_GPR_S32(ctx, 4, static_cast<int32_t>(r.a0));
        SET_GPR_S32(ctx, 5, static_cast<int32_t>(r.a1));
        SET_GPR_S32(ctx, 6, static_cast<int32_t>(kEntries));
        SET_GPR_S32(ctx, 7, static_cast<int32_t>(r.a3));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(r.v0));
        returnTo(ctx);
    }

    struct ForceRegs
    {
        bool end;     // no next entry: v0 = a1 = 0
        uint32_t v0;  // the next entry (= a1)
        uint32_t v1;  // its object
        uint32_t a2;  // the current object
    };
    // False: something outside main RAM (nothing written).
    bool groupNextForceCore(const d1::Mem m, uint32_t entry, ForceRegs &r)
    {
        if (!d1GroupInRam(entry, 0x10u))
            return false;
        const uint32_t current = m.get<uint32_t>(entry);
        const uint32_t index = m.get<uint16_t>(entry + 0xEu);
        if (index == 0u)
        {
            r = {true, 0u, 0u, current};
            return true;
        }
        const uint32_t e = kEntries + index * 24u;
        if (!d1GroupInRam(e, 0x10u) || !d1GroupInRam(current, 0xAu) || !d1GroupInRam(m.get<uint32_t>(e), 0xAu))
            return false;
        uint8_t *const cur = m.at<uint8_t>(current + 9u);
        *cur = static_cast<uint8_t>(*cur - 1u);
        const uint32_t object = m.get<uint32_t>(e); // read again after that store (they may alias)
        uint8_t *const nx = m.at<uint8_t>(object + 9u);
        *nx = static_cast<uint8_t>(*nx + 1u);
        r = {false, e, object, current};
        return true;
    }

    void groupForNextForceSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ForceRegs r;
        if (!groupNextForceCore(d1::Mem{rdram}, GPR_U32(ctx, 4), r))
            return group_exact::forNextForce(rdram, ctx, runtime);
        if (r.end)
        {
            SET_GPR_U64(ctx, 2, 0u);
            SET_GPR_U64(ctx, 5, 0u);
            SET_GPR_S32(ctx, 6, static_cast<int32_t>(r.a2));
            return returnTo(ctx);
        }
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(r.v1));
        SET_GPR_S32(ctx, 5, static_cast<int32_t>(r.v0));
        SET_GPR_S32(ctx, 6, static_cast<int32_t>(r.a2));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(r.v0));
        returnTo(ctx);
    }
}

// ---- InitLayoutObjMatrix (round 6; round C2's look-ahead) ------------------------------------------------------
namespace decomp_group
{
    void initLayoutObjMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Ram m{rdram};
        const uint32_t sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0x20u;
        const uint64_t s0In = GPR_U64(ctx, 16), s1In = GPR_U64(ctx, 17), s2In = GPR_U64(ctx, 18);
        auto call = [&](uint32_t target, uint32_t site) { sotc_decomp::callGuest(rdram, ctx, runtime, target, site + 8u, frame); };
        auto restore = [&]
        {
            SET_GPR_U64(ctx, 16, s0In);
            SET_GPR_U64(ctx, 17, s1In);
            SET_GPR_U64(ctx, 18, s2In);
            SET_GPR_U32(ctx, 29, sp0);
            SET_GPR_U32(ctx, 31, ra0);
        };
        const uint32_t classTable = 0x01194070u;
        if (!Ram::ok(frame, 0x20u))
            return group_exact::initLayoutObjMatrix(rdram, ctx, runtime); // nothing written yet
        // The prologue's saves (the exact body's epilogue reads them when a decline goes on there).
        std::memcpy(rdram + frame, &s0In, 8);
        std::memcpy(rdram + frame + 8u, &s1In, 8);
        std::memcpy(rdram + frame + 0x10u, &s2In, 8);
        {
            const uint64_t ra = GPR_U64(ctx, 31);
            std::memcpy(rdram + frame + 0x18u, &ra, 8);
        }
        call(kGetGroup, 0x010F5834u);
        SET_GPR_U32(ctx, 4, GPR_U32(ctx, 2));
        SET_GPR_U64(ctx, 5, 0u);
        // Round C2 (c2scene): the last display walk's scene of this group asks for the next objects' lines.
        const bool c2 = c2scene::on() && !sotc_decomp::onWorkerLane(runtime) &&
                        GPR_U32(ctx, 4) == c2scene::lastGroup() && !c2scene::last().empty() && c2scene::prefetchLevel() >= 2;
        c2scene::Ahead ahead;
        call(kForFirst, 0x010F5840u);
        uint32_t s0 = GPR_U32(ctx, 2), s1 = 0u;
        while (s0 != 0u)
        {
            if (!Ram::ok(s0, 0x10u))
            {
                // The exact body from the loop's head (0x10f5858): s0 the entry, s1 its object, s2 the mask.
                SET_GPR_S32(ctx, 16, static_cast<int32_t>(s0));
                SET_GPR_U64(ctx, 18, static_cast<uint64_t>(static_cast<int64_t>(-0x201)));
                SET_GPR_S32(ctx, 17, static_cast<int32_t>(READ32(s0))); // the loop's lw s1, 0(s0)
                SET_GPR_U32(ctx, 29, frame);
                return group_exact::initLayoutObjMatrix(rdram, ctx, runtime, group_exact::kLoopHead);
            }
            s1 = m.u32(s0);
            if (c2)
                c2scene::initAhead(rdram, ahead, s1);
            // GetLayoutClass (its plain cases; the others as a guest call).
            uint32_t lc;
            const uint32_t index = static_cast<uint32_t>(m.u8(s1 + 8u)) - 9u;
            uint32_t target = index < 0xEu ? m.u32(classTable + index * 4u) : 0u;
            if (index >= 0xEu)
                lc = 0u;
            else if (target == 0x010F1A58u)
                lc = s1 + 0x20u;
            else if (target == 0x010F1A98u)
                lc = s1 + 0x90u;
            else if (target == 0x010F1AA0u)
                lc = 0u;
            else
            {
                SET_GPR_U32(ctx, 4, s1);
                call(kGetLayoutClass, 0x010F5858u);
                lc = GPR_U32(ctx, 2);
                target = GPR_U32(ctx, 3);
            }
            SET_GPR_S32(ctx, 3, static_cast<int32_t>(index < 0xEu ? target : 0u));
            uint32_t geo = 0u;
            if (lc != 0u && Ram::ok(lc + 0x144u, 4u) && (geo = m.u32(lc + 0x144u)) != 0u)
            {
                if (!Ram::ok(geo, 0x268u) || (geo & 7u) != 0u)
                {
                    // Odd: this object by the exact body, from after GetLayoutClass (0x10f5860).
                    SET_GPR_S32(ctx, 16, static_cast<int32_t>(s0));
                    SET_GPR_S32(ctx, 17, static_cast<int32_t>(s1));
                    SET_GPR_U64(ctx, 18, static_cast<uint64_t>(static_cast<int64_t>(-0x201)));
                    SET_GPR_S32(ctx, 2, static_cast<int32_t>(lc));
                    SET_GPR_U32(ctx, 29, frame);
                    SET_GPR_U32(ctx, 31, 0x010F5860u);
                    return group_exact::initLayoutObjMatrix(rdram, ctx, runtime, group_exact::kAfterClass);
                }
                uint64_t flags;
                std::memcpy(&flags, rdram + geo + 0x260u, 8);
                flags ^= 0x200u;
                std::memcpy(rdram + geo + 0x260u, &flags, 8);
                const uint32_t bit = static_cast<uint32_t>(flags >> 9) & 1u;
                const uint32_t block = geo + bit * 0x110u + 0x10u;
                std::memcpy(rdram + geo + 0xCu, &block, 4);
                SET_GPR_S32(ctx, 2, static_cast<int32_t>(block));
                SET_GPR_U64(ctx, 3, bit);
            }
            SET_GPR_S32(ctx, 6, static_cast<int32_t>(geo));
            SET_GPR_S32(ctx, 7, static_cast<int32_t>(lc));
            NextRegs r;
            if (!groupNextCore(d1::Mem{rdram}, s0, r))
            {
                SET_GPR_S32(ctx, 4, static_cast<int32_t>(s0));
                SET_GPR_U64(ctx, 5, 0u);
                call(kNext, 0x010F58D0u);
                s0 = GPR_U32(ctx, 2);
                continue;
            }
            s0 = r.v0;
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(r.v0));
            SET_GPR_S32(ctx, 3, static_cast<int32_t>(r.v1));
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(r.a0));
            SET_GPR_S32(ctx, 5, static_cast<int32_t>(r.a1));
            SET_GPR_S32(ctx, 6, static_cast<int32_t>(kEntries));
            SET_GPR_S32(ctx, 7, static_cast<int32_t>(r.a3));
        }
        if (s1 == 0u)
        {
            restore();
            return returnTo(ctx);
        }
        // The tail jump: isysGroupForExit(s1, 0), returning to our caller.
        SET_GPR_S32(ctx, 4, static_cast<int32_t>(s1));
        SET_GPR_U64(ctx, 5, 0u);
        SET_GPR_U64(ctx, 16, s0In);
        SET_GPR_U64(ctx, 17, s1In);
        SET_GPR_U64(ctx, 18, s2In);
        sotc_decomp::callGuest(rdram, ctx, runtime, kForExit, ra0, sp0);
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }
}

SOTC_DECOMP_FUNCTION(0x001C76D0u, isysGroupForNext, decomp_group::groupForNextSw);
SOTC_DECOMP_FUNCTION(0x001C7758u, isysGroupForNextForce, decomp_group::groupForNextForceSw);
SOTC_DECOMP_FUNCTION(0x010F5820u, InitLayoutObjMatrix, decomp_group::initLayoutObjMatrix);
