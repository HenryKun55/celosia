#!/usr/bin/env python3
"""hostify.py (round NB43, fork B): the mechanical half of turning an override file's guest-macro code into host C++ with the
same meaning (docs/decomp_nb43.md). Writes <out> from <in>:
  - rdram / ctx / runtime -> ram8 / cpu / rtm (the names only);
  - GPR_* / SET_GPR_* (cpu, ...) -> hr:: (host_regs.h); READn / WRITEn -> hr::rd / hr::wr;
  - FPU_* -> host_kit's float operations or their plain host meaning; PS2_V* -> ps2Vu* (the functions the macros name).
The result is reviewed and finished by hand (the body's own structure), then proven against the old file by a checker.
usage: hostify.py <in> <out>
"""
import re
import sys

T = {8: 'uint8_t', 16: 'uint16_t', 32: 'uint32_t', 64: 'uint64_t', 128: '__m128i'}


def args_at(s, i):
    """s[i] == '(': the top-level comma-separated arguments and the index after the matching ')'."""
    depth, start, out = 0, i + 1, []
    j = i
    while True:
        ch = s[j]
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
            if depth == 0:
                out.append(s[start:j].strip())
                return out, j + 1
        elif ch == ',' and depth == 1:
            out.append(s[start:j].strip())
            start = j + 1
        j += 1


def rewrite(s, name_rx, fn):
    rx = re.compile(r'\b(' + name_rx + r')\s*\(')
    pos = 0
    out = []
    while True:
        m = rx.search(s, pos)
        if not m:
            out.append(s[pos:])
            return ''.join(out)
        a, end = args_at(s, m.end() - 1)
        a = [rewrite(x, name_rx, fn) for x in a]
        r = fn(m.group(1), a)
        if r is None:
            out.append(s[pos:m.end()])
            pos = m.end()
            continue
        out.append(s[pos:m.start()])
        out.append(r)
        pos = end


def conv(s):
    s = re.sub(r'\brdram\b', 'ram8', s)
    s = re.sub(r'\bctx\b', 'cpu', s)
    s = re.sub(r'\bruntime\b(?!/)', 'rtm', s)  # (not the include paths runtime/...)

    def gpr(n, a):
        m = {'GPR_U32': 'hr::u32', 'GPR_S32': 'hr::s32', 'GPR_U64': 'hr::u64', 'GPR_S64': 'static_cast<int64_t>(hr::u64',
             'GPR_VEC': 'hr::vec', 'SET_GPR_U32': 'hr::set', 'SET_GPR_S32': 'hr::set', 'SET_GPR_U64': 'hr::set64',
             'SET_GPR_S64': 'hr::set64', 'SET_GPR_ZE32': 'hr::setZ'}
        if n not in m:
            return None
        if n == 'GPR_S64':
            return 'static_cast<int64_t>(hr::u64(%s))' % ', '.join(a)
        if n in ('SET_GPR_U32', 'SET_GPR_S32'):
            a = a[:2] + ['static_cast<uint32_t>(%s)' % a[2]]
        return '%s(%s)' % (m[n], ', '.join(a))
    s = rewrite(s, r'GPR_U32|GPR_S32|GPR_U64|GPR_S64|GPR_VEC|SET_GPR_U32|SET_GPR_S32|SET_GPR_U64|SET_GPR_S64|SET_GPR_ZE32', gpr)

    def mem(n, a):
        w = int(re.match(r'(?:READ|WRITE)(\d+)', n).group(1))
        if n.startswith('READ'):
            addr = '(uint32_t)(%s)' % a[0] if w != 128 else '((uint32_t)(%s) & ~0xFu)' % a[0]
            return 'hr::rd<%s>(ram8, cpu, rtm, %s)' % (T[w], addr)
        addr = '(uint32_t)(%s)' % a[0] if w != 128 else '((uint32_t)(%s) & ~0xFu)' % a[0]
        return 'hr::wr<%s>(ram8, cpu, rtm, %s, (%s)(%s))' % (T[w], addr, T[w], a[1])
    s = rewrite(s, r'READ(?:8|16|32|64|128)|WRITE(?:8|16|32|64|128)', mem)

    def fpu(n, a):
        f = {'FPU_ADD_S': 'host_kit::fadd(%s, %s)', 'FPU_SUB_S': 'host_kit::fsub(%s, %s)', 'FPU_MUL_S': 'host_kit::fmul(%s, %s)',
             'FPU_DIV_S': 'ps2FpuClamp((float)(%s) / (float)(%s))', 'FPU_SQRT_S': 'ps2FpuClamp(std::sqrt(std::fabs((float)(%s))))',
             'FPU_ABS_S': 'fabsf((float)(%s))', 'FPU_MOV_S': '((float)(%s))', 'FPU_NEG_S': '(-(float)(%s))',
             'FPU_CVT_S_W': 'host_kit::toFloat((int32_t)(%s))', 'FPU_CVT_W_S': 'host_kit::toWord((float)(%s))',
             'FPU_C_EQ_S': 'host_kit::eq(%s, %s)', 'FPU_C_OLT_S': 'host_kit::lt(%s, %s)', 'FPU_C_OLE_S': 'host_kit::le(%s, %s)',
             'FPU_C_ULT_S': 'host_kit::lt(%s, %s)', 'FPU_C_ULE_S': 'host_kit::le(%s, %s)', 'FPU_C_UEQ_S': 'host_kit::eq(%s, %s)',
             'FPU_TRUNC_W_S': '((int32_t)(float)(%s))',
             'PS2_VADD': 'ps2VuAdd((__m128)(%s), (__m128)(%s))', 'PS2_VSUB': 'ps2VuSub((__m128)(%s), (__m128)(%s))',
             'PS2_VMUL': 'ps2VuMul((__m128)(%s), (__m128)(%s))', 'PS2_VBLEND': 'PS2_BLENDV_PS((__m128)(%s), (__m128)(%s), (__m128)(%s))'}
        if n in f:
            return f[n] % tuple(a)
        k = re.match(r'PS2_V(ADD|SUB|MUL)_K', n)
        if k:
            return 'ps2Vu%sK<%s, %s>((__m128)(%s), (__m128)(%s))' % (k.group(1).capitalize(), a[0], a[1], a[2], a[3])
        return None
    s = rewrite(s, r'FPU_[A-Z_]+|PS2_V[A-Z_]+', fpu)
    return s


if __name__ == '__main__':
    t = open(sys.argv[1]).read()
    open(sys.argv[2], 'w').write(conv(t))
