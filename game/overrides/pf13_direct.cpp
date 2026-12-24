// Round PF13 (pf13_direct.h, docs/pf13_direct.md): the direct call's out-of-line steps: the native's guest entry as the
// slot's call runs it, and the check's copies and comparison.
#include "pf13_direct.h"
#include "pf13_bodies.h"
#include "nb_decls.h"                 // round NB31: the callbacks' entries (a6ad / a11ad)
#include <ps2_recompiled_functions.h> // (and their table names)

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
    void d::entryCheck(const Call &k, Sw s, const uint8_t *regs, const uint32_t *args, int n, uint32_t sp, bool after, uint32_t v0, const float *f0)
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
        const bool same = Ps2GprU64(k.c, 2) == nb::sx64(v0) && k.c->pc == k.back && Ps2GprU32(k.c, 31) == k.back && Ps2GprU32(k.c, 29) == sp &&
                          (f0 == nullptr || __builtin_bit_cast(uint32_t, k.c->f[0]) == __builtin_bit_cast(uint32_t, *f0));
        if (same)
            return checked(s, true);
        std::snprintf(what, sizeof what, "target %08x ra %08x: after: v0 %016llx (%08x), pc %08x, ra %08x, sp %08x", (unsigned)k.target, (unsigned)k.back,
                      (unsigned long long)Ps2GprU64(k.c, 2), (unsigned)v0, (unsigned)k.c->pc, (unsigned)Ps2GprU32(k.c, 31), (unsigned)Ps2GprU32(k.c, 29));
        checked(s, false, what);
    }

    // ---- Round NB31: the strand solver's per-point callbacks (y2_cloth.cpp Hooks::perPoint) -------------------------------
    // The callback words at 0x14669e0 / 0x14669e8 (set by nico_setPlayerDemoAdditionClothCollision*) hold one of eleven
    // functions, each a generated native behind an entry (nb_native_42.cpp: Entry e; e.si(2, native(e.i(4) [, e.i(5)] [, e.i(29)]
    // [, r1])); [e.sf(0, r1)]). perPoint called them through nb::slot::dyn(fn, point, arg, prev, fn, 0, arg, 0, 0, 0.0f x 8, sp,
    // ra = 0x13b9a04); here the same registers are written in dyn's order (pf13::d::dyn's), sp / ra / pc set before the
    // checkpoint (the natives call on), and the native is called with the arguments its entry reads; v0 (and f0) and pc = ra
    // as the entry leaves them. Declines (nothing written): another target, the slot holding anything but one of the target's
    // entries, begin()'s tests; the caller then calls dyn as before.
}
namespace nb
{
    struct S7948; struct S7949; struct S7950; struct S7951; struct S7952; struct S7953; struct S0552; struct S7954; struct S7955; struct S7956;
    struct S7957; struct S7958; struct S7959;
    int32_t gamecore_sub_013BA928(gptr<S7948> p1, uint32_t sp, float &r_f0);
    int32_t gamecore_sub_013BAAC8(gptr<S7949> p1, gptr<S7950> p2, uint32_t sp, float &r_f0);
    int32_t gamecore_sub_013BAC98(gptr<S7951> p1, gptr<S7952> p2, uint32_t sp, float &r_f0);
    int32_t gamecore_sub_013BB078(gptr<S7953> p1, uint32_t sp, float &r_f0);
    int32_t gamecore_sub_013BB218(gptr<S0552> p1);
    int32_t gamecore_sub_013BB280(gptr<S7954> p1, int32_t n1, uint32_t sp);
    int32_t gamecore_sub_013BB470(gptr<S7955> p1, float &r_f0);
    int32_t gamecore_sub_013BB4A0(gptr<S7956> p1, int32_t n1, uint32_t sp, float &r_f0);
    int32_t gamecore_sub_013BB630(gptr<S7957> p1, int32_t n1, uint32_t sp);
    int32_t gamecore_sub_013BB998(gptr<S7958> p1, int32_t n1, uint32_t sp, float &r_f0);
    int32_t gamecore_sub_013BBC90(gptr<S7959> p1, int32_t n1, uint32_t sp, float &r_f0);
}
namespace pf13
{
    namespace
    {
        // The eleven callbacks: the entries a callback's slot may hold (the same Entry line either way; nullptr: one entry).
        struct StrandCb
        {
            Fn a, b;
        };
        const StrandCb kStrandCbs[11] = {
            {&lift_d1::gamecore_sub_013BA928, &::gamecore_sub_013BA928_0x13ba928},
            {&lift_d1::gamecore_sub_013BAAC8, &::gamecore_sub_013BAAC8_0x13baac8},
            {&lift_d1::gamecore_sub_013BAC98, &::gamecore_sub_013BAC98_0x13bac98},
            {&::gamecore_sub_013BB078_0x13bb078, nullptr},
            {&::gamecore_sub_013BB218_0x13bb218, nullptr},
            {&::gamecore_sub_013BB280_0x13bb280, nullptr},
            {&a6ad::gamecore_sub_013BB470, &::gamecore_sub_013BB470_0x13bb470},
            {&a11ad::gamecore_sub_013BB4A0, &::gamecore_sub_013BB4A0_0x13bb4a0},
            {&::gamecore_sub_013BB630_0x13bb630, nullptr},
            {&a11ad::gamecore_sub_013BB998, &::gamecore_sub_013BB998_0x13bb998},
            {&a11ad::gamecore_sub_013BBC90, &::gamecore_sub_013BBC90_0x13bbc90},
        };
        // The callback's index in kStrandCbs, -1 for any other address.
        inline int strandIndex(uint32_t fn)
        {
            switch (fn)
            {
            case 0x013BA928u: return 0;
            case 0x013BAAC8u: return 1;
            case 0x013BAC98u: return 2;
            case 0x013BB078u: return 3;
            case 0x013BB218u: return 4;
            case 0x013BB280u: return 5;
            case 0x013BB470u: return 6;
            case 0x013BB4A0u: return 7;
            case 0x013BB630u: return 8;
            case 0x013BB998u: return 9;
            case 0x013BBC90u: return 10;
            default: return -1;
            }
        }
    }

    bool d::strandCallback(uint32_t fn, uint32_t point, uint32_t arg, uint32_t prev, uint32_t sp, uint32_t ra)
    {
        const int i = strandIndex(fn);
        if (i < 0)
            return false;
        const Fn known = reinterpret_cast<Fn>(g.slots[fn >> 2]);
        if (known != kStrandCbs[i].a && (kStrandCbs[i].b == nullptr || known != kStrandCbs[i].b))
            return false;
        Call k;
        if (!begin(k, kStrandCb, fn, known, ra))
            return false;
        R5900Context *const c = k.c;
        // (nb_rt.cpp slot::dyn's writes, in its order: a0-a3, t0-t3, f12-f19, t9)
        Ps2SetGpr64(c, 4, nb::sx64(point)); Ps2SetGpr64(c, 5, nb::sx64(arg)); Ps2SetGpr64(c, 6, nb::sx64(prev)); Ps2SetGpr64(c, 7, nb::sx64(fn));
        Ps2SetGpr64(c, 8, 0u); Ps2SetGpr64(c, 9, nb::sx64(arg)); Ps2SetGpr64(c, 10, 0u); Ps2SetGpr64(c, 11, 0u);
        for (int f = 12; f <= 19; ++f)
            c->f[f] = 0.0f;
        Ps2SetGpr64(c, 25, nb::sx64(fn));
        float r_f0;
        uint32_t ret;
        // (the entry's reads for the check: a0, and a1 for the natives with a second argument: bit i of 0x7A6)
        const uint8_t regs[2] = {4, 5};
        const uint32_t args[2] = {point, arg};
        const int32_t n1 = static_cast<int32_t>(arg);
        // One dynEntry for the eleven: f0 written as the entry writes it (e.sf(0, r1)) for the natives with a float result; for the
        // three without one (4, 5, 8) the entry leaves f0 as the native left it, so r1 = that f0 and the write changes nothing.
        return d::dynEntry<true>(k, kStrandCb, known, sp, r_f0, ret, regs, args, ((0x7A6u >> i) & 1u) != 0u ? 2 : 1,
                                 [&](float &r) -> int32_t
                                 {
                                     int32_t v;
                                     switch (i)
                                     {
                                     case 0: v = nb::gamecore_sub_013BA928(point, sp, r); break;
                                     case 1: v = nb::gamecore_sub_013BAAC8(point, arg, sp, r); break;
                                     case 2: v = nb::gamecore_sub_013BAC98(point, arg, sp, r); break;
                                     case 3: v = nb::gamecore_sub_013BB078(point, sp, r); break;
                                     case 4: v = nb::gamecore_sub_013BB218(point); r = c->f[0]; break;
                                     case 5: v = nb::gamecore_sub_013BB280(point, n1, sp); r = c->f[0]; break;
                                     case 6: v = nb::gamecore_sub_013BB470(point, r); break;
                                     case 7: v = nb::gamecore_sub_013BB4A0(point, n1, sp, r); break;
                                     case 8: v = nb::gamecore_sub_013BB630(point, n1, sp); r = c->f[0]; break;
                                     case 9: v = nb::gamecore_sub_013BB998(point, n1, sp, r); break;
                                     default: v = nb::gamecore_sub_013BBC90(point, n1, sp, r); break; // 10
                                     }
                                     return v;
                                 });
    }
}
