#pragma once

#include "ps2_stubs.h"

#include <cstddef>
#include <cstdint>

namespace ps2_stubs
{
    void PadSyncCallback(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePadInit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePadPortOpen(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePadRead(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2Init(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2End(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2CreateSocket(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2DeleteSocket(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2GetState(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2GetButtonProfile(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void scePad2Read(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    static constexpr size_t kPadDebugPortCount = 2u;
    static constexpr size_t kPadDebugSlotCount = 1u;
    static constexpr size_t kPadDebugDataSize = 32u;

    struct PadDebugPortSnapshot
    {
        bool open = false;
        bool analogMode = false;
        bool pressureEnabled = false;
        bool lastUsedOverride = false;
        bool lastUsedBackend = false;
        bool lastReadOk = false;
        uint16_t buttonMask = 0xFFFFu;
        uint16_t lastButtons = 0xFFFFu;
        uint32_t dmaAddr = 0u;
        uint32_t reqState = 0u;
        uint32_t readCount = 0u;
        uint32_t lastReadDataAddr = 0u;
        uint8_t rx = 0x80u;
        uint8_t ry = 0x80u;
        uint8_t lx = 0x80u;
        uint8_t ly = 0x80u;
        uint8_t lastData[kPadDebugDataSize]{};
    };

    struct PadDebugSnapshot
    {
        bool overrideEnabled = false;
        uint16_t overrideButtons = 0xFFFFu;
        uint8_t overrideRx = 0x80u;
        uint8_t overrideRy = 0x80u;
        uint8_t overrideLx = 0x80u;
        uint8_t overrideLy = 0x80u;
        int readLogCount = 0;
        PadDebugPortSnapshot ports[kPadDebugPortCount][kPadDebugSlotCount]{};
    };

    PadDebugSnapshot getPadDebugSnapshot();
    void setPadOverrideState(uint16_t buttons, uint8_t lx, uint8_t ly, uint8_t rx, uint8_t ry);
    void clearPadOverrideState();
}
