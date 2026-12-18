"""gb11c_fmte.py (round GB11): tools/gb11_check.py's `fmte`: sub_00107E20 (0x107e20, printf's `%e` double printer) against
gb11fe::fmtE (game/overrides/gb11_fmte.h)."""
import gb3_check as C

CNT = 0x00500000   # the precision counter
K = 0x00137CE0     # the format strings / doubles the function reads (the ELF's words)

FE_SETUP = r'''
static const uint8_t kK[0x30] = {@DATA0@};
// dpcmp's answer: below, equal or above (the loops end when the sign changes), now and then anything
static uint64_t cmpres()
{
    switch (small(8))
    {
    case 0: return nx();
    case 1: return 0u;
    case 2: case 3: case 4: return 1u;
    default: return ~0ull;
    }
}
'''

FE_EXTRA = r'''
    std::memcpy(ram + 0x%(K)xu, kK, sizeof(kK));
    w32(0x%(CNT)xu, small(5) == 0 ? 0u : (small(4) == 0 ? (uint32_t)nx() : small(8u)));
''' % dict(K=K, CNT=CNT)

fspec = C.spec({0x125768: 'cmpres()'}, {4: 'sx64(0x00108000u + 8u * small(64u))', 5: 'nx()', 6: 'small(8) == 0 ? (nx() << 32) | 0x%xu : sx64(0x%xu)' % (CNT, CNT),
                                       7: 'nx()'},
               [(CNT, 0x10)], FE_EXTRA, frame=[], kframe=0, rg=(2,))
fspec = fspec.replace('static void setup(uint8_t *, R5900Context &c)', 'static void setup(uint8_t *ram, R5900Context &c)', 1)
fspec = fspec.replace('static const int kResultsG[]', FE_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'fmte': dict(gen='sub_00107E20_0x107e20', native='gb11fe::fmtE', entry=0x107e20, frame=0x80, data=[(K, 0x30)], spec=fspec,
                      never={}, core='gb11_fmte.h', mutants={
    1: ('if (v0 != 0u)', 'if (static_cast<int32_t>(v0) > 0)'),
    2: ('            set(5, s0);\n            if (static_cast<int32_t>(c0) < 0)', '            if (static_cast<int32_t>(c0) < 0)'),
    3: ('if (static_cast<int32_t>(c0) < 0)', 'if (static_cast<int64_t>(c0) < 0)'),
    4: ('                s4 = 1u;\n', ''),
    5: ('set(6, 0x2Du);', 'set(6, 0x2Bu);'),
    6: ('const uint64_t v1 = x(m.u32(cnt) - 1u);', 'const uint64_t v1 = x(m.u32(cnt) - 2u);'),
    7: ('const bool lt = cmp(m.u64(0x00137CF8u), 0x00107EB8u);', 'const bool lt = cmp(m.u64(0x00137D00u), 0x00107EB8u);'),
    8: ('            set(19, 0x00130000u);\n            if (lt)', '            if (lt)'),
    9: ('--s2;', '++s2;'),
    10: ('set(5, kTen);\n                    --s2;', 'set(5, kOne);\n                    --s2;'),
    11: ('const bool l0 = static_cast<int32_t>(call(kCmp, 0x00107F0Cu)) < 0;', 'const bool l0 = false;'),
    12: ('s0 = call(kDiv, 0x00107F30u);', 's0 = call(kMul, 0x00107F30u);'),
    13: ('set(5, m.u64(0x00137D08u));', 'set(5, m.u64(0x00137D00u));'),
    14: ('set(4, call(0x00124C78u, 0x00107F64u));', 'call(0x00124C78u, 0x00107F64u);'),
    15: ('set(7, 0x00137CE0u);', 'set(7, 0x00137CE8u);'),
    16: ('set(7, static_cast<int32_t>(s2) < 0 ? 0x00137CF0u : 0x00137CE8u);', 'set(7, static_cast<int32_t>(s2) <= 0 ? 0x00137CF0u : 0x00137CE8u);'),
    17: ('set(8, x(s2));', 'set(8, s2);'),
    18: ('v0 = x(s4);', 'v0 = s4;'),
    19: ('set(18, m.u64(sp + 0x20u));', 'set(18, m.u64(sp + 0x28u));'),
    20: ('                        set(16, s0);\n                    }\n                }\n            }', '                    }\n                }\n            }'),
    21: ('call(static_cast<uint32_t>(s5), 0x00107E9Cu);', 'call(static_cast<uint32_t>(s6), 0x00107E9Cu);'),
    22: ('s4 += static_cast<uint32_t>(call(kPut, 0x00107FC0u));', 'call(kPut, 0x00107FC0u);'),
})}
