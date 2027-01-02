#ifndef PS2_MEMORY_H
#define PS2_MEMORY_H

#include <cstddef>
#include <cstdint>
#include <array>
#include <functional>
#include <vector>
#include <unordered_map>
#include <atomic>
#include <iostream>
#include <mutex>
#include <new>
#include "runtime/ee_clock.h"
#include <condition_variable>
#include <deque>
#include <thread>

#if !defined(PS2X_NATIVE_ONLY) // (round RT2: no GIF on the Vita)
#include "gs/ps2_gif_arbiter.h"
#endif
#if defined(_MSC_VER)
#include <intrin.h>
#elif defined(USE_SSE2NEON)
#include "sse2neon.h"
#else
#include <immintrin.h> // For SSE/AVX instructions
#include <smmintrin.h> // For SSE4.1 instructions
#endif

class GS;

constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u; // 32MB
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;   // Mask for 32MB alignment
constexpr uint32_t PS2_RAM_BASE = 0x00000000;          // Physical base of RDRAM
constexpr uint32_t PS2_SCRATCHPAD_BASE = 0x70000000;
constexpr uint32_t PS2_SCRATCHPAD_ALIAS_BASE = 0xF0000000;
constexpr uint32_t PS2_SCRATCHPAD_SIZE = 16u * 1024u;  // 16KB
constexpr uint32_t PS2_IO_BASE = 0x10000000;           // Base for many I/O regs (Timers, DMAC, INTC)
constexpr uint32_t PS2_IO_SIZE = 0x10000;              // 64KB
constexpr uint32_t PS2_BIOS_BASE = 0x1FC00000;         // Or BFC00000 depending on KSEG
constexpr uint32_t PS2_BIOS_SIZE = 4u * 1024u * 1024u; // 4MB

constexpr uint32_t PS2_VU0_CODE_BASE = 0x11000000; // Base address as seen from EE
constexpr uint32_t PS2_VU0_DATA_BASE = 0x11004000;
constexpr uint32_t PS2_VU0_CODE_SIZE = 4u * 1024u; // 4KB Micro Memory
constexpr uint32_t PS2_VU0_DATA_SIZE = 4u * 1024u; // 4KB Data Memory (VU Mem)

constexpr uint32_t PS2_VU1_CODE_BASE = 0x11008000;
constexpr uint32_t PS2_VU1_DATA_BASE = 0x1100C000;
constexpr uint32_t PS2_VU1_MEM_BASE = PS2_VU1_CODE_BASE; // Alias used by older code paths
constexpr uint32_t PS2_VU1_CODE_SIZE = 16u * 1024u;      // 16KB Micro Memory
constexpr uint32_t PS2_VU1_DATA_SIZE = 16u * 1024u;      // 16KB Data Memory (VU Mem)

constexpr uint32_t PS2_GS_BASE = 0x12000000;
constexpr uint32_t PS2_GS_PRIV_REG_BASE = PS2_GS_BASE; // GS Privileged Registers
constexpr uint32_t PS2_GS_PRIV_REG_SIZE = 0x2000;
constexpr size_t PS2_GS_VRAM_SIZE = 4u * 1024u * 1024u; // 4MB GS VRAM

inline constexpr uint32_t PS2_FIO_O_RDONLY = 0x0001;
inline constexpr uint32_t PS2_FIO_O_WRONLY = 0x0002;
inline constexpr uint32_t PS2_FIO_O_RDWR = 0x0003;
inline constexpr uint32_t PS2_FIO_O_NBLOCK = 0x0010;
inline constexpr uint32_t PS2_FIO_O_APPEND = 0x0100;
inline constexpr uint32_t PS2_FIO_O_CREAT = 0x0200;
inline constexpr uint32_t PS2_FIO_O_TRUNC = 0x0400;
inline constexpr uint32_t PS2_FIO_O_EXCL = 0x0800;
inline constexpr uint32_t PS2_FIO_O_NOWAIT = 0x8000;

inline constexpr uint32_t PS2_FIO_SEEK_SET = 0;
inline constexpr uint32_t PS2_FIO_SEEK_CUR = 1;
inline constexpr uint32_t PS2_FIO_SEEK_END = 2;

inline constexpr uint32_t PS2_FIO_S_IFDIR = 0x1000;
inline constexpr uint32_t PS2_FIO_S_IFREG = 0x2000;

static_assert((PS2_RAM_SIZE & (PS2_RAM_SIZE - 1u)) == 0u, "PS2_RAM_SIZE must be a power of two");
static_assert(PS2_RAM_MASK == (PS2_RAM_SIZE - 1u), "PS2_RAM_MASK must match PS2_RAM_SIZE");

inline std::atomic<uint8_t *> &ps2ScratchpadHostPtrStorage()
{
    static std::atomic<uint8_t *> ptr{nullptr};
    return ptr;
}

inline void ps2SetScratchpadHostPtr(uint8_t *ptr)
{
    ps2ScratchpadHostPtrStorage().store(ptr, std::memory_order_relaxed);
}

inline uint8_t *ps2GetScratchpadHostPtr()
{
    return ps2ScratchpadHostPtrStorage().load(std::memory_order_relaxed);
}

inline bool ps2IsScratchpadAddress(uint32_t addr)
{
    if (addr >= PS2_SCRATCHPAD_BASE && addr < (PS2_SCRATCHPAD_BASE + PS2_SCRATCHPAD_SIZE))
    {
        return true;
    }

    if ((addr & 0x80000000u) != 0u)
    {
        const uint32_t lower = addr & 0x7FFFFFFFu;
        return lower >= PS2_SCRATCHPAD_BASE &&
               lower < (PS2_SCRATCHPAD_BASE + PS2_SCRATCHPAD_SIZE);
    }

    return false;
}

inline uint32_t ps2ScratchpadOffset(uint32_t addr)
{
    if (addr >= PS2_SCRATCHPAD_BASE && addr < (PS2_SCRATCHPAD_BASE + PS2_SCRATCHPAD_SIZE))
    {
        return addr - PS2_SCRATCHPAD_BASE;
    }

    const uint32_t lower = addr & 0x7FFFFFFFu;
    return lower - PS2_SCRATCHPAD_BASE;
}

inline bool ps2ResolveGuestPointer(uint32_t addr, uint32_t &offset, bool &scratch)
{
    if (ps2IsScratchpadAddress(addr))
    {
        scratch = true;
        offset = ps2ScratchpadOffset(addr);
        return true;
    }

    uint32_t phys = 0;
    if (addr < 0x20000000u)
    {
        phys = addr;
    }
    else if ((addr >= 0x20000000u && addr < 0x40000000u) ||
             (addr >= 0x80000000u && addr < 0xC0000000u))
    {
        phys = addr & 0x1FFFFFFFu;
    }

    if (phys >= PS2_RAM_SIZE)
    {
        phys &= PS2_RAM_MASK;
    }

    scratch = false;
    offset = phys;
    return true;
}
inline uint8_t *getMemPtr(uint8_t *rdram, uint32_t addr)
{
    if (rdram == nullptr)
    {
        return nullptr;
    }

    uint32_t offset = 0;
    bool scratch = false;
    if (!ps2ResolveGuestPointer(addr, offset, scratch))
    {
        return nullptr;
    }

    if (scratch)
    {
        uint8_t *scratchpad = ps2GetScratchpadHostPtr();
        return scratchpad ? (scratchpad + offset) : nullptr;
    }
    return rdram + offset;
}

inline const uint8_t *getConstMemPtr(const uint8_t *rdram, uint32_t addr)
{
    if (rdram == nullptr)
    {
        return nullptr;
    }

    uint32_t offset = 0;
    bool scratch = false;
    if (!ps2ResolveGuestPointer(addr, offset, scratch))
    {
        return nullptr;
    }

    if (scratch)
    {
        const uint8_t *scratchpad = ps2GetScratchpadHostPtr();
        return scratchpad ? (scratchpad + offset) : nullptr;
    }
    return rdram + offset;
}

// PS2 GS (Graphics Synthesizer) registers
struct GSRegisters
{
    uint64_t pmode;    // Pixel mode
    uint64_t smode1;   // Sync mode 1
    uint64_t smode2;   // Sync mode 2
    uint64_t srfsh;    // Refresh control
    uint64_t synch1;   // Synchronization control 1
    uint64_t synch2;   // Synchronization control 2
    uint64_t syncv;    // Synchronization control V
    uint64_t dispfb1;  // Display buffer 1
    uint64_t display1; // Display area 1
    uint64_t dispfb2;  // Display buffer 2
    uint64_t display2; // Display area 2
    uint64_t extbuf;   // External buffer
    uint64_t extdata;  // External data
    uint64_t extwrite; // External write
    uint64_t bgcolor;  // Background color
    std::atomic<uint64_t> csr;
    std::atomic<uint64_t> vsyncTick;
    uint64_t imr;      // Interrupt mask
    uint64_t busdir;   // Bus direction
    uint64_t siglblid; // Signal label ID
};
static_assert(sizeof(GSRegisters) == (20u * sizeof(uint64_t)), "GSRegisters layout changed unexpectedly");
static_assert(alignof(GSRegisters) == alignof(uint64_t), "GSRegisters alignment must remain 64-bit");
static_assert(std::atomic<uint64_t>::is_always_lock_free, "GS CSR atomic must be lock-free on all supported targets");

// PS2 VIF (VPU Interface) registers
struct VIFRegisters
{
    uint32_t stat;   // Status
    uint32_t fbrst;  // VIF Force Break
    uint32_t err;    // Error status
    uint32_t mark;   // Interrupt control
    uint32_t cycle;  // Transfer mode
    uint32_t mode;   // Mode control
    uint32_t num;    // Data amount counter
    uint32_t mask;   // Data mask
    uint32_t code;   // VIFcode
    uint32_t itops;  // ITOP save
    uint32_t base;   // Base address
    uint32_t ofst;   // Offset
    uint32_t tops;   // TOPS
    uint32_t itop;   // ITOP
    uint32_t top;    // TOP
    uint32_t row[4]; // Transfer row data
    uint32_t col[4]; // Transfer column data
};
static_assert(sizeof(VIFRegisters) == (23u * sizeof(uint32_t)), "VIFRegisters layout changed unexpectedly");

// PS2 DMA registers
struct DMARegisters
{
    uint32_t chcr; // Channel control
    uint32_t madr; // Memory address
    uint32_t qwc;  // Quadword count
    uint32_t tadr; // Tag address
    uint32_t asr0; // Address stack 0
    uint32_t asr1; // Address stack 1
    uint32_t sadr; // Source address
};
static_assert(sizeof(DMARegisters) == (7u * sizeof(uint32_t)), "DMARegisters layout changed unexpectedly");

struct JumpTable
{
    uint32_t address = 0;          // Base address of the jump table
    uint32_t baseRegister = 0;     // Register used for index
    std::vector<uint32_t> targets; // Jump targets
};

class PS2Memory
{
public:
    PS2Memory();
    ~PS2Memory();

#if defined(PS2X_NATIVE_ONLY)
    // Round RT2: a GS register access applies the display list's FINISH if one is pending (displayJoin).
    void syncVu1()
    {
        if (m_displayFinishPending) [[unlikely]]
            displayJoin(kJoinGs);
    }
#else
    // Waits until queued VIF1/GIF work has run (no-op without MTVU).
    // Round 60: also applies a display list walked on the DMA worker
    // (every GS register access and GIF / VIF register access comes here).
    void syncVu1()
    {
        if (m_vif1AsyncPending.load(std::memory_order_relaxed)) [[unlikely]]
            vif1AsyncJoin(kJoinGs);
        if (m_mtvuOutstanding.load(std::memory_order_acquire) != 0u && !onVu1Worker())
            mtvuSyncSlow();
    }
#endif

    // Round 60 (SOTC_DMA_ASYNC, A/B `dmaasync`): the display list's VIF1
    // chain (iosDmaSendSChainPath1's host kick) walked on a worker thread,
    // as the PS2's DMA ran beside the EE. The kick hands the chain state and
    // a copy of the VIF1 registers over and leaves CHCR.STR set; the walk's
    // effects (the VIF1 registers, the GS SIGNAL / FINISH / LABEL writes and
    // the MSKPATH3 changes in their order, TADR / ASR / CHCR, the channel's
    // completion and its interrupt) are applied on the game thread at the
    // first point the guest could see them: a DMA / VIF / GIF / GS register
    // read or write, the host's polls (hostDrawPathsIdle, hostChannelBusy),
    // GIF work, and the next VBlank. vif1AsyncJoin waits for the worker if
    // it is not done and applies; it returns true if it applied something.
    enum Vif1JoinReason : int
    {
        kJoinVblank,
        kJoinPoll,
        kJoinRegRead,
        kJoinRegWrite,
        kJoinGs,
        kJoinGif,
        kJoinOther,
        kJoinReasons
    };
#if defined(PS2X_NATIVE_ONLY)
    // Round RT2 (docs/rt2_runtime.md): the display list's kick without a DMA / VIF / GIF model. Nothing draws from the
    // game's VIF1 chain on the Vita (the native renderer draws from the game's model data) and there is no GS; the chain's
    // only effect is the frame's FINISH (one a frame, HX1's 46 800 chains). iosDmaSendSChainPath1, answered on the host,
    // calls displayKick: the frame clock ticks and the FINISH waits, as the kick's DMA did, for the first point the game
    // could see it: its polls (chkGpDlTransExec, iosCheckDrawFinish), a GS register access, the frame-buffer copy, the
    // next VBlank (displayJoin). There it sets the GS CSR's FINISH bit and the runtime raises the GS interrupt
    // (setDisplayFinished: raiseGsInterrupt), on the thread that kicked (the game thread).
    void displayKick();
    bool displayJoin(int reason);
    void setDisplayFinished(std::function<void()> fn) { m_displayFinished = std::move(fn); }
#else
    bool vif1AsyncJoin(int reason);
    bool vif1AsyncPending() const { return m_vif1AsyncPending.load(std::memory_order_relaxed); }
    // Run on the game thread right after an apply: the runtime's
    // raiseGsInterrupt (the GS interrupt of the packet's FINISH / SIGNAL).
    void setVif1AsyncApplied(std::function<void()> fn) { m_vif1AsyncApplied = std::move(fn); }
    // Runs fn after the VIF1/GIF work queued so far, on the VU1 worker
    // (inline when the worker is not in use), without waiting for it.
    void runInVu1Order(std::function<void()> fn);
    // Work another thread does for the VU1 worker (GIF packets): syncVu1()
    // also waits for it.
    void mtvuWorkAdded() { m_mtvuOutstanding.fetch_add(1, std::memory_order_acq_rel); }
    void mtvuWorkDone();
    bool mtvuEnabled() const { return m_mtvuEnabled; }
    // Runs on the VU1 worker after each job, before it counts as done.
    void setMtvuJobEndHook(std::function<void()> hook) { m_mtvuJobEndHook = std::move(hook); }
    static bool onVu1Worker();
    // VU0 FBRST (D/T bit enables) for the VU1 run in progress on the worker.
    uint32_t vu1WorkerFbrst() const { return m_mtvuFbrst; }
    void setVu0FbrstProvider(std::function<uint32_t()> provider) { m_vu0FbrstProvider = std::move(provider); }
#endif

    static const std::align_val_t kGsVramAlignment;

    PS2Memory(const PS2Memory &) = delete;
    PS2Memory &operator=(const PS2Memory &) = delete;
    PS2Memory(PS2Memory &&) = delete;
    PS2Memory &operator=(PS2Memory &&) = delete;

    // Initialize memory
    bool initialize(size_t ramSize = PS2_RAM_SIZE);

    // Native system calls (game library functions replaced on the host):
    // the same DMA engine and status as the registers give, without the game
    // touching a register. hostDmaStart starts a channel (as a CHCR write with
    // STR after MADR / QWC / TADR); hostDrawPathsIdle is the "VIF1, GIF, VU1
    // all idle" test games poll before kicking the next frame; hostStopEeTimer
    // stops a timer (no counting, no interrupts).
#if !defined(PS2X_NATIVE_ONLY) // (round RT2: the Vita's display kick is displayKick; there is no DMA engine to start)
    void hostDmaStart(uint32_t channelBase, uint32_t chcr, uint32_t madr, uint32_t qwc, uint32_t tadr);
    bool hostDrawPathsIdle();
    bool hostChannelBusy(uint32_t channelBase); // CHCR.STR
#endif
    void hostStopEeTimer(size_t index);

    // Memory access methods
    uint8_t *getRDRAM() { return m_rdram; }
    uint8_t *getScratchpad() { return m_scratchpad; }
    uint64_t dmaStartCount() const { return m_dmaStartCount.load(std::memory_order_relaxed); }
    uint64_t gifCopyCount() const { return m_gifCopyCount.load(std::memory_order_relaxed); }
    uint64_t gsWriteCount() const { return m_gsWriteCount.load(std::memory_order_relaxed); }
    uint64_t vifWriteCount() const { return m_vifWriteCount.load(std::memory_order_relaxed); }
    uint64_t getVU0CodeGeneration() const { return m_vu0CodeGeneration.load(std::memory_order_relaxed); }
    uint64_t getVU1CodeGeneration() const { return m_vu1CodeGeneration.load(std::memory_order_relaxed); }

    // Read/write memory
    uint8_t read8(uint32_t address);
    uint16_t read16(uint32_t address);
    uint32_t read32(uint32_t address);
    uint64_t read64(uint32_t address);
    __m128i read128(uint32_t address);

    void write8(uint32_t address, uint8_t value);
    void write16(uint32_t address, uint16_t value);
    void write32(uint32_t address, uint32_t value);
    void write64(uint32_t address, uint64_t value);
    void write128(uint32_t address, __m128i value);

    // TLB handling
    uint32_t translateAddress(uint32_t virtualAddress);
    bool tlbRead(uint32_t index, uint32_t &vpn, uint32_t &pfn, uint32_t &mask, bool &valid) const;
    bool tlbWrite(uint32_t index, uint32_t vpn, uint32_t pfn, uint32_t mask, bool valid);
    int32_t tlbProbe(uint32_t vpn) const;
    size_t tlbEntryCount() const { return m_tlbEntries.size(); }

    // Hardware register interface
    bool writeIORegister(uint32_t address, uint32_t value);
    uint32_t readIORegister(uint32_t address);

    // EE timers advance from the scheduler's emulated EE-cycle clock. The
    // returned mask uses bits 0..3 for newly raised TIM0..TIM3 interrupts.
    // EE cycles reach the timers lazily: they are applied once the next timer
    // interrupt can be due, or before the timer / GIF_STAT registers are
    // accessed. Returns the timers that raised an interrupt.
    uint32_t advanceEeTimers(uint64_t eeCycles) noexcept
    {
        m_timerDeferred += eeCycles;
        if (m_timerDeferred < m_timerBudget && m_timerIrqLatched == 0u)
            return 0u;
        return flushEeTimers();
    }
    uint32_t flushEeTimers() noexcept;
    [[nodiscard]] uint64_t cyclesUntilNextEeTimerInterrupt() const noexcept;
    // EE cycles that can still collect before advanceEeTimers must flush.
    [[nodiscard]] uint64_t eeTimerSlack() const noexcept
    {
        if (m_timerIrqLatched != 0u)
            return 0u;
        return m_timerDeferred < m_timerBudget ? m_timerBudget - m_timerDeferred : 0u;
    }
    // The scheduler hands EE cycles to the timers in batches (EeClock):
    // `sync` brings them up to date before the guest touches a timer; a
    // flush closes the clock's gate so the scheduler re-reads the timers.
    void setEeClockSync(void (*sync)(void *), void *arg, EeClock *clock) noexcept
    {
        m_eeClockSync = sync;
        m_eeClockSyncArg = arg;
        m_eeClock = clock;
    }
    void resetEeTimers() noexcept;

#if !defined(PS2X_NATIVE_ONLY) // (round RT2: no GIF / VIF / VU1 on the Vita)
    using GifPacketCallback = std::function<void(const uint8_t *, uint32_t)>;
    void setGifPacketCallback(GifPacketCallback cb) { m_gifPacketCallback = std::move(cb); }
    void setGifArbiter(GifArbiter *arbiter) { m_gifArbiter = arbiter; }
    // GS register write for the event registers (SIGNAL/FINISH/LABEL) found
    // in GIF data while the GS rasterizes nothing (GS::skipRaster).
    void setGsEventWriter(std::function<void(uint8_t, uint64_t)> write) { m_gsEventWrite = std::move(write); }

    using Vu1MscalCallback = std::function<void(uint32_t startPC, uint32_t top, uint32_t itop)>;
    void setVu1MscalCallback(Vu1MscalCallback cb) { m_vu1MscalCallback = std::move(cb); }
    using Vu1MscntCallback = std::function<void(uint32_t top, uint32_t itop)>;
    void setVu1MscntCallback(Vu1MscntCallback cb) { m_vu1MscntCallback = std::move(cb); }
#endif

    uint8_t *getVU1Code() { return m_vu1Code; }
    const uint8_t *getVU1Code() const { return m_vu1Code; }
    uint8_t *getVU1Data() { return m_vu1Data; }
    const uint8_t *getVU1Data() const { return m_vu1Data; }
    uint8_t *getVU0Code() { return m_vu0Code; }
    const uint8_t *getVU0Code() const { return m_vu0Code; }
    uint8_t *getVU0Data() { return m_vu0Data; }
    const uint8_t *getVU0Data() const { return m_vu0Data; }
    // Round 91 (game/overrides/sotc_worker.cpp): the worker thread's runtime
    // shell is zeroed storage; generated code reads only these pointers of its
    // memory (the scratchpad through the slow path, VU0 data for the matrix
    // stack): the worker's own scratchpad and VU0 data, RAM shared.
    void bindWorkerShell(uint8_t *rdram, uint8_t *scratchpad, uint8_t *vu0Data)
    {
        m_rdram = rdram;
        m_scratchpad = scratchpad;
        m_vu0Data = vu0Data;
    }

#if !defined(PS2X_NATIVE_ONLY)
    bool isPath3Masked() const { return m_path3Masked; }
    void flushMaskedPath3Packets(bool drainImmediately = true);

    void submitGifPacket(GifPathId pathId, const uint8_t *data, uint32_t sizeBytes, bool drainImmediately = true, bool path2DirectHl = false);
    void processGIFPacket(uint32_t srcPhysAddr, uint32_t qwCount);
    void processGIFPacket(const uint8_t *data, uint32_t sizeBytes);
    bool tryProcessNativeGifImageUploadChain(GS &gs, uint32_t tadr, uint32_t chcr);
    bool tryProcessNativeGifPackedChain(GS &gs, uint32_t tadr, uint32_t chcr);
    void processVIF0Data(uint32_t srcPhysAddr, uint32_t sizeBytes);
    void processVIF0Data(const uint8_t *data, uint32_t sizeBytes);
    void processVIF1Data(uint32_t srcPhysAddr, uint32_t sizeBytes);
    void processVIF1Data(const uint8_t *data, uint32_t sizeBytes);
    void processPendingTransfers();

    int pollDmaRegisters();
#endif

    // Track code modifications for self-modifying code
    void registerCodeRegion(uint32_t start, uint32_t end);
    bool isCodeAddress(uint32_t address) const;
    bool isCodeModified(uint32_t address, uint32_t size);
    void clearModifiedFlag(uint32_t address, uint32_t size);

    // GS register accessors
    GSRegisters &gs() { return gs_regs; }
    const GSRegisters &gs() const { return gs_regs; }
    uint8_t *getGSVRAM() { return m_gsVRAM; }
    const uint8_t *getGSVRAM() const { return m_gsVRAM; }
    bool hasSeenGifCopy() const { return m_seenGifCopy; }
    // Main RAM (32MB)
    uint8_t *m_rdram;

    // Scratchpad memory (16KB)
    uint8_t *m_scratchpad;

    bool m_seenGifCopy;
    std::atomic<uint64_t> m_dmaStartCount{0};
    std::atomic<uint64_t> m_gifCopyCount{0};
    std::atomic<uint64_t> m_gsWriteCount{0};
    std::atomic<uint64_t> m_vifWriteCount{0};
    std::atomic<uint64_t> m_vu0CodeGeneration{0};
    std::atomic<uint64_t> m_vu1CodeGeneration{0};
    // I/O registers
    std::unordered_map<uint32_t, uint32_t> m_ioRegisters;
    uint64_t m_timerDeferred = 0;  // EE cycles not applied to the timers yet
    uint64_t m_timerBudget = 0;    // apply them once this many have collected
    uint32_t m_timerIrqLatched = 0; // raised by a flush outside advanceEeTimers
    void (*m_eeClockSync)(void *) = nullptr;
    void *m_eeClockSyncArg = nullptr;
    EeClock *m_eeClock = nullptr;
    uint32_t syncAndFlushEeTimers() noexcept
    {
        if (m_eeClockSync)
            m_eeClockSync(m_eeClockSyncArg);
        return flushEeTimers();
    }
    uint32_t advanceEeTimersNow(uint64_t eeCycles) noexcept;
    uint64_t cyclesUntilNextEeTimerInterruptNow() const noexcept;

    // Registers
    GSRegisters gs_regs;
    uint8_t *m_gsVRAM;
#if !defined(PS2X_NATIVE_ONLY) // (round RT2: no VIF on the Vita; the DMA channels' registers are m_ioRegisters')
    VIFRegisters vif0_regs;
    VIFRegisters vif1_regs;
    DMARegisters dma_regs[10]; // 10 DMA channels
#endif

    // TLB entries
    struct TLBEntry
    {
        uint32_t vpn;
        uint32_t pfn;
        uint32_t mask;
        bool valid;
    };

    std::vector<TLBEntry> m_tlbEntries;

#if defined(PS2X_NATIVE_ONLY)
    // Round RT2: the display list's FINISH waiting for its join (displayKick / displayJoin), the thread that kicked it.
    bool m_displayFinishPending = false;
    std::thread::id m_displayOwner;
    std::function<void()> m_displayFinished;
#else
    GifPacketCallback m_gifPacketCallback;
    GifArbiter *m_gifArbiter = nullptr;
    std::function<void(uint8_t, uint64_t)> m_gsEventWrite;
    bool m_gifScanned = false; // GIF channel data read for its events only
    Vu1MscalCallback m_vu1MscalCallback;
    Vu1MscntCallback m_vu1MscntCallback;
#endif

    uint8_t *m_vu0Code = nullptr;
    uint8_t *m_vu0Data = nullptr;
    uint8_t *m_vu1Code = nullptr;
    uint8_t *m_vu1Data = nullptr;
#if !defined(PS2X_NATIVE_ONLY)
    bool m_path3Masked = false;
    uint32_t m_vif1PendingPath2ImageQwc = 0u;
    bool m_vif1PendingPath2DirectHl = false;
    std::vector<std::vector<uint8_t>> m_path3MaskedFifo;

    struct PendingTransfer
    {
        bool fromScratchpad = false;
        uint32_t srcAddr = 0;
        uint32_t qwc = 0;
        std::vector<uint8_t> chainData;
    };
    std::vector<PendingTransfer> m_pendingGifTransfers;
    std::vector<PendingTransfer> m_pendingVif0Transfers;
    std::vector<PendingTransfer> m_pendingVif1Transfers;

    // MTVU (default; PS2X_MTVU=0 disables): VIF1 packets (VU1 microprograms, XGKICK) and GIF
    // PATH3 packets run in order on a worker thread. DMA completes as soon as
    // the data is queued; the EE waits for the worker only when it touches
    // VIF1/GIF registers, VU1 memory or GS registers.
    struct MtvuJob
    {
        bool gif = false;
        uint32_t fbrst = 0;
        std::vector<uint8_t> data;
        std::function<void()> marker; // runs instead of data when set
    };
    bool m_mtvuEnabled = false;
    std::thread m_mtvuThread;
    std::mutex m_mtvuMutex;
    std::condition_variable m_mtvuWork;
    std::condition_variable m_mtvuIdle;
    std::deque<MtvuJob> m_mtvuQueue;
    size_t m_mtvuQueuedBytes = 0;          // copied data waiting in m_mtvuQueue
    std::condition_variable m_mtvuSpace;   // m_mtvuQueuedBytes went under the low mark
    std::function<void()> m_mtvuJobEndHook;
    std::atomic<uint32_t> m_mtvuOutstanding{0};
    bool m_mtvuStop = false;
    uint32_t m_mtvuFbrst = 0;
    bool m_mtvuDeferredGif = false;
    bool m_mtvuDeferredVif1 = false;
    std::function<uint32_t()> m_vu0FbrstProvider;
    void mtvuEnqueue(MtvuJob &&job);
    void mtvuWorkerLoop();
    void mtvuSyncSlow();
    std::vector<uint8_t> copyTransferData(const PendingTransfer &transfer);
#endif

    struct CodeRegion
    {
        uint32_t start;
        uint32_t end;
        std::vector<bool> modified; // Bitmap of modified 4-byte blocks
    };
    std::vector<CodeRegion> m_codeRegions;

    bool isAddressInRegion(uint32_t address, const CodeRegion &region);
    void markModified(uint32_t address, uint32_t size);
    void markVU0CodeModified() { m_vu0CodeGeneration.fetch_add(1, std::memory_order_relaxed); }
    void markVU1CodeModified() { m_vu1CodeGeneration.fetch_add(1, std::memory_order_relaxed); }
    bool isScratchpad(uint32_t address) const;
    uint8_t *mapVuMemory(uint32_t physAddr, uint32_t size, uint32_t &offset, uint32_t &limit);
    const uint8_t *mapVuMemory(uint32_t physAddr, uint32_t size, uint32_t &offset, uint32_t &limit) const;
    struct EeTimer
    {
        uint32_t count = 0;
        uint32_t mode = 0;
        uint32_t compare = 0;
        uint32_t hold = 0;
        uint64_t clockRemainder = 0;
        // Overflow / compare events that happened while their flag was still
        // set: each is raised again once the guest clears the flag, so the
        // handler runs once per event (SotC's game clock counts overflows).
        uint32_t overflowBacklog = 0;
        uint32_t compareBacklog = 0;
    };

    std::array<EeTimer, 4> m_eeTimers{};
    bool tryProcessScratchpadDma(uint32_t channelBase, uint32_t chcr);
#if defined(PS2X_NATIVE_ONLY)
    void guestChannelStarted(uint32_t channelBase); // round RT2
#else
    // Round 31: the VIF1 chain's tag loop with the walker (TTE on), as the
    // general loop in writeIORegister does it (ps2_memory.cpp).
    struct Vif1ChainState
    {
        uint32_t tagAddr, asr0, asr1, asp, lastTagUpper;
        int tags;
    };
    void walkVif1Chain(class Vif1Walker &walker, class GifEventScanner &gif, Vif1ChainState &st, bool tie, bool useCache,
                       void *wholeRecord = nullptr);
    // Round 60: the asynchronous walk (ps2_memory.cpp).
    struct Vif1Async;
    Vif1Async *m_vif1A = nullptr;
    std::atomic<bool> m_vif1AsyncPending{false};
    std::function<void()> m_vif1AsyncApplied;
    void vif1AsyncKick(const Vif1ChainState &st, bool tie, uint32_t chcr);
    void vif1AsyncLoop();
    void vif1AsyncApply();
#endif
    void completeDmacChannel(uint32_t channelBase, uint32_t cause);
};

#endif // PS2_MEMORY_H
