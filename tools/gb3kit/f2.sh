#!/bin/bash
# f2.sh: isysAddGroupRelativeWithLinkParam (generator now gives an empty tail too) and dispVuColiDispWork (0x134850c taken declared
# impossible) again: 20 000 cases + mutants, in one heavy slot -> chk/f2.out
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$W/build/agent-scratch/gb3
if [ -z "$IN" ]; then
  rm -f $K/f2.done
  IN=1 bash $S/slot.sh bash $S/memcap.sh bash $0 > $K/f2.log 2>&1
  touch $K/f2.done; exit 0
fi
cd $W
export GB_MUT_TIMEOUT=300
for f in isysAddGroupRelativeWithLinkParam dispVuColiDispWork; do
  echo "=== $f"; nice -n 20 python3 tools/gb3_check.py $f --jobs 3 2>&1 | grep -v "^nb_abi\|^host build"
  nice -n 20 python3 tools/gb3_check.py $f --jobs 3 --mutants 2>&1 | grep -v "^nb_abi\|^host build"
done > $K/chk/f2.out
