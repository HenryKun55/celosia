#!/usr/bin/env python3
"""nb40_objanim_check.py (round NB40, docs/decomp_nb40.md): game/overrides/obj_anim.cpp's execObjectAnimation with round
Y3's channel shortcuts folded in (obj_anim::fast) against what the release ran before: obj_anim.cpp and y3_objanim.cpp at
git 46a3c8fe (nb39), obj_anim's ExecObjectAnimation entering y3::execObjectAnimation (SOTC_Y3 unset: on; hotlist46 and
d1native on, the release's) and its own body when Y3 declined the call.

The driver is nb34_objanim_check.py's (its world, its callee stand-in, its sampler run for real on each side: the old side's
obj_anim (renamed obj_anim_old) calls the old sampler, the new side the new one), fn 0 only, with:
- the stand-in recording every general register (128 bits), f0-f31, vf1-vf31, ACC and fcr31 at each guest call (nb34: a
  subset), and the comparison after the call of all of them too, with hi / lo, Q, the VU0 status and pc;
- key_sample's direct cores (posKeyLerp / keyVec3: old names y3PosKeyLerp / y3KeyVec3 on y3::Vu, new posKeyLerpDirect /
  keyVec3Direct on key_sample::LerpRegs) as one shared stand-in that records its arguments, the VU0 registers and fcr31 in,
  then writes a generated quadword (or two) at its outputs, changes the registers and fcr31's flags;
- the slots: sotc_decomp::guestFunction answers each side's own functions (the sampler, the kick, the key functions,
  updateDamageGeo's recompiled code) or, 1 case in 10, one slot wrong (the general path); recompiled(updateDamageGeo) set
  1 in 40; the guest worker's lane 1 in 20;
- the world: the kick table (0x1195030: each type's word one of the four global light cases, the damage case, the object
  cases, another), GetLayoutClass's jump table (0x1194070: obj + 0x20 / + 0x90 / 0 / another, the guest call), the classes'
  +0x124 / +0x13c (a quaternion) / +0x158 (a matrix), the targets' tenth words lights (0 1 in 4; the global light flag
  +0x110, the three distant slots' +0x30 bytes and +0x2c flags), the frame's record +0x24 a small value half the time and
  +0x24 / +0x34 near 0.001 1 in 4 (the damage test); channel types weighted to the shortcut cases.

Not generated (impossible for the game's callers, not proven): a stack outside main RAM (the shortcuts' frame test: the EE
threads' stacks are main RAM); hotlist46 / d1native off (fixed on in the release; the new code has no such switch).

usage: nb40_objanim_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)

OLD_REV = '46a3c8fe'  # nb39
NEW = 'obj_anim.cpp'

MUTANTS = {  # (text, replacement) in obj_anim.cpp
    1: ('            if (guestFunction(rt, kSampler) != &getObjectAnimationFloatFrame || guestFunction(rt, kApplyChannel) != &geo_kick::kick ||',
        '            if (guestFunction(rt, kSampler) != &getObjectAnimationFloatFrame ||'),
    2: ('            if (sotc_decomp::lane(rt) != 0)\n                return false;', '            if (false)\n                return false;'),
    3: ('            if (!guestFunction(rt, kDamageGeo) || sotc_decomp::recompiled(kDamageGeo) != nullptr)', '            if (!guestFunction(rt, kDamageGeo))'),
    4: ('            c->fcr31 = fast::setCond(c->fcr31, still); // (c.eq.s f12, f0)', '            (void)0;'),
    5: ('            t.setF(0, 0.0f);\n            c->fcr31', '            c->fcr31'),
    6: ('            const uint32_t kickWord = typed ? g.word(kKickTable + ti * 4u) : 0u;', '            const uint32_t kickWord = typed ? g.word(kKickTable + ti * 4u + 4u) : 0u;'),
    7: ('            const bool typed = ti < kTypes;', '            const bool typed = ti <= kTypes;'),
    8: ('(kickWord == kCaseObjectAttach && static_cast<int32_t>(g.word(record + 4u)) >= 0)', '(kickWord == kCaseObjectAttach && static_cast<int32_t>(g.word(record + 4u)) > 0)'),
    9: ('                if (lt(fromBits(kDamageMin), g.flt(out + (c.type == 3u ? 0x24u : 0x34u))))', '                if (lt(fromBits(kDamageMin), g.flt(out + (c.type == 3u ? 0x34u : 0x24u))))'),
    10: ('                g.word(w.sp, extra); // the tenth argument (stored before the kick)', '                (void)0;'),
    11: ('                t.c->fcr31 = setCond(t.c->fcr31, false);\n                t.setF(12, w.timeStep);', '                t.setF(12, w.timeStep);'),
    12: ('                t.setF(13, w.timeStep);\n                return;', '                return;'),
    13: ('                const KickRegs k{sx(record), 0u, sx(out), sx(w.part), w.object64, sx(extra), sx(to), sx(g.word(out)), w.owner64};',
         '                const KickRegs k{sx(record), 0u, sx(out), sx(w.part), w.object64, sx(extra), sx(to), sx(g.word(out + 4u)), w.owner64};'),
    14: ('                t.setF(12, t.f(13));\n                if (env)', '                if (env)'),
    15: ('            if (target == 0x010F1A58u)\n                cls = obj + 0x20u;', '            if (target == 0x010F1A58u)\n                cls = obj + 0x90u;'),
    16: ('            if (index >= 0xEu)', '            if (index > 0xEu)'),
    17: ('            k.s0 = sx(cls);', '            k.s0 = cls;'),
    18: ('                    yes = (g.word(at + 0x2Cu) & 0x20000u) != 0u;', '                    yes = (g.word(at + 0x2Cu) & 0x10000u) != 0u;'),
    19: ('                        if (g.sbyte(light + i * 64u + 0x30u) == want)', '                        if (g.byte(light + i * 64u + 0x30u) == want)'),
    20: ('                    yes = (g.word(light + 0x110u) & 0x20000u) != 0u; // IsEnvelopeGlobalLightType', '                    yes = (g.word(light + 0x114u) & 0x20000u) != 0u;'),
    21: ('                if (yes || g.word(cls + 0x124u) != 0u)', '                if (yes)'),
    22: ('            const V v15 = sel<7>(t.vf(15), vmul(v11, bc<3>(v12)));', '            const V v15 = sel<7>(t.vf(15), vmul(v11, bc<3>(v11)));'),
    23: ('            const V v16 = sel<7>(t.vf(16), vsub(acc, vmul(yzx(v11), zxy(v12))));', '            const V v16 = sel<7>(t.vf(16), vsub(acc, vmul(zxy(v11), yzx(v12))));'),
    24: ('            v13 = sel<8>(v13, vsub(v13, bc<0>(v13)));', '            v13 = sel<8>(v13, vadd(v13, bc<0>(v13)));'),
    25: ('            const V v10 = vadd(acc, vmul(r3, bc<3>(v8)));', '            const V v10 = vadd(acc, r3);'),
    26: ('            t.c->vu0_acc = acc;\n            t.vf(10) = v10;', '            t.vf(10) = v10;'),
    27: ('                    t.set64(5, k.s2);\n                    t.call(e.update', '                    t.set64(5, k.s3);\n                    t.call(e.update'),
    28: ('            {0x01109C88u, 0x01109D20u, 0x010F8D60u, false, true},  // UpdateGlobalLightOutRange', '            {0x01109C88u, 0x01109D20u, 0x010F8D60u, false, false},'),
    29: ('            t.set64(9, sx(g.word(static_cast<uint32_t>(k.s0) + 4u)));', '            t.set64(9, sx(g.word(static_cast<uint32_t>(k.s0) + 8u)));'),
    30: ('            t.call(kUpdateObjectGeo, attach ? 0x01108B10u : 0x01108A00u, spk);', '            t.call(kUpdateObjectGeo, 0x01108A00u, spk);'),
    31: ('            syncKick(t, saved);\n            t.set(29, sp);\n        }\n\n        // Whether', '            t.set(29, sp);\n        }\n\n        // Whether'),
    32: ('|| (!hasTable && frac != 0.0f))', '|| false)'),
    33: ('                    whole = n - 1;\n', '                    whole = n;\n'),
    34: ('            const bool past = lt(toFloat(n), frame);', '            const bool past = le(toFloat(n), frame);'),
    35: ('            if (keys != 0u ? !inRam(keys, 0x20u) : !onKey)', '            if (keys != 0u && !inRam(keys, 0x20u))'),
    36: ('                t0[0] = sx(bits(frac));', '                t0[0] = bits(frac);'),
    # (37 was vf0 -> unitW(): equivalent, vf0 is the VU's constant (0, 0, 0, 1); replaced)
    37: ('                vu.vf8 = sel<8>(vu.vf8, vsubK<1, 0>(t.vf(0), bc<0>(vu.vf7)));', '                vu.vf8 = sel<8>(vu.vf8, vsubK<1, 0>(t.vf(0), bc<1>(vu.vf7)));'),
    38: ('                vu.acc = sel<7>(vu.acc, vmul(vu.vf5, bc<0>(vu.vf7)));', '                vu.acc = sel<15>(vu.acc, vmul(vu.vf5, bc<0>(vu.vf7)));'),
    # (39 was f12 = frac -> the key frame: equivalent, the kick's arguments set f12 before any read; the statement deleted, replaced)
    39: ('                vu.vf6 = loadU(g, spg);', '                vu.vf6 = loadU(g, spg + 0x10u);'),
    40: ('            f = setCond(f, onKey);', '            (void)0;'),
    41: ('                    key_sample::keyVec3Direct(t.block, c.out + 0x20u, d->keyFormat, keys, k0);', '                    key_sample::keyVec3Direct(t.block, c.out + 0x20u, d->posFormat, keys, k0);'),
    # (42 was sx() dropped from v0 = type index x 4: equivalent, the index is below 48; replaced)
    42: ('            t.set(7, c.res);', '            t.set(7, c.data);'),
    43: ('            t.set(6, static_cast<uint32_t>(static_cast<int32_t>(g.p<Res>(c.res)->frames)));', '            t.set(6, static_cast<uint32_t>(g.p<Res>(c.res)->frames) & 0xFFFFu);'),
    44: ('            t.call(p.callee, p.ra, c.sp - 0xD0u);', '            t.call(p.callee, p.ra, c.sp);'),
    # (45 was & 7: equivalent, bit 0 is shifted out; replaced)
    45: ('            g.word(value + 0x38u, (flags & 6u) >> 1);\n            t.set64(2, 0u);', '            g.word(value + 0x38u, (flags & 0xEu) >> 1);\n            t.set64(2, 0u);'),
    46: ('                const float a = fmul(toFloat(g.byte(g.word(c.data + 0x10u) + static_cast<uint32_t>(k))), scale);',
         '                const float a = fmul(toFloat(g.sbyte(g.word(c.data + 0x10u) + static_cast<uint32_t>(k))), scale);'),
    47: ('            t.call(kEvalVec, alpha ? 0x010B1574u : 0x010B14FCu, c.sp - 0xD0u);', '            t.call(kEvalVec, 0x010B14FCu, c.sp - 0xD0u);'),
    48: ('{0x010B1C88u, 0x010AF070u, 0x010B1C9Cu}, {0x010B1D10u, 0x010AFDC0u, 0x010B1D28u},', '{0x010B1C88u, 0x010AF070u, 0x010B1C9Cu},'),
    49: ('            const uint32_t extra = g.word(target + 4u);\n            const uint32_t out', '            const uint32_t extra = g.word(target);\n            const uint32_t out'),
    50: ('                    t.call(kApplyChannel, 0x0110A2F4u, w.sp);\n                    return;', '                    return;'),
    51: ('                    placePos(t, g, rec + 0x10u, g.word(cls + 0x158u), rec + 0x10u);', '                    placePos(t, g, rec + 0x10u, g.word(cls + 0x15Cu), rec + 0x10u);'),
    52: ('            if (k.s5 != 0u)', '            if (k.s5 != 0u || true)'),
}

STANDINS = r'''
// ---- key_sample's direct cores: one shared stand-in ------------------------------------------------------------------
static void keyStandIn(uint8_t *ram, int kind, uint32_t out, uint64_t format, uint32_t table, uint32_t a, uint32_t b, float frac, uint32_t frame,
                       __m128 *v, uint32_t *fcr)
{
    if (g_bench) return;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0x4B45590000000000ULL | (uint64_t)kind);
    L.push_back(out); L.push_back(format); L.push_back(table); L.push_back(a); L.push_back(b); L.push_back(fbits(frac)); L.push_back(frame);
    if (v) for (int i = 0; i < 6; ++i) { uint64_t w[2]; std::memcpy(w, &v[i], 16); L.push_back(w[0]); L.push_back(w[1]); }
    if (fcr) L.push_back(*fcr);
    uint64_t seed = 0x5151;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    putVec(ram, r, out & ~15u, -5, 5);
    if (v)
    {
        for (int i = 0; i < 6; ++i) if (r.chance(2)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(6) ? oddBits(r) : fbits(rf(r, -3, 3)); std::memcpy(&v[i], w, 16); }
        *fcr ^= r.u32() & 0x0003F078u;
    }
}
namespace key_sample
{
    void y3PosKeyLerp(uint8_t *rdram, uint32_t out, uint64_t format, uint32_t table, bool hasTable, uint32_t i0, uint32_t i1, float frac, uint32_t sp,
                      y3::Vu &vu, uint32_t &fcr31)
    {
        __m128 v[6] = {vu.vf5, vu.vf6, vu.vf7, vu.vf8, vu.acc, vu.t0};
        keyStandIn(rdram, 1 + hasTable, out, format, table, i0, i1, frac, sp, v, &fcr31);
        vu.vf5 = v[0]; vu.vf6 = v[1]; vu.vf7 = v[2]; vu.vf8 = v[3]; vu.acc = v[4]; vu.t0 = v[5];
    }
    void y3KeyVec3(uint8_t *rdram, uint32_t out, uint64_t format, uint32_t table, uint32_t index)
    {
        keyStandIn(rdram, 3, out, format, table, index, 0, 0.0f, 0, nullptr, nullptr);
    }
    void posKeyLerpDirect(uint8_t *rdram, uint32_t out, uint64_t format, uint32_t table, bool hasTable, uint32_t i0, uint32_t i1, float frac, uint32_t sp,
                          LerpRegs &vu, uint32_t &fcr31)
    {
        __m128 v[6] = {vu.vf5, vu.vf6, vu.vf7, vu.vf8, vu.acc, vu.t0};
        keyStandIn(rdram, 1 + hasTable, out, format, table, i0, i1, frac, sp, v, &fcr31);
        vu.vf5 = v[0]; vu.vf6 = v[1]; vu.vf7 = v[2]; vu.vf8 = v[3]; vu.acc = v[4]; vu.t0 = v[5];
    }
    void keyVec3Direct(uint8_t *rdram, uint32_t out, uint64_t format, uint32_t table, uint32_t index)
    {
        keyStandIn(rdram, 3, out, format, table, index, 0, 0.0f, 0, nullptr, nullptr);
    }
}
'''

SLOTS = r'''
// ---- the slots, the lane ----------------------------------------------------------------------------------------------
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) {}
static void damageRecompiled(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    bool g_sw[4] = {true, true, true, true};
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        const int bad = g_slotBad;
        switch (a)
        {
        case 0x010B1458u: return bad == 1 ? &otherFn : g_side ? &obj_anim::getObjectAnimationFloatFrame : &obj_anim_old::getObjectAnimationFloatFrame;
        case 0x01108960u: return bad == 2 ? &otherFn : &geo_kick::kick;
        case 0x010AEAF8u: return bad == 3 ? &otherFn : &key_sample::posKeyLerp;
        case 0x010ADE08u: return bad == 4 ? &otherFn : &key_sample::keyVec3;
        case 0x010AF070u: return bad == 5 ? &otherFn : &key_sample::objectAnimSample;
        case 0x01107420u: return bad == 6 ? nullptr : &damageRecompiled;
        default: std::abort();
        }
    }
}
'''

WORLD_Y3 = r'''
// ---- Y3's part of the world ------------------------------------------------------------------------------------------------
static const uint32_t kEnvWords[4] = {0x01109C48u, 0x01109C88u, 0x01109D30u, 0x01109D70u};
static void worldY3(Rng &r, uint8_t *ram)
{
    g_slotBad = r.chance(10) ? 1 + (int)r.small(6) : 0;
    g_recompiledSet = r.chance(40);
    g_lane = r.chance(20);
    for (int s = 0; s < 2; ++s)
    {
        Rng q = r; // (the same words on both sides)
        for (uint32_t i = 0; i < 48; ++i)
        {
            uint32_t w;
            if (g_benchPath == 1) w = kEnvWords[i % 4 == 3 ? 0 : i % 4];
            else switch (q.small(10))
            {
            case 0: case 1: case 2: case 3: w = kEnvWords[q.small(4)]; break;
            case 4: w = 0x01108A08u; break;
            case 5: w = 0x011089E0u; break;
            case 6: w = 0x01108AF0u; break;
            default: w = 0x01108B40u + 8u * q.small(64);
            }
            put32(g_ram[s], 0x01195030u + 4u * i, w);
        }
        // the words after the two tables (the ELF's next data; a type past 48 must not read them)
        put32(g_ram[s], 0x01193270u + 4u * 48u, 0x010B1A40u);
        put32(g_ram[s], 0x01195030u + 4u * 48u, kEnvWords[0]);
        for (uint32_t i = 0; i < 14; ++i)
        {
            static const uint32_t kCls[4] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u, 0x010F1B40u};
            put32(g_ram[s], 0x01194070u + 4u * i, g_benchPath >= 0 ? 0x010F1A58u : kCls[q.chance(i == 4 ? 3 : 8) ? 3 : q.small(3)]);
        }
        if (s == 1) r = q;
    }
    const uint32_t object = (uint32_t)g_entry.r[4][0];
    // GetLayoutClass's guest answers: the object's classes, 1 in 4 through kseg0 (bit 31 set)
    for (int i = 0; i < 4; ++i) g_classes[i] = object + (i & 1 ? 0x90u : 0x20u) + (i >= 2 ? 0x80000000u : 0u);
    // the walk records' ids (+4) 0 now and then (caseObjectAttach's test)
    {
        const uint32_t walk = get32(ram, object + 0x20u + 0x328u), recs = get32(ram, walk + 0x18u);
        const int32_t n = (int32_t)get32(ram, walk);
        for (int i = 0; i < (n > 0 ? n : 1); ++i) if (r.chance(6)) put32(ram, recs + 12u * i + 4u, 0u);
    }
    for (uint32_t off : {0x20u, 0x90u})
    {
        const uint32_t cls = object + off;
        put32(ram, cls + 0x124u, r.chance(2) ? 0u : r.u32() | 1u);
        const uint32_t quat = alloc(r, 16u), mat = alloc(r, 64u);
        putQuat(ram, r, quat);
        for (uint32_t a = mat; a < mat + 64u; a += 4) put32(ram, a, val(r, -2, 2));
        put32(ram, cls + 0x13Cu, quat);
        put32(ram, cls + 0x158u, mat);
    }
    const uint32_t part = object + 0x20u;
    const uint32_t targets = get32(ram, part + 0x338u);
    const int32_t count = (int32_t)get32(ram, get32(ram, part + 0x328u));
    const uint32_t want = r.chance(3) ? 0xFFFFFFFFu - r.small(3) : r.small(4); // the frame record's +0x24 (half the time)
    const bool wantSet = r.chance(2);
    for (int i = 0; i < (count > 0 ? count : 1); ++i)
    {
        uint32_t light = 0;
        if (!r.chance(4))
        {
            light = alloc(r, 0x120u);
            for (uint32_t a = light; a < light + 0x120u; a += 4) put32(ram, a, r.u32());
            for (uint32_t k = 0; k < 3; ++k) ram[light + 64u * k + 0x30u] = (uint8_t)(r.chance(4) ? r.u32() : wantSet && r.chance(2) ? want : r.chance(3) ? 0xFFu - r.small(3) : r.small(4));
            if (g_benchPath >= 0) put32(ram, light + 0x110u, 0x20000u);
        }
        put32(ram, targets + 8u * i + 4u, light);
    }
    // the vec3 blends' pointers outside main RAM now and then (the shortcut's gates: the sampler then)
    const uint32_t res = get32(ram, part + 0x334u), rcs = get32(ram, res + 0x10u);
    for (int i = 0; i < (count > 0 ? count : 1); ++i)
    {
        const uint32_t data = get32(ram, rcs + 12u * i + 8u);
        if (r.chance(6)) put32(ram, data + 4u, 0x02000000u - 16u * r.small(2) + 8u * r.small(4));
        if (r.chance(6)) put32(ram, data + 8u, 0x02000000u - 16u * r.small(2) + 8u * r.small(4));
    }
    const uint32_t out = g_entry.sp - 0xF0u + 0x10u;
    if (wantSet) put32(ram, out + 0x24u, want);
    if (r.chance(4)) { put32(ram, out + 0x24u, fbits(rf(r, 0.0005, 0.002))); put32(ram, out + 0x34u, r.chance(3) ? 0x3A83126Eu : fbits(rf(r, 0.0005, 0.002))); }
    hz(out + 0x24u, 5);
}
'''


def old_body():
    """obj_anim.cpp (namespace obj_anim_old) and y3_objanim.cpp at nb39"""
    def show(p):
        return subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_REV, p)], capture_output=True, text=True, check=True).stdout
    oa = show('game/overrides/obj_anim.cpp')
    y3 = show('game/overrides/y3_objanim.cpp')
    assert oa.count('namespace obj_anim\n') == 2 and y3.count('namespace obj_anim\n') == 1 and y3.count('obj_anim::') == 2
    oa = oa.replace('namespace obj_anim\n', 'namespace obj_anim_old\n')
    y3 = y3.replace('namespace obj_anim\n', 'namespace obj_anim_old\n').replace('obj_anim::', 'obj_anim_old::')
    keep = lambda t: '\n'.join(l for l in t.split('\n') if not l.startswith('#include') and not l.startswith('SOTC_DECOMP_FUNCTION'))
    head = "".join("#include \"%s\"\n" % h for h in ("host_kit.h", "runtime/ps2_diag.h", "sotc_p2.h", "y3_objanim.h", "t4b_hooks.h", "partclock_exact.h"))
    return head + keep(y3) + "\n" + keep(oa)


EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotList46On() { return true; }
    inline uint64_t g_gameFrame = 0;
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline bool g_recompiledSet = false;
    inline int g_lane = 0;
    inline void recompiledMark(uint8_t *, R5900Context *, PS2Runtime *) {}
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { return g_recompiledSet ? &recompiledMark : nullptr; }
    inline int lane(const PS2Runtime *) { return g_lane; }
}
static int g_slotBad, g_side, g_benchPath = -1;
using sotc_decomp::g_recompiledSet;
using sotc_decomp::g_lane;
'''


def driver():
    d = OA.DRIVER
    def rep(a, b):
        nonlocal d
        assert d.count(a) == 1, a[:60]
        d = d.replace(a, b)
    rep('#include "old_body.inc"\n#include "obj_anim.cpp"\n',
        'namespace geo_kick { void kick(uint8_t *, R5900Context *, PS2Runtime *) {} }\n#include "d1_native.h"\n'
        '#include "old_body.inc"\n#include "obj_anim.cpp"\n' + SLOTS)
    # (the Rng / helpers come after the bodies in nb34's driver: the key stand-in goes after them)
    rep('static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }\n',
        'static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }\n'
        'static uint64_t mix(uint64_t h, uint64_t v);\nstatic bool g_bench;\nstatic std::vector<uint64_t> *g_log;\n' + STANDINS)
    rep('static uint64_t g_calls;\nstatic bool g_bench;\n', 'static uint64_t g_calls;\n')
    rep('static std::vector<uint64_t> *g_log;\nnamespace t4b_hooks', 'static std::vector<uint64_t> *g_log;\nstatic void logFlag(uint64_t);\nnamespace t4b_hooks')
    rep('        g_log->push_back(0xF1A6000000000000ULL', '        logFlag(0xF1A6000000000000ULL')
    rep('static std::vector<uint64_t> *g_log;\nstatic void logFlag', 'static void logFlag')
    rep('static uint64_t g_calls;\n', 'static uint64_t g_calls;\nstatic void logFlag(uint64_t v) { g_log->push_back(v); }\n')
    # channel types: the shortcut cases weighted in
    rep('    static const uint32_t kSpecial[] = {1, 5, 2, 11, 29, 48, 36, 3, 37, 12}; // the cases with their own code',
        '    static const uint32_t kSpecial[] = {1, 5, 2, 11, 29, 48, 36, 3, 37, 12, 3, 3, 1, 5, 4, 9, 24, 15, 26, 33, 7, 10, 30, 43, 45, 3, 24, 49};')
    rep('    default: return kSpecial[r.small(10)];', '    default: return g_benchPath >= 0 ? 24u : kSpecial[r.small(28)];')
    # (the object's head, its kind byte at +8, written by a callee's quaternion 1 time in 4 only: the kick's GetLayoutClass
    # reads it)
    rep('    else if (inWorld(a0, 16) && !r.chance(10) && !holdsCount(a0)) putQuat(ram, r, a0 & ~15u);',
        '    else if (inWorld(a0, 16) && !r.chance(10) && !holdsCount(a0) && ((a0 & ~15u) != (uint32_t)g_entry.r[4][0] || r.chance(4))) putQuat(ram, r, a0 & ~15u);')
    rep('    if (g_fn == 0) worldExec(r, ram);', '    if (g_fn == 0) { worldExec(r, ram); worldY3(r, ram); }')
    rep('static void makeWorld(Rng &r)\n{', WORLD_Y3 + 'static void makeWorld(Rng &r)\n{')
    # the stand-in records everything
    rep('    for (int v : {5, 6, 7, 8, 9, 10, 18, 26, 28}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }',
        '    for (int v = 1; v < 32; ++v) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }\n'
        '    { uint64_t w[2]; std::memcpy(w, &c->vu0_acc, 16); L.push_back(w[0]); L.push_back(w[1]); }\n'
        '    L.push_back(c->fcr31);\n    for (int f = 0; f < 12; ++f) L.push_back(fbits(c->f[f]));\n    for (int f = 14; f < 20; ++f) L.push_back(fbits(c->f[f]));')
    rep('    try { fn(g_ram[side], &c, &g_rt); }', '    g_side = side;\n    try { fn(g_ram[side], &c, &g_rt); }')
    rep('static Body oldBody(int fn) { return fn == 0 ? decomp_hot46i::execObjectAnimation : fn == 1 ? decomp_hot46i::updateObjectGeo : fn == 2 ? decomp_hot46i::getObjectAnimationFloatFrame : decomp_hot46i::directNodeQuatPos; }',
        'static Body oldBody(int) { return obj_anim_old::execObjectAnimation; }')
    rep('static Body newBody(int fn) { return fn == 0 ? obj_anim::execObjectAnimation : fn == 1 ? obj_anim::updateObjectGeo : fn == 2 ? obj_anim::getObjectAnimationFloatFrame : obj_anim::directNodeQuatPos; }',
        'static Body newBody(int) { return obj_anim::execObjectAnimation; }')
    # the comparison: everything
    rep('        for (int f : {12, 13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})', '        for (int f = 0; f < 32; ++f)')
    rep('        for (int v : {5, 6, 7, 8, 9, 10, 18})', '        for (int v = 0; v < 32; ++v)')
    rep('        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\\n", g_fn, cs); }',
        '        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\\n", g_fn, cs); }\n'
        '        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF fn %d case %d: ACC\\n", g_fn, cs); }\n'
        '        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF fn %d case %d: fcr31 old %08x new %08x\\n", g_fn, cs, c[0].fcr31, c[1].fcr31); }\n'
        '        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF fn %d case %d: Q / status\\n", g_fn, cs); }')
    # fn 0 only; the bench: two worlds (the random one, the ride's: every channel a plain sample and a global light kick)
    rep('        g_fn = only >= 0 ? only : cs % 4;', '        g_fn = 0;')
    rep('    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 4); ++cs)', '    for (int cs = 0; cs < cases; ++cs)')
    rep('        for (int fn = 0; fn < 4; ++fn)\n        {\n            if (only >= 0 && fn != only) continue;\n            g_fn = fn;',
        '        for (int fn = 0; fn < 2; ++fn)\n        {\n            g_benchPath = fn;\n            g_fn = 0;')
    rep('                if (fn == 0)\n                {', '                if (g_slotBad || g_lane || g_recompiledSet) continue;\n                if (true)\n                {')
    rep('                if (fn == 1 && ', '                if (false && ')
    rep('                if (fn == 2)\n', '                if (false)\n')
    rep('                if (fn == 3)\n', '                if (false)\n')
    rep('decomp_hot46i::directNodeQuatPos(g_ram[0], &t, &g_rt);', '(void)0;')
    rep('            std::printf("BENCH fn %d old %.1f new %.1f ns a call (instant callees; the same world every call)\\n", fn, ns[0], ns[1]);',
        '            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call)\\n", fn ? "the ride (plain samples, light kicks)" : "a random world", ns[0], ns[1]);')
    return EXTRA_DRIVER_HEAD + d


EXTRA_DRIVER_HEAD = ''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'runtime/ps2_diag.h'), 'w').write('#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + EXTRA)
    for h, txt in OA.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'sotc_p2.h'), 'w').write('#pragma once\nnamespace sotc_p2 { struct Scope { explicit Scope(int) {} }; inline int named(const char *, int) { return -1; } }\n')
    open(os.path.join(inc, 'y3_objanim.h'), 'w').write(subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/y3_objanim.h' % OLD_REV], capture_output=True, text=True, check=True).stdout)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    for h in ('host_kit.h', 'key_sample.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    src = open(os.path.join(WT, 'game/overrides', NEW)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, NEW), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(driver())
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=40)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters), '0'], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, 0, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in (NEW, 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'objanim40-' + f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l)]
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero[:200]:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 10
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RUNAWAY') and not line.startswith('RUNAWAY 0 '):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % ('execObjectAnimation', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[8], tot[9]))
    print('nb40_objanim_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
