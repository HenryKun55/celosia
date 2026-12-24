#!/bin/bash
# rlists.sh <take list> <prefix> (round ZL15, docs/zl15.md): the lists of a release apply with the taken natives (from tools/zl15/pick.py /
# verd.py) native: <prefix>_skip.txt = ZL14's r4_skip.txt without them; <prefix>_freeze.txt = r4_freeze.txt plus them; <prefix>_exact.txt =
# r4_exact.txt plus them and their native callees on the proof apply zlt-zl15p2 (tools/zl15/callees.py), the new ones without the climbing natives
# (tools/zl15/climbout.py; dropped ones in <prefix>_scope_out.txt).
WT=$(cd "$(dirname "$0")/../.." && pwd)
L=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl15-kit/lists
T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-zl15p2
take=${1:?take}; p=$L/${2:?prefix}
awk '{print $1}' $take > $p.addr
grep -v -F -w -f $p.addr $L/r4_skip.txt > ${p}_skip.txt
cat $L/r4_freeze.txt $take > ${p}_freeze.txt
python3 $WT/tools/zl15/callees.py $T $take > ${p}_callees.txt
grep -v -F -w -f <(awk '{print $1}' $L/r4_exact.txt) ${p}_callees.txt > ${p}_exact0.txt
python3 $WT/tools/zl15/climbout.py ${p}_exact0.txt $take $L/keepout.txt ${p}_exact1.txt ${p}_scope_out.txt
cat $L/r4_exact.txt ${p}_exact1.txt | awk '!s[$1]++' > ${p}_exact.txt  # (the climbing filter only on the new callees: r4_exact's own stay, the base keeps their text)
echo "take $(wc -l < $take) skip $(grep -vc '^#' ${p}_skip.txt) freeze $(wc -l < ${p}_freeze.txt) exact $(wc -l < ${p}_exact.txt)"
