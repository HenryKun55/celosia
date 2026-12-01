// Round T4b: the writers' side of the host object records (t4b_objects.h), called at the guest stores they mirror in
// the lifted / native writers (manager_sub_010EF930, manager_sub_010EFD08, SetLayoutObjAccessSwitch*, updateObjectGeo,
// FlushLayoutObj*). PS2-side glue (the runtime's lane test, the guest address range for the bounds the walk tests): the
// writers it is called from are PS2-shaped code. docs/decomp_t4b.md.
#pragma once

#include "t4b_objects.h"
#include "sotc_decomp.h"
#include "runtime/ps2_memory.h"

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
}
