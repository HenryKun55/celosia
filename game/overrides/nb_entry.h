// nb_entry.h: round NB1 (docs/decomp_nb1.md): the natives' boundary to code that still calls through the function table: an
// entry reads the arguments from the caller's registers, calls the native, writes the result back and returns to ra.
#pragma once
#include "nb_rt.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "lift_decls.h"
#include "nb_decls.h"
#include <ps2_recompiled_functions.h>

namespace nb
{
    void badEntry(const R5900Context *c, uint32_t address); // nb_rt.cpp: entered inside the function: the run stops, loudly
    void switched(const R5900Context *c); // nb_rt.cpp
    struct Entry
    {
        R5900Context *c;
        __attribute__((always_inline)) Entry(R5900Context *x, uint32_t address) : c(x)
        {
            if (__builtin_expect(x->pc != address, 0))
                badEntry(x, address);
        }
        __attribute__((always_inline)) ~Entry()
        {
            c->pc = Ps2GprU32(c, 31);
#ifdef NB_SWITCH_CHECK // debug builds: no native may have switched EE threads below it (docs/n5_audit.txt says so)
            switched(c);
#endif
        }
        uint32_t i(int r) const { return Ps2GprU32(c, r); }
        uint64_t l(int r) const { return Ps2GprU64(c, r); }
        float f(int r) const { return c->f[r]; }
        void si(int r, uint32_t v) const { Ps2SetGpr64(c, r, sx64(v)); }
        void sl(int r, uint64_t v) const { Ps2SetGpr64(c, r, v); }
        void sf(int r, float v) const { c->f[r] = v; }
    };
}
using nb::Entry;

// Round C1 (docs/c1.md section 2, tools/c1kit/entry_alias.py): a function's table name `X_0x<addr>` and its lifted / typed name are one
// entry: the first an alias of the second, not a second inlined copy of it. PS2X_SEPARATE_ENTRIES=1: two functions, as before.
#if defined(__ELF__) && !PS2X_SEPARATE_ENTRIES
#define NB_SAME(target, ...) __attribute__((alias(target)));
#else
#define NB_SAME(target, ...) __VA_ARGS__
#endif
