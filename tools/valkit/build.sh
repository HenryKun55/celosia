#!/bin/bash
# usage: [SRCN=src|srcb] [BD=<build dir name>] [PGO=gen|off|<profile .tar.xz>] build.sh pN : configure (once) and build $SRCN/ for the Vita (-j6, nice 20);
# pN.vpk / pN.elf here. SRCN: src = the m7 worktree snapshot (sync.sh), srcb = the base 69455557 (git archive, mksrcb.sh).
# PGO=gen: the instrumented training build (never packaged); off: no profile; empty: $SRCN/game/pgo/vita-pgo.tar.xz; else that file.
R=/Users/flaviohenrique/Documents/workspace/games/sotc
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
SRCN=${SRCN:-src}; SRC=$W/$SRCN
case "$PGO" in
  gen) CM="-DPS2X_VITA_PGO=gen";;
  off) CM="-DPS2X_VITA_PGO=OFF";;
  "") CM="-DPS2X_VITA_PGO=$SRC/game/pgo/vita-pgo.tar.xz"; [ -f $SRC/game/pgo/vita-pgo.tar.xz ] || { echo "no profile in $SRCN/game/pgo"; exit 1; };;
  *) CM="-DPS2X_VITA_PGO=$PGO"; [ -f "$PGO" ] || { echo "no profile $PGO"; exit 1; };;
esac
VB=$W/${BD:-vita}
XCM="-DPS2X_VITA_LINK_MAP=ON $XCM" # (SZ1: the link map; XCM: extra cmake options of a build)
J=$(( ${J:-4} > 4 ? 4 : ${J:-4} ))  # (ROUND_RULES 12:55: -j6 allowed)
RD="${RUNNER:-$R/build/agent-scratch/x1/runner};$R/build/vu1rec;$SRC/game/overrides"
vita() {
  export VITASDK=$HOME/vitasdk
  [ -f $VB/build.ninja ] || cmake -S $SRC/PS2Recomp -B $VB -G Ninja -DCMAKE_TOOLCHAIN_FILE=$HOME/vitasdk/share/vita.toolchain.cmake -DCMAKE_BUILD_TYPE=Release -DPS2X_BUILD_RECOMP=OFF -DPS2X_BUILD_STUDIO=OFF -DPS2X_BUILD_TEST=OFF -DPS2X_BUILD_ANALYZER=OFF -DPS2X_ENABLE_AGRESSIVE_LOGS=OFF -DPS2X_ENABLE_FFMPEG=OFF -DPS2X_ENABLE_DEBUG_UI=OFF -DPS2X_ENABLE_RUNNER_PCH=OFF "-DPS2X_RUNNER_DIRS=$RD" "-DPS2X_VITA_APP_NAME=Shadow of the Colossus" -DPS2X_VITA_TITLEID=CELO00001 -DPS2X_DEFAULT_BOOT_ELF=ux0:data/celosia/disc/SCUS_974.72 -DPS2X_VITA_VITAGL_DIR=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26/vitagl $CM $XCM > $W/vita-configure-$1.log 2>&1
  VITASDK=$HOME/vitasdk cmake "-DPS2X_RUNNER_DIRS=$RD" "-DPS2X_VITA_VITAGL_DIR=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26/vitagl" $CM $XCM $VB > $W/vita-reconf-$1.log 2>&1
  nice -n 20 cmake --build $VB --target ps2EntryRunner.vpk-vpk -j $J -- -k 0 > $W/vita-build$1.log 2>&1; r=$?; echo "vita exit $r"; return $r
}
vita $1 && cp $VB/ps2xRuntime/ps2EntryRunner.vpk $W/$1.vpk && cp $VB/ps2xRuntime/ps2EntryRunner $W/$1.elf 2>/dev/null; cp $VB/ps2xRuntime/ps2EntryRunner.map $W/$1.map 2>/dev/null; cp $VB/ps2xRuntime/eboot.bin $W/$1.eboot 2>/dev/null; ls -la $W/$1.vpk
