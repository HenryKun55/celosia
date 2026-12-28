#!/bin/bash
# settest.sh <vpk name> (round VX1): settings.cfg through a save, an empty file with and without a backup, and a cut-off file, in Vita3K (starts only).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; SH=$W/../shared; cd $W
D=$W/trees/vita3k-celosia-ha/fs/ux0/data/celosia; O=$W/settest; rm -f $W/settest.done; mkdir -p $O; rm -f $D/settings.cfg.bak
export IN=none MCD=$W/Mcd001-hydrus.ps2 T3=ha NOSND=1 MHZ=333; unset SHOTS_EVERY
V=$1
one() { # <run> <settings file> [KEY=VAL]
  local n=$1 s=$2; shift 2
  SETTINGS=$s bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $W/$V.vpk $n 45 SOTC_AUDIO_LOG=0 SOTC_EMULATOR=0 "$@" > $O/$n.out 2>&1
  cp runs/$n/settings.end.cfg $O/$n.cfg; rm -f $O/$n.bak; [ -f $D/settings.cfg.bak ] && cp $D/settings.cfg.bak $O/$n.bak
  echo "== $n: cfg $(wc -c < $O/$n.cfg) bytes, end mark $(grep -c settings_end $O/$n.cfg); backup $(cat $O/$n.bak 2>/dev/null | wc -c) bytes; haze: cfg $(grep '^heat_haze' $O/$n.cfg) bak $(grep '^heat_haze' $O/$n.bak 2>/dev/null)"
  grep -a '^\[settings\]' runs/$n/err.txt
}
: > $O/empty.cfg
one st1 $W/settings-high.cfg PS2X_SETTINGS_PRESS=heat_haze   # a save over an older version's file: end mark, the old one in .bak
one st2 $O/st1.cfg PS2X_SETTINGS_PRESS=heat_haze             # a save over a whole file: .bak is st1's
one st3 $O/empty.cfg PS2X_SETTINGS_PRESS=heat_haze           # 0 bytes: the backup is read, the item steps from its value, the backup stays
head -c 300 $O/st2.cfg > $O/cut.cfg
one st4 $O/cut.cfg                                           # cut off: the backup
rm -f $D/settings.cfg.bak
one st5 $O/empty.cfg                                         # 0 bytes, no backup: the defaults, said in the log
one st6 $O/st1.cfg SOTC_SETTINGS_SAFE=0 PS2X_SETTINGS_PRESS=heat_haze # the off switch: no mark, no backup
rm -f $D/settings.cfg.bak; touch $W/settest.done
