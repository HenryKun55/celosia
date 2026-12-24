#!/usr/bin/env python3
"""n5_blocking.py: round N5's set of game functions that can block or switch EE threads (docs/native_n5.md).

N4 (docs/native_n4.md, branch commit 4af1bf0) needs to know which guest calls can unwind through the context. With the
dispatch checkpoint off the call path (and S17's nesting on the game thread), a call unwinds only when its callee can
reach an explicit thread switch: a blocking or rescheduling kernel call, a host stub / native that can wait, or code
the analysis cannot see (an indirect call / jump). This tool computes that set statically, for every function of the
recompiled function table, from the MIPS (tools/lift_d1.py's Lifter: the same CFG and call sites the lifter uses) plus
the hand-written natives' C++ (game/overrides):

  seeds (the function itself may switch threads):
    syscall   a `syscall` whose number (the `addiu/ori v1, zero, N` before it) is not in NONBLOCK below
              (WaitSema, SleepThread, SignalSema / WakeupThread / StartThread / ChangeThreadPriority /
              RotateThreadReadyQueue ... can switch to a higher-priority thread at once); an unknown number blocks
    host      a slot that holds host code (a runtime stub, a hook, a hand-written native: docs/n5_hosts.txt, read from the
              linked program by tools/n5_hosts.py) which can reach an explicit thread switch, or that docs/n5_audit.txt
              does not list as read (a new hook blocks until somebody reads it), or lists as BLOCK
    jalr / ijump / notparsed   an indirect call or jump, or a function the lifter refuses: conservative
  Round NB1 (docs/decomp_nb1.md): until then every host slot the tool could not read was a seed (memset, strlen, the
  game's assert iosJumpRecoverPoint = printf, ...: 372 of them, 164 unparsed wrappers, 121 natives).
  transitive: a function that calls (jal / tail jump) a function of the set is in the set; a jump into the middle of a
  function counts as a call of that function. Host code that calls no guest code has no callees; the other natives have
  the callees of the MIPS they replace plus the ones docs/n5_audit.txt adds (calls=).

Output (default docs/n5_blocking.txt): one line per table function
  <addr> <name> BLOCK|NOBLOCK <reason> loops=<0|1> [via=<callee that brings the block>]
reason: the seed kind for a seed, `calls` for a transitive member, `-` for NOBLOCK. loops=1: the function has a loop
back edge (a checkpoint: it can still be preempted there on a thread other than the game thread, or when S17 does not
nest). The header counts the set and, with --profile, its share of the riding profile.

--noloop FILE (round N6, docs/native_n6.md): also write the NOBLOCK functions with no loop anywhere below them: the
least fixpoint over the call edges (a function qualifies when it has no loop back edge, is not a hand-written native
or other host slot, and every callee already qualifies; leaves first, so a recursive cycle never qualifies). A call
into one of them cannot reach a checkpoint of its own nor a thread switch: tools/n6_nochk.py turns the generated
calls into them into PS2_CALL_GUEST_NOCHK (the dispatch checkpoint charged, not tested).
  <addr> <name> NOLOOP depth=<longest call chain below it> [share=<% riding>]

Usage: n5_blocking.py [--out docs/n5_blocking.txt] [--noloop docs/n5_noloop.txt] [--profile syms.txt] [--jobs 2]
"""
import argparse
import os
import re
import sys
from multiprocessing import Pool

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import lift_d1 as L  # noqa: E402

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

# EE kernel syscalls that never block nor make another thread run at once (the i* forms, queries, setup, cache,
# handlers' registration, SIF / GS register access). Every other number may switch threads.
NONBLOCK = {
    0x01, 0x02, 0x04, 0x05, 0x06, 0x07,                     # ResetEE, SetGsCrt, Exit-family host side (counted below), ...
    0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17,         # Add/RemoveIntcHandler, Add/RemoveDmacHandler, _Enable/_Disable Intc/Dmac
    0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F,         # SetAlarm, ReleaseAlarm, iSetAlarm, iReleaseAlarm, ...
    0x20, 0x21,                                             # CreateThread, DeleteThread
    0x2F, 0x30, 0x31,                                       # GetThreadId, ReferThreadStatus, iReferThreadStatus
    0x34, 0x35, 0x36, 0x38, 0x3A,                           # iWakeupThread, CancelWakeupThread, iCancelWakeupThread, iSuspendThread, iResumeThread
    0x3C, 0x3D, 0x3E,                                       # SetupThread, SetupHeap, EndOfHeap
    0x40, 0x43, 0x45, 0x46, 0x47, 0x48,                     # CreateSema, iSignalSema, PollSema, iPollSema, ReferSemaStatus, iReferSemaStatus
    0x64, 0x68,                                             # FlushCache, iFlushCache
    0x70, 0x71, 0x73, 0x74, 0x75, 0x76, 0x77, 0x78, 0x79,   # GsGetIMR, GsPutIMR, SetVSyncFlag, SetSyscall, SifDmaStat, SifSetDma, SifSetDChain, SifSetReg, SifGetReg
    0x7C, 0x7D, 0x7E, 0x7F,                                 # Deci2Call, PSMode, MachineType, GetMemorySize
}
# 0x04 Exit / 0x05..0x07 (Exit / LoadExecPS2 / ExecPS2) end the program: harmless for the call protocol (never return).

def facts(a):
    try:
        lf = L.Lifter(a, {})
        lf.build()
        nodes = lf.node_effects()
    except Exception as e:
        return a, None, f'{type(e).__name__}: {str(e)[:60]}'
    calls, why, sysnums = [], set(), set()
    W = lf.g.words
    for x in lf.order:
        k = nodes[x]['kind']
        if k[0] == 'jalr':
            why.add('jalr')
        if k[0] == 'jr' and not k[2]:
            why.add('ijump')
        if k[0] in ('jal', 'tail'):
            calls.append(k[1])
    for x, w in W.items():
        if (w & 0xFC00003F) == 0x0000000C:  # syscall
            num = None
            for back in range(4, 24, 4):
                p = W.get(x - back)
                if p is None:
                    break
                if (p >> 16) in (0x2403, 0x3403):  # addiu / ori v1, zero, imm
                    num = p & 0xFFFF
                    if (p >> 16) == 0x2403 and num & 0x8000:
                        num -= 0x10000
                    break
            sysnums.add(num)
    loops = any(s <= x for x in lf.order for s in lf.succ[x])
    return a, {'name': lf.g.name, 'calls': calls, 'why': why, 'sys': sysnums, 'loops': loops}, None


def read_hosts(path):
    """address -> (holder, waits, dispatches, guest functions it names) (docs/n5_hosts.txt)"""
    out = {}
    for l in open(path):
        if l[0] != '#' and l.strip():
            p = l.split()
            f = dict(x.split('=', 1) for x in p[3:])
            out[int(p[0], 16)] = (p[2], f['wait'], f['dispatch'] == '1' or f['guest'] != '', [int(x, 16) for x in f['guest'].split(',') if x])
    return out


def read_audit(path):
    """address -> (verdict NOWAIT | BLOCK, added callees, holder, kind) (docs/n5_audit.txt)"""
    out = {}
    for l in open(path):
        if l[0] != '#' and l.strip():
            p = l.split('#')[0].split()
            calls = [int(x, 16) for y in p[3:] if y.startswith('calls=') for x in y[6:].split(',')]
            out[int(p[0], 16)] = (p[1], calls, p[2], p[-1] if p[-1] in ('pure', 'leaf') else '')
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--out', default=os.path.join(REPO, 'docs/n5_blocking.txt'))
    ap.add_argument('--hosts', default=os.path.join(REPO, 'docs/n5_hosts.txt'))
    ap.add_argument('--audit', default=os.path.join(REPO, 'docs/n5_audit.txt'))
    ap.add_argument('--profile', default=None)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--noloop', default=None, help='also write the NOBLOCK functions with no loop below them (round N6)')
    args = ap.parse_args()
    tab = L.table()
    funcs = sorted(a for a, c in tab.items() if re.search(r'_0x([0-9a-f]+)$', c) and int(re.search(r'_0x([0-9a-f]+)$', c).group(1), 16) == a)
    fset = set(funcs)
    with Pool(args.jobs) as p:
        res = p.map(facts, funcs, chunksize=32)
    F = {a: f for a, f, e in res if f is not None}
    bad = {a: e for a, f, e in res if f is None}
    hosts, audit = read_hosts(args.hosts), read_audit(args.audit)
    starts = {}
    for a, c in tab.items():  # a label inside a function -> its function
        m = re.search(r'_0x([0-9a-f]+)$', c)
        if m:
            starts[a] = int(m.group(1), 16)

    def entries(cs):
        return [c if c in fset else starts.get(c, c) for c in cs]
    seed, callees = {}, {}
    for a in funcs:
        f = F.get(a)
        h = hosts.get(a)
        if h:
            v = audit.get(a)
            own = v is not None and v[2] == h[0] and v[3] != '' or not h[2]  # host code without guest callees
            callees[a] = [] if own else entries((f['calls'] if f else []) + h[3] + (v[1] if v else []))
            if h[1] != '-':
                seed[a] = 'host:waits'
            elif v is None or v[2] != h[0]:
                seed[a] = 'host:unread'
            elif v[0] != 'NOWAIT':
                seed[a] = 'host:audit'
            if own or a in seed:
                continue
            if f is None:
                seed[a] = 'host:unparsed'
                continue
        if f is None:
            seed[a] = 'notparsed'
            callees[a] = []
            continue
        callees[a] = entries(f['calls'] + (h[3] + audit[a][1] if h else []))
        blk = sorted(n for n in f['sys'] if n is not None and n >= 0 and n not in NONBLOCK)  # negative: the i* forms
        if any(n is None for n in f['sys']):
            seed[a] = 'syscall:?'
        elif blk:
            seed[a] = 'syscall:' + '/'.join(f'{n:#x}' for n in blk)
        elif f['why'] & {'jalr', 'ijump'}:
            seed[a] = sorted(f['why'] & {'jalr', 'ijump'})[0]
    # transitive closure over the callers
    callers = {}
    for a, cs in callees.items():
        for c in cs:
            callers.setdefault(c, set()).add(a)
    blocked = dict(seed)
    via = {}
    work = list(seed)
    while work:
        c = work.pop()
        for a in callers.get(c, ()):
            if a not in blocked:
                blocked[a] = 'calls'
                via[a] = c
                work.append(a)
    # unknown callees (not a table function: a jal into the middle of something / data) count as blocking
    for a, cs in callees.items():
        if a not in blocked and any(c not in fset for c in cs):
            blocked[a] = 'unknown-callee'
    changed = True
    while changed:
        changed = False
        for a, cs in callees.items():
            if a not in blocked:
                for c in cs:
                    if c in blocked:
                        blocked[a], via[a], changed = 'calls', c, True
                        break
    prof = {}
    if args.profile:
        for line in open(args.profile, errors='replace'):
            m = re.match(r'\s*([\d.]+)%\s+(.*)', line)
            if m:
                prof[m.group(2).strip()] = prof.get(m.group(2).strip(), 0.0) + float(m.group(1))
    names = {a: (F[a]['name'] if a in F else tab[a]) for a in funcs}

    def share(a):
        n = names[a]
        return sum(v for k, v in prof.items() if k.startswith(f'lift_d1::{n}(') or k.startswith(f'{tab[a]}(') or k.startswith(f'{n}('))
    kinds = {}
    for a, r in blocked.items():
        k = r.split(':')[0]
        kinds[k] = kinds.get(k, 0) + 1
    wb = sum(share(a) for a in blocked) if prof else 0.0
    wn = sum(share(a) for a in funcs if a not in blocked) if prof else 0.0
    nob_loopfree = sum(1 for a in funcs if a not in blocked and not (F.get(a) or {}).get('loops', True))
    with open(args.out, 'w') as fo:
        fo.write('# n5_blocking.txt: game functions that can block or switch EE threads (tools/n5_blocking.py; docs/native_n5.md)\n')
        fo.write(f'# {len(funcs)} table functions, {len(F)} parsed, {len(bad)} not parsed, '
                 f'{len(hosts)} slots hold host code (docs/n5_hosts.txt, docs/n5_audit.txt)\n')
        fo.write(f'# BLOCK {len(blocked)} (seeds {len(seed)}; by reason {dict(sorted(kinds.items()))}), NOBLOCK {len(funcs) - len(blocked)} '
                 f'(of them without a loop: {nob_loopfree})\n')
        if prof:
            fo.write(f'# profile share (% of the game thread): BLOCK {wb:.2f}, NOBLOCK {wn:.2f}\n')
        for a in funcs:
            f = F.get(a)
            lp = int(f['loops']) if f else 1
            if a in blocked:
                fo.write(f'{a:08x} {names[a]} BLOCK {blocked[a]} loops={lp}' + (f' via={via[a]:08x}' if a in via else '') + '\n')
            else:
                fo.write(f'{a:08x} {names[a]} NOBLOCK - loops={lp}\n')
    print(open(args.out).read().split('\n')[1:4])
    if args.noloop:
        # Round N6: least fixpoint (leaves first): no loop, not a native / host slot, every callee already in the set.
        cand = {a for a in funcs if a not in blocked and a in F and not F[a]['loops'] and a not in hosts}
        noloop, depth = set(), {}
        changed = True
        while changed:
            changed = False
            for a in sorted(cand - noloop):
                if all(c in noloop for c in callees[a]):
                    noloop.add(a)
                    depth[a] = 1 + max((depth[c] for c in callees[a]), default=-1)
                    changed = True
        wl = sum(share(a) for a in noloop) if prof else 0.0
        with open(args.noloop, 'w') as fo:
            fo.write('# n5_noloop.txt: NOBLOCK functions with no loop anywhere below them (tools/n5_blocking.py --noloop; docs/native_n6.md)\n')
            fo.write(f'# {len(noloop)} of {len(funcs) - len(blocked)} NOBLOCK ({len(cand)} without a loop of their own; '
                     f'leaves {sum(1 for a in noloop if depth[a] == 0)})' + (f'; profile share {wl:.2f}% of the game thread' if prof else '') + '\n')
            for a in sorted(noloop):
                fo.write(f'{a:08x} {names[a]} NOLOOP depth={depth[a]}' + (f' share={share(a):.3f}' if prof and share(a) else '') + '\n')
        print(open(args.noloop).read().split('\n')[1])


if __name__ == '__main__':
    main()
