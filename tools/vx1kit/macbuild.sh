#!/bin/bash
# macbuild.sh (round VX1; GH1's): the Mac runner of vx1-kit/src, for the reference pictures. -> mac/ps2xRuntime/ps2EntryRunner, macbuild.done
R=/Users/flaviohenrique/Documents/workspace/games/sotc; K=$R/build/agent-scratch/vx1-kit
rm -f $K/macbuild.done; S=$K/src
cmake -S $S/PS2Recomp -B $K/mac -G Ninja -DCMAKE_BUILD_TYPE=Release -DPS2X_BUILD_STUDIO=OFF -DPS2X_BUILD_TEST=OFF -DPS2X_BUILD_ANALYZER=OFF \
  -DPS2X_ENABLE_AGRESSIVE_LOGS=OFF \
  -DFETCHCONTENT_SOURCE_DIR_RAYLIB=$R/../sotc-deps/raylib -DFETCHCONTENT_SOURCE_DIR_IMGUI=$R/build/cmake/_deps/imgui-src \
  -DFETCHCONTENT_SOURCE_DIR_RLIMGUI=$R/build/cmake/_deps/rlimgui-src -DFETCHCONTENT_SOURCE_DIR_SSE2NEON=$R/build/cmake/_deps/sse2neon-src \
  "-DPS2X_RUNNER_DIRS=$R/build/agent-scratch/x1/runner;$R/build/vu1rec;$S/game/overrides" "$@" > $K/mac-configure.log 2>&1 || { echo "configure failed" > $K/macbuild.done; exit 3; }
nice -n 15 bash $R/build/agent-scratch/shared/slot.sh cmake --build $K/mac --target ps2EntryRunner -j 4 -- -k 0 > $K/mac-build.log 2>&1
echo "exit $?" > $K/macbuild.done
