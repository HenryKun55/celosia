"""gb11c_pow5mult.py (round GB11): tools/gb11_check.py's `pow5mult`: _pow5mult (0x12ee80) against gb11p5::pow5mult
(game/overrides/gb11_pow5mult.h)."""
import gb3_check as C

P05 = 0x00139B4C   # p05: 0, 5, 25, 125 (the ELF's words)
REENT = 0x00500000  # the reent (+0x48 the p5 list)
BIG = 0x00510000    # the Bigints (+0 next): a chain the callees hand out
# (k is never negative in a low word: dtoa's k >= 0, and the sra loop never ends on a negative one, in the MIPS too)

P5_SETUP = r'''
static const uint8_t kP05[16] = {@DATA0@};
// a Bigint: one of the area's (its +0 a next one, or 0), now and then 0 or anything
static uint64_t big() { return small(10) == 0 ? nx() : sx64(0x%(BIG)xu + 0x20u * small(32u)); }
''' % dict(BIG=BIG)

P5_EXTRA = r'''
    std::memcpy(ram + 0x%(P05)xu, kP05, sizeof(kP05));
    w32(0x%(R)xu + 0x48u, small(3) == 0 ? 0u : 0x%(BIG)xu + 0x20u * small(32u));
    for (uint32_t i = 0; i < 32u; ++i) w32(0x%(BIG)xu + 0x20u * i, small(3) == 0 ? 0u : 0x%(BIG)xu + 0x20u * small(32u));
''' % dict(P05=P05, R=REENT, BIG=BIG)

pspec = C.spec({0x12E8C0: 'big()', 0x12EC38: 'big()', 0x12EC70: 'big()'},
               {4: 'small(8) == 0 ? (nx() << 32) | 0x%xu : sx64(0x%xu)' % (REENT, REENT), 5: 'big()',
                6: 'small(6) == 0 ? (nx() << 32) | (nx() & 0x7FFFFFFFu) : (uint64_t)small(300u)'},
               [(REENT, 0x50), (BIG, 0x400)], P5_EXTRA, frame=[], kframe=0, rg=(2, 3))
pspec = pspec.replace('static void setup(uint8_t *, R5900Context &c)', 'static void setup(uint8_t *ram, R5900Context &c)', 1)
pspec = pspec.replace('static const int kResultsG[]', P5_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'pow5mult': dict(gen='_pow5mult_0x12ee80', native='gb11p5::pow5mult', entry=0x12ee80, frame=0x30, data=[(P05, 16)],
                          spec=pspec, never={}, core='gb11_pow5mult.h', mutants={
    1: ('static constexpr uint32_t kP05[4] = {0u, 5u, 25u, 125u};', 'static constexpr uint32_t kP05[4] = {0u, 5u, 25u, 625u};'),
    2: ('            set(7, 0u);\n', ''),
    3: ('>> 2));\n        set(17, s1);', '>> 3));\n        set(17, s1);'),
    4: ('uint64_t s0 = x(m.u32(r + 0x48u));', 'uint64_t s0 = x(m.u32(r + 0x44u));'),
    5: ('set(5, 0x271u);', 'set(5, 0x270u);'),
    6: ('m.put32(r + 0x48u, static_cast<uint32_t>(s0));', ''),
    7: ('                m.put32(static_cast<uint32_t>(s0), 0u);\n            }', '            }'),
    8: ('const bool bit = (s1 & 1u) != 0u;', 'const bool bit = (s1 & 2u) != 0u;'),
    9: ('                    set(6, s0);\n                    const uint64_t b1', '                    const uint64_t b1'),
    10: ('                    set(5, s2);\n                    s2 = b1;', '                    s2 = b1;'),
    11: ('if (v1 != 0u)\n                    s0 = v1;', 'if (v1 != 0u)\n                    s0 = s0;'),
    12: ('m.put32(static_cast<uint32_t>(v1), 0u);', ''),
    13: ('                set(16, s0);\n            }\n        }', '            }\n        }'),
    14: ('if (k3 != 0u)', 'if (k3 > 1u)'),
    15: ('set(2, s2);', 'set(2, s0);'),
    16: ('                set(3, v1);\n                if (v1 != 0u)', '                if (v1 != 0u)'),
})}
