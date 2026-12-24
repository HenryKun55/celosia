#!/bin/bash
# walk_objc.sh <dir> <name>... (round NB49, fork C): host clang -O2 objects of <dir>/<name>.cpp through tools/nb44kit/objcmp.sh,
# the debug config (SOTC_RELEASE=0) and the release one (<name>_rel: SOTC_RELEASE=1 defined first): __text size, symbols, text md5.
# Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
D=$1; shift
cd "$D" || exit 1
for f in "$@"; do
  { echo '#define SOTC_RELEASE 1'; cat $f.cpp; } > ${f}_rel.cpp
  W=$WT N=$D bash $WT/tools/nb44kit/objcmp.sh $f ${f}_rel
done
