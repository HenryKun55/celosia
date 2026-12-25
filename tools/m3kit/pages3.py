#!/usr/bin/env python3
# Round M3 (docs/m3.md): writes the new options pages' texts ("page: <English> = <text>") into every
# PS2Recomp/ps2xRuntime/vita/lang/<code>.txt, between the markers below (a second run replaces the block), after round
# M2's block (tools/m2kit/pages.py). The English keys are the strings options_pages.cpp draws for round M3's rows. The
# game's actions are named as the game's own Button Configuration names them in each language (its option.* lines).
# Usage: python3 tools/m3kit/pages3.py [<worktree>]
import os, sys

ROOT = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..")
LANG = os.path.join(ROOT, "PS2Recomp/ps2xRuntime/vita/lang")
BEGIN = "# ---- Options pages, round M3 (page: <English> = <text>; docs/m3.md) ----"
END = "# ---- end of the options pages, round M3 ----"

KEYS = """Control mapping
Classic
Gyro aim
While aiming
Gyro sensitivity
Invert gyro horizontal
Invert gyro vertical
Recentre on aim start
Gyro noise floor
Button layout
Default
Southpaw
Touch
Front screen corners as buttons
Jump
Action
Horse control
Attack
Grab
View colossus
Next weapon
Previous weapon
Zoom
Look
Map / pause
Press a button
Pause when the Vita suspends
Skip intro
Field of view
Restart now
Later
Some options apply when the game restarts
Restart the game to apply""".split("\n")

EN = {}

T = {}
T["pt-BR"] = """Mapeamento de controles
Clássica
Mira por giroscópio
Ao mirar
Sensibilidade do giroscópio
Inverter giroscópio na horizontal
Inverter giroscópio na vertical
Recentralizar ao começar a mirar
Limite de ruído do giroscópio
Layout dos botões
Padrão
Canhoto
Toque
Cantos da tela frontal como botões
Pular
Ação
Controle do cavalo
Atacar
Agarrar
Ver colosso
Próxima arma
Arma anterior
Zoom
Olhar
Mapa / pausa
Aperte um botão
Pausar quando o Vita suspender
Pular introdução
Campo de visão
Reiniciar agora
Depois
Algumas opções valem quando o jogo reiniciar
Reinicie o jogo para aplicar"""

T["es"] = """Asignación de controles
Clásica
Apuntado con giroscopio
Al apuntar
Sensibilidad del giroscopio
Invertir giroscopio horizontal
Invertir giroscopio vertical
Recentrar al empezar a apuntar
Umbral de ruido del giroscopio
Disposición de botones
Predeterminada
Zurdo
Táctil
Esquinas de la pantalla como botones
Saltar
Acción
Control del caballo
Atacar
Agarrar
Mirar al coloso
Arma siguiente
Arma anterior
Zoom
Mirar
Mapa / pausa
Pulsa un botón
Pausar cuando la Vita se suspenda
Saltar introducción
Campo de visión
Reiniciar ahora
Más tarde
Algunas opciones se aplican al reiniciar el juego
Reinicia el juego para aplicar"""

T["fr"] = """Assignation des commandes
Classique
Visée gyroscopique
En visant
Sensibilité du gyroscope
Inverser le gyroscope (horizontal)
Inverser le gyroscope (vertical)
Recentrer au début de la visée
Seuil de bruit du gyroscope
Disposition des touches
Par défaut
Gaucher
Tactile
Coins de l'écran comme touches
Sauter
Action
Contrôle du cheval
Attaquer
Agripper
Regarder le colosse
Arme suivante
Arme précédente
Zoom
Regarder
Carte / pause
Appuyez sur une touche
Pause quand la Vita se met en veille
Passer l'introduction
Champ de vision
Redémarrer maintenant
Plus tard
Certaines options s'appliquent au redémarrage du jeu
Redémarrez le jeu pour appliquer"""

T["de"] = """Tastenbelegung
Klassisch
Gyro-Zielen
Beim Zielen
Gyro-Empfindlichkeit
Gyro horizontal umkehren
Gyro vertikal umkehren
Beim Zielbeginn zentrieren
Gyro-Rauschschwelle
Tastenlayout
Standard
Linkshänder
Touch
Bildschirmecken als Tasten
Springen
Aktion
Pferdesteuerung
Angriff
Greifen
Koloss ansehen
Nächste Waffe
Vorherige Waffe
Zoom
Umsehen
Karte / Pause
Drücke eine Taste
Pause, wenn die Vita in den Ruhemodus geht
Intro überspringen
Sichtfeld
Jetzt neu starten
Später
Einige Optionen gelten erst nach einem Neustart
Spiel neu starten, um sie anzuwenden"""

T["it"] = """Assegnazione comandi
Classica
Mira con giroscopio
Mentre miri
Sensibilità del giroscopio
Inverti giroscopio orizzontale
Inverti giroscopio verticale
Ricentra a inizio mira
Soglia di rumore del giroscopio
Disposizione tasti
Predefinita
Mancino
Touch
Angoli dello schermo come tasti
Salto
Azione
Controllo del cavallo
Attacco
Presa
Guarda il colosso
Arma successiva
Arma precedente
Zoom
Guarda
Mappa / pausa
Premi un tasto
Pausa quando la Vita va in sospensione
Salta l'introduzione
Campo visivo
Riavvia ora
Più tardi
Alcune opzioni si applicano al riavvio del gioco
Riavvia il gioco per applicare"""

T["ru"] = """Назначение кнопок
Классическая
Прицел гироскопом
При прицеливании
Чувствительность гироскопа
Инвертировать гироскоп по горизонтали
Инвертировать гироскоп по вертикали
Центрировать в начале прицеливания
Порог шума гироскопа
Раскладка кнопок
По умолчанию
Для левши
Сенсор
Углы экрана как кнопки
Прыжок
Действие
Управление конём
Атака
Захват
Обзор колосса
Следующее оружие
Предыдущее оружие
Приближение
Обзор
Карта / пауза
Нажмите кнопку
Пауза при переходе Vita в режим ожидания
Пропустить заставку
Поле зрения
Перезапустить сейчас
Позже
Некоторые настройки применятся после перезапуска игры
Перезапустите игру, чтобы применить"""

T["tr"] = """Tuş atama
Klasik
Jiroskopla nişan
Nişan alırken
Jiroskop hassasiyeti
Jiroskobu yatayda ters çevir
Jiroskobu dikeyde ters çevir
Nişan başında ortala
Jiroskop gürültü eşiği
Tuş düzeni
Varsayılan
Solak
Dokunmatik
Ekran köşeleri tuş olarak
Zıpla
Eylem
At kontrolü
Saldırı
Tutun
Kolosa bak
Sonraki silah
Önceki silah
Yakınlaştır
Bak
Harita / duraklat
Bir tuşa bas
Vita uyku moduna geçince duraklat
Girişi atla
Görüş alanı
Şimdi yeniden başlat
Sonra
Bazı seçenekler oyun yeniden başlayınca uygulanır
Uygulamak için oyunu yeniden başlatın"""

T["id"] = """Pemetaan kontrol
Klasik
Bidik dengan giroskop
Saat membidik
Sensitivitas giroskop
Balik giroskop horizontal
Balik giroskop vertikal
Tengahkan saat mulai membidik
Ambang derau giroskop
Tata letak tombol
Bawaan
Kidal
Sentuh
Sudut layar sebagai tombol
Lompat
Aksi
Kontrol kuda
Serang
Pegang
Lihat kolosus
Senjata berikutnya
Senjata sebelumnya
Zoom
Lihat
Peta / jeda
Tekan sebuah tombol
Jeda saat Vita masuk mode tidur
Lewati intro
Bidang pandang
Mulai ulang sekarang
Nanti
Beberapa opsi berlaku saat game dimulai ulang
Mulai ulang game untuk menerapkan"""

T["vi"] = """Gán nút điều khiển
Cổ điển
Ngắm bằng con quay
Khi ngắm
Độ nhạy con quay
Đảo con quay ngang
Đảo con quay dọc
Căn giữa khi bắt đầu ngắm
Ngưỡng nhiễu con quay
Bố cục nút
Mặc định
Tay trái
Cảm ứng
Góc màn hình làm nút
Nhảy
Hành động
Điều khiển ngựa
Tấn công
Bám
Nhìn cự tượng
Vũ khí kế tiếp
Vũ khí trước
Phóng to
Nhìn
Bản đồ / tạm dừng
Nhấn một nút
Tạm dừng khi Vita vào chế độ nghỉ
Bỏ qua phần mở đầu
Góc nhìn
Khởi động lại ngay
Để sau
Một số tùy chọn áp dụng khi khởi động lại trò chơi
Khởi động lại trò chơi để áp dụng"""

T["zh-Hans"] = """按键映射
经典
陀螺仪瞄准
瞄准时
陀螺仪灵敏度
陀螺仪水平反转
陀螺仪垂直反转
开始瞄准时重新居中
陀螺仪噪声阈值
按键布局
默认
左手
触摸
屏幕角落作为按键
跳跃
动作
操控马
攻击
抓取
注视巨像
下一件武器
上一件武器
缩放
环视
地图 / 暂停
请按一个按键
Vita 休眠时暂停
跳过开场
视野
立即重启
稍后
部分选项在游戏重启后生效
重启游戏以应用"""

T["ja"] = """ボタン割り当て
クラシック
ジャイロエイム
構えている間
ジャイロ感度
ジャイロ左右反転
ジャイロ上下反転
構え始めに中央へ戻す
ジャイロのノイズ除去
ボタン配置
標準
左利き
タッチ
画面の隅をボタンにする
ジャンプ
アクション
馬の操作
攻撃
つかむ
巨像を見る
次の武器
前の武器
ズーム
見回す
マップ / ポーズ
ボタンを押してください
Vita のスリープ時にポーズ
オープニングをスキップ
視野角
今すぐ再起動
あとで
一部の設定はゲームの再起動後に反映されます
再起動すると反映されます"""

T["ko"] = """버튼 할당
클래식
자이로 조준
조준 중
자이로 감도
자이로 좌우 반전
자이로 상하 반전
조준 시작 시 중앙 정렬
자이로 노이즈 기준
버튼 배치
기본
왼손잡이
터치
화면 모서리를 버튼으로
점프
액션
말 조작
공격
잡기
거상 보기
다음 무기
이전 무기
줌
둘러보기
지도 / 일시정지
버튼을 누르세요
Vita 절전 시 일시정지
인트로 건너뛰기
시야각
지금 재시작
나중에
일부 옵션은 게임을 재시작하면 적용됩니다
적용하려면 게임을 재시작하세요"""

T["hi"] = """बटन मैपिंग
क्लासिक
जाइरो निशाना
निशाना लगाते समय
जाइरो संवेदनशीलता
जाइरो क्षैतिज उलटें
जाइरो ऊर्ध्वाधर उलटें
निशाना शुरू होने पर बीच में करें
जाइरो शोर सीमा
बटन लेआउट
डिफ़ॉल्ट
बाएँ हाथ वाला
टच
स्क्रीन के कोने बटन के रूप में
कूदें
क्रिया
घोड़े का नियंत्रण
वार
पकड़ें
महाकाय देखें
अगला हथियार
पिछला हथियार
ज़ूम
देखें
नक्शा / विराम
कोई बटन दबाएँ
Vita के स्लीप में जाने पर विराम
परिचय छोड़ें
दृश्य क्षेत्र
अभी पुनः आरंभ करें
बाद में
कुछ विकल्प गेम पुनः आरंभ होने पर लागू होते हैं
लागू करने के लिए गेम पुनः आरंभ करें"""

T["bn"] = """বোতাম ম্যাপিং
ক্লাসিক
জাইরো লক্ষ্য
লক্ষ্য করার সময়
জাইরো সংবেদনশীলতা
জাইরো অনুভূমিক উল্টান
জাইরো উল্লম্ব উল্টান
লক্ষ্য শুরুতে মাঝে আনুন
জাইরো নয়েজ সীমা
বোতাম বিন্যাস
ডিফল্ট
বাঁহাতি
টাচ
স্ক্রিনের কোণ বোতাম হিসেবে
লাফ
কাজ
ঘোড়া নিয়ন্ত্রণ
আঘাত
ধরা
মহাকায় দেখুন
পরের অস্ত্র
আগের অস্ত্র
জুম
দেখা
মানচিত্র / বিরতি
একটি বোতাম চাপুন
Vita ঘুমালে বিরতি
ভূমিকা বাদ দিন
দৃষ্টিক্ষেত্র
এখনই আবার চালু করুন
পরে
কিছু বিকল্প গেম আবার চালু হলে কার্যকর হয়
প্রয়োগ করতে গেম আবার চালু করুন"""

T["ar"] = """تعيين الأزرار
كلاسيكي
التصويب بالجيروسكوب
أثناء التصويب
حساسية الجيروسكوب
عكس الجيروسكوب أفقيًا
عكس الجيروسكوب عموديًا
إعادة التوسيط عند بدء التصويب
عتبة ضوضاء الجيروسكوب
تخطيط الأزرار
الافتراضي
أعسر
اللمس
زوايا الشاشة كأزرار
قفز
فعل
التحكم بالحصان
هجوم
تشبث
النظر إلى العملاق
السلاح التالي
السلاح السابق
تكبير
نظر
الخريطة / إيقاف مؤقت
اضغط زرًا
إيقاف مؤقت عند سكون Vita
تخطي المقدمة
مجال الرؤية
إعادة التشغيل الآن
لاحقًا
بعض الخيارات تُطبَّق عند إعادة تشغيل اللعبة
أعد تشغيل اللعبة للتطبيق"""

T["ur"] = """بٹن میپنگ
کلاسک
جائرو نشانہ
نشانہ لگاتے وقت
جائرو حساسیت
جائرو افقی الٹیں
جائرو عمودی الٹیں
نشانہ شروع ہونے پر درمیان میں لائیں
جائرو شور کی حد
بٹن ترتیب
طے شدہ
بائیں ہاتھ والا
ٹچ
اسکرین کے کونے بطور بٹن
چھلانگ
عمل
گھوڑے کا کنٹرول
وار
پکڑ
دیو کو دیکھیں
اگلا ہتھیار
پچھلا ہتھیار
زوم
دیکھیں
نقشہ / وقفہ
کوئی بٹن دبائیں
Vita کے سونے پر وقفہ
تعارف چھوڑیں
منظر کا دائرہ
ابھی دوبارہ شروع کریں
بعد میں
کچھ اختیارات گیم دوبارہ شروع ہونے پر لاگو ہوتے ہیں
لاگو کرنے کے لیے گیم دوبارہ شروع کریں"""


def block(code):
    lines = [BEGIN]
    if code == "en":
        for k in KEYS:
            lines.append("page: %s = %s" % (k, EN.get(k, k)))
    else:
        vals = T[code].split("\n")
        assert len(vals) == len(KEYS), (code, len(vals), len(KEYS))
        for k, v in zip(KEYS, vals):
            if v.strip() and v.strip() != EN.get(k, k):
                lines.append("page: %s = %s" % (k, v.strip()))
    lines.append(END)
    return "\n".join(lines) + "\n"


def main():
    codes = ["en"] + sorted(T.keys())
    for code in codes:
        path = os.path.join(LANG, code + ".txt")
        s = open(path, encoding="utf-8").read()
        if BEGIN in s:
            a = s.index(BEGIN)
            b = s.index(END, a) + len(END)
            s = s[:a].rstrip("\n") + "\n" + s[b:].lstrip("\n")
        s = s.rstrip("\n") + "\n\n" + block(code)
        open(path, "w", encoding="utf-8").write(s)
        print(code, s.count("\npage: "))


if __name__ == "__main__":
    main()
