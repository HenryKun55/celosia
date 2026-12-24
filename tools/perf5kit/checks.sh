#!/bin/bash
# checks.sh <tag> [<build>] (round PERF5, MG8's): the tree checks under memcap (1 536 MB), nice 20, one after another ->
# perf5-kit/checks-<tag>.out, .done: nb_check (0 faults), co1_reach (0 wrong), nb11_retire --check (0 paths), gb1_reach --check
# (0 reached), returned_check (281 OK), vita_hot_order.ld against <build>.elf (ldmap44, report only: 0 stale), grand_total of HEAD.
WT=@WT@
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
R=/Users/flaviohenrique/Documents/workspace/games/sotc/build/runner
O=$K/checks-$1.out
cd $WT; rm -f $K/checks-$1.done
{
  echo "== HEAD $(git rev-parse --short HEAD), $(git status --porcelain --untracked-files=no | wc -l | tr -d ' ') dirty"
  echo "== nb_check"; nice -n 20 bash $M python3 tools/nb_check.py 2>&1 | tail -3
  echo "== co1_reach"; nice -n 20 bash $M python3 tools/co1_reach.py --runner $R 2>&1 | tail -4
  echo "== nb11_retire --check"; nice -n 20 bash $M python3 tools/nb11_retire.py --check 2>&1 | tail -3
  echo "== gb1_reach --check"; nice -n 20 bash $M python3 tools/gb1_reach.py --runner $R --check 2>&1 | tail -3
  echo "== returned_check"; nice -n 20 bash $M python3 tools/mg8kit/returned_check.py $R 2>&1 | tail -3
  if [ -n "$2" ]; then echo "== vita_hot_order.ld against $2.elf"; nice -n 20 bash $M python3 tools/nb44kit/ldmap44.py game/overrides/vita_hot_order.ld $K/$2.elf 2>&1 | tail -4; fi
  echo "== grand_total HEAD"; nice -n 20 bash $M python3 tools/grand_total.py --rev HEAD --runner $R 2>&1 | tail -14
} > $O 2>&1
touch $K/checks-$1.done
