import { play } from '../player/player.mjs';
import { backUpSave, hasBackUp, restoreBackUp } from '../player/profile.mjs';
import { EDITIONS } from '../player/editions.mjs';
import { Downloads } from '../player/downloads.mjs';
import { ART } from './art.mjs';
import { ChoiceScreen } from './choice.mjs';
import { GameControls } from './controls.mjs';
import { Gamepads } from './gamepads.mjs';
import { SettingsPanel } from './panel.mjs';
import { RESOLUTIONS, fullscreenElement, setFullscreen, settings, useTouch } from './settings.mjs';
import { setLanguage, t } from './strings.mjs';
import { TouchWheel, bindPress } from './touch.mjs';

const $ = id => document.getElementById(id);
const canvas = $('screen'), report = globalThis.report = { errors: [] };
const gamepads = new Gamepads(), wheel = new TouchWheel($('wheel'));
// The race, the movie and the menus together are louder than a browser can play without distortion.
const HEADROOM = 0.7;
let session = null, controls = null, starting = false, notice = null;

// The page of a release has a list of its files with the version of each: docs/hosting.md.
const files = JSON.parse($('file-map')?.textContent ?? 'null');
const locate = path => (files?.[path] ? `v/${files[path]}/${path}` : path);
for (const image of document.querySelectorAll('[data-art]')) image.src = ART[image.dataset.art];

function show(text, progress, action) {
    $('status').hidden = !text;
    $('status-text').textContent = text ?? '';
    $('bar').hidden = progress === undefined;
    $('bar').firstElementChild.style.width = `${100 * (progress ?? 0)}%`;
    $('status-button').hidden = !action;
    if (!action) return;
    $('status-button').textContent = action.label;
    $('status-button').onclick = action.run;
    $('status-button').focus();
}

const downloads = new Downloads(document.baseURI, (state, file, retry) => {
    notice = state === 'going' ? null : state;
    if (state === 'failed') show(t('failed'), undefined, { label: t('retry'), run: () => { show(t('loading'), 0); retry(); } });
    else if (state === 'waiting' && (starting || session?.waiting)) show(t('waiting'), 0);
}, locate);

const onProgress = part => {
    if (part === null) { notice = null; show(null); } else if (!notice) show(t('loading'), part);
};

function onError(error) {
    console.error(error);
    report.errors.push(String(error?.stack ?? error));
    controls?.release();
    controls = null;
    show(`${t('error')}\n${error?.message ?? error}`, undefined, { label: t('restart'), run: () => location.reload() });
}

function applyPicture() {
    const { renderer } = session, lines = settings.get('resolution');
    const { clientWidth: width, clientHeight: height } = canvas;
    // A resolution such as 720p is the short side of the picture.
    const factor = lines === 'auto' ? 0 : Number(lines) / Math.min(width, height);
    renderer.configure({
        scale: settings.get('renderScale') / 100, samples: settings.get('msaa'),
        resolution: factor ? { width: Math.max(1, Math.round(width * factor)), height: Math.max(1, Math.round(height * factor)) } : null,
    });
}

const applyVolume = () => session?.setVolume(settings.get('muted') ? 0 : HEADROOM * settings.get('volume') / 100);

async function start(edition, options = {}) {
    if (starting || session) return;
    starting = true;
    settings.set('edition', edition.id);
    setLanguage(edition.tag);
    document.title = edition.title;
    label();
    choice.close();
    show(t('loading'), 0);
    try {
        session = await play({
            canvas, edition, cars: settings.get('cars'), ini: options.ini, keep: options.keep, downloads, onProgress, onError, report,
            onExit: () => location.reload(),
            bindInput(game, link) {
                controls = new GameControls(game, link);
                let last = performance.now();
                const input = () => controls?.release();
                input.poll = () => {
                    const now = performance.now(), pads = gamepads.read(settings.get('deadzone'));
                    if (!driving() && pads.some(({ hit }) => hit.y)) panel.open();
                    controls?.update({ driving: driving(), wheel, pads, seconds: Math.min(0.1, (now - last) / 1000), vibrate: settings.get('vibration') });
                    last = now;
                    layout();
                };
                input.movieChanged = () => {};
                return input;
            },
        });
        applyPicture();
        applyVolume();
        update();
    } catch (error) {
        onError(error);
    }
    starting = false;
}

/** In a race, not in one of its menus. */
function driving() {
    const stats = report.renderer?.stats;
    return Boolean(stats?.race && stats.hud && !stats.menu); // the pause menu stands over the race
}

const inMovie = () => Boolean(report.game?.movies?.active);

// Which controls are on the screen follows from what the game shows.
let shown = '', covered = -1;
function layout() {
    const touch = useTouch() && settings.get('overlay'), movie = inMovie(), race = driving();
    const state = [!settings.get('overlay') ? 'none' : '', touch && !movie ? race ? 'race' : 'menu' : '', movie && settings.get('skipButton') ? 'skip' : ''].join(' ');
    if (state !== shown) {
        shown = state;
        $('corner').hidden = !settings.get('overlay');
        $('wheel').hidden = $('race-buttons').hidden = !(touch && race);
        $('menu-buttons').hidden = !(touch && !race && !movie);
        $('skip').hidden = !(movie && settings.get('skipButton') && settings.get('overlay'));
        if ($('wheel').hidden) wheel.release();
        covered = -1;
    }
    if (covered < 0) {
        // Upright, the controls stand under the race: speed and damage then stay above them.
        const upright = touch && race && innerHeight > innerWidth;
        covered = upright ? (innerHeight - Math.min($('wheel').getBoundingClientRect().top, $('race-buttons').getBoundingClientRect().top)) / innerHeight : 0;
        report.renderer.setCovered(covered);
    }
}
addEventListener('resize', () => { covered = -1; if (session) applyPicture(); });

function update() {
    if (!session) return;
    const hold = panel.isOpen || document.hidden;
    if (hold && !session.paused) controls?.release();
    session.pause(hold);
}

const panel = new SettingsPanel($('settings'), {
    playing: () => Boolean(session),
    picture: () => report.renderer?.picture(),
    info() {
        const stats = report.renderer?.stats;
        return stats ? `${stats.draws} draws, ${stats.buffers ?? 0} buffers, ${stats.uploads} textures, ${(report.game.machine.view.byteLength / 1048576).toFixed(0)} MB` : '';
    },
    opened(open) {
        if (open) wheel.release();
        update();
        if (!open) (choice.isOpen ? $('choice').querySelector('button') : canvas).focus();
    },
    other: () => location.reload(),
    async cheat(keys) {
        await backUpSave(settings.get('edition'), report.files).catch(onError);
        panel.close();
        controls?.type([...keys].map(key => 'F' + key));
    },
    backedUp: () => hasBackUp(settings.get('edition')),
    async restore() {
        session.pause(true);
        await restoreBackUp(settings.get('edition'));
        location.reload();
    },
    // The shop demo. Without DisableIntro it asks for Intro.avi, a film no disc has.
    demo() {
        sessionStorage.setItem('world-challenge.boot', JSON.stringify({ edition: settings.get('edition'), keep: false, ini: [['Boot', 'Menu Mode', 2], ['General', 'DisableIntro', 1]] }));
        location.reload();
    },
});

settings.onChange(key => {
    if (session && ['renderScale', 'msaa', 'resolution'].includes(key)) applyPicture();
    if (['volume', 'muted'].includes(key)) applyVolume();
    if (['touch', 'overlay', 'skipButton'].includes(key)) shown = '';
    label();
});

function label() {
    for (const button of document.querySelectorAll('[data-key]:not(select):not(input)')) button.textContent = t(button.dataset.key);
    $('b-settings').title = $('b-settings').ariaLabel = t('settings');
    $('b-mute').title = $('b-mute').ariaLabel = t('mute');
    $('b-mute').classList.toggle('muted', settings.get('muted'));
    $('b-full').title = $('b-full').ariaLabel = t('fullscreen');
    $('fps').hidden = !settings.get('showFps');
}

for (const button of document.querySelectorAll('[data-press]')) bindPress(button, pressed => controls?.button(button.dataset.press, pressed));
$('skip').addEventListener('click', () => controls?.type(['Enter']));
$('b-settings').addEventListener('click', () => panel.open());
$('b-mute').addEventListener('click', () => settings.set('muted', !settings.get('muted')));
$('b-full').addEventListener('click', () => setFullscreen(!fullscreenElement()));
$('b-full').hidden = !(document.documentElement.requestFullscreen ?? document.documentElement.webkitRequestFullscreen);
// "Press Enter" and the movie take a tap on the picture too.
canvas.addEventListener('click', event => {
    const stats = report.renderer?.stats;
    if (stats && !stats.race && (inMovie() || (event.pointerType === 'touch' && !stats.menu))) controls?.type(['Enter']);
});
for (const name of ['pointerdown', 'keydown']) addEventListener(name, () => session?.wakeSound(), true);

// F9, both sticks of a gamepad, or three fingers on the picture: hide or show the port's own buttons.
function toggleOverlay() {
    settings.set('overlay', !settings.get('overlay'));
    $('corner').hidden = !settings.get('overlay');
}
gamepads.onBothSticks = toggleOverlay;
canvas.addEventListener('touchstart', event => { if (event.targetTouches.length === 3) toggleOverlay(); }, { passive: true });

const onKey = event => {
    const pressed = event.type === 'keydown';
    if (event.code === 'F9') {
        if (pressed && !event.repeat) toggleOverlay();
        event.preventDefault();
        return;
    }
    // A shortcut of the browser. Control and Shift themselves are keys of the game.
    if (pressed && (event.metaKey || event.altKey || (event.ctrlKey && /^(F\d|Key[LNTW]|Digit|Tab)/.test(event.code) && !session))) return;
    if (!session || event.repeat || document.activeElement?.closest('#settings, #status')) {
        if (session && event.repeat) event.preventDefault();
        return;
    }
    if (controls?.key(event.code, pressed, event.key.length === 1 ? event.key : '')) event.preventDefault();
};
addEventListener('keydown', onKey);
addEventListener('keyup', onKey);
addEventListener('blur', () => { controls?.release(); wheel.release(); });
document.addEventListener('visibilitychange', update);
document.addEventListener('contextmenu', event => event.preventDefault());

// While the game itself stands still, gamepads work the windows of the port.
function watch() {
    if (!session || session.paused) {
        for (const pad of gamepads.read(settings.get('deadzone'))) {
            if (panel.isOpen) panel.pad(pad);
            else if (!$('status-button').hidden && !$('status').hidden) { if (pad.hit.a || pad.hit.start) $('status-button').click(); } else if (choice.isOpen) { if (pad.hit.y) panel.open(); else choice.pad(pad); }
        }
    }
    requestAnimationFrame(watch);
}

let counted = 0, countedAt = performance.now();
setInterval(() => {
    const frames = report.renderer?.stats.frames ?? 0, now = performance.now();
    $('fps').textContent = `${Math.round((frames - counted) * 1000 / (now - countedAt))} FPS`;
    counted = frames;
    countedAt = now;
}, 500);

const choice = new ChoiceScreen($('choice'), start);
label();
watch();
globalThis.started = true;

// The shop demo restarts the game with other lines in WR.ini.
const boot = JSON.parse(sessionStorage.getItem('world-challenge.boot') ?? 'null');
sessionStorage.removeItem('world-challenge.boot');
if (boot) start(EDITIONS.find(({ id }) => id === boot.edition), boot);
