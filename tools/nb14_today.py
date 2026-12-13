#!/usr/bin/env python3
"""nb14_today.py: round NB14 (docs/decomp_nb14.md section 1): the hand slots that today's hand text no longer holds.

The apply (M8's procedure, tools/nb_reapply.py) reads m5's hand files (69455557) in a throwaway tree: a guest function that hand code there
names other than as a plain guest call, or reads registers after calling, stays a hand slot (docs/nb1_hostslots.txt) and keeps its
generated / lifted body. The hand files built today are this tree's. This tool reads the same rules (nb_reapply.text_slots: registrations,
registerFunction, tables, bodies under lifted names, lifted or z2 text calling host code, keep-outs, and every address constant decided
by tools/nb_handcalls.py) on THIS tree's text, and lists every hand slot of docs/nb1_hostslots.txt that no rule holds here: the apply
converts them (nb_reapply.py reads docs/nb14_handcalls.txt). Every --cache given is a nb_abi program (this tree's, the throwaway's):
an address is freed only when the constant check passes with each of them.

  nb14_today.py [--cache P.pkl ...] [--held nb1_hostslots.txt] [--write docs/nb14_handcalls.txt] [--census list]

Also printed: the slots today's text holds that the apply converted (natives called directly past a hook of a later round), for review.
"""
import argparse
import os
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_reapply as R  # noqa: E402


# Slots today's text holds by a rule whose reason does not apply (each checked by hand, docs/decomp_nb14.md): converted all the same.
EXTRA = {
    0x01384F58: "registerFunction pf1_tendril.cpp: PF1's tendril body replaces the slot at install; natives only take its address "
                "(isysJumpSubThread(g::a_01384f58)), none calls it, so the native stays the slot's base entry as since M10 (the kill "
                "switch SOTC_PF1_TENDRIL=0 runs it)",
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cache', action='append', default=[])
    ap.add_argument('--write', default='')
    ap.add_argument('--census', default='', help='nb_census.py --list output: weights')
    ap.add_argument('--held', default=WT + '/docs/nb1_hostslots.txt', help='the hand slots of the apply before this list (its docs/nb1_hostslots.txt)')
    a = ap.parse_args()
    known = {int(l.split()[0], 16) for l in open(WT + '/docs/n5_hosts.txt') if l[0] != '#'}
    starts = {int(l.split()[0], 16) for l in open(WT + '/docs/n5_blocking.txt') if l[0] != '#'}
    held = {}
    for l in open(a.held):
        if l[0] != '#' and l.strip():
            held[int(l.split()[0], 16)] = l.split('#', 1)[1].strip()
    w = {}
    if a.census:
        for l in open(a.census):
            if l[0] != '#':
                p = l.split('|')
                w[int(p[0].split()[0], 16)] = sum(map(int, p[1].split()))
    caches = a.cache or [None]
    freed = None
    reasons = {}
    for c in caches:
        slots, via, why, allwhy, hc = R.text_slots(WT, starts, write=False, cache=c)
        f = {x for x in held if x not in slots}
        freed = f if freed is None else freed & f
        for x in held:
            if x in slots:
                reasons.setdefault(x, allwhy.get(x, []))
        native_held = sorted(x for x in slots if x in starts and x not in known and x not in held)
    out = []
    for x, why in sorted(EXTRA.items()):
        out.append('%08x  %6d  # held by today\'s text, converted by hand: %s' % (x, w.get(x, 0), why))
    for x in sorted(freed):
        out.append('%08x  %6d  # held by m5\'s text: %s' % (x, w.get(x, 0), held[x][:150]))
    print('%d hand slots of docs/nb1_hostslots.txt, %d held by no rule of this tree\'s text (weight %d)' % (len(held), len(freed), sum(w.get(x, 0) for x in freed)))
    print('\n'.join(out))
    print('\n# slots this tree\'s text holds that the apply did not keep (natives; review):')
    for x in native_held:
        print('%08x %s' % (x, '; '.join(allwhy.get(x, [])[:3])))
    if a.write:
        with open(a.write, 'w') as f:
            f.write("# nb14_handcalls.txt (tools/nb14_today.py, round NB14): hand slots of docs/nb1_hostslots.txt (the apply's reading of m5's hand\n"
                    "# files) that no rule holds in today's hand text (its constants checked by tools/nb_handcalls.py with NB14's flow and block\n"
                    "# rules against every nb_abi program given). tools/nb_reapply.py converts them. Generated.\n")
            f.write(''.join(l + '\n' for l in out))


if __name__ == '__main__':
    main()
