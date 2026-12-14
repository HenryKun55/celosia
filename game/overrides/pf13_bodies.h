// Round PF13 (docs/pf13_direct.md): the typed bodies of the direct calls (pf13_direct.h), one per target, called from the
// slot wrappers of nb_bound.cpp: `if (pf13::d::<Name>(<the wrapper's arguments>, result)) return result;` before the call as
// before. Each body is the callee's D-body (the one its slot's switch function runs with d1native on) on typed arguments:
// the same core, the same register writes, pc = the return address; anything the D-body would hand to the old body (d1native
// off, a fast-native switch off, an address outside main RAM, a case it does not do) declines before writing anything, and
// the native's guest entry runs as before (pf13::run).
#pragma once

#include "pf13_direct.h"
#include "d1_native.h"
#include "ps2_runtime_macros.h"

#include "decomp_group.h"
#include "lift_decls.h"
#include "z2_native.h"

namespace decomp_group
{
    void groupForNextSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);      // decomp_group.cpp
    void groupForNextForceSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_group.cpp
}
namespace dc2
{
    void entryCharacterClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // dc2_chara.cpp
}
namespace decomp_math
{
    template <bool Cos>
    void sinOrCosSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_math.cpp
    template <bool Cos>
    void sinOrCosDirect(uint8_t *rdram, R5900Context *ctx); // decomp_math.cpp: sinOrCosD1
}
namespace decomp_scriptvm3
{
    void thisSubThreadSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_scriptvm3.cpp
}
namespace decomp_collision
{
    void attributeAdrSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);       // decomp_collision.cpp
    bool attributeAdrDirect(uint8_t *rdram, uint32_t id, uint32_t &v0, bool count);   // decomp_collision.cpp: attributeAdrD3's step
}
namespace decomp_leaves
{
    void ftoi4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_leaves.cpp
}
namespace decomp_isys48
{
    void objDeleteUnLockSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_isys48.cpp
}
namespace nb
{
    struct S6368;
    struct S6346;
    struct S6343;
    int32_t manager_sub_01166FF0(gptr<S6368> p1, uint32_t sp);                   // nb_native_26.cpp
    int32_t manager_sub_01165820(gptr<S6346> p1, gptr<S6343> p2, uint32_t sp);  // nb_native_25.cpp
}
namespace decomp_layoutclass
{
    void getLayoutClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_layout.cpp
}

namespace pf13::d
{
    // ---- GetLayoutClass (0x10f1a20; slot: decomp_layoutclass::getLayoutClassSw -> getLayoutClassD1) ---------------------
    // The object a0's layout class by its type byte (+8, 9..22) through the table at 0x1194070: layoutClassCore's plain
    // cases (decomp_layout.cpp, read there; the file is round NB14's, so the dozen lines are here): v0 the class, v1 the
    // table's target. The call-out cases (the script / camera / light objects) and the rest decline (the D-body's own call
    // tests and the recompiled code).
    __attribute__((always_inline)) inline bool layoutClassPlain(const d1::Mem m, uint32_t a0, uint32_t &v0, uint32_t &v1)
    {
        const uint32_t index = static_cast<uint32_t>(m.get<uint8_t>(a0 + 8u)) - 9u;
        if (__builtin_expect(index >= 0xEu, 0))
        {
            v0 = v1 = 0u;
            return true;
        }
        const uint32_t target = m.get<uint32_t>(0x01194070u + index * 4u);
        v1 = target;
        switch (target)
        {
        case 0x010F1A58u:
            v0 = a0 + 0x20u;
            return true;
        case 0x010F1A98u:
            v0 = a0 + 0x90u;
            return true;
        case 0x010F1AA0u:
            v0 = 0u;
            return true;
        default:
            return false;
        }
    }
    __attribute__((always_inline)) inline bool GetLayoutClass(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x010F1A20u;
        Call k;
        if (!begin(k, kLayoutClass, kT, &decomp_layoutclass::getLayoutClassSw, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        run<true>(
            k, kLayoutClass, &decomp_layoutclass::getLayoutClassSw, sp,
            [&]() -> bool
            {
                if (!d1::on() || !sotc_decomp::fastNativeOn())
                    return false;
                uint32_t v0, v1;
                if (!layoutClassPlain(d1::Mem{g_ps2gmRdram}, a0, v0, v1))
                    return false;
                SET_GPR_S32(c, 3, static_cast<int32_t>(v1));
                SET_GPR_S32(c, 2, static_cast<int32_t>(v0));
                c->pc = k.back;
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    inline bool inRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }

    // ---- isysGroupForNext (0x1c76d0; slot: decomp_group::groupForNextSw -> groupForNextD1) -------------------------------
    // groupNextCore (the chain's next entry not being deleted whose object is not flagged; the current object's walk count
    // down, the next one's up); the registers groupForNextD1 writes: v1, a0, a1, a2 = the entries' base, a3, v0.
    // The check's windows: the two walk counts (the walk made read-only first, as the core makes it).
    inline void groupNextWindows(Windows &w, uint32_t entry)
    {
        const d1::Mem m{g_ps2gmRdram};
        if (!inRam(entry, 0x10u))
            return;
        const uint32_t current = m.get<uint32_t>(entry);
        w.add(current + 9u, 1u);
        uint32_t v0 = m.get<uint16_t>(entry + 0xEu);
        for (uint32_t steps = 0; v0 != 0u && steps <= 0x10000u; ++steps)
        {
            const uint32_t e = 0x0021B900u + v0 * 24u;
            if (!inRam(e, 0x10u))
                return;
            if (m.get<uint8_t>(e + 0xCu) != 0u)
            {
                v0 = m.get<uint16_t>(e + 0xEu);
                continue;
            }
            const uint32_t object = m.get<uint32_t>(e);
            if (!inRam(object, 0xCu))
                return;
            if ((m.get<uint16_t>(object + 0xAu) & 1u) != 0u)
            {
                v0 = m.get<uint16_t>(e + 0xEu);
                continue;
            }
            w.add(object + 9u, 1u);
            return;
        }
    }
    __attribute__((always_inline)) inline bool isysGroupForNext(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x001C76D0u;
        Call k;
        if (!begin(k, kGroupNext, kT, &decomp_group::groupForNextSw, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        run<true>(
            k, kGroupNext, &decomp_group::groupForNextSw, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                decomp_group::NextRegs r;
                if (!d1::on() || !decomp_group::groupNextAt(g_ps2gmRdram, a0, r))
                    return false;
                SET_GPR_S32(c, 3, static_cast<int32_t>(r.v1));
                SET_GPR_S32(c, 4, static_cast<int32_t>(r.a0));
                SET_GPR_S32(c, 5, static_cast<int32_t>(r.a1));
                SET_GPR_S32(c, 6, static_cast<int32_t>(0x0021B900u));
                SET_GPR_S32(c, 7, static_cast<int32_t>(r.a3));
                SET_GPR_S32(c, 2, static_cast<int32_t>(r.v0));
                c->pc = k.back;
                return true;
            },
            [&](Windows &w) { groupNextWindows(w, a0); });
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- isysGroupForNextForce (0x1c7758; slot: decomp_group::groupForNextForceSw -> groupForNextForceD1) ---------------
    // groupNextForceCore (the chain's next entry whatever its state); the registers groupForNextForceD1 writes: at the end
    // v0 = a1 = 0 (64 bits), a2; else v1, a1, a2, v0.
    inline void groupForceWindows(Windows &w, uint32_t entry)
    {
        const d1::Mem m{g_ps2gmRdram};
        if (!inRam(entry, 0x10u))
            return;
        const uint32_t current = m.get<uint32_t>(entry);
        const uint32_t index = m.get<uint16_t>(entry + 0xEu);
        if (index == 0u)
            return;
        const uint32_t e = 0x0021B900u + index * 24u;
        if (!inRam(e, 0x10u))
            return;
        w.add(current + 9u, 1u);
        w.add(m.get<uint32_t>(e) + 9u, 1u);
    }
    __attribute__((always_inline)) inline bool isysGroupForNextForce(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x001C7758u;
        Call k;
        if (!begin(k, kGroupForce, kT, &decomp_group::groupForNextForceSw, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        run<true>(
            k, kGroupForce, &decomp_group::groupForNextForceSw, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                decomp_group::ForceRegs r;
                if (!d1::on() || !decomp_group::groupNextForceAt(g_ps2gmRdram, a0, r))
                    return false;
                if (r.end)
                {
                    SET_GPR_U64(c, 2, 0u);
                    SET_GPR_U64(c, 5, 0u);
                    SET_GPR_S32(c, 6, static_cast<int32_t>(r.a2));
                }
                else
                {
                    SET_GPR_S32(c, 3, static_cast<int32_t>(r.v1));
                    SET_GPR_S32(c, 5, static_cast<int32_t>(r.v0));
                    SET_GPR_S32(c, 6, static_cast<int32_t>(r.a2));
                    SET_GPR_S32(c, 2, static_cast<int32_t>(r.v0));
                }
                c->pc = k.back;
                return true;
            },
            [&](Windows &w) { groupForceWindows(w, a0); });
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- GetCharacterClass (0x10c0a70; slot: dc2::entryCharacterClassSw -> entryCharacterClassD1) ----------------------
    // characterClassD1Core: the object + 0x90 for the type bytes 9 / 0x16, else 0 (dc2_chara.cpp); only v0 written.
    __attribute__((always_inline)) inline bool GetCharacterClass(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x010C0A70u;
        Call k;
        if (!begin(k, kCharClass, kT, &dc2::entryCharacterClassSw, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        run<true>(
            k, kCharClass, &dc2::entryCharacterClassSw, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                if (!d1::on() || a0 + 8u >= PS2_RAM_SIZE)
                    return false;
                const uint8_t type = d1::Mem{g_ps2gmRdram}.get<uint8_t>(a0 + 8u);
                SET_GPR_S32(c, 2, static_cast<int32_t>((type == 9u || type == 0x16u) ? a0 + 0x90u : 0u));
                c->pc = k.back;
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- iosGetSinf (0x1bdf00) / iosGetCosf (0x1be020); slot: decomp_math::sinOrCosSw<Cos> -> sinOrCosD1<Cos> -------------
    // The D-body itself (it reads the registers the original reads: f1-f5, f12, at, t0's upper words, vf18 / vf19, and writes
    // what it leaves: f0-f5, f12, vf15 / 16 / 18 / 19, fcr31's C, v0, at, a3, t0); its returnTo reads ra, which on the leaf
    // fast side still holds the caller's, so pc is set to the return address after it.
    template <bool Cos>
    __attribute__((always_inline)) inline bool sinOrCos(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = Cos ? 0x001BE020u : 0x001BDF00u;
        constexpr Sw kS = Cos ? kCos : kSin;
        Call k;
        if (!begin(k, kS, kT, &decomp_math::sinOrCosSw<Cos>, ra))
            return false;
        R5900Context *const c = k.c;
        c->f[12] = f12;
        run<true>(
            k, kS, &decomp_math::sinOrCosSw<Cos>, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                if (!d1::on())
                    return false;
                decomp_math::sinOrCosDirect<Cos>(g_ps2gmRdram, c);
                c->pc = k.back;
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }
    __attribute__((always_inline)) inline bool iosGetSinf(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret) { return sinOrCos<false>(f12, r_f0, r_v1, ra, ret); }
    __attribute__((always_inline)) inline bool iosGetCosf(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret) { return sinOrCos<true>(f12, r_f0, r_v1, ra, ret); }

    // ---- isysGetThisSubThread (0x1ca1b0; slot: decomp_scriptvm3::thisSubThreadSw -> thisSubThreadD3) --------------------
    // d3ThisSubThreadCore: the word at 0x1e1550; v1 = 0x1e0000, v0 that word (scriptvm on, as the D-body tests).
    __attribute__((always_inline)) inline bool isysGetThisSubThread(float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x001CA1B0u;
        Call k;
        if (!begin(k, kThisSub, kT, &decomp_scriptvm3::thisSubThreadSw, ra))
            return false;
        R5900Context *const c = k.c;
        run<true>(
            k, kThisSub, &decomp_scriptvm3::thisSubThreadSw, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                if (!d1::on() || !sotc_decomp::scriptVmOn())
                    return false;
                SET_GPR_S32(c, 3, 0x001E0000);
                SET_GPR_S32(c, 2, static_cast<int32_t>(d1::Mem{g_ps2gmRdram}.u32(0x001E1550u)));
                c->pc = k.back;
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- GetCollisionDBAttributeAdr (0x1125b30; slot: decomp_collision::attributeAdrSw -> attributeAdrD3) ----------------
    // d3AttrAddr (the attribute record's address by the id's words); the D-body's count of guest runs goes up as there (the
    // collision caches' epoch); v0 written (SET_GPR_U32).
    __attribute__((always_inline)) inline bool GetCollisionDBAttributeAdr(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x01125B30u;
        Call k;
        if (!begin(k, kAttrAdr, kT, &decomp_collision::attributeAdrSw, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        run<true>(
            k, kAttrAdr, &decomp_collision::attributeAdrSw, sp,
            [&]() -> bool
            {
                uint32_t v0;
                if (!d1::on() || !decomp_collision::attributeAdrDirect(g_ps2gmRdram, a0, v0, !(g.extra != 0 && g.check > 0)))
                    return false;
                SET_GPR_U32(c, 2, v0);
                c->pc = k.back;
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- getDrawScreenHeight (0x1c2048) / getDrawScreenWidth (0x1c2038); slot: lift_d1::<name> -> typed::<name> -> z2 ----
    // The lifted entry's whole body: v0 = the typed native's word (sign-extended), pc = ra.
    template <bool Height>
    __attribute__((always_inline)) inline bool drawScreen(float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = Height ? 0x001C2048u : 0x001C2038u;
        constexpr Sw kS = Height ? kScrH : kScrW;
        constexpr Fn kKnown = Height ? &lift_d1::getDrawScreenHeight : &lift_d1::getDrawScreenWidth;
        Call k;
        if (!begin(k, kS, kT, kKnown, ra))
            return false;
        R5900Context *const c = k.c;
        run<true>(
            k, kS, kKnown, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                Ps2SetGpr64(c, 2, nb::sx64(Height ? z2::getDrawScreenHeight() : z2::getDrawScreenWidth()));
                c->pc = k.back;
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }
    __attribute__((always_inline)) inline bool getDrawScreenHeight(float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret) { return drawScreen<true>(r_f0, r_v1, ra, ret); }
    __attribute__((always_inline)) inline bool getDrawScreenWidth(float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret) { return drawScreen<false>(r_f0, r_v1, ra, ret); }

    // ---- iosFTOI4Vector (0x1be700; slot: decomp_leaves::ftoi4 -> ftoi4A9<a9cmp>) -------------------------------------------
    // The native itself on the register file it reads (a0 the destination, a1 the source: vf5 = the source, vf6 = its
    // fixed-point x16, stored at a0), called directly: leavesOn() off (its recompiled fallback reads sp / ra) or an address
    // outside main RAM declines. Its returnTo reads ra (the caller's on the leaf fast side): pc set after it.
    __attribute__((always_inline)) inline bool iosFTOI4Vector(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x001BE700u;
        Call k;
        if (!begin(k, kFtoi4, kT, &decomp_leaves::ftoi4, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        Ps2SetGpr64(c, 5, nb::sx64(a1));
        run<true>(
            k, kFtoi4, &decomp_leaves::ftoi4, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                if (!sotc_decomp::leavesOn() || !inRam(a0 & ~0xFu, 16u) || !inRam(a1 & ~0xFu, 16u))
                    return false;
                decomp_leaves::ftoi4(g_ps2gmRdram, c, k.rt);
                c->pc = k.back;
                return true;
            },
            [&](Windows &w) { w.add(a0 & ~0xFu, 16u); });
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- isysObjDeleteUnLock (0x1c76a8; slot: decomp_isys48::objDeleteUnLockSw -> objDeleteUnLockD3) ------------------
    // d3DeleteUnLockCore (decomp_isys48.cpp, read there): the object's +8 word's count (bits 17..) down by one; v0 the new
    // count bits, v1 = 0x1ffff, a1 the word written. isysOn and the object in main RAM, as the D-body tests.
    __attribute__((always_inline)) inline bool isysObjDeleteUnLock(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra, uint32_t &ret)
    {
        constexpr uint32_t kT = 0x001C76A8u;
        Call k;
        if (!begin(k, kDelUnlock, kT, &decomp_isys48::objDeleteUnLockSw, ra))
            return false;
        R5900Context *const c = k.c;
        Ps2SetGpr64(c, 4, nb::sx64(a0));
        run<true>(
            k, kDelUnlock, &decomp_isys48::objDeleteUnLockSw, static_cast<uint32_t>(k.sp0),
            [&]() -> bool
            {
                if (!d1::on() || !sotc_decomp::isysOn() || !(a0 < PS2_RAM_SIZE && 0xCu <= PS2_RAM_SIZE - a0))
                    return false;
                const d1::Mem m{g_ps2gmRdram};
                const uint32_t w = m.u32(a0 + 8u);
                const uint32_t count = ((w >> 17) - 1u) << 17;
                const uint32_t word = (w & 0x0001FFFFu) | count;
                m.set<uint32_t>(a0 + 8u, word);
                SET_GPR_S32(c, 2, static_cast<int32_t>(count));
                SET_GPR_S32(c, 3, 0x0001FFFF);
                SET_GPR_S32(c, 5, static_cast<int32_t>(word));
                c->pc = k.back;
                return true;
            },
            [&](Windows &w) { w.add(a0 + 8u, 4u); });
        r_f0 = c->f[0];
        r_v1 = Ps2GprU32(c, 3);
        ret = Ps2GprU32(c, 2);
        return true;
    }

    // ---- slot::dyn's native targets: the letter dispatch's pair (0x1c87d4 -> 01166FF0 -> 01165820) -----------------------
    // An indirect call (jalr) whose target's slot holds a generated native's guest entry (nb_entry.h Entry: the arguments
    // read from the registers, the typed native, v0 written, pc = ra): the typed native called directly with the arguments
    // the entry would read (dyn writes a0-t3, f12-f19, t9 as before; sp / ra set before the checkpoint: the native calls on).
    // The check (no copies: the body is the same function and calls on): the entry's own reads of the register file at
    // the call compared with the typed arguments, and its writes (v0, pc = ra) with the register file after.
    __attribute__((noinline)) void entryCheck(const Call &k, Sw s, const uint8_t *regs, const uint32_t *args, int n, uint32_t sp, bool after, uint32_t v0); // pf13_direct.cpp
    template <class Body>
    __attribute__((always_inline)) inline bool dynEntry(Call &k, Sw s, Fn known, uint32_t sp, float &r_f0, uint32_t &ret, const uint8_t *regs, const uint32_t *args, int n, Body body)
    {
        R5900Context *const c = k.c;
        run<false, false>(
            k, s, known, sp,
            [&]() -> bool
            {
                const bool chk = g.extra != 0 && g.check > 0;
                if (__builtin_expect(chk, 0))
                    entryCheck(k, s, regs, args, n, sp, false, 0u);
                const int32_t v = body();
                Ps2SetGpr64(c, 2, nb::sx64(static_cast<uint32_t>(v))); // (Entry::si)
                c->pc = Ps2GprU32(c, 31);                               // (~Entry)
                if (__builtin_expect(chk, 0))
                    entryCheck(k, s, regs, args, n, sp, true, static_cast<uint32_t>(v));
                return true;
            },
            noWindows);
        r_f0 = c->f[0];
        ret = Ps2GprU32(c, 2);
        return true;
    }
    __attribute__((always_inline)) inline bool dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3,
                                                   float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0,
                                                   uint32_t ra, uint32_t &ret)
    {
        Sw s;
        Fn known;
        if (target == 0x01166FF0u)
        {
            s = kLetterSend;
            known = &lift_d1::manager_sub_01166FF0;
        }
        else if (target == 0x01165820u)
        {
            s = kLetterRecv;
            known = &lift_d1::manager_sub_01165820;
        }
        else
            return false;
        Call k;
        if (!begin(k, s, target, known, ra))
            return false;
        R5900Context *const c = k.c;
        // (nb_rt.cpp slot::dyn's writes, in its order)
        Ps2SetGpr64(c, 4, nb::sx64(a0)); Ps2SetGpr64(c, 5, nb::sx64(a1)); Ps2SetGpr64(c, 6, nb::sx64(a2)); Ps2SetGpr64(c, 7, nb::sx64(a3));
        Ps2SetGpr64(c, 8, nb::sx64(t0)); Ps2SetGpr64(c, 9, nb::sx64(t1)); Ps2SetGpr64(c, 10, nb::sx64(t2)); Ps2SetGpr64(c, 11, nb::sx64(t3));
        c->f[12] = f12; c->f[13] = f13; c->f[14] = f14; c->f[15] = f15; c->f[16] = f16; c->f[17] = f17; c->f[18] = f18; c->f[19] = f19;
        Ps2SetGpr64(c, 25, nb::sx64(target));
        if (s == kLetterSend)
        {
            // lift_d1::manager_sub_01166FF0: e.si(2, nb::manager_sub_01166FF0(e.i(5), e.i(29)))
            const uint8_t regs[1] = {5};
            const uint32_t args[1] = {a1};
            return dynEntry(k, s, known, sp, r_f0, ret, regs, args, 1, [&]() { return nb::manager_sub_01166FF0(a1, sp); });
        }
        // lift_d1::manager_sub_01165820: e.si(2, nb::manager_sub_01165820(e.i(4), e.i(5), e.i(29)))
        const uint8_t regs[2] = {4, 5};
        const uint32_t args[2] = {a0, a1};
        return dynEntry(k, s, known, sp, r_f0, ret, regs, args, 2, [&]() { return nb::manager_sub_01165820(a0, a1, sp); });
    }
}
