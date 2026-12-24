#!/usr/bin/env python3
"""Round T3: count the PS2-way markers in named C++ functions (docs/decomp_t3.md, "native" by the task force's rule).

A function is native only with 0 of every marker:
  ram    guest RAM / guest address work: an rdram / Ram / Mem / d1::Mem parameter or value, m.u32()-style accessors,
         d1w*/hu/hf/hq/host() reads on guest addresses, PS2_RAM_MASK / PS2_RAM_SIZE arithmetic
  ctx    the R5900 context: ctx, R5900Context, GPR_* / SET_GPR_*
  acc    READ*/WRITE* and A*_R*/A*_W* accessors
  fpu    FPU_* / PS2_V* macros, vu:: and the d1:: PS2 float helpers (d1::add / sub / lt / le / vmul / vmadd ...)
  call   guest calls / function-table lookups: callGuest, PS2_CALL_GUEST, g.call*, callRel, recompiled(), guestFunction*
  dma    a PS2 DMA chain / packet: iosDma*, DmaSend*, chainTail*, iosDl*, gsReg

usage: t3_markers.py <rev|WORK> <file>::<function> [...]
  <function> is a name as it appears before '(' in the definition; Class::name and ns::name are matched by their last
  part with the qualifier checked on the definition line. Bodies are found by brace matching from the definition.
"""
import re
import subprocess
import sys

MARKERS = {
    'ram': r'\brdram\b|\bRam\b|\bMem\b|d1::Mem|\bm\.(?:u8|s8|u16|s16|u32|s32|u64|f32|q|put\w*|p|at)\b|\bd1w(?:U32|U64|F32|Q|Put\w*|Host)\b|'
           r'\b(?:hu|hf|hq|host|u32|f32|g32|q)\(\s*(?:rdram|p\b|hd|lod|c0|gp|ob|rec|mf|mx|cp|tb|L\b|rdram)|PS2_RAM_(?:MASK|SIZE)',
    'ctx': r'\bctx\b|R5900Context|\bGPR_\w+|\bSET_GPR_\w+',
    'acc': r'\b(?:READ|WRITE)(?:8|16|32|64|128)\b|\bA\d+_[RW]\w*\(',
    'fpu': r'\bFPU_\w+|\bPS2_V\w+|\bvu::|\bd1::(?:add|sub|mul|lt|le|vmul|vmadd|bc|madd)\b|\bd1w(?:Add|Sub|Apply|Ftoi)\b|ps2Fpu\w+',
    'call': r'callGuest|PS2_CALL_GUEST|\bg\.call\w*\(|\bcallRel\(|recompiled\(|guestFunction\w*|runToReturn',
    'dma': r'\biosDma\w*|\bDmaSend\w*|\bchainTail\w*|\biosDl\w*|\bgsReg\w*',
}


def source(rev, path):
    if rev == 'WORK':
        return open(path).read()
    return subprocess.run(['git', 'show', f'{rev}:{path}'], capture_output=True, text=True, check=True).stdout


def strip_comments(s):
    s = re.sub(r'//[^\n]*', '', s)
    s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
    s = re.sub(r'"(?:\\.|[^"\\])*"', '""', s)
    return s


def body(src, name):
    parts = name.split('::')
    last = parts[-1]
    for m in re.finditer(r'(?m)^[^\n;]*\b' + re.escape(last) + r'\s*\(', src):
        line = m.group(0)
        before = line.split(last)[0]
        if re.match(r'\s*(?:return|if|while|for|else)\b', line) or '=' in before or '//' in before or re.match(r'\s*\*', before):
            continue
        if len(parts) > 1 and parts[-2] + '::' not in line and not re.search(r'(?:class|struct|namespace)\s+' + re.escape(parts[-2]) + r'\b', src[:m.start()]):
            continue
        # The definition: '(' ... ')' then '{' before any ';'.
        i = m.end() - 1
        depth = 0
        while i < len(src):
            c = src[i]
            depth += c == '('
            depth -= c == ')'
            i += 1
            if depth == 0:
                break
        j = i
        while j < len(src) and src[j] not in '{;':
            j += 1
        if j >= len(src) or src[j] == ';':
            continue
        k, depth = j, 0
        while k < len(src):
            depth += src[k] == '{'
            depth -= src[k] == '}'
            k += 1
            if depth == 0:
                break
        return src[m.start():k]
    return None


def count(text):
    t = strip_comments(text)
    return {k: len(re.findall(v, t)) for k, v in MARKERS.items()}


def main():
    rev = sys.argv[1]
    cache = {}
    print(f"{'function':58s} " + ' '.join(f'{k:>4s}' for k in MARKERS) + '  total')
    for spec in sys.argv[2:]:
        path, name = spec.split('::', 1)
        if path not in cache:
            cache[path] = source(rev, path)
        b = body(cache[path], name)
        if b is None:
            print(f'{spec:58s} (not found)')
            continue
        c = count(b)
        print(f'{name:58s} ' + ' '.join(f'{c[k]:4d}' for k in MARKERS) + f'  {sum(c.values()):5d}')


if __name__ == '__main__':
    main()
