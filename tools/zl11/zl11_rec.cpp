// zl11_rec.cpp: round ZL11 (docs/decomp_zl11.md). Debug tool, in no release build (tools/zl11/mkrec.py copies it into a snapshot of the tree).
// The recorder of real calls: ZL11_HOOK at the top of each listed native calls pre() / go() / end().
//
// A recorded call: the running thread's whole register file (pf12::ctx()), the native's arguments put in the registers its entry reads them
// from (an entry from lifted code: the same values; a direct native-to-native call: the registers the generated body would have got), then
// the guest RAM it touches. go() write-protects the whole 32 MB block (PROT_NONE); the first access to a page (read or write, any thread)
// faults, the handler opens the page and copies it as it was before the access into every open record that lacks it (calls nest: an inner
// recorded call shuts every page again, the outer record keeps what it already has). So a record holds every page its call touched, as it
// was when the call started. Pages are stored XOR the last dump (dump-<k>.bin, the whole block and the scratchpad, written at the first
// recorded call of each window of ZL11_WIN game frames) and zlib-compressed.
//
// Env: ZL11_REC=<dir> (on), ZL11_CAP (calls a function, default 2000), ZL11_WCAP (calls a function a window, default 40), ZL11_WIN (game
// frames a window, default 300). Only one thread records at a time; argument tuples seen already in a window are not recorded again.
// Files: <dir>/rec-<n>.bin (records), dump-<k>.bin, index.txt (one line a dump: k, game frame), stats on stderr ([zl11]).
#include "zl11_rec.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_stats.h"
#include "pf12_slots.h"
#include <atomic>
#include <chrono>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <pthread.h>
#include <sys/mman.h>
#include <unistd.h>
#include <unordered_set>
#include <zlib.h>

extern "C" uint8_t *g_ps2gmRdram;
extern "C" PS2Runtime *g_ps2gmRuntime;

namespace zl11
{
#include "zl11_list.inc" // ZL11_COUNT and kAddr[]: tools/zl11/mkrec.py
    volatile uint8_t g_want[ZL11_COUNT];
    namespace
    {
        constexpr uint32_t kRam = 0x2000000u;
        constexpr int kMaxDepth = 16;
        constexpr uint32_t kMaxPages = 1024u;      // a call touching more (16 MB of 16 KB pages) is dropped
        constexpr size_t kArena = 256u << 20;      // the open records' pages
        struct Rec
        {
            int idx;
            uint32_t addr, dump, frame, np;
            bool drop;
            uint64_t seq, t0;
            R5900Context c;
            uint8_t has[kRam / 4096u];
            uint32_t pg[kMaxPages];
            size_t off[kMaxPages];
        };
        bool g_on = false, g_ready = false, g_failed = false;
        uint8_t *g_ram = nullptr;
        size_t g_pgsz = 16384u;
        uint32_t g_npg = 0;
        uint8_t *g_base = nullptr, *g_arena = nullptr;
        size_t g_used = 0;
        Rec *g_stack = nullptr;
        volatile int g_depth = 0;
        std::atomic<uintptr_t> g_owner{0};
        volatile uint8_t g_prot[kRam / 4096u];
        std::atomic_flag g_lock = ATOMIC_FLAG_INIT;
        struct sigaction g_oldSegv, g_oldBus;
        uint32_t g_cap = 2000, g_wcap = 40, g_winFrames = 300;
        uint32_t g_cnt[ZL11_COUNT], g_wcnt[ZL11_COUNT];
        uint64_t g_win = ~0ull;
        uint32_t g_dumpIdx = 0;
        std::unordered_set<uint64_t> *g_seen = nullptr;
        char g_dir[512];
        FILE *g_out = nullptr;
        int g_outN = 0;
        size_t g_outBytes = 0;
        uint64_t g_seq = 0, g_written = 0, g_dropped = 0, g_pagesOut = 0;
        std::vector<uint8_t> *g_zbuf = nullptr, *g_xbuf = nullptr;
        thread_local Regs t_regs;

        inline void lock() { while (g_lock.test_and_set(std::memory_order_acquire)) {} }
        inline void unlock() { g_lock.clear(std::memory_order_release); }

        void onFault(int sig, siginfo_t *si, void *uc)
        {
            uint8_t *x = static_cast<uint8_t *>(si->si_addr);
            if (g_ram && x >= g_ram && x < g_ram + kRam)
            {
                lock();
                const uint32_t p = static_cast<uint32_t>((x - g_ram) / g_pgsz);
                if (g_prot[p])
                {
                    uint8_t *page = g_ram + static_cast<size_t>(p) * g_pgsz;
                    mprotect(page, g_pgsz, PROT_READ | PROT_WRITE);
                    g_prot[p] = 0;
                    for (int d = 0; d < g_depth; ++d)
                    {
                        Rec &r = g_stack[d];
                        if (r.drop || r.has[p]) continue;
                        if (r.np >= kMaxPages || g_used + g_pgsz > kArena) { r.drop = true; continue; }
                        std::memcpy(g_arena + g_used, page, g_pgsz);
                        r.pg[r.np] = p; r.off[r.np] = g_used; ++r.np; r.has[p] = 1;
                        g_used += g_pgsz;
                    }
                }
                unlock();
                return;
            }
            const struct sigaction &o = sig == SIGBUS ? g_oldBus : g_oldSegv;
            if ((o.sa_flags & SA_SIGINFO) && o.sa_sigaction) { o.sa_sigaction(sig, si, uc); return; }
            if (o.sa_handler != SIG_DFL && o.sa_handler != SIG_IGN && o.sa_handler) { o.sa_handler(sig); return; }
            signal(sig, SIG_DFL);
        }

        bool init()
        {
            if (g_failed) return false;
            if (!g_ps2gmRdram) return false;
            g_ram = g_ps2gmRdram;
            g_pgsz = static_cast<size_t>(getpagesize());
            if (reinterpret_cast<uintptr_t>(g_ram) % g_pgsz) { std::fprintf(stderr, "[zl11] guest RAM %p not page aligned: off\n", (void *)g_ram); g_failed = true; return false; }
            g_npg = static_cast<uint32_t>(kRam / g_pgsz);
            g_base = static_cast<uint8_t *>(mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0));
            g_arena = static_cast<uint8_t *>(mmap(nullptr, kArena, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0));
            g_stack = static_cast<Rec *>(mmap(nullptr, sizeof(Rec) * kMaxDepth, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0));
            g_seen = new std::unordered_set<uint64_t>();
            g_zbuf = new std::vector<uint8_t>(compressBound(g_pgsz) + 64);
            g_xbuf = new std::vector<uint8_t>(g_pgsz);
            struct sigaction sa{};
            sa.sa_sigaction = onFault;
            sa.sa_flags = SA_SIGINFO | SA_NODEFER;
            sigemptyset(&sa.sa_mask);
            sigaction(SIGSEGV, &sa, &g_oldSegv);
            sigaction(SIGBUS, &sa, &g_oldBus);
            std::fprintf(stderr, "[zl11] recording %d natives into %s: cap %u, %u a window of %u frames, page %zu\n", ZL11_COUNT, g_dir, g_cap, g_wcap, g_winFrames, g_pgsz);
            g_ready = true;
            return true;
        }
        void openOut()
        {
            if (g_out) std::fclose(g_out);
            char p[600];
            std::snprintf(p, sizeof p, "%s/rec-%03d.bin", g_dir, g_outN++);
            g_out = std::fopen(p, "wb");
            g_outBytes = 0;
        }
        void newWindow(uint64_t win, uint64_t frame)
        {
            g_win = win;
            ++g_dumpIdx;
            std::memcpy(g_base, g_ram, kRam);
            char p[600];
            std::snprintf(p, sizeof p, "%s/dump-%04u.bin", g_dir, g_dumpIdx);
            if (FILE *f = std::fopen(p, "wb"))
            {
                std::fwrite(g_base, 1, kRam, f);
                static uint8_t zero[16384];
                const uint8_t *spr = g_ps2gmRuntime ? g_ps2gmRuntime->memory().getScratchpad() : zero;
                std::fwrite(spr, 1, 16384, f);
                std::fclose(f);
            }
            std::snprintf(p, sizeof p, "%s/index.txt", g_dir);
            if (FILE *f = std::fopen(p, "a")) { std::fprintf(f, "%u %llu\n", g_dumpIdx, (unsigned long long)frame); std::fclose(f); }
            std::memset(g_wcnt, 0, sizeof g_wcnt);
            g_seen->clear();
            if (g_out) std::fflush(g_out);
            uint32_t fns = 0;
            for (int i = 0; i < ZL11_COUNT; ++i) fns += g_cnt[i] != 0;
            std::fprintf(stderr, "[zl11] dump %u at frame %llu: %llu records written (%llu pages), %llu dropped, %u functions so far\n", g_dumpIdx,
                         (unsigned long long)frame, (unsigned long long)g_written, (unsigned long long)g_pagesOut, (unsigned long long)g_dropped, fns);
        }
        void write(const Rec &r)
        {
            if (!g_out || g_outBytes > (1ull << 30)) openOut();
            if (!g_out) return;
            const uint32_t h[8] = {0x31314c5au, r.addr, (uint32_t)r.idx, r.dump, r.frame, (uint32_t)r.seq, r.np, (uint32_t)sizeof(R5900Context)};
            std::fwrite(h, 4, 8, g_out);
            std::fwrite(&r.c, 1, sizeof r.c, g_out);
            g_outBytes += 32 + sizeof r.c;
            for (uint32_t i = 0; i < r.np; ++i)
            {
                const uint8_t *src = g_arena + r.off[i], *base = g_base + static_cast<size_t>(r.pg[i]) * g_pgsz;
                uint8_t *x = g_xbuf->data();
                for (size_t k = 0; k < g_pgsz; ++k) x[k] = src[k] ^ base[k];
                uLongf cl = static_cast<uLongf>(g_zbuf->size());
                compress2(g_zbuf->data(), &cl, x, static_cast<uLong>(g_pgsz), 1);
                const uint32_t ph[2] = {r.pg[i], (uint32_t)cl};
                std::fwrite(ph, 4, 2, g_out);
                std::fwrite(g_zbuf->data(), 1, cl, g_out);
                g_outBytes += 8 + cl;
            }
            g_pagesOut += r.np;
            if ((++g_written & 255u) == 0) std::fflush(g_out);
        }
        uint64_t nowNs() { return (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
        // A record open for more than 2 s or 600 game frames (a native that never returns: a thread's loop, or a guest thread switch below it):
        // every open record is dropped, the bottom one's native is never recorded again, the block opened. Its Guard's end() finds nothing.
        void abandon(uint64_t frame)
        {
            lock();
            const int d = g_depth;
            for (int k = 0; k < d; ++k) g_stack[k].drop = true;
            const uint32_t a = g_stack[0].addr; const int i = g_stack[0].idx;
            g_want[i] = 0;
            g_cnt[i] = g_cap;
            g_depth = 0;
            mprotect(g_ram, kRam, PROT_READ | PROT_WRITE);
            std::memset((void *)g_prot, 0, g_npg);
            unlock();
            g_dropped += (uint64_t)d;
            g_used = 0;
            g_owner.store(0);
            std::fprintf(stderr, "[zl11] %08x open since frame %u (now %llu): %d open records dropped, not recorded again\n", (unsigned)a, g_stack[0].frame, (unsigned long long)frame, d);
        }
        struct Boot
        {
            Boot()
            {
                const char *e = std::getenv("ZL11_REC");
                if (!e || !*e || e[0] == '0') return;
                std::snprintf(g_dir, sizeof g_dir, "%s", e);
                if (const char *v = std::getenv("ZL11_CAP")) g_cap = (uint32_t)std::atoi(v);
                if (const char *v = std::getenv("ZL11_WCAP")) g_wcap = (uint32_t)std::atoi(v);
                if (const char *v = std::getenv("ZL11_WIN")) g_winFrames = (uint32_t)std::atoi(v);
                g_on = true;
                for (int i = 0; i < ZL11_COUNT; ++i) g_want[i] = 1;
            }
        } g_boot;
    }

    Regs *pre(int idx, uint32_t)
    {
        if (!g_on || (!g_ready && !init())) return nullptr;
        if (g_cnt[idx] >= g_cap) { g_want[idx] = 0; return nullptr; }
        if (g_wcnt[idx] >= g_wcap && ps2_stats::vif1Chains.load(std::memory_order_relaxed) / g_winFrames == g_win) return nullptr; // (a new window: go() opens it)
        t_regs.gm = t_regs.fm = 0;
        return &t_regs;
    }
    bool go(int idx, Regs *a)
    {
        const uintptr_t me = reinterpret_cast<uintptr_t>(pthread_self());
        if (g_depth > 0)
        {
            const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (fr - g_stack[0].frame > 600u || nowNs() - g_stack[0].t0 > 2000000000ull) abandon(fr);
        }
        if (g_depth == 0)
        {
            uintptr_t z = 0;
            if (!g_owner.compare_exchange_strong(z, me)) return false;
        }
        else if (g_owner.load() != me || g_depth >= kMaxDepth) return false;
        const bool outer = g_depth == 0;
        auto no = [&] { if (outer) g_owner.store(0); return false; };
        const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        const uint64_t win = frame / g_winFrames;
        if (outer && win != g_win) newWindow(win, frame);
        if (g_dumpIdx == 0) return no();
        if (g_cnt[idx] >= g_cap || g_wcnt[idx] >= g_wcap) return no();
        uint64_t h = 0xcbf29ce484222325ull ^ (uint64_t)idx;
        for (int i = 0; i < 32; ++i)
        {
            if (a->gm >> i & 1u) h = (h ^ a->g[i]) * 0x100000001b3ull;
            if (a->fm >> i & 1u) { uint32_t b; std::memcpy(&b, &a->f[i], 4); h = (h ^ (b | (uint64_t)(i + 1) << 40)) * 0x100000001b3ull; }
        }
        if (!g_seen->insert(h).second) return no();
        R5900Context *c = pf12::ctx();
        Rec &r = g_stack[g_depth];
        r.idx = idx; r.addr = kAddr[idx]; r.dump = g_dumpIdx; r.frame = (uint32_t)frame; r.np = 0; r.drop = false; r.seq = g_seq++; r.t0 = nowNs();
        if (c) std::memcpy(&r.c, c, sizeof r.c); else std::memset(&r.c, 0, sizeof r.c);
        for (int i = 0; i < 32; ++i)
        {
            if (a->gm >> i & 1u) std::memcpy(&r.c.r[i], &a->g[i], 8);
            if (a->fm >> i & 1u) r.c.f[i] = a->f[i];
        }
        if (!(a->gm >> 29 & 1u)) // (a native without an sp argument, called by another native: the thread's sp is the last lifted caller's; the
        {                       // natives below it may have frames under it that an argument points into. The generated body's frame goes
            uint32_t sp = (uint32_t)GPR_U32(&r.c, 29); // below the lowest such argument, as its real caller's sp would be)
            const uint32_t top = sp;
            for (int i = 1; i < 32; ++i)
                if (i != 29 && (a->gm >> i & 1u))
                {
                    const uint32_t v = (uint32_t)a->g[i];
                    if (v < top && top - v < 0x20000u && v < sp) sp = v;
                }
            if (sp != top) { sp = (sp & ~15u) - 0x40u; SET_GPR_S32(&r.c, 29, (int32_t)sp); }
        }
        r.c.pc = kAddr[idx];
        std::memset(r.has, 0, sizeof r.has);
        lock();
        g_depth = g_depth + 1;
        mprotect(g_ram, kRam, PROT_NONE);
        std::memset((void *)g_prot, 1, g_npg);
        unlock();
        ++g_cnt[idx];
        ++g_wcnt[idx];
        return true;
    }
    void end(int idx)
    {
        lock();
        int d = g_depth - 1;
        while (d >= 0 && g_stack[d].idx != idx) --d;
        if (d < 0) { unlock(); return; } // (abandoned: nothing open of it)
        for (int k = d + 1; k < g_depth; ++k) g_stack[k].drop = true; // (a record left open above it: not written)
        Rec *done[kMaxDepth]; int nd = 0;
        for (int k = g_depth - 1; k >= d; --k) done[nd++] = &g_stack[k];
        g_depth = d;
        if (d == 0)
        {
            mprotect(g_ram, kRam, PROT_READ | PROT_WRITE);
            std::memset((void *)g_prot, 0, g_npg);
        }
        unlock();
        for (int k = 0; k < nd; ++k)
            if (done[k]->drop || done[k]->idx != idx) ++g_dropped;
            else write(*done[k]);
        if (d == 0) { g_used = 0; g_owner.store(0); }
    }
}

// The runtime's file reads / writes into guest RAM go through a host buffer in the recorder build (mkrec.py): a read() into a shut page
// would fail with EFAULT instead of faulting.
extern "C" size_t zl11io_fread(void *dst, size_t size, size_t n, FILE *f)
{
    std::vector<uint8_t> b(size * n);
    const size_t k = std::fread(b.data(), size, n, f);
    if (k) std::memcpy(dst, b.data(), k * size);
    return k;
}
extern "C" size_t zl11io_fwrite(const void *src, size_t size, size_t n, FILE *f)
{
    std::vector<uint8_t> b(size * n);
    if (!b.empty()) std::memcpy(b.data(), src, b.size());
    return std::fwrite(b.data(), size, n, f);
}
