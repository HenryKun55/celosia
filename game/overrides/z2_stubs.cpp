// z2_stubs.cpp: round Z3b (docs/decomp_z3b.md section 5): round Z2's generated bodies are retired. Each one with a single
// table slot is left out of the build (game/runner_dead.txt); CMake defines its symbol as a stub that calls
// ps2xDeadGenerated (sotc_decomp.cpp), which runs the thunk below for that address: the arguments from the guest
// registers, the native (z2_native.inc), the result back, pc = ra. The bodies X1 had already left out (their stub ran
// the lifted copy) take the same thunk, so the stub never depends on a lifted copy. Round Z2's switch (SOTC_Z2=0 /
// SOTC_Z2_CHECK=1) is gone with the bodies it ran.
#include "z2_native.h"

#include <cstdio>

namespace z2s
{
    struct R // the stub's call: the guest registers it reads and writes
    {
        R5900Context *c;
    };
    inline uint32_t u32(const R &r, int i) { return Ps2GprU32(r.c, i); }
    inline uint64_t u64(const R &r, int i) { return Ps2GprU64(r.c, i); }
    inline float f(const R &r, int i) { return r.c->f[i]; }
    inline void sx(const R &r, uint32_t v) { Ps2SetGpr64(r.c, 2, z2f::sx64(v)); }
    inline void ru64(const R &r, uint64_t v) { Ps2SetGpr64(r.c, 2, v); }
    inline void fo(const R &r, float v) { r.c->f[0] = v; }
    inline void vf(const R &r, z2::RetVF v)
    {
        Ps2SetGpr64(r.c, 2, v.v0);
        r.c->f[0] = v.f0;
    }
    inline void ret(const R &r) { r.c->pc = Ps2GprU32(r.c, 31); }
    struct Stub
    {
        uint32_t addr;
        void (*fn)(const R &);
    };
#include "z2_stubs.inc"
}

// the thunk of a retired generated body (sotc_decomp.cpp, ps2xDeadGenerated): false when the address has none
bool z2RunStub(uint32_t address, R5900Context *c)
{
    uint32_t lo = 0, hi = z2s::kStubCount;
    while (lo < hi)
    {
        const uint32_t mid = (lo + hi) / 2u;
        if (z2s::kStubs[mid].addr < address)
            lo = mid + 1u;
        else
            hi = mid;
    }
    if (lo >= z2s::kStubCount || z2s::kStubs[lo].addr != address)
        return false;
    static uint64_t s_calls = 0;
    const uint64_t n = ++s_calls;
    if ((n & (n - 1u)) == 0u)
        std::fprintf(stderr, "[z2stub] %llu calls of retired generated bodies ran their natives (last 0x%08x)\n", (unsigned long long)n, (unsigned)address);
    z2s::kStubs[lo].fn(z2s::R{c});
    return true;
}
