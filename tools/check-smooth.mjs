#!/usr/bin/env node
// The car may not jump to and fro in the picture: a race with steering in which every tenth picture is held up.
// Compares the car's place as the camera sees it with the pictures before and after.
// With HOURS the game's clock is moved forward first, since a clock can get coarser the longer the game runs.
//   node tools/check-smooth.mjs URL [chromium|firefox|webkit] [HOURS]
import * as playwright from 'playwright';

const [url, engine = 'chromium', hours = 0] = process.argv.slice(2), errors = [];
const browser = await playwright[engine].launch({ args: engine === 'chromium' ? ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] : [] });
const page = await browser.newPage({ viewport: { width: 960, height: 540 } });
page.on('pageerror', error => errors.push(error.message));
await page.goto(url);
await page.click('label:has(input[value="2004"])');
await page.click('[data-edition=nl]');
await page.waitForFunction(() => report.renderer?.stats.scenes > 30, null, { timeout: 60000 });
await page.waitForTimeout(3500);
for (let i = 0; i < 6; i++) { await page.keyboard.press('Enter', { delay: 90 }); await page.waitForTimeout(1300); }
await page.waitForFunction(() => report.renderer.stats.race && report.renderer.stats.hud, null, { timeout: 60000 });
await page.evaluate(hours => { const { view } = report.game.machine, SECONDS = 0x6583a8; view.setFloat64(SECONDS, view.getFloat64(SECONDS, true) + hours * 3600, true); }, +hours);
await page.waitForTimeout(5500);
await page.keyboard.down('ArrowUp');
const watching = page.evaluate(async () => {
    const { view } = report.game.machine, FOLLOW_VEHICLE = 0x60891c, u = a => view.getUint32(a, true), v = a => [0, 4, 8].map(i => view.getFloat32(a + i, true));
    let camera = 0; // the first camera of this class with a car is the player's
    for (let a = 0x640000; a < view.byteLength - 0x100 && !camera; a += 4) if (u(a) === FOLLOW_VEHICLE && u(a + 0x60)) camera = a;
    const rows = [], start = performance.now();
    for (let n = 1; performance.now() - start < 9000; n++) {
        await new Promise(requestAnimationFrame);
        if (n % 10 === 0) for (const until = performance.now() + 22; performance.now() < until;);
        const car = v(u(u(u(camera + 0x60) + 8) + 0x6c) + 0x50), look = v(camera + 0x38), eye = v(camera + 0x44);
        const forward = look.map((x, i) => x - eye[i]), size = Math.hypot(...forward), f = forward.map(x => x / size);
        const to = car.map((x, i) => x - eye[i]), depth = to[0] * f[0] + to[1] * f[1] + to[2] * f[2];
        const flat = Math.hypot(f[0], f[1]), side = (to[0] * f[1] - to[1] * f[0]) / flat;
        rows.push({ turn: report.turns, car, depth, side, step: view.getFloat32(camera + 0x7c, true) });
    }
    return rows;
});
for (const key of ['ArrowLeft', 'ArrowRight', 'ArrowLeft']) { await page.waitForTimeout(1700); await page.keyboard.down(key); await page.waitForTimeout(350); await page.keyboard.up(key); }
const rows = (await watching).filter((row, i, all) => i && row.turn !== all[i - 1].turn);
const jumps = [], steps = [];
for (let i = 2; i < rows.length - 1; i++) {
    const [a, b, c] = [rows[i - 1], rows[i], rows[i + 1]], speed = Math.hypot(...b.car.map((x, k) => x - a.car[k])) / b.step;
    if (!(speed > 250)) continue;
    // In thousandths of the distance to the car, so of about the width of the picture.
    const jump = key => Math.abs(b[key] - (a[key] + (c[key] - a[key]) * b.step / (b.step + c.step))) / b.depth * 1000;
    jumps.push(Math.max(jump('depth'), jump('side')));
    steps.push(b.step * 1000);
}
const at = (list, part) => list.toSorted((a, b) => a - b)[Math.floor(list.length * part)] ?? NaN;
const result = { hours: +hours, pictures: jumps.length, jump: { middle: +at(jumps, 0.5).toFixed(2), ninety: +at(jumps, 0.9).toFixed(2) }, step: [0.02, 0.5, 0.98].map(part => +at(steps, part).toFixed(1)) };
if (jumps.length < 100) errors.push('too few fast pictures to judge');
if (result.jump.ninety > 2.5) errors.push('the car jumps in the picture');
console.log(errors.length ? 'FAIL' : 'PASS', engine, JSON.stringify(result), errors.join('; '));
await browser.close();
process.exit(errors.length ? 1 : 0);
