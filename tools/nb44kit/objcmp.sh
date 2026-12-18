#!/bin/bash
# objcmp.sh: compile old (nb42) and new override files with host clang -O2, report __text size, symbol count, md5 of text
W=${W:-$(cd "$(dirname "$0")/../.." && pwd)}
R=/Users/flaviohenrique/Documents/workspace/games/sotc
N=${N:-$PWD}  # the folder with old_<name>.cpp / new_<name>.cpp
INC="-I $R/build/cmake/_deps/sse2neon-src -I $W/PS2Recomp/ps2xRuntime/include -I $W/PS2Recomp/ps2xRuntime/src/lib/Kernel -I $W/PS2Recomp/ps2xIOP/include -iquote $W/game/overrides -I $W/game/overrides -I $R/build/runner"
for f in "$@"; do
  clang++ -std=gnu++20 -O2 -c -w -fno-asynchronous-unwind-tables -DUSE_SSE2NEON -DNDEBUG -DPS2X_HAVE_METAL=1 -DPS2_RUNTIME_LOGS=1 $INC $N/$f.cpp -o $N/$f.o 2> $N/$f.err
  if [ -s $N/$f.o ]; then
    t=$(size -m $N/$f.o | awk '/Section __text/{print $3} /__TEXT, __text)/{print $NF}')
    s=$(nm -U $N/$f.o | grep -c ' [Tt] ')
    m=$(otool -t $N/$f.o | tail -n +3 | md5 | cut -c1-8)
    echo "$f text=$t syms=$s md5=$m"
  else echo "$f COMPILE FAIL: $(head -3 $N/$f.err)"; fi
done
