// Texts of the port itself, in the languages of the five editions.
const TEXT = {
    choose: ['Kies je spel', 'Wähle dein Spiel', 'Choisis ton jeu', 'Choose your game', 'Выберите игру'],
    community: ['Vertaling door spelers', 'Übersetzung von Spielern', 'Traduction de joueurs', 'Translation by players', 'Любительский перевод'],
    cars: ["Auto's", 'Autos', 'Voitures', 'Cars', 'Машины'],
    settings: ['Instellingen', 'Einstellungen', 'Réglages', 'Settings', 'Настройки'],
    graphics: ['Beeld', 'Bild', 'Image', 'Picture', 'Изображение'],
    resolution: ['Resolutie', 'Auflösung', 'Résolution', 'Resolution', 'Разрешение'],
    auto: ['Automatisch', 'Automatisch', 'Automatique', 'Automatic', 'Автоматически'],
    scale: ['Schaal van het 3D-beeld', 'Skalierung des 3D-Bildes', 'Échelle de l’image 3D', '3D picture scale', 'Масштаб 3D'],
    msaa: ['Randen gladmaken (MSAA)', 'Kantenglättung (MSAA)', 'Anticrénelage (MSAA)', 'Edge smoothing (MSAA)', 'Сглаживание (MSAA)'],
    off: ['Uit', 'Aus', 'Non', 'Off', 'Выкл.'],
    on: ['Aan', 'An', 'Oui', 'On', 'Вкл.'],
    unavailable: ['niet beschikbaar', 'nicht verfügbar', 'indisponible', 'not available', 'недоступно'],
    limited: ['Kleiner dan gevraagd: de grens van deze videokaart.', 'Kleiner als gewünscht: Grenze dieser Grafikkarte.', 'Plus petit que demandé : limite de cette carte graphique.', 'Smaller than asked: the limit of this graphics card.', 'Меньше заданного: предел этой видеокарты.'],
    fps: ['FPS tonen', 'FPS anzeigen', 'Afficher les FPS', 'Show FPS', 'Показывать FPS'],
    fullscreen: ['Volledig scherm', 'Vollbild', 'Plein écran', 'Full screen', 'Полный экран'],
    sound: ['Geluid', 'Ton', 'Son', 'Sound', 'Звук'],
    volume: ['Volume', 'Lautstärke', 'Volume', 'Volume', 'Громкость'],
    mute: ['Geluid uit', 'Ton aus', 'Couper le son', 'Mute', 'Без звука'],
    controls: ['Besturing', 'Steuerung', 'Commandes', 'Controls', 'Управление'],
    touch: ['Knoppen op het scherm', 'Tasten auf dem Bildschirm', 'Boutons à l’écran', 'On-screen buttons', 'Кнопки на экране'],
    autoTouch: ['Automatisch (touchscreen)', 'Automatisch (Touchscreen)', 'Automatique (écran tactile)', 'Automatic (touch screen)', 'Автоматически (сенсорный экран)'],
    deadzone: ['Dode zone van de stick', 'Totzone des Sticks', 'Zone morte du stick', 'Stick dead zone', 'Мёртвая зона стика'],
    vibration: ['Trillen', 'Vibration', 'Vibration', 'Vibration', 'Вибрация'],
    showSkip: ['Knop Overslaan tonen', 'Knopf „Überspringen“ anzeigen', 'Afficher le bouton Passer', 'Show the Skip button', 'Показывать кнопку «Пропустить»'],
    hint: [
        'Toetsen: pijltjes, rechter Shift nitro, Enter terug op de weg, punt camera, / toeter, = handrem, Esc pauze. Speler 2: WASD, linker Shift nitro, R terug, G camera, F toeter. In het spel zelf kies je een andere indeling.\nController: stick of kruis sturen, RT of A gas, LT of X rem, RB nitro, B handrem, Y camera, LB toeter, Back terug op de weg, Start pauze. In de menu’s opent Y dit venster.\nF9, beide sticks indrukken of drie vingers op het beeld verbergt alle knoppen op het scherm.',
        'Tasten: Pfeile, rechte Umschalttaste Nitro, Enter zurück auf die Straße, Punkt Kamera, / Hupe, = Handbremse, Esc Pause. Spieler 2: WASD, linke Umschalttaste Nitro, R zurück, G Kamera, F Hupe. Im Spiel selbst wählst du eine andere Belegung.\nController: Stick oder Steuerkreuz lenken, RT oder A Gas, LT oder X Bremse, RB Nitro, B Handbremse, Y Kamera, LB Hupe, Back zurück auf die Straße, Start Pause. In den Menüs öffnet Y dieses Fenster.\nF9, beide Sticks drücken oder drei Finger auf dem Bild blendet alle Tasten auf dem Bildschirm aus.',
        'Touches : flèches, Maj droite nitro, Entrée retour sur la route, point caméra, / klaxon, = frein à main, Échap pause. Joueur 2 : WASD, Maj gauche nitro, R retour, G caméra, F klaxon. Le jeu lui-même propose d’autres configurations.\nManette : stick ou croix pour diriger, RT ou A accélérer, LT ou X freiner, RB nitro, B frein à main, Y caméra, LB klaxon, Back retour sur la route, Start pause. Dans les menus, Y ouvre cette fenêtre.\nF9, les deux sticks enfoncés ou trois doigts sur l’image masquent tous les boutons à l’écran.',
        'Keys: arrows, right Shift nitro, Enter back on the road, full stop camera, / horn, = handbrake, Esc pause. Player 2: WASD, left Shift nitro, R back on the road, G camera, F horn. The game itself offers other layouts.\nController: stick or D-pad to steer, RT or A throttle, LT or X brake, RB nitro, B handbrake, Y camera, LB horn, Back back on the road, Start pause. In the menus Y opens this window.\nF9, pressing both sticks or three fingers on the picture hides all buttons on the screen.',
        'Клавиши: стрелки, правый Shift — нитро, Enter — вернуться на дорогу, точка — камера, / — сигнал, = — ручной тормоз, Esc — пауза. Игрок 2: WASD, левый Shift — нитро, R — на дорогу, G — камера, F — сигнал. В самой игре можно выбрать другую раскладку.\nГеймпад: стик или крестовина — руль, RT или A — газ, LT или X — тормоз, RB — нитро, B — ручной тормоз, Y — камера, LB — сигнал, Back — на дорогу, Start — пауза. В меню Y открывает это окно.\nF9, нажатие обоих стиков или три пальца на картинке скрывают все кнопки на экране.',
    ],
    other: ['Ander spel kiezen', 'Anderes Spiel wählen', 'Choisir un autre jeu', 'Choose another game', 'Выбрать другую игру'],
    close: ['Sluiten', 'Schließen', 'Fermer', 'Close', 'Закрыть'],
    quit: ['Afsluiten', 'Beenden', 'Quitter', 'Quit', 'Выход'],
    licenses: ['Licenties', 'Lizenzen', 'Licences', 'Licences', 'Лицензии'],
    loading: ['Laden…', 'Wird geladen…', 'Chargement…', 'Loading…', 'Загрузка…'],
    waiting: ['De server is druk of de verbinding hapert. Het spel probeert het zo opnieuw.', 'Der Server ist ausgelastet oder die Verbindung stockt. Das Spiel versucht es gleich erneut.', 'Le serveur est occupé ou la connexion est instable. Le jeu réessaie dans un instant.', 'The server is busy or the connection is faltering. The game tries again in a moment.', 'Сервер занят или соединение прерывается. Игра скоро повторит попытку.'],
    failed: ['Downloaden lukt nu niet.', 'Der Download klappt gerade nicht.', 'Le téléchargement ne fonctionne pas pour l’instant.', 'The download does not work right now.', 'Сейчас загрузить не удаётся.'],
    retry: ['Opnieuw proberen', 'Erneut versuchen', 'Réessayer', 'Try again', 'Повторить'],
    error: ['Het spel is gestopt door een fout.', 'Das Spiel wurde durch einen Fehler beendet.', 'Le jeu s’est arrêté à cause d’une erreur.', 'The game stopped because of an error.', 'Игра остановлена из-за ошибки.'],
    restart: ['Opnieuw beginnen', 'Neu starten', 'Recommencer', 'Start again', 'Начать заново'],
    skip: ['Overslaan', 'Überspringen', 'Passer', 'Skip', 'Пропустить'],
    ok: ['OK', 'OK', 'OK', 'OK', 'OK'],
    back: ['Terug', 'Zurück', 'Retour', 'Back', 'Назад'],
    nitro: ['Nitro', 'Nitro', 'Nitro', 'Nitro', 'Нитро'],
    handbrake: ['Handrem', 'Handbremse', 'Frein à main', 'Handbrake', 'Ручник'],
    camera: ['Camera', 'Kamera', 'Caméra', 'Camera', 'Камера'],
    respawn: ['Op de weg', 'Auf die Straße', 'Sur la route', 'On the road', 'На дорогу'],
    horn: ['Toeter', 'Hupe', 'Klaxon', 'Horn', 'Сигнал'],
    pause: ['Pauze', 'Pause', 'Pause', 'Pause', 'Пауза'],
    dev: ['Hulpmiddelen van de makers en ongebruikt materiaal', 'Entwicklerwerkzeuge und unveröffentlichte Inhalte', 'Outils de développement et contenu inédit', 'Developer tools and unreleased content', 'Инструменты разработчиков и неизданное'],
    devOn: ['Tonen', 'Anzeigen', 'Afficher', 'Show', 'Показать'],
    devCheats: [
        'De negen cheats die in het spel zitten. In een menu van het spel, of tijdens pauze, tikt deze knop de toetsen van de cheat in. Je voortgang van vóór de eerste cheat wordt bewaard.',
        'Die neun Cheats des Spiels. In einem Menü des Spiels oder in der Pause gibt dieser Knopf die Tasten des Cheats ein. Dein Spielstand vor dem ersten Cheat wird aufbewahrt.',
        'Les neuf codes cachés dans le jeu. Dans un menu du jeu, ou en pause, ce bouton tape les touches du code. Votre progression d’avant le premier code est conservée.',
        'The nine cheats inside the game. In a menu of the game, or while paused, this button types the keys of the cheat. Your progress from before the first cheat is kept.',
        'Девять кодов, спрятанных в игре. В меню игры или на паузе эта кнопка вводит клавиши кода. Прогресс до первого кода сохраняется.',
    ],
    devCheat: ['Cheat intikken', 'Cheat eingeben', 'Taper le code', 'Type the cheat', 'Ввести код'],
    devRestore: ['Voortgang van vóór de cheats terugzetten', 'Spielstand vor den Cheats wiederherstellen', 'Rétablir la progression d’avant les codes', 'Put back my progress from before the cheats', 'Вернуть прогресс до кодов'],
    devRace: ['Winkeldemo: het spel rijdt zelf', 'Vorführung für Läden: Das Spiel fährt selbst', 'Démonstration pour magasins : le jeu roule tout seul', 'Shop demo: the game drives itself', 'Демонстрация для магазинов: игра едет сама'],
};

export const LANGUAGES = ['nl', 'de', 'fr', 'en', 'ru'];
let at = 3;

/** Use the first of these languages that the port has, else English. */
export function setLanguage(...tags) {
    const found = tags.map(tag => LANGUAGES.indexOf(String(tag).slice(0, 2).toLowerCase())).find(index => index >= 0);
    at = found ?? 3;
    document.documentElement.lang = LANGUAGES[at];
}
export const language = () => LANGUAGES[at];
export const t = key => TEXT[key][at];
