#!/bin/bash
# variant.sh <name> [VAR=value...]: (round ZL13, docs/decomp_zl13.md) nb_decomp.py --write in zlt-zl13s (tools/zl15/stop4_apply.sh with
# zl15-kit/lists/skip_open.txt: the 281 candidates native too) with this checkout's generator and the given knobs, inside a shared slot;
# the written natives copied to zl15-kit/var/<name>/ (game/overrides/nb_native*, nb_inline.h, docs/nb1_native.txt) for tools/zl15/allbody.py.
# Log zl15-kit/var/<name>.log, .done.
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
K=$R/build/agent-scratch/zl15-kit
T=$R/.claude/worktrees/zlt-zl13s
n=${1:?name}
shift
mkdir -p $K/var
rm -f $K/var/$n.done
O=$K/var/$n
rm -rf $O
mkdir -p $O/game/overrides $O/docs
env "$@" bash $R/build/agent-scratch/shared/slot.sh bash $WT/tools/zl15/show.sh zl13s $K/lists/skip_open.txt --write build/nb1-$n.pkl > $K/var/$n.log 2>&1
r=$?
cp -p $T/game/overrides/nb_native*.cpp $T/game/overrides/nb_native.h $T/game/overrides/nb_inline.h $O/game/overrides/
cp -p $T/docs/nb1_native.txt $O/docs/
echo $r > $K/var/$n.done
