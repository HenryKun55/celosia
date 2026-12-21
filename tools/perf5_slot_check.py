#!/usr/bin/env python3
"""perf5_slot_check.py (round PERF5, docs/perf5.md): the slot calls' register-file lookup and nb::tick of this tree against perf4b
(5715efd6).

- Slot(): old = where() (pf12_slots.cpp, the text as it is: unchanged); new = whereFast() (nb_host.h, round PERF5), which asks where()
  when its test fails. Outputs compared: the returned (context, runtime), every whereRest call (the slow lookup, which may fill the
  remembered value) in order, and the remembered value after each call.
- tick(cycles): old = nb_rt.cpp at perf4b (the worker by the frame address, sotc_worker::onWorkerByStack); new = this tree's (the
  worker by the stack pointer, pf12::onWorker). Outputs compared: the clock's count after each call and every eeCheckpointSlow call
  in order (the slow side resets the count / moves the gate as the scheduler would, from a hash of the state).

The world: the worker's stack [lo, lo + size) (none before the worker runs: 0 / 0) and the game thread's stack, which may sit
right below or right above the worker's (adjacent: the bound cases); each call runs on one of the two stacks at a random depth,
its stack pointer and its frame address (sp + 0..64, inside the same stack) both inside that stack; the remembered context null /
set; the scheduler's answer random. Both sides read the stack pointer / frame address from the same fake values (the text's asm /
__builtin_frame_address replaced: the logic is what is compared).

usage: perf5_slot_check.py [--cases N] [--seed S] [--mutant K]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OLD_REV = '5715efd6'

MUTANTS = {
    # (equivalent, not counted: the fast test's bound moved by one or four bytes, or whereRest in place of where() on its failing
    # side: every failing case goes on to where() / whereRest, which answer the same; only a frame at the very top of a stack
    # could tell, and there is none)
    1: ('            return {c, g_ps2gmRuntime};\n        return where();', '            return {c, nullptr};\n        return where();'),
    2: ('__builtin_expect(c != nullptr, 1) && __builtin_expect(sp', '__builtin_expect(sp'),
    3: ('        R5900Context *const c = pf12rt::g_ctx[0];\n#if', '        R5900Context *const c = pf12rt::g_ctx[1] ? pf12rt::g_ctx[1] : pf12rt::g_ctx[0];\n#if'),
    4: ('if (__builtin_expect(!pf12::onWorker(), 1))', 'if (__builtin_expect(pf12::onWorker(), 0))'),
    5: ('            g_ps2gmRuntime->eeCheckpointDue(cycles);\n    }', '            g_ps2gmRuntime->eeCheckpointDue(cycles + 1u);\n    }'),
    6: ('sp - sotc_worker::g_stackLo >= sotc_worker::g_stackSize', 'sp - sotc_worker::g_stackLo + 64u >= sotc_worker::g_stackSize'),
}


def block(text, start, end_marker='\n    }\n'):
    a = text.index(start)
    b = text.index(end_marker, a) + len(end_marker)
    return text[a:b]


DRIVER = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <vector>
struct R5900Context { int id; };
struct PS2Runtime
{
    uint32_t run = 0, limit = 0, slow = 0; std::vector<uint32_t> *log;
    void eeCheckpointSlow() { ++slow; log->push_back(run); uint32_t h = run * 0x9E3779B1u ^ limit; limit = run + 16u + (h >> 27); }
    bool eeCheckpointDue(uint32_t cycles) { run += cycles; if (!(run < limit)) eeCheckpointSlow(); return false; }
};
PS2Runtime *g_ps2gmRuntime;
namespace pf12rt { R5900Context *g_ctx[2]; }
namespace sotc_worker { uintptr_t g_stackLo, g_stackSize; }
static uintptr_t g_fakeSp, g_fakeFp;
namespace sotc_worker { inline bool onWorkerByStack() { return g_fakeFp - g_stackLo < g_stackSize; } }
namespace pf12 { inline bool onWorker() { return g_fakeSp - sotc_worker::g_stackLo < sotc_worker::g_stackSize; } }
struct Where { R5900Context *c; PS2Runtime *rt; };
static std::vector<uintptr_t> g_restLog;
static R5900Context g_sched[4], g_worker;
static PS2Runtime g_shell;
static uint32_t g_schedPick;
static bool g_fill;
// whereRest: the slow lookup (the worker's own, else the scheduler's answer, remembered when g_fill)
Where whereRest()
{
    g_restLog.push_back((uintptr_t)pf12rt::g_ctx[0] ^ (g_fakeSp << 1));
    if (sotc_worker::onWorkerByStack())
        return {&g_worker, &g_shell};
    if (R5900Context *c = pf12rt::g_ctx[0])
        return {c, g_ps2gmRuntime};
    R5900Context *c = &g_sched[g_schedPick & 3u];
    if (g_fill)
        pf12rt::g_ctx[0] = c;
    return {c, g_ps2gmRuntime};
}
namespace oldw {
@WHERE@
}
namespace neww {
using oldw::where;
@WHEREFAST@
}
namespace oldt {
@TICK_OLD@
}
namespace newt {
@TICK_NEW@
}
struct Rng { uint64_t s; uint32_t u32() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return (uint32_t)(s >> 11); } uint32_t small(uint32_t n) { return u32() % n; } bool chance(uint32_t n) { return small(n) == 0; } };
int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]);
    Rng r{0x2545F4914F6CDD1Dull ^ (uint64_t)atoll(argv[2]) * 0x9E3779B97F4A7C15ull};
    long differ = 0, calls = 0, fastHits = 0, workerCalls = 0, slowTicks = 0;
    PS2Runtime rtA, rtB, gameRt;
    std::vector<uint32_t> logA, logB;
    for (int c = 0; c < cases; ++c)
    {
        // the stacks: the worker's (or none yet) and the game thread's, adjacent below / above / apart
        const bool worker = !r.chance(8);
        const uintptr_t size = 0x1000u * (1u + r.small(64)), lo = 0x81000000u + 0x10000u * r.small(4096);
        sotc_worker::g_stackLo = worker ? lo : 0u;
        sotc_worker::g_stackSize = worker ? size : 0u;
        const uintptr_t gsize = 0x1000u * (1u + r.small(64));
        const uint32_t place = r.small(3);
        const uintptr_t gbase = place == 0 ? lo - gsize : place == 1 ? lo + size : lo + size + 0x100000u * (1u + r.small(16));
        rtA = PS2Runtime{}; rtB = PS2Runtime{}; logA.clear(); logB.clear(); rtA.log = &logA; rtB.log = &logB;
        rtA.limit = rtB.limit = r.small(200);
        R5900Context *remembered = r.chance(3) ? nullptr : &g_sched[r.small(4)];
        for (int q = 0; q < 64; ++q)
        {
            ++calls;
            const bool onW = worker && r.chance(4);
            const uintptr_t base = onW ? lo : gbase, top = onW ? lo + size : gbase + gsize;
            const uintptr_t depth = r.chance(4) ? r.small(80) : r.chance(3) ? (top - base) - 64u - r.small(80) : r.small((uint32_t)(top - base - 64u));
            g_fakeSp = base + depth;
            g_fakeFp = g_fakeSp + r.small(65);
            if (g_fakeFp >= top) g_fakeFp = top - 1u - r.small(4);
            if (g_fakeSp > g_fakeFp) g_fakeSp = g_fakeFp;
            workerCalls += onW;
            g_schedPick = r.u32();
            g_fill = r.chance(2);
            if (r.chance(10))
                remembered = r.chance(2) ? nullptr : &g_sched[r.small(4)];
            // where: old then new from the same state (the check's shadow g_ctx[1], which neither reads, random)
            pf12rt::g_ctx[1] = r.chance(2) ? nullptr : &g_sched[r.small(4)];
            pf12rt::g_ctx[0] = remembered;
            g_restLog.clear();
            g_ps2gmRuntime = &gameRt;
            const Where a = oldw::where();
            const std::vector<uintptr_t> restA = g_restLog;
            R5900Context *const afterA = pf12rt::g_ctx[0];
            pf12rt::g_ctx[0] = remembered;
            g_restLog.clear();
            const Where b = neww::whereFast();
            const std::vector<uintptr_t> restB = g_restLog;
            R5900Context *const afterB = pf12rt::g_ctx[0];
            fastHits += restB.empty();
            remembered = afterA;
            // tick on each side's own clock
            const uint32_t cyc = 1u + r.small(40);
            g_ps2gmRuntime = &rtA; oldt::tick(cyc);
            g_ps2gmRuntime = &rtB; newt::tick(cyc);
            if (a.c != b.c || a.rt != b.rt || restA != restB || afterA != afterB || rtA.run != rtB.run || rtA.limit != rtB.limit || logA != logB)
            {
                if (++differ <= 10)
                    std::printf("DIFF case %d call %d: where %p/%p %p/%p rest %zu/%zu, tick run %u/%u slow %u/%u\n", c, q, (void *)a.c, (void *)b.c, (void *)a.rt, (void *)b.rt,
                                restA.size(), restB.size(), rtA.run, rtB.run, rtA.slow, rtB.slow);
            }
        }
        slowTicks += rtA.slow;
    }
    std::printf("RESULT %d cases, %ld calls: %ld differ (%ld on the worker's stack, %ld answered by the new test alone, %ld checkpoint slow sides)\n", cases, calls, differ,
                workerCalls, fastHits, slowTicks);
    return differ != 0;
}
'''


def strip_sp(t):
    # the stack pointer / frame address from the harness's fake values (the same for both sides)
    t = re.sub(r'#if defined\(__arm__\)\n\s*uintptr_t sp;\n\s*__asm__\("mov %0, sp" : "=r"\(sp\)\);\n#else\n.*?\n#endif\n', '        const uintptr_t sp = g_fakeSp;\n', t, flags=re.S)
    assert 'asm' not in t and '__builtin_frame_address' not in t
    return t


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=7)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    host = open(os.path.join(WT, 'game/overrides/nb_host.h')).read()
    rt_new = open(os.path.join(WT, 'game/overrides/nb_rt.cpp')).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        if host.count(x) == 1:
            host = host.replace(x, y, 1)
        else:
            assert rt_new.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            rt_new = rt_new.replace(x, y, 1)
    rt_old = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/nb_rt.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    slots = open(os.path.join(WT, 'game/overrides/pf12_slots.cpp')).read()
    where = block(slots, '    Where where()\n')
    fast = strip_sp(block(host, '    __attribute__((always_inline)) inline Where whereFast()\n'))
    tick_old = block(rt_old, '    void tick(uint32_t cycles)\n')
    tick_new = block(rt_new, '    void tick(uint32_t cycles)\n')
    d = DRIVER.replace('@WHERE@', where).replace('@WHEREFAST@', fast).replace('@TICK_OLD@', tick_old).replace('@TICK_NEW@', tick_new)
    with tempfile.TemporaryDirectory() as tmp:
        open(os.path.join(tmp, 'drv.cpp'), 'w').write(d)
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', os.path.join(tmp, 'drv.cpp'), '-o', exe])
        p = subprocess.run([exe, str(a.cases), str(a.seed)], capture_output=True, text=True)
        print(p.stdout.strip())
        print('perf5_slot_check%s: %s' % (' (mutant %d)' % a.mutant if a.mutant else '', 'differ' if p.returncode else '0 differ'))
        sys.exit(p.returncode)


if __name__ == '__main__':
    main()
