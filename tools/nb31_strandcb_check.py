#!/usr/bin/env python3
"""nb31_strandcb_check.py (round NB31, docs/decomp_nb31.md): the strand solver's per-point callback as the tree calls it now
(y2_cloth.cpp Hooks::perPoint: pf13::d::strandCallback, else nb::slot::dyn) against the call as before (perPoint at nb30: always
nb::slot::dyn). The tree's own text is compiled for the host: pf13_direct.h (begin, run, keep / setEntry / leave), pf13.h, pf13_state.h,
nb_host.h (slotcall::Slot), nb_rt.h, pf12_slots.h, nb_entry.h (Entry), lift_decls.h / nb_decls.h; cut out of their files: pf13_bodies.h's
dynEntry, pf13_direct.cpp's entryCheck and strandCallback (with its native declarations and strandEntry), nb_rt.cpp's slot::dyn,
nb_native_42.cpp's eleven entries (and their table names' forwarders), both perPoint bodies (y2_cloth.cpp at HEAD and at nb30).
Stand-ins: the runtime (callGuest as ps2_runtime.h's callGuestFnBody: pc = the target, the dispatch checkpoint, the slot's function,
the return test; the checkpoint's slow side records the whole register file, as the scheduler could see it), where() = the
remembered register file, the eleven natives (each records which native, its typed arguments and the whole register file it
starts on, then calls on as a native may: caller-saved GPRs / hi / lo / f0-f19 / VU0 / pc rewritten from a generator seeded by
its arguments and that register file, sp / ra kept; v0 and f0 from the same generator), the table (the callback's slot holds one of
its entries, or another function: then both sides call dyn).

Each case: one of the eleven callbacks or another target (1 in 12), the slot's holder (either of the target's entries, or a stranger 1
in 16), the switch on / off (1 in 16), the check mode (SOTC_PF13_CHECK: its entry checks counted, each must say "same") or the probe,
the dispatch charge's fast / slow side, a random register file (128-bit GPRs, FPU, VU0), random point / arg / prev / sp. Compared:
the record of every native call and every slow checkpoint (in order), the whole register file after (R5900Context), and the check's
verdicts. A direct call that did not go direct is counted (the share of direct calls printed).

usage: nb31_strandcb_check.py [--cases N] [--seed S] [--mutant K] [--bench [--iters N]]
  exit 1 on any difference, a check verdict "differs", or a way not reached (each of the eleven natives direct, each entry
  alternative held, a decline of every kind, both charge sides, check mode); --mutant K: a wrong copy (expects differences).
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb22_leafcheck as L  # noqa: E402  (R5900Context's stand-in, sse2neon's path)

WT = L.WT
OV = os.path.join(WT, 'game/overrides')

MUTANTS = {  # (file, text, replacement)
    1: ('pf13_direct.cpp', 'Ps2SetGpr64(c, 9, nb::sx64(arg));', 'Ps2SetGpr64(c, 9, 0u);'),                                    # t1 not the arg
    2: ('pf13_direct.cpp', 'v = nb::gamecore_sub_013BAAC8(point, arg, sp, r);', 'v = nb::gamecore_sub_013BAAC8(point, point, sp, r);'),  # a wrong argument
    3: ('pf13_direct.cpp', 'case 0: v = nb::gamecore_sub_013BA928(point, sp, r); break;', 'case 0: { float t; v = nb::gamecore_sub_013BA928(point, sp, t); r = c->f[0]; } break;'),  # f0 not written
    4: ('pf13_direct.cpp', 'v = nb::gamecore_sub_013BB630(point, n1, sp);', 'v = nb::gamecore_sub_013BB630(point, n1, sp + 16u);'),  # the native's sp
    5: ('pf13_direct.cpp', '{&a11ad::gamecore_sub_013BB998, &::gamecore_sub_013BB998_0x13bb998},', '{&a11ad::gamecore_sub_013BBC90, &::gamecore_sub_013BB998_0x13bb998},'),  # another target's entry accepted
    6: ('pf13_direct.cpp', 'for (int f = 12; f <= 19; ++f)', 'for (int f = 12; f <= 18; ++f)'),                                 # f19 not written
    7: ('pf13_direct.cpp', '        Ps2SetGpr64(c, 25, nb::sx64(fn));\n', ''),                                                     # t9 not written
    8: ('pf13_bodies.h', '                    c->f[0] = r1;                                       // (Entry::sf)\n', ''),          # dynEntry: f0 never written
    9: ('pf13_direct.cpp', 'Ps2SetGpr64(c, 6, nb::sx64(prev));', 'Ps2SetGpr64(c, 6, nb::sx64(point));'),                        # a2 the point
    10: ('pf13_direct.cpp', 'Ps2SetGpr64(c, 8, 0u);', ''),                                                                       # t0 not written
    11: ('pf13_bodies.h', '                c->pc = Ps2GprU32(c, 31);                               // (~Entry)\n', ''),            # pc not set to ra
    12: ('pf13_direct.cpp', 'case 5: v = nb::gamecore_sub_013BB280(point, n1, sp);', 'case 5: v = nb::gamecore_sub_013BB630(point, n1, sp);'),  # a wrong native
    13: ('pf13_direct.cpp', '            case 0x013BB630u: return 8;', '            case 0x013BB630u: return 5;'),  # an address mapped to another callback's index
    14: ('pf13_direct.cpp', 'case 4: v = nb::gamecore_sub_013BB218(point); r = c->f[0]; break;', 'case 4: v = nb::gamecore_sub_013BB218(point); r = 0.0f; break;'),  # f0 written where the entry does not  # a wrong native
}

STUB_EXTRA = r'''
    struct Clock { bool charge(uint32_t) { extern bool g_chargeOk; return g_chargeOk; } } m_eeClock;
    static constexpr uint32_t kEeDispatchCycles = 8u;
    void eeCheckpointSlow();
    uintptr_t m_hostStackFloor = 0;
    bool hostStackDeep() const { return reinterpret_cast<uintptr_t>(__builtin_frame_address(0)) < m_hostStackFloor; }
    uint32_t m_guestJumpSerial = 0;
    bool finishGuestCall(R5900Context *, uint32_t, uint32_t, uint32_t);
    bool isStopRequested() const { return false; }
    RecompiledFunction guestFunctionAt(uint32_t target) const;
    bool callGuest(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t returnPc, uint32_t, GuestBranchKind, const char *);
    static void tailGuestKnownBody(RecompiledFunction, RecompiledFunction, uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); }
'''

NATIVES = [  # (address, F0, reads a1, reads sp)
    (0x13BA928, True, False, True), (0x13BAAC8, True, True, True), (0x13BAC98, True, True, True), (0x13BB078, True, False, True),
    (0x13BB218, False, False, False), (0x13BB280, False, True, True), (0x13BB470, True, False, False), (0x13BB4A0, True, True, True),
    (0x13BB630, False, True, True), (0x13BB998, True, True, True), (0x13BBC90, True, True, True),
]

DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <chrono>
#include "pf13_direct.h"
#include "nb_entry.h"
bool g_chargeOk = true;
extern "C" { uint8_t *g_ps2gmRdram = nullptr; PS2Runtime *g_ps2gmRuntime = nullptr; }
namespace sotc_worker { uintptr_t g_stackLo = 0, g_stackSize = 0; }
namespace pf12rt { R5900Context *g_ctx[2] = {nullptr, nullptr}; }
static std::vector<uint8_t> g_log;
static void logBytes(const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_log.insert(g_log.end(), q, q + n); }
static void logCtx(const R5900Context *c) { logBytes(c, sizeof(R5900Context)); }
static unsigned g_badEntry, g_lost, g_unwound, g_checkSame, g_checkDiff, g_old, g_probe[4], g_guestCalls;
static void *g_table[0x1000];
static constexpr uint32_t kTableBase = 0x013BA000u; // (the eleven callbacks and the strangers: slots of this window)
void PS2Runtime::eeCheckpointSlow() { const uint32_t tag = 0xC0C0C0C0u; logBytes(&tag, 4); logCtx(pf12rt::g_ctx[0]); }
bool PS2Runtime::finishGuestCall(R5900Context *, uint32_t, uint32_t, uint32_t) { ++g_unwound; return false; }
PS2Runtime::RecompiledFunction PS2Runtime::guestFunctionAt(uint32_t target) const
{
    const uint32_t s = (target - kTableBase) >> 2;
    return ((target & 3u) == 0u && s < 0x1000u) ? reinterpret_cast<RecompiledFunction>(g_table[s]) : nullptr;
}
bool PS2Runtime::callGuest(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t returnPc, uint32_t, GuestBranchKind, const char *)
{   // ps2_runtime.h callGuestFnBody (the dispatch: pc, the checkpoint, the slot's function, the return test)
    const RecompiledFunction fn = guestFunctionAt(target);
    ++g_guestCalls;
    ctx->pc = target;
    if (!fn || hostStackDeep()) std::abort();
    if (!m_eeClock.charge(kEeDispatchCycles)) eeCheckpointSlow();
    const uint32_t jumpSerial = m_guestJumpSerial;
    fn(rdram, ctx, this);
    if (ctx->pc == returnPc) return true;
    return finishGuestCall(ctx, target, returnPc, jumpSerial);
}
namespace nb
{
    void badEntry(const R5900Context *, uint32_t) { ++g_badEntry; }
    void switched(const R5900Context *) {}
    namespace slotcall
    {
        __attribute__((noinline)) Where where() // (pf12_slots.cpp's: the remembered register file, the worker test)
        {
            R5900Context *const c = pf12rt::g_ctx[0];
            if (__builtin_expect(c != nullptr, 1) && __builtin_expect(!pf12::onWorker(), 1)) return {c, g_ps2gmRuntime};
            std::abort();
        }
        void lost(uint32_t, const R5900Context *) { ++g_lost; std::fprintf(stderr, "lost\n"); std::exit(3); }
    }
}
namespace pf13
{
    State g = {0u, 0u, 0, 0, nullptr, nullptr, 0u, 0u};
    uint32_t g_maskWanted = ~0u;
    void refresh() { g.frame = static_cast<uint32_t>(sotc_decomp::g_gameFrame) + 1u; g.mask = g_maskWanted; }
    void checked(Sw, bool same, const char *what) { if (same) ++g_checkSame; else { ++g_checkDiff; if (g_checkDiff <= 4) std::printf("CHECK says: %s\n", what ? what : "?"); } }
    void countOld(Sw) { ++g_old; }
    namespace probe { int g_on = 0; int envOn() { return 0; } void count(Sw, Kind k) { ++g_probe[k & 3u]; } }
    void runKnown(const Call &, Fn) { std::abort(); }
    Snap *snapTake(const Call &, const Windows &) { std::abort(); }
    void snapKeepDirect(Snap *, const Call &) { std::abort(); }
    void snapCompare(Snap *, const Call &, Sw) { std::abort(); }
    void snapDeclined(Snap *) { std::abort(); }
    namespace d
    {   // (nb_rt.cpp slot::dyn's first test: the letter pair; not these targets)
        bool dyn(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float, float, float, float, float, float, float,
                 uint32_t, float &, uint32_t, uint32_t &) { return false; }
@DYNENTRY@
    }
@ENTRYCHECK@
}
// ---- the eleven natives' stand-ins ----
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
static uint64_t hashCtx(const R5900Context *c) { const uint8_t *p = (const uint8_t *)c; uint64_t h = 1469598103934665603ULL; for (size_t i = 0; i < sizeof(R5900Context); ++i) h = (h ^ p[i]) * 1099511628211ULL; return h; }
static bool g_bench; // (the bench: the stand-in natives return at once)
static int32_t nat(int id, uint32_t p1, uint32_t p2, uint32_t sp, float *rf0)
{
    if (g_bench) { if (rf0) *rf0 = 0.0f; return id; }
    R5900Context *c = pf12rt::g_ctx[0];
    const uint32_t tag = 0xA0000000u | (uint32_t)id;
    logBytes(&tag, 4); logBytes(&p1, 4); logBytes(&p2, 4); logBytes(&sp, 4); logCtx(c);
    g_x = hashCtx(c) ^ ((uint64_t)p1 << 32 | p2) ^ ((uint64_t)sp * 0x9E3779B97F4A7C15ULL) ^ (uint64_t)id; if (!g_x) g_x = 1;
    // calls on: caller-saved state rewritten (sp / ra kept as a slot call puts them back), pc where an inner call returned
    for (int r : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c->r[r], lh, 16); }
    c->hi = nx(); c->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&c->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {(uint32_t)nx(), (uint32_t)nx(), (uint32_t)nx(), (uint32_t)nx()}; std::memcpy(&c->vu0_vf[i], q, 16); }
    c->pc = 0x01300000u + (uint32_t)(nx() % 0x10000u) * 4u;
    if (rf0) { const uint32_t b = (uint32_t)nx(); std::memcpy(rf0, &b, 4); }
    return (int32_t)nx();
}
@NATIVES@
@ENTRIES@
static void strangerFn(uint8_t *, R5900Context *c, PS2Runtime *) { const uint32_t tag = 0xBBBBBBBBu; logBytes(&tag, 4); logCtx(c); c->r[2] = _mm_set_epi64x(7, 7); c->pc = Ps2GprU32(c, 31); }
// ---- the two callers ----
namespace nb { namespace slot {
@SLOTDYN@
} }
namespace strand { constexpr uint32_t kCallbackReturn = @RET@u; }
struct HooksOld
{
@PEROLD@
};
struct HooksNew
{
@PERNEW@
};
struct Alt { uint32_t addr; PS2Runtime::RecompiledFunction e[2]; int n; };
static const Alt kAlts[] = {
@ALTS@
};
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    PS2Runtime rt;
    g_ps2gmRuntime = &rt;
    g_ps2gmRdram = (uint8_t *)std::calloc(1u << 20, 1); // (nothing here reads guest memory)
    pf13::g.slots = reinterpret_cast<void *const *>(g_table) - (kTableBase >> 2);
    const int nAlt = (int)(sizeof kAlts / sizeof kAlts[0]);
    if (argc > 3) // bench: ns a callback call, as before / now (the stand-ins' cost included; the slot holding the first entry)
    {
        const unsigned iters = (unsigned)std::atoi(argv[3]);
        g_bench = true;
        alignas(16) R5900Context c{};
        pf12rt::g_ctx[0] = &c;
        for (int i = 0; i < nAlt; ++i) g_table[(kAlts[i].addr - kTableBase) >> 2] = (void *)kAlts[i].e[0];
        double ns[2];
        for (int round = 0; round < 2; ++round)
            for (int v = 0; v < 2; ++v)
            {
                // one callback at a time (a demo sets one: every point of the walk calls the same function), each of the eleven in turn
                const auto t0 = std::chrono::steady_clock::now();
                for (int t = 0; t < nAlt; ++t)
                {
                    const uint32_t fn = kAlts[t].addr;
                    for (unsigned i = 0; i < iters / (unsigned)nAlt; ++i)
                    {
                        if (v == 0) HooksOld{}.perPoint(fn, 0x00400000u + i * 16u, 0x00500000u, 0x00400000u, 0x01F00000u);
                        else HooksNew{}.perPoint(fn, 0x00400000u + i * 16u, 0x00500000u, 0x00400000u, 0x01F00000u);
                    }
                }
                ns[v] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / (unsigned)nAlt * (unsigned)nAlt);
            }
        std::printf("bench: as before (slot::dyn) %.1f ns, now (strandCallback) %.1f ns a callback call (the stand-in natives return at once; the runtime's dispatch a stand-in)\n", ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, direct = 0, notDirect = 0, slowN = 0, chkN = 0, dirAt[16] = {}, altHeld[16][2] = {}, declStranger = 0, declNeighbour = 0, wrongWay = 0, declTarget = 0, declOff = 0;
    for (unsigned n = 0; n < cases; ++n)
    {
        g_x = (seed0 * 1000003u + n) * 0x9E3779B97F4A7C15ULL + 1u;
        alignas(16) R5900Context c0;
        std::memset(&c0, 0, sizeof c0);
        for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c0.r[i], lh, 16); }
        c0.hi = nx(); c0.lo = nx();
        for (int i = 0; i < 32; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&c0.f[i], &b, 4); }
        c0.fcr31 = (uint32_t)nx();
        for (int i = 0; i < 32; ++i) { uint32_t q[4] = {(uint32_t)nx(), (uint32_t)nx(), (uint32_t)nx(), (uint32_t)nx()}; std::memcpy(&c0.vu0_vf[i], q, 16); }
        c0.pc = 0x013B99F8u; // (in the solver)
        // the call
        int which = (int)(nx() % 12u);
        uint32_t fn;
        bool target = which < 11;
        int alt = 0;
        if (target) { fn = kAlts[which].addr; alt = (int)(nx() % (uint64_t)kAlts[which].n); }
        else fn = kTableBase + 4u * (uint32_t)(0x800u + nx() % 0x700u); // another function (not one of the eleven)
        std::memset(g_table, 0, sizeof g_table);
        for (int i = 0; i < nAlt; ++i) g_table[(kAlts[i].addr - kTableBase) >> 2] = (void *)kAlts[i].e[0];
        const bool stranger = !target || nx() % 16u == 0u;
        int other = (int)(nx() % (uint64_t)nAlt);
        if (target && other == which) other = (other + 1) % nAlt;
        const bool neighbour = stranger && nx() % 2u == 0u; // (another callback's entry in this slot)
        g_table[(fn - kTableBase) >> 2] = !stranger ? (void *)kAlts[which].e[alt] : neighbour ? (void *)kAlts[other].e[nx() % (uint64_t)kAlts[other].n] : (void *)&strangerFn;
        const bool off = nx() % 16u == 0u;
        pf13::g_maskWanted = off ? ~(1u << pf13::kStrandCb) : ~0u;
        pf13::g.frame = ~0u; // (refreshed at the next on())
        const unsigned mode = (unsigned)(nx() % 4u); // 0, 1: plain; 2: the check (SOTC_PF13_CHECK); 3: the probe
        pf13::g.extra = mode >= 2 ? 1 : 0;
        pf13::g.check = mode == 2 ? 1 : 0;
        g_chargeOk = nx() % 2u == 0u;
        if (!g_chargeOk) ++slowN;
        if (mode == 2) ++chkN;
        const uint32_t point = (uint32_t)nx(), arg = nx() % 4u == 0u ? (uint32_t)nx() : 0x011E7020u, prev = (uint32_t)nx();
        const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
        sotc_decomp::g_gameFrame = nx() % 1000u;
        // A: as before
        alignas(16) R5900Context a = c0, b = c0;
        pf12rt::g_ctx[0] = &a;
        g_log.clear();
        HooksOld{}.perPoint(fn, point, arg, prev, sp);
        std::vector<uint8_t> logA = g_log;
        // B: now
        pf12rt::g_ctx[0] = &b;
        g_log.clear();
        const unsigned callsBefore = g_guestCalls;
        HooksNew{}.perPoint(fn, point, arg, prev, sp);
        std::vector<uint8_t> logB = g_log;
        // went direct? (the probe's count, or the check's verdicts, or: nothing counted as before and the target's native ran)
        const bool wentDirect = g_guestCalls == callsBefore; // (dyn's call goes through callGuest)
        if (wentDirect) { ++direct; ++dirAt[which]; ++altHeld[which][alt]; }
        else { ++notDirect; if (!target) ++declTarget; else if (stranger) { ++declStranger; if (neighbour) ++declNeighbour; } else if (off) ++declOff; }
        if (wentDirect != (target && !stranger && !off)) { ++wrongWay; if (wrongWay <= 4) std::printf("WAY case %u: target %08x stranger %d off %d direct %d\n", n, fn, (int)stranger, (int)off, (int)wentDirect); }
        const char *what = nullptr; size_t at = 0;
        if (logA != logB) { what = "the call record"; while (at < logA.size() && at < logB.size() && logA[at] == logB[at]) ++at; }
        else if (std::memcmp(&a, &b, sizeof a)) { what = "the register file"; const uint8_t *p = (const uint8_t *)&a, *q = (const uint8_t *)&b; while (p[at] == q[at]) ++at; }
        if (what && ++bad <= 6) std::printf("DIFF case %u: %s byte %zu (target %08x alt %d stranger %d off %d mode %u slow %d)\n", n, what, at, fn, alt, (int)stranger, (int)off, mode, (int)!g_chargeOk);
    }
    std::printf("nb31_strandcb_check: %u cases, %u differ; direct %u, as before %u (another target %u, a stranger in the slot %u, the switch off %u); "
                "charge slow %u; check mode %u (verdicts same %u, differs %u); badEntry %u, unwound %u, probe direct %u\n",
                cases, bad, direct, notDirect, declTarget, declStranger, declOff, slowN, chkN, g_checkSame, g_checkDiff, g_badEntry, g_unwound, g_probe[1]);
    unsigned unreached = 0;
    std::printf("direct by target / entry held:");
    for (int i = 0; i < nAlt; ++i)
    {
        std::printf(" %x:%u(%u/%u)", kAlts[i].addr, dirAt[i], altHeld[i][0], altHeld[i][1]);
        if (!dirAt[i] || !altHeld[i][0] || (kAlts[i].n > 1 && !altHeld[i][1])) ++unreached;
    }
    std::printf("\n");
    std::printf("another callback's entry in the slot: %u (as before); a direct call where the call as before was expected or the reverse: %u\n", declNeighbour, wrongWay);
    if (wrongWay || !declNeighbour || !declTarget || !declStranger || !declOff || !slowN || slowN == cases || !chkN || !g_checkSame) ++unreached;
    std::printf("nb31_strandcb_check: %u differ, %u check verdicts differ, %u ways unreached\n", bad, g_checkDiff, unreached);
    return (bad || g_checkDiff || unreached) ? 1 : 0; // (badEntry: the neighbour cases, entered at another address, on both sides)
}
'''


def cut(text, start, end_marker=None, upto=None):
    i = text.index(start)
    if upto is not None:
        j = text.index(upto, i)
        return text[i:j]
    j = text.index(end_marker, i) + len(end_marker)
    return text[i:j]


def func_at(text, start):
    """the function starting at `start` through its matching closing brace"""
    i = text.index(start)
    j = text.index('{', i)
    depth = 0
    for k in range(j, len(text)):
        if text[k] == '{':
            depth += 1
        elif text[k] == '}':
            depth -= 1
            if depth == 0:
                return text[i:k + 1]
    raise SystemExit('unbalanced: ' + start)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=40000)
    ap.add_argument('--seed', type=int, default=31)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=2000000)
    a = ap.parse_args()
    src = {f: open(os.path.join(OV, f)).read() for f in ('pf13_direct.cpp', 'pf13_bodies.h', 'nb_rt.cpp', 'nb_native_42.cpp', 'y2_cloth.cpp', 'y2_strands.h')}
    old_y2 = subprocess.check_output(['git', '-C', WT, 'show', 'nb30:game/overrides/y2_cloth.cpp'], text=True)
    if a.mutant:
        f, x, y = MUTANTS[a.mutant]
        assert x in src[f], 'mutant %d: text not found' % a.mutant
        src[f] = src[f].replace(x, y, 1)
    dynentry = cut(src['pf13_bodies.h'], '    // F0 (round NB31)', upto='    __attribute__((always_inline)) inline bool dyn(')
    entrycheck = func_at(src['pf13_direct.cpp'], '    void d::entryCheck(')
    strandcb = src['pf13_direct.cpp'][src['pf13_direct.cpp'].index('namespace nb\n{\n    struct S7948'):]
    slotdyn = func_at(src['nb_rt.cpp'], '        uint32_t dyn(uint32_t target')
    perold = func_at(old_y2, '            void perPoint(')
    pernew = func_at(src['y2_cloth.cpp'], '            void perPoint(')
    ret = re.search(r'kCallbackReturn = (0x[0-9A-Fa-f]+)u', src['y2_strands.h']).group(1)
    names = '|'.join('gamecore_sub_%08X' % n[0] for n in NATIVES)
    entries = [l for l in src['nb_native_42.cpp'].splitlines() if re.match(r'void (\w+::)?(%s)(_0x[0-9a-f]+)?\(uint8_t \*' % names, l)]
    assert len(entries) == 11 + 7, 'entries: %d' % len(entries)  # (11 entries, 7 table-name forwarders)
    # the native stand-ins, with the declarations' own signatures (strandCallback's text)
    decls = re.findall(r'    int32_t (gamecore_sub_013B\w+)\(([^)]*)\);', strandcb)
    assert len(decls) == 11
    nats = ['namespace nb {']
    for i, (name, params) in enumerate(decls):
        ps = [p.strip() for p in params.split(',')]
        names_ = [p.split()[-1].lstrip('&') for p in ps]
        p1 = names_[0] + '.a'
        p2 = '0xDEAD0000u'
        if len(ps) > 1 and ps[1].startswith(('gptr', 'int32_t')):
            p2 = '(uint32_t)' + names_[1] + ('.a' if ps[1].startswith('gptr') else '')
        spn = 'sp' if any(p.endswith(' sp') for p in ps) else '0xFFFFFFFFu'
        f0 = '&r_f0' if any('r_f0' in p for p in ps) else 'nullptr'
        nats.append('    int32_t %s(%s) { return nat(%d, %s, %s, %s, %s); }' % (name, params, i, p1, p2, spn, f0))
    nats.append('}')
    # the entries a slot may hold (strandCallback's strandEntry lists them)
    alts = []
    orig = open(os.path.join(OV, 'pf13_direct.cpp')).read()  # (the alternatives from the tree's text, not a mutant's)
    rows = re.findall(r'\{(&[\w:]+), (&[\w:]+|nullptr)\},', orig[orig.index('kStrandCbs[11] = {'):])[:11]
    idx = {int(m.group(2)): m.group(1) for m in re.finditer(r'case (0x013B[0-9A-F]{4})u: return (\d+);', orig)}
    for i, (ea, eb) in enumerate(rows):
        alts.append('    {%su, {%s, %s}, %d},' % (idx[i], ea, eb, 1 if eb == 'nullptr' else 2))
    assert len(alts) == 11
    stub = L.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n};',
                            '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n' + STUB_EXTRA + '};')
    assert STUB_EXTRA in stub
    drv = (DRIVER.replace('@DYNENTRY@', dynentry).replace('@ENTRYCHECK@', entrycheck).replace('@NATIVES@', strandcb + '\n' + '\n'.join(nats))
           .replace('@ENTRIES@', '\n'.join(entries)).replace('@SLOTDYN@', slotdyn).replace('@RET@', ret).replace('@PEROLD@', perold)
           .replace('@PERNEW@', pernew).replace('@ALTS@', '\n'.join(alts)))
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(os.path.join(inc, 'runtime'))
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'runtime/pf12_ctxcache.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/runtime/pf12_ctxcache.h')).read())
        open(os.path.join(inc, 'sotc_worker.h'), 'w').write('#pragma once\n#include <cstdint>\nnamespace sotc_worker { extern uintptr_t g_stackLo, g_stackSize; }\n')
        open(os.path.join(inc, 'sotc_decomp.h'), 'w').write('#pragma once\n#include <cstdint>\nnamespace sotc_decomp { inline uint64_t g_gameFrame = 0; }\n')
        fwd = ''.join('void gamecore_sub_%08X_0x%x(uint8_t *, R5900Context *, PS2Runtime *);\n' % (n[0], n[0]) for n in NATIVES)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#include <cstdint>\nstruct R5900Context; class PS2Runtime;\n' + fwd)
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        for h in ('pf13_direct.h', 'pf13.h', 'pf13_state.h', 'pf13_targets.inc', 'nb_host.h', 'nb_rt.h', 'pf12_slots.h', 'nb_entry.h', 'lift_decls.h', 'nb_decls.h'):
            open(os.path.join(inc, h), 'w').write(open(os.path.join(OV, h)).read())
        p = os.path.join(tmp, 'drv.cpp')
        open(p, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        # (the runtime's globals ps2_runtime_macros.h names: nb22_leafcheck's driver head defines them)
        glob = '\n'.join(l for l in L.DRIVER.split('\n') if l.startswith(('bool g_ps2', 'uint32_t g_ps2TrustHits')))
        slow = L.DRIVER[L.DRIVER.index('namespace ps2_guest_mem'):L.DRIVER.index('@DECLS@')]
        open(p, 'w').write(drv.replace('#include "pf13_direct.h"', '#include "ps2_runtime_macros.h"\n' + glob + '\n' + slow + '\n#include "pf13_direct.h"', 1))
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-DUSE_SSE2NEON', '-I', inc, '-I', L.sse2neon_dir(), p, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        args = [exe, str(a.cases), str(a.seed)] + ([str(a.iters)] if a.bench else [])
        rc = subprocess.run(['nice', '-n', '20'] + args).returncode
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
