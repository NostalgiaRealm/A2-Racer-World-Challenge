#!/usr/bin/env node
// Plays dist/ into a race from a server that spoils the first answer of every file, main.js and the
// track included. The game has to ask for each again by itself. Without a fault it counts the requests.
//   node tools/check-downloads.mjs none|end|drop|busy [chromium|firefox|webkit]
import { createServer } from 'node:http';
import { readFile } from 'node:fs/promises';
import { extname, join } from 'node:path';
import { fileURLToPath } from 'node:url';
import * as playwright from 'playwright';

const [mode = 'none', engine = 'chromium'] = process.argv.slice(2);
const dist = join(fileURLToPath(new URL('..', import.meta.url)), 'dist');
const types = { '.html': 'text/html', '.js': 'text/javascript', '.json': 'application/json', '.wasm': 'application/wasm' };
const asked = new Map(), times = [];
const server = createServer(async (request, response) => {
    const path = new URL(request.url, 'http://x').pathname.replace(/\/$/, '/index.html');
    const count = (asked.get(path) ?? 0) + 1;
    asked.set(path, count);
    times.push(Date.now());
    const bytes = await readFile(join(dist, path)).catch(() => null);
    if (!bytes) return response.writeHead(404).end();
    const headers = { 'Content-Type': types[extname(path)] ?? 'application/octet-stream', 'Cache-Control': path === '/index.html' ? 'no-cache' : 'max-age=31536000, immutable' };
    if (mode === 'none' || count > 1 || path === '/index.html') return response.writeHead(200, { ...headers, 'Content-Length': bytes.length }).end(bytes);
    if (mode === 'busy') return response.writeHead(asked.size % 3 ? 429 : 503, asked.size % 2 ? { 'Retry-After': '1' } : {}).end('<h1>Too many requests</h1>');
    if (mode === 'end') return response.writeHead(200, headers).end(bytes.subarray(0, bytes.length >> 1));
    response.writeHead(200, { ...headers, 'Content-Length': bytes.length });
    response.write(bytes.subarray(0, bytes.length >> 1), () => setTimeout(() => response.destroy(), 40));
});
await new Promise(resolve => server.listen(0, '127.0.0.1', resolve));
const browser = await playwright[engine].launch(engine === 'chromium' ? { args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] } : {});
const page = await browser.newPage({ viewport: { width: 800, height: 600 } });
await page.goto(`http://127.0.0.1:${server.address().port}/`);
await page.click('[data-edition=en]', { timeout: 40000 });
await page.waitForFunction(() => report.renderer?.stats.scenes > 5, null, { timeout: 60000 });
const start = [...asked.values()].reduce((a, b) => a + b, 0), first = times[0], burst = times.filter(time => time - first < 10000).length;
for (let press = 0; press < 40 && !await page.evaluate(() => report.renderer.stats.race && report.renderer.stats.hud); press++) {
    await page.keyboard.press('Enter', { delay: 80 });
    await page.waitForTimeout(700);
}
const result = await page.evaluate(() => ({ race: report.renderer.stats.race, errors: report.errors }));
// The race's own music may still be on its way.
const missed = () => [...asked].filter(([path, count]) => count < 2 && !['/index.html', '/favicon.ico'].includes(path)).map(([path]) => path);
for (let wait = 0; mode !== 'none' && missed().length && wait < 12; wait++) await page.waitForTimeout(1000);
const notAgain = mode === 'none' ? [] : missed();
const pass = result.race && !result.errors.length && !notAgain.length;
console.log(`${pass ? 'PASS' : 'FAIL'} ${mode} ${engine}: ${start} requests to the menu (${burst} in the first 10 s), ${times.length} up to the race`, JSON.stringify({ notAgain, errors: result.errors }));
await browser.close();
server.close();
process.exit(pass ? 0 : 1);
