#!/usr/bin/env node
// From the choice screen into a race with nothing but a (simulated) controller: choosing, menus, driving,
// vibration, pause, both sticks for the overlay, and everything let go when it is unplugged.
//   node tools/check-pad.mjs URL [chromium|firefox|webkit]
import * as playwright from 'playwright';

const [url, engine = 'chromium'] = process.argv.slice(2);
const browser = await playwright[engine].launch({ args: engine === 'chromium' ? ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] : [] });
const page = await browser.newPage({ viewport: { width: 1280, height: 720 } });
let failed = 0;
const ok = (what, pass, detail = '') => { if (!pass) failed++; console.log(pass ? 'PASS' : 'FAIL', engine, what, detail); };
await page.addInitScript(() => {
    const pad = { index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons: Array.from({ length: 17 }, () => ({ pressed: false, value: 0 })),
        vibrationActuator: { playEffect: (type, how) => { effects.push([how.strongMagnitude, how.weakMagnitude]); return Promise.resolve(); }, reset: () => Promise.resolve() } };
    globalThis.effects = [];
    globalThis.pad = pad;
    navigator.getGamepads = () => pad.connected ? [pad] : [];
    globalThis.hold = (button, value) => Object.assign(pad.buttons[button], { value, pressed: value > 0.5 });
});
const wait = ms => page.waitForTimeout(ms), hold = (button, value) => page.evaluate(([b, v]) => hold(b, v), [button, value]);
const press = async (button, after = 1300) => { await hold(button, 1); await wait(130); await hold(button, 0); await wait(after); };
const A = 0, RT = 7, START = 9, L3 = 10, R3 = 11, RIGHT = 15;

await page.goto(url);
await page.waitForFunction(() => globalThis.started);
await wait(500);
await press(RIGHT, 300);
await press(A, 0);
await page.waitForFunction(() => globalThis.report?.renderer?.stats.scenes > 30, null, { timeout: 60000 });
ok('the choice screen starts an edition', true, await page.evaluate(() => document.title));
await wait(3500);
for (let n = 0; n < 6; n++) await press(A);
await page.waitForFunction(() => report.renderer.stats.race && report.renderer.stats.hud, null, { timeout: 60000 });
ok('menus to a race', true);
await page.evaluate(() => {
    const { input } = report.game, setKey = input.setKey.bind(input);
    globalThis.down = new Set();
    input.setKey = (code, pressed, character) => { if (pressed) down.add(code); else down.delete(code); return setKey(code, pressed, character); };
});
await wait(6000);
await hold(RT, 1);
await wait(3000);
await page.evaluate(() => { pad.axes[0] = 0.7; });
await wait(2500);
const felt = await page.evaluate(() => effects.length);
ok('vibration', felt > 0, `${felt} effects`);
await page.evaluate(() => { pad.axes[0] = 0; });
await hold(RT, 0);
const corner = () => page.evaluate(() => document.getElementById('corner').hidden);
await hold(L3, 1); await hold(R3, 1); await wait(200); await hold(L3, 0); await hold(R3, 0); await wait(200);
const hidden = await corner();
await hold(L3, 1); await hold(R3, 1); await wait(200); await hold(L3, 0); await hold(R3, 0); await wait(200);
ok('both sticks hide and show the buttons', hidden && !await corner());
await press(START, 900);
ok('Start pauses', await page.evaluate(() => report.renderer.stats.menu));
await page.evaluate(() => { effects.length = 0; });
await wait(700);
ok('no vibration while paused', await page.evaluate(() => effects.every(([a, b]) => !a && !b)));
await press(START, 1200); // "Continue" is chosen; the original's pause menu has no key to go back
ok('Start goes on', await page.evaluate(() => !report.renderer.stats.menu));
await hold(RT, 1);
await wait(1000);
const before = await page.evaluate(() => [...down]);
await page.evaluate(() => { pad.connected = false; });
await wait(500);
ok('unplugged: no key stays down', before.length > 0 && await page.evaluate(() => !down.size), before.join());
ok('no errors', !(await page.evaluate(() => report.errors.length)), (await page.evaluate(() => report.errors.join())).slice(0, 200));
await browser.close();
process.exit(failed ? 1 : 0);
