#!/usr/bin/env python3
"""native_sites.py OLD.cpp NEW.cpp (round NB52 fork D): the guest accesses of sotc_native.cpp's model hook functions counted by hand
(gacount's regex does not see sotc_native's bare word() / real() / guestBlock() nor the round's guestRecord views): per function of
the old text (modelDispHook, mdsOpacity, dt1::hook / lodsOf / clipOf, readPalette, the switches' hoist) and of the new one
(modelDispHook, the shared helpers through mdsOpacity, dt1::hook). Comments stripped."""
import os
import re
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import nb52_native_check as C

old, new = open(sys.argv[1]).read(), open(sys.argv[2]).read()


def strip(s):
    s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
    return '\n'.join(l.split('//')[0] for l in s.splitlines())


H = '        void hook(R5900Context *ctx, uint32_t instance, uint32_t matrix, const float model[16])\n'
M = '    void modelDispHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n'
O = '    void mdsOpacity(uint32_t instance, uint32_t header)\n'
o = {'modelDispHook': C.block(old, M), 'mdsOpacity': C.block(old, O), 'dt1::hook': C.block(old, H),
     'dt1::lodsOf': C.block(old, '        inline void lodsOf('), 'dt1::clipOf': C.block(old, '        __attribute__((noinline)) void clipOf('),
     'readPalette': C.block(old, '    bool readPalette(uint32_t instance'), 'MdhSwitches': C.span(old, '    struct MdhSwitches\n', '    });\n')}
h0 = new.index("    // ---- The model hook's reads of the instance")
h1 = new.index(O, h0)
n = {'modelDispHook': C.block(new, M), 'helpers+mdsOpacity': new[h0:h1] + C.block(new[h1:], O), 'dt1::hook': C.block(new, H)}
pats = {'word': r'(?<![\w.:])word\s*\(', 'real': r'(?<![\w.:])real\s*\(', 'guestBlock': r'\bguestBlock\s*\(', 'ram+': r'\bg_ram\s*\+|\brdram\s*\+',
        'put': r'(?<![\w.])put\s*\(', 'guestRecord': r'guestRecordW?<', 'fields': r'\b(?:inst|mh|node|top|packet)\.\w+',
        'GPR/ctx->': r'GPR_\w+\(|ctx->\w+', 'env': r'getenv|ps2_diag::env', 'lines': r'\n'}


def cnt(d):
    tot = {k: 0 for k in pats}
    for name, t in d.items():
        s = strip(t)
        c = {k: len(re.findall(v, s)) for k, v in pats.items()}
        print('  %-20s' % name, ' '.join('%s %d' % kv for kv in c.items()))
        for k in c:
            tot[k] += c[k]
    print('  %-20s' % 'TOTAL', ' '.join('%s %d' % kv for kv in tot.items()))


print('old')
cnt(o)
print('new')
cnt(n)
