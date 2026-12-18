#!/bin/bash
# macbuild.sh: (round ZL11) the Mac recorder runner from rsrc/ (tools/zl11/mkrec.py's snapshot), build dir mac/, -j6
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl11-kit; R=/Users/flaviohenrique/Documents/workspace/games/sotc
cmake -S $K/rsrc/PS2Recomp -B $K/mac -G Ninja -DCMAKE_BUILD_TYPE=Release -DPS2X_BUILD_RECOMP=OFF -DPS2X_BUILD_STUDIO=OFF -DPS2X_BUILD_TEST=OFF -DPS2X_BUILD_ANALYZER=OFF -DPS2X_ENABLE_DEBUG_UI=ON -DPS2X_ENABLE_FFMPEG=ON -DPS2X_ENABLE_RUNNER_PCH=OFF "-DPS2X_RUNNER_UNITY_SKIP=decomp_gaze.cpp;decomp_math.cpp;decomp_hot46h.cpp;t2_core.cpp;sotc_native.cpp;zl11_rec.cpp" "-DPS2X_RUNNER_DIRS=$R/build/agent-scratch/x1/runner;$R/build/vu1rec;$K/rsrc/game/overrides" > $K/mac-configure.log 2>&1 || exit 3
nice -n 20 cmake --build $K/mac --target ps2EntryRunner -j 6 -- -k 0 > $K/mac-build.log 2>&1; r=$?; echo "exit $r" >> $K/mac-build.log; echo $r > $K/macbuild.done
