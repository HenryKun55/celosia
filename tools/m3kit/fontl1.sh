#!/bin/bash
# fontl1.sh <tag> [code ...] [KEY=VAL ...] (round M3: the L1 menu pieces in the game's lettering): compiles tools/l1_render.swift
# into the kit's font dir, renders en.txt as a language (enR.<tag>.bin: the same words as the game's pictures) and the codes
# named (<code>.<tag>.bin), with the KEY=VAL given (M3_L1_<PREFIX>=face,size,stroke,kern,xscale,blur; M3_L1_OFF=1: L1's
# lettering), prints the cramped pieces and tools/m3kit/fontl1.py measure of enR against the game's English atlases.
# Outputs only in build/agent-scratch/m3-kit/font (FONTS: its fonts/, Source Sans 3 Light .. Bold beside the Noto set).
WT=$(cd "$(dirname "$0")/../.." && pwd)
F=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit/font
N=/Users/flaviohenrique/Documents/workspace/games/sotc/disc/NICO.DAT
L=$WT/PS2Recomp/ps2xRuntime/vita/lang
T=${1:?tag}; shift
codes=(); envs=()
for a in "$@"; do case "$a" in *=*) envs+=("$a");; *) codes+=("$a");; esac; done
mkdir -p $F/bins
[ $F/l1_render -nt $WT/tools/l1_render.swift ] || swiftc -O -o $F/l1_render $WT/tools/l1_render.swift || exit 1
env "${envs[@]}" $F/l1_render $L/regions.txt $F/fonts $L/en.txt $F/bins/enR.$T.bin 2>&1 | sed 's#^#en: #' | cut -c1-300
for c in "${codes[@]}"; do env "${envs[@]}" $F/l1_render $L/regions.txt $F/fonts $L/$c.txt $F/bins/$c.$T.bin 2>&1 | sed "s#^#$c: #" | cut -c1-600; done
python3 -I $WT/tools/m3kit/fontl1.py measure $N $F/bins/enR.$T.bin
