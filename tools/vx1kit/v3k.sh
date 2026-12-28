#!/bin/bash
# v3k.sh <vpk|-> <name> <secs> [KEY=VAL ...]: Z3a's own Vita3K (z3a/vita3k-z3a, portable -> ../vita3k-celosia-m7 or $T3),
# muted, MHZ (222) CORES=3, memcard COPY ($MCD), input script $IN, window shots every SHOTS_EVERY s,
# KEEPCARD=1: the card copy (and LD2's side file) kept in runs/<name>; SIDE=<file>: a side file put beside the card copy;
# boot check (no [frame]/[stats]/[input] in BOOT_S s: retried, 3 tries).
cd /Users/flaviohenrique/Documents/workspace/games/sotc
VPK=$1; N=$2; T=$3; shift 3
if [ "$VPK" != - ]; then case "$VPK" in /*) ;; *) VPK=$PWD/$VPK;; esac; [ -f "$VPK" ] || { echo "v3k.sh: no VPK $VPK" >&2; exit 2; }; fi
R=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit
case "${T3:-ha}" in h*) ;; *) echo "v3k.sh: T3 must name a mg4 tree" >&2; exit 2;; esac # (M6: only this round's Vita3K trees)
T3=${T3:-ha}; V3=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/trees/vita3k-celosia-$T3; D=$V3/fs/ux0/data/celosia
S=$R/runs/$N
BIN=$R/vita3k-$T3/Vita3K.app/Contents/MacOS/Vita3K
[ -n "$MCD" ] || { echo "v3k.sh: MCD (a memcard copy) is required" >&2; exit 2; }
[ -n "$(pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/trees/vita3k-celosia-$T3/config.yml -r CELO00001")" ] && { echo "v3k.sh: $T3 Vita3K already running" >&2; exit 3; }
[ "$(readlink $R/vita3k-$T3/portable)" = "$V3" ] || { echo "portable link does not point to $V3" >&2; exit 1; }
if [ "$VPK" != - ]; then rm -rf "$V3/fs/ux0/app/CELO00001" && mkdir -p "$V3/fs/ux0/app/CELO00001" && unzip -q -o "$VPK" -d "$V3/fs/ux0/app/CELO00001"; fi
# (M5: only the Vita3K of THIS tree, by PID: the exact config path of vita3k-celosia-$T3; never a broad pattern)
mypids() { pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/trees/vita3k-celosia-$T3/config.yml -r CELO00001"; }
killv3k() { local p; p=$(mypids); [ -n "$p" ] && kill $p 2>/dev/null; sleep 2; p=$(mypids); [ -n "$p" ] && kill -9 $p 2>/dev/null; true; }
cleanup() { killv3k; rm -f $D/env.txt; cp $R/settings-$T3.cfg.orig $D/settings.cfg; }
trap 'cleanup; exit 1' INT TERM HUP
for try in 1 2 3; do
  rm -rf $S; mkdir -p $S
  rm -f "$D/memcards/Mcd001.ps2.save"
  rm -rf "$V3/fs/ux0/data/celosia_update" # (UP1's updater folder: each run starts without one, its log is kept below)
  cp "$MCD" "$D/memcards/Mcd001.ps2"; [ -n "$SIDE" ] && cp "$SIDE" "$D/memcards/Mcd001.ps2.save"
  rm -f $D/nb_stop.txt $D/flight.txt $D/flight.1.txt $D/flight.2.txt $D/crash.txt $D/oom.txt $D/hang.txt $V3/fs/ur0/data/celosia_hang.txt # (CR3: each run's own flight recorder files)
  rm -f $D/settings.cfg.new # (M8: the save writes settings.cfg.new and renames it)
  cp ${SETTINGS:-$R/settings-$T3.cfg.orig} $D/settings.cfg; [ "$NOCFG" = 1 ] && rm -f $D/settings.cfg
  { [ -n "$NOSND" ] && echo PS2X_NO_SPU2_AUDIO=1; echo PS2X_INPUT_CLOCK=frames; [ "$IN" != none ] && echo "PS2X_INPUT_SCRIPT=$IN"; for kv in "$@"; do echo "$kv"; done; } > $D/env.txt
  cp $D/env.txt $S/env.txt
  SH=""; [ -n "$SHOTS_EVERY" ] && SH=$S
  SDL_AUDIODRIVER=dummy CELOSIA_VITA3K=$V3 NOINSTALL=1 VITA3K=$BIN MHZ=${MHZ:-222} CORES=3 SHOTS=$SH SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-5} /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/vita3k.sh $T >/dev/null 2>&1 &
  W=$!; ok=0
  for ((i = 0; i < ${BOOT_S:-150}; i++)); do sleep 1; grep -aqE "^\[(frame|stats|input)\]" $D/err.txt 2>/dev/null && { ok=1; break; }; done
  if [ $ok = 0 ]; then echo "$N: try $try did not boot, killed" >&2; kill $W 2>/dev/null; killv3k; wait $W 2>/dev/null; continue; fi
  ( while kill -0 $W 2>/dev/null; do uptime >> $S/load.txt; sleep 10; done ) &
  wait $W; break
done
cp $D/settings.cfg $S/settings.end.cfg 2>/dev/null # (M7: the tree's settings.cfg as the run left it, before the restore; the A/B save check)
[ -f $D/settings.cfg.new ] && mv $D/settings.cfg.new $S/settings.new.left # (M8: a .new left behind = a save that did not finish)
rm -f $D/env.txt
cp ${SETTINGS:-$R/settings-$T3.cfg.orig} $D/settings.cfg
cp $D/err.txt $S/err.txt 2>/dev/null
for f in flight.txt flight.1.txt flight.2.txt crash.txt oom.txt hang.txt nb_stop.txt; do cp $D/$f $S/$f 2>/dev/null; done # (CR3)
cp -R "$V3/fs/ux0/data/celosia_update" $S/update 2>/dev/null
[ -n "$KEEPCARD" ] && { cp "$D/memcards/Mcd001.ps2" $S/card.ps2; cp "$D/memcards/Mcd001.ps2.save" $S/card.side 2>/dev/null; } # (LD2's card test: the tree's copy, never memcards/Mcd001.ps2 of the user)
cp $V3/vita3k.log $S/vita3k.log 2>/dev/null; cp $V3/vita3k-stdout.txt $S/vita3k-stdout.txt 2>/dev/null
[ -n "$(mypids)" ] && killv3k
[ $ok = 1 ] && echo "$N: booted (try $try)" || echo "$N: FAILED to boot"
