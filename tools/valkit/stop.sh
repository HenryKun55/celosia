#!/bin/bash
# stop.sh <tree>: end this round's run in ../vita3k-celosia-<tree> now (its vita3k.sh wrappers, then its Vita3K, by PID); v3k.sh then keeps the logs.
T=$1
p=$(pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/config.yml -r CELO00001")
[ -z "$p" ] && { echo "no Vita3K for $T"; exit 1; }
par=$(ps -o ppid= -p $p | tr -d ' '); gp=$(ps -o ppid= -p $par | tr -d ' ')
case "$(ps -o command= -p $par)" in *agent-scratch/nb26/vita3k.sh*) ;; *) echo "parent $par is not this kit's vita3k.sh"; exit 1;; esac
case "$(ps -o command= -p $gp)" in *agent-scratch/nb26/vita3k.sh*) kill $gp;; esac
kill $par; sleep 1; kill -9 $p 2>/dev/null; echo "stopped $T ($p)"
