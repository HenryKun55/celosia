#!/bin/bash
# rc_apply.sh <tag> <prefix> (round ZL13c, docs/zl13.md): a release-candidate apply: tools/zl14/nat_apply.sh with <prefix>_skip.txt
# (tools/zl14/rclists.py), <prefix>_freeze.txt (tools/zl14/rcfreeze.py) and ZL12_EXACT=<prefix>_exact.txt (the taken natives, the ones
# already native and their native callees). Output zl14-kit/zl/apply-<tag>.*, the throwaway zlt-<tag>.
WT=$(cd "$(dirname "$0")/../.." && pwd)
p=${2:?prefix}
bash $WT/tools/zl14/nat_apply.sh ${1:?tag} ${p}_skip.txt ${p}_freeze.txt ZL12_EXACT=${p}_exact.txt
