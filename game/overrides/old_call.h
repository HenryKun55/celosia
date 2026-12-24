// The one way a remade subsystem (host code: round PS1 on) and the rest of the old game call each other.
//
// An adapter is entered as the old code calls a function: arguments in the caller's registers, the stack below its sp free.
// OldCall wraps that moment: arg() / farg() read the arguments, result() the answer, call() runs a function of the old code
// and comes back, vec() puts a vector in a scratch block on the caller's stack for a function that wants its address. The
// destructor returns to the caller. Nothing else of a remade subsystem knows registers, the old RAM's base or the table.
#pragma once

#include "sotc_decomp.h"
#include "runtime/ps2_memory.h"

#include <cstdio>
#include <cstring>
#include <initializer_list>

class OldCall
{
public:
    static constexpr uint32_t kVectors = 32u;

    OldCall(uint8_t *ram, R5900Context *context, PS2Runtime *rt) : rdram(ram), ctx(context), runtime(rt), ra(GPR_U64(context, 31)), sp0(GPR_U64(context, 29))
    {
        scratch = (GPR_U32(ctx, 29) & ~15u) - kVectors * 16u;
        sp = scratch - 0x80u;
    }
    ~OldCall()
    {
        SET_GPR_U64(ctx, 31, ra);
        SET_GPR_U64(ctx, 29, sp0);
        sotc_decomp::returnTo(ctx);
    }
    OldCall(const OldCall &) = delete;
    OldCall &operator=(const OldCall &) = delete;

    uint32_t arg(int i) const { return GPR_U32(ctx, 4 + i); } // the first eight whole numbers
    float farg(int i) const { return ctx->f[12 + i]; }
    void result(int32_t v) { SET_GPR_S32(ctx, 2, v); }
    void fresult(float v) { ctx->f[0] = v; }

    template <class T> T read(uint32_t at) const
    {
        T v;
        std::memcpy(&v, rdram + (at & PS2_RAM_MASK), sizeof(T));
        return v;
    }
    template <class T> void write(uint32_t at, const T &v) const { std::memcpy(rdram + (at & PS2_RAM_MASK), &v, sizeof(T)); }
    const char *text(uint32_t at) const { return reinterpret_cast<const char *>(rdram + (at & PS2_RAM_MASK)); }

    // `from`: the address the function comes back to; only code that looks at its caller's cares.
    uint32_t call(uint32_t function, std::initializer_list<uint32_t> args = {}, std::initializer_list<float> floats = {}, uint32_t from = 0x0113F4D8u)
    {
        int r = 4;
        for (uint32_t v : args)
        {
            SET_GPR_S32(ctx, r, static_cast<int32_t>(v));
            ++r;
        }
        r = 12;
        for (float v : floats)
            ctx->f[r++] = v;
        sotc_decomp::callGuest(rdram, ctx, runtime, function, from, sp);
        return GPR_U32(ctx, 2);
    }
    void callWide(uint32_t function, uint32_t a0, uint64_t a1) // a 64-bit second argument (a GS register's value)
    {
        SET_GPR_U32(ctx, 4, a0);
        SET_GPR_U64(ctx, 5, a1);
        sotc_decomp::callGuest(rdram, ctx, runtime, function, 0x0113F4D8u, sp);
    }
    float fcall() const { return ctx->f[0]; } // the last call's float answer

    // The scratch block's vectors (16 bytes each).
    uint32_t at(int k) const { return scratch + static_cast<uint32_t>(k) * 16u; }
    template <class V> uint32_t vec(int k, const V &v) const
    {
        static_assert(sizeof(V) == 16);
        write(at(k), v);
        return at(k);
    }

    // A unit's "call in progress" (cur) ends in the order it began, or two guest threads' calls crossed (with the coroutines a
    // thread can park inside one, round MG1): said once, never seen so far.
    static void ended(bool inOrder, const char *unit)
    {
        static bool said = false;
        if (__builtin_expect(!inOrder && !said, 0))
        {
            said = true;
            std::fprintf(stderr, "[remade] %s: two calls crossed (a guest thread parked inside one)\n", unit);
        }
    }

    uint8_t *const rdram;
    R5900Context *const ctx;
    PS2Runtime *const runtime;
    uint32_t sp; // a called function's frames start here

private:
    uint32_t scratch;
    uint64_t ra, sp0;
};

// The table entry of an adapter `void F(OldCall &)`.
template <void (*F)(OldCall &)> void oldEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    OldCall c(rdram, ctx, runtime);
    F(c);
}
// ... and of a function that did nothing (old tables still hold its address).
inline void oldEmpty(uint8_t *, R5900Context *ctx, PS2Runtime *) { ctx->pc = GPR_U32(ctx, 31); }
