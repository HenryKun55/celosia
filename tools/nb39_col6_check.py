#!/usr/bin/env python3
"""nb39_col6_check.py (round NB39, docs/decomp_nb39.md): game/overrides/coll_camera.cpp (camera_invisible_collision_check_direct_by_
exception_obj 0x140efc0, SCRGetCollisionCallBack 0x137d1a0) against the bodies it replaces: decomp_collision.cpp at git 70097c30 (nb38):
round 39's cameraInvisible (with judgeData) and round 40's scrCollision, as the release runs them (camColl / collProbe on; the jal
words they test are the game's code: written in the world). The old pieces are cut out of that file by their own text (old_body());
the build, the driver's head and main are nb39_col1_check.py's (the same compiler flags, both float modes). --cases N: N a function.

The world (both sides the same bytes): the camera record (+0xc the move group, +0x1c the target: any words), the extra object and the
target flag (0, 1 or any word), the lui / addiu pair naming the object filter (any address), the script's points (any qwords, aligned
or not), the hit record's address (0, aligned or not), the id filter (64 bits) and its user word; ra / sp any, the frame inside the
stack window.

Callees: ClipCollisionDirectCallBack (callGuest) is a stand-in both sides share: it records the target, ra, sp, a0-a3 / t0-t3, s0-s8,
gp at 128 bits, f0, and hashes of the world and the stack window, then from a generator seeded by that record: one time in two a
write of the hit record at a0 (0x40 bytes, the geometry pointer the script copies), v0 0 / 1 / any / upper bits only, the caller-saved registers
scrambled (one case in two), f0 any.

Compared after the call: the call records in order; every byte of the world (the arena, the stack window, the low 8 KB) and, every
32nd case, all 32 MB; every register (GPRs at 128 bits, hi / lo, f0-f31, fcr31, VU0, ACC, Q, status, pc); whether the collision
caches' epoch moved.

Not generated (written out as not proven): a camera, points, records or a stack outside main RAM (the old G went through the runtime
there; the new code reads the 32 MB block: they are the game's records and stack). The old bodies' fall-backs (the switches off, a
jal word not the game's) are not the release's: the game's code is fixed.

usage: nb39_col6_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb39_col1_check as C  # noqa: E402  (the build, the driver's head, main)
import nb39_col5_check as C5  # noqa: E402  (its SOTC_DECOMP and the world's head)

NAMES = ('cameraInvisible', 'scrCollision')
F = 'coll_camera.cpp'
MUTANTS = {
    1: (F, '        ++(sotc_decomp::onWorkerLane(t.rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);\n        t.call(', '        t.call('),
    2: (F, '        t.call(kDirectCallBack, ret, sp);', '        t.call(kDirectCallBack, ret, sp - 0x10u);'),
    3: (F, 'sp = spIn - 0x70u, judge = sp + 0x10u;', 'sp = spIn - 0x60u, judge = sp + 0x10u;'),
    4: (F, '        const uint32_t target = t.get32(9) == 1u ? g.word(cam + 0x1Cu) : 0u;', '        const uint32_t target = t.get32(9) != 0u ? g.word(cam + 0x1Cu) : 0u;'),
    5: (F, '        for (uint32_t k = 0; k < 6u; ++k)', '        for (uint32_t k = 0; k < 5u; ++k)'),
    6: (F, '            if (o != 0u)\n                g.word(judge + 4u + 4u * n++, o);', '            g.word(judge + 4u + 4u * n++, o);'),
    7: (F, '        g.word(judge, n);', '        g.word(judge, n + 1u);'),
    8: (F, '        g.word(sp, judge);', '        g.word(sp, sp);'),
    9: (F, '        t.set(7, g.word(cam + 0xCu));', '        t.set(7, g.word(cam + 0x10u));'),
    10: (F, '        t.set(8, sotc_decomp::relocated(block, 0x0140F070u, 0x0140F084u));', '        t.set(8, sotc_decomp::relocated(block, 0x0140F070u, 0x0140F080u));'),
    11: (F, '        t.set64(11, 0u);\n        callBack(t, 0x0140F09Cu, sp);', '        callBack(t, 0x0140F09Cu, sp);'),
    12: (F, '        callBack(t, 0x0140F09Cu, sp);', '        callBack(t, 0x0140F098u, sp);'),
    13: (F, '        t.set(31, ra);\n        t.set(29, spIn);\n        c->pc = ra;\n    }\n\n    void script', '        t.set(29, spIn);\n        c->pc = ra;\n    }\n\n    void script'),
    14: (F, '        g.q(sp + 0x10u, g.q(t.get32(5)));', '        g.q(sp + 0x10u, g.q(t.get32(6)));'),
    15: (F, '        g.word(sp + 0x1Cu, 0x3F800000u);', '        g.word(sp + 0x18u, 0x3F800000u);'),
    16: (F, '        g.word(sp + 0x2Cu, 0x3F800000u);', '        g.word(sp + 0x2Cu, 0x3F000000u);'),
    17: (F, '        g.word(sp, t.get32(9));', '        g.word(sp, t.get32(8));'),
    18: (F, '        t.setF(0, 1.0f);', '        t.setF(0, 0.0f);'),
    19: (F, '        t.set(4, sp + 0x30u);', '        t.set(4, sp + 0x40u);'),
    20: (F, '        t.set64(11, filter);', '        t.set(11, static_cast<uint32_t>(filter));'),
    21: (F, '        if (t.get(2) != 0u && out != 0u)', '        if (t.get32(2) != 0u && out != 0u)'),
    22: (F, '            for (uint32_t k = 0; k < 0x40u; k += 4u)', '            for (uint32_t k = 0; k < 0x3Cu; k += 4u)'),
    23: (F, '        const uint32_t ra = t.get32(31), spIn = t.get32(29), sp = spIn - 0xA0u, out = t.get32(4);', '        const uint32_t ra = t.get32(31), spIn = t.get32(29), sp = spIn - 0x90u, out = t.get32(4);'),
    24: (F, '        callBack(t, 0x0137D200u, sp);', '        callBack(t, 0x0137D1FCu, sp);'),
    25: (F, '        t.set64(10, 0u);\n        t.set64(11, filter);', '        t.set64(11, filter);'),
    27: (F, '        if (t.get(2) != 0u && out != 0u)', '        if (t.get(2) != 0u)'),
    26: (F, '        t.set64(9, 0u);\n        t.set64(10, 0u);\n        t.set64(11, 0u);', '        t.set64(10, 0u);\n        t.set64(11, 0u);'),
}


def old_body():
    t = subprocess.run(['git', '-C', C.WT, 'show', '%s:game/overrides/decomp_collision.cpp' % C.OLD_REV], capture_output=True, text=True, check=True).stdout
    a = C.cut(t, '    uint64_t g_guestRuns = 0, g_guestRunsW = 0;\n', '    // GetLayoutClass (0x10f1a20) as host code (round NB11)')
    f = lambda s: C.cut(t, s, '\n    }\n', True)
    old = [a, '    constexpr uint32_t kDirectCallBack = 0x0112D590u;\n',
           f('    inline float bitsFloat(uint32_t b)'),
           C.cut(t, '    constexpr uint32_t kCameraCheckDirect = 0x0140EE60u', '    // Round 65, "Fewer camera checks"'),
           f('    void cameraInvisible(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {'),
           '    constexpr uint32_t kScrCollision = 0x0137D1A0u, kCopyGeometry = 0x011327B0u;\n',
           f('    void scrCollision(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {')]
    return ('#define COLL_STAT(name) do { } while (0)\nnamespace decomp_collision\n{\n    using sotc_decomp::returnTo;\n' + ''.join(old) + '\n}\n')


WORLD = r"""
#include <csignal>
#include <unistd.h>
#include "lines67.h"
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x8000u;
static const uint32_t kStackLo = 0x00700000u, kStackHi = 0x00702000u;
static const uint32_t kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static int g_side;
static bool g_quiet, g_bench;
namespace ps2_worker { bool g_shell; }
namespace sotc_decomp { bool g_sw[4]; }
static std::vector<uint64_t> *g_log;
static uint32_t hashRange(int s, uint32_t lo, uint32_t hi)
{
    uint32_t h = 2166136261u;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, g_ram[s] + a, 4); h = (h ^ v) * 16777619u; }
    return h;
}
static void logReg(R5900Context *ctx, int r) { uint64_t a[2]; std::memcpy(a, &ctx->r[r], 16); g_log->push_back(a[0]); g_log->push_back(a[1]); }
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(ctx, 2, 1u); return; }
    g_log->push_back(0xCA11000000000000ull | target);
    g_log->push_back(((uint64_t)ra << 32) | sp);
    for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) logReg(ctx, r);
    g_log->push_back(fbits(ctx->f[0]));
    g_log->push_back(hashRange(g_side, kArena, kArena + kArenaSize));
    g_log->push_back(hashRange(g_side, kStackLo, kStackHi));
    uint64_t h = 1469598103934665603ull;
    for (size_t i = 0; i < g_log->size(); ++i) h = (h ^ (*g_log)[i]) * 1099511628211ull;
    Rng q{h | 1};
    const uint32_t a0 = GPR_U32(ctx, 4);
    if (q.chance(2) && a0 >= kStackLo && a0 + 0x40u <= kStackHi)
        for (uint32_t k = 0; k < 0x40u; k += 4u) { const uint32_t v = q.u32(); std::memcpy(rdram + a0 + k, &v, 4); }
    if (!g_quiet)
    {
        for (int r : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        {
            uint64_t v[2] = {q.next(), q.next()};
            std::memcpy(&ctx->r[r], v, 16);
        }
        ctx->hi = q.next();
        ctx->lo = q.next();
        ctx->f[0] = bitsf(q.u32());
    }
    const uint32_t k = q.small(4); // (v0: 0, 1, any, or only upper bits set)
    SET_GPR_U64(ctx, 2, k == 0 ? 0u : k == 1 ? 1u : k == 2 ? q.next() : ((q.next() | (1ull << 40)) & ~0xFFFFFFFFull));
}
namespace sotc_decomp
{
    void finishGuestCall(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    void workerCall(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { std::abort(); }
    PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 4); }
static void put32both(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + a, &v, 4); std::memcpy(g_ram[1] + a, &v, 4); }
"""

TAIL = r"""
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body kOld[NFN] = {decomp_collision::cameraInvisible, decomp_collision::scrCollision};
static const Body kNew[NFN] = {coll_camera::invisible, coll_camera::script};
static const char *kNames[NFN] = {"cameraInvisible", "scrCollision"};
static uint32_t jal(uint32_t target) { return 0x0C000000u | (target >> 2); }

static void randCtx(Rng &r, R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 1; i < 32; ++i) { uint64_t v[2] = {r.next(), r.next()}; if (r.chance(2)) v[0] = sxd((uint32_t)v[0]); std::memcpy(&c.r[i], v, 16); }
    for (int i = 0; i < 32; ++i) { c.f[i] = bitsf(r.u32()); c.vu0_vf[i] = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32())); }
    c.hi = r.next(); c.lo = r.next(); c.fcr31 = r.u32() & 0x0183FFFFu; c.vu0_q = bitsf(r.u32()); c.vu0_status = (uint16_t)r.u32();
    c.vu0_acc = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32()));
    c.pc = 0x01000000u + 4u * r.small(0x100000u);
}
static void setReg(R5900Context &c, int r, uint32_t v) { SET_GPR_U32(&c, r, v); }
static uint32_t anyAddr(Rng &r, uint32_t size) { return kArena + 0x100u + (r.small(kArenaSize - 0x200u - size) & (r.chance(2) ? ~0xFu : ~3u)); }

static void makeCase(Rng &r, int fn, R5900Context &c)
{
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    for (uint32_t a = kStackLo; a < kStackHi; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    randCtx(r, c);
    const uint32_t sp = kStackHi - 0x40u - 16u * r.small(64);
    setReg(c, 29, sp);
    setReg(c, 31, 0x01000000u + 4u * r.small(0x100000u));
    ps2_worker::g_shell = !g_bench && r.chance(8);
    // the game's code words the old bodies test
    put32both(0x0140F000u, jal(0x01128898u)); put32both(0x0140F038u, jal(0x0141CE60u)); put32both(0x0140F068u, jal(0x0141CE38u));
    put32both(0x0140F094u, jal(0x0112D590u)); put32both(0x0137D1F8u, jal(0x0112D590u)); put32both(0x0137D214u, jal(0x011327B0u));
    if (fn == 0)
    {
        const uint32_t base = r.chance(4) ? r.u32() & 0x01FFFFFCu : anyAddr(r, 4u);
        put32both(0x0140F070u, 0x3C020000u | ((base + 0x8000u) >> 16));
        put32both(0x0140F084u, 0x24420000u | (base & 0xFFFFu));
        const uint32_t cam = anyAddr(r, 0x40u);
        setReg(c, 4, anyAddr(r, 0x50u)); setReg(c, 7, cam);
        setReg(c, 8, r.chance(3) ? 0u : r.u32());
        const uint32_t k = r.small(3);
        setReg(c, 9, k == 0 ? 0u : k == 1 ? 1u : r.u32());
        if (r.chance(3)) put32(cam + 0x1Cu, 0u);
    }
    else
    {
        const uint32_t k = r.small(4);
        setReg(c, 4, k == 0 ? 0u : k == 1 ? anyAddr(r, 0x40u) : (kStackLo + 0x100u + 4u * r.small(0x100u)));
        setReg(c, 5, anyAddr(r, 16u)); setReg(c, 6, anyAddr(r, 16u));
    }
}

static bool cmpCtx(int cs, int fn, R5900Context *c)
{
    bool ok = true;
    for (int r = 0; r < 32; ++r)
        if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: r%d\n", cs, fn, r); }
    if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
    for (int f = 0; f < 32; ++f)
        if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d\n", cs, fn, f); }
    for (int v = 0; v < 32; ++v)
        if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
    if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
    if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
    if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
    return ok;
}

static void bench(int iters)
{
    g_bench = true;
    for (int fn = 0; fn < NFN; ++fn)
    {
        Rng r{0x5EEDULL + (uint64_t)fn * 77};
        R5900Context c0;
        makeCase(r, fn, c0);
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        R5900Context c = c0;
        for (int rep = 0; rep < 16; ++rep)
            for (int s = 0; s < 2; ++s)
            {
                g_side = s;
                const Body f = s ? kNew[fn] : kOld[fn];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    std::memcpy(&c.r[4], &c0.r[4], 16 * 8);
                    c.r[29] = c0.r[29]; c.r[31] = c0.r[31];
                    f(g_ram[s], &c, nullptr);
                }
                const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                if (d < ns[s]) ns[s] = d;
            }
        std::printf("  %-40s old %7.1f ns  new %7.1f ns\n", kNames[fn], ns[0], ns[1]);
    }
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = sotc_decomp::g_sw[3] = true;
    std::vector<uint64_t> logs[2];
    if (iters > 0) { g_log = &logs[0]; bench(iters); return 0; }
    unsigned done[NFN] = {}, bad[NFN] = {}, calls = 0, hits = 0, worker = 0, copies = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const int fn = only >= 0 ? only : cs % NFN;
        R5900Context c[2];
        makeCase(g_rng, fn, c[0]);
        c[1] = c[0];
        g_quiet = g_rng.chance(2);
        const bool full = (cs % 32) == 0;
        if (full) std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        else
        {
            std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
            std::memcpy(g_ram[1] + kStackLo, g_ram[0] + kStackLo, kStackHi - kStackLo);
            std::memcpy(g_ram[1], g_ram[0], kLowHi);
        }
        uint64_t ep[2];
        for (int s = 0; s < 2; ++s)
        {
            g_side = s;
            logs[s].clear();
            g_log = &logs[s];
            const uint64_t e0 = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW;
            (s ? kNew[fn] : kOld[fn])(g_ram[s], &c[s], nullptr);
            ep[s] = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW - e0;
        }
        ++done[fn];
        worker += ps2_worker::g_shell;
        bool ok = cmpCtx(cs, fn, c);
        if (logs[0] != logs[1]) { ok = false; std::printf("DIFF case %d fn %d: call records\n", cs, fn); }
        calls += logs[0].size() != 0;
        hits += GPR_U64(&c[0], 2) != 0u;
        copies += fn == 1 && GPR_U64(&c[0], 2) != 0u;
        if (ep[0] != ep[1]) { ok = false; std::printf("DIFF case %d fn %d: epoch moved old %llu new %llu\n", cs, fn, (unsigned long long)ep[0], (unsigned long long)ep[1]); }
        const bool memOk = full ? std::memcmp(g_ram[0], g_ram[1], PS2_RAM_SIZE) == 0
                                : std::memcmp(g_ram[0] + kArena, g_ram[1] + kArena, kArenaSize) == 0 &&
                                      std::memcmp(g_ram[0] + kStackLo, g_ram[1] + kStackLo, kStackHi - kStackLo) == 0 && std::memcmp(g_ram[0], g_ram[1], kLowHi) == 0;
        if (!memOk)
        {
            ok = false;
            for (uint32_t a = 0; a < PS2_RAM_SIZE; ++a)
                if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d fn %d: memory at %08x\n", cs, fn, a); break; }
        }
        if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) break; }
    }
    std::printf("RESULT");
    for (int f = 0; f < NFN; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u\n", calls, hits, worker, copies);
    return 0;
}
"""

C.TAG = 'col6'
C.NAMES = NAMES
C.NF = len(NAMES)
C.NEWS = (F,)
C.MUTANTS = MUTANTS
C.SOTC_DECOMP = C5.SOTC_DECOMP
C.old_body = old_body
C.WORLD = WORLD
C.TAIL = TAIL
C.EXTRA = "%d cases calling the callback, %d with v0 set, %d cases on the worker lane, %d script cases with a hit"

if __name__ == '__main__':
    if '--cases' in sys.argv:
        i = sys.argv.index('--cases') + 1
        sys.argv[i] = str(int(sys.argv[i]) * len(NAMES))
    C.main()
