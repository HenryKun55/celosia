#!/usr/bin/env python3
"""entry_alias.py (round C1, docs/c1.md section 2): a native's two table entries as one function.

tools/nb_decomp.py wrote two entries for a function that also had a lifted or typed adapter name:

  void lift_d1::X(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x..u); ... nb::X(...) ... }
  void X_0x..(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::X(m, c, r); }

GCC inlines the first into the second, so the package held every one of these entries twice. --apply turns the second line into

  void X_0x..(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("<mangled first name>", { lift_d1::X(m, c, r); })

(nb_entry.h: an alias of the first on ELF targets, the old body anywhere else or with PS2X_SEPARATE_ENTRIES=1). --undo puts the old
lines back; --check exits 1 when a line of either form names a target its file does not define before it, or a wrong mangled name.
The line count of the files does not change (GCC's profile looks functions up by name and line)."""
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SIG = r'\(uint8_t \*m, R5900Context \*c, PS2Runtime \*r\)'
OLD = re.compile(r'(?m)^void (\w+_0x[0-9a-f]+)' + SIG + r' \{ (\w+)::(\w+)\(m, c, r\); \}$')
NEW = re.compile(r'(?m)^void (\w+_0x[0-9a-f]+)' + SIG + r' NB_SAME\("(\w+)", \{ (\w+)::(\w+)\(m, c, r\); \}\)$')


def mangled(ns, name):
    return '_ZN%d%s%d%sEPhP12R5900ContextP10PS2Runtime' % (len(ns), ns, len(name), name)


def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else '--check'
    n = {'separate': 0, 'aliases': 0, 'bad': 0}
    for p in sorted(glob.glob(os.path.join(ROOT, 'game/overrides/nb_native_*.cpp'))):
        t = old = open(p).read()
        if mode == '--apply':
            t = OLD.sub(lambda m: 'void %s(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("%s", { %s::%s(m, c, r); })'
                        % (m.group(1), mangled(m.group(2), m.group(3)), m.group(2), m.group(3)), t)
        elif mode == '--undo':
            t = NEW.sub(r'void \1(uint8_t *m, R5900Context *c, PS2Runtime *r) { \3::\4(m, c, r); }', t)
        assert t.count('\n') == old.count('\n')
        if t != old:
            open(p, 'w').write(t)
        n['separate'] += len(OLD.findall(t))
        for m in NEW.finditer(t):
            n['aliases'] += 1
            d = t.find('void %s::%s(uint8_t *, R5900Context *c, PS2Runtime *) {' % (m.group(3), m.group(4)))
            if m.group(2) != mangled(m.group(3), m.group(4)) or not 0 <= d < m.start() or m.group(1).rsplit("_0x", 1)[0] != re.sub("_lift$", "", m.group(4)):
                n['bad'] += 1
                print('entry_alias: %s: %s' % (os.path.basename(p), m.group(0)[:150]))
    print('entry_alias %s: %d aliases, %d separate entries, %d bad' % (mode, n['aliases'], n['separate'], n['bad']))
    return 1 if n['bad'] else 0


if __name__ == '__main__':
    sys.exit(main())
