// The kernel's group links (round 11): the slots of isysAddGroupWithLinkParam (isys_core.h's addGroup), its NoWait entry,
// kernel_sub_001C6180 / 001C6408 (isys_link_exact.h), isysGroupForFirst / ForExit (isys_core.h) and iosDlLockObj (a display
// list's object lock: a group link per drawn object), with round W1's host lock and round PF6's draw-half lock journal.
//
// Round NB50: the bodies are isys_lock.h's C++ on the records (Link / Object / Group, the display list's layer, group and
// count); the old register-and-offset forms (round 11's lockObj, D3's lockObjD3 behind the d1native switch with its d1::Mem
// cores, D2's add cores) and PF6's dead check (SOTC_PF6_DRAWCHECK, gone since NB46: pf6First, pf6Words) are deleted. The
// table's iosDlLockObj is lockObjSw in every build (the D1 alias to the old body is gone: both did the same writes).
#include "sotc_decomp.h"
#include "s11rt.h"
#include "pf6_split.h" // round PF6: the draw half's lock journal
#include "isys_link_exact.h" // round NB20: kernel_sub_001C6180 / 001C6408 exact
#include "isys_core.h"       // round NB22 / NB45: the add, ForFirst, ForExit
#include "isys_lock.h"       // round NB50: iosDlLockObj, NoWait, the walk's host lock

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstdio>

namespace decomp_isys
{
    using isys_core::Mem;
    using isys_core::sx;
    using isys_lock::kLayer;

    constexpr uint32_t kAdd = 0x001C6550u, kAddNoWait = 0x001C7668u, kInsert = 0x001C6180u, kRemove = 0x001C6408u, kForFirst = 0x001C7110u,
                       kForExit = 0x001C77B8u, kLockObj = 0x001C00C8u;
    static_assert(kAdd == isys_lock::kAdd && kAddNoWait == isys_lock::kAddNoWait && kLockObj == isys_lock::kLockObj, "isys_lock.h's addresses");

    // ---- Round PF6 (pf6_split.h): the draw half's lock journal ----
    // The count the layer's counter will have after one more lock, as the journal keeps it.
    uint32_t pf6Next(const Mem &m, uint32_t layer)
    {
        for (auto &c : pf6j::g_counts)
            if (c.first == layer)
                return ++c.second;
        const uint32_t count = m.u32(isys_lock::countOf(layer)) + 1u;
        pf6j::g_counts.emplace_back(layer, count);
        return count;
    }

    // iosDlLockObj's slot: while the journal records (a split walk's draw half), the lock recorded, not made (v0 the count the
    // call would return; its frame's saves below sp are dead after the return); else made.
    void lockObjSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        if (__builtin_expect(pf6j::g_on, 0))
        {
            const uint32_t object = static_cast<uint32_t>(m.get(isys_lock::a0)), layer = m.u32(kLayer);
            if (isys_lock::inRam(object, 0x10u) && layer <= 0x100u)
            {
                const uint32_t count = pf6Next(m, layer);
                pf6j::g_ops.push_back({object, layer, count});
                ++pf6j::g_recorded;
                m.WRITEgpr(isys_lock::v0, sx(count));
                ctx->pc = static_cast<uint32_t>(m.get(isys_lock::ra));
                return;
            }
        }
        isys_lock::lockObj(m);
    }
    bool pf6JournalReady(PS2Runtime *runtime) { return sotc_decomp::guestFunction(runtime, kLockObj) == &lockObjSw; }

    SOTC_DECOMP_FUNCTION(kAdd, isysAddGroupWithLinkParam, isys_core::addGroup); // round NB22: the proven cores (isys_core.h)
    SOTC_DECOMP_FUNCTION(kAddNoWait, isysAddGroupWithLinkParamNoWait, isys_lock::addGroupNoWait);
    SOTC_DECOMP_FUNCTION(kInsert, kernel_sub_001C6180, isys_link_exact::insert); // round NB20: the exact bodies
    SOTC_DECOMP_FUNCTION(kRemove, kernel_sub_001C6408, isys_link_exact::remove);
    SOTC_DECOMP_FUNCTION(kForFirst, isysGroupForFirst, isys_core::forFirst);
    SOTC_DECOMP_FUNCTION(kForExit, isysGroupForExit, isys_core::forExit);
    SOTC_DECOMP_FUNCTION(kLockObj, iosDlLockObj, lockObjSw);

    // ---- Round W1 (docs/decomp_w1.md): iosDlLockObj from the display walk's draw loop as host code ----
    // isys_lock::walkLock while the table holds lockObjSw and isys_core's add (the walk's thread holds the isys lock); false:
    // the caller makes the guest call.
    bool w1LockHost(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t object, uint32_t site, uint32_t spIn)
    {
        if (sotc_decomp::guestFunction(runtime, kLockObj) != &lockObjSw || sotc_decomp::guestFunction(runtime, kAdd) != &isys_core::addGroup)
            return false;
        const Mem m{rdram, ctx, runtime};
        return isys_lock::walkLock(m, object, site + 8u, spIn, [&]() -> int32_t {
            const int tid = s11rt::threadId(rdram, runtime);
            if (tid >= 0)
                return tid;
            sotc_decomp::getThreadId139(rdram, ctx, runtime);
            return static_cast<int32_t>(m.get(isys_lock::v0));
        });
    }

    // Round PF6: the journal applied (the walk, after its draw half, holding the isys lock): each lock with its layer index
    // put back, through W1's host lock or the guest call as the draw loop made it; the layer index as it was after.
    uint32_t pf6Apply(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp)
    {
        const Mem m{rdram, ctx, runtime};
        const bool on = pf6j::g_on;
        pf6j::g_on = false;
        const uint32_t layerAfter = m.u32(kLayer);
        uint32_t differ = 0u;
        for (const pf6j::Op &op : pf6j::g_ops)
        {
            m.put32(kLayer, op.layer);
            if (!w1LockHost(rdram, ctx, runtime, op.object, 0x010F5728u, sp))
            {
                m.WRITEgpr(isys_lock::a0, sx(op.object));
                m.callGuestAt(kLockObj, 0x010F5730u, sp);
            }
            ++pf6j::g_applied;
            if (const uint32_t v0 = static_cast<uint32_t>(m.get(isys_lock::v0)); v0 != op.v0)
            {
                ++differ;
                if (++pf6j::g_v0Differ <= 8u)
                    std::fprintf(stderr, "[pf6dc] journal v0 differs: object %08x layer %u journal %u applied %u\n", op.object, op.layer, op.v0, v0);
            }
        }
        m.put32(kLayer, layerAfter);
        pf6j::g_on = on;
        return differ;
    }
}
