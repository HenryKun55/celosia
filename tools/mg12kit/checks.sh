#!/bin/bash
# checks.sh <tag> (round MG12, SP7 / NB53's): the tree checks under memcap, nice 20, one after another -> sp7-kit/checks-<tag>.out, .done:
# nb_check (0 faults), co1_reach (0 wrong), nb11_retire --check (0 paths), gb1_reach --check (0 reached), ZL11's returned list
# (tools/mg8kit/returned_check.py: 281 OK), grand_total of HEAD. Run it inside shared/slot.sh.
WT=@WT@ # (mkkit.sh writes this worktree here)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
R=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner
O=$K/checks-$1.out
cd $WT; rm -f $K/checks-$1.done
{
  echo "== HEAD $(git rev-parse --short HEAD), $(git status --porcelain --untracked-files=no | wc -l | tr -d ' ') dirty"
  echo "== nb_check"; nice -n 20 bash $M python3 tools/nb_check.py 2>&1 | tail -3
  echo "== co1_reach"; nice -n 20 bash $M python3 tools/co1_reach.py --runner $R 2>&1 | tail -4
  echo "== nb11_retire --check"; nice -n 20 bash $M python3 tools/nb11_retire.py --check 2>&1 | tail -3
  echo "== gb1_reach --check"; nice -n 20 bash $M python3 tools/gb1_reach.py --runner $R --check 2>&1 | tail -3
  echo "== returned (tools/mg8kit, SP7's: main 201 OK / 80 BAD)"; nice -n 20 python3 tools/mg8kit/returned_check.py $R 2>&1 | tail -3
  echo "== returned (tools/mg1"1"kit, ZL15's)"; nice -n 20 python3 tools/mg1"1"kit/returned_check.py $R 2>&1 | tail -3
  echo "== grand_total HEAD"; nice -n 20 bash $M python3 tools/grand_total.py --rev HEAD --runner $R 2>&1 | tail -14
} > $O 2>&1
touch $K/checks-$1.done
