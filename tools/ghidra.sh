#!/bin/bash
# Ghidra (headless) over the game: tools/ghidra.sh import   (imports the ELF from ./celosia setup)
#                                    tools/ghidra.sh <Script.java> args...   (tools/ghidra/*.java; output lines only)
# Needs Ghidra with the Emotion Engine extension at $GHIDRA (default ~/tools/ghidra_12.1.3_PUBLIC).
set -euo pipefail

ROOT=$(cd "$(dirname "$0")/.." && pwd)
BUILD=${CELOSIA_BUILD:-$ROOT/build}
PROJ=$BUILD/ghidra
GHIDRA=${GHIDRA:-$HOME/tools/ghidra_12.1.3_PUBLIC}
HEADLESS=$GHIDRA/support/analyzeHeadless
if [ "$#" -eq 0 ]; then
    printf 'Usage: %s import | <Script.java> [args...]\n' "$0" >&2
    exit 2
fi
if [ ! -x "$HEADLESS" ]; then
    printf 'Ghidra launcher not found or not executable: %s. Set GHIDRA to its installation directory.\n' "$HEADLESS" >&2
    exit 1
fi

if [ "$1" = import ]; then
    input=$BUILD/recomp/game
    if [[ -z ${CELOSIA_BUILD:-} && ! -f "$input/SOTC.elf" && -f "$ROOT/recomp/game/SOTC.elf" ]]; then
        input=$ROOT/recomp/game
    fi
    for file in SOTC.elf functions.csv symbols.txt; do
        if [ ! -f "$input/$file" ]; then
            printf 'Missing Ghidra input: %s. Run ./celosia setup for this build.\n' "$input/$file" >&2
            exit 1
        fi
    done
    mkdir -p "$PROJ"
    "$HEADLESS" "$PROJ" sotc -import "$input/SOTC.elf" -overwrite \
        -processor r5900:LE:32:default -scriptPath "$ROOT/tools/ghidra" \
        -postScript ApplyRecompNames.java "$input/functions.csv" "$input/symbols.txt" 2>&1 \
        | awk '/ERROR|WARN|Exception|named|Import succeeded/'
    exit
fi

script=$1
shift
"$HEADLESS" "$PROJ" sotc -process SOTC.elf -noanalysis \
    -scriptPath "$ROOT/tools/ghidra" -postScript "$script" "$@" 2>&1 \
    | sed -En '/ERROR|Exception/ { p; d; }; /> / {
        /^INFO  HEADLESS|Loading|Searching|Class search|Initializing|Random|Trust|extension points|Opening|REPORT|Using log|execution starts/d
        s/^INFO  [A-Za-z]*\.java> //; s/ \(GhidraScript\)$//; p;
    }'
