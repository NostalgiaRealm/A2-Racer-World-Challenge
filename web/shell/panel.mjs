// The window behind the cogwheel. The game stands still while it is open.
// On a gamepad: up and down between the rows, left and right change a value, A presses, B closes.
import { MSAA, RESOLUTIONS, SCALE_STOPS, canFullscreen, fullscreenElement, scaleLabel, setFullscreen, settings } from './settings.mjs';
import { t } from './strings.mjs';

// The program's own cheats (docs/hidden-content.md), typed with F1 to F6.
export const CHEATS = {
    'Unlock all cars and tracks': '126656', 'Unlock all cars': '134556', 'Unlock all tracks': '125566', 'Unlock all championships': '426535',
    'Finish first, no best time': '2256335241', 'Finish first, with best time': '2651415214',
    'Finish last, no best time': '1346345236', 'Finish last, with best time': '1624613325', 'Total loss': '2534113526',
};

export class SettingsPanel {
    #root;
    #actions;

    constructor(root, actions) {
        this.#root = root;
        this.#actions = actions;
        root.addEventListener('keydown', event => {
            event.stopPropagation();
            if (event.code !== 'Escape') return;
            event.preventDefault();
            this.close();
        });
        root.addEventListener('keyup', event => event.stopPropagation());
        root.addEventListener('input', event => this.#changed(event.target));
        document.addEventListener('fullscreenchange', () => { if (this.isOpen) this.refresh(); });
    }

    get isOpen() { return !this.#root.hidden; }
    #find(id) { return this.#root.querySelector('#set-' + id); }

    #build() {
        const row = (id, label, control) => `<label for="set-${id}"><span>${t(label)}</span>${control}</label>`;
        const select = (id, label, options) => row(id, label, `<select id="set-${id}" data-key="${id}">${options.map(([value, name]) => `<option value="${value}">${name}</option>`).join('')}</select>`);
        const range = (id, label, min, max, step) => row(id, label, `<input id="set-${id}" data-key="${id}" type="range" min="${min}" max="${max}" step="${step}"><output id="set-${id}-out"></output>`);
        const check = (id, label) => `<label class="check" for="set-${id}"><input id="set-${id}" data-key="${id}" type="checkbox"><span>${t(label)}</span></label>`;
        this.#root.setAttribute('aria-label', t('settings'));
        this.#root.innerHTML = `<h2>${t('settings')}</h2><div class="rows">
            <h3>${t('graphics')}</h3>
            ${select('resolution', 'resolution', [['auto', t('auto')], ...RESOLUTIONS.map(lines => [lines, lines + 'p'])])}
            ${range('renderScale', 'scale', SCALE_STOPS[0], SCALE_STOPS.at(-1), 25)}
            ${select('msaa', 'msaa', MSAA.map(samples => [samples, samples ? samples + '×' : t('off')]))}
            <p id="set-effective"></p>
            ${check('showFps', 'fps')}
            ${canFullscreen() ? check('fullscreen', 'fullscreen') : ''}
            <h3>${t('sound')}</h3>
            ${range('volume', 'volume', 0, 100, 5)}
            ${check('muted', 'mute')}
            <h3>${t('controls')}</h3>
            ${select('touch', 'touch', [['auto', t('autoTouch')], ['on', t('on')], ['off', t('off')]])}
            ${range('deadzone', 'deadzone', 0, 0.5, 0.02)}
            ${check('vibration', 'vibration')}
            ${check('skipButton', 'showSkip')}
            <p class="hint">${t('hint')}</p>
            <h3>${t('dev')}</h3>
            ${check('developer', 'devOn')}
            <div id="set-dev">
                <p class="hint">${t('devCheats')}</p>
                <select id="set-cheat" aria-label="Cheat">${Object.entries(CHEATS).map(([name, keys]) => `<option value="${keys}">${name}</option>`).join('')}</select>
                <button type="button" data-do="cheat">${t('devCheat')}</button>
                <button type="button" data-do="restore" hidden>${t('devRestore')}</button>
                <button type="button" data-do="demo">${t('devRace')}</button>
                <p id="set-info"></p>
            </div>
            <p><a href="licenses.html" target="_blank" rel="noopener">${t('licenses')}</a></p>
            </div><div class="bottom"><button type="button" data-do="other">${t('other')}</button><button type="button" data-do="close">${t('close')}</button></div>`;
        for (const button of this.#root.querySelectorAll('[data-do]')) button.addEventListener('click', () => {
            if (button.dataset.do === 'close') this.close(); else this.#actions[button.dataset.do](this.#find('cheat').value);
        });
    }

    #changed(element) {
        const { key } = element.dataset;
        if (!key) return;
        if (key === 'fullscreen') setFullscreen(element.checked);
        else settings.set(key, element.type === 'checkbox' ? element.checked : typeof settings.get(key) === 'number' ? Number(element.value) : element.value);
        this.refresh();
    }

    refresh() {
        for (const element of this.#root.querySelectorAll('[data-key]')) {
            const { key } = element.dataset;
            if (element.type === 'checkbox') element.checked = key === 'fullscreen' ? Boolean(fullscreenElement()) : settings.get(key);
            else element.value = String(settings.get(key));
        }
        this.#find('renderScale-out').textContent = scaleLabel(settings.get('renderScale'));
        this.#find('volume-out').textContent = settings.get('volume') + '%';
        this.#find('deadzone-out').textContent = Math.round(settings.get('deadzone') * 100) + '%';
        this.#find('dev').hidden = !settings.get('developer');
        this.#root.querySelector('[data-do=other]').hidden = !this.#actions.playing();
        for (const button of this.#root.querySelectorAll('#set-dev button')) button.disabled = !this.#actions.playing();
        this.#actions.backedUp().then(there => { this.#root.querySelector('[data-do=restore]').hidden = !there; });
        const picture = this.#actions.picture();
        if (!picture) return;
        for (const option of this.#find('msaa').options) {
            if (Number(option.value)) option.textContent = `${option.value}×${picture.counts.includes(Number(option.value)) ? '' : ` (${t('unavailable')})`}`;
        }
        this.#find('effective').textContent = `3D: ${picture.width} × ${picture.height}, MSAA ${picture.samples ? picture.samples + '×' : t('off').toLowerCase()}${picture.limited ? '\n' + t('limited') : ''}`;
        this.#find('info').textContent = this.#actions.info();
    }

    open() {
        if (this.isOpen) return;
        this.#build();
        this.#root.hidden = false;
        this.refresh();
        this.#root.querySelector('select').focus({ preventScroll: true });
        this.#root.querySelector('.rows').scrollTop = 0;
        this.#actions.opened(true);
    }

    close() {
        if (!this.isOpen) return;
        this.#root.hidden = true;
        this.#actions.opened(false);
    }

    pad({ hit }) {
        if (hit.b || hit.y || hit.start) return this.close();
        const items = [...this.#root.querySelectorAll('select, input, button, a')].filter(item => item.offsetParent && !item.disabled);
        const at = items.indexOf(document.activeElement), item = items[at];
        const down = hit.down || hit.stickDown, right = hit.right || hit.stickRight;
        if (down || hit.up || hit.stickUp) {
            const next = items[(Math.max(at, 0) + (down ? 1 : -1) + items.length) % items.length];
            next.focus();
            next.scrollIntoView({ block: 'nearest' });
        } else if (item && (right || hit.left || hit.stickLeft)) {
            if (item.tagName === 'SELECT') item.selectedIndex = Math.min(item.options.length - 1, Math.max(0, item.selectedIndex + (right ? 1 : -1)));
            else if (item.type === 'range') { if (right) item.stepUp(); else item.stepDown(); } else return;
            item.dispatchEvent(new Event('input', { bubbles: true }));
        } else if (item && hit.a) item.click();
    }
}
