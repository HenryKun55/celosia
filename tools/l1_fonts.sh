#!/bin/bash
# l1_fonts.sh [dir] (round L1): downloads the Noto fonts tools/l1_render.swift draws the translations with (SIL Open Font
# License 1.1, notofonts on GitHub) into dir (default build/lang-fonts). They are only needed to rebuild lang/*.bin: the VPK
# carries the rendered text, not the fonts (their license is shipped: lang/OFL.txt).
set -e
D=${1:-$(cd "$(dirname "$0")/.." && pwd)/build/lang-fonts}
mkdir -p "$D"
N=https://raw.githubusercontent.com/notofonts/notofonts.github.io/main/fonts
C=https://raw.githubusercontent.com/notofonts/noto-cjk/main/Sans/SubsetOTF
get() { [ -s "$D/$2" ] || curl -fsSL -o "$D/$2" "$1"; echo "$2 $(wc -c < "$D/$2" | tr -d ' ')"; }
for f in NotoSans-Regular NotoSans-Italic NotoSans-SemiBold NotoSans-SemiBoldItalic NotoSans-Light NotoSans-LightItalic NotoSans-Bold; do get $N/NotoSans/hinted/ttf/$f.ttf $f.ttf; done
get $N/NotoSansDevanagari/hinted/ttf/NotoSansDevanagari-Regular.ttf NotoSansDevanagari-Regular.ttf
get $N/NotoSansDevanagari/hinted/ttf/NotoSansDevanagari-SemiBold.ttf NotoSansDevanagari-SemiBold.ttf
get $N/NotoSansBengali/hinted/ttf/NotoSansBengali-Regular.ttf NotoSansBengali-Regular.ttf
get $N/NotoSansBengali/hinted/ttf/NotoSansBengali-SemiBold.ttf NotoSansBengali-SemiBold.ttf
get $N/NotoNaskhArabic/hinted/ttf/NotoNaskhArabic-Regular.ttf NotoNaskhArabic-Regular.ttf
get $N/NotoNaskhArabic/hinted/ttf/NotoNaskhArabic-SemiBold.ttf NotoNaskhArabic-SemiBold.ttf
get $N/NotoNastaliqUrdu/hinted/ttf/NotoNastaliqUrdu-Regular.ttf NotoNastaliqUrdu-Regular.ttf
for l in SC JP KR; do
  get $C/$l/NotoSans$l-Regular.otf NotoSans$l-Regular.otf
  get $C/$l/NotoSans$l-Medium.otf NotoSans$l-Medium.otf
done
get https://raw.githubusercontent.com/notofonts/latin-greek-cyrillic/main/OFL.txt OFL.txt
# Round M2: the options pages' font (Source Sans 3, SIL OFL 1.1, adobe-fonts): the game's own menu letters are a Myriad-like
# humanist sans (tools/m2kit/fonttex.sh compares them).
get https://raw.githubusercontent.com/adobe-fonts/source-sans/release/TTF/SourceSans3-Regular.ttf SourceSans3-Regular.ttf
# Round M3: the menu atlases' translated words in the game's lettering (tools/l1_render.swift menuStyle) take more weights.
for w in Light Medium Semibold; do
  get https://raw.githubusercontent.com/adobe-fonts/source-sans/release/TTF/SourceSans3-$w.ttf SourceSans3-$w.ttf
done
# (and the other scripts' Noto faces in the weights the atlases map to: Light, Regular, Medium, SemiBold / Bold)
for l in SC JP KR; do for w in Light; do get $C/$l/NotoSans$l-$w.otf NotoSans$l-$w.otf; done; done
for s in Devanagari Bengali; do for w in Light Medium; do get $N/NotoSans$s/hinted/ttf/NotoSans$s-$w.ttf NotoSans$s-$w.ttf; done; done
get $N/NotoNaskhArabic/hinted/ttf/NotoNaskhArabic-Medium.ttf NotoNaskhArabic-Medium.ttf
get $N/NotoNastaliqUrdu/hinted/ttf/NotoNastaliqUrdu-Bold.ttf NotoNastaliqUrdu-Bold.ttf # (Nastaliq: Regular and Bold only)
get https://raw.githubusercontent.com/adobe-fonts/source-sans/release/LICENSE.md OFL-SourceSans3.txt
