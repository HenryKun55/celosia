#!/bin/bash
# scripttest.sh <out dir> (round L1): three pieces in each hard script through l1_render -> <out>/all.png
S=$1; mkdir -p "$S"; cd "$S" || exit 1
K=${L1KIT:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit}
w() { printf '@code = %s\n@name = %s\n@english = %s\n@script = %s\ncap.op2_01.4 = %s\ncap.alert_common1.1 = %s\ntitle.0.105 = %s\n' "$@" > $1.txt; }
w ar ع Arabic arabic 'هم؟\nأتحمل السيف القديم؟' 'اضغط {tri} للقفز.' 'لعبة جديدة'
w hi ह Hindi devanagari 'हम्म?\nक्या तुम्हारे पास प्राचीन तलवार है?' 'कूदने के लिए {tri} दबाएँ।' 'नया खेल'
w ja j Japanese jp 'む？\nその手にあるは古の剣か？' '{tri}でジャンプ。' 'ニューゲーム'
w ur u Urdu urdu 'ہوں؟\nکیا تمہارے پاس قدیم تلوار ہے؟' 'چھلانگ کے لیے {tri} دبائیں۔' 'نیا کھیل'
w bn b Bengali bengali 'হুম?\nতোমার কাছে প্রাচীন তরবারি?' 'লাফাতে {tri} চাপো।' 'নতুন খেলা'
w ru r Russian latin 'Хм?\nУ тебя Древний меч?' 'Нажмите {tri}, чтобы прыгнуть.' 'Новая игра'
for l in ar hi ja ur bn ru; do
    mkdir -p p_$l
    $K/l1_render $K/regions.txt $K/fonts $l.txt $l.bin p_$l | tail -1
done
for l in ar hi ja ur bn ru; do
    magick p_$l/*.png -background '#303030' -alpha remove -gravity center -extent 520x70 miff:-
done | magick - -append all.png
