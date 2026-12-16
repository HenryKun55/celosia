#!/bin/bash
# watch.sh <files...>: prints DONE <file> when each appears, and each new boot verdict line
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a856c6a2281833a3a/build/agent-scratch
seen=""; pn=0
while true; do
  for f in "$@"; do
    if [ -e "$f" ]; then case " $seen " in *" $f "*) ;; *) echo "DONE $f $(head -c 40 $f 2>/dev/null)"; seen="$seen $f";; esac; fi
  done
  n=$(cat zl5/bl3-*.log 2>/dev/null | wc -l | tr -d ' ')
  if [ "$n" != "$pn" ]; then echo "boots $n: $(cat zl5/bl3-*.log 2>/dev/null | tail -1 | cut -c1-140)"; pn=$n; fi
  sleep 30
done
