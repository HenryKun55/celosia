#!/usr/bin/env python3
"""framemap.py <keep dir> <run>... (round PAR1, docs/par1.md): the game thread's sampler self weight (k a game frame) grouped by
subsystem, from profcmp.sh / gamerank.sh's <run>.rank.txt and the 75 s / 115 s err copies (PERF4 / PERF5's sampler method: the
Vita3K sampler's per-PC self weight, the 75-115 s window, the game thread named by gamerank.sh). Runs are grouped by route (the
second '_' field of the name: ab_<route>_<build>_<n>) and averaged; ms = k / 233 (PERF2's low-load calibration). The grouping is
by function name (the namespace / file the code lives in), so a function is counted in the subsystem whose code it is, not in
the subsystem that called it: libc (memcpy / memset / memcmp) and the nb slot wrappers are their own rows.
--top N: also print each group's N heaviest functions. Vita3K estimates, not console numbers."""
import os
import re
import sys

GROUPS = [
    ('collision', r'^(cw1::|coll::|coll_|decomp_collision::|cw1 |int decomp_collision|pf14|pf8probe|stage_leaves::|tex_reset::walkable)'),
    ('characters: pose / layout / skin (t2, t2b, x1geo)', r'^(t2::(pose|layout|skin)|t2b::|x1geo::|x1::|void layout_simple|layout_math|pose82|skin_corners|dc2::t2c::)'),
    ('characters: cloth', r'^(t2::cloth|cloth_|dc2::d1b::cloth|pf141::noteCloth|t2cloth)'),
    ('characters: motion keys / curves / nodes', r'^(void motion_core|motion_core::|motion_access::|motion_matrix::|motion_change::|key_sample::|decomp_curve::|node_interp::|node_hpb::|option_pose::|obj_anim::|dc1mot::|void dc1mot|euler_yxz::|dc2::d1b::findRecord|math_leaves|void math_leaves)'),
    ('characters: IK / gaze / root / control / AI', r'^(ik_quat::|foot_ik::|leg_aim_ik::|gaze_host::|lift_d1::nico_gaze|chara_ctrl::|chara_links::|root_dyn|ctrl_cond::|ctrl_walk::|ctrl_turn::|animal_step::|horse_step::|y1ai::|ai_param::|geometry_step::|expression::|decomp_hot44a::|dc2::entryCharacterClass|gb11b)'),
    ('display walk: clip / sort / prefetch', r'^(decomp_walk::|t3::|t3view::|void model_clip|model_clip::|decomp_prefetch::|isys_core::initLayout|decomp_layoutclass)'),
    ('display: draws / hooks / 2D / skin palette', r'^(sotc_native::|skinpal_core::|void gl_kick|gl_kick::|gs_reg::|decomp_leaves::|layout_disp::|sword_blur::|spriteDraw|sprite_param::|decomp_dl::|gb9m::|haze_strips::|tex_transfers::|leaves_core::|decomp_skinpal)'),
    ('display: lights', r'^(decomp_light::|light_|ambient_color::|lift_d1::SetGeoDispClassLight)'),
    ('particles / wind', r'^(particles::|wind::|s5ptcl|s1ptcl|decomp_ptcl|decomp_particles|decomp_hot47e|ptcl)'),
    ('point sort', r'^(pointsort|point_data)'),
    ('nb slot wrappers (slot::*, where, tick)', r'^(nb::slot|nb::slotcall|nb::tick)'),
    ('scripts / objects (nb natives, tasks, isys, groups)', r'^(nb::|decomp_subthread::|script_|isys|decomp_isys::|exec_condition::|group_fix::|decomp_group::|decomp_sema::|void decomp_gctick|decomp_gctick|ctrl_cond::condCalls)'),
    ('sound (IOP mixer / driver)', r'^(ps2x::iop::)'),
    ('libc (memcpy / memset / memcmp / divide)', r'^(memcpy|memset|memcmp|memmove|sceClibMem|\.udivsi3|\.divsi3|__aeabi|sqrtf|asinf|atan2f|sinf|cosf)'),
    ('runtime / kernel / scheduler', r'^(sceKernel|EeScheduler::|ps2_|PS2Runtime::|_fini|__)'),
    ('generated bodies (recompiled MIPS)', r'_0x[0-9a-fA-F]+\('),
]


def frames(path):
    v = re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(path, errors='ignore').read())
    return int(v[-1])


def load(keep, n):
    text = open(os.path.join(keep, n + '.rank.txt')).read()
    t = float(re.search(r'total weight (\d+)', text).group(1))
    nf = frames(os.path.join(keep, n + '.prof.115.err')) - frames(os.path.join(keep, n + '.prof.75.err'))
    fn = {}
    for line in text.split('\n'):
        m = re.match(r'\s+([\d.]+)%\s+(.*?)\s\s', line)
        if m:
            fn[m.group(2)] = fn.get(m.group(2), 0.0) + float(m.group(1)) / 100 * t / nf / 1e3
    return t / nf / 1e3, fn


def group(name):
    for g, rx in GROUPS:
        if re.search(rx, name):
            return g
    return 'other'


def main():
    args = sys.argv[1:]
    top = 0
    if '--top' in args:
        i = args.index('--top')
        top = int(args[i + 1])
        del args[i:i + 2]
    keep, runs = args[0], args[1:]
    routes = {}
    for n in runs:
        routes.setdefault(n.split('_')[1], []).append(n)
    names = list(routes)
    tab, tot, fns = {}, {}, {}
    for r, ns in routes.items():
        for n in ns:
            t, fn = load(keep, n)
            tot[r] = tot.get(r, 0.0) + t / len(ns)
            for k, v in fn.items():
                g = group(k)
                tab.setdefault(g, {}).setdefault(r, 0.0)
                tab[g][r] += v / len(ns)
                fns.setdefault(g, {}).setdefault(k, {}).setdefault(r, 0.0)
                fns[g][k][r] += v / len(ns)
    order = sorted(tab, key=lambda g: -sum(tab[g].values()))
    print('%-56s' % 'subsystem (k a game frame / ms)' + ''.join('%20s' % r for r in names))
    for g in order:
        print('%-56s' % g[:56] + ''.join('%11.1f /%6.2f' % (tab[g].get(r, 0.0), tab[g].get(r, 0.0) / 233.0) for r in names))
        if top:
            for k, v in sorted(fns[g].items(), key=lambda kv: -sum(kv[1].values()))[:top]:
                print('    %-52s' % k[:52] + ''.join('%11.1f        ' % v.get(r, 0.0) for r in names))
    print('%-56s' % 'whole game thread' + ''.join('%11.1f /%6.2f' % (tot[r], tot[r] / 233.0) for r in names))


main()
