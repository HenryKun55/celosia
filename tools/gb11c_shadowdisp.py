"""gb11c_shadowdisp.py (round GB11): tools/gb11_check.py's `shadowdisp`: shadowDisp (0x109e0e8) against gb11sd::shadowDisp
(game/overrides/gb11_shadowdisp.h)."""
import gb3_check as C

TAB = 0x0118C080   # the handshake (+0) and the GS flag (+8)
REC = 0x00500000   # the shadow records (+0x1c the packet)

SD_EXTRA = r'''
    w32(0x%(TAB)xu, small(4) == 0 ? 0u : (small(2) ? 1u : (uint32_t)nx()));
    w32(0x%(TAB)xu + 8u, small(3) == 0 ? 0u : (small(2) ? 1u : (uint32_t)nx()));
''' % dict(TAB=TAB)

sspec = C.spec({}, {4: 'nx()', 5: 'small(6) == 0 ? (small(2) ? 0u : nx() << 32) : sx64(0x%xu + 0x40u * small(16u))' % REC,
                    10: 'small(2) ? 0u : (small(2) ? nx() : (uint64_t)small(4))'},
               [(TAB, 0x10), (REC, 0x400)], SD_EXTRA, frame=[], kframe=0, rg=(2, 3))

FUNCS = {'shadowdisp': dict(gen='shadowDisp_0x109e0e8', native='gb11sd::shadowDisp', entry=0x109e0e8, frame=0x20, data=[],
                            spec=sspec, never={}, core='gb11_shadowdisp.h', mutants={
    1: ('if (s1 != 0u)', 'if (static_cast<uint32_t>(s1) != 0u)'),
    2: ('const uint64_t v1 = x(m.u32(0x0118C080u));', 'const uint64_t v1 = x(m.u32(0x0118C084u));'),
    3: ('if (v1 != 0u)', 'if (static_cast<int32_t>(v1) > 0)'),
    4: ('const bool b = GPR_U64(ctx, 10) == 0u;', 'const bool b = GPR_U64(ctx, 11) == 0u;'),
    5: ('                set(3, 7u);\n', ''),
    6: ('                    ctx->r[4] = ctx->r[3];', '                    set(4, 7u);'),
    7: ('set(4, b ? 0u : 5u);', 'set(4, b ? 5u : 0u);'),
    8: ('                set(4, s2);\n', ''),
    9: ('const uint64_t h = x(m.u32(0x0118C088u));', 'const uint64_t h = v0;'),
    10: ('gs(0x0109E168u + o, 0x42u, 0x0000004000000064ull);', 'gs(0x0109E168u + o, 0x42u, 0x0000004000000060ull);'),
    11: ('gs(0x0109E178u + o, 0x47u, 0x51001u);', 'gs(0x0109E178u + o, 0x47u, 0x50001u);'),
    12: ('gs(0x0109E18Cu + o, 0x43u, 0x0000004000000064ull);', 'gs(0x0109E18Cu + o, 0x42u, 0x0000004000000064ull);'),
    13: ('gs(0x0109E19Cu + o, 0x48u, 0x51001u);', ''),
    14: ('set(4, b ? 8u : 9u);', 'set(4, b ? 9u : 8u);'),
    15: ('static_cast<uint32_t>(s1) + 0x1Cu', 'static_cast<uint32_t>(s1) + 0x18u'),
    16: ('                call(0x0109E1BCu + o);\n', ''),
    17: ('set(16, m.u64(sp));', 'set(16, m.u64(sp + 8u));'),
    18: ('m.put64(sp + 0x18u, GPR_U64(ctx, 31));', 'm.put64(sp + 0x18u, GPR_U64(ctx, 30));'),
    19: ('set(2, 0x01190000u);', 'set(2, 0x01180000u);'),
    20: ('const uint32_t o = b ? 0xB0u : 0u;', 'const uint32_t o = b ? 0xA0u : 0u;'),
    21: ('set(18, s2);', 'set(18, s1);'),
    22: ('if (h != 0u)', 'if (h == 0u)'),
})}
