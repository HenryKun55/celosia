// Round SC1 (sc1.h): the fast paths of the slot wrappers in nb_bound.cpp. Each one: the gate (not the worker, its bit on), the
// running thread's register file remembered (PF12), a call (ra not 0), the dispatch checkpoint's charge below the clock's limit; then
// the callee's own steps, the registers its slot's function leaves (pf13_bodies.h says which), pc = the return address. sp and
// ra are put back by the call as before, so they stay as they are. false: nothing written.
#pragma once

#include "sc1.h"
#include "runtime/sc1_gate.h"
#include "pf12_slots.h"
#include "ps2_runtime_macros.h"

#include <cstring>

namespace sc1::d
{
    using sc1rt::g_gate;
    constexpr uint32_t kRam = 0x02000000u, kLinks = 0x0021B900u;

    template <class T> PS2_FORCE_INLINE T get(uint32_t a)
    {
        T v;
        std::memcpy(&v, g_gate.ram + a, sizeof v);
        return v;
    }
    template <class T> PS2_FORCE_INLINE void put(uint32_t a, T v) { std::memcpy(g_gate.ram + a, &v, sizeof v); }
    PS2_FORCE_INLINE bool ram(uint32_t a, uint32_t bytes) { return a < kRam - bytes; }
    PS2_FORCE_INLINE void set(R5900Context *c, int r, uint32_t v) { Ps2SetGpr64(c, r, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v)))); }
    PS2_FORCE_INLINE bool onWorker()
    {
#if defined(__arm__)
        uintptr_t sp;
        __asm__("mov %0, sp" : "=r"(sp));
#else
        const uintptr_t sp = reinterpret_cast<uintptr_t>(__builtin_frame_address(0));
#endif
        return sp - g_gate.stackLo < g_gate.stackSize;
    }

    // The gate and the clock: the register file, or nullptr. `run`: the clock to write when the call is done.
    template <uint32_t What> PS2_FORCE_INLINE R5900Context *open(uint32_t ra, uint32_t &run)
    {
        if (__builtin_expect((g_gate.on & What) == 0u || ra == 0u, 0) || __builtin_expect(onWorker(), 0))
            return nullptr;
        const EeClock &clock = g_gate.rt->m_eeClock;
        run = clock.run + PS2Runtime::kEeDispatchCycles;
        if (__builtin_expect(run >= clock.limit, 0))
            return nullptr;
        return pf12rt::g_ctx[0];
    }
    PS2_FORCE_INLINE uint32_t close(R5900Context *c, uint32_t run, uint32_t ra, uint32_t v0, float &f0)
    {
        g_gate.rt->m_eeClock.run = run;
        set(c, 2, v0);
        c->pc = ra;
        f0 = c->f[0];
        return v0;
    }

    // GetLayoutClass by the type byte (+8) through the game's table: the class (v0) and the table's word (v1); false: the script,
    // camera and light objects, whose class a call finds.
    PS2_FORCE_INLINE bool layoutClass(uint32_t object, uint32_t &v0, uint32_t &v1)
    {
        const uint32_t kind = static_cast<uint32_t>(get<uint8_t>(object + 8u)) - 9u;
        if (__builtin_expect(kind >= 0xEu, 0))
        {
            v0 = v1 = 0u;
            return true;
        }
        v1 = get<uint32_t>(0x01194070u + kind * 4u);
        if (__builtin_expect(v1 == 0x010F1A58u, 1))
            v0 = object + 0x20u;
        else if (v1 == 0x010F1A98u)
            v0 = object + 0x90u;
        else if (v1 == 0x010F1AA0u)
            v0 = 0u;
        else
            return false;
        return true;
    }

    PS2_FORCE_INLINE bool GetLayoutClass(uint32_t a0, float &f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        uint32_t run, v0, v1;
        R5900Context *const c = open<kLayoutClass>(ra, run);
        if (__builtin_expect(c == nullptr || !ram(a0, 0x10u), 0) || __builtin_expect(!layoutClass(a0, v0, v1), 0))
            return false;
        set(c, 4, a0);
        set(c, 3, r_v1 = v1);
        ret = close(c, run, ra, v0, f0);
        return true;
    }
    // GetCharacterClass: object + 0x90 for the types 9 and 0x16 (for 0x16 the MIPS's movz copies a1's upper half too).
    PS2_FORCE_INLINE bool GetCharacterClass(uint32_t a0, float &f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        uint32_t run;
        R5900Context *const c = open<kCharClass>(ra, run);
        if (__builtin_expect(c == nullptr || !ram(a0, 0x10u), 0))
            return false;
        const uint32_t type = get<uint8_t>(a0 + 8u), cls = a0 + 0x90u;
        const bool other = type == 0x16u;
        set(c, 4, type);
        set(c, 5, cls);
        set(c, 3, r_v1 = type == 9u ? 9u : type ^ 0x16u);
        if (other)
            std::memcpy(reinterpret_cast<uint8_t *>(&c->r[2]) + 8, reinterpret_cast<const uint8_t *>(&c->r[5]) + 8, 8);
        ret = close(c, run, ra, type == 9u || other ? cls : 0u, f0);
        return true;
    }
    // isysGetThisSubThread: the word at 0x1e1550.
    PS2_FORCE_INLINE bool isysGetThisSubThread(float &f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        uint32_t run;
        R5900Context *const c = open<kThisSub>(ra, run);
        if (__builtin_expect(c == nullptr, 0))
            return false;
        set(c, 3, r_v1 = 0x001E0000u);
        ret = close(c, run, ra, get<uint32_t>(0x001E1550u), f0);
        return true;
    }
    // isysGroupForNext (Force: whatever the link's state): the walk counts of the object left and the one reached.
    template <bool Force> PS2_FORCE_INLINE bool next(uint32_t a0, float &f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        uint32_t run;
        R5900Context *const c = open<Force ? kNextForce : kNext>(ra, run);
        if (__builtin_expect(c == nullptr || !ram(a0, 0x18u), 0))
            return false;
        const uint32_t current = get<uint32_t>(a0);
        uint32_t link = 0u, index = get<uint16_t>(a0 + 0xEu);
        while (index != 0u)
        {
            link = kLinks + index * 24u;
            const uint32_t object = get<uint32_t>(link);
            if (Force || get<uint8_t>(link + 0xCu) == 0u)
            {
                if (__builtin_expect(!ram(object, 0x10u) || !ram(current, 0x10u), 0))
                    return false;
                if (Force || (get<uint16_t>(object + 0xAu) & 1u) == 0u)
                    break;
            }
            index = get<uint16_t>(link + 0xEu);
        }
        if (index != 0u)
        {
            put<uint8_t>(current + 9u, static_cast<uint8_t>(get<uint8_t>(current + 9u) - 1u));
            const uint32_t object = get<uint32_t>(link); // (read again after the store, as the original)
            put<uint8_t>(object + 9u, static_cast<uint8_t>(get<uint8_t>(object + 9u) + 1u));
        }
        else
            link = 0u;
        set(c, 4, a0);
        r_v1 = Ps2GprU32(c, 3);
        ret = close(c, run, ra, link, f0);
        return true;
    }
    // isysObjDeleteUnLock: the object's delete locks (flags, bits 17-31) down by one.
    PS2_FORCE_INLINE bool isysObjDeleteUnLock(uint32_t a0, float &f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        uint32_t run;
        R5900Context *const c = open<kUnLock>(ra, run);
        if (__builtin_expect(c == nullptr || !ram(a0, 0x10u), 0))
            return false;
        const uint32_t w = get<uint32_t>(a0 + 8u), count = ((w >> 17) - 1u) << 17, word = (w & 0x0001FFFFu) | count;
        put<uint32_t>(a0 + 8u, word);
        set(c, 4, a0);
        set(c, 5, word);
        set(c, 3, r_v1 = 0x0001FFFFu);
        ret = close(c, run, ra, count, f0);
        return true;
    }

    // The check (SOTC_SC1_CHECK=1): `fast` with its bit put on, then `old`, from the same state.
    template <uint32_t What, class Fast, class Old> uint32_t checked(uint32_t ra, const Window *w, int n, float &f0, uint32_t &r_v1, Fast fast, Old old)
    {
        if (Check::busy() || ra == 0u || onWorker() || (g_gate.check & What) == 0u || pf12rt::g_ctx[0] == nullptr)
            return old(f0, r_v1);
        Check k(static_cast<Bit>(What), pf12rt::g_ctx[0], w, n);
        float ff = 0.0f;
        uint32_t fv1 = 0u, fret = 0u;
        g_gate.on = What;
        const bool did = fast(ff, fv1, fret);
        g_gate.on = 0u;
        if (!did)
        {
            k.none();
            return old(f0, r_v1);
        }
        k.fastDone();
        const uint32_t ret = old(f0, r_v1);
        k.oldDone(ret == fret && r_v1 == fv1 && std::memcmp(&ff, &f0, 4) == 0);
        return ret;
    }
    // The bytes `next` may write: the two walk counts.
    inline int nextWindows(uint32_t a0, bool force, Window (&w)[2])
    {
        if (!ram(a0, 0x18u))
            return 0;
        w[0] = {get<uint32_t>(a0) + 9u, 1u};
        for (uint32_t index = get<uint16_t>(a0 + 0xEu), steps = 0; index != 0u && steps < 0x10000u; ++steps)
        {
            const uint32_t link = kLinks + index * 24u, object = get<uint32_t>(link);
            if (force || (get<uint8_t>(link + 0xCu) == 0u && ram(object, 0x10u) && (get<uint16_t>(object + 0xAu) & 1u) == 0u))
            {
                w[1] = {object + 9u, 1u};
                return 2;
            }
            index = get<uint16_t>(link + 0xEu);
        }
        return 1;
    }
}
