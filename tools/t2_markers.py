#!/usr/bin/env python3
"""Round T2: count the PS2-shape markers in named C++ functions (the task force's strict "native" definition).

A function is native only with 0 in every column:
  ram    guest RAM / guest addresses: rdram / ram identifiers, m.base, at(), PS2_RAM_MASK, rd32 / rd16 / m.u32-style
         guest loads, inRam(), guest address constants (0x01xxxxxx / 0x001xxxxx literals)
  ctx    R5900Context / ctx
  acc    READ* / WRITE* / A<n>_R* / A<n>_W* / GPR_* / SET_GPR_* accessors
  mac    FPU_* / PS2_V* / vu:: / d1:: (the VU0-shaped D1 helpers) macros
  call   callGuest / PS2_CALL_GUEST / PS2_TAIL_GUEST / the function table / recompiled(...)

usage: t2_markers.py <file>:<function name>[@<n>] ...   (the n-th definition when a name repeats; default the first)
       t2_markers.py --git <rev> <file>:<name> ...      (the file as of <rev>)
"""
import re
import subprocess
import sys

COLS = {
    'ram': r'\brdram\b|\bram\b|\bm\.base\b|\bat\(|PS2_RAM_MASK|\brd(32|16|16s|f)\(|\bm\.(u32|s32|s16|u8|u16|f32|q|putq|put32|get|at)\b|\br\.(u32|s32|s16|u8|put8|put32|q)\b|\binRam\w*\(|\bm\.(p|note|noteRead)\(|\bboneRange\(|\b0x0?1[0-9A-Fa-f]{6}u?\b',
    'ctx': r'\bctx\b|R5900Context',
    'acc': r'\b(READ|WRITE)\w*\(|\bA\d+_[RW]\w*\(|\bGPR_\w+\(|\bSET_GPR_\w+\(',
    'mac': r'\bFPU_\w+|\bPS2_V\w+|\bvu::|\bd1::',
    'call': r'callGuest|PS2_CALL_GUEST|PS2_TAIL_GUEST|g_ps2RecompiledFunctionTable|\brecompiled\(',
}


def body(text, name, nth):
    # the definition: the name followed by '(' ... ')' then '{' (not ';'), at the nth match
    pat = re.compile(r'(?<![\w:])' + re.escape(name) + r'\s*\(')
    found = 0
    for m in pat.finditer(text):
        i = m.end() - 1
        depth = 0
        j = i
        while j < len(text):
            c = text[j]
            if c == '(':
                depth += 1
            elif c == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        k = j + 1
        while k < len(text) and text[k] in ' \t\r\nconst&noexcept':
            k += 1
        if k >= len(text) or text[k] != '{':
            continue
        found += 1
        if found != nth:
            continue
        depth = 0
        e = k
        while e < len(text):
            if text[e] == '{':
                depth += 1
            elif text[e] == '}':
                depth -= 1
                if depth == 0:
                    break
            e += 1
        start = text.rfind('\n', 0, m.start()) + 1
        return text[start:e + 1]
    return None


def strip_comments(s):
    s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
    return re.sub(r'//[^\n]*', '', s)


def main(argv):
    rev = None
    if argv and argv[0] == '--git':
        rev = argv[1]
        argv = argv[2:]
    print('%-60s %5s %5s %5s %5s %5s %6s  %s' % ('function', 'ram', 'ctx', 'acc', 'mac', 'call', 'lines', 'verdict'))
    for spec in argv:
        path, name = spec.split(':', 1)
        nth = 1
        if '@' in name:
            name, n = name.split('@')
            nth = int(n)
        text = subprocess.run(['git', 'show', '%s:%s' % (rev, path)], capture_output=True, text=True).stdout if rev else open(path).read()
        b = body(text, name.split('::')[-1], nth)
        if b is None:
            print('%-60s (not found)' % spec)
            continue
        code = strip_comments(b)
        counts = {k: len(re.findall(v, code)) for k, v in COLS.items()}
        verdict = 'native' if sum(counts.values()) == 0 else 'still PS2'
        print('%-60s %5d %5d %5d %5d %5d %6d  %s' % (name, counts['ram'], counts['ctx'], counts['acc'], counts['mac'], counts['call'], b.count('\n') + 1, verdict))


if __name__ == '__main__':
    main(sys.argv[1:])
