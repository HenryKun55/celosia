#!/bin/bash
# ck.sh <tag> <cases> <fn...>: tools/gb3t_check.py for each function in one shared heavy slot (memcap 2 GB), -> chk/<tag>.out, chk/<tag>.done
# XARGS: more options (--mutants, --bench).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$W/build/agent-scratch/gb3/chkt
mkdir -p $K
T=$1; N=$2; shift 2
rm -f $K/$T.done
cd $W
if [ -z "$CK_IN" ]; then
  CK_IN=1 bash $S/slot.sh bash $S/memcap.sh bash $0 $T $N "$@" > $K/$T.out 2>&1
  touch $K/$T.done
  exit 0
fi
for f in "$@"; do
  echo "=== $f"
  nice -n 20 python3 tools/gb3t_check.py $f --cases $N --jobs ${JOBS:-3} $XARGS 2>&1 | grep -v "^nb_abi\|^host build"
done
