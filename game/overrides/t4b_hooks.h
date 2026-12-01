// Round T4b: the writers' side of the host object records (t4b_objects.h), called at the guest stores they mirror in
// the lifted / native writers (manager_sub_010EF930, manager_sub_010EFD08, SetLayoutObjAccessSwitch*, updateObjectGeo,
// FlushLayoutObj*). PS2-side glue (the runtime's lane test, the guest address range for the bounds the walk tests): the
// writers it is called from are PS2-shaped code. docs/decomp_t4b.md.
#pragma once

#include "t4b_objects.h"
#include "sotc_decomp.h"
#include "runtime/ps2_memory.h"

// The hooked writers: their table slots must hold these for the records to follow every store (decomp_liftd6_00.cpp,
// decomp_liftd7_03.cpp, decomp_hot46i.cpp).
namespace lift_d1
{
    void manager_sub_010EF930(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void manager_sub_010EFD08(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void FlushLayoutObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void FlushLayoutObjImmediate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void SetLayoutObjAccessSwitch(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void SetLayoutObjAccessSwitchThisObjOnly(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_hot46i
{
    void updateObjectGeo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace t4b_hooks
{
    // The walk's bounds test (decomp_walk's Ram::ok), decided once by the writer.
    inline bool inRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && bytes <= PS2_RAM_SIZE - a; }
    // On, and on the game thread's lanes (a writer on a worker lane turns the records off for good: no host-thread race).
    inline bool writer(const PS2Runtime *runtime)
    {
        if (!t4b::on())
            return false;
        if (__builtin_expect(sotc_decomp::onWorkerLane(runtime), 0))
        {
            t4b::table().poison();
            return false;
        }
        return true;
    }
    // manager_sub_010EF930: class +0x144 (the geometry handle).
    inline void geo(const PS2Runtime *runtime, uint32_t object, uint32_t lc, uint32_t handle)
    {
        if (writer(runtime))
            t4b::table().setGeo(object, lc, handle, lc != 0u && inRam(handle, 0x268u));
    }
    // manager_sub_010EFD08: class +0x140 (the sort record handle).
    inline void rec(const PS2Runtime *runtime, uint32_t object, uint32_t lc, uint32_t handle)
    {
        if (writer(runtime))
            t4b::table().setRec(object, lc, handle, lc != 0u && inRam(lc, 0x1C0u) && inRam(handle, 0x40u));
    }
    // A flag byte's store: 0 = +0x1B6 (billboard), 1 = +0x1B7 (camera-linked), 2 = +0x1B8 (access switch). `create`:
    // the class's set-up (the record made if it has none yet); the setters only update a record that exists.
    inline void flag(const PS2Runtime *runtime, uint32_t object, int which, uint8_t v, bool create)
    {
        if (writer(runtime))
            t4b::table().setFlag(object, which, v, create);
    }
    // FlushLayoutObj / FlushLayoutObjImmediate: the record freed (its readers take the guest words from then on).
    inline void release(const PS2Runtime *runtime, uint32_t object)
    {
        if (writer(runtime))
            t4b::table().release(object);
    }
    // copyViaSpr (the heap's garbage pass): [src, src + len) moved; the records with a handle in it are dropped at the
    // readers' next begin.
    inline void moved(const PS2Runtime *runtime, uint32_t src, uint32_t len)
    {
        if (writer(runtime))
            t4b::table().noteMove(src, len);
    }
    // manager_sub_010EFD08's entry (the class's set-up; manager_sub_010EF930 is called from it).
    inline void begin(const PS2Runtime *runtime, uint32_t object)
    {
        if (writer(runtime))
            t4b::table().reset(object);
    }
    // SetLayoutObjAccessSwitch* entered mid-way (resumed after a thread switch: the rest runs in the recompiled code).
    inline void resumed(const PS2Runtime *runtime)
    {
        if (writer(runtime))
            t4b::table().dropAll();
    }
    // The host object records are used while their writers' table slots hold the hooked
    // writers (0: all do; otherwise a bit per slot that does not: the records would miss stores).
    inline uint32_t writersMissing(const PS2Runtime *runtime)
    {
        uint32_t miss = 0u;
        miss |= runtime->guestFunctionAt(0x010EF930u) != &lift_d1::manager_sub_010EF930 ? 1u : 0u;
        miss |= runtime->guestFunctionAt(0x010EFD08u) != &lift_d1::manager_sub_010EFD08 ? 2u : 0u;
        miss |= runtime->guestFunctionAt(0x010F0E08u) != &lift_d1::FlushLayoutObj ? 4u : 0u;
        miss |= runtime->guestFunctionAt(0x010F0F18u) != &lift_d1::FlushLayoutObjImmediate ? 8u : 0u;
        miss |= runtime->guestFunctionAt(0x010F13A0u) != &lift_d1::SetLayoutObjAccessSwitch ? 16u : 0u;
        miss |= runtime->guestFunctionAt(0x010F2BA8u) != &lift_d1::SetLayoutObjAccessSwitchThisObjOnly ? 32u : 0u;
        miss |= (!sotc_decomp::hotList46On() || runtime->guestFunctionAt(0x01103FC8u) != &decomp_hot46i::updateObjectGeo) ? 64u : 0u;
        return miss;
    }
}
