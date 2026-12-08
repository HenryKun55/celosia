// typed_a10_adapters.cpp: round A10's adapters for the never-lifted functions stage 10 typed (tools/typed_lift2.py;
// docs/decomp_a10.md). Generated: do not edit. Each takes the recompiled function's slot at install (a10InstallAdapters, from
// sotc_decomp::install after A9's, only while the slot still holds the recompiled function): the typed function while the
// switch a10typed is on and every slot it reaches holds what its typed callee stands for (A10_GO / A10_HOLDS), else the
// recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a10.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a10ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a10ad
{
}

namespace
{
    struct A10Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A10Ad kA10Ad[1] = {
        {0x1400A20u, &::SelectOmakeItem_0x1400a20, &a10ad::SelectOmakeItem},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a10InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 1u; ++i)
        if (runtime.lookupFunction(kA10Ad[i].addr) == kA10Ad[i].rec)
        {
            runtime.registerFunction(kA10Ad[i].addr, kA10Ad[i].ad);
            ++n;
        }
    return n;
}
