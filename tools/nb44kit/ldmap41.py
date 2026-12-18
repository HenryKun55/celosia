#!/usr/bin/env python3
"""ldmap41.py <hot_order.ld> <elf> [--write] (round NB41, ldmap40.py with NB41's MAP; from tools/nb39kit/ldmap.py): every vita_hot_order.ld entry whose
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
MAP = {  # NB41: the round's deleted files -> their host C++ (unlisted stale names drop)
    'decomp_textrans::walk': 'tex_resolve::resolve',
    'decomp_hot46f::record': 'tex_records::run',
    'decomp_hot46f::vramResetRecord': 'tex_records::run',
    'decomp_hot47h::clutRecord': 'tex_records::run',
    'decomp_hot47g::place': 'vram_blocks::place',
    'decomp_hot47g::alloc': 'vram_blocks::alloc',
    'decomp_hot47g::allocSw': 'vram_blocks::alloc',
    'decomp_hot47g::freeBlock': 'vram_blocks::release',
    'decomp_hot47g::freeSw': 'vram_blocks::release',
    'decomp_hot47g::d3PlaceCore': 'vram_blocks::placeCore',
    'decomp_hot47g::d3FreeCore': 'vram_blocks::releaseCore',
    'decomp_bridle::three': 'bridle_reins::collide',
    'decomp_bridle::threeSw': 'bridle_reins::collide',
    'decomp_bridle::head': 'bridle_reins::collideHead',
    'decomp_bridle::headSw': 'bridle_reins::collideHead',
    'decomp_bridle::headD1': 'bridle_reins::collideHead',
    'char122::cloth::dynamics': 'cloth_dynamics::entry',
    'char122::cloth::fused': 'cloth_dynamics::fused',
    'char122::cloth::fits': 'cloth_dynamics::fits',
    'decomp_hot44b::d1e::eulerYXZD1Core': 'euler_yxz::quaternion',
    'decomp_hot44b::eulerYXZ': 'euler_yxz::entry',
    'decomp_hot44b::eulerYXZSw': 'euler_yxz::entry',
    'decomp_hot44b::eulerYXZD1': 'euler_yxz::entry',
    'decomp_hot44b::execCondition': 'exec_condition::entry',
    'decomp_aiparam::aiParamBatchY1': 'ai_param::run',
    'decomp_isys48::texTransRequest': 'isys_objects::texTransRequest',
    'decomp_isys48::dlReset': 'isys_objects::dlReset',
    'decomp_isys48::dlResetD3': 'isys_objects::dlReset',
    'decomp_isys48::deleteGroupAllObj': 'isys_objects::deleteGroupAllObj',
    'decomp_isys48::deleteGroupAllObjD1': 'isys_objects::deleteGroupAllObj',
    'decomp_isys48::deleteGroupAllObjSw': 'isys_objects::deleteGroupAllObj',
    'decomp_isys48::objDeleteUnLock': 'isys_objects::objDeleteUnLock',
    'decomp_isys48::objDeleteUnLockSw': 'isys_objects::objDeleteUnLock',
    'decomp_isys48::openLetterPost': 'isys_objects::openLetterPost',
    'decomp_isys48::openPostSw': 'isys_objects::openLetterPost',
    'decomp_isys48::closeLetterPost': 'isys_objects::closeLetterPost',
    'decomp_isys48::closePostSw': 'isys_objects::closeLetterPost',
    'decomp_reloc::resolveRelocation': 'module_reloc::resolveRelocation',
    'decomp_reloc::relocateModules': 'module_reloc::relocateModules',
    'decomp_reloc::relocateCodeD3': 'module_reloc::relocateCode',
    'decomp_reloc::relocateOnlineD3': 'module_reloc::relocateOnlineElfInfo',
    'decomp_ctrldef::cond': 'ctrl_cond::cond',
    'decomp_ctrldef::condSw': 'ctrl_cond::cond',
    'decomp_ctrldef::condImpl': 'ctrl_cond::cond',
    'decomp_scriptvm::frameEnd': 'script_frame::frameEnd',
    'decomp_scriptvm::scrRun': 'script_frame::scrRun',
    'decomp_scriptvm::scrRunM': 'script_frame::scrRunM',
    'decomp_texframe::texResetFast': 'tex_reset::entry',
    'decomp_texframe::texReset': 'tex_reset::entry',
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
