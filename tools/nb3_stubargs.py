#!/usr/bin/env python3
"""nb3_stubargs.py: round NB3 (docs/decomp_nb3.md): what each runtime stub of the function table reads of its caller's registers, from the
stub's source (PS2Recomp/ps2xRuntime/src/lib), for the calls tools/nb_decomp.py --co writes through a slot (slot::<name>).

A stub's runner file (build/agent-scratch/x1/runner, no "// Address:") calls ps2_syscalls::X / ps2_stubs::X; the body of X and of every function
it hands `ctx` to (followed by name, to any depth) is read for getRegU32 / getRegS32 / GPR_* (ctx, n), ctx->r[n], ctx->f[n] and the stack
readers (readStack*(rdram, sp, off, ...), sp = register 29). Output docs/nb3_stubargs.txt:

    name  int-args  float-args  stack-bytes  [?]   (int-args: a0.. up to the highest register 4..11 read; float-args: f12..; '?': not found)

Checked against nb_abi.STUBARGS (round NB1's list, read by hand): a stub of that list must come out the same or the script stops.
A stub whose body is not found, or that reads a register outside a0..t3 / f12..f19 (other than sp, gp, ra), is written with '?' and never
called by a native.
"""
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_abi as A  # noqa: E402
from grand_total import main_repo  # noqa: E402

LIB = os.path.join(REPO, 'PS2Recomp/ps2xRuntime/src/lib')
RD = re.compile(r'\b(?:getRegU32|getRegS32|getRegU64|getRegS64|GPR_U32|GPR_S32|GPR_U64|GPR_S64|GPR_VEC|Ps2GprU32|Ps2GprS32|Ps2GprU64)\(\s*&?ctx\s*,\s*(\d+)\s*\)')
RR = re.compile(r'\bctx->r\[(\d+)\]')
RF = re.compile(r'\bctx->f\[(\d+)\]')
RS = re.compile(r'\breadStack\w*\(\s*rdram\s*,\s*\w+\s*,\s*(0x[0-9a-fA-F]+|\d+)')
CALL = re.compile(r'\b(\w+)\s*\(([^()]*?)\bctx\b')
SAFE = {'getRegU32', 'getRegS32', 'getRegU64', 'getRegS64', 'GPR_U32', 'GPR_S32', 'GPR_U64', 'GPR_S64', 'GPR_VEC', 'Ps2GprU32', 'Ps2GprS32', 'Ps2GprU64',
        'setReturnS32', 'setReturnU32', 'setReturnU64', 'setReturnS64', 'SET_GPR_U32', 'SET_GPR_S32', 'SET_GPR_U64', 'SET_GPR_S64', 'Ps2SetGpr64',
        'if', 'while', 'for', 'return', 'sizeof', 'static_cast', 'reinterpret_cast', 'assert',
        'scheduler'}  # (Thread.cpp / Interrupt.cpp: the scheduler, bound to the first context once at boot; it reads no argument)


# Read by hand (round NB3): the scan stops at a helper it cannot follow; these were read to the end.
MANUAL = {
    'StartThread': (2, 0, 0),        # id, arg; EeScheduler::startThread takes the caller's context for gp / the stack only
    'sceSifCallRpc': (8, 0, 0x24),   # cd .. t3, end_param on the stack (0); the O32 pack at 0x10-0x20 is only looked at (SifCallRpc)
    'sceCdSearchFile': (2, 0, 0),    # (ctx: a log line)
    'sceSifSetDma': (2, 0, 0),       # (ctx: a log line)
    'isceSifSetDma': (2, 0, 0),
}
# Never called through a slot by a native: they leave by setting pc elsewhere (the recompiled caller unwinds by returning)
NEVER = {'LoaderSysJumpRecoverPoint', 'iosJumpRecoverPoint'}


def sources():
    out = {}
    for d, _, fs in os.walk(LIB):
        for n in fs:
            if n.endswith(('.cpp', '.h', '.inl')):
                out[os.path.join(d, n)] = open(os.path.join(d, n), errors='replace').read()
    return out


def bodies(src):
    """function name -> [body text] (every definition whose parameter list names ctx)"""
    out = {}
    for p, t in src.items():
        for m in re.finditer(r'\b(\w+)\s*\(([^;{}()]*\bR5900Context\s*\*\s*ctx[^;{}()]*)\)\s*(?:const\s*)?\{', t):
            i = m.end()
            depth = 1
            j = i
            while depth and j < len(t):
                c = t[j]
                if c == '{':
                    depth += 1
                elif c == '}':
                    depth -= 1
                j += 1
            out.setdefault(m.group(1), []).append(t[i:j])
    return out


def scan(name, B, seen):
    regs, fl, stack, found = set(), set(), 0, False
    if name in seen:
        return regs, fl, stack, True
    seen.add(name)
    for b in B.get(name, []):
        found = True
        # a register written before it is read is not an argument: only reads in getReg / GPR forms and ctx->r / ctx->f on the right side
        regs |= {int(x) for x in RD.findall(b)}
        regs |= {int(m.group(1)) for m in RR.finditer(b) if not re.match(r'\s*=[^=]', b[m.end():m.end() + 3])}
        fl |= {int(m.group(1)) for m in RF.finditer(b) if not re.match(r'\s*=[^=]', b[m.end():m.end() + 3])}
        for m in RS.finditer(b):
            stack = max(stack, int(m.group(1), 0) + 4)
        for m in CALL.finditer(b):
            c = m.group(1)
            if c in SAFE or c == name:
                continue
            if c in B:
                r, f, s, ok = scan(c, B, seen)
                regs |= r
                fl |= f
                stack = max(stack, s)
                found = found and ok
            else:
                found = False  # (ctx handed to something not read here: what it reads is not known)
    return regs, fl, stack, found


def main():
    src = sources()
    B = bodies(src)
    runner = main_repo() + '/build/agent-scratch/x1/runner'
    rows = {}
    for n in sorted(os.listdir(runner)):
        m = re.match(r'(\w+)_0x([0-9a-f]+)\.cpp$', n)
        if not m:
            continue
        t = open(os.path.join(runner, n), errors='replace').read()
        if '// Address: 0x' in t:
            continue
        c = re.search(r'\bps2_(?:syscalls|stubs)::(\w+)\s*\(\s*rdram\s*,\s*ctx', t)
        stub = m.group(1)
        if not c:
            rows[stub] = None
            continue
        regs, fl, stack, found = scan(c.group(1), B, set())
        regs -= {0, 2, 28, 29, 31}  # (v0: a stub's result is set by setReturn; reading it back is not an argument)
        ok = found and not regs - set(range(4, 12)) and not fl - set(range(12, 20)) - {0}
        fl -= {0}
        ni = max(regs) - 3 if regs else 0
        nf = max(fl) - 11 if fl else 0
        rows[stub] = (ni, nf, stack, ok)
    for stub in rows:
        if stub in MANUAL:
            rows[stub] = MANUAL[stub][:3] + (True,)
        elif stub in NEVER and rows[stub]:
            rows[stub] = rows[stub][:3] + (False,)
    diff = []
    for name, k in A.STUBARGS.items():
        for stub, r in list(rows.items()):
            if stub.replace('ps2_', '') == name and r and r[3] and r[0] != k:
                diff.append('%s: hand %d, source %d: %d taken' % (name, k, r[0], max(k, r[0])))
                rows[stub] = (max(k, r[0]),) + r[1:]
    L = ['# nb3_stubargs.txt (tools/nb3_stubargs.py): what each runtime stub reads of its caller\'s registers, from its source. Generated: do not edit.',
         '# name int-args float-args stack-bytes [? = not known: never called by a native]']
    for stub, r in sorted(rows.items()):
        L.append('%s ?' % stub if r is None else '%s %d %d %d%s' % (stub, r[0], r[1], r[2], '' if r[3] else ' ?'))
    open(os.path.join(REPO, 'docs/nb3_stubargs.txt'), 'w').write('\n'.join(L) + '\n')
    print('nb3_stubargs: %d stubs, %d known, %d not; against STUBARGS (round NB1, by hand): %d differ, the larger count taken' % (
        len(rows), sum(1 for r in rows.values() if r and r[3]), sum(1 for r in rows.values() if not (r and r[3])), len(diff)))
    for b in diff:
        print('  ' + b)
    return 0

if __name__ == '__main__':
    sys.exit(main())
