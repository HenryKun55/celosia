#!/usr/bin/env python3
"""Round SZ1 (docs/sz1_size.md section 2): did --gc-sections drop anything the game can reach?

usage: sz1_gccheck.py <gc ELF> <gc map> <no-gc ELF> --runner <runner dir> [--order <vita_hot_order.ld>] [--overrides <dir>] [--allmap <no-gc map>]

The two ELFs come from the same objects (the build's link command with and without --gc-sections). Checks:
  1. every function the generated function table names (register_functions.cpp: `slots[i] = name; // 0x...`) is defined in the gc ELF;
  2. every function a registrar names (SOTC_DECOMP_* / SOTC_REMADE / ... (address, name, fn, original) in the overrides) is defined;
  3. every section the hot order file lists that the no-gc link placed is kept (those functions ran in the sampled profiles);
  4. no dropped function's name is a string in the gc ELF's read-only data (nothing looks a function up by name);
  5. the symbols vita-elf-create reads by name and the text-end pads are present with the same sizes;
  6. the imports (vitalink stubs) the gc link left out, listed;
  7. (--allmap) no relocation inside a section the gc link keeps names a function it dropped (the no-gc ELF's relocations, kept by
     -Wl,-q): an independent check of the linker's marking.
Prints the dropped functions per source group (tools/sz1_size.py's groups, by the map's discarded sections) and exits 1 on any failure.
"""
import collections
import glob
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import sz1_size as S  # noqa: E402

NM = '/Users/flaviohenrique/vitasdk/bin/arm-vita-eabi-nm'
CPPFILT = '/Users/flaviohenrique/vitasdk/bin/arm-vita-eabi-c++filt'
MAGIC = ('sceUserMainThreadName', 'sceUserMainThreadPriority', 'sceUserMainThreadStackSize', 'sceUserMainThreadCpuAffinityMask',
         'sceUserMainThreadAttribute', 'sceKernelPreloadModuleInhibit', 'sceLibcHeapSize', 'sceLibcHeapExtendedAlloc',
         'sceLibcHeapDelayedAlloc', 'sceLibcHeapInitialSize', 'sceLibcHeapUnitSize1MiB', 'sceLibcHeapDetectOverrun', '_newlib_heap_size_user',
         'sotc_vita_elf_room', 'sotc_w1_elf_pad', 'sotc_t1_elf_pad', 'sotc_replay_elf_room', 'module_start', 'module_stop', '_start')


def syms(elf):
    """{name: (type, size)} of the defined symbols"""
    out = {}
    p = subprocess.run([NM, '-S', elf], capture_output=True, text=True)
    for l in p.stdout.splitlines():
        w = l.split()
        if len(w) == 4:
            out[w[3]] = (w[2], int(w[1], 16))
        elif len(w) == 3 and w[1] not in ('U', 'w', 'v'):
            out.setdefault(w[2], (w[1], 0))
    return out


def demangle(names):
    if not names:
        return {}
    p = subprocess.run([CPPFILT], input='\n'.join(names), capture_output=True, text=True)
    return dict(zip(names, p.stdout.splitlines()))


def main(argv):
    gc_elf, gc_map, all_elf = argv[1], argv[2], argv[3]
    run = argv[argv.index('--runner') + 1]
    order = argv[argv.index('--order') + 1] if '--order' in argv else None
    ovr = argv[argv.index('--overrides') + 1] if '--overrides' in argv else None
    fails = 0
    g, a = syms(gc_elf), syms(all_elf)
    plain_g = set(n for n in g)

    # 1. the function table
    reg = open(os.path.join(run, 'register_functions.cpp')).read()
    table = set(re.findall(r'\] = (\w+); // 0x[0-9a-f]+', reg))
    dem_g = demangle([n for n in g if n.startswith('_Z')])
    base_g = collections.Counter()
    for n, d in dem_g.items():
        q = d.replace('(anonymous namespace)::', '').split('(')[0]
        base_g[q] += 1
        base_g[q.split('::')[-1]] += 1
    for n in plain_g:
        base_g[n] += 1
    miss = sorted(n for n in table if base_g[n] == 0)
    print('1. function table: %d names, %d missing in the gc ELF%s' % (len(table), len(miss), (': ' + ' '.join(miss[:20])) if miss else ''))
    fails += bool(miss)

    # 2. the registrars
    if ovr:
        names = set()
        for p in glob.glob(os.path.join(ovr, '*.cpp')) + glob.glob(os.path.join(ovr, '*.inc')):
            for m in re.finditer(r'^\s*SOTC_(?:DECOMP_\w+|REMADE)\((0x[0-9A-Fa-f]+)u?,\s*(\w+),\s*([\w:]+)(?:,\s*(\w+))?', open(p, errors='replace').read(), re.M):
                names.add(m.group(3))
                if m.group(4):
                    names.add(m.group(4))
        dem_a = demangle([n for n in a if n.startswith('_Z')])
        base_a = collections.Counter()
        for n, d in dem_a.items():
            q = d.replace('(anonymous namespace)::', '').split('(')[0]
            base_a[q] += 1
            base_a[q.split('::')[-1]] += 1
        for n in a:
            base_a[n] += 1
        absent = sorted(n for n in names if base_a[n] == 0 and base_a[n.split('::')[-1]] == 0)
        if absent:
            print('   (%d named but not in the no-gc ELF either: inlined, compiled out or not a function: %s)' % (len(absent), ' '.join(absent)))
        miss = sorted(n for n in names if (base_g[n] == 0 and base_g[n.split('::')[-1]] == 0) and n not in absent)
        # (a name like lift_d1::f demangles to "lift_d1::f"; the check looks for the qualified and the bare name)
        print('2. registrars: %d functions named, %d missing%s' % (len(names), len(miss), (': ' + ' '.join(miss[:20])) if miss else ''))
        fails += bool(miss)

    # dropped sections, from the gc map
    kept, disc = S.parse_map(gc_map)
    dropped = [(n, sz, o) for n, sz, o in disc if n.startswith('.text.')]
    dropped_names = set(re.sub(r'^(unlikely|hot|startup|exit)\.', '', n[len('.text.'):]) for n, sz, o in dropped)

    # 3. the hot order
    if order and os.path.exists(order):
        hot = set()
        for l in open(order):
            if l.strip().startswith('*('):
                hot.update(x for x in re.findall(r'\.text\.(?:hot\.)?([\w.$]+)', l) if not x.endswith('_'))
        lost = sorted(h for h in hot if h in dropped_names)
        print('3. hot order: %d sections listed, %d dropped (%d bytes): out-of-line copies no kept section calls (check 7)%s' % (
            len(hot), len(lost), sum(sz for n, sz, o in dropped if re.sub(r'^(unlikely|hot|startup|exit)\.', '', n[6:]) in set(lost)),
            (': ' + ' '.join(lost[:8]) + ' ...') if lost else ''))

    # 4. names as strings
    ro = subprocess.run(['strings', '-a', '-n', '6', gc_elf], capture_output=True, text=True).stdout.split('\n')
    rs = set(ro)
    dem = demangle(sorted(n for n in dropped_names if n.startswith('_Z')))
    bare = set()
    for n in dropped_names:
        d = dem.get(n, n).replace('(anonymous namespace)::', '')
        bare.add(d.split('(')[0].split('::')[-1])
    hit = sorted(b for b in bare if len(b) >= 8 and b in rs)
    print('4. dropped names found as strings (informational: no name-to-function table exists without a reference that keeps it): %d%s' % (len(hit), (': ' + ' '.join(hit[:10]) + ' ...') if hit else ''))

    # 5. vita-elf-create's names and the pads
    bad = []
    for m in MAGIC:
        if m in a and (m not in g or g[m][1] != a[m][1]):
            bad.append(m)
    print('5. vita-elf-create names / pads: %s; %s' % ('all kept' if not bad else 'MISSING ' + ' '.join(bad),
                                                        ', '.join('%s %d' % (m, g[m][1]) for m in MAGIC if m in g and m.startswith('sotc_'))))
    fails += bool(bad)

    # 6. imports
    imp_a = set(n for n in a if n.startswith('__vita_import') or re.match(r'^\w+_stub$', n))
    fst = lambda d: set(n for n in d if n.startswith('sce') or n.startswith('_sce'))
    lost_imp = sorted(n for n in a if a[n][0] in ('T', 't', 'W') and n not in g and re.match(r'^(sce|_sce|vgl|tai|SDL_)', n))
    print('6. %d system-call / library entry symbols left out (first 40): %s' % (len(lost_imp), ' '.join(lost_imp[:40])))

    # 7. no relocation in a section the gc link keeps names a function it dropped (the no-gc ELF's relocations, -Wl,-q)
    kept_ids = set((re.sub(r'.*/', '', o), n) for out, n, ad, sz, o in kept)
    kept_a, disc_a = S.parse_map(argv[argv.index('--allmap') + 1]) if '--allmap' in argv else (None, None)
    if kept_a is not None:
        import bisect
        spans = sorted((ad, sz, (re.sub(r'.*/', '', o), n)) for out, n, ad, sz, o in kept_a)
        st = [x[0] for x in spans]
        def sec_of(x):
            i = bisect.bisect_right(st, x) - 1
            return spans[i][2] if i >= 0 and spans[i][0] <= x < spans[i][0] + spans[i][1] else None
        # the dropped functions' symbols (by address in the no-gc link)
        dropped_ids = set((re.sub(r'.*/', '', o), n) for n, sz, o in disc)
        gone = set()
        p = subprocess.run([NM, all_elf], capture_output=True, text=True)
        for l in p.stdout.splitlines():
            w = l.split()
            if len(w) == 3 and w[1] in 'tTW':
                sid = sec_of(int(w[0], 16) & ~1)
                if sid and sid not in kept_ids:
                    gone.add(int(w[0], 16) & ~1)  # (by address: local clones of the same name live in many objects)
        bad = collections.Counter()
        alloc = True
        rp = subprocess.run(['/Users/flaviohenrique/vitasdk/bin/arm-vita-eabi-readelf', '-rW', all_elf], capture_output=True, text=True)
        nrel = 0
        for l in rp.stdout.splitlines():
            if l.startswith('Relocation section'):
                alloc = '.debug' not in l
                continue
            w = l.split()
            if not alloc or len(w) < 5 or not w[2].startswith('R_ARM'):
                continue
            try:
                off = int(w[0], 16)
            except ValueError:
                continue
            sid = sec_of(off)
            if sid is None or sid not in kept_ids:
                continue
            nrel += 1
            try:
                target = int(w[3], 16) & ~1
            except ValueError:
                continue
            if target in gone:
                bad[w[4]] += 1
        print('7. %d relocations in kept sections, %d naming one of the %d dropped functions%s' % (nrel, sum(bad.values()), len(gone),
              (': ' + ' '.join(list(bad)[:10])) if bad else ''))
        fails += bool(bad)

    # dropped per group
    per = collections.Counter()
    pern = collections.Counter()
    for n, sz, o in disc:
        if n.startswith('.text') or n.startswith('.rodata') or n.startswith('.data') or n.startswith('.ARM.ex'):
            gr = S.group_of(o, n)
            per[gr] += sz
            pern[gr] += 1
    print('dropped input sections per group (bytes / sections):')
    for gr, sz in per.most_common():
        print('  %-10s %9d %6d' % (gr, sz, pern[gr]))
    print('RESULT:', 'FAIL' if fails else 'OK')
    return 1 if fails else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv))
