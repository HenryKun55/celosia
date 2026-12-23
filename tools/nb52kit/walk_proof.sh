#!/bin/bash
# walk_proof.sh (round NB52 fork C): the proof of decomp_walk.cpp's rewrite -> nb52-kit/chk-c-walk:
#   check.txt     tools/nb52_walk_check.py: the whole namespace decomp_walk (new) against 5f2945fc's, 20 000 cases (seed 52)
#   mutants.txt   its mutants 1-19 (2 000 cases each; 14 is the harness's self-test, a comment: must NOT differ)
#   bench.txt     the whole walk, old and new, the order alternated scene by scene, three seeds (best of 50 runs a scene)
#   isyscore.txt  isys_core.h's refactor (firstLink / exitCount taken out of forFirst / forExit) against the generated
#                 isysGroupForFirst / ForExit: tools/nb50_isyscore_check.py, 20 000 cases each
# Run it inside shared/slot.sh. `walk_proof.sh isyscore` runs the last part only.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb52-kit/chk-c-walk
mkdir -p $O; rm -f $O/proof.done
cd $WT
if [ "$1" != isyscore ]; then
nice -n 20 python3 tools/nb52_walk_check.py --cases 20000 --seed 52 > $O/check.txt 2> $O/check.err; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(seq 1 19); do
  nice -n 20 python3 tools/nb52_walk_check.py --cases 2000 --seed 52 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb52_walk_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught ($d differ)" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 521 522 523; do
  nice -n 20 python3 tools/nb52_walk_check.py --cases 400 --seed $s --bench 50 2>/dev/null | grep '^bench' >> $O/bench.txt
done
fi
# (a worktree outside .claude/worktrees: nb50_isyscore_check.py reads the generated code through its build/ links)
[ -d build/agent-scratch/x1/runner ] || { mkdir -p build/agent-scratch/x1; ln -s /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner build/agent-scratch/x1/runner; }
[ -d build/vita/_deps/sse2neon-src ] || { mkdir -p build/vita/_deps; ln -s /Users/flaviohenrique/Documents/workspace/games/sotc/build/vita/_deps/sse2neon-src build/vita/_deps/sse2neon-src; }
: > $O/isyscore.txt
for f in first exit; do
  nice -n 20 python3 tools/nb50_isyscore_check.py --func $f --cases 20000 --seed 52 >> $O/isyscore.txt 2>&1; echo "rc $f $?" >> $O/isyscore.txt
done
touch $O/proof.done
