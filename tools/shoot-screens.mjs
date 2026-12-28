#!/usr/bin/env node
// Photographs the same screens in the original and in the port, along the same keys.
//   node tools/shoot-screens.mjs port URL [route...]
//   ORIGINAL=/folder/with/WR.exe WINE_PREFIX_TEMPLATE=/prefix node tools/shoot-screens.mjs original [route...]
// The original runs in Wine on its own hidden display (Xvfb, xdotool and ImageMagick needed).
// Start it through a silent audio helper. Pictures: docs/screens/{original,port}/<screen>.png
import { execFileSync, spawn } from 'node:child_process';
import { mkdirSync, readFileSync, rmSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

import { keepReads, noteReads } from './note-reads.mjs';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const [target, ...rest] = process.argv.slice(2);
const url = target === 'port' ? rest.shift() : null;
const out = join(ROOT, 'docs/screens', target);
mkdirSync(out, { recursive: true });

const wait = ms => new Promise(resolve => setTimeout(resolve, ms));
const code = keys => [...keys].map(key => 'F' + key);
const into = (row, right = 0) => [...Array(row).fill('Down'), ...Array(right).fill('Right')];
const E = 'Enter', PAUSE = [15000, 'Escape', 1000], CHAMPIONSHIP = [E, E, E, E];
/** Finishes the race that is being shown with the game's own cheat, from the pause menu. */
const finish = keys => [...PAUSE, ...code(keys), 500, E, 2500];
export const ROUTES = {
    title: ['=title', E, '=menu', 'Right', '=menu-time-trial', 'Right', '=menu-quick-race', 'Down', '=menu-duel', 'Down', '=menu-options', 'Down', E, '=exit-question'],
    options1: [E, ...into(2), E, '=controls-1', 'Right', '=controls-1-second', 'Escape', 'Right', E, '=controls-2', 'Escape', 'Right', E, '=progress'],
    options2: [E, ...into(2, 3), E, '=sound', 'Left', '=sound-changed', 'Escape', 'Right', E, '=display', 'Escape', 'Right', E, '=lap-records'],
    credits: [E, ...into(2, 6), E, 2500, '=credits'],
    trial: [E, 'Right', E, '=trial-track', 'Right', '=trial-track-next', 'Left', 'Down', 'Right', '=trial-daytime', 'Up', E, '=trial-car', E, '=trial-setup', 'Enter!', { original: 1500, port: 100 }, '!trial-loading', 15000, '=trial-race'],
    quick: [E, 'Right', 'Right', E, '=quick-track', E, '=quick-car', E, '=quick-setup'],
    duel: [E, 'Down', E, '=duel-track', E, '=duel-car-1', E, '=duel-car-2', E, '=duel-setup', E, 15000, '=duel-race', 'Escape', 1000, '=duel-pause'],
    championship: [E, E, '=championship', E, '=tournament', 'Right', '=tournament-locked', 'Left', E, '=car', 'Enter!', { original: 1500, port: 100 }, '!loading', ...PAUSE, '=pause', 'Down', 'Down', '=pause-restart', 'Up', E, '=pause-question'],
    win: [...[E, ...CHAMPIONSHIP], ...finish('2651415214'), '=finished', E, 2000, '=place-first', E, 2000, '=race-results', E, 2000, '=tournament-results', E, 2000, '=tournament-won', E, 2000, '=new-car', E, 2000, '=name', E, 1000, '=name-letter', ...Array(10).fill('Right'), E, 1000, '=name-ten', ...Array(11).fill('Left'), E, 2500, '=name-done'],
    lose: [...[E, ...CHAMPIONSHIP], ...finish('1346345236'), 1000, E, 2000, '=place-last', E, 2000, '=race-results-lost', E, 2000, '=tournament-results-lost', E, 2000, '=tournament-lost', E, 1500, '=tournament-again'],
    completed: [E, ...code('426535'), 500, E, 'Down', E, E, E, ...finish('2256335241'), 1000, E, 2000, E, 2000, E, 2000, '=tournament-results-second', E, 2000, E, 2000, '=prize-second', E, 2000, '=championship-won', E, 2000, '=after-championship', E, 2500, '=championship-after', 'Escape', 2500],
    totalloss: [...[E, ...CHAMPIONSHIP], ...finish('2534113526').slice(0, -1), 800, '=total-loss'],
    unlocked: [E, ...code('426535'), E, '=championship-unlocked', ...Array(5).fill('Down'), E, '=championship-six', 'Escape', 'Escape', ...code('126656'), 'Right', 'Right', E, 'Left', '=track-last', E, 'Left', '=car-last'],
};

/** Runs one route: names after = are pictures (after ! at once), numbers are waits, the rest are keys. */
async function run(name, { tap, shoot }) {
    for (const step of ROUTES[name]) {
        if (typeof step === 'number') await wait(step);
        else if (typeof step === 'object') await wait(step[target]);
        else if (step.startsWith('!')) await shoot(step.slice(1));
        else if (step === 'Enter!') await tap(E);
        else if (step.startsWith('=')) { await wait(500); await shoot(step.slice(1)); }
        else { await tap(step); await wait(step === E || step === 'Escape' ? 1300 : 350); }
    }
}

/** Routes after which the game's own SaveGame.dat is recorded, as the bytes that differ from the disc's.
    The number is where that save keeps the seconds spent racing: they depend on the clock, so they are left out. */
const SAVED = { title: 0, win: 0xa2e, lose: 0xa31, completed: 0xa31 }, fresh = readFileSync(join(ROOT, 'work/media/nl/disc/SaveGame.dat'));
function recordSave(name, bytes) {
    const changed = {};
    for (let at = 0; at < Math.max(bytes.length, fresh.length); at++) if (bytes[at] !== fresh[at] && !(at >= SAVED[name] && at < SAVED[name] + 4)) changed['0x' + at.toString(16)] = bytes[at] ?? null;
    writeFileSync(join(out, `save-${name}.json`), JSON.stringify({ bytes: bytes.length, changed }, null, 1) + '\n');
}

const routes = rest.length ? rest : Object.keys(ROUTES);
let failed = 0;
const attempt = (name, work) => work().then(() => console.log('done', name), error => { failed++; console.log('FAILED', name, error.message.split('\n')[0]); });
if (target === 'port') {
    const { chromium } = await import('playwright');
    const browser = await chromium.launch({ args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] });
    await Promise.all(routes.map(name => attempt(name, async () => {
        const context = await browser.newContext({ viewport: { width: 640, height: 480 } });
        const page = await context.newPage();
        await page.goto(url);
        await page.click('label:has(input[value="2004"])'); // the cars of the disc in the pictures of the original
        await page.click('[data-edition=nl]');
        await page.waitForFunction(() => report.files);
        await noteReads(page);
        await page.waitForFunction(() => report.renderer?.stats.scenes > 30, null, { timeout: 60000 });
        await page.keyboard.press('F9');
        await wait(3500);
        await run(name, {
            tap: async key => page.keyboard.press(/^(Up|Down|Left|Right)$/.test(key) ? 'Arrow' + key : key, { delay: 90 }),
            shoot: screen => page.screenshot({ path: join(out, screen + '.png') }),
        });
        if (name in SAVED) recordSave(name, Uint8Array.from(await page.evaluate(() => { const { data } = report.files.files.get(report.files._resolvePath('SaveGame.dat')), copy = new Uint8Array(data.size); data.read(0, copy); return [...copy]; })));
        await keepReads(page, 'menu-' + name);
        const errors = await page.evaluate(() => report.errors);
        if (errors.length) throw new Error(errors[0]);
        await context.close();
    })));
    await browser.close();
} else if (target === 'original') {
    const work = process.env.WORK;
    if (!work || !process.env.ORIGINAL || !process.env.WINE_PREFIX_TEMPLATE) throw new Error('Set WORK, ORIGINAL and WINE_PREFIX_TEMPLATE');
    const host = process.env.WINE_COMMAND?.split(' ') ?? ['wine'];
    const jobs = Number(process.env.JOBS ?? 4);
    const queue = routes.map((name, index) => [name, 180 + index]);
    await Promise.all(Array.from({ length: jobs }, async () => {
        for (let job; (job = queue.shift());) {
            const [name, number] = job, folder = join(work, name), display = ':' + number;
            await attempt(name, async () => {
                rmSync(folder, { recursive: true, force: true });
                mkdirSync(folder, { recursive: true });
                execFileSync('cp', ['-r', '--reflink=auto', process.env.ORIGINAL, join(folder, 'game')]);
                execFileSync('cp', ['-r', '--reflink=auto', process.env.WINE_PREFIX_TEMPLATE, join(folder, 'prefix')]);
                const screen = spawn('Xvfb', [display, '-screen', '0', '640x480x24', '-nolisten', 'tcp'], { stdio: 'ignore' });
                await wait(1000);
                const x = (program, ...args) => execFileSync(program, args, { env: { ...process.env, DISPLAY: display } });
                const settings = ['env', 'WAYLAND_DISPLAY=/nonexistent', `DISPLAY=${display}`, `WINEPREFIX=${folder}/prefix`, 'WINEDEBUG=-all', 'WINEDLLOVERRIDES=winemenubuilder.exe=d;mscoree=d;mshtml=d'];
                const wine = (...args) => (host.length > 1 ? [host[0], ...settings, ...host.slice(1), ...args] : [...settings, ...host, ...args]);
                const [program, ...args] = wine('explorer', '/desktop=wc,640x480', 'WR.exe');
                spawn(program, args, { cwd: join(folder, 'game'), stdio: 'ignore' });
                try {
                    await wait(9000);
                    const tap = async key => { const sym = key === 'Enter' ? 'Return' : key; x('xdotool', 'keydown', sym); await wait(110); x('xdotool', 'keyup', sym); };
                    await tap('Enter'); // the logo movie
                    await wait(5000);
                    await run(name, { tap, shoot: async picture => x('import', '-window', 'root', join(out, picture + '.png')) });
                    if (name in SAVED) recordSave(name, readFileSync(join(folder, 'game/SaveGame.dat')));
                } finally {
                    const [end, ...ends] = wine('wineboot', '-k');
                    try { execFileSync(end, ends, { stdio: 'ignore', timeout: 20000 }); } catch {}
                    screen.kill();
                    rmSync(folder, { recursive: true, force: true });
                }
            });
        }
    }));
} else throw new Error('port or original');
process.exit(failed ? 1 : 0);
