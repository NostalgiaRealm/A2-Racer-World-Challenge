#!/usr/bin/env node
// Surfaces close to each other may not flicker through each other, and far textures may not shimmer.
// Records every WebGL call of single pictures of a race and draws the same picture again with a depth of 16 bits, with
// the port's own and with 32 bits (floating point). Only the depth differs, so every other pixel is a wrong surface.
//   node tools/check-depth.mjs URL [chromium|firefox|webkit] [msaa] [scale%]
import * as playwright from 'playwright';

const [url, engine = 'chromium', msaa = 0, renderScale = 100] = process.argv.slice(2), errors = [];
const browser = await playwright[engine].launch({ args: engine === 'chromium' ? ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] : [] });
const page = await browser.newPage({ viewport: { width: 1280, height: 720 } });
page.on('pageerror', error => errors.push(error.message));
await page.addInitScript(settings => {
    localStorage.setItem('world-challenge.settings', JSON.stringify(settings));
    const proto = WebGL2RenderingContext.prototype, original = {}, buffers = new Map(), nothing = /^(get|is|check|create|delete|read|fence|clientWait)/;
    const copy = value => !ArrayBuffer.isView(value) ? value : value.slice ? value.slice() : new DataView(value.buffer.slice(value.byteOffset, value.byteOffset + value.byteLength));
    let calls = null, bound = null, native = new Map();
    for (const name of Object.getOwnPropertyNames(proto)) {
        const { value } = Object.getOwnPropertyDescriptor(proto, name);
        if (typeof value !== 'function' || name === 'constructor') continue;
        original[name] = value;
        proto[name] = function (...args) {
            window.context = this;
            if (name === 'bindRenderbuffer') bound = args[1];
            if (name === 'renderbufferStorage' && bound) buffers.set(bound, [0, args[1], args[2], args[3]]);
            if (name === 'renderbufferStorageMultisample' && bound) buffers.set(bound, args.slice(1));
            if (calls && !nothing.test(name) && !name.endsWith('Query')) calls.push([name, args.map(copy)]);
            return value.apply(this, args);
        };
    }
    const call = (name, ...args) => original[name].apply(window.context, args);
    window.record = () => { calls = []; };
    window.compare = () => {
        const gl = window.context, list = calls, { drawingBufferWidth: width, drawingBufferHeight: height } = gl;
        calls = null;
        // The picture itself is drawn beside the canvas here, to be able to choose its depth as well.
        const own = call('getParameter', gl.DEPTH_BITS), make = format => {
            const frame = native.frame ??= call('createFramebuffer'), color = native.color ??= call('createRenderbuffer'), depth = native.depth ??= call('createRenderbuffer');
            call('bindRenderbuffer', gl.RENDERBUFFER, color); call('renderbufferStorage', gl.RENDERBUFFER, gl.RGBA8, width, height);
            call('bindRenderbuffer', gl.RENDERBUFFER, depth); call('renderbufferStorage', gl.RENDERBUFFER, format, width, height);
            call('bindFramebuffer', gl.FRAMEBUFFER, frame);
            call('framebufferRenderbuffer', gl.FRAMEBUFFER, gl.COLOR_ATTACHMENT0, gl.RENDERBUFFER, color);
            call('framebufferRenderbuffer', gl.FRAMEBUFFER, gl.DEPTH_ATTACHMENT, gl.RENDERBUFFER, depth);
            return frame;
        };
        const formats = { 16: gl.DEPTH_COMPONENT16, own: null, 32: gl.DEPTH_COMPONENT32F }, pictures = {};
        for (const [name, format] of Object.entries(formats)) {
            const frame = make(format ?? (own >= 24 ? gl.DEPTH_COMPONENT24 : gl.DEPTH_COMPONENT16));
            for (const [buffer, [samples, old, w, h]] of buffers) {
                if (![gl.DEPTH_COMPONENT16, gl.DEPTH_COMPONENT24, gl.DEPTH_COMPONENT32F].includes(old) || !call('isRenderbuffer', buffer)) continue;
                call('bindRenderbuffer', gl.RENDERBUFFER, buffer);
                call('renderbufferStorageMultisample', gl.RENDERBUFFER, samples, format ?? old, w, h);
            }
            for (const [method, args] of list) {
                if (method.startsWith('renderbufferStorage') || method === 'bindRenderbuffer') continue;
                call(method, ...(method === 'bindFramebuffer' && !args[1] ? [args[0], frame] : args));
            }
            call('bindFramebuffer', gl.FRAMEBUFFER, frame);
            call('readPixels', 0, 0, width, height, gl.RGBA, gl.UNSIGNED_BYTE, pictures[name] = new Uint8Array(width * height * 4));
        }
        call('bindRenderbuffer', gl.RENDERBUFFER, bound);
        call('bindFramebuffer', gl.FRAMEBUFFER, null);
        const wrong = name => {
            let count = 0;
            const a = pictures[name], b = pictures[32];
            for (let i = 0; i < a.length; i += 4) if (Math.abs(a[i] - b[i]) + Math.abs(a[i + 1] - b[i + 1]) + Math.abs(a[i + 2] - b[i + 2]) > 24) count++;
            return count;
        };
        const mipmapped = list.filter(([method, args]) => method === 'texParameteri' && args[2] === gl.LINEAR_MIPMAP_LINEAR).length;
        return { sixteen: wrong('16'), own: wrong('own'), draws: list.filter(([method]) => method === 'drawElements').length, mipmapped, lit: pictures.own.some((value, i) => i % 4 !== 3 && value > 40) };
    };
}, { msaa: +msaa, renderScale: +renderScale });
await page.goto(url);
await page.click('label:has(input[value="2004"])');
await page.click('[data-edition=nl]');
await page.waitForFunction(() => report.renderer?.stats.scenes > 30, null, { timeout: 60000 });
await page.waitForTimeout(3500);
for (let i = 0; i < 6; i++) { await page.keyboard.press('Enter', { delay: 90 }); await page.waitForTimeout(1300); }
await page.waitForFunction(() => report.renderer.stats.race && report.renderer.stats.hud, null, { timeout: 60000 });
await page.waitForTimeout(5500);
await page.keyboard.down('ArrowUp');
const pictures = [];
for (let n = 0; n < 12; n++) {
    await page.waitForTimeout(500);
    pictures.push(await page.evaluate(() => new Promise(resolve => requestAnimationFrame(() => {
        // Between two turns of the game: one whole turn is recorded.
        const before = report.turns;
        record();
        const wait = () => report.turns > before ? resolve(compare()) : requestAnimationFrame(wait);
        requestAnimationFrame(wait);
    }))));
}
const sum = key => pictures.reduce((total, picture) => total + picture[key], 0), stats = await page.evaluate(() => ({ depth: report.renderer.stats.depthBits, samples: report.renderer.stats.samples, errors: report.errors, anisotropy: report.renderer.stats.anisotropy }));
const result = { pictures: pictures.length, draws: sum('draws'), wrongPixels: { sixteenBits: sum('sixteen'), own: sum('own') }, mipmapped: sum('mipmapped'), ...stats };
if (!pictures.every(picture => picture.lit && picture.draws > 50)) errors.push('nothing to compare');
if (!(stats.depth >= 24)) errors.push('the depth has less than 24 bits');
if (sum('own') > 100 * pictures.length) errors.push('surfaces show through each other');
if ((stats.anisotropy > 1) !== (engine !== 'webkit')) errors.push('anisotropic filtering of ' + stats.anisotropy);
if (!sum('mipmapped')) errors.push('no mipmaps');
errors.push(...stats.errors);
console.log(errors.length ? 'FAIL' : 'PASS', engine, JSON.stringify(result), errors.join('; '));
await browser.close();
process.exit(errors.length ? 1 : 0);
