// r5900.h: a small interpreter of the game's own MIPS code, for host tests (round PS1).
//
// A remade subsystem is checked against the original machine code: the test loads a guest RAM dump taken in the game
// (PS2X_INPUT_SCRIPT's RAMDUMP entry: 32 MB, every relocation resolved), runs the original function here and the new host
// code beside it, and compares the results. Nothing of this is compiled into the game.
//
// Covered: the integer set, the FPU, the MMI and VU0 macro instructions the tests met so far (an unknown word stops the
// test with its address). Floats are host floats, rounded to nearest: compare with a tolerance. Calls can be answered by
// the test (hook), e.g. the random numbers, the collision queries, system calls.
#pragma once
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <unordered_map>
#include <vector>

struct R5900
{
    union Q
    {
        uint64_t d[2];
        uint32_t w[4];
        uint16_t h[8];
        uint8_t b[16];
        float f[4];
    };
    std::vector<uint8_t> ram;
    uint8_t spr[0x4000] = {};
    Q r[32] = {};
    uint64_t hi = 0, lo = 0, hi1 = 0, lo1 = 0;
    float f[32] = {}, facc = 0;
    bool c = false;
    Q vf[32] = {}, vacc = {};
    float q = 0;
    uint32_t vi[32] = {};
    uint32_t pc = 0;
    uint64_t count = 0, limit = 400000000ull;
    uint32_t trace[16] = {};
    std::unordered_map<uint32_t, std::function<void(R5900 &)>> hooks; // call target -> answered by the test
    uint32_t stackTop = 0x01FF0000u;

    explicit R5900(const char *dump) : ram(32u << 20)
    {
        FILE *fp = std::fopen(dump, "rb");
        if (!fp || std::fread(ram.data(), 1, ram.size(), fp) != ram.size())
        {
            std::fprintf(stderr, "no dump %s\n", dump);
            std::exit(2);
        }
        std::fclose(fp);
        vf[0].f[3] = 1.0f;
    }
    uint8_t *at(uint32_t a)
    {
        if ((a >> 28) == 7u)
            return spr + (a & 0x3FFFu);
        return ram.data() + (a & 0x1FFFFFFu);
    }
    template <class T> T rd(uint32_t a)
    {
        T v;
        std::memcpy(&v, at(a), sizeof(T));
        return v;
    }
    uint32_t guardLo = 0, guardHi = 0; // a write in between stops the test (the game's code, say)
    template <class T> void wr(uint32_t a, T v)
    {
        if ((a & 0x1FFFFFFu) - guardLo < guardHi - guardLo && (a >> 28) != 7u)
            die("write into the guarded range", a);
        std::memcpy(at(a), &v, sizeof(T));
    }
    uint32_t u32(uint32_t a) { return rd<uint32_t>(a); }
    float f32(uint32_t a) { return rd<float>(a); }
    uint32_t a(int i) const { return r[4 + i].w[0]; }
    void set(int i, uint32_t v) { r[i].d[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    void ret(uint32_t v) { set(2, v); }

    [[noreturn]] void die(const char *why, uint32_t w)
    {
        std::fprintf(stderr, "r5900: %s at %08x word %08x ra %08x, last calls:", why, pc, w, r[31].w[0]);
        for (int i = 0; i < 16; ++i)
            std::fprintf(stderr, " %08x", trace[(count0 + i) & 15]);
        std::fprintf(stderr, "\n");
        std::abort();
    }
    uint32_t count0 = 0;
    static float clampf(float x) { return std::isnan(x) ? 0.0f : std::isinf(x) ? std::copysign(3.4028235e38f, x) : x; }

    // Runs the function at `fn` with up to 8 integer and 4 float arguments on a stack of its own; v0 comes back.
    uint32_t call(uint32_t fn, std::initializer_list<uint32_t> ia = {}, std::initializer_list<float> fa = {}, uint32_t sp = 0)
    {
        Q keep[32];
        std::memcpy(keep, r, sizeof(r));
        const uint32_t pc0 = pc;
        int i = 4;
        for (uint32_t v : ia)
            set(i++, v);
        i = 12;
        for (float v : fa)
            f[i++] = v;
        set(29, sp ? sp : (inCall ? r[29].w[0] - 0x100u : stackTop));
        set(31, 0xDEAD0000u);
        pc = fn;
        ++inCall;
        run();
        --inCall;
        const Q v0 = r[2], v1 = r[3];
        std::memcpy(r, keep, sizeof(r));
        r[2] = v0, r[3] = v1;
        pc = pc0;
        return v0.w[0];
    }
    int inCall = 0;
    bool pass = false;

    void run()
    {
        while (pc != 0xDEAD0000u)
        {
            const auto h = hooks.find(pc);
            if (h != hooks.end())
            {
                const uint32_t ra = r[31].w[0];
                h->second(*this);
                if (pass) // the hook left this call to the original code
                {
                    pass = false;
                    step();
                    continue;
                }
                pc = ra;
                continue;
            }
            step();
        }
    }
    void step()
    {
        const uint32_t w = rd<uint32_t>(pc);
        uint32_t target = 0;
        bool likelySkip = false;
        if (branch(w, target, likelySkip))
        {
            const uint32_t here = pc;
            pc += 4;
            exec(rd<uint32_t>(pc));
            pc = target;
            if (target != here + 8)
                trace[count0++ & 15] = target;
        }
        else if (likelySkip)
            pc += 8;
        else
        {
            exec(w);
            pc += 4;
        }
        if (++count > limit)
            die("too many instructions", w);
    }
    // True: a branch / jump word (the delay slot runs, then `to`); a likely branch not taken sets skip.
    bool branch(uint32_t w, uint32_t &to, bool &skip)
    {
        const uint32_t op = w >> 26, rs = (w >> 21) & 31u, rt = (w >> 16) & 31u;
        const uint32_t rel = pc + 4u + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w)) * 4);
        const int64_t s = static_cast<int64_t>(r[rs].d[0]), t = static_cast<int64_t>(r[rt].d[0]);
        bool take = false, likely = false, link = false;
        switch (op)
        {
        case 0:
            if ((w & 63u) == 8u || (w & 63u) == 9u)
            {
                to = r[rs].w[0];
                if ((w & 63u) == 9u)
                    set((w >> 11) & 31u, pc + 8u);
                return true;
            }
            return false;
        case 1:
            if (rt > 3u && !(rt >= 16u && rt <= 19u))
                return false;
            take = (rt & 1u) ? s >= 0 : s < 0;
            likely = rt & 2u;
            link = rt >= 16u;
            break;
        case 2: case 3:
            to = ((pc + 4u) & 0xF0000000u) | ((w & 0x3FFFFFFu) << 2);
            if (op == 3)
                set(31, pc + 8u);
            return true;
        case 4: case 20: take = s == t, likely = op == 20; break;
        case 5: case 21: take = s != t, likely = op == 21; break;
        case 6: case 22: take = s <= 0, likely = op == 22; break;
        case 7: case 23: take = s > 0, likely = op == 23; break;
        case 17:
            if (rs != 8u)
                return false;
            take = (rt & 1u) ? c : !c, likely = rt & 2u;
            break;
        default: return false;
        }
        if (link)
            set(31, pc + 8u);
        if (!take && likely)
        {
            skip = true;
            return false;
        }
        to = take ? rel : pc + 8u;
        return true;
    }
    static uint32_t bits(float x)
    {
        uint32_t v;
        std::memcpy(&v, &x, 4);
        return v;
    }
    static float flt(uint32_t x)
    {
        float v;
        std::memcpy(&v, &x, 4);
        return v;
    }
    void exec(uint32_t w)
    {
        const uint32_t op = w >> 26, rs = (w >> 21) & 31u, rt = (w >> 16) & 31u, rdn = (w >> 11) & 31u, sa = (w >> 6) & 31u, fn = w & 63u;
        const int32_t im = static_cast<int16_t>(w);
        const uint32_t ea = r[rs].w[0] + static_cast<uint32_t>(im);
        r[0].d[0] = r[0].d[1] = 0;
        auto s32 = [&](int i) { return static_cast<int32_t>(r[i].w[0]); };
        auto D = [&](uint64_t v) { if (rdn) r[rdn].d[0] = v; };
        auto T64 = [&](uint64_t v) { if (rt) r[rt].d[0] = v; };
        auto T32 = [&](uint32_t v) { if (rt) set(rt, v); };
        auto D32 = [&](uint32_t v) { if (rdn) set(rdn, v); };
        switch (op)
        {
        case 0:
            switch (fn)
            {
            case 0: D32(r[rt].w[0] << sa); return;
            case 2: D32(r[rt].w[0] >> sa); return;
            case 3: D32(static_cast<uint32_t>(s32(rt) >> sa)); return;
            case 4: D32(r[rt].w[0] << (r[rs].w[0] & 31u)); return;
            case 6: D32(r[rt].w[0] >> (r[rs].w[0] & 31u)); return;
            case 7: D32(static_cast<uint32_t>(s32(rt) >> (r[rs].w[0] & 31u))); return;
            case 10: if (r[rt].d[0] == 0) D(r[rs].d[0]); return;
            case 11: if (r[rt].d[0] != 0) D(r[rs].d[0]); return;
            case 13: die("break", w);
            case 12: die("syscall", w);
            case 15: return;
            case 16: D(hi); return;
            case 17: hi = r[rs].d[0]; return;
            case 18: D(lo); return;
            case 19: lo = r[rs].d[0]; return;
            case 20: D(r[rt].d[0] << (r[rs].w[0] & 63u)); return;
            case 22: D(r[rt].d[0] >> (r[rs].w[0] & 63u)); return;
            case 23: D(static_cast<uint64_t>(static_cast<int64_t>(r[rt].d[0]) >> (r[rs].w[0] & 63u))); return;
            case 24: case 25:
            {
                const uint64_t p = fn == 24 ? static_cast<uint64_t>(static_cast<int64_t>(s32(rs)) * s32(rt)) : static_cast<uint64_t>(r[rs].w[0]) * r[rt].w[0];
                lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
                hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
                D(lo);
                return;
            }
            case 26: case 27:
                if (!r[rt].w[0])
                    die("divide by 0", w);
                if (fn == 26)
                {
                    lo = static_cast<uint64_t>(static_cast<int64_t>(s32(rs) / s32(rt)));
                    hi = static_cast<uint64_t>(static_cast<int64_t>(s32(rs) % s32(rt)));
                }
                else
                {
                    lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(r[rs].w[0] / r[rt].w[0])));
                    hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(r[rs].w[0] % r[rt].w[0])));
                }
                return;
            case 32: case 33: D32(r[rs].w[0] + r[rt].w[0]); return;
            case 34: case 35: D32(r[rs].w[0] - r[rt].w[0]); return;
            case 36: D(r[rs].d[0] & r[rt].d[0]); return;
            case 37: D(r[rs].d[0] | r[rt].d[0]); return;
            case 38: D(r[rs].d[0] ^ r[rt].d[0]); return;
            case 39: D(~(r[rs].d[0] | r[rt].d[0])); return;
            case 42: D(static_cast<int64_t>(r[rs].d[0]) < static_cast<int64_t>(r[rt].d[0])); return;
            case 43: D(r[rs].d[0] < r[rt].d[0]); return;
            case 44: case 45: D(r[rs].d[0] + r[rt].d[0]); return;
            case 46: case 47: D(r[rs].d[0] - r[rt].d[0]); return;
            case 56: D(r[rt].d[0] << sa); return;
            case 58: D(r[rt].d[0] >> sa); return;
            case 59: D(static_cast<uint64_t>(static_cast<int64_t>(r[rt].d[0]) >> sa)); return;
            case 60: D(r[rt].d[0] << (sa + 32u)); return;
            case 62: D(r[rt].d[0] >> (sa + 32u)); return;
            case 63: D(static_cast<uint64_t>(static_cast<int64_t>(r[rt].d[0]) >> (sa + 32u))); return;
            default: die("special", w);
            }
        case 8: case 9: T32(r[rs].w[0] + static_cast<uint32_t>(im)); return;
        case 10: T64(static_cast<int64_t>(r[rs].d[0]) < im); return;
        case 11: T64(r[rs].d[0] < static_cast<uint64_t>(static_cast<int64_t>(im))); return;
        case 12: T64(r[rs].d[0] & (w & 0xFFFFu)); return;
        case 13: T64(r[rs].d[0] | (w & 0xFFFFu)); return;
        case 14: T64(r[rs].d[0] ^ (w & 0xFFFFu)); return;
        case 15: T32(w << 16); return;
        case 16: return; // cop0 (ei / di / mfc0): nothing
        case 17: fpu(w, rs, rt, rdn, sa, fn); return;
        case 18: vu(w); return;
        case 24: case 25: T64(r[rs].d[0] + static_cast<uint64_t>(static_cast<int64_t>(im))); return;
        case 26: { const uint32_t k = (ea & 7u) * 8u; const uint64_t v = rd<uint64_t>(ea & ~7u); T64((r[rt].d[0] & (k == 56u ? 0ull : (~0ull >> (k + 8u)))) | (v << (56u - k))); return; } // ldl
        case 27: { const uint32_t k = (ea & 7u) * 8u; const uint64_t v = rd<uint64_t>(ea & ~7u); T64((r[rt].d[0] & (k ? ~0ull << (64u - k) : 0ull)) | (v >> k)); return; } // ldr
        case 28: mmi(w, rs, rt, rdn, sa, fn); return;
        case 30: if (rt) r[rt] = rd<Q>(ea & ~15u); return;
        case 31: wr(ea & ~15u, r[rt]); return;
        case 32: T64(static_cast<uint64_t>(static_cast<int64_t>(rd<int8_t>(ea)))); return;
        case 33: T64(static_cast<uint64_t>(static_cast<int64_t>(rd<int16_t>(ea)))); return;
        case 34: { const uint32_t k = (ea & 3u) * 8u; const uint32_t v = rd<uint32_t>(ea & ~3u); T32((r[rt].w[0] & (k == 24u ? 0u : (~0u >> (k + 8u)))) | (v << (24u - k))); return; } // lwl
        case 38: { const uint32_t k = (ea & 3u) * 8u; const uint32_t v = rd<uint32_t>(ea & ~3u); T32((r[rt].w[0] & (k ? ~0u << (32u - k) : 0u)) | (v >> k)); return; } // lwr
        case 35: T32(rd<uint32_t>(ea)); return;
        case 36: T64(rd<uint8_t>(ea)); return;
        case 37: T64(rd<uint16_t>(ea)); return;
        case 39: T64(rd<uint32_t>(ea)); return;
        case 40: wr<uint8_t>(ea, r[rt].b[0]); return;
        case 41: wr<uint16_t>(ea, r[rt].h[0]); return;
        case 42: { const uint32_t k = (ea & 3u) * 8u; const uint32_t v = rd<uint32_t>(ea & ~3u); wr<uint32_t>(ea & ~3u, (v & (k == 24u ? 0u : (~0u << (k + 8u)))) | (r[rt].w[0] >> (24u - k))); return; } // swl
        case 46: { const uint32_t k = (ea & 3u) * 8u; const uint32_t v = rd<uint32_t>(ea & ~3u); wr<uint32_t>(ea & ~3u, (v & (k ? ~0u >> (32u - k) : 0u)) | (r[rt].w[0] << k)); return; } // swr
        case 43: wr<uint32_t>(ea, r[rt].w[0]); return;
        case 44: { const uint32_t k = (ea & 7u) * 8u; const uint64_t v = rd<uint64_t>(ea & ~7u); wr<uint64_t>(ea & ~7u, (v & (k == 56u ? 0ull : (~0ull << (k + 8u)))) | (r[rt].d[0] >> (56u - k))); return; } // sdl
        case 45: { const uint32_t k = (ea & 7u) * 8u; const uint64_t v = rd<uint64_t>(ea & ~7u); wr<uint64_t>(ea & ~7u, (v & (k ? ~0ull >> (64u - k) : 0ull)) | (r[rt].d[0] << k)); return; } // sdr
        case 47: case 51: return; // cache, pref
        case 49: f[rt] = rd<float>(ea); return;
        case 54: if (rt) vf[rt] = rd<Q>(ea & ~15u); return;
        case 55: T64(rd<uint64_t>(ea)); return;
        case 57: wr(ea, f[rt]); return;
        case 62: wr(ea & ~15u, vf[rt]); return;
        case 63: wr(ea, r[rt].d[0]); return;
        default: die("op", w);
        }
    }
    void fpu(uint32_t w, uint32_t fmt, uint32_t ft, uint32_t fs, uint32_t fd, uint32_t fn)
    {
        if (fmt == 0) { if (ft) set(ft, bits(f[fs])); return; }
        if (fmt == 4) { f[fs] = flt(r[ft].w[0]); return; }
        if (fmt == 2 || fmt == 6) { if (fmt == 2 && ft) set(ft, c ? 0x800000u : 0u); return; }
        if (fmt == 20) { if (fn != 32) die("cvt", w); f[fd] = static_cast<float>(static_cast<int32_t>(bits(f[fs]))); return; }
        if (fmt != 16) die("fpu", w);
        const float s = f[fs], t = f[ft];
        switch (fn)
        {
        case 0: f[fd] = clampf(s + t); return;
        case 1: f[fd] = clampf(s - t); return;
        case 2: f[fd] = clampf(s * t); return;
        case 3: f[fd] = t == 0.0f ? std::copysign(3.4028235e38f, s * (std::signbit(t) ? -1.0f : 1.0f)) : clampf(s / t); return;
        case 4: f[fd] = std::sqrt(std::fabs(t)); return;
        case 5: f[fd] = std::fabs(s); return;
        case 6: f[fd] = s; return;
        case 7: f[fd] = flt(bits(s) ^ 0x80000000u); return;
        case 22: f[fd] = clampf(s / std::sqrt(std::fabs(t))); return;
        case 24: facc = clampf(s + t); return;
        case 25: facc = clampf(s - t); return;
        case 26: facc = clampf(s * t); return;
        case 28: f[fd] = clampf(facc + s * t); return;
        case 29: f[fd] = clampf(facc - s * t); return;
        case 30: facc = clampf(facc + s * t); return;
        case 31: facc = clampf(facc - s * t); return;
        case 36: f[fd] = flt(static_cast<uint32_t>(toInt(s))); return;
        case 40: f[fd] = s > t ? s : t; return;
        case 41: f[fd] = s < t ? s : t; return;
        case 48: c = false; return;
        case 50: c = s == t; return;
        case 52: c = s < t; return;
        case 54: c = s <= t; return;
        default: die("fpu.s", w);
        }
    }
    static int32_t toInt(float x)
    {
        if (std::isnan(x)) return 0;
        if (x >= 2147483648.0f) return 0x7FFFFFFF;
        if (x < -2147483648.0f) return INT32_MIN;
        return static_cast<int32_t>(x);
    }
    void mmi(uint32_t w, uint32_t rs, uint32_t rt, uint32_t rdn, uint32_t sa, uint32_t fn)
    {
        const Q s = r[rs], t = r[rt];
        Q o = {};
        switch (fn)
        {
        case 8: // MMI0
            switch (sa)
            {
            case 18: o.w[0] = t.w[0], o.w[1] = s.w[0], o.w[2] = t.w[1], o.w[3] = s.w[1]; break; // pextlw
            case 0: for (int i = 0; i < 4; ++i) o.w[i] = s.w[i] + t.w[i]; break;
            case 1: for (int i = 0; i < 4; ++i) o.w[i] = s.w[i] - t.w[i]; break;
            case 22: for (int i = 0; i < 4; ++i) o.h[i * 2] = t.h[i], o.h[i * 2 + 1] = s.h[i]; break; // pextlh
            case 26: for (int i = 0; i < 8; ++i) o.b[i * 2] = t.b[i], o.b[i * 2 + 1] = s.b[i]; break; // pextlb
            case 4: for (int i = 0; i < 8; ++i) o.h[i] = static_cast<uint16_t>(s.h[i] + t.h[i]); break;
            case 5: for (int i = 0; i < 8; ++i) o.h[i] = static_cast<uint16_t>(s.h[i] - t.h[i]); break;
            case 8: for (int i = 0; i < 16; ++i) o.b[i] = static_cast<uint8_t>(s.b[i] + t.b[i]); break;
            case 9: for (int i = 0; i < 16; ++i) o.b[i] = static_cast<uint8_t>(s.b[i] - t.b[i]); break;
            case 19: o.w[0] = t.w[0], o.w[1] = t.w[2], o.w[2] = s.w[0], o.w[3] = s.w[2]; break; // ppacw
            default: die("mmi0", w);
            }
            break;
        case 40: // MMI1
            if (sa == 18) o.w[0] = t.w[2], o.w[1] = s.w[2], o.w[2] = t.w[3], o.w[3] = s.w[3]; // pextuw
            else if (sa == 16) for (int i = 0; i < 4; ++i) { const uint64_t v = uint64_t(s.w[i]) + t.w[i]; o.w[i] = v >> 32 ? ~0u : uint32_t(v); }
            else die("mmi1", w);
            break;
        case 9: // MMI2
            if (sa == 14) o.d[0] = t.d[0], o.d[1] = s.d[0]; // pcpyld
            else if (sa == 18) o.d[0] = s.d[0] & t.d[0], o.d[1] = s.d[1] & t.d[1];
            else if (sa == 19) o.d[0] = s.d[0] ^ t.d[0], o.d[1] = s.d[1] ^ t.d[1];
            else die("mmi2", w);
            break;
        case 41: // MMI3
            if (sa == 14) o.d[0] = s.d[1], o.d[1] = t.d[1]; // pcpyud
            else if (sa == 18) o.d[0] = s.d[0] | t.d[0], o.d[1] = s.d[1] | t.d[1];
            else if (sa == 19) o.d[0] = ~(s.d[0] | t.d[0]), o.d[1] = ~(s.d[1] | t.d[1]); // pnor
            else if (sa == 27) for (int i = 0; i < 8; ++i) o.h[i] = t.h[i & 4]; // pcpyh
            else die("mmi3", w);
            break;
        case 24: case 25: // mult1, multu1
        {
            const uint64_t p = fn == 24 ? static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(s.w[0])) * static_cast<int32_t>(t.w[0]))
                                        : static_cast<uint64_t>(s.w[0]) * t.w[0];
            lo1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
            hi1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
            r[rdn].d[0] = lo1, r[0].d[0] = 0;
            return;
        }
        case 27: // divu1
            if (t.w[0])
            {
                lo1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(s.w[0] / t.w[0])));
                hi1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(s.w[0] % t.w[0])));
            }
            return;
        case 16: r[rdn].d[0] = hi1; r[0].d[0] = 0; return; // mfhi1
        case 18: r[rdn].d[0] = lo1; r[0].d[0] = 0; return; // mflo1
        case 26: // div1
            if (r[rt].w[0])
            {
                const int32_t a = static_cast<int32_t>(s.w[0]), b = static_cast<int32_t>(t.w[0]);
                lo1 = static_cast<uint64_t>(static_cast<int64_t>(a / b)), hi1 = static_cast<uint64_t>(static_cast<int64_t>(a % b));
            }
            return;
        default: die("mmi", w);
        }
        if (rdn) r[rdn] = o;
    }
    void vu(uint32_t w)
    {
        const uint32_t rs = (w >> 21) & 31u, ft = (w >> 16) & 31u, fs = (w >> 11) & 31u, fd = (w >> 6) & 31u;
        if (rs == 1) { if (ft) r[ft] = vf[fs]; return; }                  // qmfc2
        if (rs == 5) { if (fs) vf[fs] = r[ft]; return; }                  // qmtc2
        if (rs == 2) { if (ft) set(ft, fs == 22 ? bits(q) : vi[fs]); return; } // cfc2 (vi22: Q)
        if (rs == 6) { if (fs == 22) q = flt(r[ft].w[0]); else if (fs) vi[fs] = r[ft].w[0]; return; }
        if (rs < 16) die("cop2", w);
        const uint32_t dest = (w >> 21) & 15u; // x8 y4 z2 w1
        const uint32_t fn = w & 63u;
        const Q S = vf[fs], T = vf[ft];
        auto wr4 = [&](Q &d, const float *v) { for (int i = 0; i < 4; ++i) if (dest & (8u >> i)) d.f[i] = clampf(v[i]); };
        float o[4];
        auto put = [&](uint32_t d) { if (d) wr4(vf[d], o); };
        if (fn < 60u)
        {
            const uint32_t bc = fn & 3u;
            float t[4];
            if (fn < 28u) for (int i = 0; i < 4; ++i) t[i] = T.f[bc];
            else for (int i = 0; i < 4; ++i) t[i] = T.f[i];
            auto three = [&](int k) { for (int i = 0; i < 4; ++i) o[i] = k == 0 ? S.f[i] + t[i] : k == 1 ? S.f[i] - t[i] : k == 2 ? vacc.f[i] + S.f[i] * t[i] : k == 3 ? vacc.f[i] - S.f[i] * t[i] : k == 4 ? std::max(S.f[i], t[i]) : k == 5 ? std::min(S.f[i], t[i]) : S.f[i] * t[i]; };
            if (fn < 28u) { three(static_cast<int>(fn >> 2)); if ((fn >> 2) == 6) three(6); put(fd); return; }
            switch (fn)
            {
            case 28: for (int i = 0; i < 4; ++i) t[i] = q; three(6); break;
            case 32: for (int i = 0; i < 4; ++i) t[i] = q; three(0); break;
            case 33: for (int i = 0; i < 4; ++i) t[i] = q; three(2); break;
            case 36: for (int i = 0; i < 4; ++i) t[i] = q; three(1); break;
            case 40: three(0); break;
            case 41: three(2); break;
            case 42: three(6); break;
            case 43: three(4); break;
            case 44: three(1); break;
            case 45: three(3); break;
            case 46: o[0] = vacc.f[0] - S.f[1] * T.f[2], o[1] = vacc.f[1] - S.f[2] * T.f[0], o[2] = vacc.f[2] - S.f[0] * T.f[1], o[3] = 0; break; // vopmsub
            case 47: three(5); break;
            default: die("vu special1", w);
            }
            put(fd);
            return;
        }
        const uint32_t op = ((w >> 4) & 0x7Cu) | (w & 3u);
        const uint32_t bc = op & 3u;
        float t[4];
        for (int i = 0; i < 4; ++i) t[i] = op < 28u ? T.f[bc] : T.f[i];
        auto acc = [&](int k) { for (int i = 0; i < 4; ++i) o[i] = k == 0 ? S.f[i] + t[i] : k == 1 ? S.f[i] - t[i] : k == 2 ? vacc.f[i] + S.f[i] * t[i] : k == 3 ? vacc.f[i] - S.f[i] * t[i] : S.f[i] * t[i]; wr4(vacc, o); };
        if (op < 16u) { acc(static_cast<int>(op >> 2)); return; }
        switch (op)
        {
        case 16: for (int i = 0; i < 4; ++i) o[i] = static_cast<float>(static_cast<int32_t>(S.w[i])); put(ft); return; // itof0
        case 20: for (int i = 0; i < 4; ++i) o[i] = flt(static_cast<uint32_t>(toInt(S.f[i]))); for (int i = 0; i < 4; ++i) if (ft && (dest & (8u >> i))) vf[ft].f[i] = o[i]; return; // ftoi0
        case 21: for (int i = 0; i < 4; ++i) if (ft && (dest & (8u >> i))) vf[ft].w[i] = static_cast<uint32_t>(toInt(S.f[i] * 16.0f)); return; // ftoi4
        case 24: case 25: case 26: case 27: acc(4); return;
        case 28: for (int i = 0; i < 4; ++i) t[i] = q; acc(4); return;
        case 29: for (int i = 0; i < 4; ++i) o[i] = std::fabs(S.f[i]); put(ft); return;
        case 31: // vclipw: the judgement bits of fs against ft.w
        {
            const float lim = std::fabs(T.f[3]);
            uint32_t j = 0;
            for (int i = 0; i < 3; ++i)
                j |= (S.f[i] > lim ? 1u : 0u) << (i * 2) | (S.f[i] < -lim ? 1u : 0u) << (i * 2 + 1);
            vi[18] = ((vi[18] << 6) | j) & 0xFFFFFFu;
            return;
        }
        case 40: acc(0); return;
        case 41: acc(2); return;
        case 42: acc(4); return;
        case 44: acc(1); return;
        case 45: acc(3); return;
        case 46: o[0] = S.f[1] * T.f[2], o[1] = S.f[2] * T.f[0], o[2] = S.f[0] * T.f[1], o[3] = 0; wr4(vacc, o); return; // vopmula
        case 47: return; // vnop
        case 48: if (ft) for (int i = 0; i < 4; ++i) if (dest & (8u >> i)) vf[ft].w[i] = S.w[i]; return; // vmove
        case 49: { Q m; m.w[0] = S.w[1], m.w[1] = S.w[2], m.w[2] = S.w[3], m.w[3] = S.w[0]; if (ft) for (int i = 0; i < 4; ++i) if (dest & (8u >> i)) vf[ft].w[i] = m.w[i]; return; } // vmr32
        case 56: case 57: case 58:
        {
            const float a = S.f[(w >> 21) & 3u], b = T.f[(w >> 23) & 3u];
            q = op == 56 ? (b == 0.0f ? std::copysign(3.4028235e38f, a) : a / b) : op == 57 ? std::sqrt(std::fabs(b)) : (b == 0.0f ? std::copysign(3.4028235e38f, a) : a / std::sqrt(std::fabs(b)));
            q = clampf(q);
            return;
        }
        case 59: return; // vwaitq
        default: die("vu special2", w);
        }
    }
};
