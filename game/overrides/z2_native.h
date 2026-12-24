// z2_native.h: the natives (tools/z3b_rewrite.py; docs/decomp_z2_views.md, docs/decomp_z3b.md). Generated: do not edit.
// The NOBLOCK typed functions as host C++: struct views, no ram / rt / context. The typed text's forwarders call
// z2::<name>.
#pragma once
#include "disc.h" // round LD1
#include "nb_native.h" // round NB1: the natives these call (nb::)
#include "zl11_return.h" // round ZL11: the returned natives the forwards call through the table
#include "z2_arena.h"
#include "typed_a7_rt.h" // the VU0 lane helpers the natives use (a4::vec4 / q128, a4v::, a4m::: host vec4)
#include "typed_a6_ext.h" // the LibC stubs' cores (z2_lib.inc)
#include "typed_a9_core.h" // the quat122 / geo126 cores (z2_lib.inc)

class PS2Runtime;
namespace a1
{
    struct RetVF; // typed_a1_rt.h (the forwarders' return type)
}

namespace z2
{
    namespace arena = ::z2arena;
    constexpr uint32_t kGp = 0x141d70u; // _gp
    struct RetVF
    {
        uint64_t v0;
        float f0;
    };
#include "z2_views.inc"
    constexpr bool kShadow = false; // z2_lib.inc: the cores themselves
#include "z2_lib.inc" // the library calls (LibC cores, quat122 / geo126 cores)
#include "z2_decls.inc" // every native declared first (they call each other)
#include "z2_native.inc" // inline, as the typed bodies they replace were (the forwarders inline them)
}
