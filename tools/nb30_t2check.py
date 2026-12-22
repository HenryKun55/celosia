#!/usr/bin/env python3
"""nb30_t2check.py (round NB30, docs/decomp_nb30.md): T2's native cloth driver with the strand solver as round NB30 left it
(t2_cloth.cpp's clothDynamics calling ClothDynIn::strands; t2b_cloth.inc's gatherStrands / strandsHook, extracted from the
tree's file, pointing it at y2::strands = y2_strands.h's solver) against the PS2's own function in the same place: T2's step
(the tree's t2::clothStep), then nb28's lifted body of gamecore_sub_013B8DC8 (decomp_gc13b8dc8.cpp at git nb28, the body every
call outside Y2's old domain ran; its branches instrumented), then T2's velocities (t2::clothVelocity). nb29_strandcheck.py's
driver, callees and worlds (imported), each case in the host's default float mode or the game thread's (by job).

Sides, one 32 MB RAM each, the same world:
  A  the reference: rows' current -> before, clothStep, the lifted body (a0 the cloth, a1 the owner, a2 the parameter block,
     sp; the old side's other registers random), clothVelocity;
  B  the new driver: gatherStrands (the tree's text; y2::strandsDomain a stand-in flag), then t2::clothDynamics (the tree's
     t2_cloth.cpp) whose kStrands case calls the hook -> y2::strand::solve (the tree's y2_strands.h);
  C  (measured, not a gate) the old T2 copy: mg2's t2_cloth.cpp / t2_chara.h (namespace t2old) with mg2's gather, the anchor
     y written after the driver: how far the deleted copy was from the PS2 function.
Compared A / B: all 32 MB but the dead frame below sp, the quaternion calls' inputs (in order), the LFSR state and its used flag,
the old body's callee-saved registers and pc = ra, and gatherStrands' decision against the domain computed here independently
(R >= 1, the conversion's limit records, the parameter block in RAM, the table entry (flag), bone 0 16-aligned in RAM, no demo
callback for the scale's sign, the relocated vectors in RAM); a declined case: B's RAM untouched.

usage: nb30_t2check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench]
  exit 1 on any difference, an accepted case outside the solver's contract, fewer than 20 000 accepted cases when N >= 40 000,
  or (no mutant) an old-body branch way / a decision branch never taken. --bench: host ns a call, y2 (B's solver) against the
  old T2 copy (C's), -O2, the same worlds (an estimate: the host is shared).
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
import nb29_strandcheck as N29  # noqa: E402

OLD_T2 = 'mg2'

EXTRA = r'''
// ---- round NB30: T2's driver ------------------------------------------------------------------------------------------
#include "t2_chara.h"
#include "t2_cloth.cpp"
#include "t2old_chara.h"
#include "t2old_cloth.cpp"
static unsigned g_outsideB, g_benchOut;
namespace y2
{
    bool g_domain = true;
    bool strandsDomain(PS2Runtime *) { return g_domain; }
    bool strands(uint8_t *ram, uint32_t set, uint32_t owner, uint32_t params, uint32_t sp)
    {
        Hooks h;
        if (y2::strand::solve(y2::strand::Ram{ram}, h, set, owner, params, sp) == y2::strand::Result::Done)
            return true;
        ++g_outsideB;
        return false;
    }
}
static unsigned g_dec[8][2]; // the decision's branches (gatherStrands): not taken / taken
static inline bool dcov(int i, bool t) { ++g_dec[i][t ? 1 : 0]; return t; }
namespace t2cx
{
@HELPERS@
    struct Entry
    {
        bool strandsOk = true;
    };
    struct DynCall
    {
        uint32_t cloth, owner, callback, word, cbSp;
        bool full;
        float dt, invDt;
    };
    enum { kDynStrands = 8 };
    struct DynPlan
    {
        int item = 0;
        t2::ClothDynIn in;
    };
@GATHER@
}
'''

MAIN = r'''
static uint32_t takeQ(uint32_t n) { return take(n, 16u, 0u); }
struct BenchHooks
{
    const t2old::StrandIn *s;
    float32x4_t axisDirZY(float32x4_t dir, float32x4_t v) { return t2old::cl::axisDirZY(s->axisZ, s->axisY, s->sinTable, dir, v); }
    void perPoint(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) {}
};
int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 1000;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 10) : 1;
    const int mode = argc > 3 ? std::atoi(argv[3]) : 0;
    const bool bench = argc > 4 && std::atoi(argv[4]) != 0;
    if (mode == 1) ps2SetEeFloatingPointMode();
    g_ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    g_ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    uint8_t *ramC = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    uint8_t *ram0 = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    for (unsigned i = 0; i < sizeof(kCode) / 4; ++i) w32(g_ramA, 0x13B8DC8u + 4u * i, kCode[i]);
    g_x = 0x1234567ULL ^ seed;
    for (int i = 0; i <= 0x4000; ++i) wf(g_ramA, 0x202EC0u + 4u * i, small(200) ? (float)std::cos(i * 3.14159265358979 / 32768.0) : rf(-1, 1));
    unsigned bad = 0, done = 0, accepted = 0, outsideAcc = 0, devC = 0, notOffered = 0;
    double nsB = 0, nsC = 0;
    unsigned benchN = 0;
    for (int n = 0; n < cases; ++n)
    {
        g_seed = seed * 1000003ULL + (uint64_t)n;
        g_x = g_seed ? g_seed : 1;
        for (int i = 0; i < 0x20; ++i) wf(g_ramA, 0x1E0F00u + 4u * i, (i < 16 && i % 5 == 0) ? 1.0f : i < 16 ? 0.0f : rf(-1, 1));
        if (small(10) == 0) wf(g_ramA, 0x1E0F00u + 4u * small(16), rf(-1, 1));
        if (small(40) == 0) w32(g_ramA, 0x1E0F00u + 4u * small(16), odd(true));
        // (the old T2 copy's reference axes: z, y)
        for (int i = 0; i < 4; ++i) { wf(g_ramA, 0x1E0FC0u + 4u * i, i == 2 ? 1.0f : 0.0f); wf(g_ramA, 0x1E0FB0u + 4u * i, i == 1 ? 1.0f : 0.0f); }
        makeWorld(g_ramA);
        World &w = g_w;
        g_taken.push_back({w.sp - 0x1000u, w.sp + 0x40u});
        // outside the demos (3 in 4): no per-point callback
        if (small(4) != 0) { w32(g_ramA, 0x14669E0u, 0u); w32(g_ramA, 0x14669E8u, 0u); }
        // the decision's other ways: the conversion's limit records, the table entry, a relocated vector, the parameter block
        t2cx::Entry e;
        e.strandsOk = small(40) != 0;
        y2::g_domain = small(40) != 0;
        if (small(60) == 0) w32(g_ramA, small(2) ? 0x13B9154u : 0x13B9188u, (r32(g_ramA, 0x13B9154u) & 0xFFFF0000u) | 0x2000u); // (32 MB and up)
        uint32_t pblock = w.pblock;
        if (small(80) == 0) pblock = PS2_RAM_SIZE - 0x10u + 4u * small(4);
        // T2's rows: the record's current / before buffers (+0 / +4, +0x10 / +0x14), the velocities (+8)
        const int R = w.R, C = w.C;
        std::vector<uint32_t> before(R > 0 ? R : 1), vel(R > 0 ? R : 1);
        for (int i = 0; i < R; ++i)
        {
            before[i] = takeQ(16u * C);
            vel[i] = takeQ(16u * C);
            const uint32_t rec = w.rows + 0x18u * i;
            w32(g_ramA, rec + 0u, w.pos[i]); w32(g_ramA, rec + 4u, before[i]); w32(g_ramA, rec + 8u, vel[i]);
            w32(g_ramA, rec + 0x10u, w.pos[i]); w32(g_ramA, rec + 0x14u, before[i]);
            for (int k = 0; k < 4 * C; ++k) { wf(g_ramA, vel[i] + 4u * k, rf(-0.5, 0.5)); wf(g_ramA, before[i] + 4u * k, rf(-1, 1)); }
        }
        // the cloth as T2's conversion makes it (one pin at each end: bone 0, the unit matrix; offset = the end points)
        t2::Cloth c;
        std::vector<t2::ClothRowDef> defs(R > 0 ? R : 1);
        std::vector<t2::ClothPin> pins(2 * (R > 0 ? R : 1));
        for (int i = 0; i < R; ++i)
        {
            for (int k = 0; k < 4; ++k)
            {
                pins[2 * i].offset[k] = bitsf(r32(g_ramA, w.pos[i] + 4u * k));
                pins[2 * i + 1].offset[k] = bitsf(r32(g_ramA, w.pos[i] + 16u * (C - 1) + 4u * k)) + (k < 3 ? rf(-0.05, 0.05) : 0.0f);
            }
            pins[2 * i].bone = pins[2 * i + 1].bone = 0;
            defs[i].end0 = (uint16_t)(2 * i); defs[i].endN = 1; defs[i].top0 = (uint16_t)(2 * i + 1); defs[i].topN = 1;
            if (i + 1 < R)
            {
                const uint32_t lim = r32(g_ramA, w.params + 0x24u * i);
                defs[i].limLength = bitsf(r32(g_ramA, lim)); defs[i].limMaxInv = bitsf(r32(g_ramA, lim + 4u));
            }
        }
        c.rows = R; c.cols = C; c.type = 0;
        c.spread0 = small(3) == 0 ? rf(0, 0.5) : 0.0f; c.gravity = rf(0, 1); c.damping = rf(0, 0.2); c.spread = rf(0, 1); c.windScale = rf(0, 1);
        c.length = bitsf(r32(g_ramA, w.params + 4u)); c.maxInv = bitsf(r32(g_ramA, w.params + 8u)); c.maxBone = 0;
        c.row = defs.data(); c.pin = pins.data();
        static const float kUnit[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
        t2::ClothWind wind{{rf(-0.2, 0.2), rf(-0.2, 0.2), rf(-0.2, 0.2), 0.0f}, rf(0, 1)};
        const bool full = small(2) != 0;
        const float dt = rf(0.01, 0.05), invDt = 1.0f / dt;
        const uint32_t rng0 = ((uint32_t)nx() & 0x007FFFFFu) | 0x3F800000u;
        std::memcpy(g_ramB, g_ramA, PS2_RAM_SIZE);
        std::memcpy(ramC, g_ramA, PS2_RAM_SIZE);
        // the domain, computed here
        auto inB = [](uint32_t a, uint64_t sz) { return a >= 0x1000u && (uint64_t)a + sz <= PS2_RAM_SIZE; };
        const uint32_t bone0 = r32(g_ramA, w.owner + 0x158u);
        int16_t scale; std::memcpy(&scale, g_ramA + ((pblock + 0x10u) & PS2_RAM_MASK), 2);
        const uint32_t cbA = r32(g_ramA, 0x14669E0u), cbB = r32(g_ramA, 0x14669E8u);
        const y2::strand::Ram rr{g_ramA};
        const uint32_t relA = rr.linked(0x13B9154u, 0x13B915Cu), relB = rr.linked(0x13B9188u, 0x13B9190u);
        const bool want = e.strandsOk && inB(pblock, 0x16u) && y2::g_domain && (bone0 & 0xFu) == 0u && inB(bone0, 0x2C0u) &&
                          !((cbA != 0u && scale > 0) || (cbB != 0u && scale < 0)) && inB(relA, 16u) && inB(relB, 16u);
        if (R < 1) { ++notOffered; ++done; continue; } // (T2's conversion: rows >= 1; the old driver runs it)
        // B: the new driver
        g_rec[0].clear(); g_rec[1].clear();
        t2cx::DynCall k{w.set, w.owner, 0x13B8DC8u, pblock, w.sp, full, dt, invDt};
        t2cx::DynPlan p;
        g_side = 1; g_calls = 0; g_cur = g_ramB;
        const unsigned outB0 = g_outsideB;
        const bool took = t2cx::gatherStrands(t2cx::Mem{g_ramB}, &g_rt, k, e, p);
        const char *what = nullptr;
        uint32_t at = 0;
        if (took != want) what = "decision";
        ++done;
        if (!took)
        {
            if (!what && std::memcmp(g_ramA, g_ramB, PS2_RAM_SIZE)) what = "declined but written";
            if (what) { ++bad; if (bad <= 8) std::printf("DIFF case %d seed %llu: %s (want %d took %d)\n", n, (unsigned long long)g_seed, what, want, took); }
            continue;
        }
        ++accepted;
        std::vector<float *> posB(R), befB(R), velB(R), nrmB(R, nullptr);
        for (int i = 0; i < R; ++i) { posB[i] = (float *)(g_ramB + w.pos[i]); befB[i] = (float *)(g_ramB + before[i]); velB[i] = (float *)(g_ramB + vel[i]); }
        t2::ClothState sB; sB.pos = posB.data(); sB.before = befB.data(); sB.vel = velB.data(); sB.nrm = nrmB.data();
        p.in.bones = kUnit; p.in.wind = wind; p.in.full = full; p.in.dt = dt; p.in.invDt = invDt;
        uint32_t rngB = rng0; bool usedB = false;
        std::memcpy(ram0, g_ramB, PS2_RAM_SIZE);
        auto t0 = std::chrono::steady_clock::now();
        t2::clothDynamics(c, sB, p.in, rngB, usedB);
        auto t1 = std::chrono::steady_clock::now();
        if (g_outsideB != outB0) { ++outsideAcc; what = "outside"; }
        // A: the step, the lifted body, the velocities
        std::vector<float *> posA(R), befA(R), velA(R), nrmA(R, nullptr);
        for (int i = 0; i < R; ++i) { posA[i] = (float *)(g_ramA + w.pos[i]); befA[i] = (float *)(g_ramA + before[i]); velA[i] = (float *)(g_ramA + vel[i]); }
        const t2::ClothRows rowsA{posA.data(), befA.data(), velA.data(), nrmA.data()};
        for (int i = 0; i < R; ++i) std::memcpy(befA[i], posA[i], 16u * C);
        uint32_t rngA = rng0; bool usedA = false;
        t2::clothStep(c, rowsA, kUnit, wind, full, dt, rngA, usedA);
        R5900Context ctx;
        for (int i = 0; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx.r[i], lh, 16); }
        std::memset(&ctx.r[0], 0, 16);
        for (int i = 0; i < 32; ++i) ctx.f[i] = small(8) ? rf(-10, 10) : bitsf(odd(true));
        for (int i = 0; i < 32; ++i) { float v[4]; for (auto &x : v) x = small(8) ? rf(-10, 10) : bitsf(odd(true)); std::memcpy(&ctx.vu0_vf[i], v, 16); }
        { float v[4] = {0, 0, 0, 1}; std::memcpy(&ctx.vu0_vf[0], v, 16); }
        { float v[4]; for (auto &x : v) x = rf(-1, 1); std::memcpy(&ctx.vu0_acc, v, 16); }
        ctx.vu0_q = rf(-1, 1); ctx.vu0_status = (uint16_t)nx(); ctx.fcr31 = (uint32_t)nx() & 0x0183FFFFu; ctx.hi = nx(); ctx.lo = nx();
        SET_GPR_U32(&ctx, 4, w.set); SET_GPR_U32(&ctx, 5, w.owner); SET_GPR_U32(&ctx, 6, pblock);
        SET_GPR_U32(&ctx, 29, w.sp); SET_GPR_U32(&ctx, 31, 0x1137E20u);
        ctx.pc = 0x13B8DC8u;
        const R5900Context saved = ctx;
        g_side = 0; g_calls = 0; g_cur = g_ramA;
        decomp_gc13b8dc8::strandsD1(g_ramA, &ctx, &g_rt);
        t2::clothVelocity(c, rowsA, invDt);
        if (!what && ctx.pc != 0x1137E20u) what = "pc";
        for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 29, 30, 31})
            if (!what && GPR_U64(&ctx, r) != GPR_U64(&saved, r)) what = "callee-saved GPR";
        for (int f = 20; f < 32; ++f)
            if (!what && fbits(ctx.f[f]) != fbits(saved.f[f])) what = "callee-saved FPR";
        if (!what && (rngA != rngB || usedA != usedB)) what = "lfsr";
        if (!what && g_rec[0] != g_rec[1]) what = "calls";
        if (!what)
        {
            const uint32_t lo = w.sp - 0x1000u;
            if (std::memcmp(g_ramA, g_ramB, lo)) { what = "memory"; while (g_ramA[at] == g_ramB[at]) ++at; }
            else if (std::memcmp(g_ramA + w.sp, g_ramB + w.sp, PS2_RAM_SIZE - w.sp)) { what = "memory"; at = w.sp; while (g_ramA[at] == g_ramB[at]) ++at; }
        }
        // C: the deleted T2 copy (measured)
        {
            t2old::StrandIn s;
            s.bone10 = (const float *)(ramC + bone0 + 0x280u); s.bone0 = (const float *)(ramC + bone0);
            std::memcpy(s.anchor, ramC + 0x14669F0u, 16);
            std::memcpy(s.relA, ramC + (relA & ~0xFu), 16); std::memcpy(s.relB, ramC + (relB & ~0xFu), 16);
            std::memcpy(s.axisZ, ramC + 0x1E0FC0u, 16); std::memcpy(s.axisY, ramC + 0x1E0FB0u, 16);
            std::memcpy(&s.len0, ramC + pblock, 4); std::memcpy(&s.len1, ramC + pblock + 4u, 4);
            std::memcpy(&s.y0, ramC + pblock + 8u, 4); std::memcpy(&s.y1, ramC + pblock + 0xCu, 4);
            s.scale = scale; std::memcpy(&s.angle0, ramC + pblock + 0x12u, 2); std::memcpy(&s.angle1, ramC + pblock + 0x14u, 2);
            static float *sinC = new float[0x4001];
            std::memcpy(sinC, ramC + 0x202EC0u, 0x4001 * 4);
            s.sinTable = sinC;
            t2old::Cloth cc;
            std::memcpy(&cc, &c, sizeof cc);
            cc.row = reinterpret_cast<const t2old::ClothRowDef *>(defs.data()); cc.pin = reinterpret_cast<const t2old::ClothPin *>(pins.data());
            std::vector<float *> posC(R), befC(R), velC(R), nrmC(R, nullptr);
            for (int i = 0; i < R; ++i) { posC[i] = (float *)(ramC + w.pos[i]); befC[i] = (float *)(ramC + before[i]); velC[i] = (float *)(ramC + vel[i]); }
            t2old::ClothState sC; sC.pos = posC.data(); sC.before = befC.data(); sC.vel = velC.data(); sC.nrm = nrmC.data();
            t2old::ClothDynIn in;
            in.bones = kUnit; std::memcpy(&in.wind, &wind, sizeof wind); in.full = full; in.dt = dt; in.invDt = invDt;
            in.kind = t2old::ClothCb::kStrands; float y = 0.0f; in.strand = &s; in.strandY = &y;
            uint32_t rngC = rng0; bool usedC = false;
            std::vector<float> keep;
            if (bench)
            {
                // the solvers alone on the stepped state: B's (y2) and C's (the old copy), each from the same bytes
                std::memcpy(ramC, ram0, PS2_RAM_SIZE);
                t2::clothStep(c, t2::ClothRows{posC.data(), befC.data(), velC.data(), nrmC.data()}, kUnit, wind, full, dt, rngC, usedC);
                std::memcpy(ram0, ramC, PS2_RAM_SIZE);
                static const int reps = getenv("NB30_REPS") ? atoi(getenv("NB30_REPS")) : 200;
                auto b0 = std::chrono::steady_clock::now();
                // (the quaternion: the old copy's own GetQuaternionByAxisDirZY on both sides, the algorithm of char122's core that release's y2 calls)
                BenchHooks h{&s};
                for (int q = 0; q < reps; ++q) if (y2::strand::solve(y2::strand::Ram{ramC}, h, w.set, w.owner, pblock, w.sp) != y2::strand::Result::Done) ++g_benchOut;
                auto b1 = std::chrono::steady_clock::now();
                std::memcpy(ramC, ram0, PS2_RAM_SIZE);
                auto b1c = std::chrono::steady_clock::now();
                for (int q = 0; q < reps; ++q) y = t2old::strands(cc, posC.data(), s);
                auto b2 = std::chrono::steady_clock::now();
                nsB += std::chrono::duration<double, std::nano>(b1 - b0).count() / reps;
                nsC += std::chrono::duration<double, std::nano>(b2 - b1c).count() / reps;
                ++benchN;
                g_rec[0].clear(); g_rec[1].clear();
            }
            else
            {
                t2old::clothDynamics(cc, sC, in, rngC, usedC);
                std::memcpy(ramC + 0x14669F4u, &y, 4);
                if (std::memcmp(g_ramA, ramC, w.sp - 0x1000u) || std::memcmp(g_ramA + w.sp, ramC + w.sp, PS2_RAM_SIZE - w.sp)) ++devC;
            }
        }
        (void)t0; (void)t1;
        if (what)
        {
            ++bad;
            if (bad <= 8)
                std::printf("DIFF case %d seed %llu: %s at 0x%x (A %02x B %02x) R %d C %d hazard %d calls %zu / %zu\n", n, (unsigned long long)g_seed, what, at,
                            g_ramA[at], g_ramB[at], w.R, w.C, w.hz, g_rec[0].size(), g_rec[1].size());
        }
    }
    std::printf("RESULT %u %u %u %u %u %u %u\n", done, bad, accepted, outsideAcc, devC, notOffered, g_qCalls);
    std::printf("HZ");
    for (int i = 0; i < NHZ_; ++i) std::printf(" %u", g_hzHits[i]);
    std::printf("\nBR");
    for (int i = 0; i < @NBR@; ++i) std::printf(" %s:%u/%u", kBrNames[i], g_br[i][0], g_br[i][1]);
    std::printf("\nDEC");
    for (int i = 0; i < 8; ++i) std::printf(" %u/%u", g_dec[i][0], g_dec[i][1]);
    std::printf("\nBENCH %u %.1f %.1f %u\n", benchN, nsB, nsC, g_benchOut);
    return 0;
}
'''

# the decision's branches (gatherStrands), instrumented: (text, index)
DECISIONS = [
    ('!e.strandsOk', 0), ('!inB(params, 0x16u)', 1), ('!y2::strandsDomain(runtime)', 2), ('!inQ(bone0, 0x2C0u)', 3),
    ('(cbA != 0u && scale > 0)', 4), ('(cbB != 0u && scale < 0)', 5), ('!inB(relA, 16u)', 6), ('!inB(relB, 16u)', 7),
]

# The old body's branch ways T2's domain cannot reach (not a failure when missed; docs/decomp_nb30.md section 3): the
# per-point callback walk (0x13b95a8 not taken: a callback word set for the scale's sign at the walk) with R 0 at the walk
# (0x13b95cc taken) or C 1 (0x13b95e4 taken). gatherStrands declines a cloth whose callback word is set for its scale's
# sign, so the callback walk is reached here only where the step itself writes a callback word or the scale (hazards 4, 5,
# 7: a strand over the callback words / the parameter block; worlds with C 2-3 and the set's grid not moved, R >= 1);
# R 0 at the walk needs the set over the anchor vector (hazard 0), C 1 a world without those hazards.
UNREACHABLE = {('13b95cc', 'taken'), ('13b95e4', 'taken')}

# Mutants: (file, text, replacement). Files: 't2_cloth.cpp' (the tree's), 'gather' (the extracted t2b_cloth.inc text).
MUTANTS = {
    1: ('t2_cloth.cpp', 'case ClothCb::kStrands: in.strands(in.strandsArg); break;', 'case ClothCb::kStrands: break;'),          # no solver
    2: ('t2_cloth.cpp', 'case ClothCb::kStrands: in.strands(in.strandsArg); break;\n',
        'case ClothCb::kStrands: break;\n'),                                                                                     # (2: solver after the velocities, below)
    3: ('gather', 'StrandsCall{m.rdram, k.cloth, owner, params, k.cbSp}', 'StrandsCall{m.rdram, k.cloth, params, owner, k.cbSp}'),    # owner / params swapped
    4: ('gather', 'if ((cbA != 0u && scale > 0)', 'if ((cbA != 0u && scale >= 0)'),                                             # the callback's sign
    5: ('gather', 'cbB = m.u32(y2::strand::kCallbacks + 8u)', 'cbB = m.u32(y2::strand::kCallbacks + 4u)'),               # callback b's word
    6: ('gather', '            if (!inB(relA, 16u) || !inB(relB, 16u))\n                return false;\n', ''),               # no relocated-vector test
    7: ('gather', 'if (!e.strandsOk || ', 'if ('),                                                                              # no limit-record test
    8: ('gather', 'if (!inQ(bone0, 0x2C0u))', 'if (!inB(bone0, 0x2C0u))'),                                                     # bone 0 not aligned
    9: ('gather', ' || !y2::strandsDomain(runtime))', ')'),                                                                     # no table-entry test
    10: ('gather', 'StrandsCall{m.rdram, k.cloth, owner, params, k.cbSp}', 'StrandsCall{m.rdram, m.u32(k.cloth), owner, params, k.cbSp}'),  # the grid for the set
    11: ('t2_cloth.cpp', '        const size_t rowBytes = static_cast<size_t>(c.cols) * 16u;\n        for (int i = 0; i < c.rows; ++i)\n            std::memcpy(s.before[i], s.pos[i], rowBytes);\n', ''),  # no before copy
    12: ('gather', 'relB = r.linked(y2::strand::kRelBHi, y2::strand::kRelBLo)', 'relB = r.linked(y2::strand::kRelAHi, y2::strand::kRelALo)'),  # relB's test on relA
}


def extract(text, a, b):
    i = text.index(a)
    j = text.index(b, i)
    return text[i:j]


def build(tmp, mutant, opt, covflags=False):
    exe, cmd, names, inc = None, None, None, None
    # nb29's build writes the shared pieces (stubs, the old body, the generated callees, y2_strands.h); then this driver
    orig_check = N29.subprocess.check_call
    captured = {}

    def fake(cmd_):
        captured['cmd'] = cmd_
    N29.subprocess.check_call = fake
    try:
        _, _, names, inc = N29.build(tmp, 0, opt, covflags)
    finally:
        N29.subprocess.check_call = orig_check
    ov = os.path.join(WT, 'game/overrides')
    cloth = open(os.path.join(ov, 't2_cloth.cpp')).read()
    t2b = open(os.path.join(ov, 't2b_cloth.inc')).read()
    gather = extract(t2b, '        struct StrandsCall', '        bool gatherKeep(')
    helpers = extract(t2b, '        struct Mem\n', "        // ---- the cloth's records")  # (round NB48: t2c::Mem's counted reads)
    if mutant:
        f, x, y = MUTANTS[mutant]
        if f == 't2_cloth.cpp':
            assert cloth.count(x) == 1, 'mutant %d: text not found once' % mutant
            cloth = cloth.replace(x, y, 1)
            if mutant == 2:
                z = '        clothVelocity(c, r, in.invDt);\n    }'
                assert cloth.count(z) == 1
                cloth = cloth.replace(z, '        clothVelocity(c, r, in.invDt);\n        if (in.kind == ClothCb::kStrands)\n            in.strands(in.strandsArg);\n    }', 1)
        else:
            assert gather.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, gather.count(x))
            gather = gather.replace(x, y, 1)
    for t, i in DECISIONS:
        if mutant and gather.count(t) == 0: # (the mutant changed or removed this decision's text: not counted)
            continue
        assert gather.count(t) == 1, 'decision text %r' % t
        gather = gather.replace(t, 'dcov(%d, %s)' % (i, t), 1)
    if os.environ.get('NB30_NOCLAMP'): # (bench experiment only: where the solver's time goes)
        h = open(os.path.join(inc, 'y2_strands.h')).read()
        for op in ('add', 'sub', 'mul'):
            h = h.replace('inline V v%s(V a, V b) { return ps2VuClampNF(v%sq_f32(a, b)); }' % (op, op), 'inline V v%s(V a, V b) { return v%sq_f32(a, b); }' % (op, op))
        if os.environ.get('NB30_NOCLAMP') == '2':
            h = h.replace('''        uint16_t st = 0;
        return ps2VuRsqrt(st, 1.0f, x);''', '        return 1.0f / std::sqrt(x);')
        open(os.path.join(inc, 'y2_strands.h'), 'w').write(h)
    if os.environ.get('NB30_INL'): # (bench experiment only)
        h = open(os.path.join(inc, 'y2_strands.h')).read()
        for f in ('inline V apply(', 'inline void keep(', 'inline bool cylinder(', 'inline V applyCallee(', 'inline Mat inverse(', 'inline Mat turnedX(', 'inline Mat moved('):
            h = h.replace(f, f.replace('inline ', 'inline __attribute__((always_inline)) '))
        open(os.path.join(inc, 'y2_strands.h'), 'w').write(h)
    if os.environ.get('NB30_DEBUG'):
        h = open(os.path.join(inc, 'y2_strands.h')).read().replace('return Result::Outside;', 'return (std::printf("OUT line %d\\n", __LINE__), Result::Outside);')
        open(os.path.join(inc, 'y2_strands.h'), 'w').write(h)
    open(os.path.join(inc, 't2_chara.h'), 'w').write(open(os.path.join(ov, 't2_chara.h')).read())
    open(os.path.join(inc, 't2_cloth.cpp'), 'w').write(cloth)

    def old(path):
        return subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_T2, path)], capture_output=True, text=True, check=True).stdout
    oh = old('game/overrides/t2_chara.h').replace('namespace t2\n', 'namespace t2old\n')
    oc = old('game/overrides/t2_cloth.cpp').replace('namespace t2\n', 'namespace t2old\n').replace('#include "t2_chara.h"', '#include "t2old_chara.h"')
    open(os.path.join(inc, 't2old_chara.h'), 'w').write(oh)
    open(os.path.join(inc, 't2old_cloth.cpp'), 'w').write(oc)
    drv = open(os.path.join(tmp, 'drv.cpp')).read()
    head, _ = drv.split('int main(int argc, char **argv)', 1)
    extra = EXTRA.replace('@HELPERS@', helpers).replace('@GATHER@', gather)
    drv = head.replace('#include <fenv.h>', '#include <fenv.h>\n#include <chrono>') + extra + MAIN.replace('@NBR@', str(len(names))).replace('NHZ_', str(N29.NHZ))
    # T2's rows are 16-aligned (the conversion's test): no misaligned strands
    x = 'uint32_t p = take(16u * w.C, 16u, small(6) == 0 ? 4u * small(4) : 0u);'
    assert drv.count(x) == 1
    drv = drv.replace(x, 'uint32_t p = take(16u * w.C, 16u, 0u); (void)small(6);')
    # Hazard 3 with T2's step: the step writes every point of a strand, its point 0 too (the pins: all four lanes), so nb29's
    # aim (point 1 over row 0's length, point 0 over row 0's limit record pointer) would let the step write a pointer word, a
    # state no game cloth has (its rows are its own buffers). Here point 0 is over row 0's length / 1 / longest (+4 / +8, the
    # walk's: the step moves them before the solver reads them) and point 1 over +0x14 .. +0x20 (not read).
    x = 'case 3: aim(w.params + 4u); ++g_hzHits[3]; break;'
    assert drv.count(x) == 1
    drv = drv.replace(x, 'case 3: aim(w.params + 0x14u); ++g_hzHits[3]; break;')
    # (and two points: a third would lie over row 1's limit record pointer, +0x24)
    x = 'if (w.hz >= 2 && w.hz <= 7) w.C = 2 + (int)small(2);'
    assert drv.count(x) == 1
    drv = drv.replace(x, x + ' if (w.hz == 3) w.C = 2;')
    open(os.path.join(tmp, 'drv.cpp'), 'w').write(drv)
    cmd = list(captured['cmd'])
    if os.environ.get('NB30_NORM'):
        cmd = [c for c in cmd if c != '-frounding-math']
    exe = cmd[cmd.index('-o') + 1]
    cmd += ['-Wl,-undefined,dynamic_lookup']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names, inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=48000)
    ap.add_argument('--seed', type=int, default=30)
    ap.add_argument('--jobs', type=int, default=4)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd, names, inc = build(tmp, a.mutant, '-O3' if a.bench else '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        per = [a.cases // a.jobs + (1 if i < a.cases % a.jobs else 0) for i in range(a.jobs)]
        from concurrent.futures import ThreadPoolExecutor

        def job(i):
            e = dict(os.environ)
            if a.cov:
                e['LLVM_PROFILE_FILE'] = os.path.join(tmp, 'p%d.profraw' % i)
            p = subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(a.seed * 101 + i), str(0 if a.bench else i % 2), '1' if a.bench else '0'],
                               capture_output=True, text=True, env=e)
            if p.returncode != 0: # (a job that crashed or exited early: its cases are lost, the run fails)
                return p.stdout + '\nJOBFAIL %d rc %d\n' % (i, p.returncode)
            return p.stdout
        with ThreadPoolExecutor(a.jobs) as ex:
            outs = list(ex.map(job, range(a.jobs)))
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for h in ('t2_cloth.cpp',):
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', os.path.join(inc, h)],
                                      capture_output=True, text=True).stdout
                lines = show.split('\n')
                i = next(k for k, l in enumerate(lines) if 'void clothDynamics(' in l)
                print('\n'.join(lines[i:i + 40]))
    tot = [0] * 7
    hz = [0] * N29.NHZ
    br = [[0, 0] for _ in names]
    dec = [[0, 0] for _ in range(8)]
    bench = [0, 0.0, 0.0, 0]
    jobfail = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('JOBFAIL'):
                print(line)
                jobfail += 1
            elif line.startswith('DIFF') or line.startswith('OUT'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('HZ'):
                hz = [x + int(y) for x, y in zip(hz, line.split()[1:])]
            elif line.startswith('BR'):
                for i, it in enumerate(line.split()[1:]):
                    nt, tk = it.split(':')[1].split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
            elif line.startswith('DEC'):
                for i, it in enumerate(line.split()[1:]):
                    nt, tk = it.split('/')
                    dec[i][0] += int(nt)
                    dec[i][1] += int(tk)
            elif line.startswith('BENCH'):
                f = line.split()
                bench[0] += int(f[1])
                bench[1] += float(f[2])
                bench[2] += float(f[3])
                bench[3] += int(f[4])
    done, bad, acc, outside, devc, noff, qc = tot
    if a.bench:
        n = max(bench[0], 1)
        print('bench (-O3 as release, host, an estimate under load): %d worlds; y2::strand::solve %.1f ns a call (calls not Done: %d), the old T2 copy %.1f ns a call (ratio %.3f)'
              % (bench[0], bench[1] / n, bench[3], bench[2] / n, (bench[1] / max(bench[2], 1e-9))))
        sys.exit(0)
    print('%d cases (both float modes), %d differ; accepted by gatherStrands %d (outside the solver\'s contract %d), declined %d, '
          'not offered (R 0) %d; quaternion calls %d' % (done, bad, acc, outside, done - acc - noff, noff, qc))
    print('  the deleted T2 copy (side C) differs from the PS2 function in %d of the %d accepted cases' % (devc, acc))
    print('  hazards 0-8: %s' % ' '.join(map(str, hz)))
    print('  decision branches (false / true): %s' % ' '.join('%d:%d/%d' % (i, x, y) for i, (x, y) in enumerate(dec)))
    missed = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0 and (n, d) not in UNREACHABLE]
    unreach = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0 and (n, d) in UNREACHABLE]
    print("  old body branch ways unreachable in T2's domain (the callback walk with R 0 / C 1), not reached: %s" % ', '.join('%s %s' % m for m in unreach))
    dmiss = [(i, d) for i, (x, y) in enumerate(dec) for d, c in (('false', x), ('true', y)) if c == 0]
    print('  old body branch ways never reached: %s' % (', '.join('%s %s' % m for m in missed) if missed else 'none'))
    print('  decision branch ways never reached: %s' % (', '.join('%d %s' % m for m in dmiss) if dmiss else 'none'))
    print('nb30_t2check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', done, bad))
    if jobfail:
        print('nb30_t2check: %d job(s) crashed or exited early' % jobfail)
    fail = jobfail or bad or outside or (not a.mutant and (missed or dmiss or (a.cases >= 40000 and acc < 20000)))
    sys.exit(1 if fail else 0)


if __name__ == '__main__':
    main()
