// The releases of this one game. The number is what the original setup writes as Language in WR.ini.
// Speech exists in three languages: the program itself takes English for Dutch.
export const EDITIONS = [
    { id: 'nl', tag: 'nl', name: 'Nederlands', title: 'A2 Racer – World Challenge', language: 0, speech: 'english' },
    { id: 'de', tag: 'de', name: 'Deutsch', title: 'Autobahn Raser – World Challenge', language: 3, speech: 'german' },
    { id: 'fr', tag: 'fr', name: 'Français', title: 'Paris-Marseille Racing – Édition Tour du Monde', language: 2, speech: 'french' },
    { id: 'en', tag: 'en', name: 'English', title: 'London Racer – World Challenge', language: 1, speech: 'english' },
    // A community translation: texts and fonts beside the English game.
    { id: 'ru', tag: 'ru', name: 'Русский', title: 'London Racer – World Challenge', language: 1, speech: 'english', overlay: 'russian' },
];

/** The cars and their colours were redrawn for the release of 2004. The game itself is the same. */
export const CARS = ['2003', '2004'];
