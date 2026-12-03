// Round WV1: where the old game meets world_shapes: modelInitialize, remade (docs/wv1_models.txt).
#include "old_call.h"
#include "world_shapes.h"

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
SOTC_REMADE(0x01099680u, modelInitialize, world_shapes::modelArrives);
