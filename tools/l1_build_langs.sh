#!/bin/bash
# l1_build_langs.sh [code ...] (round L1, docs/l1.md): PS2Recomp/ps2xRuntime/vita/lang/<code>.txt -> <code>.bin (the pictures the
# VPK carries; every language but en, or the codes named). Needs a Mac (CoreText, swiftc) and the Noto fonts (tools/l1_fonts.sh
# fetches them into FONTS, default build/lang-fonts). OUT=<dir>: where the .bin go (default: beside the .txt). A .bin newer than
# its .txt, regions.txt and the renderer is kept. PREVIEW=<dir>: one PNG per piece in <dir>/<code>/ (always renders).
# The CMake configure of the Vita build runs this (OUT = the build's lang/) when it is on a Mac.
# Round L2 (docs/l2.md): L2_VERSION=<port version> is written into each pack ("@version"; a change of it rebuilds them all),
# and every language but en also gets OUT/offer/<code>.bin (OFFER_ONLY: its name and its "page: @dl:" download prompts, with
# its pack's size), the small file the VPK carries for it. L2_PACK=0: the files as before L2 (no offer files).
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
# (round L2: the packs carry the version: a new one rebuilds them)
STAMP="$OUT/.l2-version"
if [ "$(cat "$STAMP" 2>/dev/null)" != "${L2_PACK:-1}:${L2_VERSION}" ]; then rm -f "$OUT"/*.bin "$OUT"/offer/*.bin; fi
for c in "${codes[@]}"; do
    P=""
    [ -z "$PREVIEW" ] || { mkdir -p "$PREVIEW/$c"; P="$PREVIEW/$c"; }
    if [ -z "$P" ] && [ "$OUT/$c.bin" -nt $L/$c.txt ] && [ "$OUT/$c.bin" -nt $L/regions.txt ] && [ "$OUT/$c.bin" -nt "$BIN" ] && [ "$OUT/$c.bin" -nt $L/en.txt ]; then
        :
    else
        PO=0; [ $c = en ] && PO=1
        PAGE_ONLY=$PO L2_VERSION="$L2_VERSION" "$BIN" $L/regions.txt "$FONTS" $L/$c.txt "$OUT/$c.bin" $P
    fi
    # round L2: the offer file (made after the pack: it tells the pack's size)
    if [ $c != en ] && [ "${L2_PACK:-1}" != 0 ]; then
        mkdir -p "$OUT/offer"
        if [ "$OUT/offer/$c.bin" -nt "$OUT/$c.bin" ] && [ "$OUT/offer/$c.bin" -nt "$BIN" ]; then continue; fi
        OFFER_ONLY=1 L2_VERSION="$L2_VERSION" L2_PACK_BYTES=$(wc -c < "$OUT/$c.bin" | tr -d ' ') "$BIN" $L/regions.txt "$FONTS" $L/$c.txt "$OUT/offer/$c.bin" > /dev/null
    fi
done
echo "${L2_PACK:-1}:${L2_VERSION}" > "$STAMP"
