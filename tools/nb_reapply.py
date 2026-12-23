#!/usr/bin/env python3
"""nb_reapply.py <tree>: round NB1 from scratch on another tree (docs/decomp_nb1.md section 8). The tree is a checkout whose root has game/, tools/, docs/,
PS2Recomp/ (and build/recomp, build/agent-scratch/x1/runner of the main checkout, or links to them). Nothing is committed.

  nb_reapply.py <tree> [--elf <its Vita ELF, unstripped> --slots <nb1slots.txt of a run of it>] [--src <tree with NB1's docs and hand files>]   [--check-only]
  (--src: where the lists and the hand-written nb_* files come from, default this script's tree; the tools always come from this script's tree)

Steps, each printed:
  1 files     the tools, the hand-written nb_* files and the lists of this round, copied over
  2 patches   CMakeLists.txt (runner_native.txt, nb_*.cpp as units of their own, nb_check.py at configure time), tools/grand_total.py, z2_native.h: by
              anchor text; a missing anchor stops
  3 blocking  with --elf and --slots: docs/n5_hosts.txt and n5_blocking.txt of THIS tree. Without: this round's lists, plus docs/nb1_hostslots.txt: every
              slot the tree's text gives to hand-written code (SOTC_DECOMP_FUNCTION ..., D1_ALIAS, registerFunction) that n5_hosts.txt does not know. Those
              are neither converted nor called by a native, so a wrong guess costs a function, not a fault
  4 natives   nb_decomp.py --write
  5 delete    nb_apply.py until it changes nothing, t1_holds.py
  6 check     nb_check.py (a fault stops), grand_total.py before and after

Round NB3 (docs/decomp_nb3.md): --co writes the natives with the rules after round CO1 (nb_decomp.py --co: BLOCK functions, calls through slots;
docs/nb3_stubargs.txt from tools/nb3_stubargs.py on the tree's own stubs), on a tree without NB1 (NB1 and NB3 in one).
"""
import argparse
import glob
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TOOLS = 'nb_abi nb_ssa nb_decomp nb_apply nb_linked nb_unittest nb_check nb_reapply n5_hosts n5_blocking nb3_stubargs nb_handcalls'.split()
DOCS = 'nb1_linked.txt nb1_excluded.txt nb1_dropped.txt n5_audit.txt n5_hosts.txt n5_blocking.txt'.split()
HAND = 'nb_rt.h nb_rt.cpp nb_entry.h nb_host.h'.split()
if os.environ.get('ZL7_VUX'):
    HAND.append('nb_vx.h')  # (round ZL7: the VU0 lane helpers of ZL7_VUX's functions)


def cp(src, dst_dir):
    """copy, unless the tree is the one this script runs from (round NB2: re-applied from a tree that has the files)"""
    dst = os.path.join(dst_dir, os.path.basename(src))
    if not (os.path.exists(dst) and os.path.samefile(src, dst)):
        shutil.copy(src, dst)


def stop(x):
    sys.exit('nb_reapply: ' + x)


def run(T, *a):
    r = subprocess.run([sys.executable] + list(a), cwd=T, capture_output=True, text=True, env=dict(os.environ, PYTHONHASHSEED='0'))  # (one text for one input)
    if r.returncode:
        stop('%s failed:\n%s' % (' '.join(a), (r.stdout + r.stderr)[-1500:]))
    return r.stdout


def patch(T, path, marker, edits):
    """edits: (anchor regex, text, 'before' | 'after'); the first match of each anchor"""
    p = os.path.join(T, path)
    t = open(p).read()
    if marker in t:
        print('  %s: there already' % path)
        return
    for rx, new, where in edits:
        m = re.search(rx, t, re.M)
        if not m:
            stop('%s: no anchor %r' % (path, rx))
        i = m.start() if where == 'before' else m.end()
        t = t[:i] + new + t[i:]
    open(p, 'w').write(t)
    print('  %s: patched' % path)


def total(T):
    m = re.search(r'GRAND TOTAL.*?(\d+)\s*$', run(T, 'tools/grand_total.py'), re.M)
    return int(m.group(1))


def text_slots(T, starts, write=True, cache=None):
    """round NB4-NB10 (step 3): the slots this tree's hand text gives to hand-written code, with the reasons (round NB14: a function, so
    tools/nb14_today.py reads the same rules on another tree). Returns (slots, via, why: the first reason, allwhy: every reason, hc)."""
    slots, via = set(), set()
    # round NB9 (docs/decomp_nb9.md section 2): the measuring wrappers' tables. Off by default (a checking switch), each wraps what the slot
    # holds when it is on (runtime.lookupFunction at install, then registerFunction of the wrapper, which calls it): the profiler's brackets
    # (sotc_prof.cpp SOTC_SUBSYS_PROF, sotc_p2.cpp SOTC_P2BRACKET) and the collision census (decomp_collcensus.cpp SOTC_COLL_CENSUS). The
    # function is no hand code's: it is converted, and a native calls it through its slot (docs/nb9_viaslot.txt, nb_decomp.py), so the
    # wrapper still sees every call when it is on. A function some other hand code names stays a hand slot.
    # Also round S4's display passes (s4_disp.cpp kPasses, wrap<I>): while the native renderer draws, a host variant that reads only the
    # call's f12 / ra and guest words; else the function through g_orig (what the slot held at install). Converted, called through the
    # slot, the pass runs as before and its fallback is the native
    MEASURE = {'sotc_prof.cpp', 'sotc_p2.cpp', 'decomp_collcensus.cpp', 's4_disp.cpp'}
    why = {}  # (round NB9: the first reason each slot is kept out, written beside it in docs/nb1_hostslots.txt)
    allwhy = {}  # (round NB14: every reason, tools/nb14_today.py)

    def add(x, kind, src):
        slots.add(x)
        why.setdefault(x, '%s %s' % (kind, os.path.basename(src) if isinstance(src, str) else '?'))
        allwhy.setdefault(x, []).append('%s %s' % (kind, os.path.basename(src) if isinstance(src, str) else '?'))
    files = sorted(glob.glob(T + '/game/overrides/*.cpp') + glob.glob(T + '/game/overrides/*.inc'))
    consts = {}  # (round NB10: a hand file's address constant -> the first file; tools/nb_handcalls.py decides it)
    # round NB4: the lifted functions' names (their registrations), for hand code that takes a lifted function's lift_d1 name
    lifted = {}
    for p in files:
        for m in re.finditer(r'\bSOTC_DECOMP_LIFT_\w+\((0x[0-9A-Fa-f]+)u?,\s*(\w+),', open(p, errors='replace').read()):
            lifted.setdefault(m.group(2), int(m.group(1), 16))
    for p in files:
        t = open(p, errors='replace').read()
        for m in re.finditer(r'\b(SOTC_DECOMP_(?!LIFT_FUNCTION)\w+|D1_ALIAS|SOTC_REMADE)\((0x[0-9A-Fa-f]+)u?,', t):  # (NB4: SOTC_REMADE, round PS1 / WV1)
            add(int(m.group(2), 16), 'registration', p)
        for m in re.finditer(r'\bregisterFunction\((0x[0-9A-Fa-f]{6,8})u?,', t):
            add(int(m.group(1), 16), 'registerFunction', p)
        b = os.path.basename(p)
        if not re.match(r'(decomp_liftd|typed_a|nb_|z2_|t1_holds_list)', b):
            for d in re.finditer(r'\bconstexpr uint32_t ([^;]*);', t):  # (a hook's address constant; NB4: every one of a "kA = .., kB = .." line)
                for m in re.finditer(r'\bk\w+ = (0x[0-9A-Fa-f]{6,8})u', d.group(1)):
                    consts.setdefault(int(m.group(1), 16), p)  # (round NB10: decided below)
            # round NB4: an address in a table of hand code (`kFns[] = {{0x..u, ..}}`: sotc_overrides.cpp's draw hooks, s4_disp.cpp's passes,
            # sotc_worker.cpp, decomp_char104.cpp, the profiler's brackets): installed as a wrapper around the slot, which a native's
            # direct call skips (build n3: the opening's mask drawn unlit)
            for d in re.finditer(r'\[\s*\w*\s*\]\s*=\s*\{(.*?)\};', re.sub(r'//[^\n]*', '', t), re.S):
                for m in re.finditer(r'\b0x0*([0-9A-Fa-f]{6,8})u?\b', d.group(1)):
                    if b in MEASURE and os.environ.get('NB9_MEASURE', '1') == '1':
                        via.add(int(m.group(1), 16))  # (round NB9: a measuring wrapper's table, below)
                    else:
                        add(int(m.group(1), 16), 'table', p)
            # round NB4: a hand-written body under a lifted function's name (round LD1's disc.cpp iosCdStRead, stage_manager.cpp, a
            # macro that writes one), which its lift registration puts in the slot: a native calling the old body directly skips it
            for m in re.finditer(r'\b(\w+)\s*\(\s*uint8_t\s*\*\s*\w*\s*,\s*R5900Context\s*\*\s*\w*\s*,\s*PS2Runtime\s*\*\s*\w*\s*\)\s*(?://[^\n]*\s*)?\{', t):
                if m.group(1) in lifted:
                    add(lifted[m.group(1)], 'body under a lifted name', p)
            for m in re.finditer(r'^\s*[A-Z][A-Z0-9_]*\((\w+),', t, re.M):
                if m.group(1) in lifted and not re.match(r'\s*SOTC_DECOMP_LIFT_', t[m.start():m.start() + 40]):
                    add(lifted[m.group(1)], 'macro of a lifted name', p)
    # round NB10 (docs/decomp_nb10.md section 2, tools/nb_handcalls.py): a constant the hand code uses only as a guest call's target (or
    # compares with the code's own jal, or hands to guest code when the ELF takes the address too), after whose calls it reads no
    # register the callee may change but the results it always sets, is no hand slot: the callee is converted and the hand code's call
    # runs the native's entry. Every other constant keeps its slot, with the reason (docs/nb10_handcalls.txt). NB10_HANDCALLS=0: every
    # constant a slot (the rule before)
    hc = []
    if consts and os.environ.get('NB10_HANDCALLS', '1') == '1':
        sys.path.insert(0, T + '/tools')
        import nb_abi as NA
        import nb_handcalls as NH
        os.makedirs(os.path.join(T, 'build'), exist_ok=True)
        cwd = os.getcwd()
        os.chdir(T)
        try:
            PA = NA.load(cache or os.path.join(T, 'build', 'nb1_abi.pkl'))
        finally:
            os.chdir(cwd)
        C = NH.Checker(PA, NH.hand_files(T))
        for x in sorted(consts):
            if x not in starts:
                continue
            ok, r = C.check_addr(x)
            hc.append('%08x %-44s %s  %s' % (x, PA.names.get(x, '?'), 'convert' if ok else 'keep   ', r))
            if not ok:
                add(x, 'constant (%s)' % r[:110], consts[x])
    else:
        for x, p in sorted(consts.items()):
            add(x, 'constant', p)
    if write:
      with open(T + '/docs/nb10_handcalls.txt', 'w') as f:
        f.write("# nb10_handcalls.txt (tools/nb_reapply.py, tools/nb_handcalls.py, round NB10): the hand files' address constants of guest functions.\n"
                "# convert: named only as a guest call's target (or compared with the code's jal, or handed to guest code), and after the calls\n"
                "# the hand code reads only the results the callee always sets: no hand slot. keep: the reason it stays one. Generated.\n")
        f.write(''.join(l + '\n' for l in hc))
    # round NB4: a z2 native a later round rewrote by hand to call host code (LD1: iosCdStStart / Skip / SectorAlignSkip call disc::):
    # nb_decomp.py converts the MIPS and nb_apply.py deletes the z2 text, so converting it would bring the old body back (build n2:
    # the stream's seeks never reached the disc reader, GAMECORE's modules were read from the wrong place, the boot hung)
    gen_ns = set('a4v a4 a4m a4n arena z2 z2c z2f pf g std lib typed'.split())
    if os.environ.get('NB15_Z2NB', '1') == '1':
        # (round NB15: nb:: are the generated natives (nb_native_*.cpp), which the z2 views call once an apply has converted a function:
        # no hand host code. Without this, today's tree held every converted function a z2 view names. NB15_Z2NB=0: the rule before)
        gen_ns.add('nb')
    for p in sorted(glob.glob(T + '/game/overrides/z2_*.inc')):
        t = open(p, errors='replace').read()
        heads = list(re.finditer(r'^// (\w+) \(0x([0-9a-f]+)\): ', t, re.M))
        for i, h in enumerate(heads):
            body = t[h.end():heads[i + 1].start() if i + 1 < len(heads) else len(t)]
            if any(m.group(1) not in gen_ns for m in re.finditer(r'(?<![\w:])([a-z_]\w*)::', body)):
                add(int(h.group(2), 16), 'z2 text calls host code', p)
    # round PG1: a lifted function a later round edited by hand inside the generated file to call host code (round T4b's
    # t4b_hooks:: in manager_sub_010EF930, FlushLayoutObjImmediate, SetLayoutObjAccessSwitchThisObjOnly; CW1's cw1::, Z1's
    # z1coll::). Its native is written from the MIPS and loses the call, while the slot still holds a body under the lifted
    # name, so the hooks' slot test passes (build n5: the T4b records missed the geometry stores, the display walk went on in
    # the recompiled code every frame: +3% of the shrine's game thread, docs/pg1_pgo.md)
    lift_ns = gen_ns | {'lift_d1', 'z1fb', 'a1'}
    for p in sorted(glob.glob(T + '/game/overrides/decomp_liftd*.cpp')):
        t = open(p, errors='replace').read()
        heads = list(re.finditer(r'^// (\w+) \(0x([0-9a-f]+)-0x[0-9a-f]+\)', t, re.M))
        for i, h in enumerate(heads):
            body = t[h.end():heads[i + 1].start() if i + 1 < len(heads) else len(t)]
            body = re.sub(r'_HOLDSX?\(0x[0-9A-Fa-f]+u, ::\w+::\w+\)', '', body)  # (the generated guards name hand natives as ::ns::fn)
            if any(m.group(1) not in lift_ns for m in re.finditer(r'(?<![\w:])(?:::)?([a-z_]\w*)::', body)):
                add(int(h.group(2), 16), 'lifted text calls host code', p)
    # round NB4: docs/nb4_keepout.txt, functions a round found wrong as natives (each line: address, name, evidence)
    if os.path.exists(T + '/docs/nb4_keepout.txt'):
        for l in open(T + '/docs/nb4_keepout.txt'):
            if l.strip() and l[0] != '#':
                add(int(l.split()[0], 16), 'keep-out', 'nb4_keepout.txt')
    return slots, via, why, allwhy, hc

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('tree')
    ap.add_argument('--elf')
    ap.add_argument('--slots')
    ap.add_argument('--src', default=HERE)
    ap.add_argument('--check-only', action='store_true')
    ap.add_argument('--co', action='store_true', help='round NB3: nb_decomp.py --co')
    a = ap.parse_args()
    T = os.path.abspath(a.tree)
    SRC = os.path.abspath(a.src)
    if not os.path.isdir(T + '/game/overrides'):
        stop('%s is not a tree' % T)
    again = os.path.exists(T + '/docs/nb1_native.txt')
    if again and not a.check_only:
        stop('docs/nb1_native.txt is there: NB1 is in this tree already (round NB3: --co cannot take back a native NB1 wrote; start from a '
             'tree without NB1, e.g. build/agent-scratch/nb3/frommain.sh)')
    if a.check_only:
        print(run(T, 'tools/nb_check.py').strip())
        return
    before = total(T)
    print('1 files')
    for n in TOOLS:
        cp(os.path.join(HERE, 'tools', n + '.py'), T + '/tools/')
    cp(HERE + '/tools/nb_recorder.cpp', T + '/tools/')
    for n in DOCS if not again else ():
        cp(os.path.join(SRC, 'docs', n), T + '/docs/')
    for n in HAND:
        cp(os.path.join(SRC, 'game/overrides', n), T + '/game/overrides/')
    print('2 patches')
    patch(T, 'PS2Recomp/ps2xRuntime/CMakeLists.txt', 'PS2X_RUNNER_NATIVE_LIST', [
        (r'^set\(PS2X_RUNNER_DEAD_LIST .*\n',
         'set(PS2X_RUNNER_NATIVE_LIST "${CMAKE_CURRENT_SOURCE_DIR}/../../game/runner_native.txt" CACHE FILEPATH "List of generated function bodies a native replaces (empty: none)")\n', 'after'),
        (r'^        list\(LENGTH PS2X_DEAD_PATHS PS2X_DEAD_GENERATED\)\n',
         '''        # Round NB1 (docs/decomp_nb1.md): the bodies whose symbol a native defines (game/overrides/nb_native_*.cpp): left out, no stub.
        if(EXISTS "${PS2X_RUNNER_NATIVE_LIST}")
            file(STRINGS "${PS2X_RUNNER_NATIVE_LIST}" PS2X_NATIVE_NAMES REGEX "^[A-Za-z_][A-Za-z0-9_]*_0x[0-9a-f]+$")
            foreach(runner_dir IN LISTS PS2X_RUNNER_DIRS)
                foreach(PS2X_NATIVE_NAME IN LISTS PS2X_NATIVE_NAMES)
                    if(EXISTS "${runner_dir}/${PS2X_NATIVE_NAME}.cpp")
                        list(APPEND PS2X_DEAD_PATHS "${runner_dir}/${PS2X_NATIVE_NAME}.cpp")
                    endif()
                endforeach()
            endforeach()
            # A forward that drops a result its callers read stops the build (tools/nb_check.py).
            find_program(PS2X_PYTHON3 python3)
            if(PS2X_PYTHON3 AND EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/nb_check.py")
                execute_process(COMMAND "${PS2X_PYTHON3}" "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/nb_check.py" "${CMAKE_CURRENT_SOURCE_DIR}/../.." RESULT_VARIABLE PS2X_NB_RESULT OUTPUT_VARIABLE PS2X_NB_TEXT)
                message(STATUS "Runner: ${PS2X_NB_TEXT}")
                if(NOT PS2X_NB_RESULT EQUAL 0)
                    message(FATAL_ERROR "round NB1: a forward drops a result its callers read (tools/nb_check.py)")
                endif()
            endif()
        endif()
''', 'before'),
        (r"^    # Round A1's recorder \(a1_record\.cpp",
         '''    # Round NB1 (nb_*.cpp, tools/nb_decomp.py): translation units of their own; the game's data is one memory block read through many
    # types, and its integers wrap.
    if(PS2X_SOURCE MATCHES "/overrides/nb_[^/]*\\\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON COMPILE_OPTIONS "-fno-strict-aliasing;-fwrapv;-ffp-contract=off")
    endif()
''', 'before')])
    # Round NB3: on the Vita every override's COMPILE_OPTIONS is replaced by PS2X_VITA_OVERRIDE_OPTS, so NB1's flags never reached nb_*.cpp
    # there (build p8: GCC moved a load of a packed 64-bit copy above the int store it overlaps, the boot's CreateThread got priority 0)
    patch(T, 'PS2Recomp/ps2xRuntime/CMakeLists.txt', 'round NB3: the natives keep', [
        (r'^        elseif\(PS2X_SOURCE MATCHES "/overrides/\[\^/\]\*\\\\\.cpp\$"\)\n',
         '''        elseif(PS2X_SOURCE MATCHES "/overrides/nb_[^/]*\\\\.cpp$")
            # round NB3: the natives keep NB1's flags (the game's memory is one block read through many types, its integers wrap)
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "${PS2X_VITA_OVERRIDE_OPTS};-fno-strict-aliasing;-fwrapv;-ffp-contract=off")
''', 'before')])
    patch(T, 'tools/grand_total.py', 'def native_list', [
        (r'^def main\(\):\n', '''def native_list(rev):
    if rev:
        r = git('show', '%s:game/runner_native.txt' % rev)
        text = r.stdout if r.returncode == 0 else ''
    else:
        p = os.path.join(WT, 'game/runner_native.txt')
        text = open(p).read() if os.path.exists(p) else ''
    return [x.strip() for x in text.split('\\n') if re.match(r'^[A-Za-z_]\\w*_0x[0-9a-f]+$', x.strip())]


''', 'before'),
        (r'^    stubs = \[\]\n', '    native = set(native_list(a.rev))  # round NB1: left out of the build, the symbol defined by a native (no stub)\n', 'before'),
        (r'^        if n in dead:\n', '        if n in native:\n            continue\n', 'before')])
    patch(T, 'game/overrides/z2_native.h', 'nb_native.h', [(r'^#include "z2_arena\.h"\n', '#include "nb_native.h" // round NB1: the natives these call (nb::)\n', 'before')])
    print('3 blocking')
    if a.co:
        print('  ' + run(T, 'tools/nb3_stubargs.py').split('\n')[0])
    if again and not (a.elf and a.slots):
        print("  the tree's own lists")
    elif a.elf and a.slots:
        run(T, 'tools/n5_hosts.py', '--elf', a.elf, '--slots', a.slots)
        run(T, 'tools/n5_blocking.py')
        print('  n5_hosts.txt and n5_blocking.txt of this tree (read n5_audit.txt: a holder it does not name stays BLOCK)')
    else:
        known = {int(l.split()[0], 16) for l in open(T + '/docs/n5_hosts.txt') if l[0] != '#'}
        starts = {int(l.split()[0], 16) for l in open(T + '/docs/n5_blocking.txt') if l[0] != '#'}
        slots, via, why, allwhy, hc = text_slots(T, starts)
        # round NB14 (docs/decomp_nb14.md): docs/nb14_handcalls.txt lists slots of this tree's text (m5's hand files) that today's hand
        # text no longer holds by any rule (tools/nb14_today.py on today's tree: its constants checked by nb_handcalls.py there, no
        # registration, table, lifted hook or keep-out): today's hand code is the one built, so they are converted. NB14_TODAY=0: the rule before
        if os.environ.get('NB14_TODAY', '1') == '1' and os.path.exists(T + '/docs/nb14_handcalls.txt'):
            freed = {int(l.split()[0], 16) for l in open(T + '/docs/nb14_handcalls.txt') if l.strip() and l[0] != '#'}
            print('  docs/nb14_handcalls.txt: %d slots freed by today\'s hand text (%d of them slots here)' % (len(freed), len(freed & slots)))
            slots -= freed
        extra = sorted(x for x in slots if x in starts and x not in known)
        with open(T + '/docs/nb9_viaslot.txt', 'w') as f:
            f.write("# nb9_viaslot.txt (tools/nb_reapply.py, round NB9): functions a wrapper table names (sotc_prof.cpp, sotc_p2.cpp,\n"
                    "# decomp_collcensus.cpp, s4_disp.cpp) and no other hand code: converted; a native calls them through their slot. Generated.\n")
            f.write(''.join('%08x\n' % x for x in sorted(via - slots) if x in starts))
        with open(T + '/docs/nb1_hostslots.txt', 'w') as f:
            f.write("# nb1_hostslots.txt (tools/nb_reapply.py): slots this tree's text gives to hand-written code and docs/n5_hosts.txt does not know. Not converted, not called.\n")
            f.write(''.join('%08x  # %s\n' % (x, why.get(x, '?')) for x in extra))
        print("  this round's lists; %d more slots by the tree's text kept out (docs/nb1_hostslots.txt)" % len(extra))
    if os.environ.get('NB9_STOP') == '4':  # (round NB9: the tree as nb_decomp.py reads it, for runs of it by hand: --only / --show / --why)
        print('stopped before step 4 (NB9_STOP=4)')
        return
    print('4 natives')
    cache = os.path.join(T, 'build', 'nb1_abi.pkl')
    sig = os.path.join(T, 'build', 'nb1.pkl')
    o = run(T, 'tools/nb_decomp.py', '--cache', cache, '--write', sig, *(['--co'] if a.co else []))
    print('  ' + '; '.join(l.strip() for l in o.split('\n') if re.search(r'of \d+ converted|^written|goto in', l)))
    print('5 delete')
    last = None
    for i in range(8):
        o = run(T, 'tools/nb_apply.py', sig).split('\n')[0]
        if o == last:
            break
        last = o
        print('  ' + o[:260])
    run(T, 'tools/t1_holds.py')
    if a.co:  # round NB3: the bodies nothing reaches any more left out (x1_dead_generated.py writes the list, never a hand), then the natives' moved out again
        import tempfile
        from grand_total import main_repo
        R = main_repo() + '/build/agent-scratch/x1/runner'
        with tempfile.TemporaryDirectory() as d:
            print('  ' + run(T, 'tools/x1_dead_generated.py', '--runner', R, '--out', d, '--write', 'game/runner_dead.txt').strip().split('\n')[-1])
        print('  ' + run(T, 'tools/nb_apply.py', sig).split('\n')[0][:260])
        o = run(T, 'tools/co1_reach.py', '--runner', R).strip()
        print('  ' + o.split('\n')[-1])
        if not o.endswith(' 0 wrong'):
            stop('co1_reach.py: a left-out body is still reachable')
    print('6 check')
    print('  ' + run(T, 'tools/nb_check.py').strip())
    print('  grand total %d -> %d' % (before, total(T)))


if __name__ == '__main__':  # (round NB14: tools/nb14_today.py imports text_slots)
    main()
