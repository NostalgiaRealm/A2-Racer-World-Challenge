#!/usr/bin/env node
// Makes the page: index.html with the styles in it, and main.js with the pictures and the workers
// in it. So only two files start the page, and the loader in index.html asks again for a half one.
//   node tools/bundle.mjs [FOLDER] [--minify]    default build/site, with the game's files linked in
import { build } from 'esbuild';
import { cpSync, existsSync, mkdirSync, readFileSync, readdirSync, rmSync, symlinkSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const minify = process.argv.includes('--minify');
const CODEC = 'movie-codec/libav-6.11.9.0.2-beach.wasm.wasm';

export async function bundle(out) {
    const common = { bundle: true, minify, write: false, target: 'es2022', legalComments: 'inline', logLevel: 'warning', external: ['node:*'],
        loader: { '.webp': 'dataurl', '.svg': 'dataurl' }, define: { 'import.meta.url': '""' } };
    const text = async (entry, options) => (await build({ ...common, entryPoints: [join(ROOT, 'web', entry)], ...options })).outputFiles[0].text;
    const workers = {};
    for (const name of ['song-worker', 'disc-movie-worker']) workers[name] = await text(`player/${name}.mjs`, { format: 'iife' });
    const [script, style] = await Promise.all([
        text('shell/main.mjs', { format: 'iife', banner: { js: `globalThis.WORKERS=${JSON.stringify(workers)};` } }), text('shell/style.css')]);
    const html = readFileSync(join(ROOT, 'web/index.html'), 'utf8').replace('<link rel="stylesheet" href="shell/style.css">', () => `<style>${style.trim()}</style>`);
    mkdirSync(join(out, 'movie-codec'), { recursive: true });
    writeFileSync(join(out, 'index.html'), html);
    writeFileSync(join(out, 'main.js'), script);
    writeFileSync(join(out, 'licenses.html'), licenses());
    cpSync(join(ROOT, 'web', CODEC), join(out, CODEC));
    for (const name of ['favicon.ico', 'preview.jpg']) if (existsSync(join(ROOT, 'web', name))) cpSync(join(ROOT, 'web', name), join(out, name));
}

/** One page with the full licence of everything that is not from the game. */
function licenses() {
    const escape = value => value.replaceAll('&', '&amp;').replaceAll('<', '&lt;');
    const folder = join(ROOT, 'web/licenses');
    const codec = join(ROOT, 'web/movie-codec');
    const sources = [...readdirSync(folder).sort().map(name => [name.replace(/\.\w+$/, ''), join(folder, name)]),
        ['Movie decoder: libav.js 6.11.9.0.2 with FFmpeg, LGPL 2.1. Its files are in web/movie-codec of the source, with this configuration', join(codec, 'ffmpeg-config.txt')],
        ['libav.js', join(codec, 'LICENSE-libav.js.md')], ['GNU Lesser General Public License 2.1', join(codec, 'COPYING.LGPLv2.1')]];
    const texts = sources.map(([title, file]) => `<h2>${escape(title)}</h2><pre>${escape(readFileSync(file, 'utf8').trim())}</pre>`);
    return `<!doctype html>\n<html lang="en"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1"><title>Licences</title>
<style>body{font:16px/1.5 Arial,sans-serif;max-width:52em;margin:2em auto;padding:0 1em}pre{white-space:pre-wrap;font-size:13px}</style>
<h1>Licences</h1><p>The game itself is the work of Davilex. These parts of the port come from others.</p>${texts.join('\n')}</html>\n`;
}

if (process.argv[1] === fileURLToPath(import.meta.url)) {
    const out = join(ROOT, process.argv.slice(2).find(value => !value.startsWith('--')) ?? 'build/site');
    rmSync(out, { recursive: true, force: true });
    await bundle(out);
    for (const name of ['data', 'program']) symlinkSync(join(ROOT, 'game', name), join(out, name));
    console.log('Bundled to ' + out);
}
