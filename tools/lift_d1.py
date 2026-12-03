#!/usr/bin/env python3
"""lift_d1.py: guest functions lifted to native C++ that is exact and at least as fast as the recompiled code
(decomp round D1, `SOTC_LIFTD1`).

Round 126's lifter (tools/lift126.py) wrote its own instruction semantics with every register as an int64 local and
ran 6-10x slower than the recompiled code. This one starts from the other end: the semantics of every instruction are
the recompiler's own (the generated function in build/runner/<name>_0x<addr>.cpp: its per-instruction C, the FPU's
finite / clamped variants, the VU0 macro ops, the call and tail-jump protocol, the loops' EE clock checkpoints), and
what changes is where the state lives:

  - every GPR is a host local named after the MIPS register (a0, s1, ra ...): `uint32_t` when the function only ever
    gives it 32-bit values (the ABI keeps a 32-bit value sign-extended in its 64-bit register, so the low half is the
    whole value), `uint64_t` when a 64-bit op (ld, dsll32, daddu of two registers, mflo, MMI ...) writes it or a
    value moves into it from such a register. A 64-bit read of a register the function has not written yet (the
    prologue's sd / sq of s0-s7, ra) reads the context's full 128-bit register, and an epilogue's ld / lq of the
    same stack slot writes it back in full, so callers' 64-bit values are kept bit for bit;
  - the FPU registers, fcr31 (the condition bit), the FPU accumulator, VU0's vf0-vf31, ACC, Q and status, lo / hi
    are host locals too (the generated code keeps the VU0 registers, fcr31 and the condition bit in the context:
    a load and a store per instruction, and every guest store through rdram may alias them);
  - the context is written only where something can read it: before a call, a tail jump, a return, a runtime call
    (syscall / break) and in a loop checkpoint's slow path, and then only the registers that can be dirty there (a
    forward data-flow over the function's control-flow graph); after a call every local is read back (the dead ones
    fold away). The generated code writes every register through to the context at each instruction and reloads at
    every label.

Control flow is lifted from the MIPS (delay slots, likely branches, the generator's back-edge checkpoints at the same
edges with the same cycle charge, jump tables from the generated switch), so the EE clock is charged exactly as the
recompiled code charges it and a call that sleeps or yields leaves the context exactly as the recompiled code would:
the scheduler resumes at the return label in the recompiled function. Forward branches that skip a block nobody else
enters become `if`, single-entry backward loops become `do { } while`.

Refused (the function stays recompiled): branches into a delay slot or out of the function, code that runs off its
end, instructions whose generated code reads the context in other ways (COP0, `ctx->pc` readers other than
syscall / break, VU0 integer and control registers other than status / Q ...), and anything the parser does not know.

Registration: SOTC_DECOMP_LIFT_FUNCTION (sotc_decomp.h): sotc_decomp::install puts a lifted function in the table only
while SOTC_LIFTD1 is on and the slot still holds the generated function (a hook keeps its place); an A/B window
(SOTC_AB_FLAG=liftd1) swaps the table entries. docs/decomp.md "Decomp D1".

Decomp D2 (docs/decomp.md "Decomp D2"): `--d2` writes D2's batch (SOTC_DECOMP_LIFT_FUNCTION_D2, switch SOTC_LIFTD2),
`--extern @d1set.txt` calls an earlier batch's lifted functions directly. Fixes and additions (in D2's files, and since D3 in D1's
regenerated files too):
  - a likely branch's delay slot (a restore's "clean" register too) counts only on the taken edge: the fall-through
    edge carries the state before the slot (a register the slot restored was left unwritten back on the other path);
  - write-back flags: a narrow GPR that is dirty on some paths into a write-back and not on others (a path that never
    wrote it, or read a callee's 64-bit value back after a call) has a `df_<reg>` flag; its write-backs test it, so a
    caller's or callee's 64-bit value is never replaced by the sign-extended low word;
  - a register still holding its entry (or post-call) value is a wide local where it meets a 64-bit operation
    (branch compares, slt*, bitwise ops, moves, movz / movn): callers pass 64-bit masks in "32-bit" registers;
  - a `break` in a likely branch's delay slot (the divide-by-zero check) as a runtime call on the taken path;
  - guest functions named like libm / libc ones get a `_lift` suffix as C++ names in D2's files;
  - an entry with ctx->pc on one of the function's labels (a resume through the entry slot, which the generated
    function's switch allows) runs the generated function (`--resume-delegate`, on with --d2).

Decomp D3 (docs/decomp.md "Decomp D3"): `--d3` writes D3's batch (SOTC_DECOMP_LIFT_FUNCTION_D3, switch SOTC_LIFTD3,
test knob SOTC_LIFTD3_RANGE), otherwise as --d2; D1's files are now regenerated with today's analysis
(`--resume-delegate --chunk 160 @d1set.txt`: the three D2 fixes and the resume check).

Decomp D4 (docs/decomp.md "Decomp D4"): `--summary` (whole-program callee summaries, build_summaries): for every
function in the table, the slots (GPR, FPR, VU0, ACC / Q / status, fcr31, lo / hi ...) it or anything it calls reads,
and the ones it may leave changed in the context (a callee-saved register saved in its prologue and restored is
unchanged). A function has no summary (unknown: the call writes back and reads back everything, as before) when it or
anything it reaches has a runtime call (syscall, break, COP0 ...), an indirect call or jump, a refusal, or a table slot
that may hold a native or a hook (native_addresses: the addresses the overrides register, the stubs, the hooks'
constants). At a call to a summarized callee only the dirty slots it reads or writes are written back; the other dirty
slots stay in host locals across the call (on the call's not-returning path, a thread switch unwinding through it, they
are written back too) and everything else is read back from the context as before (a clean value kept live across the
host call costs a spill and a fill on the A9, more than the read: the first A/B measured that). A relocated call (GAMECORE's) checks its target: elsewhere (never in a
working game) the call is made with everything written back and the generated function resumes at the return label.
Exact (the difftest), but 5-6% slower on the Vita than without in the liftalt A/B (the A9 spills what a call does not
preserve): `--summary-only @file` uses the summaries only in the functions listed (D3's eight measured faster).
`--d4` writes D4's batch (SOTC_DECOMP_LIFT_FUNCTION_D4, switch SOTC_LIFTD4, test knob SOTC_LIFTD4_RANGE); `--alt`
writes the functions as alternative copies (namespace lift_alt, SOTC_DECOMP_LIFT_ALT, test builds only) that the
liftalt switch puts in place, so two lifter versions of the same functions can be A/B'd in one run.

Decomp D5 (docs/decomp.md "Decomp D5"): `--inline` splices small leaf callees (no call, loop, runtime call, sp / ra,
64-bit work; at most --inline-max instructions; slot not a native) into their lifted callers: a guard (the table's slot
holds that callee, the host stack has room, the dispatch charge, taken back when the checkpoint is due) jumps into a copy
of the callee's instructions at addresses of their own (FAKE_BASE), whose `jr $ra`s go to one block per site with the
call's unwinding check; the analyses run over the combined graph; when the guard fails the call is made as before.
`--inline-only`, `--inline-callees`, `--inline-lifted`, `--inline-log`. Close to break-even on the A9 (the liftalt A/B):
used only in the callers measured faster. `--d5` writes D5's batch (SOTC_DECOMP_LIFT_FUNCTION_D5, switch SOTC_LIFTD5,
test knob SOTC_LIFTD5_RANGE); `--fallback` writes lifted copies of natively replaced functions
(SOTC_DECOMP_LIFT_FALLBACK: what sotc_decomp::recompiled() gives the natives' fallbacks while SOTC_LIFTD5 is on).

Decomp D6 (docs/decomp.md "Decomp D6"): `--d6` writes D6's batch (SOTC_DECOMP_LIFT_FUNCTION_D6, switch SOTC_LIFTD6, test
knob SOTC_LIFTD6_RANGE): functions that may block or switch threads, checked with the trace difftest
(SOTC_DIFFTEST_TRACE: the generated code run once, live, the lifted code replayed against its recorded events), so
lifted without --inline / --summary (every call must be an event). `--d6 --fallback` writes fallback copies under
kLiftD6 (SOTC_DECOMP_LIFT_FALLBACK_D6). No change to the analyses: D5's "128-bit" mismatches were the difftest comparing
the fallback copies with the natives holding their slots, not the lifter (`regen6.sh base` rewrites every committed file
byte for byte).

Decomp D7 (docs/decomp.md "Decomp D7"): `--d7` writes D7's batch (SOTC_DECOMP_LIFT_FUNCTION_D7, switch SOTC_LIFTD7, test
knob SOTC_LIFTD7_RANGE; `--d7 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D7). The trace check covers --inline and --summary:
an inlined call's guard asks PS2_DIFFTRACE_INLINE (true outside the Mac's trace check; in a replay the recorded call event
is taken as the inlined copy's), and a summarized call writes back the registers it keeps in locals while a trace check
runs (`#if PS2X_DIFFTRACE`, ps2_difftrace::g_top), so the context is whole at the call event.

Decomp D8 (docs/decomp.md "Decomp D8"): `--d8` writes D8's batch (SOTC_DECOMP_LIFT_FUNCTION_D8, switch SOTC_LIFTD8, test
knob SOTC_LIFTD8_RANGE; `--d8 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D8), as --d7 otherwise.

Decomp D9 (docs/decomp.md "Decomp D9"): `--d9` writes D9's batch (SOTC_DECOMP_LIFT_FUNCTION_D9, switch SOTC_LIFTD9, test
knob SOTC_LIFTD9_RANGE; `--d9 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D9), as --d7 otherwise.

Decomp D10 (docs/decomp.md "Decomp D10"): `--d10` writes D10's batch (SOTC_DECOMP_LIFT_FUNCTION_D10, switch SOTC_LIFTD10,
test knob SOTC_LIFTD10_RANGE; `--d10 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D10), as --d7 otherwise.

Decomp D11 (docs/decomp.md "Decomp D11"): `--d11` writes D11's batch (SOTC_DECOMP_LIFT_FUNCTION_D11, switch SOTC_LIFTD11,
test knob SOTC_LIFTD11_RANGE; `--d11 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D11), as --d7 otherwise.

Decomp D12 (docs/decomp.md "Decomp D12"): `--d12` writes D12's batch (SOTC_DECOMP_LIFT_FUNCTION_D12, switch SOTC_LIFTD12,
test knob SOTC_LIFTD12_RANGE; `--d12 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D12), as --d7 otherwise.

N1 (docs/decomp.md "N1", docs/native_all_plan.md): the output's guest loads / stores of a register plus an immediate are
written in the base form READ32_B(base, off) / WRITE32_B(base, off, v) (tools/n1_basemem.py; ps2_runtime_macros.h tests
the base once per value, PS2X_N1_BASEMEM); --no-basemem keeps the old text.

Decomp D13 (docs/decomp.md "Decomp D13"): `--d13` writes D13's batch (SOTC_DECOMP_LIFT_FUNCTION_D13, switch SOTC_LIFTD13,
test knob SOTC_LIFTD13_RANGE; `--d13 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D13), as --d7 otherwise. Two refusals lifted:
a conditional branch out of the function goes to an exit stub of its own (EXIT_BASE: the generated code's
`PS2_JUMP_GUEST(t); return;` as a tail jump after the slot), and a non-likely bc0f / bc0t (the DMA waits' loops; the
recompiler's condition is `false`) is an ordinary instruction whose slot runs next.

Decomp D14 (docs/decomp.md "Decomp D14"): `--d14` writes D14's batch (SOTC_DECOMP_LIFT_FUNCTION_D14, switch SOTC_LIFTD14,
test knob SOTC_LIFTD14_RANGE; `--d14 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D14), as --d7 otherwise.

Decomp D15 (docs/decomp.md "Decomp D15"): `--d15` writes D15's batch (SOTC_DECOMP_LIFT_FUNCTION_D15, switch SOTC_LIFTD15,
test knob SOTC_LIFTD15_RANGE; `--d15 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D15), as --d7 otherwise.

Decomp D16 (docs/decomp.md "Decomp D16"): `--d16` writes D16's batch (SOTC_DECOMP_LIFT_FUNCTION_D16, switch SOTC_LIFTD16,
test knob SOTC_LIFTD16_RANGE; `--d16 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D16), as --d7 otherwise.

Decomp D17 (docs/decomp.md "Decomp D17"): `--d17` writes D17's batch (SOTC_DECOMP_LIFT_FUNCTION_D17, switch SOTC_LIFTD17,
test knob SOTC_LIFTD17_RANGE; `--d17 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D17), as --d7 otherwise.
Decomp D18 (docs/decomp.md "Decomp D18"): `--d18` writes D18's batch (SOTC_DECOMP_LIFT_FUNCTION_D18, switch SOTC_LIFTD18,
test knob SOTC_LIFTD18_RANGE; `--d18 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D18), as --d7 otherwise.
Decomp D20 (docs/decomp.md "Decomp D20"): `--d20` writes D20's batch (SOTC_DECOMP_LIFT_FUNCTION_D20, switch SOTC_LIFTD20,
test knob SOTC_LIFTD20_RANGE; `--d20 --fallback`: SOTC_DECOMP_LIFT_FALLBACK_D20), as --d7 otherwise.

Z1 of 2026-12-01 (docs/decomp_z1_zero.md; not the collision round Z1 of 11-26): a batch no longer declares the lifted functions it calls; it includes lift_decls.h, which
tools/lift_decls.py (run last, over all batches) writes from every batch's definitions (bookkeeping, not decompilation).
Behind a typed adapter of a stage on by default (A1-A11) a lifted function keeps no lifted body: tools/z1_fallback.py
(run before the last pass; with --undo before the first, from its archive) makes the declined call a whole call of the
generated body.
Z3a (docs/decomp_z3a.md): tools/z3a_copies.py (after tools/z1b_n4.py; with --undo before every other undo) cuts the lifted
functions of round Z2's converted A1 leaves to their adapter (the native is the whole function) and drops any stage
A12-A14 line; typed_lift2.py runs with --no-a12 (stages A12-A14, off by default, deleted).

Usage: lift_d1.py -o out_{n}.cpp [--chunk 160] [--leaf] [--d2 | --d3 | --d4] [--alt] [--summary [--summary-cache f.pkl]
       [--summary-log f.txt]] [--resume-delegate] [--extern @file] [--refused refused.txt] addr|@file ...
"""
import argparse
import subprocess
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import n1_basemem  # noqa: E402  (N1: the base form of guest accesses)

RUNNER = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/runner'
GPR = ['zero', 'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7',
       's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 't8', 't9', 'k0', 'k1', 'gp', 'sp', 'fp', 'ra']
# Non-GPR state kept in locals: the context's field -> (local, C type)
FIELDS = {'fcr31': ('fcr31', 'uint32_t'), 'f_acc': ('facc', 'float'), 'vu0_acc': ('vacc', '__m128'),
          'vu0_q': ('vq', 'float'), 'vu0_status': ('vstat', 'uint16_t'), 'lo': ('lo', 'uint64_t'),
          'hi': ('hi', 'uint64_t')}


class Refuse(Exception):
    pass


# D2: guest functions named like C / C++ library functions (libc's fabsf, sqrtf ...) get a suffix as C++ names, so the
# generator's macros (FPU_ABS_S -> fabsf) still reach the library inside namespace lift_d1.
LIBC = set('''abs labs fabs fabsf sqrt sqrtf sin sinf cos cosf tan tanf asin asinf acos acosf atan atanf atan2 atan2f exp expf
log logf log10 log10f pow powf floor floorf ceil ceilf fmod fmodf round roundf trunc truncf modf modff frexp frexpf ldexp
ldexpf hypot hypotf copysign copysignf isnan isinf memcpy memmove memset memcmp memchr strlen strcpy strncpy strcmp
strncmp strcat strncat strchr strrchr strstr strtol strtoul strtod atoi atol atof malloc free calloc realloc qsort bsearch
rand srand printf sprintf snprintf vsprintf vsnprintf puts putchar abort exit div ldiv toupper tolower isdigit isalpha
isspace isupper islower isalnum isprint sscanf fmin fmax fminf fmaxf'''.split())


RESUME_DELEGATE = [False]  # on for --d2 / --d3 and with --resume-delegate (D1's files since D3)
CXX_SUFFIX = [False]  # on for --d2 / --d3 (D1's files keep their names: isinf, isnan, fabsf compiled there as they are)
# D4: callee summaries (--summary): guest address -> (reads, writes) as frozensets of slots (('g', n), ('f', n),
# ('v', n), ('x', field)); a callee not in the dict is unknown (the full write-back and read-back as before).
SUMMARY = {}
# D4: --summary-only @file: the summaries are used only in these functions (the ones the A/B measured faster with them);
# the others are lifted as without --summary.
SUMMARY_ONLY = set()
# D5: --inline: small leaf callees spliced into their lifted callers (one host function: the callee's values stay in
# host registers, no call). 'max': the largest callee inlined (instructions); 'only': callers allowed (None: all);
# 'callees': callees allowed (None: all eligible); 'info': callee address -> its Lifter (eligible) or None; 'natives':
# addresses whose slot may hold a native (never inlined: the guard would always fail).
INLINE = {'on': False, 'max': 40, 'only': None, 'callees': None, 'info': {}, 'natives': None, 'sites': 0}
FAKE_BASE = 0x40000000  # D5: the inlined copies' instructions get addresses of their own: FAKE_BASE + site * FAKE_STEP + offset
FAKE_STEP = 0x10000
EXIT_BASE = 0x48000000  # D13: a conditional branch out of the function goes to an exit stub of its own (a tail jump at
EXIT_STEP = 0x10        # EXIT_BASE + n * EXIT_STEP, a nop slot after it), as the generated code's `PS2_JUMP_GUEST(t); return;`


def is_bc0(w):
    """D13: a COP0 condition branch (bc0f / bc0t / bc0fl / bc0tl): the recompiler's condition is `false` (never taken)."""
    return (w >> 26) == 0x10 and ((w >> 21) & 31) == 8 and ((w >> 16) & 31) in (0, 1, 2, 3)


def inline_callee(t):
    """D5: the callee at t as a Lifter when it can be spliced into a caller, else None: a leaf (no call, jump out,
    runtime call, break, loop), returns only through `jr $ra`, never touches sp or ra, no 64-bit integer work, at
    most INLINE['max'] instructions, and its table slot holds the generated function or a lifted copy (not a native)."""
    info = INLINE['info']
    if t in info:
        return info[t]
    info[t] = None
    why = INLINE.setdefault('why', {})
    if INLINE['callees'] is not None and t not in INLINE['callees']:
        why[t] = 'not listed'
        return None
    if INLINE['natives'] is None:
        INLINE['natives'] = native_addresses(set(table()))
    if t in INLINE['natives']:
        why[t] = 'native'
        return None
    try:
        lf = Lifter(t, {})
        lf.inline_ok = False  # no splicing inside a callee
        lf.build()
    except Refuse as e:
        why[t] = f'refused {e}'
        return None
    except Exception as e:
        why[t] = f'error {e}'
        return None
    g = lf.g
    if (g.end - g.start) // 4 > INLINE['max'] or lf.mode64 or lf.brk:
        why[t] = 'size' if (g.end - g.start) // 4 > INLINE['max'] else 'mode64'
        return None
    rets = 0
    for a, k in lf.kind.items():
        if k[0] == 'ret':
            rets += 1
        elif k[0] == 'br':
            if k[4] <= a:
                why[t] = 'loop'
                return None
        elif k[0] != 'op':
            why[t] = 'calls'
            return None
    if not rets:
        why[t] = 'no return'
        return None
    for a, t_ in lf.raw.items():
        if lf.raw_opaque(t_) or {29, 31} & (lf.gpr_defs_raw(t_) | lf.gpr_uses_raw(t_)):
            why[t] = 'runtime / sp / ra'
            return None
        if re.search(r'\bctx->pc\b|runtime->', t_):
            why[t] = 'runtime'
            return None
    info[t] = lf
    return lf


def cxx(name):
    return name + '_lift' if CXX_SUFFIX[0] and name in LIBC else name


def sx16(v):
    return v - 0x10000 if v & 0x8000 else v


def split_args(s, i):
    """s[i] is just after '(' : returns (args list, index after the matching ')')."""
    depth, args, cur = 0, [], ''
    while i < len(s):
        c = s[i]
        if c in '([{':
            depth += 1
        elif c in ')]}':
            if depth == 0:
                args.append(cur.strip())
                return args, i + 1
            depth -= 1
        elif c == ',' and depth == 0:
            args.append(cur.strip())
            cur = ''
            i += 1
            continue
        cur += c
        i += 1
    raise Refuse('unbalanced parentheses')


def macro_sub(text, name, fn):
    """Replace every call NAME(args) in text by fn(args) (innermost first is not needed: fn gets raw args)."""
    out, i = '', 0
    pat = re.compile(r'\b' + name + r'\(')
    while True:
        m = pat.search(text, i)
        if not m:
            return out + text[i:]
        args, j = split_args(text, m.end())
        out += text[i:m.start()] + fn(args)
        i = j


CONTROL = re.compile(r'^\s*(\{ (?:Ps2SetGpr64\(ctx, \d+, \w+\); )+(?:goto|return)|\{$|\}$|if \((?:branch_taken|!PS2_|PS2_|runtime->|__builtin_expect\(ctx->pc)|const bool branch_taken|const uint32_t jumpTarget|ctx->pc = |goto |return;|switch \(|case |'
                     r'default:|#|PS2_CALL|PS2_TAIL|PS2_JUMP|runtime->jumpGuest|ctx->in_delay_slot|ctx->branch_pc|\(void\)runtime->dispatch|'
                     r'label_|// NOP|// VWAITQ)')
COMMENT = re.compile(r'^\s*// 0x([0-9a-f]+): 0x([0-9a-f]+)\s+(.*?)\s*$')


_TABLE = None


def table():
    """guest address -> the generated function the table holds at that slot (its own entry)."""
    global _TABLE
    if _TABLE is None:
        _TABLE = {}
        for m in re.finditer(r'= (\w+_0x([0-9a-f]+)); // 0x([0-9a-f]+)', open(f'{RUNNER}/register_functions.cpp').read()):
            _TABLE.setdefault(int(m.group(3), 16), m.group(1))
    return _TABLE


class Gen:
    """The generated function: its words, each instruction's statement text, each control block's lines."""

    def __init__(self, addr):
        import glob
        name = table().get(addr)
        f = [f'{RUNNER}/{name}.cpp'] if name and os.path.exists(f'{RUNNER}/{name}.cpp') else []
        if not f:
            raise Refuse('no generated file for the table entry')
        self.path = f[0]
        self.src = open(f[0], errors='replace').read()
        self.cname = os.path.basename(f[0])[:-4]
        self.name = self.cname[:self.cname.rfind('_0x')]
        m = re.search(r'// Address: 0x([0-9a-f]+) - 0x([0-9a-f]+)', self.src)
        if not m:
            raise Refuse('no address range (a stub?)')
        self.start, self.end = int(m.group(1), 16), int(m.group(2), 16)
        if self.start != addr:
            raise Refuse('the table entry starts elsewhere')
        body = self.src[self.src.find('{', self.src.find(f'void {self.cname}(')) + 1:]
        self.words, self.mnem, self.chunks, self.blocks = {}, {}, {}, {}
        cur = None
        lines = body.split('\n')
        for k, ln in enumerate(lines):
            m = COMMENT.match(ln)
            if m:
                cur = int(m.group(1), 16)
                self.words[cur] = int(m.group(2), 16)
                self.mnem[cur] = m.group(3).replace(' (Delay Slot)', '')
                self.chunks.setdefault(cur, [])
                # the control block that follows a branch / jump's comment: lines up to the matching brace
                self.blocks[cur] = lines[k + 1:k + 60]
                # Decomp D9: a jump table longer than the window (manager_sub_010C7B28's 125 cases) lost its later cases,
                # which then jumped out to the generated function: the block runs to the table's PS2_JUMP_GUEST.
                blk = self.blocks[cur]
                if any('switch (jumpTarget)' in x for x in blk) and not any('PS2_JUMP_GUEST' in x for x in blk):
                    e = k + 60
                    while e < len(lines) and 'PS2_JUMP_GUEST' not in lines[e]:
                        e += 1
                    self.blocks[cur] = lines[k + 1:e + 1]
                continue
            if cur is not None:
                self.chunks[cur].append(ln)

    def stmt_text(self, a):
        """The instruction's statement lines (control and bookkeeping lines left out)."""
        out = []
        chunk = self.chunks.get(a, [])
        if any('runtime->handle' in ln for ln in chunk):  # syscall / break: their pc stores and the runtime call as they are
            keep = [ln.strip() for ln in chunk if ln.strip() and not ln.strip().startswith(('//', 'label_'))]
            # D12: the generated code's write-throughs before the runtime call (`Ps2SetGpr64(ctx, 4, rc_4);`): the lifted
            # code syncs every dirty register before an opaque op, so they are dropped (a register the call reads is in
            # the context either way)
            keep = [x for x in (re.sub(r'Ps2SetGpr64\(ctx, (\d+), (?:RC_U64X\()?rc_\1\)?\);\s*', '', k).strip() for k in keep) if x]
            return ' '.join(keep)
        dropped = []
        for ln in chunk:
            if CONTROL.match(ln):
                dropped.append(ln)
                # a control line ends the statement part (a delay slot's chunk goes on with its branch's lines)
                if ln.strip() in ('{', '}') or re.match(r'\{ (?:Ps2SetGpr64\(ctx, \d+, \w+\); )+(?:goto|return)', ln.strip()) or ln.strip().startswith(('if (branch_taken', 'if (!PS2_', 'if (PS2_', 'if (runtime->', 'goto', 'return', 'label_', '#', 'case', 'default', 'switch',
                                                                      'PS2_', 'runtime->jumpGuest', 'const bool', 'const uint32_t jumpTarget')):
                    break
                continue
            out.append(ln.strip())
        # audit: a dropped line must not carry an instruction's effect (only branches, jumps, pc and write-throughs)
        for ln in dropped:
            x = re.sub(r'rc_(\d+) = Ps2GprU64\(ctx, \1\);|Ps2SetGpr64\(ctx, \d+, \w+\);|rf_(\d+) = ctx->f\[\2\];|ctx->f\[(\d+)\] = rf_\3;', '', ln)
            if re.search(r'RC_SET|WRITE|memcpy\(|\brf_\d+ =|ctx->(vu0|fcr31|f\[|lo\b|hi\b|r\[)|SET_GPR|runtime->handle', x):
                raise Refuse(f'a dropped line with an effect at {a:x}: {ln.strip()[:80]}')
        t = ' '.join(out)
        t = re.sub(r'rc_(\d+) = Ps2GprU64\(ctx, \1\);\s*', '', t)
        t = re.sub(r'rf_(\d+) = ctx->f\[\1\];\s*', '', t)
        t = re.sub(r'ctx->f\[(\d+)\] = rf_\1;\s*', '', t)
        t = macro_sub(t, 'Ps2SetGpr64', lambda a: '__DROP__')
        t = t.replace('__DROP__;', '').strip()
        return t

    def block_text(self, a):
        return '\n'.join(self.blocks.get(a, []))

    def own_block_text(self, a):
        """D12: the control block that follows the instruction's comment, up to its matching closing brace (the whole
        window when it does not open with a brace)."""
        blk = self.blocks.get(a, [])
        if not blk or blk[0].strip() != '{':
            return '\n'.join(blk)
        depth = 0
        for i, ln in enumerate(blk):
            depth += ln.count('{') - ln.count('}')
            if depth <= 0:
                return '\n'.join(blk[:i + 1])
        return '\n'.join(blk)


def decode_branch(a, w):
    """(kind, rs, rt, target, likely) for conditional / unconditional PC-relative branches, else None."""
    op = w >> 26
    rs, rt = (w >> 21) & 31, (w >> 16) & 31
    tgt = (a + 4 + (sx16(w & 0xFFFF) << 2)) & 0xFFFFFFFF
    if op in (4, 0x14): return ('eq', rs, rt, tgt, op == 0x14)
    if op in (5, 0x15): return ('ne', rs, rt, tgt, op == 0x15)
    if op in (6, 0x16): return ('lez', rs, 0, tgt, op == 0x16)
    if op in (7, 0x17): return ('gtz', rs, 0, tgt, op == 0x17)
    if op == 1 and rt in (0, 2): return ('ltz', rs, 0, tgt, rt == 2)
    if op == 1 and rt in (1, 3): return ('gez', rs, 0, tgt, rt == 3)
    if op == 0x11 and rs == 8 and rt in (0, 1, 2, 3):
        return ('c1t' if rt & 1 else 'c1f', 0, 0, tgt, bool(rt & 2))
    return None


def negate(c):
    """The negation of a branch condition, as a comparison where it is one."""
    for a, b in ((' == ', ' != '), (' != ', ' == '), (' <= ', ' > '), (' >= ', ' < '), (' < ', ' >= '), (' > ', ' <= ')):
        if c.count(a) == 1 and not any(x in c for x in ('&&', '||', '?')):
            l, r = c.split(a)
            if not any(op in l + r for op in ('==', '!=', '<', '>')) or (a.strip() in ('==', '!=') and '<' not in l + r and '>' not in l + r):
                return l + b + r
    return f'!({c})'


def is_ctl(w):
    op = w >> 26
    if decode_branch(0, w):
        return True
    if op in (2, 3):
        return True
    if op == 0 and (w & 63) in (8, 9):
        return True
    if op == 1 and ((w >> 16) & 31) in (0x10, 0x11, 0x12, 0x13):  # bltzal...
        return True
    if op in (0x10, 0x12) and ((w >> 21) & 31) == 8:  # bc0 / bc2
        return True
    return False


# Mnemonics whose GPR result is a sign-extended 32-bit value of 32-bit sources (a "narrow" producer)
NARROW = {'addu', 'addiu', 'addi', 'add', 'subu', 'sub', 'sll', 'srl', 'sra', 'sllv', 'srlv', 'srav', 'lui', 'slt', 'sltu', 'slti',
          'sltiu', 'lw', 'lh', 'lhu', 'lb', 'lbu', 'mfc1', 'cfc1', 'cfc2.ni', 'cfc2', 'negu', 'neg', 'lwl', 'lwr', 'mult', 'multu', 'mult1',
          'multu1', 'madd', 'maddu', 'jal', 'jalr', 'bltzal', 'bgezal'}
# Whose GPR result takes its sources' width (moves and bitwise ops)
PRESERVE = {'or', 'and', 'xor', 'nor', 'ori', 'andi', 'xori', 'movz', 'movn', 'move'}


class Lifter:
    def __init__(self, addr, lifted_names):
        self.g = Gen(addr)
        self.addr = addr
        self.lifted = lifted_names  # address -> native name of the batch's other lifted functions
        self.inline_ok = INLINE['on'] and (INLINE['only'] is None or addr in INLINE['only'])

    # ---------------------------------------------------------------- analysis
    def analyse(self):
        g = self.g
        # the generator leaves a nop delay slot out of its listing
        for a in range(g.start, g.end, 4):
            if a not in g.words and a - 4 in g.words and is_ctl(g.words[a - 4]):
                g.words[a] = 0
                g.mnem[a] = 'nop'
                g.chunks[a] = []
        addrs = sorted(a for a in g.words if g.start <= a < g.end)
        if not addrs or addrs[0] != g.start or len(addrs) != (g.end - g.start) // 4:
            raise Refuse('listing')
        self.addrs = addrs
        W = g.words
        self.delay = set()
        for a in addrs:
            # D13: a non-likely bc0 is never taken in the generated code (its condition is `false`): an ordinary
            # instruction, its slot the next one in sequence (run either way)
            if is_bc0(W[a]) and not ((W[a] >> 16) & 2):
                continue
            if is_ctl(W[a]):
                if a + 4 >= g.end:
                    raise Refuse('control at the end')
                if is_ctl(W[a + 4]):
                    raise Refuse(f'control in a delay slot at {a + 4:x}')
                self.delay.add(a + 4)
        # instruction kinds
        self.kind = {}
        self.targets = set()
        self.dyncall = set()
        self.cguard = set()
        self.bc0 = set()
        exits = []
        for a in addrs:
            if a in self.delay:
                continue
            w = W[a]
            op, fn = w >> 26, w & 63
            if is_bc0(w) and not ((w >> 16) & 2):
                # D13: the DMA waits' `bc0f` loops: the generated branch is `branch_taken = (false)`, never taken
                if f'const bool branch_taken_0x{a:x} = (false);' not in g.own_block_text(a):
                    raise Refuse(f'bc0 form at {a:x}')
                self.kind[a] = ('op',)
                self.bc0.add(a)
                continue
            br = decode_branch(a, w)
            if br:
                t = br[3]
                if not (g.start <= t < g.end):
                    # D13: a conditional branch out of the function (a conditional tail jump): the generated code's
                    # taken path is `PS2_JUMP_GUEST(t); return;` after the slot; the lifted branch goes to an exit stub
                    # (a tail jump to t with a nop slot) at an address of its own
                    bt = g.own_block_text(a)
                    if ('PS2_JUMP_GUEST(0x%Xu);' % t) not in bt or 'PS2_CHECKPOINT_DUE_AT' in bt:
                        raise Refuse(f'branch out of the function at {a:x}')
                    F = EXIT_BASE + len(exits) * EXIT_STEP
                    exits.append((F, t))
                    self.kind[a] = ('br',) + br[:3] + (F,) + br[4:]
                    self.targets.add(F)
                    continue
                if t in self.delay:
                    raise Refuse(f'branch into a delay slot at {a:x}')
                self.kind[a] = ('br',) + br
                self.targets.add(t)
            elif op == 2 or op == 3:
                t = ((a + 4) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
                dyn = ('READ32(0x%Xu)' % a).lower() in g.block_text(a).split('// 0x')[0].lower()
                if op == 3:
                    self.kind[a] = ('jal', t)
                    if dyn:  # D4: a relocated jal's target is read from guest RAM: no summary
                        self.dyncall.add(a)
                elif g.start <= t < g.end and not dyn:
                    if t in self.delay:
                        raise Refuse(f'jump into a delay slot at {a:x}')
                    self.kind[a] = ('j', t)
                    self.targets.add(t)
                else:
                    self.kind[a] = ('tail', t)
            elif op == 0 and fn == 8:
                rs = (w >> 21) & 31
                if rs == 31:
                    self.kind[a] = ('ret',)
                else:
                    # D7: a case may write registers back first (`case 0x..u: { Ps2SetGpr64(...); goto label_..; }`): the
                    # lifted code writes every dirty register back before the jump anyway (a jump table's targets read back)
                    cases = [int(x, 16) for x in re.findall(r'case 0x([0-9A-Fa-f]+)u: (?:\{[^{}]*?)?goto label_', g.block_text(a).split('PS2_JUMP_GUEST')[0])]
                    if not cases:
                        self.kind[a] = ('jr', rs, [])
                    else:
                        for t in cases:
                            if not (g.start <= t < g.end) or t in self.delay:
                                raise Refuse(f'jump table target {t:x}')
                        self.targets.update(cases)
                        self.kind[a] = ('jr', rs, cases)
            elif op == 0 and fn == 9:
                self.kind[a] = ('jalr', (w >> 21) & 31, (w >> 11) & 31)
            elif is_ctl(w):
                raise Refuse(f'control op {g.mnem[a]} at {a:x}')
            else:
                self.kind[a] = ('op',)
        # the generator's back-edge checkpoints must be the ones expected
        for a, k in self.kind.items():
            if k[0] in ('br', 'j'):
                t = k[4] if k[0] == 'br' else k[1]
                # D12: only the branch's own control block (up to its closing brace): the 60-line window could hold a
                # later back-edge's checkpoint to the same target (a forward branch then read as one with a checkpoint)
                bt = g.own_block_text(a)
                has = ('PS2_CHECKPOINT_DUE_AT(0x%Xu)' % t) in bt
                if (t <= a) != has:
                    raise Refuse(f'checkpoint pattern at {a:x}')
        self.regions = [(g.start, g.end)]
        for F, t in exits:
            g.words[F], g.mnem[F], g.chunks[F] = 0x08000000 | ((t >> 2) & 0x3FFFFFF), 'j', []
            g.blocks[F] = ['    PS2_JUMP_GUEST(0x%Xu);' % t, '    return;']
            g.words[F + 4], g.mnem[F + 4], g.chunks[F + 4], g.blocks[F + 4] = 0, 'nop', [], []
            self.addrs += [F, F + 4]
            self.delay.add(F + 4)
            self.kind[F] = ('tail', t)
            self.regions.append((F, F + 8))
        if self.inline_ok:
            self.splice_inlines()
        self.stmts()

    def splice_inlines(self):
        """D5: each jal to an inlinable callee (inline_callee) becomes an 'ijal' node: a guard (the table's slot holds
        that callee, the host stack has room, the call's dispatch charge) leads into a copy of the callee's
        instructions at addresses of their own, whose `jr $ra` ('iret') goes on at the call's return address; when the
        guard fails the call is made as before. The analyses (widths, the context's full values, dirty slots and
        write-back flags) then run over the one combined control-flow graph, so the callee's statements use the
        caller's locals and nothing is written back or read back around them."""
        g = self.g
        sites = [a for a in sorted(self.kind) if self.kind[a][0] == 'jal']
        n = 0
        for a in sites:
            t = self.kind[a][1]
            if t == self.addr:
                continue
            h = inline_callee(t)
            if h is None:
                continue
            if a in self.dyncall:
                # relocated: the generated call reads its target from the instruction word; the guard compares it
                bt = g.block_text(a).split('\nlabel_')[0]
                jt = re.search(r'const uint32_t jumpTarget = (.*?);\n', bt)
                if not jt or 'READ32(' not in jt.group(1):
                    continue
            F = FAKE_BASE + n * FAKE_STEP
            n += 1
            hg = h.g
            for x in h.addrs:
                fx = F + (x - hg.start)
                g.words[fx] = hg.words[x]
                g.mnem[fx] = hg.mnem[x]
                g.chunks[fx] = hg.chunks.get(x, [])
                g.blocks[fx] = hg.blocks.get(x, [])
                self.addrs.append(fx)
                if x in h.delay:
                    self.delay.add(fx)
                k = h.kind.get(x)
                if k is None:
                    continue
                if k[0] == 'br':
                    tt = F + (k[4] - hg.start)
                    self.kind[fx] = k[:4] + (tt,) + k[5:]
                    self.targets.add(tt)
                elif k[0] == 'ret':
                    self.kind[fx] = ('iret', a + 8, a)
                else:
                    self.kind[fx] = k
            self.targets.add(F)
            self.regions.append((F, F + (hg.end - hg.start)))
            self.kind[a] = ('ijal', t, F, hg.cname, self.lifted.get(t) or INLINE.setdefault('lifted', {}).get(t))
        INLINE['sites'] += n

    # per-instruction statement texts and their slot effects
    def stmts(self):
        g = self.g
        self.raw = {}
        # D2: a likely branch whose delay slot is a `break` (the compiler's divide-by-zero check, `beql $x, $zero` /
        # `break 7`): the slot runs only when taken, as a runtime call (everything synced before, read back after).
        self.brk = set()
        for a in self.addrs:
            k = self.kind.get(a, ('op',))
            if a in self.delay and self.kind.get(a - 4, ('op',))[0] == 'br' and self.kind[a - 4][5] and g.mnem[a].split()[0] == 'break':
                # D12: a line may hold several write-throughs (`Ps2SetGpr64(ctx, 5, rc_5); Ps2SetGpr64(ctx, 6, rc_6);`): all
                # dropped (the lifted slot syncs every dirty register before the runtime call)
                ch = [x for x in (re.sub(r'Ps2SetGpr64\(ctx, (\d+), (?:RC_U64X\()?rc_\1\)?\);\s*', '', ln).strip() for ln in g.chunks.get(a, [])) if x]
                if ch[:2] != ['runtime->handleBreak(rdram, ctx);', 'ctx->in_delay_slot = false;'] or not ch[2].startswith('goto label_'):
                    raise Refuse(f'break slot form at {a:x}')
                bt = g.block_text(a - 4)
                if f'ctx->pc = 0x{a:X}u;' not in bt or 'ctx->in_delay_slot = true;' not in bt or f'ctx->branch_pc = 0x{a - 4:X}u;' not in bt:
                    raise Refuse(f'break slot form at {a:x}')
                self.brk.add(a)
                self.raw[a] = ''
                continue
            if a in self.bc0:
                self.raw[a] = ''
                continue
            if a in self.delay or k[0] == 'op':
                t = g.stmt_text(a)
                if re.search(r'\b(goto|return)\b|label_', t):
                    raise Refuse(f'control in a statement at {a:x}')
                self.raw[a] = t

    def gpr_defs_raw(self, t):
        d = set(int(x) for x in re.findall(r'RC_SET_\w+\(rc_(\d+)\b', t))
        d |= set(int(x) for x in re.findall(r'RC_SET_VEC\(ctx, (\d+),', t))
        d |= set(int(x) for x in re.findall(r'SET_GPR_\w+\(ctx, (\d+),', t))
        return d

    def gpr_uses_raw(self, t):
        u = set(int(x) for x in re.findall(r'\brc_(\d+)\b', t))
        u |= set(int(x) for x in re.findall(r'\bGPR_\w+\(ctx, (\d+)\)', t))
        return u

    def widths(self):
        """GPR local types. A function with 64-bit integer work (the d* shifts and adds, lwu, mflo / mfhi, MMI ...)
        keeps every GPR as uint64_t, as the generated code does: exact by construction. Else a GPR is uint32_t (its
        value the sign-extended low word, as the ABI keeps 32-bit values) unless a 64 / 128-bit transfer (ld other
        than a restore, lq, qmfc2) writes it or a move / bitwise op copies such a value into it (directed: a narrow value
        moved into a wide register stays exact)."""
        W, g = self.g.words, self.g
        wide = set()
        edges = []  # (dest, sources) of the moves / bitwise ops
        self.mode64 = False
        for a in self.addrs:
            t = self.raw.get(a)
            if t is None:
                continue
            m = g.mnem[a].split()[0]
            defs = self.gpr_defs_raw(t) - {0}
            if not defs or a in self.restores:
                continue
            w = W[a]
            if m in ('daddu', 'dsubu', 'dadd', 'dsub'):
                rs, rt = (w >> 21) & 31, (w >> 16) & 31
                if rt == 0 or (m in ('daddu', 'dadd') and rs == 0):
                    m = 'move'
            if m in NARROW:
                continue
            if m in PRESERVE:
                edges.append((defs, self.gpr_uses_raw(t) - {0}))
                continue
            if m in ('lq', 'ld', 'qmfc2.ni', 'qmfc2', 'qmfc2.i'):  # bits moved whole: a wide local keeps them
                wide |= defs
                continue
            self.mode64 = True
        if self.mode64:
            self.wide = set(range(1, 32))
            return
        # D2: a register still holding its entry (or post-call) value is the caller's full 64-bit value, not
        # necessarily a sign-extended word (ColCont2_IsColStatus gets 64-bit masks in a1 / a2). Where such a value
        # meets a 64-bit operation (a branch compare, slt*, the bitwise ops and moves, movz / movn) the register is
        # wide: the narrow local would compare or copy only its sign-extended low word.
        WIDE_USE = {'slt', 'sltu', 'slti', 'sltiu', 'and', 'or', 'xor', 'nor', 'ori', 'xori', 'movz', 'movn', 'move'}
        for a in self.order:
            und = self.undef_in.get(a, set())
            k = self.kind[a]
            if k[0] == 'br' and k[1] not in ('c1t', 'c1f'):
                wide |= {r for r in (k[2], k[3]) if r and r in und}
            for x in ((a,) if k[0] == 'op' else ((a + 4,) if a + 4 in self.delay else ())):
                t = self.raw.get(x)
                if not t or x in self.restores:
                    continue
                m = g.mnem[x].split()[0]
                w = W[x]
                if m in ('daddu', 'dsubu', 'dadd', 'dsub') and (((w >> 16) & 31) == 0 or (m in ('daddu', 'dadd') and ((w >> 21) & 31) == 0)):
                    m = 'move'
                if m in WIDE_USE:
                    wide |= (self.gpr_uses_raw(t) - {0}) & und
        changed = True
        while changed:
            changed = False
            for d, srcs in edges:
                if srcs & wide and not d <= wide:
                    wide |= d
                    changed = True
        self.wide = wide

    def find_saves(self):
        """Prologue saves (sd / sq of a register no path has written yet, at a fixed offset from sp's entry value)
        and the loads of the same slot (restores: the register's full value back in the context). Fills
        self.restores. sp's offset at each instruction comes from a forward pass over the CFG (only addiu sp, sp, imm
        may change it, the same on every path); anything else: no restores."""
        g, W = self.g, self.g.words
        spoff = {self.order[0]: 0}
        work = [self.order[0]]
        while work:
            a = work.pop()
            o = spoff[a]
            for x in ((a, a + 4) if a + 4 in self.delay else (a,)):
                w = W[x]
                t = self.raw.get(x, '')
                if (w >> 26) == 9 and ((w >> 21) & 31) == 29 and ((w >> 16) & 31) == 29:
                    o += sx16(w & 0xFFFF)
                elif 29 in self.gpr_defs_raw(t):
                    return {}
            for s_ in self.succ[a]:
                if s_ in spoff:
                    if spoff[s_] != o:
                        return {}
                else:
                    spoff[s_] = o
                    work.append(s_)
        def off_at(x):
            node = x - 4 if x in self.delay else x
            if node not in spoff:
                return None
            o = spoff[node]
            if x in self.delay:  # the branch's own sp change (none: a control op) then the slot
                pass
            return o
        saves, stores = {}, []
        for x in self.addrs:
            w = W[x]
            op, rs, rt, imm = w >> 26, (w >> 21) & 31, (w >> 16) & 31, sx16(w & 0xFFFF)
            o = off_at(x)
            if o is None:
                continue
            node = x - 4 if x in self.delay else x
            if rs == 29 and op in (0x28, 0x29, 0x2B, 0x39, 0x3E, 0x3F, 0x1F, 0x2A, 0x2E, 0x2C, 0x2D, 0x3C):
                size = {0x28: 1, 0x29: 2, 0x2B: 4, 0x39: 4, 0x3E: 16, 0x3F: 8, 0x1F: 16}.get(op, 16)
                stores.append((o + imm, size, x))
                if op in (0x3F, 0x1F) and rt != 0 and rt in self.undef_in.get(node, set()) and not (x in self.delay and rt == 31 and self.kind[node][0] == 'jal') and rt not in saves:
                    saves[rt] = (o + imm, size, x)
        for x in self.addrs:
            w = W[x]
            op, rs, rt, imm = w >> 26, (w >> 21) & 31, (w >> 16) & 31, sx16(w & 0xFFFF)
            o = off_at(x)
            if o is None or rs != 29 or op not in (0x37, 0x1E) or rt not in saves:
                continue
            off, size, sa = saves[rt]
            if off == o + imm and size == (8 if op == 0x37 else 16):
                if not [s_ for s_ in stores if s_[2] != sa and s_[0] < off + size and off < s_[0] + s_[1]]:
                    self.restores[x] = (rt, size)
        return saves

    # ---------------------------------------------------------------- emission helpers
    def gname(self, r):
        return GPR[r]

    def is_wide(self, r):
        return r in self.wide

    def v64(self, r, entry):
        """A GPR's 64-bit value as an expression."""
        if r == 0:
            return '0ULL'
        if entry:
            return f'Ps2GprU64(ctx, {r})'
        n = self.gname(r)
        return n if self.is_wide(r) else f'sx64({n})'

    def rename(self, t, a, undefined):
        """Generated statement text -> text over the locals. `undefined`: GPRs no path to `a` has written."""
        self.slots_used = set()

        def use(s):
            self.slots_used.add(s)
            return s

        def regnum(x):
            m = re.fullmatch(r'rc_(\d+)', x.strip())
            if not m:
                raise Refuse(f'unexpected register operand {x!r} at {a:x}')
            return int(m.group(1))

        def set_val(r, val, zext=False):
            n = self.gname(r)
            use(('g', r))
            if self.is_wide(r):
                return f'({n} = (uint64_t)({val}))' if not zext else f'({n} = (uint64_t)(uint32_t)({val}))'
            if zext and self.g.mnem[a].split()[0] not in ('lbu', 'lhu', 'andi'):
                raise Refuse(f'zero-extended write to a narrow register at {a:x}')
            return f'({n} = (uint32_t)({val}))'

        def rset(kind):
            def f(args):
                r = regnum(args[0])
                v = args[1]
                if kind in ('S32', 'U32'):
                    v = f'(int32_t)({v})' if not self.is_wide(r) else f'(int64_t)(int32_t)({v})'
                return set_val(r, v, kind == 'ZE32')
            return f
        for kind in ('S32', 'U32', 'U64', 'S64', 'ZE32'):
            t = macro_sub(t, f'RC_SET_{kind}', rset(kind))

        def rset_vec(args):
            r = int(args[1])
            use(('g', r))
            n = self.gname(r)
            low = f'(uint64_t)_mm_cvtsi128_si64(_v)' if not self.is_wide(r) else 'Ps2GprVecLow(_v)'
            if self.is_wide(r):
                return f'do {{ const __m128i _v = ({args[3]}); ctx->r[{r}] = _v; std::memcpy(&{n}, &_v, 8); }} while (0)'
            return f'do {{ const __m128i _v = ({args[3]}); ctx->r[{r}] = _v; {n} = (uint32_t)_mm_cvtsi128_si32(_v); }} while (0)'
        t = macro_sub(t, 'RC_SET_VEC', rset_vec)

        def rvec(sx):
            def f(args):
                r = int(args[1])
                use(('g', r))
                if r in undefined:
                    return f'ctx->r[{r}]'
                return f'Ps2GprVecWithLow(ctx->r[{r}], {self.v64(r, False)})'
            return f
        t = macro_sub(t, 'RC_VECX', rvec(True))
        t = macro_sub(t, 'RC_VEC', rvec(False))

        def gpr_vec(args):
            r = int(args[1])
            if r == 0:
                return '_mm_setzero_si128()'
            use(('g', r))
            if r in undefined:
                return f'ctx->r[{r}]'
            return f'Ps2GprVecWithLow(ctx->r[{r}], {self.v64(r, False)})'
        t = macro_sub(t, 'GPR_VEC', gpr_vec)

        def rd(kind):
            def f(args):
                x = args[0].strip()
                if x == '0':
                    return {'U32': '0u', 'S32': '0', 'U64X': '0ULL', 'S64X': '0LL', 'U64': '0ULL', 'S64': '0LL'}[kind]
                r = regnum(x)
                n = self.gname(r)
                use(('g', r))
                wide = self.is_wide(r)
                if kind == 'U32':
                    return n if not wide else f'(uint32_t){n}'
                if kind == 'S32':
                    return f'(int32_t){n}'
                if kind in ('U64X', 'S64X'):
                    v = f'sx64({n})' if not wide else f'RC_U64X({n})'
                    return v if kind == 'U64X' else f'(int64_t){v}'
                v = self.v64(r, r in undefined and not wide)
                if wide:
                    v = n
                return v if kind == 'U64' else f'(int64_t){v}'
            return f
        for kind in ('U32', 'S32', 'U64X', 'S64X', 'U64', 'S64'):
            t = macro_sub(t, f'RC_{kind}', rd(kind))

        def gpr_rd(kind):
            def f(args):
                r = int(args[1])
                if r == 0:
                    return '0'
                use(('g', r))
                n = self.gname(r)
                if kind == 'U32':
                    return n if not self.is_wide(r) else f'(uint32_t){n}'
                if kind == 'S32':
                    return f'(int32_t){n}'
                v = self.v64(r, r in undefined and not self.is_wide(r))
                return v if kind == 'U64' else f'(int64_t){v}'
            return f
        for kind in ('U32', 'S32', 'U64', 'S64'):
            t = macro_sub(t, f'GPR_{kind}', gpr_rd(kind))
        t = macro_sub(t, 'RC_SET_ZERO', lambda args: f'(void)({args[0]})')

        def setgpr(kind):
            def f(args):
                r = int(args[1])
                if r == 0:
                    return f'(void)({args[2]})'
                v = args[2]
                if kind in ('U32', 'S32'):
                    v = f'(int32_t)({v})' if not self.is_wide(r) else f'(int64_t)(int32_t)({v})'
                return set_val(r, v, kind == 'ZE32')
            return f
        for kind in ('U32', 'S32', 'U64', 'S64', 'ZE32'):
            t = macro_sub(t, f'SET_GPR_{kind}', setgpr(kind))
        if re.search(r'\brc_\d+', t):
            raise Refuse(f'register operand form at {a:x}: {t[:120]}')
        # FPU, VU0 and the other state
        t = re.sub(r'\brf_(\d+)\b', lambda m: (use(('f', int(m.group(1)))), f'f{m.group(1)}')[1], t)
        t = re.sub(r'ctx->f\[(\d+)\]', lambda m: (use(('f', int(m.group(1)))), f'f{m.group(1)}')[1], t)
        t = re.sub(r'ctx->vu0_vf\[(\d+)\]', lambda m: (use(('v', int(m.group(1)))), f'vf{m.group(1)}')[1], t)
        t = re.sub(r'FPU_SET_ACC\(ctx, ', lambda m: (use(('x', 'f_acc')), 'LIFT_SET_FACC(')[1], t)
        for fld, (loc, _) in FIELDS.items():
            t = re.sub(r'ctx->' + fld + r'\b', lambda m, fld=fld, loc=loc: (use(('x', fld)), loc)[1], t)
        rest = re.sub(r'ctx->r\[\d+\]|Ps2GprU64\(ctx, \d+\)', '', t)
        self.opaque = bool(re.search(r'\bctx\b|runtime->', rest))
        return t

    def text_defs(self, t, raw):
        """Slots a renamed statement may write (conservative)."""
        d = set(('g', r) for r in self.gpr_defs_raw(raw))
        for m in re.finditer(r'\bf(\d+)\s*=(?!=)|memcpy\(&f(\d+)\b', t):
            d.add(('f', int(m.group(1) or m.group(2))))
        for m in re.finditer(r'\bvf(\d+)\s*=(?!=)', t):
            d.add(('v', int(m.group(1))))
        for fld, (loc, _) in FIELDS.items():
            if re.search(r'\b' + loc + r'\s*(=(?!=)|\|=|&=)|memcpy\(&' + loc + r'\b', t) or re.search(r'\(\s*' + loc + r'\s*,', t):
                d.add(('x', fld))
        if 'LIFT_SET_FACC(' in t:
            d.add(('x', 'f_acc'))
        return d

    # ---------------------------------------------------------------- the per-instruction IR
    def build(self):
        """IR: for each non-delay instruction a node with its code parts and effects; CFG successors."""
        self.analyse()
        g = self.g
        # pass 1: may-defined GPRs (forward, union) on a coarse CFG, for the entry-value rule
        succ = {}
        order = [a for a in self.addrs if a not in self.delay]
        reg = lambda x: next(i for i, (lo, hi) in enumerate(self.regions) if lo <= x < hi)
        # D5: no fall-through between the function and an inlined copy, or between two copies
        nxt = {order[i]: order[i + 1] for i in range(len(order) - 1) if reg(order[i]) == reg(order[i + 1])}
        for a in order:
            k = self.kind[a]
            s = []
            if k[0] == 'ijal':
                s = [k[2], nxt.get(a)]
            elif k[0] == 'iret':
                s = [k[1]]
            elif k[0] == 'br':
                s = [k[4]]
                if not (k[1] == 'eq' and k[2] == 0 and k[3] == 0):
                    s.append(nxt.get(a))
            elif k[0] == 'j':
                s = [k[1]]
            elif k[0] == 'jr':
                s = list(k[2])
            elif k[0] in ('ret', 'tail'):
                s = []
            else:
                s = [nxt.get(a)]
            if None in s:
                succ[a] = None  # falls off the function's end (refused if reachable)
            else:
                succ[a] = s
        seen, work = {order[0]}, [order[0]]
        while work:
            a = work.pop()
            if succ[a] is None:
                raise Refuse(f'runs off its end at {a:x}')
            for x in succ[a]:
                if x not in seen:
                    seen.add(x)
                    work.append(x)
        for a in order:
            if succ[a] is None:
                succ[a] = []
        self.succ = succ
        self.order = order

        self.restores = {}  # address -> (reg, size)
        self.undef_pass()
        self.find_saves()
        if self.restores:
            self.undef_pass()
        self.widths()

    def raw_opaque(self, t):
        """True when an instruction's generated code touches the context or the runtime beyond the state the locals
        hold (syscall, break, COP0, VU0 integer / control registers ...)."""
        r = re.sub(r'\b(GPR_\w+|SET_GPR_\w+|RC_SET_VEC|RC_VECX?|FPU_SET_ACC)\(ctx, ', '(', t)
        r = re.sub(r'ctx->(?:f\[\d+\]|vu0_vf\[\d+\]|(?:' + '|'.join(FIELDS) + r')\b)', '', r)
        return bool(re.search(r'\bctx\b|runtime->', r))

    def undef_pass(self):
        """Per node: the GPRs whose context register holds their current full value and that the function has not
        written since (entry, a call, an opaque instruction, a restore): a 64-bit read of one reads the context."""
        def step(x, u):
            if x in self.restores:
                u.add(self.restores[x][0])
                return u
            if x in self.raw:
                if self.raw_opaque(self.raw[x]):
                    return set(range(32))
                u -= self.gpr_defs_raw(self.raw[x])
            return u

        def through(a, u):
            u = set(u)
            k = self.kind[a]
            if k[0] == 'op':
                return step(a, u)
            if k[0] in ('jal', 'ijal'):
                u.discard(31)
            if k[0] == 'jalr':
                u.discard(k[2])
            if a + 4 in self.delay:
                u = step(a + 4, u)
            if k[0] in ('jal', 'jalr'):
                s = self.call_summary(a)
                if s is not None:
                    # D4: the registers the callee reads or writes are written back before / read back after it (the
                    # context holds their full value); the others keep their state across the call
                    return u | {r for kk, r in (s[0] | s[1]) if kk == 'g'}
                return set(range(32))
            return u
        order, succ = self.order, self.succ
        undef_in = {a: None for a in order}
        undef_in[order[0]] = set(range(32))
        work = [order[0]]
        while work:
            a = work.pop()
            u = through(a, undef_in[a])
            k = self.kind[a]
            for s_ in succ[a]:
                # D2: a likely branch's delay slot runs only when taken: the fall-through edge carries the state before it
                eu = set(undef_in[a]) if (k[0] == 'br' and k[5] and s_ != k[4]) else u
                if k[0] == 'ijal' and s_ != k[2]:  # D5: the guard failed: the call made, everything read back after it
                    eu = set(range(32))
                old = undef_in[s_]
                new = eu if old is None else (old & eu)
                if old is None or new != old:
                    undef_in[s_] = new
                    work.append(s_)
        self.undef_in = {a: (v if v is not None else set()) for a, v in undef_in.items()}

    def call_summary(self, a):
        """D4: (reads, writes) of the callee of the jal at `a` when it has a summary, else None (unknown target,
        relocated target, jalr, no summary)."""
        k = self.kind.get(a)
        if not SUMMARY or not k or k[0] != 'jal':
            return None
        if SUMMARY_ONLY and self.addr not in SUMMARY_ONLY:
            return None
        s = SUMMARY.get(k[1])
        if s is None:
            return None
        jt = re.search(r'const uint32_t jumpTarget = (.*?);\n', self.g.block_text(a).split('\nlabel_')[0])
        if a in self.dyncall or (jt and 'READ32(' in jt.group(1)):
            # relocated: the summary holds while the target is the static one; otherwise the call goes out with
            # everything written back and the generated function resumes at the return label (its entry switch)
            if not re.search(r'case 0x%xu: goto label_%x;' % (a + 8, a + 8), self.g.src):
                return None
            self.cguard.add(a)
        return s

    def stmt(self, a, undefined):
        """(code, uses, defs, opaque, clean) of a non-control instruction (or a delay slot)."""
        raw = self.raw[a]
        if a in self.restores:
            r, size = self.restores[a]
            n = self.gname(r)
            sp = self.gname(29)
            imm = sx16(self.g.words[a] & 0xFFFF)
            ea = f'{sp} + {imm}u' if imm >= 0 else f'{sp} - {-imm}u'
            if size == 8:
                code = f'{{ const uint64_t v = READ64({ea}); Ps2SetGpr64(ctx, {r}, v); {n} = ({"uint64_t" if self.is_wide(r) else "uint32_t"})v; }} // restore {n}'
            else:
                lo = f'std::memcpy(&{n}, &v, 8);' if self.is_wide(r) else f'{n} = (uint32_t)_mm_cvtsi128_si32(v);'
                code = f'{{ const __m128i v = READ128({ea}); ctx->r[{r}] = v; {lo} }} // restore {n}'
            return code, {('g', 29), ('g', r)}, {('g', r)}, False, {('g', r)}
        own = self.own(a, undefined)
        t = self.rename(raw, a, undefined)
        uses = set(self.slots_used)
        opaque = self.opaque
        defs = self.text_defs(t, raw)
        if own is not None and not opaque:
            t = own
        return t, uses, defs, opaque, set()

    def own(self, a, undefined):
        """Readable code for the common 32-bit instructions on narrow registers (same results as the generated code)."""
        w = self.g.words[a]
        op, rs, rt, rd, sa, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31, w & 63
        m = self.g.mnem[a].split()[0]
        raw = self.raw[a]
        if not raw or 'READ32(0x' in raw:  # relocated immediates: the generated form
            return None
        regs = {rs, rt, rd} - {0}
        if any(self.is_wide(r) for r in regs):
            return None
        N = self.gname
        R = lambda r: '0u' if r == 0 else N(r)
        S = lambda r: '0' if r == 0 else f'(int32_t){N(r)}'
        imm = sx16(w & 0xFFFF)
        uimm = w & 0xFFFF

        def h(v):
            return f'0x{v:X}u' if v > 9 else f'{v}u'

        def addimm(base, i):
            if base == 0:
                return h(i & 0xFFFFFFFF)
            if i == 0:
                return R(base)
            return f'{R(base)} + {h(i)}' if i > 0 else f'{R(base)} - {h(-i)}'

        def dst(r, e):
            if r == 0:
                return None
            return f'{N(r)} = {e};'
        ea = addimm(rs, imm)
        if op == 0:
            if fn == 0 and w == 0:
                return ''
            if m == 'sll': return dst(rd, f'{R(rt)} << {sa}')
            if m == 'srl': return dst(rd, f'{R(rt)} >> {sa}')
            if m == 'sra': return dst(rd, f'(uint32_t)({S(rt)} >> {sa})')
            if m == 'sllv': return dst(rd, f'{R(rt)} << ({R(rs)} & 31)')
            if m == 'srlv': return dst(rd, f'{R(rt)} >> ({R(rs)} & 31)')
            if m == 'srav': return dst(rd, f'(uint32_t)({S(rt)} >> ({R(rs)} & 31))')
            if m == 'addu': return dst(rd, R(rs) if rt == 0 else (R(rt) if rs == 0 else f'{R(rs)} + {R(rt)}'))
            if m == 'subu': return dst(rd, f'0u - {R(rt)}' if rs == 0 else f'{R(rs)} - {R(rt)}')
            if m == 'negu': return dst(rd, f'0u - {R(rt)}')
            if m == 'and': return dst(rd, f'{R(rs)} & {R(rt)}')
            if m == 'or': return dst(rd, R(rs) if rt == 0 else (R(rt) if rs == 0 else f'{R(rs)} | {R(rt)}'))
            if m == 'xor': return dst(rd, f'{R(rs)} ^ {R(rt)}')
            if m == 'nor': return dst(rd, f'~({R(rs)} | {R(rt)})')
            if m == 'slt': return dst(rd, f'{S(rs)} < {S(rt)} ? 1u : 0u')
            if m == 'sltu': return dst(rd, f'{R(rs)} < {R(rt)} ? 1u : 0u')
            if m == 'daddu' and (rt == 0 or rs == 0): return dst(rd, R(rs if rt == 0 else rt))
            if m == 'movz' and rd != 0: return f'if ({R(rt)} == 0u) {N(rd)} = {R(rs)};' if 'RC_SET_VEC' not in raw else None
            if m == 'movn' and rd != 0: return f'if ({R(rt)} != 0u) {N(rd)} = {R(rs)};' if 'RC_SET_VEC' not in raw else None
            return None
        if m == 'addiu': return dst(rt, addimm(rs, imm))
        if m == 'slti': return dst(rt, f'{S(rs)} < {imm} ? 1u : 0u')
        if m == 'sltiu': return dst(rt, f'{R(rs)} < {h(imm & 0xFFFFFFFF)} ? 1u : 0u')
        if m == 'andi': return dst(rt, f'{R(rs)} & {h(uimm)}')
        if m == 'ori': return dst(rt, f'{R(rs)} | {h(uimm)}' if rs else h(uimm))
        if m == 'xori': return dst(rt, f'{R(rs)} ^ {h(uimm)}')
        if m == 'lui': return dst(rt, h((uimm << 16) & 0xFFFFFFFF))
        if m == 'lw': return dst(rt, f'READ32({ea})')
        if m == 'lh': return dst(rt, f'(uint32_t)(int16_t)READ16({ea})')
        if m == 'lhu': return dst(rt, f'READ16({ea})')
        if m == 'lb': return dst(rt, f'(uint32_t)(int8_t)READ8({ea})')
        if m == 'lbu': return dst(rt, f'READ8({ea})')
        if m == 'sw': return f'WRITE32({ea}, {R(rt)});'
        if m == 'sh': return f'WRITE16({ea}, (uint16_t){R(rt)});'
        if m == 'sb': return f'WRITE8({ea}, (uint8_t){R(rt)});'
        if m == 'lwc1': return f'f{rt} = lift_d1::flt(READ32({ea}));'
        if m == 'swc1': return f'WRITE32({ea}, lift_d1::bits(f{rt}));'
        if m == 'mtc1': return f'f{rd} = lift_d1::flt({R(rt)});'
        if m == 'mfc1': return dst(rt, f'lift_d1::bits(f{rd})')
        if m == 'sd' and rt != 0 and rt in undefined:
            return f'WRITE64({ea}, Ps2GprU64(ctx, {rt}));'
        if m == 'sd': return f'WRITE64({ea}, {self.v64(rt, False)});'
        if m == 'sq' and rt != 0 and rt in undefined:
            return f'WRITE128({ea}, ctx->r[{rt}]);'
        return None

    # ---------------------------------------------------------------- emission
    def lift(self):
        self.build()
        nodes = self.node_effects()
        return self.analyse_dirty(nodes)

    def node_effects(self):
        """Per node: its code pieces and effects (slots used / defined, opaque, restored)."""
        g = self.g
        order = self.order
        nodes = {}
        allslots = set()
        for a in order:
            k = self.kind[a]
            und = self.undef_in[a]
            n = {'kind': k}
            if k[0] == 'op':
                code, uses, defs, opq, clean = self.stmt(a, und)
                n.update(code=code, uses=uses, defs=defs, opaque=opq, clean=clean)
            else:
                n.update(uses=set(), defs=set(), opaque=False, clean=set())
                d = a + 4
                dund = und
                if k[0] in ('jal', 'jalr', 'ijal'):
                    dund = und - {k[2] if k[0] == 'jalr' else 31}
                code, uses, defs, opq, clean = self.stmt(d, dund)
                if opq:
                    raise Refuse(f'opaque delay slot at {d:x}')
                n.update(dcode=code, duses=uses, ddefs=defs, dclean=clean)
                if k[0] == 'br':
                    n['uses'] |= self.cond_uses(k)
                if k[0] in ('jr', 'jalr'):
                    n['uses'].add(('g', k[1]))
                if k[0] in ('jal', 'jalr', 'ijal'):
                    n['uses'].add(('g', 29))
                    rr = k[2] if k[0] == 'jalr' else 31
                    if rr:
                        n['defs'].add(('g', rr))
                        n['uses'].add(('g', rr))
                if k[0] == 'ret':
                    n['uses'].add(('g', 31))
            allslots |= n['uses'] | n['defs'] | n.get('duses', set()) | n.get('ddefs', set())
            nodes[a] = n
        allslots.discard(('g', 0))
        self.allslots = allslots
        return nodes

    def analyse_dirty(self, nodes):
        order = self.order
        # dirty analysis (forward, union): slots whose local may differ from the context
        dirty_in = {a: None for a in order}
        dirty_in[order[0]] = frozenset()
        self.csum = {a: self.call_summary(a) for a in order}

        def transfer(a, din):
            n = nodes[a]
            k = n['kind']
            d = set(din)
            if k[0] == 'op':
                if n['opaque']:
                    return frozenset(), d  # synced before, its own writes after, everything read back
                d |= n['defs']
                d -= n['clean']
                return frozenset(d), None
            pre = set(d)
            if k[0] in ('jal', 'jalr', 'ijal'):
                rr = k[2] if k[0] == 'jalr' else 31
                if rr:
                    pre.add(('g', rr))
            pre |= n['ddefs']
            pre -= n['dclean']
            if k[0] == 'ijal':
                # D5: into the inlined copy with everything as it is (edge_out: the guard's failure edge, the call,
                # has everything written back before it and read back after); written back where the guard fails
                return frozenset(pre), pre
            s = self.csum.get(a)
            if s is not None:
                # D4: a callee with a summary: what it reads or writes is written back before it (what it writes
                # only on some paths too), what it writes is read back after; the rest stays dirty in its local
                # (written back on the call's not-returning path)
                rw = s[0] | s[1]
                return frozenset(pre - rw), frozenset(pre & rw)
            if k[0] in ('jal', 'jalr', 'jr'):
                return frozenset(), pre  # synced before the call / jump, everything read back after a call
            return frozenset(pre), pre
        self.sync_at = {}
        work = [order[0]]
        while work:
            a = work.pop()
            out, at = transfer(a, dirty_in[a])
            self.sync_at[a] = at
            k = nodes[a]['kind']
            if k[0] == 'br' and k[5] and nodes[a]['dclean'] and self.succ[a].count(k[4]) > 1:
                raise Refuse(f'likely branch to its own fall-through with a restore at {a:x}')
            for s in self.succ[a]:
                # D2: a likely branch's delay slot (a restore's clean register too) only on the taken edge
                eo = frozenset(dirty_in[a]) if (k[0] == 'br' and k[5] and s != k[4]) else out
                if k[0] == 'ijal' and s != k[2]:
                    eo = frozenset()
                old = dirty_in[s]
                new = eo if old is None else (old | eo)
                if old is None or new != old:
                    dirty_in[s] = new
                    work.append(s)
        self.dirty_in = dirty_in
        self.nodes = nodes
        # D2: the same analysis with an intersection at merges (dirty on every path). A narrow GPR that is dirty on
        # some paths into a write-back and not on others (a path that never wrote it, or read it back from the
        # context after a call) would have its 64-bit context value replaced by the sign-extended low word on the
        # paths that did not write it (a caller's or a callee's 64-bit value): such registers get a runtime flag,
        # set where the local is written and cleared where the context is written or read back, and their
        # write-backs test it. Wide GPRs and the FPU / VU0 state are full-width locals: writing them back is exact.
        must_in = {a: None for a in order}
        must_in[order[0]] = frozenset()
        work = [order[0]]
        while work:
            a = work.pop()
            out, at = transfer(a, must_in[a])
            k = nodes[a]['kind']
            for s_ in self.succ[a]:
                eo = frozenset(must_in[a]) if (k[0] == 'br' and k[5] and s_ != k[4]) else out
                if k[0] == 'ijal' and s_ != k[2]:
                    eo = frozenset()
                old = must_in[s_]
                new = eo if old is None else (old & eo)
                if old is None or new != old:
                    must_in[s_] = new
                    work.append(s_)
        flags = set()
        for a in order:
            if dirty_in[a] is None:
                continue
            mi = must_in[a] if must_in[a] is not None else frozenset()
            diff = set(dirty_in[a]) - set(mi)
            pmay, pmust = transfer(a, dirty_in[a])[1], transfer(a, mi)[1]
            if pmay is not None and pmust is not None:
                diff |= set(pmay) - set(pmust)
            flags |= {x for x in diff if x[0] == 'g' and x[1] != 0 and not self.is_wide(x[1])}
        self.flags = flags
        if flags:
            for a in order:
                n = nodes[a]
                if n['kind'][0] == 'op':
                    n['code'] = self.flagged(a, n['code'], n['defs'], n['clean'])
                elif 'dcode' in n and a + 4 not in self.brk:
                    n['dcode'] = self.flagged(a + 4, n['dcode'], n['ddefs'], n['dclean'])
        reach = set(a for a in order if dirty_in[a] is not None)
        return self.emit(reach)

    def fl(self, r):
        return f'df_{self.gname(r)}'

    def flagged(self, a, code, defs, clean):
        """An instruction's code with the write-back flags of the registers it writes (D2)."""
        fs = sorted(r for k, r in defs if k == 'g' and ('g', r) in self.flags and ('g', r) not in clean)
        cs = sorted(r for k, r in clean if k == 'g' and ('g', r) in self.flags)
        if not fs and not cs:
            return code
        m = self.g.mnem[a].split()[0] if a in self.g.mnem else ''
        if m in ('movz', 'movn') and len(fs) == 1 and not cs:
            n = self.gname(fs[0])
            return f'{{ const uint32_t _o = {n}; {code} if ({n} != _o) {self.fl(fs[0])} = true; }}'
        flags = ' '.join([f'{self.fl(r)} = true;' for r in fs] + [f'{self.fl(r)} = false;' for r in cs])
        if '//' in code:  # a restore's trailing comment: the flags go before it
            i = code.index('//')
            return code[:i].rstrip() + ' ' + flags + ' ' + code[i:]
        return (code + ' ' if code else '') + flags

    def cond_uses(self, k):
        if k[1] in ('c1t', 'c1f'):
            return {('x', 'fcr31')}
        return set(('g', r) for r in (k[2], k[3]) if r)

    def cond(self, k):
        kind, rs, rt = k[1], k[2], k[3]
        N = self.gname
        if kind in ('c1t', 'c1f'):
            return '(fcr31 & 0x800000u) != 0u' if kind == 'c1t' else '(fcr31 & 0x800000u) == 0u'
        wide = (rs and self.is_wide(rs)) or (rt and self.is_wide(rt))

        def v(r):
            if r == 0:
                return '0' if not wide else '0LL'
            if wide:
                return f'(int64_t){N(r)}' if self.is_wide(r) else f'(int64_t)(int32_t){N(r)}'
            return N(r)
        if kind == 'eq':
            if rs == rt:
                return 'true'
            return f'{v(rs)} == {v(rt)}' if rt else f'{v(rs)} == 0'
        if kind == 'ne':
            return f'{v(rs)} != {v(rt)}' if rt else f'{v(rs)} != 0'
        # D7: the recompiler's bltz / bgez / blez / bgtz (and the -al / -l forms) test the low 32 bits (RC_S32), even of a
        # register holding a 64-bit value (a `ld`): so does the lifted code (a 64-bit compare differed when bit 31 and
        # bit 63 disagree, gamecore_sub_013454B8's 64-bit counter, found by the D7 trace check)
        sv = f'(int32_t){N(rs)}'
        return {'lez': f'{sv} <= 0', 'gtz': f'{sv} > 0', 'ltz': f'{sv} < 0', 'gez': f'{sv} >= 0'}[kind]

    def sync(self, slots):
        out = []
        for s in sorted(slots, key=lambda x: (x[0], str(x[1]))):
            kind, r = s
            if kind == 'g':
                if r == 0:
                    continue
                w = f'Ps2SetGpr64(ctx, {r}, {self.gname(r) if self.is_wide(r) else "sx64(" + self.gname(r) + ")"});'
                out.append(f'if ({self.fl(r)}) {w}' if s in getattr(self, 'flags', ()) else w)
            elif kind == 'f':
                out.append(f'ctx->f[{r}] = f{r};')
            elif kind == 'v':
                out.append(f'ctx->vu0_vf[{r}] = vf{r};')
            else:
                loc = FIELDS[r][0] if r in FIELDS else 'facc'
                out.append(f'ctx->{r} = {loc};')
        return ' '.join(out)

    def load(self, s):
        kind, r = s
        if kind == 'g':
            return f'{self.gname(r)} = {"Ps2GprU64(ctx, %d)" % r if self.is_wide(r) else "Ps2GprU32(ctx, %d)" % r};'
        if kind == 'f':
            return f'f{r} = ctx->f[{r}];'
        if kind == 'v':
            return f'vf{r} = ctx->vu0_vf[{r}];'
        loc = FIELDS[r][0]
        return f'{loc} = ctx->{r};'

    def reload_all(self):
        out = [self.load(s) for s in sorted(self.allslots, key=lambda x: (x[0], str(x[1])))]
        out += [f'{self.fl(r)} = false;' for _, r in sorted(getattr(self, 'flags', ()))]
        return ' '.join(out)

    def reload_slots(self, slots):
        """D4: read back the slots a summarized callee may write (and clear their write-back flags)."""
        sl = set(slots) & self.allslots
        out = [self.load(s) for s in sorted(sl, key=lambda x: (x[0], str(x[1])))]
        out += [f'{self.fl(r)} = false;' for _, r in sorted(set(getattr(self, 'flags', ())) & sl)]
        return ' '.join(out)

    def call_pre(self, a):
        """The dirty slots at a call, after its delay slot and the link register's write (as transfer's `pre`)."""
        n = self.nodes[a]
        k = n['kind']
        pre = set(self.dirty_in[a] or ())
        rr = 31 if k[0] == 'jal' else k[2]
        if rr:
            pre.add(('g', rr))
        pre |= n['ddefs']
        pre -= n['dclean']
        return pre

    def decls(self):
        out = []
        gs = sorted(r for k, r in self.allslots if k == 'g')
        nar = [r for r in gs if not self.is_wide(r)]
        wid = [r for r in gs if self.is_wide(r)]
        if nar:
            out.append('uint32_t ' + ', '.join(f'{self.gname(r)} = Ps2GprU32(ctx, {r})' for r in nar) + ';')
        if wid:
            out.append('uint64_t ' + ', '.join(f'{self.gname(r)} = Ps2GprU64(ctx, {r})' for r in wid) + ';')
        fs = sorted(r for k, r in self.allslots if k == 'f')
        if fs:
            out.append('float ' + ', '.join(f'f{r} = ctx->f[{r}]' for r in fs) + ';')
        vs = sorted(r for k, r in self.allslots if k == 'v')
        if vs:
            out.append('__m128 ' + ', '.join(f'vf{r} = ctx->vu0_vf[{r}]' for r in vs) + ';')
        for k, r in sorted((s for s in self.allslots if s[0] == 'x'), key=lambda x: x[1]):
            loc, ty = FIELDS[r]
            out.append(f'{ty} {loc} = ctx->{r};')
        if getattr(self, 'flags', None):
            out.append('bool ' + ', '.join(f'{self.fl(r)} = false' for _, r in sorted(self.flags)) + ';')
        return out

    def emit(self, reach):
        g = self.g
        order = [a for a in self.order if a in reach]
        L = []
        pos = {a: i for i, a in enumerate(order)}
        # Structured ifs: a forward branch whose skipped nodes nobody enters from outside becomes `if (!c) { ... }`.
        gotos = []  # (src, target) of every explicit transfer
        for a in order:
            k = self.kind[a]
            for t in self.succ[a]:
                if not (k[0] == 'op' or (k[0] in ('jal', 'jalr')) or (t == self.next_of(a) and k[0] == 'br' and t != k[4]) or (k[0] == 'ijal' and t != k[2])):
                    gotos.append((a, t))
        structured = {}
        ends = []
        for a in order:
            while ends and ends[-1] <= a:
                ends.pop()
            k = self.kind[a]
            if k[0] != 'br' or k[1] in ('eq',) and k[2] == 0 and k[3] == 0:
                continue
            t = k[4]
            if t <= a or t not in pos or (ends and t > ends[-1]):
                continue
            lo, hi = pos[a], pos[t]
            inside = set(order[lo + 1:hi])
            if any(tt in inside and not (lo <= pos.get(ss, -1) < hi) for ss, tt in gotos):
                continue
            structured[a] = t
            ends.append(t)
        self.structured = structured
        labels = set(tt for ss, tt in gotos if structured.get(ss) != tt)
        depth = [1]
        closers = []  # (end address, closing lines)

        def ind():
            return '    ' * depth[0]

        def goto(src, t, ind_):
            out = []
            if t <= src:  # a back edge: the generator's checkpoint (lazy pc), synced in its slow path only
                d = self.dirty_after_branch(src)
                out.append(f'{ind_}if (__builtin_expect(!runtime->m_eeClock.charge(32u), 0)) {{ {self.sync(d)} ctx->pc = 0x{t:X}u; if (runtime->eeCheckpointSlow()) return; {self.reload_all()} }}')
            out.append(f'{ind_}goto L_{t:x};')
            return out
        for i, a in enumerate(order):
            while closers and closers[-1][0] == a:
                for ln in closers.pop()[1]:
                    depth[0] -= 1
                    L.append(ind() + ln)
            n = self.nodes[a]
            k = n['kind']
            if a in labels:
                L.append(f'L_{a:x}:')
            I = ind()
            if k[0] == 'op':
                if n['opaque']:
                    din = self.dirty_in[a]
                    L.append(f'{I}{self.sync(din)} // {g.mnem[a]}: the runtime reads the context')
                    L.append(f'{I}{n["code"]}')
                    # D7: a register the op's own code writes in the context (SET_GPR_VEC(ctx, r, ...): a 128-bit result)
                    # is not written back from its stale local after it (iosMulMvec's pmfhl.lw, found by the trace check)
                    vec = set(('g', int(x)) for x in re.findall(r'SET_GPR_VEC\(ctx, (\d+),', n['code']))
                    L.append(f'{I}{self.sync(set(n["defs"]) - vec)} {self.reload_all()}')
                elif n['code']:
                    L.append(I + n['code'])
                continue
            dcode = n['dcode']
            if a + 4 in self.brk:  # D2: a likely branch's `break` slot, as the generated code runs it (taken only)
                dcode = (f'{self.sync(self.dirty_after_branch(a))} ctx->pc = 0x{a + 4:X}u; ctx->in_delay_slot = true; ctx->branch_pc = 0x{a:X}u; '
                         f'runtime->handleBreak(rdram, ctx); ctx->in_delay_slot = false; {self.reload_all()}')
            if k[0] == 'br':
                c = self.cond(k)
                t = k[4]
                if a in structured:
                    if k[5] and not dcode:
                        L.append(f'{I}if ({negate(c)}) {{')
                        closers.append((t, ['}']))
                        depth[0] += 1
                    elif k[5]:  # likely: the delay slot only when taken
                        L.append(f'{I}if ({c}) {{')
                        if dcode:
                            L.append(I + '    ' + dcode)
                        L.append(f'{I}}} else {{')
                        closers.append((t, ['}']))
                        depth[0] += 1
                    elif dcode:
                        L.append(f'{I}{{')
                        L.append(f'{I}    const bool c = {c};')
                        L.append(I + '    ' + dcode)
                        L.append(f'{I}    if (!c) {{')
                        closers.append((t, ['}', '}']))
                        depth[0] += 2
                    else:
                        L.append(f'{I}if ({negate(c)}) {{')
                        closers.append((t, ['}']))
                        depth[0] += 1
                    continue
                if k[5]:  # likely: the delay slot only when taken
                    L.append(f'{I}if ({c}) {{')
                    if dcode:
                        L.append(I + '    ' + dcode)
                    L.extend(goto(a, t, I + '    '))
                    L.append(f'{I}}}')
                elif c == 'true':
                    if dcode:
                        L.append(I + dcode)
                    L.extend(goto(a, t, I))
                else:
                    if dcode:
                        L.append(f'{I}{{')
                        L.append(f'{I}    const bool c = {c};')
                        L.append(I + '    ' + dcode)
                        L.append(f'{I}    if (c) {{')
                        L.extend(goto(a, t, I + '        '))
                        L.append(f'{I}    }}')
                        L.append(f'{I}}}')
                    else:
                        L.append(f'{I}if ({c}) {{')
                        L.extend(goto(a, t, I + '    '))
                        L.append(f'{I}}}')
                continue
            if k[0] == 'j':
                if dcode:
                    L.append(I + dcode)
                L.extend(goto(a, k[1], I))
                continue
            if k[0] == 'ret':
                L.append(f'{I}{{')
                L.append(f'{I}    const uint32_t target = {"(uint32_t)ra" if self.is_wide(31) else "ra"};')
                if dcode:
                    L.append(I + '    ' + dcode)
                L.append(f'{I}    {self.sync(self.sync_at[a])}')
                L.append(f'{I}    ctx->pc = target;')
                L.append(f'{I}    return;')
                L.append(f'{I}}}')
                continue
            if k[0] == 'ijal':
                # D5: an inlined call: the guard, then the callee's copy at L_<F>; the call as before when it fails
                t, F, cname, lname = k[1], k[2], k[3], k[4]
                bt = g.block_text(a).split('\nlabel_')[0]
                call = re.search(r'(if \(!PS2_CALL_GUEST(?:_KNOWN)?\(.*?\)\) \{)', bt)
                jt = re.search(r'const uint32_t jumpTarget = (.*?);\n', bt)
                if not call:
                    raise Refuse(f'call form at {a:x}')
                L.append(f'{I}{{')
                if jt:
                    if 'READ32(' not in jt.group(1) and not re.fullmatch(r'0x[0-9A-Fa-f]+u', jt.group(1)):
                        raise Refuse(f'jump target form at {a:x}')
                    L.append(f'{I}    const uint32_t jumpTarget = {jt.group(1)};')
                L.append(f'{I}    ra = 0x{a + 8:X}u;' + (f' {self.fl(31)} = true;' if ('g', 31) in self.flags else ''))
                if dcode:
                    L.append(I + '    ' + dcode)
                pre = self.sync_at[a]
                sym = f'lift_d1::{lname}' if lname else cname
                cond = (f'jumpTarget == 0x{t:X}u && ' if jt and 'READ32(' in jt.group(1) else '') + f'PS2_GUEST_FN(0x{t:X}u) == &{sym} && !runtime->hostStackDeep()'
                L.append(f'{I}    if (__builtin_expect({cond}, 1)) {{')
                # the call's dispatch charge; when the checkpoint is due it is taken back (the clock exactly as it
                # was) and the call below makes it, with its slow path, as the generated code does
                # D7: a trace check's replay takes the generated code's recorded call as the copy's (PS2_DIFFTRACE_INLINE:
                # always true outside the Mac's trace check), else the call is made below
                L.append(f'{I}        if (__builtin_expect(runtime->m_eeClock.charge(PS2Runtime::kEeDispatchCycles), 1) && PS2_DIFFTRACE_INLINE(runtime, 0x{t:X}u, 0x{a + 8:X}u))')
                L.append(f'{I}            goto L_{F:x};')
                L.append('#if PS2X_EE_CLOCK64')
                L.append(f'{I}        runtime->m_eeClock.cycle -= PS2Runtime::kEeDispatchCycles;')
                L.append('#else')
                L.append(f'{I}        runtime->m_eeClock.run -= PS2Runtime::kEeDispatchCycles;')
                L.append('#endif')
                L.append(f'{I}    }}')
                line = call.group(1)
                if lname and 'PS2_CALL_GUEST_KNOWN' in line:
                    line = re.sub(r'PS2_CALL_GUEST_KNOWN\(([^,]+), \w+,', lambda m: f'PS2_CALL_GUEST_KNOWN({m.group(1)}, lift_d1::{lname},', line)
                L.append(f'{I}    {self.sync(pre)}')
                L.append(f'{I}    ctx->pc = {"jumpTarget" if jt else "0x%Xu" % t};')
                L.append(f'{I}    {line} return; }}')
                L.append(f'{I}}}')
                L.append(f'{I}{self.reload_all()}')
                continue
            if k[0] == 'iret':
                # D5: the inlined callee's `jr $ra`: on at the call's return address (the call's own check after it
                # returns: a thread switch unwinding leaves with everything written back, pc on the return address)
                L.append(f'{I}{{')
                if dcode:
                    L.append(I + '    ' + dcode)
                L.append(f'{I}    goto L_iu_{k[2]:x};')
                L.append(f'{I}}}')
                continue
            if k[0] in ('jal', 'jalr', 'tail', 'jr'):
                bt = g.block_text(a).split('\nlabel_')[0]
                call = re.search(r'(if \(!PS2_CALL_GUEST(?:_KNOWN)?\(.*?\)\) \{)', bt)
                jt = re.search(r'const uint32_t jumpTarget = (.*?);\n', bt)
                L.append(f'{I}{{')
                if k[0] in ('jalr', 'jr'):
                    rs = k[1]
                    L.append(f'{I}    const uint32_t jumpTarget = {self.gname(rs) if not self.is_wide(rs) else "(uint32_t)" + self.gname(rs)};')
                elif jt:
                    if 'READ32(' not in jt.group(1) and not re.fullmatch(r'0x[0-9A-Fa-f]+u', jt.group(1)):
                        raise Refuse(f'jump target form at {a:x}')
                    L.append(f'{I}    const uint32_t jumpTarget = {jt.group(1)};')
                if k[0] == 'jal':
                    L.append(f'{I}    ra = 0x{a + 8:X}u;' + (f' {self.fl(31)} = true;' if ('g', 31) in self.flags else ''))
                if k[0] == 'jalr' and k[2]:
                    L.append(f'{I}    {self.gname(k[2])} = 0x{a + 8:X}u;' + (f' {self.fl(k[2])} = true;' if ('g', k[2]) in self.flags else ''))
                if dcode:
                    L.append(I + '    ' + dcode)
                L.append(f'{I}    {self.sync(self.sync_at[a])}')
                if k[0] in ('jal', 'jalr'):
                    if not call:
                        raise Refuse(f'call form at {a:x}')
                    line = call.group(1)
                    t = k[1] if k[0] == 'jal' else None
                    if t is not None and t in self.lifted and 'PS2_CALL_GUEST_KNOWN' in line:
                        line = re.sub(r'PS2_CALL_GUEST_KNOWN\(([^,]+), \w+,', lambda m: f'PS2_CALL_GUEST_KNOWN({m.group(1)}, lift_d1::{self.lifted[t]},', line)
                    tgt = 'jumpTarget' if (jt or k[0] == 'jalr') else f'0x{k[1]:X}u'
                    L.append(f'{I}    ctx->pc = {tgt};')
                    s = self.csum.get(a)
                    if s is not None:
                        # D4: the callee's summary: the dirty registers it neither reads nor writes stay in their
                        # locals; written back if the call does not return here (a thread switch unwinds through it)
                        rest = self.call_pre(a) - (s[0] | s[1])
                        # (D7's trace-check write-back of the kept registers, `#if PS2X_DIFFTRACE ... ps2_difftrace::g_top`, a
                        # constant false since round Z1b, was deleted in round Z3a)
                        if a in self.cguard:
                            # relocated elsewhere (never in a working game): everything written back, the call as the
                            # generated code makes it, then the generated function resumes at the return label
                            ok = re.sub(r'^if \(!(.*)\) \{$', r'\1', line)
                            L.append(f'{I}    if (__builtin_expect(jumpTarget != 0x{k[1]:X}u, 0)) {{ {self.sync(rest)} if ({ok}) {{ ctx->pc = 0x{a + 8:X}u; {g.cname}(rdram, ctx, runtime); }} return; }}'.replace('{  if', '{ if'))
                        L.append(f'{I}    {line} {self.sync(rest)} return; }}'.replace('{  return', '{ return'))
                        L.append(f'{I}}}')
                        # every slot the context holds is read back (what the callee wrote, and the clean ones it left
                        # alone: a read of the context is as cheap as before, where keeping a clean value live across
                        # the host call makes the compiler spill it, a store and a load; the A/B measured that); only
                        # the dirty ones not written back stay in their locals
                        L.append(f'{I}{self.reload_slots(self.allslots - rest)}')
                        continue
                    L.append(f'{I}    {line} return; }}')
                    L.append(f'{I}}}')
                    L.append(f'{I}{self.reload_all()}')
                    continue
                if k[0] == 'tail':
                    m = re.search(r'(PS2_TAIL_GUEST_KNOWN\(.*?\); return;|PS2_JUMP_GUEST\(.*?\);)', bt)
                    if not m:
                        raise Refuse(f'tail jump form at {a:x}')
                    tgt = 'jumpTarget' if jt else f'0x{k[1]:X}u'
                    # D13: an exit stub (a branch out of the function) leaves ctx->pc as the generated code does: its
                    # `PS2_JUMP_GUEST(t)` sets it in the runtime (the trace check compares ctx->pc at the jump event)
                    if a < EXIT_BASE:
                        L.append(f'{I}    ctx->pc = {tgt};')
                    L.append(f'{I}    {m.group(1)}' + ('' if m.group(1).endswith('return;') else ' return;'))
                    L.append(f'{I}}}')
                    continue
                # jr through a jump table (its cases inside), else a jump out
                L.append(f'{I}    ctx->pc = jumpTarget;')
                if k[2]:
                    # a jump table's targets: synced already (the generated code's state at a label); read back at the label
                    cases = ' '.join(f'case 0x{t:X}u: goto L_{t:x};' for t in k[2])
                    L.append(f'{I}    switch (jumpTarget) {{ {cases} default: break; }}')
                L.append(f'{I}    PS2_JUMP_GUEST(jumpTarget);')
                L.append(f'{I}    return;')
                L.append(f'{I}}}')
                continue
            raise Refuse(f'kind {k}')
        # D5: each inlined call's return, shared by the copy's `jr $ra`s: the call's own check after it returns (a thread
        # switch unwinding leaves with everything written back, pc on the return address), then on after the call.
        # The return address's dirty set covers every path into it (the write-back flags guard the narrow ones).
        for a in order:
            k = self.kind[a]
            if k[0] == 'ijal':
                L.append(f'L_iu_{a:x}:')
                L.append(f'    if (__builtin_expect(runtime->m_eeClock.unwinding, 0)) {{ {self.sync(self.dirty_in[a + 8])} ctx->pc = 0x{a + 8:X}u; return; }}')
                L.append(f'    goto L_{a + 8:x};')
        return L

    def next_of(self, a):
        i = self.order.index(a)
        return self.order[i + 1] if i + 1 < len(self.order) else None

    def dirty_after_branch(self, a):
        n = self.nodes[a]
        d = set(self.dirty_in[a] or ())
        d |= n.get('ddefs', set())
        d -= n.get('dclean', set())
        return d

    def text(self, switch):
        body = self.lift()
        name = cxx(self.g.name)
        start = self.g.start
        out = [f'// {name} ({start:#x}-{self.g.end:#x})']
        out.append(f'void {name}(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)')
        out.append('{')
        if RESUME_DELEGATE[0] and re.search(r'if \(__builtin_expect\(ctx->pc != 0x%xu, 0\)\) \{\s*switch \(ctx->pc\)' % start, self.g.src):
            # D2: entered through its entry slot with ctx->pc on one of its labels (a sub-thread resumed by a native
            # that calls the entry, as the generated function's switch allows): the generated function resumes it.
            out.append(f'    if (__builtin_expect(ctx->pc != 0x{start:X}u, 0)) {{ {self.g.cname}(rdram, ctx, runtime); return; }}')
        for d in self.decls():
            out.append('    ' + d)
        out.extend(body)
        out.append('}')
        return '\n'.join(out)


REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def native_addresses(funcs):
    """D4: guest functions whose table slot may hold something other than the generated function or a lifted copy
    of it (a native, a hook, a stub, a wrapper with effects of its own): every hex literal in the game's overrides
    (not the lifted batches), the game's config and stub lists and the runtime's sources that is a function's start.
    Conservative: a data address that happens to equal a function's start only costs that callee its summary.
    The lean copies (game/lean_hot.txt) are the same generated code compiled again: not natives."""
    roots = [f'{REPO}/game', f'{REPO}/PS2Recomp/ps2xRuntime/src', f'{REPO}/PS2Recomp/ps2xRuntime/include']
    skip = {'lean_hot.txt', 'pinned_starts.txt'}
    out = set()
    for root in roots:
        for dp, dn, fn in os.walk(root):
            if '/pgo' in dp:
                continue
            for f in fn:
                # A1's generated typed functions / check name their addresses in comments and tables: not slots; A6's adapters
                # (typed_a6_adapters.cpp; A7's / A8's typed_a7 / a8_adapters.cpp) hold never-lifted functions' slots with the generated function as their fallback
                if f in skip or f.startswith(('decomp_liftd', 'typed_a1', 'a1_typed', 'typed_a6_adapters', 'typed_a7_adapters', 'typed_a8_adapters', 'typed_a9_adapters')) or not f.endswith(('.cpp', '.h', '.inc', '.toml', '.txt', '.hpp', '.c')):
                    continue
                try:
                    s = open(os.path.join(dp, f), errors='replace').read()
                except OSError:
                    continue
                pat = r'0x([0-9A-Fa-f]{5,8})'
                if f.endswith('.toml'):  # the recompiler's config: only its stubs (entry points and patches are not slots)
                    m = re.search(r'(?ms)^stubs = \[(.*?)^\]', s)
                    s = m.group(1) if m else ''
                if f == 'sotc_worker.cpp':  # its kPure ranges: functions the worker may call, not slots it takes
                    s = re.sub(r'(?m)^\s*\{0x[0-9A-Fa-f]+u, 0x[0-9A-Fa-f]+u\},.*$', '', s)
                if dp.endswith('game/overrides') and not re.search(r'registerFunction\(|replaceFunction\(|g_ps2RecompiledFunctionTable|'
                                                                  r'lookupFunction|Registrar[ {(]|setSwitch|#define SOTC_DECOMP', s):
                    # a file of natives that only registers through the SOTC_DECOMP_* macros: the addresses it
                    # registers, not the callees it names
                    pat = r'SOTC_DECOMP_\w+\(\s*0x([0-9A-Fa-f]{5,8})'
                for m in re.finditer(pat, s):
                    v = int(m.group(1), 16)
                    if v in funcs:
                        out.add(v)
    return out


class Unknown(Exception):
    pass


def function_facts(a):
    """D4: one function's own effects for the summaries: slots read, non-GPR slots written, the CFG with each node's
    GPR writes, its prologue saves and their restores, its callees. Raises Unknown (or Refuse) when its effects cannot
    be bounded: a runtime call, an indirect call or jump, a relocated target."""
    lf = Lifter(a, {})
    lf.build()
    nodes = lf.node_effects()
    order = lf.order
    reads, wother = {('g', 29), ('g', 31)}, set()
    calls = set()
    cfg = {}
    for x in order:
        n = nodes[x]
        k = n['kind']
        if k[0] == 'op' and n['opaque']:
            raise Unknown('runtime call')
        if x + 4 in lf.brk:
            raise Unknown('break')
        if k[0] == 'jalr':
            raise Unknown('jalr')
        if k[0] == 'jr' and not k[2]:
            raise Unknown('indirect jump')
        if k[0] in ('jal', 'tail'):
            # a relocated jal / j (GAMECORE's: the target read from the instruction word in guest RAM) counts as its
            # static target: the module is always where the recompiler saw it (the table's functions are compiled
            # for those addresses), and a caller's summarized call checks its own target (Lifter.call_summary)
            calls.add(k[1])
        reads |= n['uses'] | n.get('duses', set())
        for s_ in n['defs'] | n.get('ddefs', set()):
            if s_[0] != 'g':
                wother.add(s_)
        gd = sorted(r for kk, r in n['defs'] if kk == 'g' and r)
        dd = sorted(r for kk, r in n.get('ddefs', set()) if kk == 'g' and r)
        cfg[x] = (k[0], k[1] if k[0] in ('jal', 'tail') else None, bool(k[0] == 'br' and k[5]), k[4] if k[0] == 'br' else None,
                  tuple(lf.succ[x]), tuple(gd), tuple(dd))
    first_ctl = min([x for x in order if lf.kind[x][0] != 'op'] + [lf.g.end])
    saves = lf.find_saves()
    psaved = {r for r, (o, sz, sx) in saves.items() if sx < first_ctl}
    rest = {x: r for x, (r, sz) in lf.restores.items() if r in psaved}
    reads.discard(('g', 0))
    return {'order': order, 'cfg': cfg, 'reads': frozenset(reads), 'wother': frozenset(wother), 'calls': frozenset(calls),
            'restores': rest, 'name': lf.g.name}


def function_gpr_writes(f, wmap):
    """D4: the GPRs a function may leave changed in the context when it returns or tail-jumps: a forward may-analysis
    of "changed since entry" (a write adds the register, a restore of a prologue save removes it, a call adds the
    callee's), given the callees' summaries in wmap (address -> set of GPR numbers)."""
    cfg, rest, order = f['cfg'], f['restores'], f['order']
    state = {order[0]: frozenset()}
    work = [order[0]]
    out = set()

    def slot(x, s):
        if x in rest:
            return s - {rest[x]}
        return s

    while work:
        x = work.pop()
        kind, tgt, likely, btgt, succ, gd, dd = cfg[x]
        s = set(state[x])
        if kind == 'op':
            s = slot(x, s) | set(gd) if x not in rest else slot(x, s)
            after = s
            before_slot = s
        else:
            before_slot = set(s)
            if kind == 'jal':
                s.add(31)
            s = slot(x + 4, s) if (x + 4) in rest else s | set(dd)
            if kind == 'jal':
                s |= wmap[tgt]
            after = s
            if kind == 'ret':
                out |= s
            if kind == 'tail':
                out |= s | wmap[tgt]
        for y in succ:
            e = before_slot if (kind == 'br' and likely and y != btgt) else after
            old = state.get(y)
            new = frozenset(e) if old is None else old | frozenset(e)
            if old is None or new != old:
                state[y] = new
                work.append(y)
    out.discard(0)
    return out


def build_summaries(cache=None, log=None):
    """D4: the whole program's callee summaries: address -> (reads, writes) for every function whose effects can be
    bounded (every function it reaches is generated code with no runtime call, indirect call or jump, and no table
    slot that may hold a native). Reads: every slot the function or a callee reads (sp and ra always). Writes: the
    FPU / VU0 / other slots any of them writes, and the GPRs left changed in the context at a return (a register
    saved in the prologue and restored is unchanged)."""
    import pickle
    if cache and os.path.exists(cache):
        facts, unknown = pickle.load(open(cache, 'rb'))
    else:
        tab = table()
        funcs = set()
        for a, cname in tab.items():
            m = re.search(r'_0x([0-9a-f]+)$', cname)
            if m and int(m.group(1), 16) == a:
                funcs.add(a)
        facts, unknown = {}, {}
        for a in sorted(funcs):
            try:
                facts[a] = function_facts(a)
            except (Refuse, Unknown) as e:
                unknown[a] = str(e)
            except Exception as e:
                unknown[a] = f'error {type(e).__name__}'
        for a in native_addresses(funcs):
            facts.pop(a, None)
            unknown[a] = 'may hold a native'
        if cache:
            pickle.dump((facts, unknown), open(cache, 'wb'))
    # unknown spreads to the callers
    callers = {}
    for a, f in facts.items():
        for c in f['calls']:
            callers.setdefault(c, set()).add(a)
    bad = set(a for a, f in facts.items() if any(c not in facts for c in f['calls']))
    work = list(bad)
    while work:
        c = work.pop()
        for a in callers.get(c, ()):
            if a not in bad:
                bad.add(a)
                work.append(a)
    good = {a: f for a, f in facts.items() if a not in bad}
    reads = {a: set(f['reads']) for a, f in good.items()}
    wother = {a: set(f['wother']) for a, f in good.items()}
    wg = {a: set() for a in good}
    changed = True
    passes = 0
    while changed:
        changed = False
        passes += 1
        for a, f in good.items():
            r = set(reads[a])
            wo = set(wother[a])
            for c in f['calls']:
                r |= reads[c]
                wo |= wother[c]
            g = function_gpr_writes(f, wg)
            if r != reads[a] or wo != wother[a] or g != wg[a]:
                reads[a], wother[a], wg[a] = r, wo, g
                changed = True
    out = {}
    for a in good:
        out[a] = (frozenset(reads[a]), frozenset(wother[a] | {('g', r) for r in wg[a]}))
    if log:
        with open(log, 'w') as f:
            f.write(f'# {len(facts) + len(unknown)} functions: {len(out)} summarized, {len(unknown)} unknown themselves, '
                    f'{len(bad)} reach an unknown one; {passes} passes\n')
            for a in sorted(unknown):
                f.write(f'{a:08x} unknown {unknown[a]}\n')
            for a in sorted(bad):
                f.write(f'{a:08x} reaches-unknown\n')
            for a in sorted(out):
                r, w = out[a]
                f.write(f'{a:08x} {facts[a]["name"]} R {len(r)} W {len(w)} vR {sum(1 for s in r if s[0] == "v")} vW {sum(1 for s in w if s[0] == "v")}\n')
    return out


HEADER = '''// Generated by tools/lift_d1.py (decomp round D1): guest functions as native C++ on host locals, exact (the
// recompiler's own instruction semantics, its call protocol and loop checkpoints), in the function table while
// SOTC_LIFTD1 is on (sotc_decomp::install; an A/B window swaps them back).
// Regenerate with the tool; see docs/decomp.md "Decomp D1".
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "runtime/ps2_memory.h"
#include <ps2_recompiled_functions.h>

#include <cmath>
#include <cstring>

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wparentheses"

#ifndef LIFT_D1_HELPERS
#define LIFT_D1_HELPERS
namespace lift_d1
{
    inline uint64_t sx64(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline uint32_t bits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline float flt(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
}
#define LIFT_SET_FACC(x) (facc = (x))
#endif



namespace lift_d1
{
'''

HEADER_D2 = HEADER.replace('''// Generated by tools/lift_d1.py (decomp round D1): guest functions as native C++ on host locals, exact (the
// recompiler's own instruction semantics, its call protocol and loop checkpoints), in the function table while
// SOTC_LIFTD1 is on (sotc_decomp::install; an A/B window swaps them back).
// Regenerate with the tool; see docs/decomp.md "Decomp D1".''', '''// Generated by tools/lift_d1.py --d2 (decomp round D2: the next batch, by game-thread time): guest functions as native
// C++ on host locals, exact (the recompiler's own instruction semantics, its call protocol and loop checkpoints), in the
// function table while SOTC_LIFTD2 is on (sotc_decomp::install; an A/B window swaps them back). D1's lifted functions
// they call are called directly. Regenerate with the tool; see docs/decomp.md "Decomp D2".''')
assert HEADER_D2 != HEADER
HEADER_D3 = HEADER_D2.replace('''// Generated by tools/lift_d1.py --d2 (decomp round D2: the next batch, by game-thread time)''', '''// Generated by tools/lift_d1.py --d3 (decomp round D3: D2's call-heavy functions)''').replace(
    'SOTC_LIFTD2 is on', 'SOTC_LIFTD3 is on').replace('''D1's lifted functions
// they call are called directly. Regenerate with the tool; see docs/decomp.md "Decomp D2".''', '''D1's and D2's lifted
// functions they call are called directly. Regenerate with the tool; see docs/decomp.md "Decomp D3".''')
assert HEADER_D3 != HEADER_D2 and 'LIFTD3' in HEADER_D3 and 'Decomp D3' in HEADER_D3
HEADER_D4 = HEADER_D3.replace('''// Generated by tools/lift_d1.py --d3 (decomp round D3: D2's call-heavy functions)''', '''// Generated by tools/lift_d1.py --d4 (decomp round D4: the next batch)''').replace(
    'SOTC_LIFTD3 is on', 'SOTC_LIFTD4 is on').replace("D1's and D2's lifted", "Earlier batches' lifted").replace('"Decomp D3"', '"Decomp D4"')
assert HEADER_D4 != HEADER_D3 and 'LIFTD4' in HEADER_D4 and 'Decomp D4' in HEADER_D4

HEADER_D5 = HEADER_D4.replace('''// Generated by tools/lift_d1.py --d4 (decomp round D4: the next batch)''', '''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''').replace(
    'SOTC_LIFTD4 is on', 'SOTC_LIFTD5 is on').replace('"Decomp D4"', '"Decomp D5"')
assert HEADER_D5 != HEADER_D4 and 'LIFTD5' in HEADER_D5 and 'Decomp D5' in HEADER_D5
HEADER_D6 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d6 (decomp round D6: functions that may block or switch threads)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD6 is on').replace('"Decomp D5"', '"Decomp D6"')
assert HEADER_D6 != HEADER_D5 and 'LIFTD6' in HEADER_D6 and 'Decomp D6' in HEADER_D6
HEADER_D7 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d7 (decomp round D7: the next batch and the earlier rounds' speed cuts)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD7 is on').replace('"Decomp D5"', '"Decomp D7"')
assert HEADER_D7 != HEADER_D5 and 'LIFTD7' in HEADER_D7 and 'Decomp D7' in HEADER_D7
HEADER_D8 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d8 (decomp round D8: the particle area's rest and newly reached functions)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD8 is on').replace('"Decomp D5"', '"Decomp D8"')
assert HEADER_D8 != HEADER_D5 and 'LIFTD8' in HEADER_D8 and 'Decomp D8' in HEADER_D8
HEADER_D9 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d9 (decomp round D9: the collision and physics area's rest and newly reached functions)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD9 is on').replace('"Decomp D5"', '"Decomp D9"')
assert HEADER_D9 != HEADER_D5 and 'LIFTD9' in HEADER_D9 and 'Decomp D9' in HEADER_D9
HEADER_D10 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d10 (decomp round D10: the characters and motion area's rest and newly reached functions)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD10 is on').replace('"Decomp D5"', '"Decomp D10"')
assert HEADER_D10 != HEADER_D5 and 'LIFTD10' in HEADER_D10 and 'Decomp D10' in HEADER_D10
HEADER_D11 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d11 (decomp round D11: the display and models area's rest and newly reached functions)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD11 is on').replace('"Decomp D5"', '"Decomp D11"')
assert HEADER_D11 != HEADER_D5 and 'LIFTD11' in HEADER_D11 and 'Decomp D11' in HEADER_D11
HEADER_D12 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d12 (decomp round D12: the functions the routes reach that were still recompiled)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD12 is on').replace('"Decomp D5"', '"Decomp D12"')
assert HEADER_D12 != HEADER_D5 and 'LIFTD12' in HEADER_D12 and 'Decomp D12' in HEADER_D12
HEADER_D13 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d13 (decomp round D13: the colossus-switch and ledge routes' functions still recompiled)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD13 is on').replace('"Decomp D5"', '"Decomp D13"')
assert HEADER_D13 != HEADER_D5 and 'LIFTD13' in HEADER_D13 and 'Decomp D13' in HEADER_D13
HEADER_D14 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d14 (decomp round D14: the colossus-grip route's functions and the rest still recompiled)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD14 is on').replace('"Decomp D5"', '"Decomp D14"')
assert HEADER_D14 != HEADER_D5 and 'LIFTD14' in HEADER_D14 and 'Decomp D14' in HEADER_D14
HEADER_D15 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d15 (decomp round D15: the per-colossus grip routes' functions and the rest still recompiled)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD15 is on').replace('"Decomp D5"', '"Decomp D15"')
assert HEADER_D15 != HEADER_D5 and 'LIFTD15' in HEADER_D15 and 'Decomp D15' in HEADER_D15
HEADER_D16 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d16 (decomp round D16: the arena routes' functions and the rest still recompiled)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD16 is on').replace('"Decomp D5"', '"Decomp D16"')
assert HEADER_D16 != HEADER_D5 and 'LIFTD16' in HEADER_D16 and 'Decomp D16' in HEADER_D16
HEADER_D17 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d17 (decomp round D17: the colossi killed from their checkpoint places and D16's unchecked)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD17 is on').replace('"Decomp D5"', '"Decomp D17"')
assert HEADER_D17 != HEADER_D5 and 'LIFTD17' in HEADER_D17 and 'Decomp D17' in HEADER_D17
HEADER_D18 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d18 (decomp round D18: the weak-point and armour aids' kill routes and D16's still unchecked)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD18 is on').replace('"Decomp D5"', '"Decomp D18"')
assert HEADER_D18 != HEADER_D5 and 'LIFTD18' in HEADER_D18 and 'Decomp D18' in HEADER_D18
HEADER_D20 = HEADER_D5.replace('''// Generated by tools/lift_d1.py --d5 (decomp round D5: the next batch)''', '''// Generated by tools/lift_d1.py --d20 (decomp round D20: the completed colossus deaths)''').replace(
    'SOTC_LIFTD5 is on', 'SOTC_LIFTD20 is on').replace('"Decomp D5"', '"Decomp D20"')
assert HEADER_D20 != HEADER_D5 and 'LIFTD20' in HEADER_D20 and 'Decomp D20' in HEADER_D20

LIFT_DECLS_INC = '#include "lift_decls.h" // Z1: every lifted function\'s declaration, once (tools/lift_decls.py)\n'

FOOTER = '''}

#pragma GCC diagnostic pop
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('-o', '--out', required=True, help='output .cpp ({n} for one file per --chunk functions)')
    ap.add_argument('--switch', default='kLiftD1', help=argparse.SUPPRESS)
    ap.add_argument('--chunk', type=int, default=60)
    ap.add_argument('--refused', help='write the refused functions and why')
    ap.add_argument('--leaf', action='store_true', help='only functions that call nothing and never hand the context to the runtime')
    ap.add_argument('--resume-delegate', action='store_true', help='an entry with ctx->pc on a label runs the generated function')
    ap.add_argument('--d2', action='store_true', help="decomp D2's batch: SOTC_DECOMP_LIFT_FUNCTION_D2 (SOTC_LIFTD2), its header")
    ap.add_argument('--d3', action='store_true', help="decomp D3's batch: SOTC_DECOMP_LIFT_FUNCTION_D3 (SOTC_LIFTD3), as --d2 otherwise")
    ap.add_argument('--extern', action='append', default=[], help='@file / addr: functions lifted in an earlier batch (lift_d1::name): called directly')
    ap.add_argument('--d4', action='store_true', help="decomp D4's batch: SOTC_DECOMP_LIFT_FUNCTION_D4 (SOTC_LIFTD4), as --d2 otherwise")
    ap.add_argument('--alt', action='store_true', help="D4 (test builds): the functions as alternative copies (namespace lift_alt, "
                    "SOTC_DECOMP_LIFT_ALT): in place while liftalt is off, so two lifter versions can be A/B'd in one run")
    ap.add_argument('--summary', action='store_true', help='D4: callee summaries (write back / read back only what a callee reads / writes)')
    ap.add_argument('--summary-cache', help='D4: the per-function facts (pickle; made when missing)')
    ap.add_argument('--summary-log', help="D4: write each function's summary (or why it has none)")
    ap.add_argument('--summary-only', help='D4: @file of addresses: use the summaries only in these functions')
    ap.add_argument('--inline', action='store_true', help='D5: small leaf callees spliced into their callers (a guard on the table slot)')
    ap.add_argument('--inline-max', type=int, default=40, help='D5: the largest callee inlined, in instructions')
    ap.add_argument('--inline-only', help='D5: @file of addresses: inline only in these callers')
    ap.add_argument('--inline-callees', help='D5: @file of addresses: inline only these callees')
    ap.add_argument('--inline-log', help='D5: write each caller and the callees inlined into it')
    ap.add_argument('--inline-lifted', action='append', default=[], help='D5: @file of addresses lifted in a later batch: an inlined '
                    'callee among them is guarded on its lifted copy (direct calls are not changed)')
    ap.add_argument('--fallback', action='store_true', help="D5: lifted copies of natively replaced functions (SOTC_DECOMP_LIFT_FALLBACK: "
                    "what recompiled() gives the natives' fallbacks while SOTC_LIFTD5 is on)")
    ap.add_argument('--d5', action='store_true', help="decomp D5's batch: SOTC_DECOMP_LIFT_FUNCTION_D5 (SOTC_LIFTD5), as --d2 otherwise")
    ap.add_argument('--d6', action='store_true', help="decomp D6's batch: SOTC_DECOMP_LIFT_FUNCTION_D6 (SOTC_LIFTD6), as --d2 otherwise")
    ap.add_argument('--d7', action='store_true', help="decomp D7's batch: SOTC_DECOMP_LIFT_FUNCTION_D7 (SOTC_LIFTD7), as --d2 otherwise")
    ap.add_argument('--d8', action='store_true', help="decomp D8's batch: SOTC_DECOMP_LIFT_FUNCTION_D8 (SOTC_LIFTD8), as --d7 otherwise")
    ap.add_argument('--d9', action='store_true', help="decomp D9's batch: SOTC_DECOMP_LIFT_FUNCTION_D9 (SOTC_LIFTD9), as --d7 otherwise")
    ap.add_argument('--d10', action='store_true', help="decomp D10's batch: SOTC_DECOMP_LIFT_FUNCTION_D10 (SOTC_LIFTD10), as --d7 otherwise")
    ap.add_argument('--d11', action='store_true', help="decomp D11's batch: SOTC_DECOMP_LIFT_FUNCTION_D11 (SOTC_LIFTD11), as --d7 otherwise")
    ap.add_argument('--d12', action='store_true', help="decomp D12's batch: SOTC_DECOMP_LIFT_FUNCTION_D12 (SOTC_LIFTD12), as --d7 otherwise")
    ap.add_argument('--d13', action='store_true', help="decomp D13's batch: SOTC_DECOMP_LIFT_FUNCTION_D13 (SOTC_LIFTD13), as --d7 otherwise")
    ap.add_argument('--d14', action='store_true', help="decomp D14's batch: SOTC_DECOMP_LIFT_FUNCTION_D14 (SOTC_LIFTD14), as --d7 otherwise")
    ap.add_argument('--d15', action='store_true', help="decomp D15's batch: SOTC_DECOMP_LIFT_FUNCTION_D15 (SOTC_LIFTD15), as --d7 otherwise")
    ap.add_argument('--d16', action='store_true', help="decomp D16's batch: SOTC_DECOMP_LIFT_FUNCTION_D16 (SOTC_LIFTD16), as --d7 otherwise")
    ap.add_argument('--d17', action='store_true', help="decomp D17's batch: SOTC_DECOMP_LIFT_FUNCTION_D17 (SOTC_LIFTD17), as --d7 otherwise")
    ap.add_argument('--d18', action='store_true', help="decomp D18's batch: SOTC_DECOMP_LIFT_FUNCTION_D18 (SOTC_LIFTD18), as --d7 otherwise")
    ap.add_argument('--d20', action='store_true', help="decomp D20's batch: SOTC_DECOMP_LIFT_FUNCTION_D20 (SOTC_LIFTD20), as --d7 otherwise")
    ap.add_argument('--no-direct', action='store_true', help="N3: leave the calls between lifted functions as table calls "
                    "(otherwise tools/n3_direct.py runs over every lifted batch next to the output after writing)")
    ap.add_argument('--no-nochk', action='store_true', help="N6: leave the calls into docs/n5_noloop.txt's functions in the plain "
                    "form (otherwise tools/n6_nochk.py runs over every lifted batch after n3_direct.py: PS2_CALL_GUEST_NOCHK)")
    ap.add_argument('--no-typed', action='store_true', help="A1 / A2: leave out tools/typed_lift.py's and typed_lift2.py's typed functions (adapters, typed calls)")
    ap.add_argument('--no-n4native', action='store_true', help="N4b: leave the NOCHK calls into docs/n4b_native.txt's leaves "
                    "as they are (otherwise tools/n4_native.py runs after n6_nochk.py: native entries with register inputs)")
    ap.add_argument('--no-basemem', action='store_true', help="N1: keep guest accesses as READ32(ADD32(base, off)) (the old "
                    "text) instead of the base form READ32_B(base, off) (tools/n1_basemem.py)")
    ap.add_argument('addrs', nargs='+')
    args = ap.parse_args()
    if args.inline:
        INLINE['on'] = True
        INLINE['max'] = args.inline_max
        if args.inline_only:
            INLINE['only'] = set(int(x, 16) for x in open(args.inline_only.lstrip('@')).read().split())
        if args.inline_callees:
            INLINE['callees'] = set(int(x, 16) for x in open(args.inline_callees.lstrip('@')).read().split())
        for x in args.inline_lifted:
            for y in open(x.lstrip('@')).read().split():
                try:
                    n = Gen(int(y, 16)).name
                except Refuse:
                    continue
                if n not in LIBC:
                    INLINE.setdefault('lifted', {})[int(y, 16)] = n
    if args.summary_only:
        SUMMARY_ONLY.update(int(x, 16) for x in open(args.summary_only.lstrip('@')).read().split())
    if args.summary:
        SUMMARY.update(build_summaries(args.summary_cache, args.summary_log))
        print(f'{len(SUMMARY)} callee summaries', file=sys.stderr)
    D20 = args.d20
    D18 = args.d18 and not D20
    D17 = args.d17 and not D18 and not D20
    D16 = args.d16 and not D17 and not D18 and not D20
    D15 = args.d15 and not D16 and not D17 and not D18 and not D20
    D14 = args.d14 and not D15 and not D16 and not D17 and not D18 and not D20
    D13 = args.d13 and not D14 and not D15 and not D16 and not D17 and not D18 and not D20
    D12 = args.d12 and not D13 and not D14 and not D15 and not D16 and not D17 and not D18 and not D20
    D11 = args.d11 and not D12 and not D13 and not D14 and not D15 and not D16 and not D17 and not D18 and not D20
    D10 = args.d10 and not D11 and not D12 and not D13 and not D14 and not D15 and not D16 and not D17 and not D18 and not D20
    D9 = args.d9 and not D10 and not D11 and not D12 and not D13 and not D14 and not D15 and not D16 and not D17 and not D18 and not D20
    D8 = args.d8 and not D9 and not D10 and not D11 and not D12 and not D13 and not D14 and not D15 and not D16 and not D17 and not D18 and not D20
    if D8 or D9 or D10 or D11 or D12 or D13 or D14 or D15 or D16 or D17 or D18 or D20:
        args.d7 = True  # as --d7, with D8's macros and header
    if args.d4 or args.d5 or args.d6 or args.d7:
        args.d3 = False
    if args.d5 or args.d6 or args.d7:
        args.d4 = False
    if args.d6 or args.d7:
        args.d5 = False
    if args.d7:
        args.d6 = False
    addrs = []
    for x in args.addrs:
        addrs.extend(open(x[1:]).read().split() if x.startswith('@') else [x])
    addrs = [int(x, 16) for x in addrs]
    CXX_SUFFIX[0] = args.d2 or args.d3 or args.d4 or args.d5 or args.d6 or args.d7
    RESUME_DELEGATE[0] = args.d2 or args.d3 or args.d4 or args.d5 or args.d6 or args.d7 or args.resume_delegate
    ext = {}
    for x in args.extern:
        for y in (open(x[1:]).read().split() if x.startswith('@') else [x]):
            try:
                n = Gen(int(y, 16)).name
            except Refuse:
                continue
            if n not in LIBC:  # an earlier batch's function named like a library one: through the table
                ext[int(y, 16)] = n
    # pass 1: which lift (names for direct calls between them)
    ok, refused = {}, []
    for a in addrs:
        try:
            lf = Lifter(a, {})
            lf.lift()
            if args.leaf:
                if any(n['kind'][0] in ('jal', 'jalr', 'tail') or (n['kind'][0] == 'jr' and not n['kind'][2]) for n in lf.nodes.values()):
                    raise Refuse('not a leaf (calls)')
                if any(n.get('opaque') for n in lf.nodes.values()):
                    raise Refuse('not a leaf (runtime call)')
            ok[a] = cxx(lf.g.name)
        except Refuse as e:
            refused.append((a, str(e)))
        except Exception as e:  # a parser bug: refuse, report
            refused.append((a, f'error {type(e).__name__}: {e}'))
    bodies, regs = [], []
    known = dict(ext)
    known.update(ok)
    macro = (('SOTC_DECOMP_LIFT_FALLBACK_D20' if D20 else 'SOTC_DECOMP_LIFT_FALLBACK_D18' if D18 else 'SOTC_DECOMP_LIFT_FALLBACK_D17' if D17 else 'SOTC_DECOMP_LIFT_FALLBACK_D16' if D16 else 'SOTC_DECOMP_LIFT_FALLBACK_D15' if D15 else 'SOTC_DECOMP_LIFT_FALLBACK_D14' if D14 else 'SOTC_DECOMP_LIFT_FALLBACK_D13' if D13 else 'SOTC_DECOMP_LIFT_FALLBACK_D12' if D12 else 'SOTC_DECOMP_LIFT_FALLBACK_D11' if D11 else 'SOTC_DECOMP_LIFT_FALLBACK_D10' if D10 else 'SOTC_DECOMP_LIFT_FALLBACK_D9' if D9 else 'SOTC_DECOMP_LIFT_FALLBACK_D8' if D8 else 'SOTC_DECOMP_LIFT_FALLBACK_D7' if args.d7 else 'SOTC_DECOMP_LIFT_FALLBACK_D6' if args.d6 else 'SOTC_DECOMP_LIFT_FALLBACK') if args.fallback else
             'SOTC_DECOMP_LIFT_FUNCTION_D20' if D20 else 'SOTC_DECOMP_LIFT_FUNCTION_D18' if D18 else 'SOTC_DECOMP_LIFT_FUNCTION_D17' if D17 else 'SOTC_DECOMP_LIFT_FUNCTION_D16' if D16 else 'SOTC_DECOMP_LIFT_FUNCTION_D15' if D15 else 'SOTC_DECOMP_LIFT_FUNCTION_D14' if D14 else 'SOTC_DECOMP_LIFT_FUNCTION_D13' if D13 else 'SOTC_DECOMP_LIFT_FUNCTION_D12' if D12 else 'SOTC_DECOMP_LIFT_FUNCTION_D11' if D11 else 'SOTC_DECOMP_LIFT_FUNCTION_D10' if D10 else 'SOTC_DECOMP_LIFT_FUNCTION_D9' if D9 else 'SOTC_DECOMP_LIFT_FUNCTION_D8' if D8 else 'SOTC_DECOMP_LIFT_FUNCTION_D7' if args.d7 else 'SOTC_DECOMP_LIFT_FUNCTION_D6' if args.d6 else 'SOTC_DECOMP_LIFT_FUNCTION_D5' if args.d5 else 'SOTC_DECOMP_LIFT_FUNCTION_D4' if args.d4 else 'SOTC_DECOMP_LIFT_FUNCTION_D3' if args.d3 else
             'SOTC_DECOMP_LIFT_FUNCTION_D2' if args.d2 else 'SOTC_DECOMP_LIFT_FUNCTION')
    ilog = []
    for a in sorted(ok):
        lf = Lifter(a, known)
        bodies.append(lf.text(args.switch))
        ij = [k for k in lf.kind.values() if k[0] == 'ijal']
        if ij:
            ilog.append(f'{a:x} {lf.g.name} ' + ' '.join(f'{k[1]:x}' for k in ij))
        if args.alt:
            regs.append(f'SOTC_DECOMP_LIFT_ALT(0x{a:08X}u, {lf.g.name}, lift_alt::{cxx(lf.g.name)});')
        else:
            regs.append(f'{macro}(0x{a:08X}u, {lf.g.name}, lift_d1::{cxx(lf.g.name)}, {lf.g.cname});')
    if '{n}' in args.out:
        groups = [list(range(i, min(i + args.chunk, len(bodies)))) for i in range(0, len(bodies), args.chunk)]
    else:
        groups = [list(range(len(bodies)))]
    for n, grp in enumerate(groups):
        # the batch's functions: called directly across files, named in their own off<>
        decl = ''.join(f'    void {known[a]}(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n' for a in sorted(known) if a in ok or a in ext)
        decl += ''.join(f'    void {n}(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n' for a, n in sorted(INLINE.get('lifted', {}).items()) if a not in known)
        hdr = HEADER_D20 if D20 else HEADER_D18 if D18 else HEADER_D17 if D17 else HEADER_D16 if D16 else HEADER_D15 if D15 else HEADER_D14 if D14 else HEADER_D13 if D13 else HEADER_D12 if D12 else HEADER_D11 if D11 else HEADER_D10 if D10 else HEADER_D9 if D9 else HEADER_D8 if D8 else HEADER_D7 if args.d7 else HEADER_D6 if args.d6 else HEADER_D5 if args.d5 else HEADER_D4 if args.d4 else HEADER_D3 if args.d3 else HEADER_D2 if args.d2 else HEADER
        if args.summary:
            hdr = hdr.replace('#include "sotc_decomp.h"', '// D4: --summary: a call writes back / reads back only what the callee (its whole-program summary)\n'
                              '// reads / writes; the rest is written back on the call\'s not-returning path.\n#include "sotc_decomp.h"')
        if args.fallback:
            hdr = hdr.replace('#include "sotc_decomp.h"', '// D5: --fallback: lifted copies of functions natives replace (their slots hold the natives); sotc_decomp::\n' +
                              ('// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD20 is on (SOTC_DECOMP_LIFT_FALLBACK_D20).\n' if D20 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD18 is on (SOTC_DECOMP_LIFT_FALLBACK_D18).\n' if D18 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD17 is on (SOTC_DECOMP_LIFT_FALLBACK_D17).\n' if D17 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD16 is on (SOTC_DECOMP_LIFT_FALLBACK_D16).\n' if D16 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD15 is on (SOTC_DECOMP_LIFT_FALLBACK_D15).\n' if D15 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD14 is on (SOTC_DECOMP_LIFT_FALLBACK_D14).\n' if D14 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD13 is on (SOTC_DECOMP_LIFT_FALLBACK_D13).\n' if D13 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD12 is on (SOTC_DECOMP_LIFT_FALLBACK_D12).\n' if D12 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD11 is on (SOTC_DECOMP_LIFT_FALLBACK_D11).\n' if D11 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD10 is on (SOTC_DECOMP_LIFT_FALLBACK_D10).\n' if D10 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD9 is on (SOTC_DECOMP_LIFT_FALLBACK_D9).\n' if D9 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD8 is on (SOTC_DECOMP_LIFT_FALLBACK_D8).\n' if D8 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD7 is on (SOTC_DECOMP_LIFT_FALLBACK_D7).\n' if args.d7 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD6 is on (SOTC_DECOMP_LIFT_FALLBACK_D6).\n' if args.d6 else
                               '// recompiled() gives them to the natives\' fallbacks while SOTC_LIFTD5 is on (SOTC_DECOMP_LIFT_FALLBACK).\n') +
                              '#include "sotc_decomp.h"')
        if args.inline:
            hdr = hdr.replace('#include "sotc_decomp.h"', '// D5: --inline: small leaf callees spliced into their lifted callers behind a guard (the table\'s slot holds\n'
                              '// that callee, the host stack has room); the call as before when it fails.\n#include "sotc_decomp.h"')
        if args.alt:
            text = hdr.replace('SWITCH_NAME', args.switch) + decl + '\n'
        else:  # Z1: the declarations once, in lift_decls.h (tools/lift_decls.py rebuilds it after the passes below)
            text = hdr.replace('SWITCH_NAME', args.switch)
            k = text.rindex('\nnamespace lift_d1\n{\n') + 1
            text = text[:k] + LIFT_DECLS_INC + text[k:] + '\n'
        if args.alt:  # the bodies in their own namespace; calls between lifted functions still reach lift_d1's
            text += '}\n\nnamespace lift_alt\n{\nusing namespace lift_d1;\n\n'
        text += '\n\n'.join(bodies[i] for i in grp) + '\n' + FOOTER + '\n' + '\n'.join(regs[i] for i in grp) + '\n'
        if not args.no_basemem:  # N1: base + immediate accesses in the base form (one range test per base value)
            text = n1_basemem.rewrite(text)
        open(args.out.replace('{n}', f'{n:02d}'), 'w').write(text)
    if not args.no_direct and not args.alt:  # N3: direct calls between lifted functions, over all batches at once
        import glob
        outdir = os.path.dirname(os.path.abspath(args.out))
        batches = [f for f in glob.glob(os.path.join(outdir, 'decomp_liftd*_*.cpp')) if re.search(r'decomp_liftd\d+_\d+\.cpp$', f)]
        if batches:
            # Z3a: the lifted copies of Z2's natives and stages A12-A14's lines back first (tools/z3a_copies.py's archive)
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'z3a_copies.py'), '--undo'] + sorted(batches), check=True)
            # Z1b: N4b's native-entry branches at A1's sites and N4b's check macros back first (tools/z1b_n4.py's archive)
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'z1b_n4.py'), '--undo'] + sorted(batches), check=True)
            # Z1: the lifted bodies behind the on-by-default typed adapters back first (tools/z1_fallback.py's archive),
            # so the passes below analyse the same text as before Z1
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'z1_fallback.py'), '--undo'] + sorted(batches), check=True)
            # A2: the second stage's adapters out first, then A1's typed functions' adapters and sites (they wrap N4b's
            # sites), then N4b's
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'typed_lift2.py'), '--undo'] + sorted(batches), check=True)
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'typed_lift.py'), '--undo'] + sorted(batches), check=True)
            # N4b: the native-entry sites and blocks out first (they hold the NOCHK calls the next two passes rewrite)
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'n4_native.py'), '--undo'] + sorted(batches), check=True)
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'n3_direct.py'), '--exclude', os.path.join(REPO, 'tools/n3_direct_exclude.txt')] + sorted(batches), check=True)
            if not args.no_nochk:  # N6: calls into functions with no loop / thread switch below them charge, not test, the checkpoint
                subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'n6_nochk.py')] + sorted(batches), check=True)
                if not args.no_n4native:  # N4b: NOCHK calls into loop-free ABI-proven leaves call their native entries
                    subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'n4_native.py')] + sorted(batches), check=True)
                    if not args.no_typed:  # A1: the typed functions (adapters in the leaves, typed calls at N4b's sites)
                        subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'typed_lift.py')]
                                       + sorted(batches), check=True)
                        # A2: the second stage (frames, calls) from lift_d1's IR, adapters in the lifted functions
                        # (Z3a: stages A12-A14, off by default, deleted: --no-a12 leaves out 12, 13 and 14)
                        subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'typed_lift2.py'), '--no-a12']
                                       + sorted(batches), check=True)
        if batches:
            # Z1: one copy per function: behind an on-by-default typed adapter (A1-A11) the whole generated body, not
            # the lifted one (tools/z1_fallback.py; only with every typed pass run: --no-typed and the rest leave them)
            if not args.no_nochk and not args.no_n4native and not args.no_typed:
                subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'z1_fallback.py')]
                               + sorted(batches), check=True)
                # Z1b: the native entries A1's sites never reach by default and N4b's check-build macros out (tools/z1b_n4.py)
                subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'z1b_n4.py')]
                               + sorted(batches), check=True)
                # Z3a: the lifted copies behind Z2's natives (the A1 adapter is the whole function) and any stage A12-A14 line
                # out (tools/z3a_copies.py)
                subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'z3a_copies.py')]
                               + sorted(batches), check=True)
            # Z1: the lifted functions' declarations once (lift_decls.h), over all batches
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'lift_decls.py')]
                           + sorted(batches), check=True)
            # CO1: no checkpoint leaves early, no entry at a label, the typed adapters unconditional (docs/decomp_co1.md)
            for tool in ('co1_resume.py', 'co1_twins.py'):
                subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), tool)], check=True)
    if args.inline_log:
        open(args.inline_log, 'w').write(''.join(x + '\n' for x in ilog))
    if args.inline:
        print(f'{len(ilog)} callers with inlined calls, {sum(len(x.split()) - 2 for x in ilog)} sites', file=sys.stderr)
    if args.refused:
        with open(args.refused, 'w') as f:
            for a, why in refused:
                f.write(f'{a:x} {why}\n')
    print(f'{len(ok)} lifted, {len(refused)} refused, {len(groups)} files', file=sys.stderr)


if __name__ == '__main__':
    main()
