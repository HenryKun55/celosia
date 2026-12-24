#!/bin/bash
# Runs the Vita build in a Vita3K of its own: config.yml and Vita FS under
# $CELOSIA_VITA3K (default ../vita3k-celosia), apart from other ports.
#
# Usage: tools/vita3k.sh [seconds]
#   no argument: install build/vita/.../ps2EntryRunner.vpk and play
#   seconds:     run that long in the background, then stop (logs stay)
# Env: MHZ / CORES (the Vita's clock: MHZ=444 CORES=3), PROF=<file> (profile),
#      NOINSTALL=1 (keep the installed app),
#      SHOTS=<dir> SHOTS_FROM=<s> SHOTS_EVERY=<s> (timed runs: the Vita3K
#      window saved every SHOTS_EVERY s from SHOTS_FROM s on, screencapture
#      of this run's window only, tools/winid.swift),
#      PROF_SNAPS="<s> <s> ..." (with PROF: the profile copied to <file>.<s> at
#      those seconds; the difference of two is that time window's profile;
#      the log then as <file>.<s>.err).
#      SEED=1: after the run, the shaders vitaGL compiled and cached
#      (fs/ux0/data/shader_cache/CELO00001/v2) copied to build/vita-shader-seed,
#      which the next ./celosia vita packs into the VPK (the console's first
#      boot then compiles none; Vita3K runs the real libshacccg).
#      For timing close to the real console use MHZ=240 CORES=3 (calibrated
#      2026-10-22 on the attract demo against a console run of the same VPK:
#      execScript and the frame within 1%; see docs/decomp.md, "Vita3K
#      calibration"). Memory-bound code still runs faster there than on the
#      console, compute-bound code slower.
# Logs: $CELOSIA_VITA3K/fs/ux0/data/celosia/{log,err}.txt
cd /Users/flaviohenrique/Documents/workspace/games/sotc   # (M8 kit copy of tools/vita3k.sh: the main checkout for disc/ and tools/winid.swift)
V3="${CELOSIA_VITA3K:-$(cd .. && pwd)/vita3k-celosia}"
FS="$V3/fs"
VITA3K="${VITA3K:-$HOME/Documents/workspace/games/Vita3K/build/macos-ninja/bin/Release/Vita3K.app/Contents/MacOS/Vita3K}"
if [ ! -f "$V3/config.yml" ] || [ ! -d "$FS/vs0" ]; then
    echo "no Vita3K tree at $V3 (config.yml + fs/ with firmware)" >&2
    exit 1
fi
VPK=build/vita/ps2xRuntime/ps2EntryRunner.vpk
if [ -z "$NOINSTALL" ]; then
    [ -f "$VPK" ] || { echo "no $VPK (./celosia vita)" >&2; exit 1; }
    rm -rf "$FS/ux0/app/CELO00001" && mkdir -p "$FS/ux0/app/CELO00001"
    unzip -q -o "$VPK" -d "$FS/ux0/app/CELO00001"
fi
mkdir -p "$FS/ux0/data/celosia"
[ -e "$FS/ux0/data/celosia/disc" ] || ln -s "$(pwd)/disc" "$FS/ux0/data/celosia/disc"
rm -f "$FS/ux0/data/celosia/log.txt" "$FS/ux0/data/celosia/err.txt"
run() {
    VITA3K_PROFILE="${PROF:-}" VITA3K_CPU_MHZ="${MHZ:-}" VITA3K_CORES="${CORES:-}" VITA3K_PREF_PATH="$FS/" \
        "$VITA3K" -c "$V3/config.yml" -r CELO00001
}
if [ -z "$1" ]; then
    run
else
    run > "$V3/vita3k-stdout.txt" 2>&1 &
    if [ -n "$SHOTS" ] || [ -n "$PROF_SNAPS" ]; then
        [ -n "$SHOTS" ] && mkdir -p "$SHOTS" && swiftc -O tools/winid.swift -o "$SHOTS/.winid" 2>/dev/null
        # (NB14: the loop ends by the wall clock, not by its count: a slow screencapture / winid under host load cannot stretch the run)
        T0=$(date +%s); lt=0
        while :; do
            sleep 1
            t=$(( $(date +%s) - T0 )); [ $t -gt $1 ] && break; [ $t -le $lt ] && continue; lt=$t
            # (and the log so far as <file>.<s>.err: the game frame there, for per-frame counts)
            # The profiler rewrites the file as it goes: copy until two copies agree (round 39: a copy caught mid-write
            # had half the lines).
            for s in $PROF_SNAPS; do [ "$t" -eq "$s" ] && [ -f "$PROF" ] && {
                for _ in 1 2 3 4 5 6 7 8 9 10; do cp "$PROF" "$PROF.$t.a"; sleep 0.3; cp "$PROF" "$PROF.$t"; cmp -s "$PROF.$t" "$PROF.$t.a" && [ -s "$PROF.$t" ] && break; done
                rm -f "$PROF.$t.a"; cp "$FS/ux0/data/celosia/err.txt" "$PROF.$t.err" 2>/dev/null; }; done
            if [ -n "$SHOTS" ] && [ "$t" -ge "${ns:=${SHOTS_FROM:-0}}" ]; then
                ns=$(( ns + ${SHOTS_EVERY:-10} )); while [ $ns -le $t ]; do ns=$(( ns + ${SHOTS_EVERY:-10} )); done
                pid=$(pgrep -f "^[^ ]*/Vita3K -c $V3/config.yml -r CELO00001" | head -1)
                w=$([ -n "$pid" ] && "$SHOTS/.winid" "$pid")
                [ -f "$SHOTS/windows.txt" ] || "$SHOTS/.winid" "$pid" list > "$SHOTS/windows.txt"
                [ -n "$w" ] && [ "$w" != 0 ] && screencapture -x -o -l"$w" "$SHOTS/t$(printf %04d "$t").png"
            fi
            # (round SP3: BURST="<s> <s> ..." - at each of those seconds BURST_N (12) window shots back to back, b<s>_<i>.png, as close
            # to consecutive frames as screencapture goes (~0.1-0.2 s each): flicker shows only across frames)
            for s in $BURST; do [ -n "$SHOTS" ] && [ "$t" -eq "$s" ] && {
                pid=$(pgrep -f "^[^ ]*/Vita3K -c $V3/config.yml -r CELO00001" | head -1)
                w=$([ -n "$pid" ] && "$SHOTS/.winid" "$pid")
                [ -n "$w" ] && [ "$w" != 0 ] && for i in $(seq -w 1 ${BURST_N:-12}); do screencapture -x -o -l"$w" "$SHOTS/b$(printf %04d "$s")_$i.png"; done; }; done
        done
    else
        sleep "$1"
    fi
    # (M8: by PID, only this tree's Vita3K binary, anchored: never pkill by pattern)
    mine() { pgrep -f "^[^ ]*/Vita3K -c $V3/config.yml -r CELO00001"; }
    p=$(mine); [ -n "$p" ] && kill $p 2>/dev/null
    for _ in 1 2 3 4 5; do [ -n "$(mine)" ] || break; sleep 1; done
    p=$(mine); [ -n "$p" ] && kill -9 $p 2>/dev/null # it can ignore SIGTERM
    echo "logs: $FS/ux0/data/celosia/err.txt"
fi
if [ -n "$SEED" ] && [ -d "$FS/ux0/data/shader_cache/CELO00001/v2" ]; then
    rm -rf build/vita-shader-seed && mkdir -p build/vita-shader-seed
    cp -R "$FS/ux0/data/shader_cache/CELO00001/v2/." build/vita-shader-seed/
    find build/vita-shader-seed -name '*.part' -delete
    echo "shader seed: $(find build/vita-shader-seed -name '*.gxp' | wc -l | tr -d ' ') shaders in build/vita-shader-seed"
fi
