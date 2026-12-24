#!/usr/bin/env python3
"""n5_hosts.py: round NB1, what the host code in the function table's slots can do to the EE threads (docs/decomp_nb1.md).

Round N5 marked every slot it could not read (the runtime's stubs, the hooks, most hand natives) as blocking. This tool reads
them, with everything they call, in the linked program: the Vita ELF (linked with -q, relocations kept) gives the exact
host call graph after inlining, so a wait hidden in a helper, an inlined lambda or a library callback is seen.

Inputs:
  --elf    the program (unstripped, -q)
  --slots  what each table slot holds in a running game (a debug run writes it: one `<guest address> <host pointer>` line a
           function after the overrides are installed, the first line `# <host pointer of a function> <symbol>`: the load address)
  --runner the generated files (a file without `// Address:` is a wrapper around a runtime stub)

For each slot that does not hold the function's own translated MIPS (the generated body, its lifted copy or its typed adapter):
the holder's closure over calls and taken function addresses (a function pointer passed on counts as called), and in it
  wait      the first path to a function that parks the running EE thread or may hand the CPU to another one at once (SWITCH below:
            every entry of EeScheduler that does one of the two; signals, wake-ups, priority changes are in it); `-` none
  dispatch  1: it calls guest functions through the table, or makes an indirect call that is not the runtime's own (then its guest callees decide: n5_blocking.py takes them from the MIPS)
  guest     guest functions the host code refers to by their C++ symbol (a lifted function, a generated body): callees, not followed
  ind       host functions with an indirect call outside the C / C++ libraries, for the reader (docs/n5_audit.txt)
Output: docs/n5_hosts.txt, one line a slot: <addr> <kind stub|host> <holder> wait=<path> dispatch=<0|1> guest=<addresses> ind=<names>
Deterministic for the same inputs.
"""
import argparse
import bisect
import collections
import os
import re
import struct
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
from grand_total import main_repo  # noqa: E402

SWITCH = re.compile(r'^EeScheduler::(leaveThread|blockCurrentOrReturn|parkCurrent|exitCurrent|transferIfRequested|queueInvocation|sleepCurrent|waitSemaphore|'
                    r'waitEventFlag|waitVSync|waitExternal|delayCurrent|n5IdleYield|applyPendingPreemption)$')
# (EeScheduler::wakeupThread, signalSemaphore, resumeThread, changePriority ... only mark a thread ready and flag the next checkpoint: the switch on the spot is
# transferIfRequested, which the syscalls that have it call after them)
# the clock checkpoint of a guest dispatch: not an explicit switch (every guest call has it; docs/native_n5.md), so not followed
CHECKPOINT = re.compile(r'^EeScheduler::(checkpointSlow|s17Nest|s17Checkpoint|processEvent|processPendingEvents|processDueDeadlines|waitForEvent|idleWait|run)$|'
                        r'^PS2Runtime::(eeCheckpointSlowBody|eeCheckpointSlow)$')
# newlib / libstdc++ / pthread-embedded: their indirect calls go to their own hooks, comparators, destructors
LIB = re.compile(r'^(_|std::|operator|void std::|__gnu|__cxx|v?s?n?w?printf|f(open|close|read|write|seek|flush|tell)|setlocale|abort|exit|atexit|pthread|pte_|sce|clock_|gettime|'
                 r'qsort|bsearch|malloc|free|realloc|calloc|mem|str|tls_|sscanf|puts|fput|getenv|setenv|btowc|wctob|execute_native_thread|quick)')
# the runtime's own host callbacks (the GIF / VIF1 / IOP / disc / MTVU code): no guest code behind them. An indirect call anywhere
# else counts as a call of guest code (a hook that calls the function it replaced)
HOSTCB = re.compile(r'^(PS2Memory::|GifArbiter::|GifEventScanner::|Vif1Walker::|void Vif1Walker|ps2x::iop::|PS2Vfs::|GuestThread::~GuestThread|EeScheduler::reset|'
                    r'EeScheduler::createThread|EeDispatcher|ps2_stubs::|ps2_syscalls::|rpcCopyToRdram|btowc|wctob|std)')


class Graph:
    def __init__(self, path):
        d = self.d = open(path, 'rb').read()
        shoff = struct.unpack_from('<I', d, 0x20)[0]
        ents, num, shstr = struct.unpack_from('<HHH', d, 0x2E)
        S = [struct.unpack_from('<10I', d, shoff + i * ents) for i in range(num)]

        def cstr(o):
            return d[o:d.index(b'\0', o)].decode()
        names = [cstr(S[shstr][4] + s[0]) for s in S]
        si = next(i for i in range(num) if S[i][1] == 2)
        so, sz, st = S[si][4], S[si][5], S[S[si][6]][4]
        syms = [struct.unpack_from('<IIIBBH', d, so + 16 * i) for i in range(sz // 16)]
        self.funcs = {}
        for n, v, s, info, oth, shn in syms:
            if info & 15 == 2 and 0 < shn < 0xFF00 and s:
                self.funcs.setdefault(v & ~1, (cstr(st + n), s))
        mangled = sorted({f[0] for f in self.funcs.values()})
        out = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-c++filt')], input='\n'.join(mangled), capture_output=True, text=True).stdout.split('\n')
        dem = dict(zip(mangled, out))
        self.name = {a: self.short(dem[f[0]]) for a, f in self.funcs.items()}
        starts = sorted(self.funcs)
        self.starts = starts
        tx = names.index('.text')
        ta, to = S[tx][3], S[tx][4]

        def u16(a):
            return struct.unpack_from('<H', d, to + a - ta)[0]

        def bl(a):
            h, l = u16(a), u16(a + 2)
            s = h >> 10 & 1
            i1, i2 = 1 ^ (l >> 13 & 1 ^ s), 1 ^ (l >> 11 & 1 ^ s)
            x = s << 24 | i1 << 23 | i2 << 22 | (h & 0x3FF) << 12 | (l & 0x7FF) << 1
            if l & 0xD000 == 0xC000:  # blx: to ARM code
                return ((a + 4) & ~3) + ((x & ~3) - (1 << 25 if s else 0))
            return a + 4 + x - (1 << 25 if s else 0)
        self.edges = collections.defaultdict(set)
        self.table = set()  # functions that use the guest function table
        for r in range(num):
            if S[r][1] != 9 or names[S[r][7]] != '.text':
                continue
            for k in range(S[r][5] // 8):
                off, info = struct.unpack_from('<II', d, S[r][4] + 8 * k)
                t, s = info & 255, syms[info >> 8]
                f = self.owner(off)
                tgt = s[1] & ~1
                if t in (10, 30):  # THM_CALL / THM_JUMP24
                    self.edges[f].add(tgt if tgt in self.funcs else bl(off) & ~1)
                elif s[3] & 15 == 2:
                    # a taken function address: a callback, followed; but a guest-shaped function's is only compared with a slot or registered:
                    # it runs through the function table (dispatch)
                    if t not in (30, 51, 102) and cstr(st + s[0]).endswith('EPhP12R5900ContextP10PS2Runtime'):
                        continue
                    self.edges[f].add(tgt)
                elif s[2] and cstr(st + s[0]) == 'g_ps2RecompiledFunctionTable':
                    self.table.add(f)
        self.ind = set()
        for a in starts:
            p, e = a, a + self.funcs[a][1]
            if not ta <= a < ta + S[tx][5]:
                continue
            while p < e:
                h = u16(p)
                if h & 0xFF87 == 0x4780:
                    self.ind.add(a)
                    break
                p += 4 if (h & 0xF800) in (0xE800, 0xF000, 0xF800) else 2

    @staticmethod
    def short(n):
        n = n.replace('(anonymous namespace)', 'anon')
        depth = 0
        for i, c in enumerate(n):
            if c == '<':
                depth += 1
            elif c == '>':
                depth -= 1
            elif c == '(' and depth <= 0:
                n = n[:i]
                break
        return n.split(' ')[-1] if '<' not in n and not n.startswith('operator') else re.sub(r'^(?:void|bool|float|int|unsigned int) ', '', n)

    def owner(self, a):
        i = bisect.bisect_right(self.starts, a) - 1
        if i < 0:
            return None
        f = self.starts[i]
        return f if a < f + self.funcs[f][1] else None

    def scan(self, root):
        """(path to a switch or '-', dispatch, indirect-call functions, guest functions referred to)"""
        seen, work, wait = {root: None}, collections.deque([root]), '-'
        guest = set()
        disp = False
        ind = set()
        while work:
            f = work.popleft()
            n = self.name[f]
            if f != root and n in self.guest:
                guest.add(self.guest[n])
                continue
            if SWITCH.match(n):
                if wait == '-':
                    p, o = f, []
                    while p is not None:
                        o.append(self.name[p])
                        p = seen[p]
                    wait = '<'.join(x.replace(' ', '') for x in o)
                continue
            if CHECKPOINT.match(n):
                continue
            disp |= f in self.table
            if f in self.ind and not LIB.match(n):
                ind.add(n.replace(' ', ''))
            for t in sorted(self.edges.get(f, ())):
                if t in self.funcs and t not in seen:
                    seen[t] = f
                    work.append(t)
        return wait, disp or any(not HOSTCB.match(x) for x in ind), ind, guest


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--elf', required=True)
    ap.add_argument('--slots', required=True)
    ap.add_argument('--runner', default=os.path.join(main_repo(), 'build/agent-scratch/x1/runner'))
    ap.add_argument('--out', default=os.path.join(REPO, 'docs/n5_hosts.txt'))
    a = ap.parse_args()
    g = Graph(a.elf)
    lines = open(a.slots).read().split('\n')
    h = lines[0].split()
    anchor = [x for x in g.funcs if g.name[x].endswith(h[2])]
    if len(anchor) != 1:
        sys.exit('n5_hosts: the anchor %s is not one function' % h[2])
    base = (int(h[1], 16) & ~1) - anchor[0]
    gen, wrap = {}, set()
    for f in os.listdir(a.runner):
        m = re.match(r'(\w+)_0x([0-9a-f]+)\.cpp$', f)
        if m:
            gen[int(m.group(2), 16)] = f[:-4]
            if '// Address: 0x' not in open(os.path.join(a.runner, f)).read():
                wrap.add(int(m.group(2), 16))
    g.guest = {s: x for x, s in gen.items() if x not in wrap}
    od = os.path.join(REPO, 'game/overrides')
    for f in os.listdir(od):
        if f.startswith('decomp_liftd'):
            for m in re.finditer(r'SOTC_DECOMP_LIFT_\w+\((0x[0-9A-Fa-f]+)u?, \w+, (lift_d1::\w+),', open(os.path.join(od, f)).read()):
                g.guest[m.group(2)] = int(m.group(1), 16)
        elif re.match(r'typed_a\d+_adapters', f):
            for m in re.finditer(r'\{\s*(0x[0-9A-Fa-f]+)u?\s*,\s*&::\w+\s*,\s*&(a\d+ad::\w+)\s*\}', open(os.path.join(od, f)).read()):
                g.guest[m.group(2)] = int(m.group(1), 16)
    own = re.compile(r'^(lift_d1::\w+|a\d+ad::\w+)$')
    out, n = [], collections.Counter()
    memo = {}
    for l in lines[1:]:
        p = l.split()
        if len(p) != 2:
            continue
        addr, fn = int(p[0], 16), (int(p[1], 16) & ~1) - base
        if fn not in g.funcs:
            out.append('%08x host ? wait=unknown dispatch=1 guest= ind=' % addr)
            n['unknown'] += 1
            continue
        nm = g.name[fn]
        if addr in wrap and nm == gen.get(addr):
            kind = 'stub'
        elif nm == gen.get(addr) or own.match(nm):
            n['mips'] += 1
            continue
        else:
            kind = 'host'
        if fn not in memo:
            memo[fn] = g.scan(fn)
        w, dsp, ind, gs = memo[fn]
        gs = sorted(gs - {addr})
        out.append('%08x %s %s wait=%s dispatch=%d guest=%s ind=%s' % (addr, kind, nm.replace(' ', ''), w, dsp, ','.join('%x' % x for x in gs), ','.join(sorted(ind)[:12]) + (',+%d' % (len(ind) - 12) if len(ind) > 12 else '')))
        n[kind + (':waits' if w != '-' else '')] += 1
    with open(a.out, 'w') as f:
        f.write('# n5_hosts.txt: the table slots that hold host code (not the function\'s own translated MIPS), and what that code can do to the EE threads,\n'
                '# read from the linked program with everything it calls (tools/n5_hosts.py; docs/decomp_nb1.md). Generated: do not edit.\n'
                '# address kind holder | wait: the path to an explicit thread switch or - | dispatch: calls guest functions | ind: host functions with indirect calls\n')
        f.write('\n'.join(sorted(out)) + '\n')
    print('n5_hosts: %s' % dict(n))


if __name__ == '__main__':
    main()
