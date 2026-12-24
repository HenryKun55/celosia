#!/bin/bash
# seed_shadercache.sh <tree> (round NB38): seed a new Vita3K tree (../vita3k-celosia-<name>, after setup.sh) with the warm Vulkan
# shader / pipeline cache saved from ../vita3k-celosia-nb38 (build/agent-scratch/shared/v3k-shadercache). Without it the first boot
# compiles every pipeline and a 120 s Load Game boot does not reach the world (NB37's failed boot; the NB38 re-check).
# Run it before the round's boot, with no Vita3K running on that tree. Refresh the saved copy from the round's tree before deleting it:
#   rsync -a <tree>/cache/shaders/ $SC/cache-shaders/ ; rsync -a <tree>/fs/ux0/data/shader_cache/ $SC/ux0-shader_cache/
set -e
T=${1:?usage: seed_shadercache.sh /path/to/vita3k-celosia-<name>}
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/v3k-shadercache
[ -d "$T/fs/ux0" ] || { echo "not a Vita3K tree: $T"; exit 2; }
mkdir -p "$T/cache/shaders" "$T/fs/ux0/data/shader_cache"
rsync -a "$SC/cache-shaders/" "$T/cache/shaders/"
rsync -a "$SC/ux0-shader_cache/" "$T/fs/ux0/data/shader_cache/"
echo "seeded $T: $(ls "$T/cache/shaders/CELO00001/eboot.bin" | wc -l | tr -d ' ') files in cache/shaders/CELO00001/eboot.bin"
