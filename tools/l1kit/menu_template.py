#!/usr/bin/env python3
"""menu_template.py (round L1): the options menu's own strings (host_menu.cpp's kTexts: English, Portuguese) as
"menu: <English> = <text>" lines, for the end of lang/<code>.txt. With a language file: its missing strings only."""
import ast, os, re, sys

WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
src = open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/src/lib/host_menu.cpp'), encoding='utf-8').read()
body = re.search(r'kTexts\[\] = \{(.*?)\n        \};', src, re.S).group(1)
body = re.sub(r'//[^\n]*', '', body)
pairs = []
for m in re.finditer(r'\{((?:\s*"(?:[^"\\]|\\.)*")+)\s*,((?:\s*"(?:[^"\\]|\\.)*")+)\s*\}', body):
    en = ''.join(ast.literal_eval(s) for s in re.findall(r'"(?:[^"\\]|\\.)*"', m.group(1)))
    pt = ''.join(ast.literal_eval(s) for s in re.findall(r'"(?:[^"\\]|\\.)*"', m.group(2)))
    pairs.append((en, pt))
have = set()
if len(sys.argv) > 1:
    for line in open(sys.argv[1], encoding='utf-8'):
        if line.startswith('menu: ') and ' = ' in line:
            have.add(line[6:].split(' = ', 1)[0])
for en, pt in pairs:
    if en not in have:
        print('menu: %s = %s' % (en, pt if len(sys.argv) > 2 and sys.argv[2] == 'pt' else en))
