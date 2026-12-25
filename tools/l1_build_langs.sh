#!/bin/bash
# l1_build_langs.sh [code ...] (round L1, docs/l1.md): PS2Recomp/ps2xRuntime/vita/lang/<code>.txt -> <code>.bin (the pictures the
# VPK carries; every language but en, or the codes named). Needs a Mac (CoreText, swiftc) and the Noto fonts (tools/l1_fonts.sh
# fetches them into FONTS, default build/lang-fonts). OUT=<dir>: where the .bin go (default: beside the .txt). A .bin newer than
# its .txt, regions.txt and the renderer is kept. PREVIEW=<dir>: one PNG per piece in <dir>/<code>/ (always renders).
# The CMake configure of the Vita build runs this (OUT = the build's lang/) when it is on a Mac.
set -e
WT=$(cd "$(dirname "$0")/.." && pwd)
L=$WT/PS2Recomp/ps2xRuntime/vita/lang
OUT=${OUT:-$L}
FONTS=${FONTS:-$WT/build/lang-fonts}
BIN=${BIN:-$WT/build/l1_render}
mkdir -p "$OUT" "$(dirname "$BIN")"
{ [ -s "$FONTS/OFL.txt" ] && [ -s "$FONTS/SourceSans3-Regular.ttf" ] && [ -s "$FONTS/SourceSans3-Semibold.ttf" ] && [ -s "$FONTS/NotoNaskhArabic-Medium.ttf" ] && [ -s "$FONTS/NotoNastaliqUrdu-Bold.ttf" ] && [ -s "$FONTS/NotoSansJP-Light.otf" ]; } || bash $WT/tools/l1_fonts.sh "$FONTS" > /dev/null
[ "$BIN" -nt $WT/tools/l1_render.swift ] || swiftc -O -o "$BIN" $WT/tools/l1_render.swift
codes=("$@")
# (round M2: en too, PAGE_ONLY: lang/en.bin carries only the options pages' English pictures and their font)
[ ${#codes[@]} -gt 0 ] || for f in $L/*.txt; do c=$(basename $f .txt); [ $c = regions ] || [ $c = OFL ] || codes+=($c); done
for c in "${codes[@]}"; do
    P=""
    [ -z "$PREVIEW" ] || { mkdir -p "$PREVIEW/$c"; P="$PREVIEW/$c"; }
    if [ -z "$P" ] && [ "$OUT/$c.bin" -nt $L/$c.txt ] && [ "$OUT/$c.bin" -nt $L/regions.txt ] && [ "$OUT/$c.bin" -nt "$BIN" ] && [ "$OUT/$c.bin" -nt $L/en.txt ]; then
        continue
    fi
    PO=0; [ $c = en ] && PO=1
    PAGE_ONLY=$PO "$BIN" $L/regions.txt "$FONTS" $L/$c.txt "$OUT/$c.bin" $P
done
