// zl11_rec.h: round ZL11 (docs/decomp_zl11.md). Debug tool, in no release build: tools/zl11/mkrec.py copies it into a snapshot's game/overrides
// and puts ZL11_HOOK at the top of each listed native (nb_native_*.cpp, nb_inline.h). A hooked call records the registers the native's
// generated body would get (the running thread's register file, the native's own arguments put in their registers) and, page by page, the
// guest RAM the call touches, as it was when the call started (zl11_rec.cpp). The input of tools/nb_unittest.py NBUT_REC2.
#pragma once
#include <cstdint>
#include <cstring>
#include <type_traits>
namespace zl11
{
    extern volatile uint8_t g_want[];  // per hooked native: 1 while it may still be recorded
    struct Regs { uint64_t g[32]; float f[32]; uint32_t gm, fm; };
    Regs *pre(int idx, uint32_t addr); // nullptr: not this call
    bool go(int idx, Regs *r);         // the call is recorded from here (memory protected)
    void end(int idx);
    struct Guard
    {
        int idx = -1;
        __attribute__((always_inline)) ~Guard() { if (__builtin_expect(idx >= 0, 0)) end(idx); }
    };
    template <class T>
    __attribute__((always_inline)) inline void put(Regs *r, int reg, T v)
    {
        if constexpr (std::is_same_v<T, float>) { r->f[reg] = v; r->fm |= 1u << reg; }
        else if constexpr (std::is_integral_v<T> && sizeof(T) == 8) { r->g[reg] = (uint64_t)v; r->gm |= 1u << reg; }
        else { r->g[reg] = (uint64_t)(int64_t)(int32_t)(uint32_t)v; r->gm |= 1u << reg; }
    }
}
#define ZL11_HOOK(IDX, ADDR, FILL) \
    zl11::Guard zl11g_; \
    if (__builtin_expect(zl11::g_want[IDX], 0)) \
        if (zl11::Regs *zr_ = zl11::pre(IDX, ADDR)) { FILL; if (zl11::go(IDX, zr_)) zl11g_.idx = IDX; }
