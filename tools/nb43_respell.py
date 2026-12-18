#!/usr/bin/env python3
"""nb43_respell.py (round NB43, docs/decomp_nb43.md): re-spell a hand override file from the recompiler's vocabulary into
host C++ with the same meaning, expression by expression (tools/nb43_samecode.py then proves the same machine code):

  READn(a) / WRITEn(a, v)          BLOCK_LOAD / BLOCK_STORE (block_access.h: the block directly, else the slow path)
  GPR_U32 / U64 / S32 / VEC(c, r)  Ps2GprU32 / Ps2GprU64 / c->r[r] (a literal register; else the macro's own test of r 0)
  SET_GPR_U32 / S32 / U64(c, r, v) Ps2SetGpr64(c, r, sext32(v) / v)
  FPU_xxx(a, b)                    the expression the macro expands to (ps2FpuAdd, ps2FpuCompareKey(a) < ..., ...)
  PS2_VMUL / VADD / VSUB(a, b)     ps2VuMul / ps2VuAdd / ps2VuSub; the _K forms ps2VuAddK<ka, kb>(a, b); PS2_VBLEND _mm_blendv_ps
  PS2_RAM_MASK                     block_access::kBlockMask
  rdram / ctx / runtime            the names given (--names block,c,rt)
  0x01xxxxxx code addresses        --base NAME=0x...: NAME + offset (the base defined once by the file)

usage: nb43_respell.py FILE [--names block,c,rt] [--base kM=0x010A0000] [--dry]
"""
import argparse
import re
import sys


def args_at(s, i):
    """s[i] == '(': the top-level arguments and the index past the matching ')'"""
    depth, start, out, j = 0, i + 1, [], i
    while True:
        ch = s[j]
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
            if depth == 0:
                out.append(s[start:j].strip())
                return out, j + 1
        elif ch == ',' and depth == 1:
            out.append(s[start:j].strip())
            start = j + 1
        elif ch == '/' and s[j + 1] == '/':
            j = s.index('\n', j)
            continue
        j += 1


def lit(r):
    return re.fullmatch(r'\d+', r) and int(r) != 0


def make(B, C, R):
    def gpr32(a):
        return 'Ps2GprU32(%s, %s)' % (a[0], a[1]) if lit(a[1]) else '((%s == 0) ? 0U : Ps2GprU32(%s, %s))' % (a[1], a[0], a[1])

    def gpr64(a):
        return 'Ps2GprU64(%s, %s)' % (a[0], a[1]) if lit(a[1]) else '((%s == 0) ? 0ULL : Ps2GprU64(%s, %s))' % (a[1], a[0], a[1])

    def gprs32(a):
        return ('static_cast<int32_t>(Ps2GprU32(%s, %s))' % (a[0], a[1]) if lit(a[1])
                else '((%s == 0) ? 0 : static_cast<int32_t>(Ps2GprU32(%s, %s)))' % (a[1], a[0], a[1]))

    def gprvec(a):
        p = a[0] if re.fullmatch(r'\w+', a[0]) else '(%s)' % a[0]
        return '%s->r[%s]' % (p, a[1]) if lit(a[1]) else '((%s == 0) ? _mm_setzero_si128() : %s->r[%s])' % (a[1], p, a[1])

    def ld(T, fn, mask=False):
        return lambda a: 'BLOCK_LOAD(%s, %s, %s, %s, %s, %s)' % (T, fn, ('(uint32_t)(%s) & ~0xFu' % a[0]) if mask else a[0], B, C, R)

    def st(T, fn, op, mask=False):
        return lambda a: 'BLOCK_STORE(%s, %s, "%s", %s, %s, %s, %s, %s)' % (T, fn, op, ('(uint32_t)(%s) & ~0xFu' % a[0]) if mask else a[0], a[1], B, C, R)

    def cmp(op):
        return lambda a: '(ps2FpuCompareKey(static_cast<float>(%s)) %s ps2FpuCompareKey(static_cast<float>(%s)))' % (a[0], op, a[1])

    def vk(name):
        return lambda a: 'ps2Vu%sK<%s, %s>(%s, %s)' % (name, a[0], a[1], a[2], a[3])
    return {
        'READ8': ld('uint8_t', 'read8'), 'READ16': ld('uint16_t', 'read16'), 'READ32': ld('uint32_t', 'read32'),
        'READ64': ld('uint64_t', 'read64'), 'READ128': ld('__m128i', 'read128', True),
        'WRITE8': st('uint8_t', 'write8', 'WRITE8'), 'WRITE16': st('uint16_t', 'write16', 'WRITE16'),
        'WRITE32': st('uint32_t', 'write32', 'WRITE32'), 'WRITE64': st('uint64_t', 'write64', 'WRITE64'),
        'WRITE128': st('__m128i', 'write128', 'WRITE128', True),
        'GPR_U32': gpr32, 'GPR_U64': gpr64, 'GPR_S32': gprs32, 'GPR_VEC': gprvec,
        'SET_GPR_U32': lambda a: 'Ps2SetGpr64(%s, %s, block_access::sext32(%s))' % (a[0], a[1], a[2]),
        'SET_GPR_S32': lambda a: 'Ps2SetGpr64(%s, %s, block_access::sext32(%s))' % (a[0], a[1], a[2]),
        'SET_GPR_U64': lambda a: 'Ps2SetGpr64(%s, %s, static_cast<uint64_t>(%s))' % (a[0], a[1], a[2]),
        'FPU_ADD_S': lambda a: 'ps2FpuAdd(%s, %s)' % (a[0], a[1]), 'FPU_SUB_S': lambda a: 'ps2FpuSub(%s, %s)' % (a[0], a[1]),
        'FPU_ADD_SF': lambda a: 'ps2FpuAddFinite(%s, %s)' % (a[0], a[1]), 'FPU_SUB_SF': lambda a: 'ps2FpuSubFinite(%s, %s)' % (a[0], a[1]),
        'FPU_MUL_S': lambda a: 'PS2X_FPU_OUT(static_cast<float>(%s) * static_cast<float>(%s))' % (a[0], a[1]),
        'FPU_MUL_SF': lambda a: '(static_cast<float>(%s) * static_cast<float>(%s))' % (a[0], a[1]),
        'FPU_NEG_S': lambda a: '(-static_cast<float>(%s))' % a[0], 'FPU_MOV_S': lambda a: 'static_cast<float>(%s)' % a[0],
        'FPU_CVT_S_W': lambda a: 'static_cast<float>(static_cast<int32_t>(%s))' % a[0],
        'FPU_CVT_W_S': lambda a: 'ps2FpuConvertToWord(static_cast<float>(%s))' % a[0],
        'FPU_C_OLT_S': cmp('<'), 'FPU_C_LT_S': cmp('<'), 'FPU_C_OLE_S': cmp('<='), 'FPU_C_LE_S': cmp('<='), 'FPU_C_EQ_S': cmp('=='),
        'PS2_VMUL': lambda a: 'ps2VuMul(%s, %s)' % (a[0], a[1]), 'PS2_VADD': lambda a: 'ps2VuAdd(%s, %s)' % (a[0], a[1]),
        'PS2_VSUB': lambda a: 'ps2VuSub(%s, %s)' % (a[0], a[1]),
        'PS2_VADD_K': vk('Add'), 'PS2_VSUB_K': vk('Sub'), 'PS2_VMUL_K': vk('Mul'),
        'PS2_VBLEND': lambda a: '_mm_blendv_ps(%s, %s, %s)' % (a[0], a[1], a[2]),
    }


def respell(t, names, bases, span=0x100000):
    B, C, R = names
    # the identifiers first (the macros' own arguments name them)
    for old, new in (('rdram', B), ('ctx', C), ('runtime', R)):
        if old != new:  # (not in #include lines: runtime/ps2_memory.h)
            t = '\n'.join(l if l.startswith('#include') else re.sub(r'\b%s\b' % old, new, l) for l in t.split('\n'))
    T = make(B, C, R)
    rx = re.compile(r'\b(%s)\(' % '|'.join(sorted(T, key=len, reverse=True)))
    out, i = [], 0
    while True:
        m = rx.search(t, i)
        if not m:
            out.append(t[i:])
            break
        # skip a match inside a // comment
        ls = t.rfind('\n', 0, m.start()) + 1
        if '//' in t[ls:m.start()]:
            out.append(t[i:m.end()])
            i = m.end()
            continue
        a, end = args_at(t, m.end() - 1)
        a = [respell_inner(x, T, rx) for x in a]
        out.append(t[i:m.start()] + T[m.group(1)](a))
        i = end
    t = ''.join(out)
    t = re.sub(r'\bPS2_RAM_MASK\b', 'block_access::kBlockMask', t)
    for name, base in bases:
        def sub(m):
            v = int(m.group(1), 16)
            return '%s + 0x%Xu' % (name, v - base) if base <= v < base + span else m.group(0)
        # (the registrations keep their literal addresses: the tree checks read them)
        t = '\n'.join(l if re.match(r'\s*(SOTC_\w+|D1_ALIAS)\(', l) else re.sub(r'\b0x(01[0-9A-Fa-f]{6})u\b', sub, l) for l in t.split('\n'))
    return t


def respell_inner(s, T, rx):
    out, i = [], 0
    while True:
        m = rx.search(s, i)
        if not m:
            out.append(s[i:])
            return ''.join(out)
        a, end = args_at(s, m.end() - 1)
        a = [respell_inner(x, T, rx) for x in a]
        out.append(s[i:m.start()] + T[m.group(1)](a))
        i = end


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('file')
    ap.add_argument('--names', default='block,c,rt')
    ap.add_argument('--base', action='append', default=[])
    ap.add_argument('--span', default='0x100000', help='how far past a base its offsets reach')
    ap.add_argument('--dry', action='store_true')
    a = ap.parse_args()
    t = open(a.file).read()
    names = a.names.split(',')
    for n in names:
        if re.search(r'\b%s\b' % n, t):
            print('warning: %s already names something in %s' % (n, a.file))
    bases = [(b.split('=')[0], int(b.split('=')[1], 16)) for b in a.base]
    new = respell(t, names, bases, int(a.span, 16))
    if a.dry:
        sys.stdout.write(new)
    else:
        open(a.file, 'w').write(new)


if __name__ == '__main__':
    main()
