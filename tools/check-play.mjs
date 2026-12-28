#!/usr/bin/env node
// Plays the port in one browser: a changed option that must survive closing the page, then a race
// in which every picture that reaches the screen is compared with the ones around it (flicker).
//   node tools/check-play.mjs URL FOLDER [chromium|firefox|webkit] [WIDTHxHEIGHT] [edition] [cars] [msaa] [scale%]
import { mkdirSync } from 'node:fs';
import * as playwright from 'playwright';

const [url, folder, engine = 'chromium', size = '1280x720', edition = 'nl', cars = '2004', msaa = 0, renderScale = 100] = process.argv.slice(2);
mkdirSync(folder, { recursive: true });
const [width, height] = size.split('x').map(Number), name = [engine, size, edition, cars, 'msaa' + msaa, renderScale].join('-');
const browser = await playwright[engine].launch({ args: engine === 'chromium' ? ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] : [] });
const context = await browser.newContext({ viewport: { width, height } }), problems = [];
async function open() {
    const page = await context.newPage();
    page.on('pageerror', error => problems.push(error.message));
    await page.goto(url);
    await page.evaluate(more => localStorage.setItem('world-challenge.settings', JSON.stringify({ ...JSON.parse(localStorage.getItem('world-challenge.settings') ?? '{}'), ...more })), { msaa: +msaa, renderScale: +renderScale });
    await page.reload();
    await page.click(`label:has(input[value="${cars}"])`);
    await page.click(`[data-edition=${edition}]`);
    await page.waitForFunction(() => report.renderer?.stats.scenes > 30, null, { timeout: 60000 });
    await page.waitForTimeout(3500);
    return page;
}
const save = page => page.evaluate(() => {
    const { data } = report.files.files.get(report.files._resolvePath('SaveGame.dat')), copy = new Uint8Array(data.size);
    data.read(0, copy);
    return [...copy].join();
});
async function press(page, ...keys) { for (const key of keys) { await page.keyboard.press(key, { delay: 90 }); await page.waitForTimeout(key === 'Enter' ? 1300 : 350); } }

let page = await open();
const first = await save(page);
await press(page, 'Enter');
await page.waitForTimeout(2000); // The menu is still loading: it takes no keys yet.
await press(page, 'ArrowDown', 'ArrowDown', 'ArrowRight', 'ArrowRight', 'ArrowRight', 'Enter', 'ArrowLeft', 'ArrowLeft', 'Enter');
await page.waitForTimeout(1500);
const changed = await save(page);
if (changed === first) problems.push('the changed option was not saved');
await page.close();
page = await open();
if (await save(page) !== changed) problems.push('the save was not there after opening the page again');
await press(page, 'Enter', 'Enter', 'Enter', 'Enter', 'Enter', 'Enter');
await page.waitForFunction(() => report.renderer.stats.race && report.renderer.stats.hud, null, { timeout: 60000 });
await page.waitForTimeout(6000);
await page.keyboard.down('ArrowUp');
const seen = await page.evaluate(async () => {
    const small = Object.assign(document.createElement('canvas'), { width: 32, height: 24 }).getContext('2d', { willReadFrequently: true });
    const pictures = [], from = report.renderer.stats.frames, start = performance.now();
    while (performance.now() - start < 4000) {
        await new Promise(requestAnimationFrame);
        small.drawImage(document.getElementById('screen'), 0, 0, 32, 24);
        pictures.push(small.getImageData(0, 0, 32, 24).data);
    }
    const difference = (a, b) => { let sum = 0; for (let i = 0; i < a.length; i++) sum += Math.abs(a[i] - b[i]); return sum / a.length; };
    // A flicker differs from both neighbours, which look like each other.
    let odd = 0;
    for (let i = 1; i < pictures.length - 1; i++) if (Math.min(difference(pictures[i], pictures[i - 1]), difference(pictures[i], pictures[i + 1])) > 12 + 2 * difference(pictures[i - 1], pictures[i + 1])) odd++;
    return { looked: pictures.length, odd, frames: report.renderer.stats.frames - from, errors: report.errors, early: report.data.early.length };
});
await page.screenshot({ path: `${folder}/${name}.png` });
problems.push(...seen.errors);
if (seen.odd) problems.push(`${seen.odd} pictures flickered`);
if (seen.looked < 10) problems.push('too few pictures to judge');
console.log(problems.length ? 'FAIL' : 'PASS', name, JSON.stringify(seen), problems.join('; '));
await browser.close();
process.exit(problems.length ? 1 : 0);
