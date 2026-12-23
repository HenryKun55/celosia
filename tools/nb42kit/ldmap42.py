#!/usr/bin/env python3
"""ldmap42.py <hot_order.ld> <elf> [--write] (round NB42, ldmap41.py with NB42's MAP; from tools/nb39kit/ldmap.py): every vita_hot_order.ld entry whose
mangled name is not a symbol of the ELF (arm-vita-eabi-nm) is stale. A stale entry whose demangled base name
(namespace::function) is a key of MAP becomes the new function's section (the mangled name read from the ELF); the first old
entry naming a new function keeps its place, the rest go; a value of None, an unmapped name or a new function with no symbol
(inlined) drops the entry. KEEP: stale entries kept as they are (decomp_light::lightPassSw, by the coordinator's order).
Without --write it only reports.
"""
import os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ldmap import demangle, SDK  # noqa: E402
from ldmap import base as _base  # noqa: E402


def base(d):
    """ldmap.base, with a leading '(anonymous namespace)::' taken off first (ldmap.base cuts at its '(' and returns '')"""
    while d.startswith('(anonymous namespace)::'):
        d = d[len('(anonymous namespace)::'):]
    return _base(d)

KEEP = {'decomp_light::lightPassSw'}
MAP = {  # NB42: the round's deleted files -> their host C++ (unlisted stale names drop; anonymous-namespace names by their bare name)
    # fork B (B1-B4, the ctrldef rename)
    'decomp_padhist::flush': 'pad_history::flush',
    'decomp_padhist::flushD3': 'pad_history::flush',
    'decomp_texanim::texAnim': 'tex_anim::entry',
    'decomp_texanim::texAnimFast': 'tex_anim::entry',
    'decomp_texanim::texAnimExact': 'tex_anim::entry',
    'decomp_hot47b::lifeBarLayout': 'life_bar_layout::entry',
    'kbGetStatusBody': 'keyboard_status::status',
    'usbdevFrameInitSw': 'keyboard_status::usbdevFrameInit',
    'decomp_ctrldef::d3c::condD3Core': 'ctrl_cond::condD3Core',
    'decomp_ctrldef::condD3Ready': 'ctrl_cond::condD3Ready',
    # fork A (A1-A13)
    'decomp_chara::charaLinksSw': 'chara_links::entry',
    'decomp_chara::charaLinksT<true>': 'chara_links::walk',
    'decomp_chara::charaLinksD3': 'chara_links::scan',
    'decomp_chara::findRecord': 'chara_links::findRecord',
    'decomp_heap120::allocCore': 'heap_alloc::alloc<host_kit::Block>',
    'decomp_heap120::allocFn': 'heap_alloc::alloc<heap_alloc::Slow>',
    'decomp_heap120::allocSw': 'heap_alloc::alloc',
    'decomp_heap120::insertFn': 'heap_alloc::insert',
    'decomp_heap120::insertSw': 'heap_alloc::insert',
    'decomp_heap120::d3InsertFreeCore': 'heap_alloc::insertFree<host_kit::Block>',
    'decomp_hot44g::gsReg': 'gs_reg::gsReg',
    'decomp_hot44g::gsRegSw': 'gs_reg::gsReg',
    'decomp_lifebar::ringState': 'lifebar_ring::ringState',
    'decomp_skinfinder::corners': 'decomp_skinfinder::corners',
    'decomp_skinfinder::cornersSw': 'decomp_skinfinder::cornersSw',
    'decomp_skinfinder::cornersCore': 'skin_corners::corners',
    'decomp_skinfinder::d1Entry': 'skin_corners::entry',
    'decomp_skinfinder::d1VertexIn': 'skin_corners::vertexIn',
    'decomp_time::mktime': 'mk_time::mktime',
    'decomp_time::validateStructure': 'mk_time::validateStructure',
    'decomp_texsearch::texSearchCore': 'tex_search::search',
    'decomp_texsearch::texSearchMopByNameD1': 'tex_search::search',
    'decomp_texsearch::texSearchMopByNameSw': 'tex_search::search',
    'dpadd': 'soft_float::dpadd',
    'dpcmp': 'soft_float::dpcmp',
    'dpdiv': 'soft_float::dpdiv',
    'dpmul': 'soft_float::dpmul',
    'dpsub': 'soft_float::dpsub',
    'floatdisf': 'soft_float::floatdisf',
    'litodp': 'soft_float::litodp',
    'litodpBits': 'soft_float::litodpBits',
    # fork C (C1-C6)
    'decomp_texreset::resetSw': 'tex_transfers::entry',
    'decomp_texreset::resetD1': 'tex_transfers::entry',
    'decomp_texreset::reset': 'tex_transfers::entry',
    'decomp_texreset::resetFast': 'tex_transfers::entry',
    'decomp_texreset::resetCore': 'tex_transfers::entry',
    'decomp_texreset::handOff': 'tex_transfers::handOff',
    'rest81::rootDynamics': 'root_dyn_step::run',
    'pose82::clothMeshA9<true>': 'pose82::clothMesh',
    'pose82::clothMeshA9<false>': 'pose82::clothMesh',
    'pose82::pose': 'pose82::pose',
    'pose82::topology': 'pose82::topology',
    'decomp_cloth::cloth': 'cloth_mesh::entry',
    'decomp_mcfat::countFree': 'mc_fat::countFree',
    # None: rest81's other names, decomp_collcensus, decomp_readcensus, pose82's account / after / logOn / nowUs / rootQuat,
    # decomp_motion, decomp_w3, decomp_motionframe, decomp_sortlist, decomp_pointsort, decomp_geodisp (unlisted, so dropped)
}


def main():
    ld, elf = sys.argv[1], sys.argv[2]
    write = '--write' in sys.argv
    syms = [l.split()[-1] for l in subprocess.run([SDK, elf], capture_output=True, text=True).stdout.splitlines() if l.split()]
    have = set(syms)
    syms = [s for s in have if s.startswith('_Z')]
    by = {}
    for m, d in demangle(syms).items():
        by.setdefault(base(d), set()).add(m)
    lines = open(ld).read().split('\n')
    pat = re.compile(r'\.text\.(_Z\S+)')
    stale = [mm.group(1) for l in lines for mm in [pat.search(l)] if mm and mm.group(1) not in have]
    dem = demangle(stale) if stale else {}
    out, used, renamed, dropped, kept = [], set(), 0, 0, 0
    for n, l in enumerate(lines, 1):
        mm = pat.search(l)
        if not mm or mm.group(1) in have:
            out.append(l)
            continue
        old = base(dem[mm.group(1)])
        if old in KEEP:
            out.append(l)
            kept += 1
            print('%d KEPT %s' % (n, old))
            continue
        new = MAP.get(old)
        if new is None:
            print('%d DROPPED (unmapped or gone) %s' % (n, old))
            dropped += 1
            continue
        if new in used:
            print('%d DROPPED (%s already placed) %s' % (n, new, old))
            dropped += 1
            continue
        c = sorted(by.get(new, ()))
        if len(c) > 1 and len([x for x in c if x.startswith('_ZN')]) == 1:
            c = [x for x in c if x.startswith('_ZN')]
        if len(c) != 1:
            print('%d %s %s (from %s, dropped)' % (n, 'NO SYMBOL' if not c else 'AMBIGUOUS %s' % c, new, old))
            dropped += 1
            continue
        used.add(new)
        out.append('  *(.text.%s .text.hot.%s)' % (c[0], c[0]))
        renamed += 1
        print('%d %s -> %s  %s' % (n, old, new, c[0]))
    print('stale %d: renamed %d, dropped %d, kept %d; lines %d -> %d' % (len(stale), renamed, dropped, kept, len(lines), len(out)))
    if write:
        open(ld, 'w').write('\n'.join(out))


if __name__ == '__main__':
    main()
