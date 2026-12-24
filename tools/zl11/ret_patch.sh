#!/bin/bash
# ret_patch.sh <base tag> <tag>: (round ZL11) the change between two throwaway applies (zlt-<base>: mg4's natives exactly, zl_fncmp 0 differ;
# zlt-<tag>: ret_apply.sh's) as a patch over game/ and docs/, applied to this tree (whose hand edits on top of the apply stay). Writes
# build/agent-scratch/zl11-kit/zl/ret-<tag>.patch (runner_native.txt / runner_dead.txt left out: nb_apply.py / nb11_retire --dead write them) and prints patch's result (rejects: *.rej beside the file).
WT=$(cd "$(dirname "$0")/../.." && pwd)
M=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees
P=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl11-kit/zl/ret-$2.patch
cd $M
diff -ruN -x runner_native.txt -x runner_dead.txt zlt-$1/game zlt-$2/game | sed -E "s#^(---|\+\+\+) zlt-$1/#\1 a/#; s#^(---|\+\+\+) zlt-$2/#\1 b/#" > $P.g
diff -ruN zlt-$1/docs zlt-$2/docs | sed -E "s#^(---|\+\+\+) zlt-$1/#\1 a/#; s#^(---|\+\+\+) zlt-$2/#\1 b/#" > $P.d
cat $P.g $P.d > $P; rm -f $P.g $P.d
grep -c '^+++ ' $P
cd $WT && patch -p1 --no-backup-if-mismatch < $P | grep -v '^patching file' | head -40
