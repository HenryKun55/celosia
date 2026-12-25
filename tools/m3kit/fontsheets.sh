#!/bin/bash
# fontsheets.sh [code ...] (round M3: the L1 menu pieces in the game's lettering): the sheets of docs/m3.md. For each code (default
# all 16 translations): L1's lettering (M3_L1_OFF=1) and M3's .bin (tools/m3kit/fontl1.sh), then
#   sheets/font_l1_side_<code>.png       about 18 pieces of every atlas: the English original, L1's and M3's (3x point + 2x bilinear)
#   sheets/font_l1_<texture>_<code>.png  every piece of that atlas: the English original, L1's and M3's
#   sheets/font_l1_tex_<code>.png        the atlases whole as the port draws them: English | L1 | M3 (2x point)
#   sheets/font_l1_side.png              (pt-BR) a dozen pieces, and the English drawn as a language (M3 en)
# TEXSHEETS=0: no whole-atlas sheets (the slow part).
WT=$(cd "$(dirname "$0")/../.." && pwd)
F=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit/font
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit/sheets
N=/Users/flaviohenrique/Documents/workspace/games/sotc/disc/NICO.DAT
codes=("$@"); [ ${#codes[@]} -gt 0 ] || codes=(pt-BR es fr de it tr id vi ru ja zh-Hans ko hi bn ar ur)
mkdir -p $S $F/pv
bash $WT/tools/m3kit/fontl1.sh l1 "${codes[@]}" M3_L1_OFF=1 > $F/sheets-l1.txt 2>&1
bash $WT/tools/m3kit/fontl1.sh m3 "${codes[@]}" > $F/sheets-m3.txt 2>&1
for c in "${codes[@]}"; do n=$(grep "^$c: cramped" $F/sheets-m3.txt | tr ',' '\n' | grep -c '%'); echo "$c cramped $n: $(grep "^$c: cramped" $F/sheets-m3.txt | cut -c1-300)"; done
SIDE=option.0.0,option.50.0,option.39.15,option.0.75,pause.0.0,pause.0.15,pause.191.0,save.0.0,save.23.15,save.1.13,title.0.0,title.120.45,area.0.0,area.0.15,ta.0.0,gameover.0.0,end.0.0,pad.34.0
TEX="option_font2_e pause_font3_e save_font2_us load_title_font2_us save_point_font3_us time_attack_font_us game_over_layout_e"
for c in "${codes[@]}"; do
    python3 -I $WT/tools/m3kit/fontl1.py side $N $S/font_l1_side_$c.png $SIDE "L1 $c=$F/bins/$c.l1.bin" "M3 $c=$F/bins/$c.m3.bin" > /dev/null
    for t in $TEX; do
        python3 -I $WT/tools/m3kit/fontl1.py side $N $S/font_l1_${t}_$c.png "^$t\$" "L1 $c=$F/bins/$c.l1.bin" "M3 $c=$F/bins/$c.m3.bin" > /dev/null
    done
    [ "$TEXSHEETS" = 0 ] && continue
    for k in l1 m3; do python3 -I $WT/tools/l1_lang.py preview $N $F/bins/$c.$k.bin $F/pv/$k "option_font2|pause_font3|save_font2|load_title" > /dev/null; done
    rows=""
    for t in option_font2_e pause_font3_e save_font2_us load_title_font2_us; do
        o=$F/pv/en/en_$t.png
        [ -f $o ] || python3 -I $WT/tools/l1_lang.py preview $N $F/bins/en.bin $F/pv/en "$t" > /dev/null
        magick $o $F/pv/l1/${c}_$t.png $F/pv/m3/${c}_$t.png +append -crop 768x180+0+0 +repage -filter point -resize 200% $F/pv/row_$t.png
        rows="$rows $F/pv/row_$t.png"
    done
    magick $rows -append $S/font_l1_tex_$c.png
done
python3 -I $WT/tools/m3kit/fontl1.py side $N $S/font_l1_side.png \
    option.0.0,option.50.0,option.39.15,option.0.75,option.0.105,pause.0.0,pause.0.15,pause.0.30,save.0.0,save.23.15,title.0.0,area.0.0,ta.0.0,gameover.0.0 \
    "L1 pt-BR=$F/bins/pt-BR.l1.bin" "M3 pt-BR=$F/bins/pt-BR.m3.bin" "M3 en (check)=$F/bins/enR.m3.bin" > /dev/null
ls $S/font_l1_* | wc -l
