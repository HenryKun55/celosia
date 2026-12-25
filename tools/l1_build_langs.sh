#!/bin/bash
# l1_build_langs.sh [code ...] (round L1, docs/l1.md): PS2Recomp/ps2xRuntime/vita/lang/<code>.txt -> <code>.bin (the pictures the
# VPK carries; every language but en, or the codes named). Needs a Mac (CoreText) and the Noto fonts (tools/l1_fonts.sh, into
# build/lang-fonts or FONTS=<dir>). PREVIEW=<dir>: one PNG per piece in <dir>/<code>/.
set -e
WT=$(cd "$(dirname "$0")/.." && pwd)
L=$WT/PS2Recomp/ps2xRuntime/vita/lang
FONTS=${FONTS:-$WT/build/lang-fonts}
[ -s "$FONTS/OFL.txt" ] || bash $WT/tools/l1_fonts.sh "$FONTS" > /dev/null
BIN=$WT/build/l1_render
[ "$BIN" -nt $WT/tools/l1_render.swift ] || { mkdir -p $WT/build; swiftc -O -o "$BIN" $WT/tools/l1_render.swift; }
codes=("$@")
[ ${#codes[@]} -gt 0 ] || for f in $L/*.txt; do c=$(basename $f .txt); [ $c = en ] || [ $c = regions ] || [ $c = OFL ] || codes+=($c); done
for c in "${codes[@]}"; do
    P=""
    [ -z "$PREVIEW" ] || { mkdir -p "$PREVIEW/$c"; P="$PREVIEW/$c"; }
    "$BIN" $L/regions.txt "$FONTS" $L/$c.txt $L/$c.bin $P
done
