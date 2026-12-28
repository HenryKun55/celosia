#!/bin/bash
# r6.sh <build> (release 0.6.0): r5.sh cut to one update run (0.5.0's settings and pt-BR pack, the offer accepted, this build's pack served), a fresh install in English, the grab
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hy1-kit; F=$K/../f040-kit; H=$K/../hv1-kit
cd $K; B=$1; T=ha; V=$K/$B.vpk; TR=$K/trees/vita3k-celosia-$T; D=$TR/fs/ux0/data/celosia; A=$K/assets-$B; O=$K/r6-$B.verdict; rm -f r6-$B.done $O
LOAD="1800v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
sys() { perl -pi -e "s/^sys-lang: .*/sys-lang: $1/" $TR/config.yml; }
clean() { rm -rf $D/lang $D/lang_offered.txt; }
tell() { { echo "== $(tail -1 $1.out)"; grep -a '^\[splash\]\|^\[l2\]\|^\[settings\]' runs/$1/err.txt | cut -c1-200 | head -24; echo "notes_seen: $(head -1 $D/notes_seen.txt 2>/dev/null)"; for f in $D/lang/*.bin; do [ -f $f ] && echo "lang $(md5 -q $f) $(basename $f)"; done; } >> $O; }
clean; mkdir -p $D/lang; cp $H/assets-f6/lang-pt-BR.bin $D/lang/pt-BR.bin; sys 17
sed -e '/^language_chosen=/d' -e 's/^language=.*/language=1/' settings-user.cfg > settings-over.cfg; echo language_chosen=1 >> settings-over.cfg
python3 $F/server.py $A 18085 ok > server-$B.out 2>&1 & SV=$!
NOTES=0.5.0 SETTINGS=$K/settings-over.cfg FULLIN="$LOAD" SHOTS_FROM=4 SHOTS_EVERY=2 bash route.sh $V over_$B $T 110 "" SOTC_L2_OFFER=x "SOTC_UP1_TEST=langurl=http://127.0.0.1:18085/release"; kill $SV; sys 1; tell over_$B
{ echo "settings diff:"; diff <(sort settings-over.cfg) <(sort runs/over_$B/settings.end.cfg); } >> $O; clean
NOTES=none NOCFG=1 FULLIN="$LOAD" SHOTS_FROM=4 SHOTS_EVERY=2 bash route.sh $V fresh_en_$B $T 90 ""; tell fresh_en_$B; clean
SEENV=0.6.0 bash grab6.sh $B grab_$B $T; cat grab_$B.verdict >> $O
touch r6-$B.done
