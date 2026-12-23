#!/usr/bin/env python3
"""ldmap.py <hot_order.ld> <elf> [--write] (round NB37): rename vita_hot_order.ld entries of deleted files to the new host functions.

Each entry whose demangled name (namespace::function, no arguments) is a key of MAP becomes the new function's section, with the
mangled name read from the ELF's symbols (arm-vita-eabi-nm + c++filt). A value of None drops the entry (D1 / D3 cores, Sw
dispatchers that no longer exist). Several old entries naming one new function: the first (hottest) keeps its place, the rest go.
A new function with no symbol in the ELF (inlined) drops the entry; the script prints those. Without --write it only reports.
"""
import os, re, subprocess, sys

MAP = {
    # decomp_hot46j.cpp -> geo_kick.cpp
    'decomp_hot46j::kick': 'geo_kick::kick',
    'decomp_hot46j::Kick::call': 'geo_kick::Kick::call',
    'decomp_hot46j::caseObject': 'geo_kick::caseObject',
    'decomp_hot46j::caseObjectAttach': 'geo_kick::caseObjectAttach',
    'decomp_hot46j::caseEnv': 'geo_kick::caseEnv',
    'decomp_hot46j::caseParticleKick': 'geo_kick::caseParticleKick',
    # decomp_hot44d.cpp -> node_hpb.cpp, node_quat_pos.cpp, script_pass.cpp
    'decomp_hot44d::scriptPass': 'script_pass::pass',
    'decomp_hot44d::nodeQuatPos': 'node_quat_pos::get',
    'decomp_hot44d::nodeQuatPosD3': 'node_quat_pos::get',
    'decomp_hot44d::nodeQuatPosSw': 'node_quat_pos::get',
    'decomp_hot44d::d3h::nodeQuatPosD3Core': 'node_quat_pos::core',
    'decomp_hot44d::nodeQuatPosD3Path': 'node_quat_pos::corePath',
    'decomp_hot44d::nodeQuatPosD3Ready': 'node_quat_pos::coreReady',
    'decomp_hot44d::d3h::nodeQuatPosD3Plan': None,
    'decomp_hot44d::setNodeHPB': 'node_hpb::hpb',
    'decomp_hot44d::setNodeHPBD3': 'node_hpb::hpb',
    'decomp_hot44d::setNodeHPBD1': 'node_hpb::hpb',
    'decomp_hot44d::setNodeHPBSw': 'node_hpb::hpb',
    'decomp_hot44d::setNodeHPBIllegal': 'node_hpb::hpbIllegal',
    'decomp_hot44d::setNodeHPBIllegalD3': 'node_hpb::hpbIllegal',
    'decomp_hot44d::setNodeHPBIllegalD1': 'node_hpb::hpbIllegal',
    'decomp_hot44d::setNodeHPBIllegalSw': 'node_hpb::hpbIllegal',
    'decomp_hot44d::d3h::setNodeHPBD3Core': None,
    'decomp_hot44d::d3h::setNodeHPBIllegalD3Core': None,
    'decomp_hot44d::d1h::quatMulAtD1': None,
    'decomp_hot44d::d1h::conjugateD1': None,
    'decomp_hot44d::d1h::normaliseD1': None,
    # decomp_scriptvm3.cpp -> script_tail.cpp, script_class.cpp, script_ctrl.cpp
    'decomp_scriptvm3::lwsOrient': 'script_tail::lwsOrient',
    'decomp_scriptvm3::lwsDemo': 'script_tail::lwsDemo',
    'decomp_scriptvm3::charaGeometry': 'script_tail::charaGeometry',
    'decomp_scriptvm3::objectAnimation': 'script_tail::objectAnimation',
    'decomp_scriptvm3::charaTail': 'script_tail::charaTail',
    'decomp_scriptvm3::getScriptClass': 'script_class::scriptClass',
    'decomp_scriptvm3::scriptCharaSw': 'script_class::charaClass',
    'decomp_scriptvm3::getScriptCharacterClass': 'script_class::charaClass',
    'decomp_scriptvm3::scriptCharaD3': 'script_class::charaClass',
    'decomp_scriptvm3::getScriptLayoutClass': 'script_class::layoutClass',
    'decomp_scriptvm3::execScriptLayoutObj': 'script_class::layoutObj',
    'decomp_scriptvm3::checkLetter': 'script_class::checkLetter',
    'decomp_scriptvm3::thisSubThreadSw': 'script_class::thisSubThread',
    'decomp_scriptvm3::getThisSubThread': 'script_class::thisSubThread',
    'decomp_scriptvm3::thisSubThreadD3': 'script_class::thisSubThread',
    'decomp_scriptvm3::setScriptCtrlStatus': 'script_ctrl::status<true>',
    'decomp_scriptvm3::resetScriptCtrlStatus': 'script_ctrl::status<false>',
    'decomp_scriptvm3::resetAllScriptCtrlStatus': 'script_ctrl::resetAll',
    'decomp_scriptvm3::checkScriptControlDef': 'script_ctrl::controlDef',
    'decomp_scriptvm3::d3ScriptCharaCore': None,
    'decomp_scriptvm3::d3ThisSubThreadCore': None,
}
EXTRA = os.environ.get('LDMAP_EXTRA')  # a python file with more MAP entries (quat / skeleton), if those were kept
if EXTRA:
    exec(open(EXTRA).read())
GONE = re.compile(os.environ.get('LDMAP_GONE', r'_ZN(13decomp_hot44d|13decomp_hot46j|16decomp_scriptvm3)'))
SDK = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm')


def demangle(names):
    out = subprocess.run(['c++filt'], input='\n'.join(names), capture_output=True, text=True).stdout.split('\n')
    return dict(zip(names, out))


def base(dem):
    """namespace::function (template arguments kept, return type, arguments and cv dropped)"""
    d = dem
    depth, cut = 0, None
    for i, ch in enumerate(d):  # the argument list: the last top-level '(' ... ')'
        if ch == '<':
            depth += 1
        elif ch == '>':
            depth -= 1
        elif ch == '(' and depth == 0:
            cut = i
            break
    if cut is not None:
        d = d[:cut]
    depth = 0
    for i in range(len(d) - 1, -1, -1):  # the return type of a template function: the last top-level space
        ch = d[i]
        if ch == '>':
            depth += 1
        elif ch == '<':
            depth -= 1
        elif ch == ' ' and depth == 0:
            return d[i + 1:]
    return d


def main():
    ld, elf = sys.argv[1], sys.argv[2]
    write = '--write' in sys.argv
    syms = [l.split()[-1] for l in subprocess.run([SDK, elf], capture_output=True, text=True).stdout.splitlines() if l.split()]
    syms = [s for s in set(syms) if s.startswith('_Z')]
    by = {}
    for m, d in demangle(syms).items():
        by.setdefault(base(d), set()).add(m)
    lines = open(ld).read().split('\n')
    out, used, nfound, renamed, dropped = [], set(), [], 0, 0
    pat = re.compile(r'\.text\.(_Z\S+)')
    for l in lines:
        mm = pat.search(l)
        if not mm or not GONE.search(mm.group(1)):
            out.append(l)
            continue
        old = base(demangle([mm.group(1)])[mm.group(1)])
        if old not in MAP:
            print('UNMAPPED (dropped):', old)
            dropped += 1
            continue
        new = MAP[old]
        if new is None or new in used:
            dropped += 1
            continue
        c = sorted(by.get(new, ()))
        if len(c) != 1:
            print(('NO SYMBOL' if not c else 'AMBIGUOUS %s' % c), new, '(from %s, dropped)' % old)
            nfound.append(new)
            dropped += 1
            continue
        used.add(new)
        s = c[0]
        out.append('  *(.text.%s .text.hot.%s)' % (s, s))
        renamed += 1
        print('%s -> %s  %s' % (old, new, s))
    print('renamed %d, dropped %d, lines %d -> %d' % (renamed, dropped, len(lines), len(out)))
    if write:
        open(ld, 'w').write('\n'.join(out))


main()
