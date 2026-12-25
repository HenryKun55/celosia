#!/bin/bash
# cc.sh <file stem> ... (round L1): compile PS2Recomp/ps2xRuntime/src/lib/<stem>.cpp of the worktree with the kit's Vita build
# command (errors only), to catch them before a full build.
WT=$(cd "$(dirname "$0")/../.." && pwd)
B=${BD:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit/vita}
O=${TMPDIR:-/tmp}/l1cc; mkdir -p $O
cd $B || exit 1
I=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit/src/PS2Recomp/ps2xRuntime/include
rsync -a $WT/PS2Recomp/ps2xRuntime/include/ $I/ # (the headers: the kit copy is what the build reads)
for f in "$@"; do
    C=$(ninja -t commands ps2xRuntime/CMakeFiles/ps2_runtime.dir/src/lib/$f.cpp.obj | tail -1)
    C=${C#/opt/homebrew/bin/ccache }
    C=$(echo "$C" | sed -E "s|-o [^ ]+|-o $O/$f.o|; s|-c [^ ]+\$|-c $WT/PS2Recomp/ps2xRuntime/src/lib/$f.cpp|")
    echo "== $f"
    eval "$C" 2>&1 | grep -E "error" | head -20
done
