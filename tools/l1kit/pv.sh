#!/bin/bash
# pv.sh <code> [texture regex] (round L1): renders lang/<code>.txt into the kit (l1_render) and previews the textures as the
# port draws them (tools/l1_lang.py preview) -> $K/pv/<code>_<texture>.png
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=${L1KIT:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit}
NICO=${NICO:-/Users/flaviohenrique/Documents/workspace/games/sotc/disc/NICO.DAT}
[ $K/l1_render -nt $WT/tools/l1_render.swift ] || swiftc -O -o $K/l1_render $WT/tools/l1_render.swift || exit 1
$K/l1_render $K/regions.txt $K/fonts $WT/PS2Recomp/ps2xRuntime/vita/lang/$1.txt $K/$1.bin || exit 1
python3 -I $WT/tools/l1_lang.py preview $NICO $K/$1.bin $K/pv "${2:-.}"
