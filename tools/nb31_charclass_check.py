#!/usr/bin/env python3
"""nb31_charclass_check.py (round NB31, docs/decomp_nb31.md): PF13's direct GetCharacterClass call (the body lambda of
game/overrides/pf13_bodies.h's GetCharacterClass, the tree's text, cut out and compiled, as pf13::run<true> runs it) against the call as before with the PS2 body in the slot: the recompiled function
GetCharacterClass_0x10c0a70 (build/agent-scratch/x1/runner, the generated code; its branches counted).

Each case (nb22_leafcheck.py's worlds for GetCharacterClass: an object with type byte 9 / 0x16 / other / random, a0 under a random
high half or any word, every other register random at 128 bits; the realistic half: a0 sign-extended in main RAM):
  A (as before: pf13::run's runKnown path, nb_host.h Slot::run): the wrapper's a0 write (sx64 of the typed argument), sp / ra
    kept, sp = sx64(sp's low word), ra = sx64(the return address), pc = the target, the PS2 body, pc tested = the return
    address, sp / ra put back;
  B (the direct call, pf13_direct.h run<true>): the same a0 write; the charge's fast side (nothing else written: half the cases)
    or its slow side (sp / ra / pc set before the body as above, put back after); the body; a decline runs the slot's
    function (dc2::entryCharacterClassSw = leaves_core::characterClass) as runKnown does;
  C (measured, not a gate): PF13's old body (D1's core: v0 only), on B's path.
Compared A / B: the whole register file (32 GPRs x 128 bits, pc, hi / lo, the FPU, fcr31, VU0, ACC, Q, the status) and all 32 MB.
The return address is not the ra register's (the caller's ra): a body that left pc = ra would differ.

usage: nb31_charclass_check.py [--cases N] [--seed S] [--mutant K] [--bench [--iters N]]
  exit 1 on any A / B difference or a branch way not reached (the generated body's 2 conditional branches, the decline's two
  ways, the types 9 / 0x16 / other, both charge sides); --mutant K: a wrong body (expects differences).
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb22_leafcheck as L  # noqa: E402  (its stub runtime, worlds and helpers)

WT = L.WT
GEN = L.GEN

MUTANTS = {  # (file, text, replacement)
    1: ('pf13_bodies.h', '                leaves_core::characterClass(g_ps2gmRdram, c, k.rt);\n',
        '                { const uint8_t type = g_ps2gmRdram[a0 + 8u]; Ps2SetGpr64(c, 2, (uint64_t)(int64_t)(int32_t)((type == 9u || type == 0x16u) ? a0 + 0x90u : 0u)); }\n'),  # PF13's old D1 body
    2: ('pf13_bodies.h', '                leaves_core::characterClass(g_ps2gmRdram, c, k.rt);\n                c->pc = k.back;\n',
        '                leaves_core::characterClass(g_ps2gmRdram, c, k.rt);\n'),                                   # pc left as the core's (the ra register)
    3: ('pf13_bodies.h', '                if (__builtin_expect(a0 >= PS2_RAM_SIZE - 8u, 0))\n                    return false;\n',
        '                if (__builtin_expect(a0 >= PS2_RAM_SIZE - 8u, 0))\n                    return true;\n'),     # a decline that claims the call
    4: ('leaves_core.h', '                std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[2]) + 8, &high, 8);\n', ''),  # movz on 64 bits
    5: ('leaves_core.h', '            setLow(ctx, 3, 9u);\n', ''),                                                # v1 not written for type 9
    6: ('leaves_core.h', '        setLow(ctx, 5, a1);\n', ''),                                                    # a1 not written
    7: ('leaves_core.h', '        setLow(ctx, 4, type);\n', ''),                                                  # a0 not written
}

DRIVER_TAIL = r'''
static uint8_t *g_ps2gmRdram;
struct KK { PS2Runtime *rt; uint32_t back; };
static bool charClassBody(uint8_t *ram, R5900Context *c, const KK &k, uint32_t a0)
{
    g_ps2gmRdram = ram;
    auto body = @LAMBDA@;
    return body();
}
static void oldBody(uint8_t *rdram, R5900Context *c, PS2Runtime *runtime, uint32_t a0, uint32_t back, bool &ok)
{   // pf13_bodies.h at nb30 (PF13's D1 core), on a d1::Mem read of main RAM
    ok = false;
    if (a0 + 8u >= PS2_RAM_SIZE) return;
    const uint8_t type = rdram[a0 + 8u];
    SET_GPR_S32(c, 2, static_cast<int32_t>((type == 9u || type == 0x16u) ? a0 + 0x90u : 0u));
    c->pc = back;
    ok = true;
}
[[gnu::noinline]] static void slotFn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { leaves_core::characterClass(rdram, ctx, runtime); }
constexpr uint32_t kTarget = 0x010C0A70u;
struct K { uint64_t sp0, ra0; };
static void setEntry(R5900Context *c, uint32_t sp, uint32_t back) { Ps2SetGpr64(c, 29, (uint64_t)(int64_t)(int32_t)sp); Ps2SetGpr64(c, 31, (uint64_t)(int64_t)(int32_t)back); c->pc = kTarget; }
static void keep(K &k, const R5900Context *c) { k.sp0 = Ps2GprU64(c, 29); k.ra0 = Ps2GprU64(c, 31); }
static void leave(const K &k, R5900Context *c) { Ps2SetGpr64(c, 29, k.sp0); Ps2SetGpr64(c, 31, k.ra0); }
static unsigned g_badPc;
// A: the call as before (the slot holding the PS2 body)
static void callOld(uint8_t *ram, R5900Context *c, PS2Runtime *rt, uint32_t a0, uint32_t back)
{
    Ps2SetGpr64(c, 4, (uint64_t)(int64_t)(int32_t)a0);
    K k; keep(k, c);
    setEntry(c, (uint32_t)k.sp0, back);
    GetCharacterClass_0x10c0a70(ram, c, rt);
    if (c->pc != back) ++g_badPc;
    leave(k, c);
}
// B / C: pf13::run<true>'s paths (no check, no probe)
template <class Body>
static int callDirect(uint8_t *ram, R5900Context *c, PS2Runtime *rt, uint32_t a0, uint32_t back, bool slowSide, Body body)
{
    Ps2SetGpr64(c, 4, (uint64_t)(int64_t)(int32_t)a0);
    K k; bool set = false;
    if (slowSide) { keep(k, c); setEntry(c, (uint32_t)k.sp0, back); set = true; }
    if (body()) { if (set) leave(k, c); return 1; }
    if (!set) keep(k, c);
    setEntry(c, (uint32_t)k.sp0, back);
    slotFn(ram, c, rt);
    if (c->pc != back) ++g_badPc;
    leave(k, c);
    return 0;
}
static void stateOf(const R5900Context *c, std::vector<uint8_t> &v)
{
    g_rec.clear(); putState(c);
    g_rec.insert(g_rec.end(), (const uint8_t *)&c->pc, (const uint8_t *)&c->pc + 4);
    v = g_rec;
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    PS2Runtime rt;
    if (argc > 3) // bench: ns / call of the three paths on realistic objects in main RAM (types 9 / 0x16 / 13 in turn)
    {
        const unsigned iters = (unsigned)std::atoi(argv[3]);
        alignas(16) R5900Context c0;
        setup(ramA, c0, seed0, 6);
        static const uint8_t types[] = {9u, 0x16u, 13u};
        uint32_t objs[3];
        for (int i = 0; i < 3; ++i) { objs[i] = 0x00400000u + 0x100u * i; ramA[objs[i] + 8u] = types[i]; }
        const char *what[3] = {"direct (new)", "direct (PF13 old, v0 only)", "as before (slot fn)"};
        double ns[3];
        for (int round = 0; round < 2; ++round)
            for (int v = 0; v < 3; ++v)
            {
                alignas(16) R5900Context c = c0;
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned i = 0; i < iters; ++i)
                {
                    const uint32_t a0 = objs[i % 3u], back = 0x010F090Cu;
                    if (v == 0) callDirect(ramA, &c, &rt, a0, back, false, [&] { return charClassBody(ramA, &c, KK{&rt, back}, a0); });
                    else if (v == 1) callDirect(ramA, &c, &rt, a0, back, false, [&] { bool ok; oldBody(ramA, &c, &rt, a0, back, ok); return ok; });
                    else { Ps2SetGpr64(&c, 4, (uint64_t)(int64_t)(int32_t)a0); K k; keep(k, &c); setEntry(&c, (uint32_t)k.sp0, back); Fn volatile f = slotFn; f(ramA, &c, &rt); leave(k, &c); }
                    asm volatile("" ::: "memory");
                }
                ns[v] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            }
        for (int v = 0; v < 3; ++v) std::printf("bench %-28s %.2f ns a call\n", what[v], ns[v]);
        return 0;
    }
    unsigned bad = 0, badC = 0, took = 0, declined = 0, slowN = 0, ty[3] = {0, 0, 0}, realN = 0;
    std::vector<uint8_t> sA, sB, sC;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed, 6);
        g_real = (n & 1u) != 0u;
        if (g_real) { realistic(ramA, a, 6); ++realN; }
        const uint32_t a0 = GPR_U32(&a, 4);           // the wrapper's typed argument
        Ps2SetGpr64(&a, 4, nx());                      // what a0 held before the wrapper wrote it
        const uint32_t back = 0x01000000u + (uint32_t)(nx() % 0x100000u) * 4u; // the call's return address (not the ra register's)
        const bool slowSide = (nx() & 1u) != 0u;
        if (slowSide) ++slowN;
        if (a0 < PS2_RAM_SIZE - 8u) { const uint8_t t = ramA[a0 + 8u]; ++ty[t == 9u ? 0 : t == 0x16u ? 1 : 2]; }
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a, cc = a;
        g_gen = true;
        callOld(ramA, &a, &rt, a0, back);
        g_gen = false;
        const int t = callDirect(ramB, &b, &rt, a0, back, slowSide, [&] { return charClassBody(ramB, &b, KK{&rt, back}, a0); });
        if (t) ++took; else ++declined;
        stateOf(&a, sA); stateOf(&b, sB);
        const char *what = nullptr; size_t at = 0;
        if (sA != sB) { what = "the register file"; while (sA[at] == sB[at]) ++at; }
        else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        if (what && ++bad <= 6) std::printf("DIFF seed %llu: %s (byte %zu: gpr %zu), a0 %08x slow %d\n", (unsigned long long)seed, what, at, at / 16u, a0, (int)slowSide);
        // C: the old PF13 body on the same state (measured)
        std::memcpy(ramB, ramA, 0); // (no memory written by either)
        callDirect(ramB, &cc, &rt, a0, back, slowSide, [&] { bool ok; oldBody(ramB, &cc, &rt, a0, back, ok); return ok; });
        stateOf(&cc, sC);
        if (sC != sA) ++badC;
    }
    std::printf("nb31_charclass_check: %u cases (%u realistic), %u differ; the direct body took %u, declined %u; charge slow side %u; types 9 / 0x16 / other %u / %u / %u; pc != the return address after a slot call: %u\n",
                cases, realN, bad, took, declined, slowN, ty[0], ty[1], ty[2], g_badPc);
    std::printf("PF13's old body (v0 only) against the PS2 body: %u of %u differ\n", badC, cases);
    std::map<uint32_t, int> all;
    for (auto &kv : g_br[0]) all[kv.first] = 1;
    for (auto &kv : g_br[1]) all[kv.first] = 1;
    std::printf("generated branches %zu (not taken / taken):", all.size());
    unsigned unreached = 0;
    for (auto &kv : all) { std::printf(" %x:%u/%u", kv.first, g_br[0][kv.first], g_br[1][kv.first]); for (int w = 0; w < 2; ++w) if (!g_br[w][kv.first]) ++unreached; }
    std::printf("\n");
    if (!took || !declined || !slowN || slowN == cases || !ty[0] || !ty[1] || !ty[2]) ++unreached;
    std::printf("nb31_charclass_check: %u differ, %u ways unreached\n", bad, unreached);
    return (bad || unreached || g_badPc) ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=40000)
    ap.add_argument('--seed', type=int, default=31)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=20000000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(L.STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        files = {}
        for f in ('leaves_exact.h', 'leaves_core.h', 'pf13_bodies.h'):
            files[f] = open(os.path.join(WT, 'game/overrides', f)).read()
        if a.mutant:
            f, x, y = MUTANTS[a.mutant]
            assert x in files[f], 'mutant %d: text not found' % a.mutant
            files[f] = files[f].replace(x, y, 1)
        for f in ('leaves_exact.h', 'leaves_core.h'):
            open(os.path.join(inc, f), 'w').write(files[f])
        b = files['pf13_bodies.h']
        b = b[b.index('inline bool GetCharacterClass('):]
        i = b.index('            [&]() -> bool\n')
        lam = b[i:b.index('            },\n            noWindows);', i) + len('            }')]
        import re
        src = open(os.path.join(GEN, 'GetCharacterClass_0x10c0a70.cpp')).read()
        src = re.sub(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\))[^;]*\);)', r'\1 brk(0x\3u, \2);', src)
        open(os.path.join(inc, 'gen_cls.cpp'), 'w').write(src)
        head = L.DRIVER.split('typedef void (*Fn)')[0]
        head = head.replace('@GENS@', 'void GetCharacterClass_0x10c0a70(uint8_t *, R5900Context *, PS2Runtime *);\n#include "gen_cls.cpp"\n').replace('@DECLS@', '')
        drv = head + 'typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);\n' + DRIVER_TAIL.replace('@LAMBDA@', lam)
        p = os.path.join(tmp, 'drv.cpp')
        open(p, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if a.bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DLEAVES_HOST_TEST', '-I', inc, '-I', L.sse2neon_dir(), p, '-o', exe]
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
