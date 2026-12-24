#!/bin/bash
# art.sh <name> (round REL3): EVERY file of the reference package (mg12-kit/mg12.vpk, else build/release/builds/pc15.vpk) against
# <name>.vpk, code included: lists each file that differs, is missing, or is new. Expected to differ: eboot.bin (the version string),
# sce_sys/param.sfo (APP_VER 00.30), notes/whatsnew.txt; updater.bin too if it embeds the version.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/rel3-kit
REF=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit/mg12.vpk
[ -f $REF ] || REF=/Users/flaviohenrique/Documents/workspace/games/sotc/build/release/builds/pc15.vpk
T=$(mktemp -d $W/artchk.XXXX)
unzip -q $REF -d $T/r; unzip -q $W/$1.vpk -d $T/n
echo "reference: $REF"
same=0; bad=0; miss=0; new=0
for f in $(cd $T/r && find . -type f | sort); do
  if [ ! -f $T/n/$f ]; then echo "MISSING in $1: $f"; miss=$((miss+1)); continue; fi
  if cmp -s $T/r/$f $T/n/$f; then same=$((same+1)); else echo "DIFFERS: $f"; bad=$((bad+1)); fi
done
for f in $(cd $T/n && find . -type f | sort); do [ -f $T/r/$f ] || { echo "NEW in $1: $f"; new=$((new+1)); }; done
echo "files: $same byte-equal, $bad differ, $miss missing, $new new; env files in $1: $(cd $T/n && find . -iname '*env*' | wc -l | tr -d ' ')"
python3 - $T/n/sce_sys/param.sfo <<'PY'
import struct, sys
d = open(sys.argv[1], 'rb').read(); ko, do, n = struct.unpack_from('<III', d, 8)
for i in range(n):
    k, fmt, ln, mx, off = struct.unpack_from('<HHIII', d, 20 + 16 * i)
    key = d[ko + k:d.index(b'\0', ko + k)].decode(); v = d[do + off:do + off + ln]
    if key in ('APP_VER', 'VERSION', 'TITLE', 'TITLE_ID'): print('param.sfo', key, v.rstrip(b'\0').decode())
PY
rm -rf $T
