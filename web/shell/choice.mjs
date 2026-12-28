// The first screen, on every start: which of the five editions, with which cars. Made from the game's
// own menu pictures. The last choice only has the focus.
import { EDITIONS, CARS } from '../player/editions.mjs';
import { settings } from './settings.mjs';
import { language, setLanguage, t } from './strings.mjs';

const LOGOS = { nl: 'logoa2r', de: 'logoabr', fr: 'logopmr', en: 'logolr', ru: 'logolr' };

export class ChoiceScreen {
    #root;
    #start;

    constructor(root, start) {
        this.#root = root;
        this.#start = start;
        const saved = settings.get('edition'), own = navigator.languages ?? [navigator.language];
        setLanguage(...saved ? [saved] : own);
        this.build(saved || language());
        root.addEventListener('keydown', event => {
            const step = { ArrowLeft: 'left', ArrowRight: 'right', ArrowUp: 'up', ArrowDown: 'down' }[event.code];
            if (!step || event.target.type === 'radio') return;
            event.preventDefault();
            this.#move(step);
        });
    }

    get isOpen() { return !this.#root.hidden; }
    close() { this.#root.hidden = true; }

    build(focused) {
        this.#root.innerHTML = `<header><h1>${t('choose')}</h1></header>
            <main>${EDITIONS.map(({ id, tag, name, title, overlay }) => `<button type="button" class="edition" data-edition="${id}" lang="${tag}">
                <img src="${globalThis.assetUrl(`art/${LOGOS[id]}.webp`)}" alt="${title}" width="512" height="256"><span>${name}</span>${overlay ? `<small lang="${language()}">${t('community')}</small>` : ''}</button>`).join('')}</main>
            <footer><fieldset><legend>${t('cars')}</legend>${CARS.map(year => `<label><input type="radio" name="cars" value="${year}"><img src="${globalThis.assetUrl(`art/cars${year}.webp`)}" alt="" width="128" height="128"><b>${year}</b></label>`).join('')}</fieldset></footer>`;
        for (const button of this.#root.querySelectorAll('.edition')) {
            button.addEventListener('click', () => this.#start(EDITIONS.find(({ id }) => id === button.dataset.edition)));
        }
        for (const radio of this.#root.querySelectorAll('input')) {
            radio.checked = radio.value === settings.get('cars');
            radio.addEventListener('change', () => settings.set('cars', radio.value));
        }
        this.#root.querySelector(`[data-edition=${focused}]`)?.focus();
    }

    /** To the nearest button or radio button in this direction. */
    #move(step) {
        const items = [...this.#root.querySelectorAll('.edition, input')];
        const middle = item => { const box = (item.closest('label') ?? item).getBoundingClientRect(); return [box.x + box.width / 2, box.y + box.height / 2]; };
        const at = items.includes(document.activeElement) ? document.activeElement : items[0], [x, y] = middle(at);
        const across = step === 'left' || step === 'right', sign = step === 'right' || step === 'down' ? 1 : -1;
        let best, least = Infinity;
        for (const item of items) {
            const [itemX, itemY] = middle(item), along = sign * (across ? itemX - x : itemY - y), aside = Math.abs(across ? itemY - y : itemX - x);
            if (item === at || along < 8 || (across && aside > 40)) continue;
            if (along + 2 * aside < least) { least = along + 2 * aside; best = item; }
        }
        best?.focus();
    }

    pad({ hit }) {
        for (const [step, name] of [['left', 'stickLeft'], ['right', 'stickRight'], ['up', 'stickUp'], ['down', 'stickDown']]) if (hit[step] || hit[name]) this.#move(step);
        if ((hit.a || hit.start) && this.#root.contains(document.activeElement)) document.activeElement.click();
    }
}
