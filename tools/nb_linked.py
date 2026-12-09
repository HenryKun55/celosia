#!/usr/bin/env python3
"""nb_linked.py: round NB1 (docs/decomp_nb1.md section 3): the code words the game's own linker writes when it loads the modules.

The ELF the recompiler reads has a placeholder (0x1b7b60) where an instruction refers to a symbol of another module or to memory the loader
allocates; the recompiled code reads such an immediate from RAM each time. Two kinds, told apart by what they point to, not by whether a few
dumps agree:
  - the resolved address is inside a segment of the ELF (modules the recompiled code needs at their fixed place): a constant;
  - anything else (the loader's heap): different from boot to boot. The natives read the word at run time (nb::linked<hi, lo>()).
  - round NB5: every site that still holds the placeholder and no dump proved a constant (tools/nb_abi.py placeholder_sites).

  nb_linked.py <ram dump>...     the dumps of at least two boots (the recorder's nb1ram*.bin); writes docs/nb1_linked.txt
"""
import os
import struct
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
from nb_decomp import main_repo  # noqa: E402
from elfmini import Elf  # noqa: E402


def main():
    game = main_repo() + '/build/recomp/game/'
    elf = Elf(game + 'SOTC.elf')
    dyn = sorted(int(l, 16) for l in open(game + 'dynamic_imm.txt') if l[0] != '#' and l.strip())
    ds = set(dyn)
    ram = [open(p, 'rb').read(1 << 25) for p in sys.argv[1:]]
    seg = [(s[0], s[0] + s[3]) for s in elf.segments]
    w = lambda m, a: struct.unpack_from('<I', m, a)[0]  # noqa: E731
    inside = lambda t: any(x <= t < y for x, y in seg)  # noqa: E731
    changed = [a for a in dyn if any(w(m, a) != elf.read32(a) for m in ram)]
    cs = set(changed)
    vary = {a for a in changed if len({w(m, a) for m in ram}) > 1}
    his, good, bad = {}, set(), set(vary)
    for a in dyn:
        i = elf.read32(a)
        op = i >> 26
        if op == 0x0F:
            continue
        if op in (2, 3):
            if a in ds and a not in vary and a in cs:
                (good if inside((w(ram[0], a) & 0x3FFFFFF) << 2) else bad).add(a)
            continue
        h = next((b for b in range(a - 4, a - 400, -4) if b in ds and elf.read32(b) >> 26 == 0x0F and elf.read32(b) >> 16 & 31 == i >> 21 & 31), None)
        if h is None:
            if a in cs:
                bad.add(a)
            continue
        ok = all(inside(((w(m, h) & 0xFFFF) << 16) + ((w(m, a) & 0xFFFF) ^ 0x8000) - 0x8000 & 0xFFFFFFFF) for m in ram) and a not in vary and h not in vary
        his.setdefault(h, []).append((a, ok))
    # a lui and the instructions that use it are one reference: all of them constants, or none
    for h, l in his.items():
        if h in cs or any(a in cs or not ok for a, ok in l):
            for a in [h] + [a for a, ok in l]:
                (good if all(ok for a, ok in l) else bad).add(a)
    # round NB5: a site that still holds the placeholder is read at run time even when no dump saw it linked (its module was not loaded
    # then, or had been unloaded: the game's linker writes the placeholder back), unless a dump proved it a constant (tools/nb_abi.py
    # applies the same rule when it reads this list)
    from nb_abi import placeholder_sites
    bad |= placeholder_sites(elf, dyn) - good
    out = []
    for a in sorted((good | bad | cs) & ds):
        if a in bad or a not in good:
            out.append('%08x *' % a)
        elif a in cs:
            out.append('%08x %08x' % (a, w(ram[0], a)))
    with open(os.path.join(REPO, 'docs/nb1_linked.txt'), 'w') as f:
        f.write("# nb1_linked.txt: the code words the game's own linker writes when it loads the modules, where they differ from the recompiler's ELF\n"
                '# (tools/nb_linked.py; docs/decomp_nb1.md section 3). Generated: do not edit. address word: the target is inside a module at a fixed\n'
                '# place, a constant. address *: the target is memory the loader allocates, not the same in every boot: read at run time.\n')
        f.write('\n'.join(out) + '\n')
    print('%d dumps, %d words differ from the ELF, %d of them between the dumps: %d constants, %d read at run time' %
          (len(ram), len(changed), len(vary), sum('*' not in x for x in out), sum('*' in x for x in out)))


if __name__ == '__main__':
    main()
