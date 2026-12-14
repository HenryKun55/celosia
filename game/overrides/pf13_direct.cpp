// Round PF13 (pf13_direct.h, docs/pf13_direct.md): the direct call's out-of-line steps: the native's guest entry as the
// slot's call runs it, and the check's copies and comparison.
#include "pf13_direct.h"
#include "pf13_bodies.h"

#include <cstdio>

namespace pf13
{
    void countOld(Sw s) { probe::count(s, probe::kOld); }

    void runKnown(const Call &k, Fn known)
    {
        // callGuestFnBody after its checkpoint (pc is the target, the slot holds `known`), then Slot::run's test.
        const uint32_t serial = k.rt->m_guestJumpSerial;
        known(g_ps2gmRdram, k.c, k.rt);
        if (__builtin_expect(k.c->pc != k.back, 0) && !k.rt->finishGuestCall(k.c, k.target, k.back, serial) && !k.rt->isStopRequested())
            nb::slotcall::lost(k.target, k.c);
    }

    struct Snap
    {
        R5900Context before, direct;
        Windows w;
        uint8_t memBefore[4][64], memDirect[4][64];
        bool busy = false;
    };
    namespace
    {
        Snap g_snap; // (the game thread only; a direct call inside a direct body's guest entry is not checked)
        inline uint8_t *ram(uint32_t a) { return g_ps2gmRdram + (a & PS2_RAM_MASK); }
        bool inRam(uint32_t a, uint32_t l) { return a < PS2_RAM_SIZE && a + l <= PS2_RAM_SIZE; }
    }

    Snap *snapTake(const Call &k, const Windows &w)
    {
        if (g_snap.busy)
            return nullptr;
        Snap *const s = &g_snap;
        s->busy = true;
        s->w = w;
        std::memcpy(static_cast<void *>(&s->before), k.c, sizeof(R5900Context));
        for (int i = 0; i < w.n; ++i)
            if (inRam(w.addr[i], w.len[i]))
                std::memcpy(s->memBefore[i], ram(w.addr[i]), w.len[i]);
        return s;
    }
    void snapKeepDirect(Snap *s, const Call &k)
    {
        std::memcpy(static_cast<void *>(&s->direct), k.c, sizeof(R5900Context));
        for (int i = 0; i < s->w.n; ++i)
            if (inRam(s->w.addr[i], s->w.len[i]))
            {
                std::memcpy(s->memDirect[i], ram(s->w.addr[i]), s->w.len[i]);
                std::memcpy(ram(s->w.addr[i]), s->memBefore[i], s->w.len[i]);
            }
        std::memcpy(static_cast<void *>(k.c), &s->before, sizeof(R5900Context));
    }
    void snapDeclined(Snap *s) { s->busy = false; }
    void snapCompare(Snap *s, const Call &k, Sw sw)
    {
        s->busy = false;
        const uint8_t *const a = reinterpret_cast<const uint8_t *>(&s->direct);
        const uint8_t *const b = reinterpret_cast<const uint8_t *>(k.c);
        size_t at = sizeof(R5900Context);
        for (size_t i = 0; i < sizeof(R5900Context); ++i)
            if (a[i] != b[i])
            {
                at = i;
                break;
            }
        int memAt = -1;
        for (int i = 0; i < s->w.n && memAt < 0; ++i)
            if (inRam(s->w.addr[i], s->w.len[i]) && std::memcmp(s->memDirect[i], ram(s->w.addr[i]), s->w.len[i]) != 0)
                memAt = i;
        const bool same = at == sizeof(R5900Context) && memAt < 0;
        if (same)
            return checked(sw, true);
        char what[256];
        if (at != sizeof(R5900Context))
        {
            const size_t gprEnd = offsetof(R5900Context, pc);
            if (at < gprEnd)
                std::snprintf(what, sizeof what, "target %08x ra %08x: register file byte %u (gpr %u: direct %016llx, as before %016llx)", (unsigned)k.target,
                              (unsigned)k.back, (unsigned)at, (unsigned)(at / 16u), (unsigned long long)Ps2GprU64(&s->direct, static_cast<int>(at / 16u)),
                              (unsigned long long)Ps2GprU64(k.c, static_cast<int>(at / 16u)));
            else
                std::snprintf(what, sizeof what, "target %08x ra %08x: register file byte %u (pc direct %08x as before %08x; f0 %08x / %08x)", (unsigned)k.target,
                              (unsigned)k.back, (unsigned)at, (unsigned)s->direct.pc, (unsigned)k.c->pc, (unsigned)__builtin_bit_cast(uint32_t, s->direct.f[0]),
                              (unsigned)__builtin_bit_cast(uint32_t, k.c->f[0]));
        }
        else
            std::snprintf(what, sizeof what, "target %08x ra %08x: memory window %d (%08x, %u bytes)", (unsigned)k.target, (unsigned)k.back, memAt,
                          (unsigned)s->w.addr[memAt], (unsigned)s->w.len[memAt]);
        checked(sw, false, what);
    }

    // The generated natives' entry, checked around a direct call (pf13_bodies.h dynEntry): before the body, the registers the
    // entry would read (the arguments, sp) and pc (its entry test) against the typed arguments; after it, v0 and pc as the
    // entry leaves them.
    void d::entryCheck(const Call &k, Sw s, const uint8_t *regs, const uint32_t *args, int n, uint32_t sp, bool after, uint32_t v0)
    {
        char what[192];
        if (!after)
        {
            for (int i = 0; i < n; ++i)
                if (Ps2GprU32(k.c, regs[i]) != args[i])
                {
                    std::snprintf(what, sizeof what, "target %08x ra %08x: the entry would read r%u %08x, the direct call passes %08x", (unsigned)k.target,
                                  (unsigned)k.back, (unsigned)regs[i], (unsigned)Ps2GprU32(k.c, regs[i]), (unsigned)args[i]);
                    return checked(s, false, what);
                }
            if (Ps2GprU32(k.c, 29) != sp || k.c->pc != k.target)
            {
                std::snprintf(what, sizeof what, "target %08x ra %08x: sp %08x / %08x, pc %08x", (unsigned)k.target, (unsigned)k.back,
                              (unsigned)Ps2GprU32(k.c, 29), (unsigned)sp, (unsigned)k.c->pc);
                return checked(s, false, what);
            }
            return checked(s, true);
        }
        const bool same = Ps2GprU64(k.c, 2) == nb::sx64(v0) && k.c->pc == k.back && Ps2GprU32(k.c, 31) == k.back && Ps2GprU32(k.c, 29) == sp;
        if (same)
            return checked(s, true);
        std::snprintf(what, sizeof what, "target %08x ra %08x: after: v0 %016llx (%08x), pc %08x, ra %08x, sp %08x", (unsigned)k.target, (unsigned)k.back,
                      (unsigned long long)Ps2GprU64(k.c, 2), (unsigned)v0, (unsigned)k.c->pc, (unsigned)Ps2GprU32(k.c, 31), (unsigned)Ps2GprU32(k.c, 29));
        checked(s, false, what);
    }
}
