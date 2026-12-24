// Round WV1: where the old game meets world_shapes: modelInitialize, remade (docs/wv1_models.txt).
#include "old_call.h"
#include "world_shapes.h"

namespace sotc_native
{
    void textureArrives(uint8_t *rdram, uint32_t header); // (sotc_native.cpp)
    void fileReady(uint8_t *rdram, uint32_t header);
    void fileEnds(uint8_t *rdram, uint32_t header);
}

namespace world_shapes
{
    // modelInitialize(heap, header, owner): a model's file is in memory and relocated.
    static void modelArrives(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        OldCall old(rdram, ctx, runtime);
        const uint32_t heap = old.arg(0), header = old.arg(1), owner = old.arg(2);
        old.call(0x01096840u, {heap, header}); // modelCreatePacketTransPacket: the records the water's surfaces still read
        old.write(header + 0x08u, owner);
        // Each texture's slot: from the texture's name record to its resource.
        const uint32_t textures = old.read<uint32_t>(header + 0x40u), textureCount = old.read<uint32_t>(header + 0x44u);
        for (uint32_t i = 0; i < textureCount; ++i)
        {
            const uint32_t slot = textures + i * 0x20u + 0x10u;
            old.write(slot, old.read<uint32_t>(old.read<uint32_t>(old.read<uint32_t>(slot) + 0x0Cu) + 0x28u));
        }
        // The marks of a model in use: none yet.
        old.write(header + 0x18u, old.read<uint64_t>(header + 0x18u) & ~0x180ull);
        const uint32_t surfaces = old.read<uint32_t>(header + 0x50u), surfaceCount = old.read<uint32_t>(header + 0x54u);
        for (uint32_t i = 0; i < surfaceCount; ++i)
        {
            const uint32_t flags = surfaces + i * 0x120u + 0x18u;
            old.write(flags, old.read<uint64_t>(flags) & ~0xC0000000ull);
        }
        arrive(rdram, header, 0u);
        old.result(1);
    }
}
namespace world_shapes
{
    // texInitialize(object, user): a texture's file is in memory; its record goes to the front of the list of textures in use.
    static void textureStarts(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        constexpr uint32_t kList = 0x0118C184u, kGroup = 0x01215E40u;
        OldCall old(rdram, ctx, runtime);
        const uint32_t object = old.arg(0), user = old.arg(1), header = old.read<uint32_t>(object + 0x20u);
        sotc_native::textureArrives(rdram, header);
        old.call(0x010A8E38u, {object, user});
        const uint32_t record = old.read<uint32_t>(old.read<uint32_t>(object + 0x20u) + 0x0Cu), node = record + 0x30u, first = old.read<uint32_t>(kList);
        old.write(record + 0x34u, record);
        old.write(node, 1u);
        old.write(node + 0x08u, 0u);
        old.write(node + 0x0Cu, first);
        if (first)
            old.write(first + 0x08u, node);
        old.write(kList, node);
        old.call(0x001C6550u, {object, kGroup, 0u, 0u}); // into the group of textures
        if (!user)
            return;
        const uint32_t users = old.read<uint32_t>(user + 0x10u) + 1u;
        old.write(user + 0x0Cu, object);
        old.write(user + 0x10u, users);
        old.result(static_cast<int32_t>(users));
    }
}
SOTC_REMADE(0x01099680u, modelInitialize, world_shapes::modelArrives);
SOTC_REMADE(0x010AB0F8u, texInitialize, world_shapes::textureStarts);

namespace world_shapes
{
    // Two of the module loader's functions seen on their way (an object's +0x20 is its file): its last step with a file
    // (streamed land's own start comes a step later) and an object's destructor. Put in place after sotc_decomp::install, so
    // what runs behind them is the remade code.
    constexpr uint32_t kReady = 0x001B6310u, kEnds = 0x001B6CB0u;
    static PS2Runtime::RecompiledFunction g_ready = nullptr, g_ends = nullptr;
    static uint32_t fileOf(const uint8_t *memory, uint32_t object)
    {
        uint32_t file;
        std::memcpy(&file, memory + ((object + 0x20u) & PS2_RAM_MASK), 4);
        return file;
    }
    void watchFiles(PS2Runtime &runtime)
    {
        g_ready = runtime.lookupFunction(kReady);
        g_ends = runtime.lookupFunction(kEnds);
        runtime.registerFunction(kReady, [](uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
        {
            if (ctx->pc == kReady)
                sotc_native::fileReady(rdram, fileOf(rdram, GPR_U32(ctx, 4)));
            g_ready(rdram, ctx, rt);
        });
        runtime.registerFunction(kEnds, [](uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
        {
            if (ctx->pc == kEnds)
                sotc_native::fileEnds(rdram, fileOf(rdram, GPR_U32(ctx, 4)));
            g_ends(rdram, ctx, rt);
        });
    }
}
