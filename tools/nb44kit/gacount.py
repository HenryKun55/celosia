#!/usr/bin/env python3
"""gacount.py file...: static count of guest accesses (comments stripped): RAM by address, guest registers, guest calls."""
import re, sys
RAM = re.compile(r'rdram\s*\[|rdram\s*\+|\bREAD(?:8|16|32|64|128)\s*\(|\bWRITE(?:8|16|32|64|128)\s*\(|\bBLOCK_\w+\s*\(|'
                 r'\b\w+\.(?:word|half|shalf|byte|sbyte|flt|q|p\s*<[^>]*>|u32|s32|u16|s16|u8|s8|f32|q128|put32|putf|putq|put16|put8|put64|u64|at\s*<[^>]*>)\s*\(|'
                 r'\bps2_guest_mem::\w+|(?<![\w.:])(?:ld|put|lq|sq|lw|sw|lwu|lh|lhu|lb|lbu|sh|sb|sd|ldq|stq|load\w*|store\w*)\s*\(|'
                 r'\bhr::(?:rd|wr)\b|\b(?:rd|wr)\s*<')
REG = re.compile(r'\b(?:SET_)?GPR_\w+\s*\(|\bPs2Gpr\w*|\bctx->\w+|\bc->\w+|'
                 r'\b\w+\.(?:get|get32|set|set64|setQ|vec|f|setF|vf|hiLo|leave)\s*\(|\bhr::(?:u32|s32|u64|vec|set|set64|setZ)\s*\(')
CALL = re.compile(r'\bcallGuest\s*\(|\bcallNative\s*\(|(?<![\w.:])call\s*\(|\.call\s*\(|\bFUNC_CALL\w*|\bcallFn\w*\(')
DEF = re.compile(r'^\s*(?:void|auto|inline|static|uint\w*|bool|int\w*|float|const|template)\b.*\b(?:call|u32|q128|put\w*|word|get32)\s*\([^;]*\)\s*(?:const\s*)?\{?\s*$')
def strip(src):
    src = re.sub(r'/\*.*?\*/', '', src, flags=re.S)
    return '\n'.join(l.split('//')[0] for l in src.splitlines())
for fn in sys.argv[1:]:
    lines = [l for l in strip(open(fn).read()).splitlines() if not DEF.match(l)]
    t = '\n'.join(lines)
    r, g, c = len(RAM.findall(t)), len(REG.findall(t)), len(CALL.findall(t))
    print(f'{fn.split("/")[-1]:40s} ram {r:4d}  reg {g:4d}  call {c:4d}  total {r+g+c:4d}')
