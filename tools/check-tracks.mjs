#!/usr/bin/env node
// Starts a quick race on every track with the game's own unlock code and drives a few seconds.
// 0 to 16 are the tracks, 17 to 33 the same ones in the other direction.
//   node tools/check-tracks.mjs URL FOLDER [first [last]]   pictures go to FOLDER
import { mkdirSync } from 'node:fs';
import { chromium } from 'playwright';
import { keepReads, noteReads } from './note-reads.mjs';

const [url, folder, first = 0, last = 16] = process.argv.slice(2);
mkdirSync(folder, { recursive: true });
const browser = await chromium.launch({ args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] });
let failed = 0;
const queue = Array.from({ length: +last - +first + 1 }, (_, n) => +first + n);
await Promise.all(Array.from({ length: 4 }, async () => {
    for (let track; (track = queue.shift()) !== undefined;) {
        const context = await browser.newContext({ viewport: { width: 640, height: 480 } });
        const page = await context.newPage(), edition = ['nl', 'de', 'fr', 'en', 'ru'][track % 5], cars = track % 2 ? '2004' : '2003';
        const tap = async (key, wait = 1200) => { await page.keyboard.press(key, { delay: 90 }); await page.waitForTimeout(wait); };
        await page.goto(url);
        await page.click(`label:has(input[value="${cars}"])`);
        await page.click(`[data-edition=${edition}]`);
        await page.waitForFunction(() => report.files);
        await noteReads(page);
        await page.waitForFunction(() => report.renderer?.stats.scenes > 30, null, { timeout: 60000 });
        await page.waitForTimeout(2500);
        await tap('Enter');
        for (const key of '126656') await tap('F' + key, 80);
        await tap('ArrowRight', 400); await tap('ArrowRight', 400); await tap('Enter');
        for (let n = 0; n < track % 17; n++) await tap('ArrowRight', 250);
        if (track > 16) for (const key of ['ArrowDown', 'ArrowDown', 'ArrowRight']) await tap(key, 400);
        for (let n = 0; n < 3; n++) await tap('Enter', 1300);
        await page.waitForFunction(() => report.renderer.stats.race && report.renderer.stats.hud || report.errors.length, null, { timeout: 40000 }).catch(() => {});
        await page.keyboard.down('ArrowUp');
        await page.waitForTimeout(9000);
        await page.screenshot({ path: `${folder}/${String(track).padStart(2, '0')}.png` });
        const result = await page.evaluate(() => ({ race: report.renderer.stats.race, errors: report.errors, early: report.data.early,
            pack: performance.getEntriesByType('resource').map(entry => /track\d+/.exec(entry.name)?.[0]).filter(Boolean).join(), rate: report.renderer.stats.frames }));
        await keepReads(page, `track-${track}-${cars}`);
        const pass = result.race && !result.errors.length && !result.early.length;
        if (!pass) failed++;
        console.log(pass ? 'PASS' : 'FAIL', track, edition, cars, JSON.stringify(result));
        await context.close();
    }
}));
await browser.close();
process.exit(failed ? 1 : 0);
