#!/bin/bash
# seed.sh <run ...> (round X1): the package's shader seed (seed/{v,f}/XX/<hash>.gxp) from the tree's shader cache after routes.sh ran
# this build's routes from an EMPTY cache (COLD=1): only what the build asks for, nothing kept from older builds (seedraw/, the
# union of every run's cache). Then gxpcheck.py: every file one of our programs, no other text in it. The runs named are only
# checked: no shader compiled in play that the seed does not hold.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit
cd $K
[ -d seedraw/v ] && [ -d seedraw/f ] || { echo "no seedraw/ (routes.sh with COLD=1 first)" >&2; exit 1; }
mkdir -p seed
rsync -a --delete --exclude '*.part' seedraw/ seed/
python3 -I gxpcheck.py seed || { echo "the seed is not clean" >&2; exit 1; }
R=$K/src/PS2Recomp/ps2xRuntime # (the sources the runs' build was made from; CMakeLists.txt compares them)
echo "$(shasum -a 256 $R/src/lib/native/native_renderer_gl.cpp | cut -d' ' -f1) $(shasum -a 256 $R/platform/vita/raylib/raylib_vita.cpp | cut -d' ' -f1)" > seed/seed.txt
for r in "$@"; do echo "$r: $(grep -a '^\[x1\] shader' runs/$r/err.txt | grep -c 'cache miss') compiled, $(grep -ac 'AFTER the renderer' runs/$r/err.txt) in play"; done
echo "seed: $(find seed -name '*.gxp' | wc -l | tr -d ' ') shaders, $(find seed -name '*.gxp' -exec cat {} + | wc -c | tr -d ' ') bytes"
