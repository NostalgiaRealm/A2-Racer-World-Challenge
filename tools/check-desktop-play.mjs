#!/usr/bin/env node
// Drives the desktop app (started with --remote-debugging-port) with keys: "play" changes an option,
// races and closes the window; "verify", after a new start, finds the option as it was left.
//   node tools/check-desktop-play.mjs PORT play|verify OUT_PNG
import { readFile, writeFile } from 'node:fs/promises';
import { chromium } from 'playwright';

const [port, mode, png] = process.argv.slice(2), kept = png.replace(/[^/]*$/, 'save.txt');
const wait = ms => new Promise(resolve => setTimeout(resolve, ms));
let browser, page;
for (let turn = 0; turn < 90 && !browser; turn++) browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`).catch(() => wait(1000));
if (!browser) { console.log('FAIL no connection'); process.exit(1); }
for (let turn = 0; turn < 60 && !page; turn++) {
    page = browser.contexts().flatMap(context => context.pages()).find(found => /index\.html|^(?!devtools|about)/.test(found.url()));
    if (!page) await wait(1000);
}
const press = async (...keys) => { for (const key of keys) { await page.keyboard.press(key, { delay: 90 }); await wait(key === 'Enter' ? 1300 : 400); } };
const save = () => page.evaluate(() => { const { data } = report.files.files.get(report.files._resolvePath('SaveGame.dat')), copy = new Uint8Array(data.size); data.read(0, copy); return [...copy].join(); });
const problems = [];
await page.waitForFunction(() => globalThis.started, null, { timeout: 90000 });
await page.click('[data-edition=nl]');
await page.waitForFunction(() => report.renderer?.stats.scenes > 30, null, { timeout: 90000 });
await wait(5000);
let seen = {};
if (mode === 'play') {
    const first = await save();
    await press('Enter', 'ArrowDown', 'ArrowDown', 'ArrowRight', 'ArrowRight', 'ArrowRight', 'Enter', 'ArrowLeft', 'ArrowLeft', 'Enter');
    const changed = await save();
    if (changed === first) problems.push('the changed option was not saved');
    await writeFile(kept, changed);
    await press('Escape', 'ArrowUp', 'ArrowUp', 'ArrowLeft', 'Enter', 'Enter', 'Enter', 'Enter', 'Enter', 'Enter');
    await page.waitForFunction(() => report.renderer.stats.race && report.renderer.stats.hud, null, { timeout: 90000 });
    await wait(6000);
    await page.keyboard.down('ArrowUp');
    const from = await page.evaluate(() => report.renderer.stats.frames);
    await wait(5000);
    seen = { fps: Math.round((await page.evaluate(() => report.renderer.stats.frames) - from) / 5), sound: await page.evaluate(() => report.game.miles?.context?.state ?? report.game.audio?.context?.state ?? null) };
    await page.keyboard.up('ArrowUp');
} else if (await save() !== await readFile(kept, 'utf8')) problems.push('the save is not as it was left');
await page.screenshot({ path: png });
problems.push(...await page.evaluate(() => report.errors));
console.log(problems.length ? 'FAIL' : 'PASS', mode, JSON.stringify(seen), problems.join('; '));
await page.evaluate(() => window.close()).catch(() => {});
await wait(3000);
process.exit(problems.length ? 1 : 0);
