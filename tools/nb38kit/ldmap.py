#!/usr/bin/env python3
"""ldmap.py <hot_order.ld> <elf> [--write] (round NB38, from NB37): rename vita_hot_order.ld entries of deleted files to the new host functions.

Each entry whose demangled name (namespace::function, no arguments) is a key of MAP becomes the new function's section, with the
mangled name read from the ELF's symbols (arm-vita-eabi-nm + c++filt). A value of None drops the entry (D1 / D3 cores, Sw
dispatchers that no longer exist). Several old entries naming one new function: the first (hottest) keeps its place, the rest go.
A new function with no symbol in the ELF (inlined) drops the entry; the script prints those. Without --write it only reports.
"""
import os, re, subprocess, sys

MAP = {
    # round NB38: decomp_cam126.cpp -> geo_pointer.cpp / motion_leaves.cpp; decomp_scriptvm2.cpp -> scr_exec.cpp / scr_cond.cpp;
    # decomp_hot43a.cpp -> reactions.cpp / cam_params.cpp / seg_tri.cpp; decomp_hot48b.cpp -> sprite_param.cpp / frame_init.cpp /
    # layout_rot.cpp / gsreg_end.cpp / boss_death.cpp (bossdeath_exact::run)
    'cam126::geoPosSw': 'geo_pointer::pos',
    'cam126::geoPos': 'geo_pointer::pos',
    'cam126::geoPosD1': 'geo_pointer::pos',
    'cam126::geoPosD3': 'geo_pointer::pos',
    'cam126::geoPosD2Core': 'geo_pointer::pos',
    'cam126::d3c::geoPosD3Core': 'geo_pointer::pos',
    'cam126::d3c::geoPosD3Plan': 'geo_pointer::posPlan',
    'cam126::d3c::geoPosD3Run': 'geo_pointer::posRun',
    'cam126::nodeFrame': 'geo_pointer::nodeFrame',
    'cam126::geoQuatSw': 'geo_pointer::quat',
    'cam126::geoQuat': 'geo_pointer::quat',
    'cam126::geoQuatD1': 'geo_pointer::quat',
    'cam126::geoQuatD3': 'geo_pointer::quat',
    'cam126::geoQuatD2Core': 'geo_pointer::quat',
    'cam126::d3c::geoQuatD3Core': 'geo_pointer::quat',
    'cam126::d3c::geoQuatD3Run': 'geo_pointer::quat',
    'cam126::d3c::geoQuatD3Plan': None,
    'cam126::geoQuatPos': 'geo_pointer::quatPos',
    'cam126::geoQuatPosD3': 'geo_pointer::quatPos',
    'cam126::d3c::geoQuatPosD3Core': 'geo_pointer::quatPos',
    'cam126::rootKeySw': 'motion_leaves::rootKey',
    'cam126::rootKeyEntry': 'motion_leaves::rootKey',
    'cam126::rootKeyD1': 'motion_leaves::rootKey',
    'cam126::rootKeyD2Core': 'motion_leaves::rootKey',
    'cam126::motionNodeQP': 'geo_pointer::motionNodeQP',
    'cam126::motionNodeQPSw': 'geo_pointer::motionNodeQP',
    'cam126::motionNodeQPD3': 'geo_pointer::motionNodeQP',
    'cam126::d3c::motionNodeQPD3Core': 'geo_pointer::motionNodeQP',
    'cam126::parentIdEntry': 'motion_leaves::parentId',
    'cam126::parentIdSw': 'motion_leaves::parentId',
    'cam126::parentIdD1': 'motion_leaves::parentId',
    'cam126::parentIdD2Core': 'motion_leaves::parentId',
    'cam126::localQPEntry': 'motion_leaves::localQP',
    'cam126::localQPSw': 'motion_leaves::localQP',
    'cam126::localQPD1': 'motion_leaves::localQP',
    'cam126::localQPD2Core': 'motion_leaves::localQP',
    'cam126::ccNodeQP': 'geo_pointer::ccNode',
    'cam126::d3c::ccNodeQPD3Plan': 'geo_pointer::ccNodePlan',
    'cam126::d3c::ccNodeQPD3Core': 'geo_pointer::ccNodeCore',
    'cam126::exchangeLWD3': 'geo_pointer::exchangeLWEntry',
    'cam126::d3c::exchangeLWD3Core': 'geo_pointer::exchangeLWEntry',
    'decomp_scriptvm2::execSCRBaseFunc': 'scr_exec::exec',
    'decomp_scriptvm2::scrGetFirstObj': 'scr_exec::firstObj',
    'decomp_scriptvm2::scrGetGetGeometryPointerLegalParentObj': 'scr_exec::legalParent',
    'decomp_scriptvm2::scrFuncConditionExecFunc': 'scr_exec::condExec',
    'decomp_scriptvm2::scrCharaTurnDirectInput': 'scr_exec::turnDirect',
    'decomp_scriptvm2::getSCRCharaAIWorkPtr': 'scr_exec::aiWork',
    'decomp_scriptvm2::aiWorkSw': 'scr_exec::aiWork',
    'decomp_scriptvm2::aiWorkD3': 'scr_exec::aiWork',
    'decomp_scriptvm2::d3AiWorkCore': 'scr_exec::aiWork',
    'decomp_scriptvm2::checkAiWorkD3': 'scr_exec::checkAiWork',
    'decomp_scriptvm2::getSCRDataCtrlWork': 'scr_exec::ctrlWork',
    'decomp_scriptvm2::ctrlWorkSw': 'scr_exec::ctrlWork',
    'decomp_scriptvm2::ctrlWorkD3': 'scr_exec::ctrlWork',
    'decomp_scriptvm2::d3CtrlWorkCore': 'scr_exec::ctrlWork',
    'decomp_scriptvm2::scrFuncStartEventDemoGameModeCheck': 'scr_cond::eventDemo',
    'decomp_scriptvm2::scrConditionPlayerParentColAttr': 'scr_cond::parentCol<false>',
    'decomp_scriptvm2::scrSoundConditionPlayerParentColAttr': 'scr_cond::parentCol<true>',
    'decomp_hot43a::reactions': 'reactions::run',
    'decomp_hot43a::reactionsD1': 'reactions::run',
    'decomp_hot43a::reactionsSw': 'reactions::run',
    'decomp_hot43a::recordFill': 'cam_params::fill',
    'decomp_hot43a::recordFillD1': 'cam_params::fill',
    'decomp_hot43a::recordFillSw': 'cam_params::fill',
    'decomp_hot43a::d2a::recordFillCore': 'cam_params::fill',
    'decomp_hot43a::segmentTriangle': 'seg_tri::run',
    'decomp_hot43a::segmentTriangleD1': 'seg_tri::run',
    'decomp_hot43a::segmentTriangleSw': 'seg_tri::run',
    'decomp_hot43a::d2a::segmentTriangleCore': 'seg_tri::run',
    'decomp_hot48b::spriteMenuParam': 'sprite_param::run',
    'decomp_hot48b::graphFrameInit': 'frame_init::run',
    'decomp_hot48b::layoutRotation': 'layout_rot::run',
    'decomp_hot48b::gsRegEnd': 'gsreg_end::run',
    'decomp_hot48b::gsRegEndSw': 'gsreg_end::run',
    'decomp_hot48b::gsRegEndD3': 'gsreg_end::run',
    'decomp_hot48b::d3GsRegEndCore': 'gsreg_end::run',
    'decomp_hot48b::bossDeathEffectEnd': 'bossdeath_exact::run',
}
EXTRA = os.environ.get('LDMAP_EXTRA')  # a python file with more MAP entries (quat / skeleton), if those were kept
if EXTRA:
    exec(open(EXTRA).read())
GONE = re.compile(os.environ.get('LDMAP_GONE', r'_ZN(6cam126|16decomp_scriptvm2|13decomp_hot43a|13decomp_hot48b)'))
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
        if len(c) > 1 and len([x for x in c if x.startswith('_ZN')]) == 1:  # NB38: a function's local lambdas (_ZZN...) share its base name
            c = [x for x in c if x.startswith('_ZN')]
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
