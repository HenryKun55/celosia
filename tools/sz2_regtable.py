#!/usr/bin/env python3
"""sz2_regtable.py <runner's register_functions.cpp> <out .cpp> [--test <out test .cpp>]: round SZ2 (docs/sz2_size.md).

The runner's register_functions.cpp fills the function table (one slot per guest instruction word) in one constructor of
56 673 stores: 448 KB of code and 113 346 MOVW / MOVT relocations in the eboot. This writes the same table as data: the
9 076 functions once (a const array of pointers in .rodata, one ABS32 relocation each) and the slots as a byte stream, each
entry the gap from the previous slot and the function (same as the previous entry: one bit; else its index), and a loop
that fills the table in the constructor, as before (same file position in the build, so the same constructor order).

The table's three constants and its definition are copied as they are. The script checks its own stream (decodes it and
compares every slot) and fails on any line of the input it does not understand. --test also writes a host program with the
same decoder and stream, which prints a checksum of (slot, function index) pairs the script prints too (the C decoder's
proof, build/agent-scratch/sz2)."""
import re, sys


def varint(x):
    out = bytearray()
    while x >= 0x80:
        out.append((x & 0x7F) | 0x80)
        x >>= 7
    out.append(x)
    return out


DECODER = """    // Round SZ2 (tools/sz2_regtable.py): the slots as a stream; per entry a varint (gap from the previous slot << 1 |
    // same function as the previous entry), then, for a new function, its index (varint) in kSz2RegFunctions.
    template <typename Table, typename Function>
    void sz2RegFill(Table *table, const Function *functions, const unsigned char *p, const unsigned char *end)
    {
        auto next = [&p]() {
            unsigned value = 0, shift = 0;
            unsigned char b;
            do
            {
                b = *p++;
                value |= unsigned(b & 0x7Fu) << shift;
                shift += 7;
            } while (b & 0x80u);
            return value;
        };
        unsigned slot = ~0u, function = 0;
        while (p < end)
        {
            const unsigned head = next();
            slot += (head >> 1) + 1;
            if (!(head & 1u))
                function = next();
            table[slot] = functions[function];
        }
    }
"""


def main():
    src, out = sys.argv[1], sys.argv[2]
    test = sys.argv[sys.argv.index('--test') + 1] if '--test' in sys.argv else None
    head, consts, entries = [], [], []
    table_def = None
    state = 'head'
    for line in open(src):
        s = line.rstrip('\n')
        m = re.match(r'^\s*g_ps2RecompiledFunctionTable\[(\d+)\] = ([A-Za-z_][A-Za-z0-9_]*); // 0x[0-9a-f]+$', s)
        if m:
            entries.append((int(m.group(1)), m.group(2)))
            continue
        if s.startswith('#include'):
            head.append(s)
        elif s.startswith('extern const uint32_t g_ps2RecompiledFunctionTable'):
            consts.append(s)
        elif s.startswith('PS2Runtime::RecompiledFunction g_ps2RecompiledFunctionTable['):
            table_def = s
        elif s.strip() in ('', 'namespace {', 'struct GeneratedFunctionTableInitializer {', 'GeneratedFunctionTableInitializer() {', '}',
                           '};', 'static const GeneratedFunctionTableInitializer g_generatedFunctionTableInitializer;'):
            pass
        else:
            sys.exit('sz2_regtable.py: line not understood: %r' % s)
    if not entries or not table_def or len(consts) != 3:
        sys.exit('sz2_regtable.py: no table found in %s' % src)
    slots = [e[0] for e in entries]
    if slots != sorted(set(slots)):
        sys.exit('sz2_regtable.py: slots not strictly increasing')
    nslots = int(re.search(r'\[(\d+)u?\]', table_def).group(1))
    if slots[-1] >= nslots:
        sys.exit('sz2_regtable.py: a slot past the table')

    index, functions, stream = {}, [], bytearray()
    prev, prevf = -1, None
    for slot, f in entries:
        if f not in index:
            index[f] = len(functions)
            functions.append(f)
        same = f == prevf
        stream += varint(((slot - prev - 1) << 1) | int(same))
        if not same:
            stream += varint(index[f])
        prev, prevf = slot, f

    # its own check: the stream decoded again
    p, slot, fi, got = 0, -1, 0, []
    def nxt():
        nonlocal p
        v = sh = 0
        while True:
            b = stream[p]; p += 1
            v |= (b & 0x7F) << sh; sh += 7
            if not b & 0x80:
                return v
    while p < len(stream):
        h = nxt()
        slot += (h >> 1) + 1
        if not h & 1:
            fi = nxt()
        got.append((slot, functions[fi]))
    if got != entries:
        sys.exit('sz2_regtable.py: the stream does not decode to the input')
    checksum = 0
    for slot, f in entries:
        checksum = (checksum * 1000003 + slot * 65599 + index[f]) & 0xFFFFFFFFFFFFFFFF

    def body(fnlist, table_type, extra=''):
        lines = []
        lines.append('namespace {')
        lines.append(DECODER)
        lines.append('const %s kSz2RegFunctions[%d] = {' % (table_type, len(fnlist)))
        for i in range(0, len(fnlist), 8):
            lines.append('    ' + ', '.join(fnlist[i:i + 8]) + ',')
        lines.append('};')
        lines.append('const unsigned char kSz2RegSlots[%d] = {' % len(stream))
        for i in range(0, len(stream), 32):
            lines.append('    ' + ','.join(str(b) for b in stream[i:i + 32]) + ',')
        lines.append('};')
        lines.append(extra)
        return lines

    o = ['// Generated by tools/sz2_regtable.py from %s (round SZ2): the same table as data. Do not edit.' % src]
    o += head + [''] + consts + [table_def, '']
    o += body(functions, 'PS2Runtime::RecompiledFunction', """struct GeneratedFunctionTableInitializer {
    GeneratedFunctionTableInitializer() { sz2RegFill(g_ps2RecompiledFunctionTable, kSz2RegFunctions, kSz2RegSlots, kSz2RegSlots + sizeof(kSz2RegSlots)); }
};
static const GeneratedFunctionTableInitializer g_generatedFunctionTableInitializer;
}""")
    text = '\n'.join(o) + '\n'
    old = open(out).read() if __import__('os').path.exists(out) else None
    if old != text:
        open(out, 'w').write(text)
    if test:
        t = ['#include <cstdio>', '#include <cstdint>', '#include <vector>']
        t += body([str(i) for i in range(len(functions))], 'unsigned', '}')
        t += ['int main() {',
              '    std::vector<unsigned> table(%d, 0xFFFFFFFFu);' % nslots,
              '    sz2RegFill(table.data(), kSz2RegFunctions, kSz2RegSlots, kSz2RegSlots + sizeof(kSz2RegSlots));',
              '    unsigned long long c = 0; unsigned n = 0;',
              '    for (unsigned s = 0; s < table.size(); ++s) if (table[s] != 0xFFFFFFFFu) { c = c * 1000003ull + s * 65599ull + table[s]; ++n; }',
              '    std::printf("%u entries, checksum %016llx\\n", n, c);',
              '}']
        open(test, 'w').write('\n'.join(t) + '\n')
    print('sz2_regtable: %d slots, %d functions, stream %d bytes, checksum %016x' % (len(entries), len(functions), len(stream), checksum))


if __name__ == '__main__':
    main()
