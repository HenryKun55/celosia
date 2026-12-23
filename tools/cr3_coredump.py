#!/usr/bin/env python3
"""Round CR3 (docs/cr3_flight.md, section 3): read a Vita core dump (ux0:data/psp2core-*.psp2dmp[.tmp]) even when it is cut short.

A psp2dmp is a gzip stream of an ELF core file whose notes come first: COREFILE_INFO, THREAD_INFO (every thread: name, status,
stop reason, PC, stack), ..., THREAD_REG_INFO (every thread's registers), ...; the thread stacks follow, then MODULE_INFO and the
rest. vita-parse-core needs the whole file; this reads what a truncated one holds. The first 7 680 compressed bytes of the two
whole console dumps we have give 34-39 KB of notes: THREAD_INFO whole in both, THREAD_REG_INFO whole in one and partly in the other.

  tools/cr3_coredump.py <dump> [--elf <the build's .elf> --base <code address at run time, hex: err.txt's "[hang] watchdog up
      (... code at XXXXXXXX)" or "[cr3] ... code at XXXXXXXX">] [--prefix N]  (--prefix: read only the first N bytes, a test)
"""
import argparse
import os
import struct
import subprocess
import sys
import zlib

STOP = {0x30002: 'undefined instruction', 0x30003: 'prefetch abort', 0x30004: 'data abort', 0x60080: 'division by zero',
        0x10006: 'stopped: sp outside its stack at a kernel entry (CR1)'}
ELF_TEXT = 0x81000000


def u32(b, o):
    return struct.unpack_from('<I', b, o)[0] if o + 4 <= len(b) else None


def cstr(b, o, n=32):
    s = b[o:o + n]
    return s.split(b'\0')[0].decode('latin-1')


def load(path, prefix):
    data = open(path, 'rb').read()
    if prefix:
        data = data[:prefix]
    if data[:2] == b'\x1f\x8b':
        d = zlib.decompressobj(16 + zlib.MAX_WBITS)
        try:
            out = d.decompress(data)
        except zlib.error as e:
            print(f'(gzip stream broken: {e})')
            out = b''
        whole = d.eof
        return data, out, whole
    return data, data, True


def notes(u):
    if u[:4] != b'\x7fELF':
        return {}, 0, 0
    phoff, = struct.unpack_from('<I', u, 0x1c)
    phentsize, phnum = struct.unpack_from('<HH', u, 0x2a)
    found = {}
    for i in range(phnum):
        if phoff + (i + 1) * phentsize > len(u):
            break
        t, off, va, pa, fs, ms, fl, al = struct.unpack_from('<8I', u, phoff + i * phentsize)
        if t != 4 or off + 12 > len(u):
            continue
        namesz, descsz, typ = struct.unpack_from('<3I', u, off)
        name = u[off + 12:off + 12 + namesz].split(b'\0')[0].decode('latin-1')
        d0 = off + 12 + ((namesz + 3) & ~3)
        desc = u[d0:d0 + descsz]
        found[name] = (desc, len(desc) == descsz)
    return found, phnum, len(u)


def entries(desc):
    n = u32(desc, 4) or 0
    off, out = 8, []
    for _ in range(n):
        sz = u32(desc, off)
        if not sz or off + sz > len(desc):
            break
        out.append(desc[off:off + sz])
        off += sz
    return n, out


def main():
    p = argparse.ArgumentParser()
    p.add_argument('dump')
    p.add_argument('--elf')
    p.add_argument('--base', type=lambda s: int(s, 16))
    p.add_argument('--prefix', type=int, default=0)
    a = p.parse_args()
    raw, u, whole = load(a.dump, a.prefix)
    print(f'{os.path.basename(a.dump)}: {len(raw)} bytes{" (first " + str(a.prefix) + ")" if a.prefix else ""}, '
          f'{len(u)} bytes of core file read ({"the whole stream" if whole else "the stream CUT SHORT"})')
    ns, phnum, have = notes(u)
    if not ns:
        print('no ELF core header: nothing to read')
        return 1
    print('notes read: ' + ', '.join(f'{k}{"" if ok else " (cut)"}' for k, (d, ok) in ns.items()))
    code = []
    crashed = set()
    if 'THREAD_INFO' in ns:
        n, ts = entries(ns['THREAD_INFO'][0])
        print(f'THREAD_INFO: {len(ts)} of {n} threads')
        for t in ts:
            uid, name, status, stop, pc = u32(t, 4), cstr(t, 8), struct.unpack_from('<H', t, 0x30)[0], u32(t, 0x74), u32(t, 0x9c)
            lo, size = u32(t, 0x38), u32(t, 0x3c)
            mark = ''
            if stop:
                crashed.add(uid)
                mark = f'  <== STOPPED: 0x{stop:x} ({STOP.get(stop, "?")})'
                code.append(pc)
            print(f'  0x{uid:08x} {name:28s} status {status:#06x} pc 0x{pc:08x} stack 0x{lo:08x}+0x{size:x}{mark}')
    if 'THREAD_REG_INFO' in ns:
        n, rs = entries(ns['THREAD_REG_INFO'][0])
        print(f'THREAD_REG_INFO: {len(rs)} of {n} threads')
        for r in rs:
            tid = u32(r, 4)
            if tid not in crashed and crashed:
                continue
            g = [u32(r, 8 + 4 * k) for k in range(16)]
            print(f'  0x{tid:08x}: ' + ' '.join(f'r{k}={g[k]:08x}' for k in range(13)))
            print(f'              sp={g[13]:08x} lr={g[14]:08x} pc={g[15]:08x}' +
                  (f' dfsr={u32(r, 0x170):08x} dfar={u32(r, 0x174):08x}' if len(r) >= 0x178 else ''))
            code += [g[14], g[15]]
    if a.elf and a.base and code:
        tool = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-addr2line')
        addrs = [c - a.base + ELF_TEXT for c in code if c and a.base <= c < a.base + 0x4000000]
        if addrs:
            out = subprocess.run([tool, '-f', '-C', '-e', a.elf] + [hex(x) for x in addrs], capture_output=True, text=True).stdout.split('\n')
            print('in the ELF:')
            for i, x in enumerate(addrs):
                print(f'  0x{x:08x}: {out[2 * i]} ({os.path.basename(out[2 * i + 1]) if 2 * i + 1 < len(out) else "?"})')
    return 0


if __name__ == '__main__':
    sys.exit(main())
