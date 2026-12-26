#!/bin/bash
# renderall.sh <renderer> <out dir> [preview] (round L2): every language's full file (L2_PACK=0, menus too, en included) with the
# fit log (M3_L1_LOG=1) -> <out>/<code>.bin / .log, and with "preview" one PNG per piece in <out>/prev/<code>/. 5 at a time.
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=$1; O=$2; P=$3; L=$WT/PS2Recomp/ps2xRuntime/vita/lang; F=$WT/build/lang-fonts
mkdir -p $O
one() {
  local c=$1 pv=""
  [ -n "$P" ] && { mkdir -p $O/prev/$c; pv=$O/prev/$c; }
  M3_L1_LOG=1 L2_PACK=0 nice $R $L/regions.txt $F $L/$c.txt $O/$c.bin $pv 2> $O/$c.log > /dev/null
}
n=0
for c in en pt-BR es fr de it ru tr id vi zh-Hans ja ko hi bn ar ur; do
  one $c & n=$((n+1))
  [ $((n % 5)) = 0 ] && wait
done
wait
