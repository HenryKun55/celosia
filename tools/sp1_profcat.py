#!/usr/bin/env python3
"""sp1_profcat.py (round SP1, docs/sp1.md): tools/vita_profile.py's ranking (--top 3000) summed by kind of function, by its
own name only (not its callers): the script VM's machinery (the sub-thread switch, the pass, the frame end, the group walk, the
class getters), the generated layer's call marshalling (nb::slot::* wrappers, nb::tick), the libc copies, and the rest.

usage: sp1_profcat.py <ranking.txt> [--ms <mean game frame ms>] [--show <kind>]
"""
import re
import sys

KINDS = [
    ('vm:subthread', r'^decomp_subthread::|^host_co::|ps2HostCoSwitch'),
    ('vm:pass', r'^script_pass::'),
    ('vm:frameEnd', r'^script_frame::|^script_tail::'),
    ('vm:class', r'^script_class::|^nb::slot::GetScriptClass'),
    ('vm:group', r'^isys_core::for|^decomp_group::|^nb::slot::isysGroupFor'),
    ('vm:letters/delete', r'^isys_delete::'),
    ('vm:callGuest', r'^sotc_decomp::(finishGuestCall|callGuestSlow|callRecompiled)'),
    ('slot:getters', r'^nb::slot::(GetLayoutClass|GetCharacterClass|GetGeometryPointer|GetSCR|isysGetThisSubThread)'),
    ('slot:other', r'^nb::slot::'),
    ('nb:tick', r'^nb::tick'),
    ('libc', r'^(memcpy|memset|memcmp|memmove|sceClib|__aeabi|\.udivsi3)'),
]


def main():
    path = sys.argv[1]
    ms = float(sys.argv[sys.argv.index('--ms') + 1]) if '--ms' in sys.argv else None
    show = sys.argv[sys.argv.index('--show') + 1] if '--show' in sys.argv else None
    tot = {}
    rows = []
    for line in open(path, errors='replace'):
        m = re.match(r'\s+([0-9.]+)%\s+(.*?)\s{2}\(', line)
        if not m:
            continue
        pct, name = float(m.group(1)), m.group(2)
        kind = 'other'
        for k, rx in KINDS:
            if re.search(rx, name):
                kind = k
                break
        tot[kind] = tot.get(kind, 0.0) + pct
        rows.append((kind, pct, name))
    for k, _ in KINDS + [('other', '')]:
        v = tot.get(k, 0.0)
        print('%-20s %6.2f%%%s' % (k, v, ('  %.2f ms' % (v * ms / 100.0)) if ms else ''))
    vm = sum(v for k, v in tot.items() if k.startswith('vm:'))
    print('%-20s %6.2f%%%s' % ('vm total', vm, ('  %.2f ms' % (vm * ms / 100.0)) if ms else ''))
    if show:
        for k, p, n in rows:
            if k == show:
                print('  %5.2f%%  %s' % (p, n[:120]))


if __name__ == '__main__':
    main()
