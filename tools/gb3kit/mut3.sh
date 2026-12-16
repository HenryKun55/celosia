#!/bin/bash
# mut3.sh: kprintfContext's mutants (mutant 3 rewritten) and texClutScrollOne's (a timed-out driver now counts) -> chk/mu3.out
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$W/build/agent-scratch/gb3
if [ -z "$IN" ]; then
  rm -f $K/mut3.done
  IN=1 bash $S/slot.sh bash $S/memcap.sh bash $0 > $K/mut3.log 2>&1
  touch $K/mut3.done; exit 0
fi
cd $W
export GB_MUT_TIMEOUT=300
{ echo "=== kprintfContext"; nice -n 20 python3 tools/gb3_check.py kprintfContext --jobs 3 --mutants 2>&1 | grep -v "^nb_abi\|^host build"
  echo "=== texClutScrollOne"; nice -n 20 python3 tools/gb3t_check.py texClutScrollOne --jobs 3 --mutants 2>&1 | grep -v "^nb_abi\|^host build"; } > $K/chk/mu3.out
