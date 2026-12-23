#!/bin/bash
# dis.sh <hex addr of the function> [from-hex to-hex]: the recompiler's disassembly comments of that function (recomp/game/output).
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner
a=$(printf '%x' $((16#${1#0x})))
f=$(ls $O/*_0x$a.cpp 2>/dev/null | head -1)
[ -n "$f" ] || { echo "no file for $a"; exit 1; }
grep -E '^\s*// 0x[0-9a-f]+: ' $f | sed 's/^ *\/\/ //' | cut -c1-90 | if [ -n "$2" ]; then awk -v lo=$((16#$2)) -v hi=$((16#$3)) '{a=strtonum(substr($1,1,length($1)-1)); if (a>=lo && a<=hi) print}'; else cat; fi
