// Round NB40 (docs/decomp_nb40.md): manager_sub_010CA230, the control definition walker (the player's and the AI's state
// machine step, called by manager_sub_010CABA0), as host C++. It replaces decomp_ctrlwalk.cpp (round 41's body, round D3's
// walkD3: the release's path, and their dispatcher).
//
// a0 the object, a1 its character class, a2 its control status, a3 "test the mask bits". The class's +0x750 is a handle to
// the current list of entries (its table's +0xc the count; 16 bytes an entry: four handles). For each entry:
//   +0  its conditions (0x30 bytes each, up to one whose type is 1): each through manager_sub_010C7B28's host core
//       (decomp_ctrldef.cpp d3c::condD3Core) while that slot holds its native, else the guest call; the first false one
//       fails the entry;
//   +4  with a3, a mask bit record: bit *(r + 4) of the status's two masks (+0x1c0 | +0x1c8, read when the list starts);
//       type 2 (+8): a set bit fails the entry, any other type: a set bit passes it. A pass keeps the bit number;
//   +8  on a pass, the action: a record compared with 25 known ones (boot-ELF data words named by relocated lui / lw pairs
//       of the code): the requests (RequestCharacterClassMotionDirection with a vector: constants, the status's, computed
//       ones, the GP top / tail, RootOffset, TurnLevel, the play speed, wind, slips), a jump to another list (+0xc: the list
//       restarts), or by default RequestCharacterClassMotionChangeWithParam (unless the record's +0 bit 0); then the
//       record's +4 callback if any (a0 the object).
// At the end the kept bit number: if the class's +0x930 is that number, the class's 28 bytes at +0x930 go to +0xc98 (v0
// their second doubleword), else +0xc98 = -1 (v0 -1); +0x9c5 = 0 either way.
//
// What the thread sees: every guest call's arguments (a0..a3 / f12 as the original sets them), ra and sp (the original's
// frame, sp - 0x90); the vectors handed by pointer are written at sp (the original's slot); a0..a3 after the conditions
// as the original leaves them (the callbacks are data). The VU0 rows the walk's callers read (vf7 / vf8, nb_abi's reads of
// manager_sub_010CA230's callers) as the original leaves them. Not kept (no reader: nb_abi's IN sets, tools/nb32kit/abi_q.py,
// and the FPU / VU0 flags: tools/nb32kit/cfc1scan.py): the frame's saves and locals (sp + 0x10 .. + 0x84), the FPU / VU0
// scratch (f0..f3, fcr31, vf4..vf6, ACC, Q, the VU0 status), the direct condition core's v0 / f0 / condition bit.
// Proof: tools/nb40_ctrlwalk_check.py (decomp_ctrlwalk.cpp's walkSw at nb39 against this).
#include "host_kit.h"
#include "d1_native.h"

namespace decomp_ctrldef
{
    bool condD3Ready(PS2Runtime *runtime);
    namespace d3c
    {
        int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits);
    }
}

namespace ctrl_walk
{
    using namespace host_kit;

    constexpr uint32_t kCond = 0x010C7B28u;
    constexpr uint32_t kDirection = 0x010D2B48u, kByGPTop = 0x010D2B60u, kByGPTail = 0x010D2B70u, kRootOffset = 0x010D2BA0u,
                       kTurnLevel = 0x010D2B90u, kSpeedUp = 0x010D2BB0u, kSpeedDown = 0x010D2BC0u, kSpeedDown2 = 0x010D2BD0u,
                       kWind = 0x010D2BE0u, kSlip = 0x010D2A88u, kNoClimbSlip = 0x010D2AA0u, kChange = 0x010D2B18u;

    // The character class's words the walk reads (guest offsets).
    namespace cls
    {
        constexpr uint32_t list = 0x750u, lastList = 0x754u, rotation = 0x13Cu, kept = 0x930u, keptCopy = 0xC98u, turnBase = 0x9C0u,
                           flag9c5 = 0x9C5u, angle = 0xF50u;
    }
    // The control status's (a2).
    namespace st
    {
        constexpr uint32_t pad = 0x80u, z = 0x88u, padDir = 0x90u, hasDir = 0x100u, vecB = 0x160u, vecA = 0x190u, maskA = 0x1C0u,
                           maskB = 0x1C8u;
    }

    // The action records' lui / lw sites, in the compare chain's order.
    constexpr uint32_t kActions[25][2] = {
        {0x010CA4FCu, 0x010CA500u}, {0x010CA508u, 0x010CA528u}, {0x010CA530u, 0x010CA550u}, {0x010CA558u, 0x010CA578u},
        {0x010CA580u, 0x010CA5A0u}, {0x010CA5A8u, 0x010CA5C8u}, {0x010CA5D0u, 0x010CA5E8u}, {0x010CA5F0u, 0x010CA608u},
        {0x010CA610u, 0x010CA658u}, {0x010CA660u, 0x010CA6A8u}, {0x010CA6B0u, 0x010CA6E8u}, {0x010CA6F0u, 0x010CA708u},
        {0x010CA710u, 0x010CA758u}, {0x010CA760u, 0x010CA778u}, {0x010CA780u, 0x010CA798u}, {0x010CA7A0u, 0x010CA810u},
        {0x010CA818u, 0x010CA830u}, {0x010CA838u, 0x010CA850u}, {0x010CA858u, 0x010CA870u}, {0x010CA878u, 0x010CA890u},
        {0x010CA898u, 0x010CA8B0u}, {0x010CA8B8u, 0x010CA8D0u}, {0x010CA8D8u, 0x010CA948u}, {0x010CA950u, 0x010CA9D8u},
        {0x010CA9E0u, 0x010CAA58u}};

    // The 0x3ffff / index handle as the walker resolves it (`empty`: the word holding the empty table's pointer).
    inline uint32_t resolve(const Block &g, uint32_t h, uint32_t empty)
    {
        const uint32_t v = g.word(h), off = v & 0x3FFFFu;
        const uint32_t t = off ? g.word(h - off) : 0u;
        if (t == 0u || t == g.word(empty))
            return 0u;
        return g.word(t + 0x10u) + ((v >> 18) & 0xFFFu) * g.word(g.word(t + 8u) + 0xCu);
    }

    // The vector v (xyz scaled by -1) normalised by VU0's rsqrt (cases 0x10ca614 / 0x10ca664); vf7 as the original leaves it.
    inline V negNormalised(const Thread &t, V v)
    {
        const V n = sel<7>(v, vmul(v, splat(-1.0f)));
        const V sq = vmul(n, n);
        const V one = unitW();
        const V len = vadd(vadd(vmul(one, bc<0>(sq)), vmul(one, bc<1>(sq))), vmul(one, bc<2>(sq)));
        t.vf(7) = sel<8>(sq, len);
        return sel<7>(n, vmul(n, splat(vuRsqrt(1.0f, _mm_cvtss_f32(bc<3>(len))))));
    }

    // The quaternion q into a direction (cases 0x10ca988 / 0x10ca9ec); vf7 / vf8 as the original leaves them.
    inline V quatDirection(const Thread &t, V q)
    {
        const V sq = vmul(q, q);
        const V s1 = _mm_shuffle_ps(q, q, _MM_SHUFFLE(0, 3, 2, 1)); // (y, z, w, x)
        const V p7 = vmul(s1, q);
        const V s2 = _mm_shuffle_ps(s1, s1, _MM_SHUFFLE(0, 3, 2, 1)); // (z, w, x, y)
        const V p8 = vmul(s2, q);
        t.vf(7) = p7;
        t.vf(8) = p8;
        const V zero = _mm_setzero_ps(), one = unitW();
        const V z = vsub(vsub(zero, bc<0>(sq)), bc<1>(sq));     // lane z: -x^2 - y^2 (vf0.z = 0), later x 2 + 1
        const V y = vadd(p7, bc<3>(p7));                        // lane y: zy + xw
        const V x = vsub(p8, bc<1>(p8));                        // lane x: zx - wy
        const V w = vsub(one, one);                             // lane w: 0
        V d = sel<8>(sel<4>(sel<2>(x, y), z), w);
        d = sel<7>(d, vmul(d, bc<3>(vadd(one, one))));
        return sel<4>(d, vadd(d, bc<3>(one)));
    }

    void walk(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Block g{rdram};
        const Thread t{rdram, ctx, runtime};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x90u;
        const uint32_t ra0 = t.get32(31);
        const uint32_t obj = t.get32(4), s1 = t.get32(5), s4 = t.get32(6);
        const bool testMask = t.get32(7) != 0u;
        const bool condDirect = decomp_ctrldef::condD3Ready(runtime), hot = sotc_decomp::hotListOn();
        const d1::Mem dm{rdram};

        const uint32_t emptyCount = t.linked(0x010CA2B0u, 0x010CA2B4u), emptyList = t.linked(0x010CA2F8u, 0x010CA2FCu);
        const uint32_t s7 = sotc_decomp::codeWord(rdram, 0x010CA360u) << 16;
        auto low = [&](uint32_t lo) { return s7 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(sotc_decomp::codeWord(rdram, lo) & 0xFFFFu))); };
        const uint32_t emptyEntry = low(0x010CA388u), emptyMask = low(0x010CA428u), emptyAction = low(0x010CA4D0u),
                       emptyJump = low(0x010CA900u), emptyParam = low(0x010CAA98u);
        uint32_t actions[25];
        bool haveActions = false;

        auto direction = [&](uint32_t a1, uint32_t ra)
        {
            t.set(4, s1);
            t.set(5, a1);
            t.call(kDirection, ra, sp);
        };
        auto plain = [&](uint32_t target, uint32_t ra)
        {
            t.set(4, s1);
            t.call(target, ra, sp);
        };
        // 0x10caa38: iosGetRotYVector(sp, sp, angle), then the direction from sp
        auto rotY = [&](float angle)
        {
            t.set(4, sp);
            t.set(5, sp);
            t.setF(12, angle);
            t.call(t.jal(0x010CAA3Cu), 0x010CAA44u, sp);
            direction(sp, 0x010CAA50u);
        };

        int32_t kept = -1;
        uint32_t list = g.word(s1 + cls::list);
        for (bool restart = true; restart;)
        {
            restart = false;
            kept = -1;
            if (list == 0u)
                break;
            int32_t count;
            {
                const uint32_t v = g.word(list), off = v & 0x3FFFFu;
                const uint32_t tb = off ? g.word(list - off) : 0u;
                count = tb == 0u || tb == g.word(emptyCount) ? 0 : static_cast<int32_t>(g.word(tb + 0xCu));
            }
            uint32_t s3 = resolve(g, list, emptyList);
            uint64_t mask;
            {
                uint64_t a, b;
                std::memcpy(&a, rdram + ((s4 + st::maskA) & kMask), 8);
                std::memcpy(&b, rdram + ((s4 + st::maskB) & kMask), 8);
                mask = a | b;
            }
            for (int32_t i = 0; i < count; ++i, s3 += 0x10u)
            {
                // 0x10ca368: the entry's conditions
                uint32_t c = resolve(g, s3, emptyEntry);
                bool pass = true;
                if (static_cast<int32_t>(g.word(c)) != 1)
                {
                    for (;;)
                    {
                        bool cb = false;
                        uint32_t f0 = 0u;
                        const int r = condDirect ? decomp_ctrldef::d3c::condD3Core(dm, obj, s1, s4, c, hot, cb, f0) : -1;
                        uint64_t v0;
                        if (r < 0)
                        {
                            t.set(4, obj);
                            t.set(5, s1);
                            t.set(6, s4);
                            t.set(7, c);
                            t.call(kCond, 0x010CA3E0u, sp);
                            v0 = t.get(2);
                        }
                        else
                            v0 = static_cast<uint64_t>(r);
                        const uint32_t last = c;
                        c += 0x30u;
                        const bool stop = v0 == 0u || static_cast<int32_t>(g.word(c)) == 1;
                        if (stop)
                        {
                            if (r >= 0)
                            {
                                // a0..a3 as the original's last condition left them (it sets them for the core too)
                                t.set(4, obj);
                                t.set(5, s1);
                                t.set(6, s4);
                                t.set(7, last);
                            }
                            pass = v0 != 0u;
                            break;
                        }
                    }
                }
                // 0x10ca3fc: the mask bit
                if (testMask)
                {
                    const uint32_t r = resolve(g, s3 + 4u, emptyMask);
                    if (r != 0u)
                    {
                        const bool bit = (mask & (1ull << (g.word(r + 4u) & 63u))) != 0u;
                        if (bit)
                            pass = static_cast<int32_t>(g.word(r + 8u)) != 2;
                        if (pass)
                            kept = static_cast<int32_t>(g.word(r + 4u));
                    }
                }
                if (!pass)
                    continue;
                // 0x10ca4a8: the action
                const uint32_t a = resolve(g, s3 + 8u, emptyAction);
                if (!haveActions)
                {
                    for (int k = 0; k < 25; ++k)
                        actions[k] = t.linked(kActions[k][0], kActions[k][1]);
                    haveActions = true;
                }
                int which = 25;
                for (int k = 0; k < 25; ++k)
                    if (a == g.word(actions[k]))
                    {
                        which = k;
                        break;
                    }
                switch (which)
                {
                case 0:
                    if (g.word(s4 + st::hasDir) != 0u)
                        direction(s4 + st::padDir, 0x010CA520u);
                    break;
                case 1: direction(t.linked(0x010CA534u, 0x010CA540u), 0x010CA544u); break;
                case 2: direction(t.linked(0x010CA55Cu, 0x010CA568u), 0x010CA56Cu); break;
                case 3: direction(t.linked(0x010CA584u, 0x010CA590u), 0x010CA594u); break;
                case 4: direction(t.linked(0x010CA5ACu, 0x010CA5B8u), 0x010CA5BCu); break;
                case 5: plain(kByGPTop, 0x010CA5DCu); break;
                case 6: direction(s4 + st::vecA, 0x010CA600u); break;
                case 7:
                    g.q(sp, negNormalised(t, g.q(s4 + st::vecA)));
                    direction(sp, 0x010CAA50u);
                    break;
                case 8:
                    g.q(sp, negNormalised(t, g.q(s4 + st::vecB)));
                    direction(sp, 0x010CAA50u);
                    break;
                case 9:
                {
                    uint32_t flags = 0u; // (the FPU's flags: no code reads them)
                    const float len = ps2FpuSqrt(flags, g.flt(s4 + st::pad));
                    g.q(sp, vmul(g.q(s4 + st::padDir), splat(len)));
                    t.set(4, s1);
                    t.set(5, sp);
                    t.call(kRootOffset, 0x010CA6E0u, sp);
                    break;
                }
                case 10: plain(kByGPTail, 0x010CA6FCu); break;
                case 11:
                case 14:
                {
                    // TurnLevel's ratio (0x10ca714 / 0x10ca7a4): +-1 by the sign of the status's z, x (|z| or z) minus the
                    // class's +0x9c0, / (1 - it)
                    const float z = g.flt(s4 + st::z), base = g.flt(s1 + cls::turnBase);
                    const bool below = lt(z, 0.0f);
                    const float sign = below == (which == 14) ? -1.0f : 1.0f;
                    const float d = below ? fsub(-z, base) : fsub(z, base);
                    t.setF(12, fdiv(fmul(sign, d), fsub(1.0f, base)));
                    plain(kTurnLevel, 0x010CA804u);
                    break;
                }
                case 12:
                    t.setF(12, -1.0f);
                    plain(kTurnLevel, 0x010CA804u);
                    break;
                case 13:
                    t.setF(12, 1.0f);
                    plain(kTurnLevel, 0x010CA804u);
                    break;
                case 15: plain(kSpeedUp, 0x010CA824u); break;
                case 16: plain(kSpeedDown, 0x010CA844u); break;
                case 17: plain(kSpeedDown2, 0x010CA864u); break;
                case 18: plain(kWind, 0x010CA884u); break;
                case 19: plain(kSlip, 0x010CA8A4u); break;
                case 20: plain(kNoClimbSlip, 0x010CA8C4u); break;
                case 21:
                {
                    // 0x10ca8dc: another list (+0xc); the list restarts
                    const uint32_t next = resolve(g, s3 + 0xCu, emptyJump);
                    const uint32_t cur = g.word(s1 + cls::list);
                    if (cur != next)
                    {
                        g.word(s1 + cls::lastList, cur);
                        g.word(s1 + cls::list, next);
                    }
                    list = next;
                    restart = true;
                    break;
                }
                case 22:
                {
                    const float ang = g.flt(s1 + cls::angle);
                    const float deg = lt(ang, 0.0f) ? -fadd(ang, 90.0f) : fsub(90.0f, ang);
                    g.q(sp, quatDirection(t, g.q(g.word(s1 + cls::rotation))));
                    rotY(fmul(fromBits(0x3C8EFA35u), deg)); // pi / 180
                    break;
                }
                case 23:
                {
                    const float ang = g.flt(s1 + cls::angle);
                    g.q(sp, quatDirection(t, g.q(g.word(s1 + cls::rotation))));
                    rotY(fmul(ang, fromBits(0x3C8EFA35u)));
                    break;
                }
                case 24: break;
                default:
                    // 0x10caa64: the motion change, unless the record's bit 0
                    if ((g.word(a) & 1u) == 0u)
                    {
                        const uint32_t param = resolve(g, s3 + 0xCu, emptyParam);
                        t.setF(12, 0.0f);
                        t.set(4, s1);
                        t.set(5, a);
                        t.set(6, param);
                        t.call(kChange, 0x010CAAD4u, sp);
                    }
                    break;
                }
                if (restart)
                    break;
                // 0x10caad8: the record's callback
                const uint32_t fn = g.word(a + 4u);
                if (fn != 0u)
                {
                    t.set(4, obj);
                    t.call(fn, 0x010CAAE8u, sp);
                }
            }
        }
        // 0x10cab04: the kept bit number against the class's +0x930
        uint64_t v0 = ~0ull;
        if (kept >= 0 && kept == static_cast<int32_t>(g.word(s1 + cls::kept)))
        {
            uint8_t buf[0x1C];
            std::memcpy(buf, rdram + ((s1 + cls::kept) & kMask), sizeof(buf));
            std::memcpy(&v0, buf + 8, 8);
            std::memcpy(rdram + ((s1 + cls::keptCopy) & kMask), buf, sizeof(buf));
        }
        else
            g.word(s1 + cls::keptCopy, 0xFFFFFFFFu);
        g.byte(s1 + cls::flag9c5, 0u);
        t.set64(2, v0);
        t.leave(sx(ra0), sx(sp0));
    }
} // namespace ctrl_walk

SOTC_DECOMP_FUNCTION(0x010CA230u, manager_sub_010CA230, ctrl_walk::walk);
