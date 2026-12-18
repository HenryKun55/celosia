"""gb10c_sfvw.py (round GB10): tools/gb10_check.py's `sfvw`: newlib's __sfvwrite (ps2___sfvwrite, 0x12e018) against
gb10v::sfvwrite (game/overrides/gb10_sfvw.h).

The state: a FILE (flags with every mix of 8 / 2 / 1 / 0x200 and others, _p inside or past the buffer, _w, the buffer's base
0 or not, its size small, 0 or odd, the cookie, the write function), a uio whose bytes left are the sum of its vectors' lengths
(1 .. 8 vectors, empty ones between, the list ending with a long vector) and the data (bytes with newlines). The callees act as
the real ones where the loop's end depends on them: the write function writes 1 .. the asked bytes (or fails: 0 / negative, one
time in five), memchr finds the first newline in its range, fflush fails one time in five, __swsetup one time in four; their
arguments are read back from the call's record (a0 at +16, a2 at +48: the 128-bit argument registers after the target, ra and
sp). The FILE and the data are the callees' regions (scribbled by them: the function must read the FILE again after each call);
the uio and the vector list are not (a scribbled length could make the loop endless).
"""
import gb3_check as C

FIL = 0x00600000   # the FILE (0x40)
UIO = 0x00600100   # the uio (0x10)
IOV = 0x00610000   # the vector list (0x100)
DAT = 0x00620000   # the data (0x800)
WFN = 0x00190000   # the write function

SF_SETUP = r'''
static size_t g_recEnd; // the end of the previous call's record (this call's record starts there)
static uint64_t recArg(int r)
{
    const size_t at = (g_calls == 1 ? 0u : g_recEnd) + 16u + 16u * (size_t)(r - 4);
    uint64_t v = 0;
    if (at + 8u <= g_rec.size()) std::memcpy(&v, &g_rec[at], 8);
    return v;
}
static uint64_t writeRes()
{
    const uint64_t n = recArg(6);
    if (small(5) == 0) return small(2) ? 0u : (uint64_t)-(int64_t)(1 + small(3));
    if ((int64_t)n <= 0) return 1u;
    const uint64_t m = n > 0x10000u ? 0x10000u : n;
    return small(2) ? m : 1u + small((uint32_t)m);
}
static uint64_t memchrRes()
{
    const uint32_t a = (uint32_t)recArg(4), n = (uint32_t)recArg(6);
    for (uint32_t i = 0; i < n && i < 0x10000u; ++i)
        if (g_ram[(a + i) & PS2_RAM_MASK] == 10u) return sx64(a + i);
    return 0u;
}
static uint64_t done(uint64_t v) { g_recEnd = g_rec.size(); return v; }
'''

SF_EXTRA = r'''
    g_recEnd = 0;
    // the data: bytes, newlines now and then
    for (uint32_t a = 0x%(DAT)xu; a < 0x%(DAT)xu + 0x800u; ++a) w8(a, small(12) == 0 ? 10u : (uint8_t)nx());
    // the vectors
    uint32_t total = 0;
    const uint32_t nv = 1u + small(8);
    uint32_t k = 0;
    for (uint32_t i = 0; i < nv; ++i)
    {
        if (small(5) == 0) { w32(0x%(IOV)xu + 8u * k, (uint32_t)nx()); w32(0x%(IOV)xu + 8u * k + 4u, 0u); ++k; } // an empty one
        uint32_t len;
        switch (small(6))
        {
        case 0: len = 1u + small(4); break;
        case 1: len = 0x3F0u + small(0x20u); break;   // about the unbuffered write's 0x400
        case 2: len = 1u + small(0x800u); break;
        default: len = 1u + small(0x60u); break;
        }
        w32(0x%(IOV)xu + 8u * k, 0x%(DAT)xu + small(0x400u));
        w32(0x%(IOV)xu + 8u * k + 4u, len);
        ++k;
        total += len;
    }
    w32(0x%(IOV)xu + 8u * k, 0x%(DAT)xu);
    w32(0x%(IOV)xu + 8u * k + 4u, 0x7FFFFFF0u);
    w32(0x%(UIO)xu, 0x%(IOV)xu);
    w32(0x%(UIO)xu + 8u, small(16) == 0 ? 0u : total);
    // the FILE
    {
        uint32_t fl = (uint32_t)nx() & 0xFDB4u;
        if (small(6)) fl |= 8u;
        switch (small(4)) { case 0: fl |= 2u; break; case 1: fl |= 1u; break; default: break; }
        if (small(5) == 0) fl |= 0x200u;
        w16(0x%(FIL)xu + 0xCu, (uint16_t)fl);
        const uint32_t base = small(8) == 0 ? 0u : 0x%(DAT)xu + 0x400u;
        uint32_t size;
        switch (small(5)) { case 0: size = 0u; break; case 1: size = 1u + small(8); break; case 2: size = 0x400u; break; default: size = 1u + small(0x100u); break; }
        w32(0x%(FIL)xu + 0x10u, base);
        w32(0x%(FIL)xu + 0x14u, size);
        const uint32_t p = small(4) == 0 ? base : base + small(size + 1u);
        w32(0x%(FIL)xu, p);
        w32(0x%(FIL)xu + 8u, small(5) == 0 ? (uint32_t)-(int32_t)small(4) : (uint32_t)(base + size - p));
        w32(0x%(FIL)xu + 0x1Cu, (uint32_t)nx());
        w32(0x%(FIL)xu + 0x24u, 0x%(WFN)xu);
    }
    setArg(c, 4, small(8) == 0 ? ((nx() << 32) | 0x%(FIL)xu) : sx64(0x%(FIL)xu));
    setArg(c, 5, small(8) == 0 ? ((nx() << 32) | 0x%(UIO)xu) : sx64(0x%(UIO)xu));
''' % dict(FIL=FIL, UIO=UIO, IOV=IOV, DAT=DAT, WFN=WFN)

SF_RESULTS = {0x12C0F8: 'done(small(4) == 0 ? (small(2) ? ~0ull : nx() << 32) : 0u)', 0x1282CC: 'done(nx())',
              0x12D6D8: 'done(small(5) == 0 ? (small(2) ? ~0ull : nx() << 32) : 0u)', 0x12E704: 'done(memchrRes())',
              WFN: 'done(writeRes())'}
sspec = C.spec(SF_RESULTS, {}, [(FIL, 0x30), (DAT, 0x800)], SF_EXTRA, frame=[], kframe=0)
sspec = sspec.replace('static const int kResultsG[]', SF_SETUP + 'static const int kResultsG[]', 1)
# a write function at another address than WFN (a scribbled +0x24) answers as the write function too
sspec = sspec.replace('    default: ++g_paths[31]; break;', '    default: v = done(writeRes()); ++g_paths[31]; break;', 1)

# each mutant a real change of behaviour (a text must occur once in gb10_sfvw.h)
MUT = {
    1: ('WRITE64(sp + 0x40u, GPR_U64(ctx, 31));', ''),
    2: ('if (s2 < 0x401u)', 'if (s2 < 0x400u)'),
    3: ('WRITE32(static_cast<uint32_t>(s6) + 8u, left - static_cast<uint32_t>(s0));', 'WRITE32(static_cast<uint32_t>(s6) + 8u, left - static_cast<uint32_t>(s0) + 1u);'),
    4: ('if (v1 & 0x200u)', 'if (v1 & 0x400u)'),
    5: ('s4 = x32(static_cast<uint32_t>(s4) + 8u);', 's4 = x32(static_cast<uint32_t>(s4) + 4u);'),
    6: ('if (x32(READ32(static_cast<uint32_t>(s1) + 0x10u)) < p && s0 < s2)', 'if (x32(READ32(static_cast<uint32_t>(s1) + 0x10u)) <= p && s0 < s2)'),
    7: ('s5 = x32(static_cast<uint32_t>(nl) - static_cast<uint32_t>(s3) + 1u);', 's5 = x32(static_cast<uint32_t>(nl) - static_cast<uint32_t>(s3));'),
    8: ('if (static_cast<int64_t>(a1) < static_cast<int64_t>(s0))', 'if (static_cast<int64_t>(a1) <= static_cast<int64_t>(s0))'),
}

FUNCS = {'sfvw': dict(gen='ps2___sfvwrite_0x12e018', native='gb10v::sfvwrite', entry=0x12e018, frame=0x50, data=[], spec=sspec,
                      core='gb10_sfvw.h', never={}, mutants=MUT)}
