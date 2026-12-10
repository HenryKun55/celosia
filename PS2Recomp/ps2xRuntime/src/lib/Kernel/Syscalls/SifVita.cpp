// Round RT2 (docs/rt2_runtime.md): the SDK's SIF calls on the Vita, answered by host code. There is no IOP and no SIF here.
//
// The game's sound engine is host code (round PS1) and calls the sound driver directly (round N2; ps2_sg2_direct.h). What
// still reaches these entry points of the SDK (sceSif*, the RPC syscalls) is a short list, measured over the routes (RT1's
// coverage, RT2's census in docs/rt2_runtime.md):
//  - the sound blocks: sceSifAllocIopHeap / AllocSysMemory, sceSifSetDma, Free* (the sample banks on their way to the sound
//    memory, the music streams' rings): the runtime's sound system (ps2x/iop/sound_system.h), numbered as the IOP heap was;
//  - the modules: SifLoadModule and sceSifLoadModuleBuffer (System.cpp) are records (PS2Runtime::loadIopModule); the sound
//    driver's image starts the native driver;
//  - the DualShock library (libdbc: sceDbcInit, SetWorkAddr, SendData2 a frame): its RPCs to dbcman and the pad's
//    actuators, which on the Vita have nothing to do (no rumble): answered here as the IOP side answered them (dbcman's
//    version, nothing for the others), with the same writes to the game's client and server records and the same
//    semaphore signals.
// Every other SIF entry point is one the game links but never calls on the Vita: TODO_NAMED says so if one ever is.
//
// The Mac build keeps Stubs/SIF.cpp, Syscalls/RPC.cpp and Stubs/RPC.cpp (the IOP library and its emulator behind them).

#include "Common.h"
#include "RPC.h"
#include "../Stubs/SIF.h"
#include "../Stubs/RPC.h"
#include "../Stubs/Unimplemented.h"
#include "ps2x/iop/sound_system.h"

#include <cstdio>
#include <unordered_map>
#include <unordered_set>

namespace
{
    // The RPC state the game's records point at. The server records live in the kernel's pool (ps2x::kernel_memory, one
    // 0x80-byte slot a bind) as before: the game's client record holds their address.
    struct RpcState
    {
        bool initialized = false;
        uint32_t nextId = 1, serverIndex = 0;
        std::unordered_map<uint32_t, uint32_t> serverBySid; // sid -> server record
        std::unordered_map<uint32_t, uint32_t> sidByClient; // client record -> sid
        std::unordered_set<uint32_t> busy;                  // clients whose call (its end function) is not over
        std::unordered_set<uint64_t> told;                  // (sid, function) said once
        uint32_t nextDmaId = 1;
    };
    RpcState g_rpc;

    constexpr uint32_t kDbcman = 0x80001300u, kDbcCheckVersion = 0x80001363u;
    constexpr uint32_t kDbcVersion = 0x0310u;

    bool signalCompletion(PS2Runtime *runtime, uint32_t sema)
    {
        return runtime && sema != 0u && sema <= 0xFFFFu && runtime->eeScheduler().signalSemaphore(static_cast<int>(sema), true) >= 0;
    }

    bool guestPointer(uint32_t v)
    {
        const uint32_t n = v & 0x1FFFFFFFu;
        return v == 0u || (n >= 0x10000u && n < PS2_RAM_SIZE);
    }

    // The EE range as one block of host memory (main RAM or the scratchpad), or null (Stubs/SIF.cpp's eeRange).
    const uint8_t *eeBlock(uint8_t *rdram, uint32_t address, uint32_t bytes)
    {
        if (bytes == 0u || bytes - 1u > 0xFFFFFFFFu - address)
            return nullptr;
        const uint8_t *first = getConstMemPtr(rdram, address), *last = getConstMemPtr(rdram, address + (bytes - 1u));
        return first && last == first + (bytes - 1u) ? first : nullptr;
    }

    uint32_t allocServerRecord(uint8_t *rdram)
    {
        const uint32_t slot = g_rpc.serverIndex++ % kRpcServerPoolCount;
        const uint32_t addr = kRpcServerPoolBase + slot * kRpcServerStride;
        rpcZeroRdram(rdram, addr, kRpcServerStride);
        return addr;
    }
}

namespace ps2_syscalls
{
    void SifInitRpc(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        if (!g_rpc.initialized)
        {
            g_rpc.serverBySid.clear();
            g_rpc.sidByClient.clear();
            g_rpc.busy.clear();
            g_rpc.nextId = 1;
            g_rpc.serverIndex = 0;
            g_rpc.initialized = true;
        }
        setReturnS32(ctx, 0);
    }

    void SifBindRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t clientPtr = getRegU32(ctx, 4), sid = getRegU32(ctx, 5), mode = getRegU32(ctx, 6);
        auto *client = reinterpret_cast<t_SifRpcClientData *>(getMemPtr(rdram, clientPtr));
        if (!client)
        {
            setReturnS32(ctx, -1);
            return;
        }
        client->command = 0;
        client->buf = 0;
        client->cbuf = 0;
        client->end_function = 0;
        client->end_param = 0;
        client->server = 0;
        client->hdr.pkt_addr = 0;
        client->hdr.sema_id = -1;
        client->hdr.mode = mode;
        client->hdr.rpc_id = g_rpc.nextId++;
        g_rpc.sidByClient[clientPtr] = sid;
        // Any service is there at once (the IOP's servers were never waited for on the Vita): a server record for it.
        uint32_t &server = g_rpc.serverBySid[sid];
        if (server == 0u)
        {
            runtime->soundCatchUp(); // (the IOP's service check did)
            server = allocServerRecord(rdram);
            if (auto *sd = reinterpret_cast<t_SifRpcServerData *>(getMemPtr(rdram, server)))
                sd->sid = static_cast<int>(sid);
        }
        const auto *sd = reinterpret_cast<const t_SifRpcServerData *>(getMemPtr(rdram, server));
        client->server = server;
        client->buf = sd ? sd->buf : 0u;
        client->cbuf = sd ? sd->cbuf : 0u;
        setReturnS32(ctx, 0);
    }

    // The call (the register or the stack convention, as the SDK passed it), the records written as the SIF did, the answer
    // on the host: dbcman's version for its check, nothing for the rest (the pad's actuators, the socket, a service the Vita
    // does not have), the completion semaphore signalled as the IOP's answer signalled it, the end function run if any.
    void SifCallRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t clientPtr = getRegU32(ctx, 4), rpcNum = getRegU32(ctx, 5), mode = getRegU32(ctx, 6), sendBuf = getRegU32(ctx, 7);
        const uint32_t sp = getRegU32(ctx, 29);
        uint32_t reg[5] = {getRegU32(ctx, 8), getRegU32(ctx, 9), getRegU32(ctx, 10), getRegU32(ctx, 11), 0u};
        (void)readStackU32(rdram, sp, 0x0u, reg[4]);
        uint32_t stk[5] = {};
        for (uint32_t i = 0; i < 5u; ++i)
            (void)readStackU32(rdram, sp, 0x10u + i * 4u, stk[i]);
        auto plausible = [](const uint32_t *p) { return p[0] <= 0x02000000u && guestPointer(p[1]) && p[2] <= 0x02000000u && (p[3] == 0u || guestPointer(p[3])); };
        bool registers = true;
        if (!plausible(reg) && plausible(stk) && !(reg[3] != 0u && guestPointer(reg[3]) && !(stk[3] != 0u && guestPointer(stk[3]))))
            registers = false;
        const uint32_t *a = registers ? reg : stk;
        const uint32_t sendSize = a[0], receiveBuffer = a[1], receiveSize = a[2], endFunction = a[3], endParameter = a[4];

        auto *client = reinterpret_cast<t_SifRpcClientData *>(getMemPtr(rdram, clientPtr));
        if (!client)
        {
            setReturnS32(ctx, -1);
            return;
        }
        runtime->soundCatchUp(); // (the RPC's ABI choice and its handling did, before the records were written)
        client->command = rpcNum;
        client->end_function = endFunction;
        client->end_param = endParameter;
        client->hdr.mode = mode;
        const auto bound = g_rpc.sidByClient.find(clientPtr);
        const uint32_t sid = bound != g_rpc.sidByClient.end() ? bound->second : 0u;
        if (sid != 0u)
            if (const auto s = g_rpc.serverBySid.find(sid); s != g_rpc.serverBySid.end() && s->second != 0u)
                client->server = s->second;
        g_rpc.busy.insert(clientPtr);
        const uint32_t serverPtr = client->server;
        if (auto *server = serverPtr ? reinterpret_cast<t_SifRpcServerData *>(getMemPtr(rdram, serverPtr)) : nullptr)
        {
            server->client = clientPtr;
            server->pkt_addr = client->hdr.pkt_addr;
            server->rpc_number = static_cast<int>(rpcNum);
            server->size = static_cast<int>(sendSize);
            server->recvbuf = receiveBuffer;
            server->rsize = static_cast<int>(receiveSize);
            server->rmode = ((mode & kSifRpcModeNowait) && endFunction == 0u) ? 0 : 1;
            server->rid = 0;
        }
        uint32_t sema = static_cast<uint32_t>(client->hdr.sema_id);
        if (sema == 0xFFFFFFFFu || sema == 0u)
            sema = endParameter;

        const bool dbcman = sid == kDbcman && runtime->iopModuleLoaded({"dbcman", "dbcm", "dbcmserv"});
        if (dbcman)
        {
            if (rpcNum == kDbcCheckVersion && receiveBuffer != 0u && receiveSize >= 4u)
            {
                const uint32_t words[4] = {kDbcVersion, kDbcVersion, kDbcVersion, kDbcVersion};
                if (uint8_t *to = getMemPtr(rdram, receiveBuffer))
                    std::memcpy(to, words, std::min<uint32_t>(receiveSize / 4u, 4u) * 4u);
            }
        }
        else
        {
            if (g_rpc.told.insert((uint64_t{sid} << 32u) | rpcNum).second)
                std::fprintf(stderr, "[sif] rpc sid=0x%x fn=0x%x: nothing on the Vita answers it (done)\n", sid, rpcNum);
            if (mode & kSifRpcModeNowait)
                (void)signalCompletion(runtime, sema);
            (void)signalCompletion(runtime, sema);
        }
        setReturnS32(ctx, 0);
        uint32_t callback = endFunction;
        if (callback == 0u)
        {
            g_rpc.busy.erase(clientPtr);
            return;
        }
        if (!runtime->hasFunction(callback) && callback >= 0x10000u && runtime->hasFunction(callback - 0x10000u))
            callback -= 0x10000u;
        if (!runtime->hasFunction(callback))
        {
            (void)signalCompletion(runtime, sema);
            g_rpc.busy.erase(clientPtr);
            return;
        }
        GuestInvocation invocation{};
        invocation.kind = GuestInvocationKind::RpcCallback;
        invocation.context = *ctx;
        invocation.context.pc = callback;
        SET_GPR_U32(&invocation.context, 4, endParameter);
        SET_GPR_U32(&invocation.context, 29, runtime->eeScheduler().invocationStackTop());
        SET_GPR_U32(&invocation.context, 31, 0u);
        invocation.onComplete = [clientPtr](const R5900Context &, R5900Context &) { g_rpc.busy.erase(clientPtr); };
        runtime->eeScheduler().invokeCurrent(std::move(invocation));
    }

    void sceSifCallRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { SifCallRpc(rdram, ctx, runtime); }

    void SifCheckStatRpc(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        setReturnS32(ctx, g_rpc.busy.count(getRegU32(ctx, 4)) ? 1 : 0);
    }

    void SifLoadModule(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t pathAddr = getRegU32(ctx, 4), argumentSize = getRegU32(ctx, 5), argumentAddr = getRegU32(ctx, 6);
        const std::string modulePath = readGuestCStringBounded(rdram, pathAddr, kMaxSifModulePathBytes);
        std::vector<uint8_t> arguments;
        if (modulePath.empty() || !runtime || !copyGuestBytesBounded(rdram, argumentAddr, argumentSize, 64u * 1024u, arguments))
        {
            setReturnS32(ctx, -1);
            return;
        }
        const auto loaded = runtime->loadIopModule(modulePath);
        if (!loaded.handled || loaded.moduleId <= 0)
        {
            setReturnS32(ctx, -1);
            return;
        }
        trackSifModuleLoadExternal(modulePath, loaded.moduleId);
        logSifModuleAction("load-emulated", loaded.moduleId, modulePath, 1u);
        setReturnS32(ctx, loaded.moduleId);
    }

    void SifStopModule(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const int32_t moduleId = static_cast<int32_t>(getRegU32(ctx, 4));
        const uint32_t resultAddr = getRegU32(ctx, 7);
        int32_t moduleResult = -1;
        const bool stopped = runtime->stopIopModule(moduleId, &moduleResult);
        uint32_t refsLeft = 0;
        const bool known = trackSifModuleStop(moduleId, &refsLeft);
        if (resultAddr != 0u)
            if (auto *r = reinterpret_cast<int32_t *>(getMemPtr(rdram, resultAddr)))
                *r = stopped ? moduleResult : (known ? 0 : -1);
        setReturnS32(ctx, (stopped || known) ? 0 : -1);
    }

    // Never called on the Vita (no IOP sends commands, the game registers no EE server).
    void SifRegisterRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_stubs::TODO_NAMED("SifRegisterRpc", rdram, ctx, runtime); }
    void SifSetRpcQueue(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_stubs::TODO_NAMED("SifSetRpcQueue", rdram, ctx, runtime); }
    void SifRemoveRpcQueue(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_stubs::TODO_NAMED("SifRemoveRpcQueue", rdram, ctx, runtime); }
    void SifRemoveRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_stubs::TODO_NAMED("SifRemoveRpc", rdram, ctx, runtime); }
    void sceSifSendCmd(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_stubs::TODO_NAMED("sceSifSendCmd", rdram, ctx, runtime); }
}

namespace ps2_stubs
{
    void resetSifState() {}
    bool dispatchSifCommand(uint8_t *, PS2Runtime *, uint32_t, const void *, size_t) noexcept { return false; } // (no IOP sends any)

    // The sound blocks (PS2Runtime's "IOP memory": the sound system's, ps2x/iop/sound_system.h), 64-byte aligned as before.
    void sceSifAllocIopHeap(uint8_t *, R5900Context *ctx, PS2Runtime *runtime) { setReturnU32(ctx, runtime ? runtime->allocateIopMemory(getRegU32(ctx, 4), 64u) : 0u); }
    void sceSifAllocSysMemory(uint8_t *, R5900Context *ctx, PS2Runtime *runtime) { setReturnU32(ctx, runtime ? runtime->allocateIopMemory(getRegU32(ctx, 5), 64u) : 0u); }
    void sceSifFreeIopHeap(uint8_t *, R5900Context *ctx, PS2Runtime *runtime) { setReturnS32(ctx, runtime && runtime->freeIopMemory(getRegU32(ctx, 4)) ? 0 : -1); }
    void sceSifFreeSysMemory(uint8_t *, R5900Context *ctx, PS2Runtime *runtime) { setReturnS32(ctx, runtime && runtime->freeIopMemory(getRegU32(ctx, 4)) ? 0 : -1); }
    void sceSifInitIopHeap(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, 0); }
    void sceSifLoadFileReset(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, 0); }
    void sceSifRebootIop(uint8_t *, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (runtime)
            runtime->rebootSound();
        setReturnS32(ctx, 1);
    }
    void sceSifSyncIop(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, 1); }
    void sceSifAddCmdHandler(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, 0); } // (nothing ever sends a command)
    void sceSifInitRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_syscalls::SifInitRpc(rdram, ctx, runtime); }
    void sceSifBindRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_syscalls::SifBindRpc(rdram, ctx, runtime); }
    void sceSifCheckStatRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_syscalls::SifCheckStatRpc(rdram, ctx, runtime); }
    void sceSifLoadModule(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_syscalls::SifLoadModule(rdram, ctx, runtime); }
    void sceSifLoadModuleBuffer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2_syscalls::sceSifLoadModuleBuffer(rdram, ctx, runtime); }

    // sceSifSetDma(descriptors, count): each {EE source, sound block address, size, attr} copied into the sound block at once
    // (the transfer was immediate before too: sceSifDmaStat answers "done"); the transfer's id, counting from 1.
    void sceSifSetDma(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        struct Descriptor
        {
            uint32_t src, dest;
            int32_t size, attr;
        };
        const uint32_t list = getRegU32(ctx, 4), count = getRegU32(ctx, 5);
        if (!runtime || list == 0u || count == 0u || count > 32u)
        {
            setReturnS32(ctx, 0);
            return;
        }
        Descriptor d[32];
        uint32_t n = 0;
        for (uint32_t i = 0; i < count; ++i)
        {
            const uint8_t *entry = getConstMemPtr(rdram, list + i * 16u);
            if (!entry)
            {
                setReturnS32(ctx, 0);
                return;
            }
            std::memcpy(&d[n], entry, sizeof(Descriptor));
            if (d[n].size <= 0)
                continue;
            const uint32_t bytes = static_cast<uint32_t>(d[n].size);
            if (bytes > PS2_RAM_SIZE || !eeBlock(rdram, d[n].src, bytes) || !runtime->isIopMemoryRange(d[n].dest, bytes))
            {
                setReturnS32(ctx, 0);
                return;
            }
            ++n;
        }
        for (uint32_t i = 0; i < n; ++i)
        {
            const uint32_t bytes = static_cast<uint32_t>(d[i].size);
            if (!runtime->writeIopMemory(d[i].dest, eeBlock(rdram, d[i].src, bytes), bytes))
            {
                setReturnS32(ctx, 0);
                return;
            }
        }
        uint32_t id = g_rpc.nextDmaId++;
        if (id == 0u)
            id = g_rpc.nextDmaId++;
        setReturnS32(ctx, static_cast<int32_t>(id));
    }
    void isceSifSetDma(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sceSifSetDma(rdram, ctx, runtime); }
    void sceSifDmaStat(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, -1); } // (every transfer is done)
    void sceSifSetDChain(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, 0); }
    void isceSifSetDChain(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, 0); }
    void sceSifWriteBackDCache(uint8_t *, R5900Context *, PS2Runtime *) {} // (no cache between the EE and a sound block)

    // Linked by the game, never called on the Vita (RT1's coverage, RT2's census): no IOP to talk to.
#define RT2_NO_SIF(name) \
    void name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { TODO_NAMED(#name, rdram, ctx, runtime); }
    RT2_NO_SIF(sceSifCmdIntrHdlr)
    RT2_NO_SIF(sceSifSendCmd)
    RT2_NO_SIF(sceSifExecRequest)
    RT2_NO_SIF(sceSifExitCmd)
    RT2_NO_SIF(sceSifExitRpc)
    RT2_NO_SIF(sceSifGetDataTable)
    RT2_NO_SIF(sceSifGetIopAddr)
    RT2_NO_SIF(sceSifGetNextRequest)
    RT2_NO_SIF(sceSifGetOtherData)
    RT2_NO_SIF(sceSifGetReg)
    RT2_NO_SIF(sceSifGetSreg)
    RT2_NO_SIF(sceSifInitCmd)
    RT2_NO_SIF(sceSifIsAliveIop)
    RT2_NO_SIF(sceSifLoadElf)
    RT2_NO_SIF(sceSifLoadElfPart)
    RT2_NO_SIF(sceSifLoadIopHeap)
    RT2_NO_SIF(sceSifRegisterRpc)
    RT2_NO_SIF(sceSifRemoveCmdHandler)
    RT2_NO_SIF(sceSifRemoveRpc)
    RT2_NO_SIF(sceSifRemoveRpcQueue)
    RT2_NO_SIF(sceSifResetIop)
    RT2_NO_SIF(sceSifRpcLoop)
    RT2_NO_SIF(sceSifSetCmdBuffer)
    RT2_NO_SIF(sceSifSetIopAddr)
    RT2_NO_SIF(sceSifSetReg)
    RT2_NO_SIF(sceSifSetRpcQueue)
    RT2_NO_SIF(sceSifSetSreg)
    RT2_NO_SIF(sceSifSetSysCmdBuffer)
    RT2_NO_SIF(sceSifStopDma)
    RT2_NO_SIF(sceRpcFreePacket)
    RT2_NO_SIF(sceRpcGetFPacket)
    RT2_NO_SIF(sceRpcGetFPacket2)
#undef RT2_NO_SIF
}
