# Round L2: the pause map's legend (pieces pause.<x>.<y>: Confirm, Back, Right, Left, Analog, Stick, "Zoom In / Zoom", "Out",
# MAP, Move). The game draws "[Right][Analog][Stick] = [Zoom In / Zoom][Out]" and "[Left][Analog][Stick] = [MAP][Move]",
# Analog and Stick the same pieces in both rows. "-" = the piece left empty.
import os
IDS = ['pause.0.225', 'pause.51.225', 'pause.83.225', 'pause.117.225', 'pause.144.225', 'pause.187.225',
       'pause.0.240', 'pause.91.240', 'pause.116.240', 'pause.147.240']
T = {
 'pt-BR': ['Confirmar', 'Voltar', 'Dir.', 'Esq.', 'Analóg.', '-', 'Zoom +/-', '-', 'Mover', 'mapa'],
 'es': ['Aceptar', 'Atrás', 'Der.', 'Izq.', 'Stick', '-', 'Acercar/Alejar', '-', 'Mover', 'mapa'],
 'fr': ['Valider', 'Retour', 'D.', 'G.', 'Stick', '-', 'Zoom +/-', '-', 'Bouger', 'carte'],
 'de': ['OK', 'Zurück', 'R.', 'L.', 'Stick', '-', 'Zoom +/-', '-', 'Karte', 'bewegen'],
 'it': ['Conferma', 'Torna', 'Dx', 'Sx', 'Levetta', '-', 'Zoom +/-', '-', 'Muovi', 'mappa'],
 'ru': ['Выбор', 'Назад', 'Прав.', 'Лев.', 'стик', '-', 'Масштаб +/-', '-', 'Сдвиг', 'карты'],
 'tr': ['Onayla', 'Geri', 'Sağ', 'Sol', 'Çubuk', '-', 'Yakın/Uzak', '-', 'Harita', 'kaydır'],
 'id': ['Pilih', 'Balik', 'Kanan', 'Kiri', 'Stik', '-', 'Zoom +/-', '-', 'Geser', 'peta'],
 'vi': ['Xác nhận', 'Về', 'Phải', 'Trái', '-', '-', 'Phóng to/thu nhỏ', '-', 'Dời', 'bản đồ'],
 'zh-Hans': ['确定', '返回', '右', '左', '模拟', '摇杆', '放大/缩小', '-', '地图', '移动'],
 'ko': ['결정', '뒤로', '오른쪽', '왼쪽', '아날로그', '스틱', '확대/축소', '-', '지도', '이동'],
 'ja': ['決定', '戻る', '右', '左', 'スティック', '-', '拡大/縮小', '-', 'マップ', '移動'],
 'hi': ['पुष्टि', 'वापस', 'दायाँ', 'बायाँ', 'एनालॉग', 'स्टिक', 'ज़ूम इन/आउट', '-', 'नक्शा', 'चलाएँ'],
 'bn': ['নিশ্চিত', 'ফিরুন', 'ডান', 'বাম', 'অ্যানালগ', 'স্টিক', 'জুম ইন/আউট', '-', 'মানচিত্র', 'সরান'],
 'ur': ['تصدیق', 'واپس', 'دایاں', 'بایاں', 'اینالاگ', 'اسٹک', 'زوم اِن/آؤٹ', '-', 'نقشہ', 'حرکت'],
}
D = 'PS2Recomp/ps2xRuntime/vita/lang'
for code, vals in T.items():
    p = os.path.join(D, code + '.txt')
    lines = open(p, encoding='utf-8').read().split('\n')
    seen = set()
    for i, l in enumerate(lines):
        k = l.split('=', 1)[0].strip()
        if k in IDS and '=' in l:
            lines[i] = '%s = %s' % (k, vals[IDS.index(k)])
            seen.add(k)
    assert seen == set(IDS), (code, set(IDS) - seen)
    open(p, 'w', encoding='utf-8').write('\n'.join(lines))
    print(code)
