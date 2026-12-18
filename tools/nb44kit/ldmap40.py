#!/usr/bin/env python3
"""ldmap40.py <hot_order.ld> <elf> [--write] (round NB40, ldmap39.py with NB40's MAP; from tools/nb39kit/ldmap.py): every vita_hot_order.ld entry whose
mangled name is not a symbol of the ELF (arm-vita-eabi-nm) is stale. A stale entry whose demangled base name
(namespace::function) is a key of MAP becomes the new function's section (the mangled name read from the ELF); the first old
entry naming a new function keeps its place, the rest go; a value of None, an unmapped name or a new function with no symbol
(inlined) drops the entry. KEEP: stale entries kept as they are (decomp_light::lightPassSw, by the coordinator's order).
Without --write it only reports.
"""
import os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ldmap import demangle, base, SDK  # noqa: E402

KEEP = {'decomp_light::lightPassSw'}
MAP = {  # NB40: the round's deleted files -> their host C++ (unlisted stale names drop)
    'decomp_hot47j::areaExist': 'stage_leaves::areaExist',
    'decomp_hot47j::areaExistSw': 'stage_leaves::areaExist',
    'decomp_hot47j::areaExistD2Core': 'stage_leaves::areaExist',
    'decomp_hot47j::groundProbe': 'stage_leaves::groundProbe',
    'decomp_hot47j::interpValue': 'stage_leaves::interpValue',
    'decomp_hot47j::interpValueSw': 'stage_leaves::interpValue',
    'decomp_hot47j::skeletonFocusNode': 'stage_leaves::skeletonFocus',
    'decomp_hot47j::skeletonFocusNodeSw': 'stage_leaves::skeletonFocus',
    'decomp_scriptvm4::animalScript': 'animal_script::body',
    'decomp_hot43b::motionStep': 'motion_step::step',
    'decomp_hot43b::calcLightLayoutObj': 'light_layout::calcLight',
    'decomp_hot43b::calcLightLayoutObjD1': 'light_layout::calcLight',
    'decomp_hot43b::calcLightLayoutObjSw': 'light_layout::calcLight',
    'decomp_hot43b::colMan83': 'light_layout::colMan',
    'decomp_hot43b::walk83light::envSignature': 'light_layout::cache::envSignature',
    'char122::quat::asin': 'math_leaves::asinF',
    'decomp_hot46b::Step::controlDefinitions': 'horse_step::Step::controlDefinitions',
    'decomp_hot46b::Step::groundKind': 'horse_step::Step::groundKind',
    'decomp_hot46b::Step::latchesAndTimers': 'horse_step::Step::latchesAndTimers',
    'decomp_hot46b::Step::probes': 'horse_step::Step::probes',
    'decomp_hot46b::Step::rider': 'horse_step::Step::rider',
    'decomp_hot46b::Step::global': 'horse_step::Step::run',
    'decomp_ctrlwalk::walk': 'ctrl_walk::walk',
    'decomp_ctrlwalk::walkD3': 'ctrl_walk::walk',
    'decomp_hot43d::animalStep': 'animal_step::animalStep',
    'decomp_aiparam::aiParam': 'ai_param::entry',
    'decomp_aiparam::aiParamCore': 'ai_param::entry',
    'decomp_aiparam::aiParamD1': 'ai_param::entry',
    'decomp_aiparam::aiParamSw': 'ai_param::entry',
    'decomp_ambient::getAmbientColorC': 'ambient_color::entry',
    'decomp_ambient::getAmbientColorCD1': 'ambient_color::entry',
    'decomp_ambient::getAmbientColorCSw': 'ambient_color::entry',
    'decomp_ambient::impl': 'ambient_color::entry',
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
