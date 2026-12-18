"""gb9c_perf3.py (round PERF3, docs/perf3.md): tools/gb9_check.py's `c188p`: gb9m::clipPolygon (game/overrides/gb9_mgr.h) with its
edge loop's appends inline (appendHere) against the generated body of 0x108c188, the way gb9c_mgr.py's `c188` checks it, with one
change: the callee 0x108f858 is not the recording stub but what its slot runs, nb::manager_sub_0108F858 (nb_native_11.cpp): vertex
a2 of buffer a1 (+0x180 / +0x480 / +0x600) copied after the last of buffer a0 (byte for byte, its addresses masked as nb::at
does), a0's count + 1, t0's upper half = the +0x600 vector's; no record, no clobber. The generated body calls it; the native
writes the same inline (or calls it, when appendFits says no: those calls run the same function). Every other call is recorded
and compared as in `c188`, and the whole context, frame and memory at the end. The buffers are now and then unaligned or near
the end of RAM (appendFits' fallback), and the slot check (appendNative) answers yes or no at random (the call path stays
covered).

Mutants: the inline append's copies, count, t0 and fallback; c188's own mutants stay with `c188`."""
import gb3_check as C
import gb9c_mgr as M
import gb2_check as G

# the stub's transparent 0x108f858 (the native's effect) before anything is recorded; g_nbAppend set by this function's setup
_HEAD = 'void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)\n{\n'
_NB = r'''static bool g_nbAppend = false, g_appendNativeAnswer = false; // (c188, GB9's check: the call path)
static unsigned g_nbAppends = 0;
static void nbAppend(R5900Context *ctx)
{
    // nb::manager_sub_0108F858(a0, a1, a2): n3 = a0's count, p2 = (a2 << 4) + a1, p3 = (n3 << 4) + a0, three q128 copies
    // through at<> (g_ps2gmRdram + (a & 0x1ffffff), no alignment), count + 1, vu.hset(8, q1.hi)
    const uint32_t p1 = GPR_U32(ctx, 4), n1 = GPR_U32(ctx, 5), n2 = GPR_U32(ctx, 6);
    const uint32_t n3 = r32(p1 + 0x780u);
    const uint32_t p2 = (n2 << 4) + n1, p3 = (n3 << 4) + p1;
    uint8_t q[16];
    for (uint32_t off : {384u, 1152u, 1536u})
    {
        for (uint32_t k = 0; k < 16u; ++k) q[k] = g_ram[(p2 + off + k) & 0x1FFFFFFu];
        for (uint32_t k = 0; k < 16u; ++k) g_ram[(p3 + off + k) & 0x1FFFFFFu] = q[k];
    }
    w32(p1 + 0x780u, n3 + 1u);
    std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[8]) + 8, q + 8, 8);
    ++g_nbAppends;
}
namespace gb9m { bool appendNative(PS2Runtime *) { return g_appendNativeAnswer; } }
'''
if 'g_nbAppend' not in G.DRIVER:
    assert G.DRIVER.count(_HEAD) == 1
    G.DRIVER = G.DRIVER.replace(_HEAD, _NB + _HEAD + '    if (g_nbAppend && target == 0x108F858u) { nbAppend(ctx); return; }\n', 1)

# the setup: c188's, the appends transparent, the slot check's answer, and now and then a buffer unaligned or near the end of RAM
_EXTRA = r'''
    g_nbAppend = true;
    // (PERF3_APPEND=1 / =0 in the environment: always the inline path / always the call, the old native's path: the bench's two sides)
    g_appendNativeAnswer = std::getenv("PERF3_APPEND") ? std::getenv("PERF3_APPEND")[0] != '0' : small(8) != 0;
    if (small(10) == 0)
    {
        // a buffer 4 / 8 bytes off its 16-byte line (the inline append declines; the call copies unaligned bytes)
        const uint32_t which = small(2), off = 4u * (1u + small(3));
        setArg(c, 4 + which, arg32(GPR_U32(&c, 4 + which) + off));
    }
'''


def mk(maxn, planes):
    s = M.mk(maxn, planes)
    # the setup's last word: after c188's own (the buffers' arguments set), ours
    i = s.rfind('\n}\n')
    return s[:i] + _EXTRA + s[i:]


MP = {
    1: ('m.putq(dst + 0x180u, m.q(src + 0x180u));', ''),
    2: ('m.putq(dst + 0x480u, m.q(src + 0x480u));', 'm.putq(dst + 0x480u, m.q(src + 0x180u));'),
    3: ('m.putq(dst + 0x600u, q1);', 'm.putq(dst + 0x610u, q1);'),
    4: ('m.put32(out + 0x780u, n + 1u);', 'm.put32(out + 0x780u, n);'),
    5: ('std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[8]) + 8, reinterpret_cast<const uint8_t *>(&q1) + 8, 8);', ''),
    6: ('std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[8]) + 8, reinterpret_cast<const uint8_t *>(&q1) + 8, 8);',
        'std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[8]) + 8, reinterpret_cast<const uint8_t *>(&q1), 8);'),
    7: ('return ((out | in) & 0xFu) == 0u && out < 0x01FFF000u', 'return ((out | in) & 0x3u) == 0u && out < 0x01FFF000u'),
    8: ('const uint32_t src = (i << 4) + in, dst = (n << 4) + out;\n        m.putq', 'const uint32_t src = (i << 4) + in, dst = ((n + 1u) << 4) + out;\n        m.putq'),
    9: ('if (!inl || !appendHere(m, ctx, m.u32(sp + 4u), t0, static_cast<uint32_t>(s1)))\n                                call',
        'if (!inl || !appendHere(m, ctx, m.u32(sp + 4u), t0, static_cast<uint32_t>(s2)))\n                                call'),
}

FUNCS = {
    'c188p': dict(M.FUNCS['c188'], spec=mk(7, 12), mutants=MP),
}
