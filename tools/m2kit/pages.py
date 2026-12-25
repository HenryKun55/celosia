#!/usr/bin/env python3
# Round M2 (docs/m2.md): writes the options pages' texts ("page: <English> = <text>") into every
# PS2Recomp/ps2xRuntime/vita/lang/<code>.txt, between the markers below (a second run replaces the block).
# The English keys are the strings PS2Recomp/ps2xRuntime/src/lib/options_pages.cpp draws; en.txt gets the
# English itself (lang/en.bin: the fallback of every language) plus the button icons and the language names.
# Usage: python3 tools/m2kit/pages.py [<worktree>]
import os, sys

ROOT = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..")
LANG = os.path.join(ROOT, "PS2Recomp/ps2xRuntime/vita/lang")
BEGIN = "# ---- Options pages (round M2: page: <English> = <text>; docs/m2.md) ----"
END = "# ---- end of the options pages ----"

KEYS = """Game
Display
Graphics
Sound
Controls
Accessibility
Return
Off
On
Normal
Inverted
Stereo
Mono
Automatic
Language
Show FPS
CPU at 500 MHz
Updates
Check for updates at start
Update
Reset to defaults
Checking...
Up to date
No release yet
Download version
Downloading
Install from VitaShell
Press X again to install
Ready: press X to install
Error: press X to try again
Press X to check
Screen Brightness
Screen Placement
Screen Aspect Ratio
Progressive Scan
Screen mode
Fit (4:3)
Stretch
Sharp (whole scale)
Graphics preset
Resolution
Anti-aliasing (MSAA)
Texture filtering
Model detail
Effect detail
Bloom
Bloom strength
Bloom blur
Bloom spread
Distance fog
Fog amount
Depth fog
Glow
Glow layer (Vita)
Depth of field
Shadows
Body shadows
GS alpha test
Particles
Screen blur
Motion trail
Reflections
Water refraction
Heat haze
Fewer camera checks
Distant characters at half rate
Effects at half rate
Shorter draw distance
Max performance
Fewer particles
Coarser model detail
Lighter fur
Faster bloom
Lighter screen blur
Lean far-scenery shading
All GPU cuts
Resolution & filtering
Lighting & post
Fog
Effects & particles
Distance & detail
Performance cuts (not in any preset)
GPU cuts (change the picture a little)
Renderer
Exact transparency
Low
Medium
High
Max
Custom
Nearest
Bilinear
Trilinear
Anisotropic 2x
Anisotropic 4x
Anisotropic 8x
Anisotropic 16x
Game's choice
Finer
Finest
Very high
Plain
Auto
Always
1x native (512x448)
Audio
Volume
Vibration
Vertical Camera Control
Horizontal Camera Control
Camera Speed
Vertical Aim Control
Horizontal Aim Control
Button Configuration
Camera stick
Horizontal sensitivity
Vertical sensitivity
Left stick
Right stick
Dead zone
Outer zone
Anti-dead zone
Response curve
Linear
Smooth
Exponential
Buttons
Swap X and O
Swap sticks
Rear touchpad as L2 / R2
Cross
Circle
Square
Triangle
Subtitles
Subtitle background
Button map
Legend confirm
Legend back""".split("\n")

# English as drawn (where it differs from the key)
EN = {
    "Press X again to install": "Press {x} again to install",
    "Ready: press X to install": "Ready: press {x} to install",
    "Error: press X to try again": "Error: press {x} to try again",
    "Press X to check": "Press {x} to check",
    "Swap X and O": "Swap {x} and {cir}",
    "Legend confirm": "{x} = Confirm",
    "Legend back": "{tri} = Back",
}
# en.txt only (every language falls back to lang/en.bin for these)
EN_ONLY = [
    ("Button Cross", "{x}"), ("Button Circle", "{cir}"), ("Button Square", "{sq}"), ("Button Triangle", "{tri}"),
    ("Button L1", "{L1}"), ("Button R1", "{R1}"), ("Button L2", "{L2}"), ("Button R2", "{R2}"),
    ("Button L3", "{ls} L3"), ("Button R3", "{rs} R3"),
    ("@lang:Automatic", "Automatic"),
]

T = {}
T["pt-BR"] = """Jogo
Tela
Gráficos
Som
Controles
Acessibilidade
Voltar
Desligado
Ligado
Normal
Invertido
Estéreo
Mono
Automático
Idioma
Mostrar FPS
CPU a 500 MHz
Atualizações
Procurar atualizações ao iniciar
Atualização
Restaurar padrões
Procurando...
Atualizado
Nenhuma versão publicada ainda
Baixar a versão
Baixando
Instale pelo VitaShell
Aperte {x} de novo para instalar
Pronto: aperte {x} para instalar
Erro: aperte {x} para tentar de novo
Aperte {x} para procurar
Brilho da Tela
Posição da Tela
Proporção da Tela
Varredura Progressiva
Modo de tela
Ajustar (4:3)
Esticar
Nítido (escala inteira)
Predefinição gráfica
Resolução
Anti-aliasing (MSAA)
Filtro de texturas
Detalhe dos modelos
Detalhe dos efeitos
Bloom
Força do bloom
Borrão do bloom
Espalhamento do bloom
Névoa por distância
Quantidade de névoa
Névoa de profundidade
Brilho (glow)
Camada de brilho (Vita)
Profundidade de campo
Sombras
Sombras dos corpos
Teste de alfa do GS
Partículas
Borrão de tela
Rastro
Reflexos
Refração da água
Distorção de calor
Menos checagens da câmera
Personagens distantes a meia taxa
Efeitos a meia taxa
Distância de visão menor
Desempenho máximo
Partículas reduzidas
Detalhe reduzido
Pelo mais leve
Bloom mais rápido
Borrão de tela mais leve
Sombreamento enxuto do cenário distante
Todos os cortes de GPU
Resolução e filtro
Luz e pós-processamento
Névoa
Efeitos e partículas
Distância e detalhe
Cortes de desempenho (fora das predefinições)
Cortes de GPU (mudam um pouco a imagem)
Renderizador
Transparência exata
Baixo
Médio
Alto
Máximo
Personalizado
Mais próximo
Bilinear
Trilinear
Anisotrópico 2x
Anisotrópico 4x
Anisotrópico 8x
Anisotrópico 16x
Escolha do jogo
Mais fino
O mais fino
Muito alto
Simples
Auto
Sempre
1x nativa (512x448)
Áudio
Volume
Vibração
Câmera Vertical
Câmera Horizontal
Velocidade da Câmera
Mira Vertical
Mira Horizontal
Configuração de Botões
Analógico da câmera
Sensibilidade horizontal
Sensibilidade vertical
Analógico esquerdo
Analógico direito
Zona morta
Zona externa
Anti-zona morta
Curva de resposta
Linear
Suave
Exponencial
Botões
Trocar {x} e {cir}
Trocar analógicos
Touch traseiro como L2 / R2
Xis
Círculo
Quadrado
Triângulo
Legendas
Fundo das legendas
Mapa de botões
{x} = Confirmar
{tri} = Voltar"""

T["es"] = """Juego
Pantalla
Gráficos
Sonido
Controles
Accesibilidad
Volver
No
Sí
Normal
Invertido
Estéreo
Mono
Automático
Idioma
Mostrar FPS
CPU a 500 MHz
Actualizaciones
Buscar actualizaciones al iniciar
Actualización
Restablecer valores
Buscando...
Actualizado
Aún no hay versiones
Descargar la versión
Descargando
Instálala desde VitaShell
Pulsa {x} otra vez para instalar
Listo: pulsa {x} para instalar
Error: pulsa {x} para reintentar
Pulsa {x} para buscar
Brillo de pantalla
Posición de pantalla
Relación de aspecto
Barrido progresivo
Modo de pantalla
Ajustar (4:3)
Estirar
Nítido (escala entera)
Preajuste gráfico
Resolución
Antialiasing (MSAA)
Filtrado de texturas
Detalle de modelos
Detalle de efectos
Bloom
Intensidad del bloom
Desenfoque del bloom
Extensión del bloom
Niebla por distancia
Cantidad de niebla
Niebla de profundidad
Resplandor
Capa de resplandor (Vita)
Profundidad de campo
Sombras
Sombras de los cuerpos
Prueba alfa del GS
Partículas
Desenfoque de pantalla
Estela de movimiento
Reflejos
Refracción del agua
Distorsión por calor
Menos comprobaciones de cámara
Personajes lejanos a media tasa
Efectos a media tasa
Menor distancia de dibujado
Rendimiento máximo
Menos partículas
Detalle de modelos reducido
Pelaje más ligero
Bloom más rápido
Desenfoque de pantalla más ligero
Sombreado ligero del paisaje lejano
Todos los recortes de GPU
Resolución y filtrado
Luz y posprocesado
Niebla
Efectos y partículas
Distancia y detalle
Recortes de rendimiento (fuera de los preajustes)
Recortes de GPU (cambian un poco la imagen)
Renderizador
Transparencia exacta
Bajo
Medio
Alto
Máximo
Personalizado
Más cercano
Bilineal
Trilineal
Anisotrópico 2x
Anisotrópico 4x
Anisotrópico 8x
Anisotrópico 16x
Elección del juego
Más fino
El más fino
Muy alto
Simple
Auto
Siempre
1x nativa (512x448)
Audio
Volumen
Vibración
Cámara vertical
Cámara horizontal
Velocidad de cámara
Apuntado vertical
Apuntado horizontal
Configurar botones
Stick de cámara
Sensibilidad horizontal
Sensibilidad vertical
Stick izquierdo
Stick derecho
Zona muerta
Zona exterior
Antizona muerta
Curva de respuesta
Lineal
Suave
Exponencial
Botones
Intercambiar {x} y {cir}
Intercambiar sticks
Panel táctil trasero como L2 / R2
Equis
Círculo
Cuadrado
Triángulo
Subtítulos
Fondo de subtítulos
Asignación de botones
{x} = Confirmar
{tri} = Volver"""

T["fr"] = """Jeu
Affichage
Graphismes
Son
Commandes
Accessibilité
Retour
Non
Oui
Normal
Inversé
Stéréo
Mono
Automatique
Langue
Afficher les FPS
CPU à 500 MHz
Mises à jour
Chercher les mises à jour au lancement
Mise à jour
Valeurs par défaut
Recherche...
À jour
Aucune version publiée
Télécharger la version
Téléchargement
Installez-la depuis VitaShell
Appuyez encore sur {x} pour installer
Prêt : appuyez sur {x} pour installer
Erreur : appuyez sur {x} pour réessayer
Appuyez sur {x} pour chercher
Luminosité de l'écran
Position de l'écran
Format d'image
Balayage progressif
Mode d'écran
Ajusté (4:3)
Étiré
Net (échelle entière)
Préréglage graphique
Résolution
Anticrénelage (MSAA)
Filtrage des textures
Détail des modèles
Détail des effets
Bloom
Intensité du bloom
Flou du bloom
Étendue du bloom
Brouillard de distance
Quantité de brouillard
Brouillard de profondeur
Lueur
Couche de lueur (Vita)
Profondeur de champ
Ombres
Ombres des corps
Test alpha du GS
Particules
Flou d'écran
Traînée de mouvement
Reflets
Réfraction de l'eau
Distorsion de chaleur
Moins de tests de caméra
Personnages lointains à mi-cadence
Effets à mi-cadence
Distance d'affichage réduite
Performances maximales
Moins de particules
Détail des modèles réduit
Pelage allégé
Bloom plus rapide
Flou d'écran allégé
Ombrage allégé du décor lointain
Toutes les coupes GPU
Résolution et filtrage
Lumière et post-traitement
Brouillard
Effets et particules
Distance et détail
Coupes de performances (hors préréglages)
Coupes GPU (changent un peu l'image)
Moteur de rendu
Transparence exacte
Bas
Moyen
Élevé
Maximum
Personnalisé
Plus proche
Bilinéaire
Trilinéaire
Anisotrope 2x
Anisotrope 4x
Anisotrope 8x
Anisotrope 16x
Choix du jeu
Plus fin
Le plus fin
Très élevé
Simple
Auto
Toujours
1x native (512x448)
Audio
Volume
Vibrations
Caméra verticale
Caméra horizontale
Vitesse de la caméra
Visée verticale
Visée horizontale
Config. des touches
Stick de la caméra
Sensibilité horizontale
Sensibilité verticale
Stick gauche
Stick droit
Zone morte
Zone extérieure
Anti-zone morte
Courbe de réponse
Linéaire
Douce
Exponentielle
Touches
Inverser {x} et {cir}
Inverser les sticks
Pavé tactile arrière en L2 / R2
Croix
Rond
Carré
Triangle
Sous-titres
Fond des sous-titres
Affectation des touches
{x} = Confirmer
{tri} = Retour"""

T["de"] = """Spiel
Anzeige
Grafik
Ton
Steuerung
Barrierefreiheit
Zurück
Aus
An
Normal
Umgekehrt
Stereo
Mono
Automatisch
Sprache
FPS anzeigen
CPU mit 500 MHz
Updates
Beim Start nach Updates suchen
Update
Standardwerte
Suche...
Aktuell
Noch keine Version veröffentlicht
Version herunterladen
Lade herunter
Über VitaShell installieren
{x} erneut drücken zum Installieren
Bereit: {x} drücken zum Installieren
Fehler: {x} drücken für neuen Versuch
{x} drücken zum Suchen
Bildschirmhelligkeit
Bildposition
Seitenverhältnis
Progressive Scan
Bildmodus
Einpassen (4:3)
Strecken
Scharf (ganzzahlig)
Grafik-Voreinstellung
Auflösung
Kantenglättung (MSAA)
Texturfilterung
Modelldetails
Effektdetails
Bloom
Bloom-Stärke
Bloom-Unschärfe
Bloom-Ausbreitung
Entfernungsnebel
Nebelmenge
Tiefennebel
Leuchten
Leuchtschicht (Vita)
Tiefenschärfe
Schatten
Körperschatten
GS-Alphatest
Partikel
Bildschirmunschärfe
Bewegungsspur
Spiegelungen
Wasserbrechung
Hitzeflimmern
Weniger Kameraprüfungen
Ferne Figuren mit halber Rate
Effekte mit halber Rate
Kürzere Sichtweite
Maximale Leistung
Weniger Partikel
Gröbere Modelldetails
Leichteres Fell
Schnellerer Bloom
Leichtere Bildschirmunschärfe
Schlanke Schattierung der Ferne
Alle GPU-Kürzungen
Auflösung & Filterung
Licht & Nachbearbeitung
Nebel
Effekte & Partikel
Entfernung & Details
Leistungskürzungen (in keiner Voreinstellung)
GPU-Kürzungen (ändern das Bild etwas)
Renderer
Exakte Transparenz
Niedrig
Mittel
Hoch
Maximal
Benutzerdefiniert
Nächster Nachbar
Bilinear
Trilinear
Anisotrop 2x
Anisotrop 4x
Anisotrop 8x
Anisotrop 16x
Wahl des Spiels
Feiner
Am feinsten
Sehr hoch
Einfach
Auto
Immer
1x nativ (512x448)
Ton
Lautstärke
Vibration
Kamera vertikal
Kamera horizontal
Kameratempo
Zielen vertikal
Zielen horizontal
Tastenbelegung
Kamerastick
Horizontale Empfindlichkeit
Vertikale Empfindlichkeit
Linker Stick
Rechter Stick
Totzone
Außenzone
Anti-Totzone
Reaktionskurve
Linear
Sanft
Exponentiell
Tasten
{x} und {cir} tauschen
Sticks tauschen
Rücktouchpad als L2 / R2
Kreuz
Kreis
Quadrat
Dreieck
Untertitel
Untertitel-Hintergrund
Tastenzuordnung
{x} = Bestätigen
{tri} = Zurück"""

T["it"] = """Gioco
Schermo
Grafica
Audio
Comandi
Accessibilità
Indietro
No
Sì
Normale
Invertito
Stereo
Mono
Automatica
Lingua
Mostra FPS
CPU a 500 MHz
Aggiornamenti
Cerca aggiornamenti all'avvio
Aggiornamento
Ripristina predefiniti
Ricerca...
Aggiornato
Nessuna versione pubblicata
Scarica la versione
Download
Installala da VitaShell
Premi di nuovo {x} per installare
Pronto: premi {x} per installare
Errore: premi {x} per riprovare
Premi {x} per cercare
Luminosità schermo
Posizione schermo
Formato immagine
Scansione progressiva
Modalità schermo
Adatta (4:3)
Estendi
Nitido (scala intera)
Preimpostazione grafica
Risoluzione
Antialiasing (MSAA)
Filtro texture
Dettaglio modelli
Dettaglio effetti
Bloom
Intensità bloom
Sfocatura bloom
Ampiezza bloom
Nebbia a distanza
Quantità di nebbia
Nebbia di profondità
Bagliore
Strato di bagliore (Vita)
Profondità di campo
Ombre
Ombre dei corpi
Test alfa del GS
Particelle
Sfocatura schermo
Scia di movimento
Riflessi
Rifrazione dell'acqua
Distorsione del calore
Meno controlli della visuale
Personaggi lontani a metà frequenza
Effetti a metà frequenza
Distanza visiva ridotta
Prestazioni massime
Meno particelle
Dettaglio modelli ridotto
Pelliccia più leggera
Bloom più rapido
Sfocatura schermo più leggera
Ombreggiatura leggera del paesaggio lontano
Tutti i tagli GPU
Risoluzione e filtri
Luce e post-elaborazione
Nebbia
Effetti e particelle
Distanza e dettaglio
Tagli prestazioni (fuori dalle preimpostazioni)
Tagli GPU (cambiano un po' l'immagine)
Renderer
Trasparenza esatta
Basso
Medio
Alto
Massimo
Personalizzato
Più vicino
Bilineare
Trilineare
Anisotropico 2x
Anisotropico 4x
Anisotropico 8x
Anisotropico 16x
Scelta del gioco
Più fine
Il più fine
Molto alto
Semplice
Auto
Sempre
1x nativa (512x448)
Audio
Volume
Vibrazione
Visuale verticale
Visuale orizzontale
Velocità visuale
Mira verticale
Mira orizzontale
Configurazione tasti
Levetta della visuale
Sensibilità orizzontale
Sensibilità verticale
Levetta sinistra
Levetta destra
Zona morta
Zona esterna
Anti-zona morta
Curva di risposta
Lineare
Morbida
Esponenziale
Tasti
Scambia {x} e {cir}
Scambia le levette
Touchpad posteriore come L2 / R2
Croce
Cerchio
Quadrato
Triangolo
Sottotitoli
Sfondo dei sottotitoli
Assegnazione tasti
{x} = Conferma
{tri} = Indietro"""

T["ru"] = """Игра
Экран
Графика
Звук
Управление
Доступность
Назад
Выкл
Вкл
Обычное
Инверсное
Стерео
Моно
Автоматически
Язык
Показывать FPS
ЦП на 500 МГц
Обновления
Искать обновления при запуске
Обновление
Сбросить настройки
Поиск...
Последняя версия
Версий ещё нет
Скачать версию
Загрузка
Установите через VitaShell
Нажмите {x} ещё раз для установки
Готово: нажмите {x} для установки
Ошибка: нажмите {x}, чтобы повторить
Нажмите {x} для проверки
Яркость экрана
Положение экрана
Соотношение сторон
Прогрессивная развёртка
Режим экрана
Вписать (4:3)
Растянуть
Чёткий (целый масштаб)
Набор настроек графики
Разрешение
Сглаживание (MSAA)
Фильтрация текстур
Детализация моделей
Детализация эффектов
Свечение (bloom)
Сила свечения
Размытие свечения
Ширина свечения
Дальний туман
Плотность тумана
Туман глубины
Сияние
Слой сияния (Vita)
Глубина резкости
Тени
Тени тел
Альфа-тест GS
Частицы
Размытие экрана
Шлейф движения
Отражения
Преломление воды
Марево
Меньше проверок камеры
Дальние персонажи на половинной частоте
Эффекты на половинной частоте
Меньшая дальность прорисовки
Максимальная производительность
Меньше частиц
Упрощённые модели
Облегчённый мех
Быстрое свечение
Облегчённое размытие экрана
Упрощённое затенение дали
Все сокращения GPU
Разрешение и фильтрация
Свет и постобработка
Туман
Эффекты и частицы
Дальность и детализация
Ускорения (не входят в наборы)
Сокращения GPU (немного меняют картинку)
Рендерер
Точная прозрачность
Низкие
Средние
Высокие
Максимальные
Свои
Ближайший
Билинейная
Трилинейная
Анизотропная 2x
Анизотропная 4x
Анизотропная 8x
Анизотропная 16x
Выбор игры
Выше
Наивысшая
Очень высокие
Простое
Авто
Всегда
1x родное (512x448)
Звук
Громкость
Вибрация
Камера по вертикали
Камера по горизонтали
Скорость камеры
Прицел по вертикали
Прицел по горизонтали
Настройка кнопок
Стик камеры
Чувствительность по горизонтали
Чувствительность по вертикали
Левый стик
Правый стик
Мёртвая зона
Внешняя зона
Анти-мёртвая зона
Кривая отклика
Линейная
Плавная
Экспоненциальная
Кнопки
Поменять {x} и {cir}
Поменять стики
Задняя панель как L2 / R2
Крест
Круг
Квадрат
Треугольник
Субтитры
Фон субтитров
Назначение кнопок
{x} = Подтвердить
{tri} = Назад"""

T["tr"] = """Oyun
Ekran
Grafik
Ses
Kontroller
Erişilebilirlik
Geri Dön
Kapalı
Açık
Normal
Ters
Stereo
Mono
Otomatik
Dil
FPS göster
500 MHz CPU
Güncellemeler
Açılışta güncelleme ara
Güncelleme
Varsayılanlara dön
Aranıyor...
Güncel
Henüz sürüm yok
Sürümü indir
İndiriliyor
VitaShell ile kurun
Kurmak için yine {x} basın
Hazır: kurmak için {x} basın
Hata: tekrar denemek için {x} basın
Aramak için {x} basın
Ekran Parlaklığı
Ekran Konumu
En-Boy Oranı
Aşamalı Tarama
Ekran modu
Sığdır (4:3)
Uzat
Keskin (tam ölçek)
Grafik ön ayarı
Çözünürlük
Kenar yumuşatma (MSAA)
Doku filtreleme
Model ayrıntısı
Efekt ayrıntısı
Bloom
Bloom gücü
Bloom bulanıklığı
Bloom yayılımı
Mesafe sisi
Sis miktarı
Derinlik sisi
Parıltı
Parıltı katmanı (Vita)
Alan derinliği
Gölgeler
Beden gölgeleri
GS alfa testi
Parçacıklar
Ekran bulanıklığı
Hareket izi
Yansımalar
Su kırılması
Sıcak hava dalgası
Daha az kamera denetimi
Uzak karakterler yarı hızda
Efektler yarı hızda
Daha kısa çizim mesafesi
En yüksek performans
Daha az parçacık
Kaba model ayrıntısı
Hafif kürk
Hızlı bloom
Hafif ekran bulanıklığı
Uzak manzara için yalın gölgeleme
Tüm GPU kısıntıları
Çözünürlük ve filtreleme
Işık ve son işleme
Sis
Efektler ve parçacıklar
Mesafe ve ayrıntı
Performans kısıntıları (ön ayarlarda yok)
GPU kısıntıları (görüntüyü biraz değiştirir)
Oluşturucu
Tam saydamlık
Düşük
Orta
Yüksek
En yüksek
Özel
En yakın
Çift doğrusal
Üç doğrusal
Anizotropik 2x
Anizotropik 4x
Anizotropik 8x
Anizotropik 16x
Oyunun seçimi
Daha ince
En ince
Çok yüksek
Sade
Otomatik
Her zaman
1x doğal (512x448)
Ses
Ses düzeyi
Titreşim
Dikey Kamera
Yatay Kamera
Kamera Hızı
Dikey Nişan
Yatay Nişan
Tuş Ayarları
Kamera çubuğu
Yatay hassasiyet
Dikey hassasiyet
Sol çubuk
Sağ çubuk
Ölü bölge
Dış bölge
Ölü bölge telafisi
Tepki eğrisi
Doğrusal
Yumuşak
Üstel
Tuşlar
{x} ve {cir} yer değiştir
Çubukları değiştir
Arka dokunmatik L2 / R2 olarak
Çarpı
Daire
Kare
Üçgen
Altyazılar
Altyazı arka planı
Tuş eşleme
{x} = Onayla
{tri} = Geri"""

T["id"] = """Game
Tampilan
Grafis
Suara
Kontrol
Aksesibilitas
Kembali
Mati
Nyala
Normal
Terbalik
Stereo
Mono
Otomatis
Bahasa
Tampilkan FPS
CPU 500 MHz
Pembaruan
Cari pembaruan saat mulai
Pembaruan
Kembalikan default
Mencari...
Sudah terbaru
Belum ada rilis
Unduh versi
Mengunduh
Pasang lewat VitaShell
Tekan {x} lagi untuk memasang
Siap: tekan {x} untuk memasang
Galat: tekan {x} untuk mencoba lagi
Tekan {x} untuk memeriksa
Kecerahan Layar
Posisi Layar
Rasio Aspek
Progressive Scan
Mode layar
Pas (4:3)
Regangkan
Tajam (skala bulat)
Preset grafis
Resolusi
Anti-aliasing (MSAA)
Penyaringan tekstur
Detail model
Detail efek
Bloom
Kekuatan bloom
Blur bloom
Sebaran bloom
Kabut jarak
Jumlah kabut
Kabut kedalaman
Cahaya (glow)
Lapisan cahaya (Vita)
Kedalaman bidang
Bayangan
Bayangan tubuh
Uji alfa GS
Partikel
Blur layar
Jejak gerak
Pantulan
Refraksi air
Distorsi panas
Lebih sedikit cek kamera
Karakter jauh setengah laju
Efek setengah laju
Jarak gambar lebih pendek
Performa maksimal
Partikel dikurangi
Detail model dikurangi
Bulu lebih ringan
Bloom lebih cepat
Blur layar lebih ringan
Bayangan ringkas pemandangan jauh
Semua pangkasan GPU
Resolusi & penyaringan
Cahaya & pascaproses
Kabut
Efek & partikel
Jarak & detail
Pangkasan performa (di luar preset)
Pangkasan GPU (sedikit mengubah gambar)
Perender
Transparansi persis
Rendah
Sedang
Tinggi
Maksimal
Kustom
Terdekat
Bilinear
Trilinear
Anisotropik 2x
Anisotropik 4x
Anisotropik 8x
Anisotropik 16x
Pilihan game
Lebih halus
Paling halus
Sangat tinggi
Polos
Otomatis
Selalu
1x asli (512x448)
Audio
Volume
Getaran
Kamera Vertikal
Kamera Horizontal
Kecepatan Kamera
Bidikan Vertikal
Bidikan Horizontal
Konfigurasi Tombol
Stik kamera
Sensitivitas horizontal
Sensitivitas vertikal
Stik kiri
Stik kanan
Zona mati
Zona luar
Anti-zona mati
Kurva respons
Linear
Halus
Eksponensial
Tombol
Tukar {x} dan {cir}
Tukar stik
Panel sentuh belakang sebagai L2 / R2
Silang
Lingkaran
Kotak
Segitiga
Subtitel
Latar subtitel
Pemetaan tombol
{x} = Konfirmasi
{tri} = Kembali"""

T["vi"] = """Trò chơi
Hiển thị
Đồ họa
Âm thanh
Điều khiển
Trợ năng
Quay lại
Tắt
Bật
Thường
Đảo ngược
Stereo
Mono
Tự động
Ngôn ngữ
Hiện FPS
CPU 500 MHz
Cập nhật
Tìm bản cập nhật khi khởi động
Cập nhật
Khôi phục mặc định
Đang tìm...
Đã mới nhất
Chưa có bản phát hành
Tải phiên bản
Đang tải
Cài qua VitaShell
Nhấn {x} lần nữa để cài
Sẵn sàng: nhấn {x} để cài
Lỗi: nhấn {x} để thử lại
Nhấn {x} để kiểm tra
Độ sáng màn hình
Vị trí màn hình
Tỷ lệ khung hình
Quét liên tục
Chế độ màn hình
Vừa khít (4:3)
Kéo giãn
Sắc nét (tỷ lệ nguyên)
Thiết lập đồ họa
Độ phân giải
Khử răng cưa (MSAA)
Lọc kết cấu
Chi tiết mô hình
Chi tiết hiệu ứng
Bloom
Cường độ bloom
Độ mờ bloom
Độ lan bloom
Sương mù theo khoảng cách
Lượng sương mù
Sương mù chiều sâu
Phát sáng
Lớp phát sáng (Vita)
Độ sâu trường ảnh
Bóng đổ
Bóng cơ thể
Kiểm tra alpha GS
Hạt
Làm mờ màn hình
Vệt chuyển động
Phản chiếu
Khúc xạ nước
Hơi nóng
Ít kiểm tra camera hơn
Nhân vật ở xa nửa tốc độ
Hiệu ứng nửa tốc độ
Tầm nhìn ngắn hơn
Hiệu năng tối đa
Ít hạt hơn
Chi tiết mô hình thấp
Lông nhẹ hơn
Bloom nhanh hơn
Làm mờ màn hình nhẹ hơn
Đổ bóng gọn cho cảnh xa
Mọi cắt giảm GPU
Độ phân giải & lọc
Ánh sáng & hậu kỳ
Sương mù
Hiệu ứng & hạt
Khoảng cách & chi tiết
Cắt giảm hiệu năng (ngoài các thiết lập)
Cắt giảm GPU (đổi hình một chút)
Bộ dựng hình
Độ trong suốt chính xác
Thấp
Trung bình
Cao
Tối đa
Tùy chỉnh
Gần nhất
Song tuyến
Tam tuyến
Dị hướng 2x
Dị hướng 4x
Dị hướng 8x
Dị hướng 16x
Theo trò chơi
Mịn hơn
Mịn nhất
Rất cao
Đơn giản
Tự động
Luôn luôn
1x gốc (512x448)
Âm thanh
Âm lượng
Rung
Camera dọc
Camera ngang
Tốc độ camera
Ngắm dọc
Ngắm ngang
Cấu hình nút
Cần camera
Độ nhạy ngang
Độ nhạy dọc
Cần trái
Cần phải
Vùng chết
Vùng ngoài
Bù vùng chết
Đường cong phản hồi
Tuyến tính
Mượt
Lũy thừa
Nút
Đổi {x} và {cir}
Đổi hai cần
Cảm ứng mặt sau làm L2 / R2
Chéo
Tròn
Vuông
Tam giác
Phụ đề
Nền phụ đề
Gán nút
{x} = Xác nhận
{tri} = Quay lại"""

T["zh-Hans"] = """游戏
显示
图形
声音
操作
辅助功能
返回
关
开
正常
反转
立体声
单声道
自动
语言
显示 FPS
CPU 500 MHz
更新
启动时检查更新
更新
恢复默认
正在检查...
已是最新
尚无发布版本
下载版本
正在下载
请用 VitaShell 安装
再按 {x} 安装
就绪：按 {x} 安装
错误：按 {x} 重试
按 {x} 检查
画面亮度
画面位置
宽高比
逐行扫描
画面模式
适应 (4:3)
拉伸
清晰 (整数缩放)
图形预设
分辨率
抗锯齿 (MSAA)
纹理过滤
模型细节
特效细节
泛光
泛光强度
泛光模糊
泛光扩散
距离雾
雾量
深度雾
辉光
辉光层 (Vita)
景深
阴影
身体阴影
GS Alpha 测试
粒子
屏幕模糊
运动残影
反射
水面折射
热浪扭曲
减少镜头检测
远处角色半速
特效半速
缩短绘制距离
最高性能
减少粒子
降低模型细节
简化毛发
更快的泛光
简化屏幕模糊
简化远景着色
全部 GPU 削减
分辨率与过滤
光照与后期
雾
特效与粒子
距离与细节
性能削减 (不在任何预设中)
GPU 削减 (画面略有变化)
渲染器
精确透明
低
中
高
最高
自定义
最近邻
双线性
三线性
各向异性 2x
各向异性 4x
各向异性 8x
各向异性 16x
由游戏决定
更精细
最精细
很高
简单
自动
总是
1x 原生 (512x448)
音频
音量
振动
视角上下
视角左右
视角速度
瞄准上下
瞄准左右
按键设置
视角摇杆
水平灵敏度
垂直灵敏度
左摇杆
右摇杆
死区
外区
反死区
响应曲线
线性
平滑
指数
按键
交换 {x} 和 {cir}
交换摇杆
背面触摸板作为 L2 / R2
叉
圆
方
三角
字幕
字幕背景
按键映射
{x} = 确认
{tri} = 返回"""

T["ja"] = """ゲーム
画面
グラフィック
サウンド
操作
アクセシビリティ
戻る
オフ
オン
ノーマル
リバース
ステレオ
モノラル
自動
言語
FPS を表示
CPU 500 MHz
アップデート
起動時にアップデートを確認
アップデート
初期設定に戻す
確認中...
最新です
まだリリースがありません
バージョンをダウンロード
ダウンロード中
VitaShell でインストールしてください
もう一度 {x} でインストール
準備完了：{x} でインストール
エラー：{x} で再試行
{x} で確認
画面の明るさ
画面の位置
アスペクト比
プログレッシブ
画面モード
フィット (4:3)
引き伸ばし
シャープ (整数倍)
グラフィックプリセット
解像度
アンチエイリアス (MSAA)
テクスチャフィルタ
モデルの詳細度
エフェクトの詳細度
ブルーム
ブルームの強さ
ブルームのぼかし
ブルームの広がり
距離フォグ
フォグの量
深度フォグ
グロー
グローレイヤー (Vita)
被写界深度
影
体の影
GS アルファテスト
パーティクル
画面ブラー
残像
反射
水の屈折
陽炎
カメラ判定を減らす
遠くのキャラを半分の頻度で
エフェクトを半分の頻度で
描画距離を短く
最大パフォーマンス
パーティクルを減らす
モデル詳細度を下げる
毛を軽く
ブルームを高速に
画面ブラーを軽く
遠景の陰影を簡略化
すべての GPU 削減
解像度とフィルタ
ライトとポストエフェクト
フォグ
エフェクトとパーティクル
距離と詳細度
パフォーマンス削減 (プリセット外)
GPU 削減 (画像が少し変わります)
レンダラー
正確な透明処理
低
中
高
最高
カスタム
ニアレスト
バイリニア
トライリニア
異方性 2x
異方性 4x
異方性 8x
異方性 16x
ゲームに任せる
より細かく
最も細かく
とても高い
シンプル
自動
常に
1x ネイティブ (512x448)
サウンド
音量
振動
カメラ上下
カメラ左右
カメラ速度
照準上下
照準左右
ボタン設定
カメラスティック
左右の感度
上下の感度
左スティック
右スティック
デッドゾーン
外周ゾーン
アンチデッドゾーン
反応カーブ
リニア
なめらか
指数
ボタン
{x} と {cir} を入れ替え
スティックを入れ替え
背面タッチを L2 / R2 に
バツ
マル
シカク
サンカク
字幕
字幕の背景
ボタン割り当て
{x} = 決定
{tri} = 戻る"""

T["ko"] = """게임
화면
그래픽
사운드
조작
접근성
돌아가기
끄기
켜기
일반
반전
스테레오
모노
자동
언어
FPS 표시
CPU 500 MHz
업데이트
시작할 때 업데이트 확인
업데이트
기본값으로
확인 중...
최신 버전
아직 릴리스 없음
버전 다운로드
다운로드 중
VitaShell로 설치하세요
설치하려면 {x}를 한 번 더
준비됨: {x}로 설치
오류: {x}로 다시 시도
{x}로 확인
화면 밝기
화면 위치
화면 비율
프로그레시브 스캔
화면 모드
맞춤 (4:3)
늘이기
선명 (정수 배율)
그래픽 프리셋
해상도
안티에일리어싱 (MSAA)
텍스처 필터링
모델 디테일
효과 디테일
블룸
블룸 강도
블룸 흐림
블룸 확산
거리 안개
안개 양
깊이 안개
글로우
글로우 레이어 (Vita)
피사계 심도
그림자
몸 그림자
GS 알파 테스트
파티클
화면 흐림
모션 잔상
반사
물 굴절
아지랑이
카메라 검사 줄이기
먼 캐릭터 절반 빈도
효과 절반 빈도
그리기 거리 단축
최대 성능
파티클 줄이기
모델 디테일 낮추기
가벼운 털
빠른 블룸
가벼운 화면 흐림
먼 풍경 간소 셰이딩
모든 GPU 절감
해상도 및 필터링
조명 및 후처리
안개
효과 및 파티클
거리 및 디테일
성능 절감 (프리셋 외)
GPU 절감 (화면이 조금 달라짐)
렌더러
정확한 투명도
낮음
중간
높음
최고
사용자 지정
최근접
바이리니어
트라이리니어
이방성 2x
이방성 4x
이방성 8x
이방성 16x
게임 기본
더 세밀하게
가장 세밀하게
매우 높음
단순
자동
항상
1x 기본 (512x448)
오디오
음량
진동
카메라 상하
카메라 좌우
카메라 속도
조준 상하
조준 좌우
버튼 설정
카메라 스틱
가로 감도
세로 감도
왼쪽 스틱
오른쪽 스틱
데드존
외곽 존
안티 데드존
반응 곡선
선형
부드럽게
지수
버튼
{x}와 {cir} 바꾸기
스틱 바꾸기
후면 터치를 L2 / R2로
엑스
동그라미
네모
세모
자막
자막 배경
버튼 배치
{x} = 확인
{tri} = 돌아가기"""

T["hi"] = """गेम
डिस्प्ले
ग्राफ़िक्स
ध्वनि
नियंत्रण
सुलभता
वापस
बंद
चालू
सामान्य
उलटा
स्टीरियो
मोनो
स्वचालित
भाषा
FPS दिखाएँ
CPU 500 MHz पर
अपडेट
शुरू होने पर अपडेट खोजें
अपडेट
डिफ़ॉल्ट पर लौटें
खोज रहे हैं...
नवीनतम है
अभी कोई रिलीज़ नहीं
संस्करण डाउनलोड करें
डाउनलोड हो रहा है
VitaShell से इंस्टॉल करें
इंस्टॉल के लिए फिर {x} दबाएँ
तैयार: इंस्टॉल के लिए {x} दबाएँ
त्रुटि: फिर कोशिश के लिए {x} दबाएँ
जाँचने के लिए {x} दबाएँ
स्क्रीन की चमक
स्क्रीन की स्थिति
आकार अनुपात
प्रोग्रेसिव स्कैन
स्क्रीन मोड
फ़िट (4:3)
खींचें
तीखा (पूर्ण गुणक)
ग्राफ़िक्स प्रीसेट
रिज़ॉल्यूशन
एंटी-एलियासिंग (MSAA)
टेक्सचर फ़िल्टरिंग
मॉडल विवरण
इफ़ेक्ट विवरण
ब्लूम
ब्लूम की ताक़त
ब्लूम धुंधलापन
ब्लूम फैलाव
दूरी का कोहरा
कोहरे की मात्रा
गहराई का कोहरा
चमक (ग्लो)
चमक परत (Vita)
डेप्थ ऑफ़ फ़ील्ड
परछाइयाँ
शरीर की परछाइयाँ
GS अल्फ़ा टेस्ट
कण
स्क्रीन धुंधलापन
गति की लकीर
प्रतिबिंब
पानी का अपवर्तन
गर्मी की लहर
कैमरे की कम जाँचें
दूर के पात्र आधी दर पर
इफ़ेक्ट आधी दर पर
कम दृश्य दूरी
अधिकतम प्रदर्शन
कम कण
घटा मॉडल विवरण
हल्के बाल
तेज़ ब्लूम
हल्का स्क्रीन धुंधलापन
दूर के दृश्य की सरल छाया
सभी GPU कटौतियाँ
रिज़ॉल्यूशन और फ़िल्टरिंग
रोशनी और पोस्ट-प्रोसेसिंग
कोहरा
इफ़ेक्ट और कण
दूरी और विवरण
प्रदर्शन कटौतियाँ (किसी प्रीसेट में नहीं)
GPU कटौतियाँ (तस्वीर थोड़ी बदलती है)
रेंडरर
सटीक पारदर्शिता
कम
मध्यम
ऊँचा
अधिकतम
कस्टम
निकटतम
बाइलीनियर
ट्राइलीनियर
एनिसोट्रॉपिक 2x
एनिसोट्रॉपिक 4x
एनिसोट्रॉपिक 8x
एनिसोट्रॉपिक 16x
गेम की पसंद
बारीक
सबसे बारीक
बहुत ऊँचा
सादा
स्वचालित
हमेशा
1x मूल (512x448)
ऑडियो
आवाज़
कंपन
कैमरा लंबवत
कैमरा क्षैतिज
कैमरा गति
निशाना लंबवत
निशाना क्षैतिज
बटन सेटिंग
कैमरा स्टिक
क्षैतिज संवेदनशीलता
लंबवत संवेदनशीलता
बायाँ स्टिक
दायाँ स्टिक
डेड ज़ोन
बाहरी ज़ोन
एंटी-डेड ज़ोन
प्रतिक्रिया वक्र
रैखिक
सहज
घातीय
बटन
{x} और {cir} बदलें
स्टिक बदलें
पीछे का टचपैड L2 / R2 की तरह
क्रॉस
सर्कल
स्क्वेयर
ट्रायंगल
उपशीर्षक
उपशीर्षक पृष्ठभूमि
बटन मैपिंग
{x} = पुष्टि करें
{tri} = वापस"""

T["bn"] = """গেম
ডিসপ্লে
গ্রাফিক্স
শব্দ
নিয়ন্ত্রণ
সহজলভ্যতা
ফিরুন
বন্ধ
চালু
স্বাভাবিক
উল্টো
স্টেরিও
মোনো
স্বয়ংক্রিয়
ভাষা
FPS দেখান
CPU 500 MHz-এ
আপডেট
চালুর সময় আপডেট খুঁজুন
আপডেট
ডিফল্টে ফেরান
খোঁজা হচ্ছে...
সর্বশেষ সংস্করণ
এখনও কোনো রিলিজ নেই
সংস্করণ ডাউনলোড করুন
ডাউনলোড হচ্ছে
VitaShell দিয়ে ইনস্টল করুন
ইনস্টল করতে আবার {x} চাপুন
প্রস্তুত: ইনস্টল করতে {x} চাপুন
ত্রুটি: আবার চেষ্টা করতে {x} চাপুন
দেখতে {x} চাপুন
স্ক্রিনের উজ্জ্বলতা
স্ক্রিনের অবস্থান
আকার অনুপাত
প্রোগ্রেসিভ স্ক্যান
স্ক্রিন মোড
মানানসই (4:3)
টানা
তীক্ষ্ণ (পূর্ণ গুণ)
গ্রাফিক্স প্রিসেট
রেজোলিউশন
অ্যান্টি-অ্যালিয়াসিং (MSAA)
টেক্সচার ফিল্টারিং
মডেলের বিবরণ
ইফেক্টের বিবরণ
ব্লুম
ব্লুমের শক্তি
ব্লুম ঝাপসা
ব্লুম বিস্তার
দূরত্বের কুয়াশা
কুয়াশার পরিমাণ
গভীরতার কুয়াশা
আভা
আভার স্তর (Vita)
ডেপথ অফ ফিল্ড
ছায়া
দেহের ছায়া
GS আলফা টেস্ট
কণা
স্ক্রিন ঝাপসা
গতির রেখা
প্রতিফলন
পানির প্রতিসরণ
তাপের ঢেউ
ক্যামেরার কম পরীক্ষা
দূরের চরিত্র অর্ধেক হারে
ইফেক্ট অর্ধেক হারে
কম দৃশ্য দূরত্ব
সর্বোচ্চ পারফরম্যান্স
কম কণা
কম মডেল বিবরণ
হালকা লোম
দ্রুত ব্লুম
হালকা স্ক্রিন ঝাপসা
দূরের দৃশ্যে সরল ছায়া
সব GPU কাটছাঁট
রেজোলিউশন ও ফিল্টারিং
আলো ও পোস্ট-প্রসেসিং
কুয়াশা
ইফেক্ট ও কণা
দূরত্ব ও বিবরণ
পারফরম্যান্স কাটছাঁট (কোনো প্রিসেটে নেই)
GPU কাটছাঁট (ছবি একটু বদলায়)
রেন্ডারার
নিখুঁত স্বচ্ছতা
নিম্ন
মাঝারি
উচ্চ
সর্বোচ্চ
কাস্টম
নিকটতম
বাইলিনিয়ার
ট্রাইলিনিয়ার
অ্যানিসোট্রপিক 2x
অ্যানিসোট্রপিক 4x
অ্যানিসোট্রপিক 8x
অ্যানিসোট্রপিক 16x
গেমের পছন্দ
সূক্ষ্মতর
সবচেয়ে সূক্ষ্ম
খুব উচ্চ
সাধারণ
স্বয়ংক্রিয়
সবসময়
1x আসল (512x448)
অডিও
ভলিউম
কম্পন
ক্যামেরা উল্লম্ব
ক্যামেরা অনুভূমিক
ক্যামেরার গতি
নিশানা উল্লম্ব
নিশানা অনুভূমিক
বোতাম বিন্যাস
ক্যামেরা স্টিক
অনুভূমিক সংবেদনশীলতা
উল্লম্ব সংবেদনশীলতা
বাম স্টিক
ডান স্টিক
ডেড জোন
বাইরের জোন
অ্যান্টি-ডেড জোন
সাড়া বক্ররেখা
রৈখিক
মসৃণ
সূচকীয়
বোতাম
{x} ও {cir} অদলবদল
স্টিক অদলবদল
পেছনের টাচপ্যাড L2 / R2 হিসেবে
ক্রস
সার্কেল
স্কোয়ার
ট্রায়াঙ্গেল
সাবটাইটেল
সাবটাইটেলের পটভূমি
বোতাম ম্যাপিং
{x} = নিশ্চিত করুন
{tri} = ফিরুন"""

T["ar"] = """اللعبة
العرض
الرسوميات
الصوت
التحكم
إمكانية الوصول
رجوع
إيقاف
تشغيل
عادي
معكوس
ستيريو
أحادي
تلقائي
اللغة
إظهار FPS
المعالج على 500 MHz
التحديثات
البحث عن تحديثات عند التشغيل
التحديث
استعادة الافتراضي
جارٍ البحث...
محدّث
لا يوجد إصدار بعد
تنزيل الإصدار
جارٍ التنزيل
ثبّته عبر VitaShell
اضغط {x} مرة أخرى للتثبيت
جاهز: اضغط {x} للتثبيت
خطأ: اضغط {x} للمحاولة مجددًا
اضغط {x} للتحقق
سطوع الشاشة
موضع الشاشة
نسبة الأبعاد
المسح التدريجي
وضع الشاشة
ملاءمة (4:3)
تمديد
حاد (مقياس صحيح)
إعداد الرسوميات المسبق
الدقة
تنعيم الحواف (MSAA)
ترشيح الخامات
تفاصيل النماذج
تفاصيل التأثيرات
التوهج (Bloom)
قوة التوهج
ضبابية التوهج
انتشار التوهج
ضباب المسافة
كمية الضباب
ضباب العمق
الإشعاع
طبقة الإشعاع (Vita)
عمق المجال
الظلال
ظلال الأجسام
اختبار ألفا GS
الجسيمات
ضبابية الشاشة
أثر الحركة
الانعكاسات
انكسار الماء
موجة الحر
فحوص أقل للكاميرا
الشخصيات البعيدة بنصف المعدل
التأثيرات بنصف المعدل
مسافة رسم أقصر
أقصى أداء
جسيمات أقل
تفاصيل نماذج أقل
فراء أخف
توهج أسرع
ضبابية شاشة أخف
تظليل مبسّط للمشهد البعيد
كل تخفيضات GPU
الدقة والترشيح
الإضاءة والمعالجة اللاحقة
الضباب
التأثيرات والجسيمات
المسافة والتفاصيل
تخفيضات الأداء (خارج الإعدادات المسبقة)
تخفيضات GPU (تغيّر الصورة قليلًا)
المُصيِّر
شفافية دقيقة
منخفض
متوسط
عالٍ
أقصى
مخصص
الأقرب
ثنائي الخطية
ثلاثي الخطية
متباين الخواص 2x
متباين الخواص 4x
متباين الخواص 8x
متباين الخواص 16x
اختيار اللعبة
أدق
الأدق
عالٍ جدًا
بسيط
تلقائي
دائمًا
1x أصلية (512x448)
الصوت
مستوى الصوت
الاهتزاز
الكاميرا العمودية
الكاميرا الأفقية
سرعة الكاميرا
التصويب العمودي
التصويب الأفقي
إعداد الأزرار
عصا الكاميرا
الحساسية الأفقية
الحساسية العمودية
العصا اليسرى
العصا اليمنى
المنطقة الميتة
المنطقة الخارجية
مضاد المنطقة الميتة
منحنى الاستجابة
خطي
ناعم
أسّي
الأزرار
تبديل {x} و {cir}
تبديل العصوين
اللوحة الخلفية كـ L2 / R2
إكس
دائرة
مربع
مثلث
الترجمة
خلفية الترجمة
تعيين الأزرار
{x} = تأكيد
{tri} = رجوع"""

T["ur"] = """گیم
ڈسپلے
گرافکس
آواز
کنٹرول
رسائی
واپس
آف
آن
عام
اُلٹا
اسٹیریو
مونو
خودکار
زبان
FPS دکھائیں
CPU 500 MHz پر
اپڈیٹس
شروع پر اپڈیٹ تلاش کریں
اپڈیٹ
ڈیفالٹ بحال کریں
تلاش جاری...
تازہ ترین
ابھی کوئی ریلیز نہیں
ورژن ڈاؤن لوڈ کریں
ڈاؤن لوڈ ہو رہا ہے
VitaShell سے انسٹال کریں
انسٹال کے لیے دوبارہ {x} دبائیں
تیار: انسٹال کے لیے {x} دبائیں
خرابی: دوبارہ کوشش کے لیے {x} دبائیں
جانچ کے لیے {x} دبائیں
اسکرین کی چمک
اسکرین کا مقام
تناسبِ ابعاد
پروگریسو اسکین
اسکرین موڈ
فٹ (4:3)
کھینچیں
تیز (پورا پیمانہ)
گرافکس پری سیٹ
ریزولوشن
اینٹی ایلیاسنگ (MSAA)
ٹیکسچر فلٹرنگ
ماڈل کی تفصیل
اثرات کی تفصیل
بلوم
بلوم کی طاقت
بلوم دھندلاہٹ
بلوم پھیلاؤ
فاصلے کی دھند
دھند کی مقدار
گہرائی کی دھند
چمک (گلو)
چمک کی تہہ (Vita)
ڈیپتھ آف فیلڈ
سائے
جسم کے سائے
GS الفا ٹیسٹ
ذرات
اسکرین دھندلاہٹ
حرکت کی لکیر
عکس
پانی کا انعطاف
گرمی کی لہر
کیمرے کی کم جانچ
دور کے کردار آدھی رفتار پر
اثرات آدھی رفتار پر
کم منظر فاصلہ
زیادہ سے زیادہ کارکردگی
کم ذرات
کم ماڈل تفصیل
ہلکی کھال
تیز بلوم
ہلکی اسکرین دھندلاہٹ
دور کے منظر کی سادہ سایہ کاری
تمام GPU کٹوتیاں
ریزولوشن اور فلٹرنگ
روشنی اور پوسٹ پروسیسنگ
دھند
اثرات اور ذرات
فاصلہ اور تفصیل
کارکردگی کٹوتیاں (کسی پری سیٹ میں نہیں)
GPU کٹوتیاں (تصویر تھوڑی بدلتی ہے)
رینڈرر
درست شفافیت
کم
درمیانہ
زیادہ
زیادہ سے زیادہ
حسبِ منشا
قریب ترین
بائی لینیئر
ٹرائی لینیئر
اینیسوٹروپک 2x
اینیسوٹروپک 4x
اینیسوٹروپک 8x
اینیسوٹروپک 16x
گیم کا انتخاب
باریک
سب سے باریک
بہت زیادہ
سادہ
خودکار
ہمیشہ
1x اصل (512x448)
آڈیو
والیوم
ارتعاش
کیمرا عمودی
کیمرا افقی
کیمرا رفتار
نشانہ عمودی
نشانہ افقی
بٹن ترتیب
کیمرا اسٹک
افقی حساسیت
عمودی حساسیت
بائیں اسٹک
دائیں اسٹک
ڈیڈ زون
بیرونی زون
اینٹی ڈیڈ زون
ردعمل کا خم
خطی
ہموار
قوت نمائی
بٹن
{x} اور {cir} بدلیں
اسٹک بدلیں
پچھلا ٹچ پیڈ بطور L2 / R2
کراس
دائرہ
مربع
مثلث
سب ٹائٹل
سب ٹائٹل کا پس منظر
بٹن میپنگ
{x} = تصدیق
{tri} = واپس"""


def block(code):
    lines = [BEGIN]
    if code == "en":
        for k in KEYS:
            lines.append("page: %s = %s" % (k, EN.get(k, k)))
        for k, v in EN_ONLY:
            lines.append("page: %s = %s" % (k, v))
        # the languages' own names (the Language row draws them from lang/en.bin, any language chosen)
        for f in sorted(os.listdir(LANG)):
            if f.endswith(".txt") and f not in ("regions.txt", "OFL.txt"):
                meta = {}
                for raw in open(os.path.join(LANG, f), encoding="utf-8"):
                    if raw.startswith("@") and "=" in raw:
                        k, v = raw.split("=", 1)
                        meta[k.strip()] = v.strip()
                # (game_text::settingName: the own name when Latin-1, else the English one; both keys drawn as the own name)
                name = meta.get("@name", "?")
                lines.append("page: @lang:%s = %s" % (name, name))
                if meta.get("@english") and meta["@english"] != name:
                    lines.append("page: @lang:%s = %s" % (meta["@english"], name))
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
