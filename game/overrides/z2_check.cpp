// z2_check.cpp: round Z2's whole-call entries and check (docs/decomp_z2_views.md section 4).
//
// typed_a1.inc's forwarders call z2::<name> (the native) while g_z2Mode is 0, else z2x::<name> (z2_kill.inc, generated):
//   SOTC_Z2=0         (mode 1) the whole call runs the generated body (build/runner's <name>_0x<addr>; for a body X1 left out
//                     of the build, its stub runs the lifted copy) on a context built from the arguments; the stage's
//                     typed flag (g_a1Typed / g_a6Typed) is off during the call, so the lifted copy runs its own text,
//                     never back here.
//                     A forwarder whose gp is not _gp takes the same path (never seen: counted in `[z2] gp`).
//   SOTC_Z2_CHECK=1   (mode 2) the check: the native runs first against a shadow of the arena (z2c::, the same text with
//                     z2shadow's accessors: its writes go to a log, its reads see the log over the real memory), then the
//                     generated body runs for real on the same input; compared: the return (bits), every byte the
//                     native wrote (its last value against the memory after the generated body) and every byte it only
//                     read (unchanged: a store the native would have missed). `[z2] chk N bad M` (N calls checked; the
//                     first 64 calls of each function, then one in 256); the first mismatches are printed in full.
// Mode 3 (the start value) reads SOTC_Z2 / SOTC_Z2_CHECK once (std::getenv: works in a release build too).
// No host threads; one lock (a spin flag) around a whole-call entry, as worker threads may reach the same forwarders.
#include "z2_native.h"
#include "typed_a1_rt.h" // g_a1Typed, a1::RetVF
extern bool g_a6Typed; // typed_a6_rt.h

#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <new>

uint8_t g_z2Mode = 3;

namespace z2shadow
{
    struct Entry
    {
        uint32_t a;
        uint8_t size, write;
        uint8_t b[8];
    };
    struct Log
    {
        uint32_t n = 0;
        bool overflow = false;
        Entry e[512];
    };
    Log *g_log = nullptr;

    inline void note(uint32_t a, uint32_t size, bool write, const uint8_t *b)
    {
        Log &l = *g_log;
        if (l.n >= 512u)
        {
            l.overflow = true;
            return;
        }
        Entry &e = l.e[l.n++];
        e.a = a;
        e.size = static_cast<uint8_t>(size);
        e.write = write ? 1u : 0u;
        std::memcpy(e.b, b, size);
    }
    template <typename T>
    T lda(uint32_t a)
    {
        T real = z2arena::lda<T>(a);
        uint8_t b[sizeof(T)];
        std::memcpy(b, &real, sizeof(T));
        note(a, sizeof(T), false, b);
        // the native's own earlier writes, in order, over the real bytes
        const Log &l = *g_log;
        for (uint32_t i = 0; i < l.n; ++i)
        {
            const Entry &e = l.e[i];
            if (!e.write)
                continue;
            for (uint32_t k = 0; k < e.size; ++k)
            {
                const uint32_t x = e.a + k;
                if (x - a < sizeof(T))
                    b[x - a] = e.b[k];
            }
        }
        T v;
        std::memcpy(&v, b, sizeof(T));
        return v;
    }
    template <typename T>
    void sta(uint32_t a, T v)
    {
        uint8_t b[sizeof(T)];
        std::memcpy(b, &v, sizeof(T));
        note(a, sizeof(T), true, b);
    }
    template <typename T>
    T ldb(uint32_t b, int32_t off) { return lda<T>(b + static_cast<uint32_t>(off)); }
    template <typename T>
    void stb(uint32_t b, int32_t off, T v) { sta<T>(b + static_cast<uint32_t>(off), v); }
}

namespace z2c
{
    namespace arena = ::z2shadow;
    constexpr uint32_t kGp = z2::kGp;
    using RetVF = z2::RetVF;
#include "z2_views.inc"
#include "z2_native.inc"
}

namespace z2x
{
    enum RetKind : uint8_t
    {
        kRetVoid,
        kRetSx,
        kRetU64,
        kRetF,
        kRetVF
    };
    using GenFn = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    struct Fn
    {
        const char *name;
        GenFn gen; // the generated body (it sets its own pc first)
        RetKind ret;
        bool *stage; // the typed stage's flag (g_a<n>Typed): off during the generated body, so a lifted copy behind X1's
                     // stub runs its own text
        uint32_t calls = 0;
        uint64_t chk = 0, bad = 0;
        Fn(const char *n, GenFn g, RetKind r, bool *st) : name(n), gen(g), ret(r), stage(st) {}
    };
    struct In
    {
        uint8_t kind, reg;
        uint64_t g;
        float f;
    };
    inline In gpr(int r, uint64_t v) { return In{0u, static_cast<uint8_t>(r), v, 0.0f}; }
    inline In fpr(int r, float v) { return In{1u, static_cast<uint8_t>(r), 0u, v}; }
    inline In none() { return In{2u, 0u, 0u, 0.0f}; }
    struct Out
    {
        uint64_t v0 = 0;
        float f0 = 0.0f;
    };

    std::atomic_flag g_lock = ATOMIC_FLAG_INIT;
    void lock()
    {
        while (g_lock.test_and_set(std::memory_order_acquire))
        {
        }
    }
    void unlock() { g_lock.clear(std::memory_order_release); }

    // the float unit's control word where each leg runs (a mismatch line names both: a rounding mode that differs
    // between the native leg and the generated leg is the environment, not the code)
    inline uint32_t fpscr()
    {
#if defined(__arm__)
        uint32_t v;
        asm volatile("vmrs %0, fpscr" : "=r"(v));
        return v;
#else
        return 0u;
#endif
    }
    uint32_t g_fpNative = 0, g_fpGen = 0;
    const struct In *g_lastIn = nullptr; // the last checked call's inputs (named in a mismatch line)
    int g_lastN = 0;
    struct Shadow
    {
        z2shadow::Log log;
        Shadow()
        {
            lock();
            z2shadow::g_log = &log;
            g_fpNative = fpscr();
        }
        ~Shadow()
        {
            z2shadow::g_log = nullptr;
            unlock();
        }
    };

    uint8_t mode()
    {
        if (g_z2Mode == 3)
        {
            const char *off = std::getenv("SOTC_Z2");
            const char *chk = std::getenv("SOTC_Z2_CHECK");
            g_z2Mode = (chk && chk[0] == '1') ? 2 : ((off && off[0] == '0') ? 1 : 0);
            std::fprintf(stderr, "[z2] mode %u (0 natives, 1 SOTC_Z2=0: generated bodies, 2 SOTC_Z2_CHECK=1)\n", (unsigned)g_z2Mode);
        }
        return g_z2Mode;
    }

    uint64_t g_chk = 0, g_bad = 0, g_off = 0, g_fns = 0, g_skip = 0;
    bool checkThis(Fn &f)
    {
        const uint32_t n = ++f.calls;
        if (mode() != 2)
            return false;
        return n <= 64u || (n & 255u) == 0u;
    }

    alignas(16) unsigned char g_ctxBuf[sizeof(R5900Context)];

    void run(PS2Runtime *rt, Fn &f, const In *in, int n, Out &o, Shadow *s)
    {
        if (!s)
            lock();
        R5900Context *c = new (g_ctxBuf) R5900Context();
        for (int i = 0; i < n; ++i)
        {
            if (in[i].kind == 0u)
                Ps2SetGpr64(c, in[i].reg, in[i].g);
            else if (in[i].kind == 1u)
                c->f[in[i].reg] = in[i].f;
        }
        Ps2SetGpr64(c, 31, 0u); // ra: the generated body returns with pc = 0
        const bool was = *f.stage;
        *f.stage = false;
        g_fpGen = fpscr();
        g_lastIn = in;
        g_lastN = n;
        f.gen(g_ps2gmRdram, c, rt);
        *f.stage = was;
        o.v0 = Ps2GprU64(c, 2);
        o.f0 = c->f[0];
        if (!s)
        {
            const uint64_t k = ++g_off;
            if ((k & (k - 1u)) == 0u)
                std::fprintf(stderr, "[z2] off: %llu calls ran the generated bodies (mode %u, last %s)\n", (unsigned long long)k, (unsigned)g_z2Mode, f.name);
            unlock();
        }
    }

    bool same(float a, float b) { return z2f::bits(a) == z2f::bits(b); }
    bool inMemory(uint32_t a) { return a < PS2_RAM_SIZE || (a - 0x70000000u) < 0x4000u; }

    void verdict(Fn &f, Shadow &s, const Out &o, uint64_t nv0, float nf0)
    {
        const z2shadow::Log &l = s.log;
        if (l.overflow)
        {
            ++g_skip;
            return;
        }
        bool ok = true;
        char why[160] = "";
        switch (f.ret)
        {
        case kRetSx:
        case kRetU64:
            if (nv0 != o.v0)
            {
                ok = false;
                std::snprintf(why, sizeof why, "v0 native %016llx generated %016llx", (unsigned long long)nv0, (unsigned long long)o.v0);
            }
            break;
        case kRetF:
            if (!same(nf0, o.f0))
            {
                ok = false;
                std::snprintf(why, sizeof why, "f0 native %08x generated %08x", z2f::bits(nf0), z2f::bits(o.f0));
            }
            break;
        case kRetVF:
            if (nv0 != o.v0 || !same(nf0, o.f0))
            {
                ok = false;
                std::snprintf(why, sizeof why, "v0/f0 native %016llx/%08x generated %016llx/%08x", (unsigned long long)nv0, z2f::bits(nf0),
                              (unsigned long long)o.v0, z2f::bits(o.f0));
            }
            break;
        default:
            break;
        }
        // every byte the native touched: its last write, else the value it read (unchanged)
        for (uint32_t i = 0; ok && i < l.n; ++i)
        {
            const z2shadow::Entry &e = l.e[i];
            for (uint32_t k = 0; ok && k < e.size; ++k)
            {
                const uint32_t x = e.a + k;
                if (!inMemory(x))
                    continue;
                // the last write of this byte, if any
                int last = -1;
                for (uint32_t j = 0; j < l.n; ++j)
                {
                    const z2shadow::Entry &w = l.e[j];
                    if (w.write && x - w.a < w.size)
                        last = static_cast<int>(j);
                }
                uint8_t want;
                if (last >= 0)
                    want = l.e[last].b[x - l.e[last].a];
                else if (!e.write)
                    want = e.b[k];
                else
                    continue;
                const uint8_t now = z2arena::lda<uint8_t>(x);
                if (now != want)
                {
                    ok = false;
                    std::snprintf(why, sizeof why, "byte %08x: native %s %02x, memory after the generated body %02x", x, last >= 0 ? "wrote" : "read",
                                  want, now);
                }
            }
        }
        ++f.chk;
        if (f.chk == 1u)
            ++g_fns;
        const uint64_t k = ++g_chk;
        if (!ok)
        {
            ++f.bad;
            ++g_bad;
            if (g_bad <= 32u)
            {
                char args[160] = "";
                int k = 0;
                for (int i = 0; i < g_lastN && k < 140; ++i)
                    k += std::snprintf(args + k, sizeof args - k, " %c%u=%llx", g_lastIn[i].kind == 1u ? 'f' : 'r', (unsigned)g_lastIn[i].reg,
                                       g_lastIn[i].kind == 1u ? (unsigned long long)z2f::bits(g_lastIn[i].f) : (unsigned long long)g_lastIn[i].g);
                std::fprintf(stderr, "[z2] bad %s call %u: %s (fpscr native %08x generated %08x; in%s)\n", f.name, f.calls, why, g_fpNative, g_fpGen, args);
            }
        }
        if ((k & (k - 1u)) == 0u || (k & 0xFFFFu) == 0u || !ok)
            std::fprintf(stderr, "[z2] chk %llu bad %llu (functions checked %llu, log overflows %llu; last %s)\n", (unsigned long long)k,
                         (unsigned long long)g_bad, (unsigned long long)g_fns, (unsigned long long)g_skip, f.name);
    }
}

// the generated bodies z2_kill.inc names (build/runner, or X1's stubs)
#define Z2_GEN(name) void name(uint8_t *, R5900Context *, PS2Runtime *)
#include "z2_kill.inc"
