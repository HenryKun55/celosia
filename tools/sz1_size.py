#!/usr/bin/env python3
"""Round SZ1 (docs/sz1_size.md): what the Vita eboot is made of.

usage: sz1_size.py <ps2EntryRunner.map> <ps2EntryRunner ELF> [--json out.json] [--build <build dir>]

Reads the link map (-Wl,-Map, CMake PS2X_VITA_LINK_MAP=ON) and the ELF it describes. Every input section kept in .text,
.rodata, .data, .bss, .ARM.extab / .ARM.exidx and the import stubs is put in one source group by its object file:

  generated   the recompiled game's bodies (the runner's *_0x<addr>.cpp, in the unity batches; ps2x_dead_generated.cpp)
  lifted      the lifted batches (game/overrides/decomp_liftd*_NN.cpp, decomp_liftalt_NN.cpp)
  natives     the generated natives (game/overrides/nb_*.cpp)
  overrides   the other game overrides (hand code: sotc_*, decomp_*, typed_*, lean_*, ...), the text-end pads apart
  pads        sotc_vita_elf_room and the other *_elf_pad / *_elf_room arrays (zero bytes for vita-elf-create's room)
  runtime     libps2_runtime.a (PS2Recomp's runtime: native renderer, kernel, memory, ...)
  iop         libps2_iop.a
  platform    the Vita glue (libps2x_vita_raylib.a, libcelosia_update.a, ps2_vita_*.cpp)
  vitagl      libvitaGL.a, libvitashark.a, libSceShaccCgExt.a, libmathneon.a
  sdl2        libSDL2.a
  netlibs     libcurl, libssl, libcrypto, libzstd, libz, libpng (the updater's download and the splash)
  libc++      libstdc++ / libsupc++ / libc / libm / libgcc / libpthread / crt objects
  stubs       libSce*_stub*.a (the system modules' import stubs)
  strings     the merged string literals of every object (.rodata.*.str1.*: ld merges them into one input section)

A unity batch holds runner and override files together: its sections are split by name (a function named *_0x<hex> is a
generated body, anything else an override's). Per group: bytes kept per output section, the bytes the eboot compresses them
to (zlib level 9 of the group's own bytes, the way vita-make-fself -c compresses a segment: an estimate of the group's share),
and the relocations vita-elf-create turns into the eboot's .sce.rel (ABS32 / TARGET1 / TARGET2 / MOVW / MOVT at that group's
addresses). Also the discarded input sections per group (with --gc-sections) and the largest kept objects.
"""
import collections
import json
import re
import struct
import subprocess
import sys
import zlib

OUT_SECTIONS = ('.text', '.rodata', '.data', '.bss', '.ARM.extab', '.ARM.exidx', '.init_array', '.fini_array', '.init', '.fini')
GEN_NAME = re.compile(r'_Z\d+(\w+?_0x[0-9a-f]+)P')
PAD = re.compile(r'sotc_\w*elf_(room|pad)')
READELF = '/Users/flaviohenrique/vitasdk/bin/arm-vita-eabi-readelf'


def group_of(obj, sect=''):
    o = obj
    if re.search(r'\.str\d\.\d+$', sect):
        return 'strings'  # (ld merges every object's mergeable string literals into the first such input section: crt0.o's)
    if 'libps2_runtime.a' in o:
        return 'runtime'
    if 'libps2_iop.a' in o:
        return 'iop'
    if 'libps2x_vita_raylib.a' in o or 'libcelosia_update.a' in o or re.search(r'/ps2_vita_\w+\.cpp\.obj$', o):
        return 'platform'
    if re.search(r'lib(vitaGL|vitashark|SceShaccCgExt|mathneon)\.a', o):
        return 'vitagl'
    if 'libSDL2' in o:
        return 'sdl2'
    if re.search(r'lib(curl|ssl|crypto|zstd|z|png\d*)\.a', o):
        return 'netlibs'
    if re.search(r'libSce\w*_stub|lib\w+_stub(_weak)?\.a|libtaihen_stub', o):
        return 'stubs'
    if re.search(r'lib(stdc\+\+|supc\+\+|c|m|g|gcc|pthread|nosys|sysbase)\.a|crt\w*\.o|libgcc', o):
        return 'libc++'
    if 'ps2x_dead_generated' in o:
        return 'generated'
    if re.search(r'/overrides/decomp_lift(d\d+|alt)_\d+\.cpp\.obj$', o):
        return 'lifted'
    if re.search(r'/overrides/nb_\w+\.cpp\.obj$', o):
        return 'natives'
    if PAD.search(sect):
        return 'pads'
    if '/Unity/unity_' in o:
        return 'generated' if GEN_NAME.search(sect) else 'overrides'
    if '/overrides/' in o or 'main.cpp' in o:
        return 'overrides'
    return 'other'


def parse_map(path):
    """-> (kept: [(outsect, insect, addr, size, obj)], discarded: [(insect, size, obj)])"""
    kept, disc = [], []
    mode = None
    out = None
    pend = None
    line_re = re.compile(r'^ (\S+)\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(.+)$')
    cont_re = re.compile(r'^\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S.*)$')
    with open(path, errors='replace') as f:
        for raw in f:
            line = raw.rstrip('\n')
            if line.startswith('Discarded input sections'):
                mode = 'disc'
                continue
            if line.startswith('Memory Configuration'):
                mode = 'mem'
                continue
            if line.startswith('Linker script and memory map'):
                mode = 'map'
                continue
            if mode is None or mode == 'mem':
                continue
            if mode == 'map' and line and not line.startswith(' '):
                w = line.split()
                out = w[0] if w[0] in OUT_SECTIONS or w[0].startswith('.vitalink') else None
                if out is None and w[0].startswith('.'):
                    out = '#' + w[0]
                pend = None
                continue
            m = line_re.match(line)
            if m:
                name, addr, size, obj = m.group(1), int(m.group(2), 16), int(m.group(3), 16), m.group(4).strip()
                if mode == 'disc':
                    disc.append((name, size, obj))
                elif out and not out.startswith('#') and size and not obj.startswith('0x'):
                    kept.append((out, name, addr, size, obj))
                pend = None
                continue
            m2 = re.match(r'^ (\S+)$', line)
            if m2 and not line.startswith('  '):
                pend = m2.group(1)
                continue
            m3 = cont_re.match(line)
            if m3 and pend:
                addr, size, obj = int(m3.group(1), 16), int(m3.group(2), 16), m3.group(3).strip()
                if mode == 'disc':
                    disc.append((pend, size, obj))
                elif out and not out.startswith('#') and size:
                    kept.append((out, pend, addr, size, obj))
                pend = None
                continue
            pend = None
    return kept, disc


def elf_segments(elf):
    d = open(elf, 'rb').read()
    phoff, = struct.unpack_from('<I', d, 28)
    n, = struct.unpack_from('<H', d, 44)
    segs = []
    for i in range(n):
        t, off, va, pa, fs, ms, fl, al = struct.unpack_from('<8I', d, phoff + 32 * i)
        if t == 1:
            segs.append((va, off, fs))
    return d, segs


def bytes_at(d, segs, addr, size):
    for va, off, fs in segs:
        if va <= addr and addr + size <= va + fs:
            return d[off + addr - va: off + addr - va + size]
    return b''


def relocs(elf):
    """relocation target addresses of the kinds vita-elf-create keeps (absolute ones)"""
    keep = ('R_ARM_ABS32', 'R_ARM_TARGET1', 'R_ARM_TARGET2', 'R_ARM_THM_MOVW_ABS_NC', 'R_ARM_THM_MOVT_ABS', 'R_ARM_MOVW_ABS_NC', 'R_ARM_MOVT_ABS')
    p = subprocess.run([READELF, '-rW', elf], capture_output=True, text=True)
    out = []
    alloc = True
    for l in p.stdout.splitlines():
        if l.startswith('Relocation section'):
            alloc = '.debug' not in l  # (the debug sections' relocations never reach the eboot)
            continue
        w = l.split()
        if alloc and len(w) >= 3 and w[2] in keep:
            try:
                out.append(int(w[0], 16))
            except ValueError:
                pass
    return out


def main(argv):
    mp, elf = argv[1], argv[2]
    kept, disc = parse_map(mp)
    d, segs = elf_segments(elf)
    by = collections.defaultdict(lambda: collections.Counter())
    blobs = collections.defaultdict(list)
    objs = collections.Counter()
    spans = []
    for out, name, addr, size, obj in kept:
        g = group_of(obj, name)
        by[g][out] += size
        if out != '.bss':
            b = bytes_at(d, segs, addr, size)
            blobs[g].append(b)
        objs[(g, re.sub(r'.*/', '', obj))] += size if out != '.bss' else 0
        spans.append((addr, size, g))
    spans.sort()
    starts = [s[0] for s in spans]
    import bisect
    rel = collections.Counter()
    for a in relocs(elf):
        i = bisect.bisect_right(starts, a) - 1
        if i >= 0 and spans[i][0] <= a < spans[i][0] + spans[i][1]:
            rel[spans[i][2]] += 1
        else:
            rel['(none)'] += 1
    dis = collections.Counter()
    disn = collections.Counter()
    for name, size, obj in disc:
        if name.startswith('.text') or name.startswith('.rodata') or name.startswith('.data') or name.startswith('.ARM.ex'):
            g = group_of(obj, name)
            dis[g] += size
            disn[g] += 1
    groups = sorted(by, key=lambda g: -sum(v for k, v in by[g].items() if k != '.bss'))
    res = {'groups': {}, 'top_objects': []}
    tot = collections.Counter()
    print('%-10s %11s %10s %10s %10s %10s %11s %8s %11s %8s' % ('group', '.text', '.rodata', '.data', 'exidx+tab', '.bss', 'zlib9', 'relocs', 'discarded', 'dsects'))
    for g in groups:
        c = by[g]
        z = len(zlib.compress(b''.join(blobs[g]), 9))
        ex = c['.ARM.extab'] + c['.ARM.exidx']
        row = {'text': c['.text'] + c['.init'] + c['.fini'] + sum(v for k, v in c.items() if k.startswith('.vitalink')), 'rodata': c['.rodata'],
               'data': c['.data'] + c['.init_array'] + c['.fini_array'], 'exidx_extab': ex, 'bss': c['.bss'], 'zlib9': z, 'relocs': rel[g],
               'discarded_bytes': dis[g], 'discarded_sections': disn[g]}
        res['groups'][g] = row
        for k, v in row.items():
            tot[k] += v
        print('%-10s %11d %10d %10d %10d %10d %11d %8d %11d %8d' % (g, row['text'], row['rodata'], row['data'], ex, row['bss'], z, rel[g], dis[g], disn[g]))
    print('%-10s %11d %10d %10d %10d %10d %11d %8d %11d %8d' % ('total', tot['text'], tot['rodata'], tot['data'], tot['exidx_extab'], tot['bss'], tot['zlib9'], tot['relocs'], tot['discarded_bytes'], tot['discarded_sections']))
    if rel['(none)']:
        print('relocations outside any mapped input section:', rel['(none)'])
    print('\nlargest objects (file bytes):')
    for (g, o), s in objs.most_common(40):
        print('  %10d  %-9s %s' % (s, g, o))
        res['top_objects'].append([g, o, s])
    if '--json' in argv:
        json.dump(res, open(argv[argv.index('--json') + 1], 'w'), indent=1)


if __name__ == '__main__':
    main(sys.argv)
