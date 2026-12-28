#!/usr/bin/env node
// The port in Chrome on an Android device or emulator, with real touches from `adb shell input`: the choice
// screen, the menus with the buttons on the screen, a race on the wheel upright and sideways, pause, the
// cogwheel, and the game's save kept after Chrome was closed.
//   ANDROID_SERIAL=emulator-5590 node tools/check-android.mjs http://127.0.0.1:PORT/ FOLDER
import { execFileSync, spawn } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { homedir } from 'node:os';
import { join } from 'node:path';
import { _android } from 'playwright';

const [url, out] = process.argv.slice(2), serial = process.env.ANDROID_SERIAL;
if (!serial) throw new Error('ANDROID_SERIAL is missing: say which device is yours');
const ADB = process.env.ADB ?? join(homedir(), 'Android/Sdk/platform-tools/adb'), { port } = new URL(url);
mkdirSync(out, { recursive: true });
const adb = (...args) => execFileSync(ADB, ['-s', serial, ...args], { encoding: 'utf8' }).trim(), sh = command => adb('shell', command);
const wait = ms => new Promise(resolve => setTimeout(resolve, ms));
let failed = 0;
const ok = (what, pass, detail = '') => { if (!pass) failed++; console.log(pass ? 'PASS' : 'FAIL', what, detail); };
adb('reverse', `tcp:${port}`, `tcp:${port}`);
const device = (await _android.devices()).find(found => found.serial() === serial);
console.log(device.model(), 'Android', sh('getprop ro.build.version.release'), sh('dumpsys package com.android.chrome | grep versionName').split('\n')[0].trim());
const rotate = async side => { sh('settings put system accelerometer_rotation 0'); sh(`settings put system user_rotation ${side}`); await wait(3000); };
const picture = name => writeFileSync(join(out, name + '.png'), execFileSync(ADB, ['-s', serial, 'exec-out', 'screencap', '-p'], { maxBuffer: 5e7 }));
await rotate(0);
await device.shell('am force-stop com.android.chrome');
let context = await device.launchBrowser(), page = await context.newPage(), at;

/** Where the page lies on the screen, from one real tap on it. */
async function place(x, y) {
    for (let turn = 0; turn < 6; turn++) {
        await page.evaluate(() => { globalThis.tapped = null; addEventListener('pointerdown', event => { globalThis.tapped = [event.clientX, event.clientY, devicePixelRatio]; event.stopImmediatePropagation(); }, { once: true, capture: true }); });
        sh(`input tap ${x} ${y}`);
        await wait(900);
        const tapped = await page.evaluate(() => globalThis.tapped);
        if (tapped) return at = { ratio: tapped[2], x: x - tapped[0] * tapped[2], y: y - tapped[1] * tapped[2] };
        const ui = sh('uiautomator dump /data/local/tmp/ui.xml > /dev/null 2>&1; cat /data/local/tmp/ui.xml; rm -f /data/local/tmp/ui.xml');
        const no = /text="(?:No thanks|Got it|Use without an account|Close)"[^>]*bounds="\[(\d+),(\d+)\]\[(\d+),(\d+)\]"/.exec(ui);
        if (no) { sh(`input tap ${(+no[1] + +no[3]) >> 1} ${(+no[2] + +no[4]) >> 1}`); await wait(1500); }
    }
    picture('no-tap');
    throw new Error('no tap reached the page');
}
async function on(selector, across = 0.5, down = 0.5) {
    const box = await page.locator(selector).boundingBox();
    return [Math.round(at.x + (box.x + box.width * across) * at.ratio), Math.round(at.y + (box.y + box.height * down) * at.ratio)];
}
const touch = async (selector, ms = 160, after = 1500) => { const spot = (await on(selector)).join(' '); sh(`input swipe ${spot} ${spot} ${ms}`); await wait(after); };
const stats = () => page.evaluate(() => { const { race, hud, menu, frames } = report.renderer.stats; return { race, hud, menu, frames }; });
const until = (test, ms = 90000) => page.waitForFunction(test, null, { timeout: ms, polling: 200 });
const save = () => page.evaluate(() => { const { data } = report.files.files.get(report.files._resolvePath('SaveGame.dat')), copy = new Uint8Array(data.size); data.read(0, copy); return [...copy].join(); });

async function open() {
    await page.goto(url);
    await until(() => globalThis.started);
    await wait(1000);
    picture('choice');
    await touch('[data-edition=nl]', 120, 0);
    await until(() => report.renderer?.stats.scenes > 30);
    await wait(6000);
}
async function drive(name) {
    const before = await page.evaluate(() => report.game.input && report.renderer.stats.frames), [x, y] = await on('#wheel', 0.6, 0.12);
    const finger = spawn(ADB, ['-s', serial, 'shell', 'input', 'swipe', x, y, x, y, 7000].map(String)), gone = new Promise(resolve => finger.on('exit', resolve));
    await wait(5000);
    picture(name);
    const fps = (await page.evaluate(() => report.renderer.stats.frames) - before) / 5;
    await gone;
    return fps;
}
try {
    await page.setContent('<meta name="viewport" content="width=device-width, initial-scale=1"><body style="margin:0;height:100vh;background:#123"></body>');
    await place(540, 1250);
    await open();
    ok('a tap on the choice screen starts the game', true, await page.evaluate(() => document.title));
    picture('menu');
    await touch('[data-press=ok]');
    for (const press of ['down', 'down', 'right', 'right', 'right']) await touch(`[data-press=${press}]`, 160, 600);
    await touch('[data-press=ok]');
    await touch('[data-press=left]', 160, 600);
    picture('option');
    await touch('[data-press=ok]');
    const changed = await save();
    await touch('[data-press=back]');
    for (const press of ['up', 'up', 'left']) await touch(`[data-press=${press}]`, 160, 600);
    for (let turn = 0; turn < 7 && !(await stats()).race; turn++) await touch('[data-press=ok]', 160, 2500);
    await until(() => report.renderer.stats.race && report.renderer.stats.hud);
    ok('menus with the buttons on the screen, to a race', true);
    await wait(7000);
    const upright = await drive('upright');
    await rotate(1);
    await place(1150, 500);
    const sideways = await drive('sideways');
    const shape = await page.evaluate(() => [innerWidth / innerHeight, report.renderer.stats.screenWidth / report.renderer.stats.screenHeight]);
    ok('the picture follows the screen', Math.abs(shape[0] - shape[1]) < 0.03, shape.map(value => value.toFixed(2)).join(' '));
    ok('drives', upright > 5 && sideways > 5, `${upright.toFixed(0)} and ${sideways.toFixed(0)} pictures a second (in an emulator the graphics are the computer's)`);
    await touch('[data-press=pause]');
    await until(() => report.renderer.stats.menu, 10000).catch(() => {});
    await wait(500);
    picture('paused');
    ok('pause, with the menu buttons', (await stats()).menu && await page.locator('#answers').isVisible());
    await touch('#b-settings', 100, 1000);
    picture('settings');
    ok('the cogwheel', await page.locator('#settings').isVisible());
    await touch('[data-do=close]', 100, 1000);
    await touch('[data-press=ok]');
    await until(() => !report.renderer.stats.menu, 10000).catch(() => {});
    ok('goes on', !(await stats()).menu);
    ok('no errors', !(await page.evaluate(() => report.errors.length + report.data.early.length)), await page.evaluate(() => report.errors.join().slice(0, 200)));
    await rotate(0);
    await context.close();
    await device.shell('am force-stop com.android.chrome');
    context = await device.launchBrowser();
    page = await context.newPage();
    await open();
    ok('the save is there after closing Chrome', await save() === changed);
} finally {
    await context.close().catch(() => {});
    try { adb('reverse', '--remove', `tcp:${port}`); } catch { /* gone */ }
    await device.close();
}
process.exit(failed ? 1 : 0);
