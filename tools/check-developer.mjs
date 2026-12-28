#!/usr/bin/env node
// The developer section: a cheat changes the save and the save from before it can be put back; the shop
// demo drives by itself and keeps nothing.   node tools/check-developer.mjs URL FOLDER [chromium|firefox|webkit]
import * as playwright from 'playwright';

const [url, folder, engine = 'chromium'] = process.argv.slice(2);
const browser = await playwright[engine].launch({ args: engine === 'chromium' ? ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] : [] });
const page = await browser.newPage({ viewport: { width: 800, height: 600 } });
let failed = 0;
const ok = (what, pass, detail = '') => { if (!pass) failed++; console.log(pass ? 'PASS' : 'FAIL', engine, what, detail); };
const save = () => page.evaluate(() => { const { data } = report.files.files.get(report.files._resolvePath('SaveGame.dat')), copy = new Uint8Array(data.size); data.read(0, copy); return [...copy].join(); });
const started = () => page.waitForFunction(() => globalThis.report?.renderer?.stats.scenes > 30, null, { timeout: 60000 }).then(() => page.waitForTimeout(3500));
const press = async (...keys) => { for (const key of keys) { await page.keyboard.press(key, { delay: 90 }); await page.waitForTimeout(key === 'Enter' ? 1300 : 400); } };
await page.goto(url);
await page.click('[data-edition=nl]');
await started();
const own = await save();
await press('Enter');
await page.click('#b-settings');
ok('the section is closed at first', !await page.isVisible('#set-dev'));
await page.check('[data-key=developer]');
ok('nothing to put back yet', !await page.isVisible('[data-do=restore]'));
await page.selectOption('#set-cheat', '126656');
await page.click('[data-do=cheat]');
await page.waitForTimeout(1500);
await press('ArrowDown', 'ArrowDown', 'ArrowRight', 'ArrowRight', 'ArrowRight', 'Enter', 'Enter'); // saves
const cheated = await save();
ok('a cheat ends up in the save', cheated !== own);
await page.click('#b-settings');
await page.click('[data-do=restore]');
await page.waitForFunction(() => globalThis.started && !globalThis.report?.renderer);
await page.click('[data-edition=nl]');
await started();
ok('the save from before is back', await save() === own);
await page.click('#b-settings');
ok('and the button is gone', !await page.isVisible('[data-do=restore]'));
await page.click('[data-do=demo]');
await page.waitForFunction(() => globalThis.report?.renderer?.stats.race, null, { timeout: 70000 });
await page.waitForTimeout(8000);
await page.screenshot({ path: `${folder}/demo-${engine}.png` });
ok('the demo drives, without errors', !(await page.evaluate(() => report.errors.length)));
await page.click('#b-settings');
await page.click('[data-do=other]');
await page.waitForFunction(() => globalThis.started && !globalThis.report?.renderer);
await page.click('[data-edition=nl]');
await started();
ok('the regular game and its save are as they were', await save() === own);
await browser.close();
process.exit(failed ? 1 : 0);
