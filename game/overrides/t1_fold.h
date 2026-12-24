// Round T1 (t1_core.h): the typed adapters' slot / code tests answered by the frozen table. T1_FOLD(addr, old) is
// `old` (the slot test as before) unless g_t1Frozen is set and `addr` is foldable: t1_nofold.inc lists the addresses
// whose test the freeze leaves to the table (found by tools/t1_nofold.py from a run's `[t1nofold]` lines: slots that
// hold a hook or a flag-dependent holder). A foldable test is then one load of a hot flag shared by every site, which
// the compiler hoists over an adapter's chain of tests. Correctness never depends on the list: the freeze needs every
// foldable test of t1_holds_list.cpp to hold, and any slot write to a listed address drops it (t1_core.cpp).
#pragma once

#include <cstdint>

extern bool g_t1Frozen;

namespace t1fold
{
    inline constexpr uint32_t kNoFold[] = {
#include "t1_nofold.inc"
        0xFFFFFFFFu};
    constexpr bool ok(uint32_t a)
    {
        uint32_t lo = 0u, hi = sizeof(kNoFold) / sizeof(kNoFold[0]);
        while (lo < hi)
        {
            const uint32_t mid = (lo + hi) / 2u;
            if (kNoFold[mid] < a)
                lo = mid + 1u;
            else
                hi = mid;
        }
        return !(lo < sizeof(kNoFold) / sizeof(kNoFold[0]) && kNoFold[lo] == a);
    }
    template <uint32_t A>
    struct Ok
    {
        static constexpr bool value = ok(A);
    };
}

#if defined(PS2X_T1_FOLD) && !PS2X_T1_FOLD
#define T1_FOLD(addr, old) (old)
#else
#define T1_FOLD(addr, old) ((::t1fold::Ok<(addr)>::value && g_t1Frozen) || (old))
#endif
