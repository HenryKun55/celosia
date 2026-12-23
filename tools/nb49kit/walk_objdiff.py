#!/usr/bin/env python3
"""walk_objdiff.py <old.o> <new.o> (round NB49, fork C): each function's disassembly (objdump, addresses dropped, branch targets
as <symbol+offset>) compared between two objects: the functions only in one, and those whose instructions differ."""
import hashlib
import re
import subprocess
import sys

NOSTACK = '--nostack' in sys.argv
if NOSTACK:
    sys.argv.remove('--nostack')


def funcs(o):
    # -r: the relocations (the symbol an adrp / bl names) as their own lines; an address annotation is kept only for a
    # branch inside the function (<function+offset>), others are dropped (they name whatever symbol is near).
    t = subprocess.run(['objdump', '-dr', '--no-show-raw-insn', o], capture_output=True, text=True).stdout
    out, cur, body = {}, None, []
    for ln in t.splitlines():
        m = re.match(r'^(?:[0-9a-f]+ )?<(.+)>:$', ln)
        if m:
            if cur:
                out[cur] = body
            cur, body = m.group(1), []
            continue
        if cur and ln.strip():
            ln = re.sub(r'^\s*[0-9a-f]+:\s*', '', ln)

            def ann(mm):
                return '<+%s>' % mm.group(2) if mm.group(1) == cur else ''
            ln = re.sub(r'\b0x[0-9a-f]+ <([^>+]+)\+?(0x[0-9a-f]+)?>', ann, ln)
            ln = re.sub(r'\b0x[0-9a-f]+\b(?=\s*$)', '', ln) if ln.startswith(('adrp', 'b', 'bl', 'cb', 'tb')) else ln
            # (string literals and outlined helpers are numbered in file order: a deleted string renumbers the rest)
            ln = re.sub(r'\bl_\.str\.\d+', 'l_.str', ln)
            ln = re.sub(r'_OUTLINED_FUNCTION_\d+', '_OUTLINED_FUNCTION', ln)
            if ln.startswith('adrp'):
                ln = re.sub(r'<[^>]*>', '', ln)
            if NOSTACK:
                # --nostack: the frame's layout dropped (slot offsets, the frame size): the code compared as a sequence
                ln = re.sub(r'\[(sp|x29), #-?0x[0-9a-f]+\]', r'[\1, #s]', ln)
                ln = re.sub(r'^(sub|add)\s+sp, sp, #0x[0-9a-f]+', r'\1 sp, sp, #s', ln)
                ln = re.sub(r'(add|sub)\s+(x\d+), (sp|x29), #0x[0-9a-f]+', r'\1 \2, \3, #s', ln)
                ln = re.sub(r"<\+0x[0-9a-f]+>", "<+b>", ln)  # (and the branch offsets inside the function)
                ln = re.sub(r"^bl\s+<\+b>", "bl", ln)
            body.append(ln.strip())
    if cur:
        out[cur] = body
    return out


a, b = funcs(sys.argv[1]), funcs(sys.argv[2])
only_a = sorted(set(a) - set(b))
only_b = sorted(set(b) - set(a))
diff = [k for k in sorted(set(a) & set(b)) if a[k] != b[k]]
same = len(set(a) & set(b)) - len(diff)
print('functions: old %d new %d, same %d, differ %d, only old %d, only new %d' % (len(a), len(b), same, len(diff), len(only_a), len(only_b)))
for k in only_a:
    print('  only old: %s (%d instructions)' % (k, len(a[k])))
for k in only_b:
    print('  only new: %s (%d instructions)' % (k, len(b[k])))
for k in diff:
    print('  differ: %s (%d -> %d instructions)' % (k, len(a[k]), len(b[k])))
