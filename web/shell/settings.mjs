// The port's own settings, in localStorage. The game's own options stay in its SaveGame.dat.
const KEY = 'world-challenge.settings';
const DEFAULTS = {
    edition: '', cars: '2003', resolution: 'auto', renderScale: 100, msaa: 0, showFps: false,
    volume: 100, muted: false, vibration: true, touch: 'auto', deadzone: 0.18, skipButton: true, overlay: true, developer: false,
};

/** Render scale in percent: 20 stops, 0.25x to 5x in steps of 0.25x. */
export const SCALE_STOPS = Array.from({ length: 20 }, (_, index) => (index + 1) * 25);
export const scaleLabel = percent => `${percent / 100}×`;
export const RESOLUTIONS = ['360', '480', '600', '720', '900', '1080', '1440', '2160'];
export const MSAA = [0, 2, 4, 8];

const values = { ...DEFAULTS };
try {
    const saved = JSON.parse(localStorage.getItem(KEY) ?? '{}');
    for (const key of Object.keys(DEFAULTS)) if (typeof saved[key] === typeof DEFAULTS[key]) values[key] = saved[key];
} catch { /* Storage is blocked: the defaults, for this visit. */ }
if (!SCALE_STOPS.includes(values.renderScale)) values.renderScale = 100;
if (!MSAA.includes(values.msaa)) values.msaa = 0;
if (values.resolution !== 'auto' && !RESOLUTIONS.includes(values.resolution)) values.resolution = 'auto';

const listeners = new Set();
export const settings = {
    get: key => values[key],
    set(key, value) {
        values[key] = value;
        try { localStorage.setItem(KEY, JSON.stringify(values)); } catch { /* As above. */ }
        for (const listener of listeners) listener(key, value);
    },
    onChange(listener) { listeners.add(listener); },
};

/** The player's choice, or by default a touch screen as the main pointer. */
export function useTouch() {
    if (values.touch !== 'auto') return values.touch === 'on';
    return matchMedia('(pointer: coarse)').matches && navigator.maxTouchPoints > 0;
}

export const fullscreenElement = () => document.fullscreenElement ?? document.webkitFullscreenElement ?? null;
export async function setFullscreen(on) {
    const root = document.documentElement;
    try {
        if (on) {
            await (root.requestFullscreen ?? root.webkitRequestFullscreen).call(root);
            await navigator.keyboard?.lock?.(['Escape']); // Escape is a key of the game.
        } else await (document.exitFullscreen ?? document.webkitExitFullscreen).call(document);
    } catch { /* Not allowed here. */ }
}
export const canFullscreen = () => Boolean(document.documentElement.requestFullscreen ?? document.documentElement.webkitRequestFullscreen);
