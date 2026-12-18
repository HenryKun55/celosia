#!/usr/bin/env python3
"""ldmap43.py <hot_order.ld> <elf> [--write] (round NB43, ldmap42.py with NB43's MAP; from tools/nb39kit/ldmap.py): every vita_hot_order.ld entry whose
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
MAP = {  # NB43: the round's deleted files -> their host C++ (unlisted stale names drop; anonymous-namespace names by their bare name)
    # A1: dc1_motion.cpp -> motion_nodes.cpp (namespace dc1mot kept)
    'dc1mot::baseQuatD1': 'dc1mot::baseQuat',
    'dc1mot::baseQuaternion': 'dc1mot::baseQuat',
    'dc1mot::basePosD1': 'dc1mot::basePos',
    'dc1mot::basePos': 'dc1mot::basePos',
    'dc1mot::optionNodeId': 'dc1mot::optionNodeId',
    'dc1mot::blendLast': 'dc1mot::blendLast',
    'dc1mot::decodeLinks': 'dc1mot::decodeLinks',
    'dc1mot::entryVersion': 'dc1mot::entryVersion',
    'dc1mot::entryPhysicalId': 'dc1mot::entryPhysicalId',
    'dc1mot::entryBlendLast': 'dc1mot::entryBlendLast',
    'dc1mot::entryNbOptionNodes': 'dc1mot::entryNbOptionNodes',
    'dc1mot::entryOptionNodeId': 'dc1mot::entryOptionNodeId',
    'dc1mot::entryBasePosD1': 'dc1mot::entryBasePos',
    'dc1mot::entryBasePosSw': 'dc1mot::entryBasePos',
    'dc1mot::entryBaseQuatD1': 'dc1mot::entryBaseQuat',
    'dc1mot::entryBaseQuatSw': 'dc1mot::entryBaseQuat',
    'dc1mot::entrySubGeometriesD1': 'dc1mot::entrySubGeometries',
    'dc1mot::entrySubGeometriesSw': 'dc1mot::entrySubGeometries',
    'dc1mot::optionNodesCall': 'dc1mot::optionNodesCall',
    'dc1mot::baseCall': 'dc1mot::baseCall',
    'dc1mot::links': 'dc1mot::decodeLinks',
    # B1: decomp_modelclip.cpp -> model_clip.cpp
    'decomp_modelclip::modelClipD1': 'model_clip::clipPoint',
    'decomp_modelclip::modelClipSw': 'model_clip::clipPoint',
    'decomp_modelclip::modelClipCore': 'model_clip::clipPoint',
    'decomp_modelclip::modelClipFast': 'model_clip::clipPoint',
    'decomp_modelclip::modelClip': 'model_clip::clipPoint',
    # B3: decomp_leaves.cpp -> display_leaves.cpp (namespace decomp_leaves kept)
    'decomp_leaves::camParamCopyD3': 'decomp_leaves::cameraParamCopy',
    'decomp_leaves::d3CamParamCopyCore': 'decomp_leaves::cameraParamCopy',
    'decomp_leaves::cameraParamCopy': 'decomp_leaves::cameraParamCopy',
    'decomp_leaves::floorSw': 'decomp_leaves::floorF',
    'decomp_leaves::floorF': 'decomp_leaves::floorF',
    'decomp_leaves::sprite': 'decomp_leaves::sprite',
    'decomp_leaves::ftoi4': 'decomp_leaves::ftoi4',
    'decomp_leaves::gluCameraContext': 'decomp_leaves::gluCameraContext',
    'decomp_leaves::curCameraContext': 'decomp_leaves::curCameraContext',
    'decomp_leaves::pushLayer': 'decomp_leaves::pushLayer',
    'decomp_leaves::popLayer': 'decomp_leaves::popLayer',
    'decomp_leaves::strCmp': 'decomp_leaves::strCmp',
    # C1: decomp_ctrlturn.cpp -> ctrl_turn.cpp (St's helpers drop)
    'decomp_ctrlturn::ctrlTurn': 'ctrl_turn::ctrlTurn',
    'decomp_ctrlturn::ctrlTurnBody': 'ctrl_turn::ctrlTurn',
    # C2: nodeinterp_core.h / nodeinterp_exact.h / decomp_nodeinterp.cpp -> node_interp.cpp
    'nodeinterp_core::run': 'node_interp::calcNodeInterp',
    'nodeinterp_exact::run': 'node_interp::calcNodeInterp',
    'decomp_nodeinterp::calcNodeInterp': 'node_interp::calcNodeInterp',
    'decomp_nodeinterp::calcNodeInterpSw': 'node_interp::calcNodeInterp',
    # D1: decomp_layoutsimple.cpp -> layout_simple.cpp (mul / inverseRigid drop)
    'decomp_layoutsimple::d3SimpleCore': 'layout_simple::update',
    'decomp_layoutsimple::updateSimple': 'layout_simple::update',
    'decomp_layoutsimple::updateSimpleD3': 'layout_simple::update',
    'decomp_layoutsimple::updateSimpleSw': 'layout_simple::update',
    # D2: decomp_layout.cpp -> layout_geometry.cpp
    'decomp_layout::updateLayoutCore': 'layout_geometry::core',
    'decomp_layout::updateLayoutClassGeometryD1': 'layout_geometry::update',
    'decomp_layout::updateLayoutClassGeometrySw': 'layout_geometry::update',
    'decomp_layout::updateLayoutClassGeometry': 'layout_geometry::update',
    'decomp_layout::updateImpl': 'layout_geometry::general',
    'decomp_layoutclass::getLayoutClassD1': 'decomp_layoutclass::getLayoutClassSw',
    'decomp_layoutclass::getLayoutClass': 'decomp_layoutclass::getLayoutClass',
    'decomp_layoutclass::getLayoutClassSw': 'decomp_layoutclass::getLayoutClassSw',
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
