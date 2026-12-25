#!/bin/bash
# fontx.sh <tag> <code> [KEY=VAL ...] (round M3: the other scripts' menu words): renders one language with the env given
# (M3_L1X=size,stroke,xs; M3_L1X_SEMI=Medium|Bold for CJK), prints its cramped pieces and tools/m3kit/fontl1.py measure
# against the English atlases: for another script only the ink height, the centre and the share of solid texels compare.
WT=$(cd "$(dirname "$0")/../.." && pwd)
F=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit/font
N=/Users/flaviohenrique/Documents/workspace/games/sotc/disc/NICO.DAT
L=$WT/PS2Recomp/ps2xRuntime/vita/lang
T=${1:?tag}; C=${2:?code}; shift 2
mkdir -p $F/bins
[ $F/l1_render -nt $WT/tools/l1_render.swift ] || swiftc -O -o $F/l1_render $WT/tools/l1_render.swift || exit 1
env "$@" $F/l1_render $L/regions.txt $F/fonts $L/$C.txt $F/bins/$C.$T.bin 2>&1 | grep -o "cramped.*" | sed "s#^#$C: #" | cut -c1-600
python3 -I $WT/tools/m3kit/fontl1.py measure $N $F/bins/$C.$T.bin | grep pieces | awk '{printf "  %-22s h %s dy %s solid %s/%s\n", $1, $5, $12, $16, $18}'
