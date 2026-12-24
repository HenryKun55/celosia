#!/bin/bash
# checks.sh <tag> (round MG10 (MG7's), MG4's): the tree checks under memcap (1 536 MB), nice 20, one after another -> mg11-kit/checks-<tag>.out, .done:
# nb_check (0 faults), co1_reach (0 wrong), nb11_retire --check (0 paths), gb1_reach --check (0 reached), grand_total of HEAD.
WT=@WT@ # (mkkit.sh writes the mg11 worktree here)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
R=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner # (MG10: the build's runner, as NB46-NB48)
O=$K/checks-$1.out
cd $WT; rm -f $K/checks-$1.done
{
  echo "== HEAD $(git rev-parse --short HEAD), $(git status --porcelain --untracked-files=no | wc -l | tr -d ' ') dirty"
  echo "== nb_check"; bash $M python3 tools/nb_check.py 2>&1 | tail -3
  echo "== co1_reach"; bash $M python3 tools/co1_reach.py --runner $R 2>&1 | tail -4
  echo "== nb11_retire --check"; bash $M python3 tools/nb11_retire.py --check 2>&1 | tail -3
  echo "== gb1_reach --check"; bash $M python3 tools/gb1_reach.py --runner $R --check 2>&1 | tail -3
  echo "== grand_total HEAD"; bash $M python3 tools/grand_total.py --rev HEAD --runner $R 2>&1 | tail -14
} > $O 2>&1
touch $K/checks-$1.done
