#!/usr/bin/env node
// Builds the static site in dist/: the bundled page and the game's files.
//
// Versioned files (docs/hosting.md): every file goes to v/<first 16 hex of its SHA-256>/<path>, and
// index.html carries the list of those hashes. So a page only asks for its own release's bytes, a new
// release never changes a file an open tab may still read, and unchanged files keep their address (and
// the browser's cache). index.html changes in place: it is the switch to the new release. The licences,
// the icon and the preview picture keep their place too.
import { createHash } from 'node:crypto';
import { cpSync, mkdirSync, readFileSync, readdirSync, renameSync, rmSync, rmdirSync, writeFileSync } from 'node:fs';
import { dirname, join, relative, sep } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url)), dist = join(ROOT, 'dist');
process.argv.push('--minify');
const { bundle } = await import('./bundle.mjs');
rmSync(dist, { recursive: true, force: true });
await bundle(dist);
for (const name of ['data', 'program']) cpSync(join(ROOT, 'game', name), join(dist, name), { recursive: true });

const FIXED = new Set(['index.html', 'licenses.html', 'favicon.ico', 'preview.jpg']);
const walk = folder => readdirSync(folder, { withFileTypes: true }).flatMap(entry => (entry.isDirectory() ? walk(join(folder, entry.name)) : [join(folder, entry.name)]));
const map = {};
for (const file of walk(dist).sort()) {
    const path = relative(dist, file).split(sep).join('/');
    if (FIXED.has(path)) continue;
    map[path] = createHash('sha256').update(readFileSync(file)).digest('hex').slice(0, 16);
    const to = join(dist, 'v', map[path], path);
    mkdirSync(dirname(to), { recursive: true });
    renameSync(file, to);
}
for (const name of ['data', 'program', 'movie-codec']) rmdirSync(join(dist, name));

const indexFile = join(dist, 'index.html');
const html = readFileSync(indexFile, 'utf8');
const marked = html.replace('<script type="application/json" id="file-map">null</script>', `<script type="application/json" id="file-map">${JSON.stringify(map)}</script>`);
if (marked === html) throw new Error('index.html has no place for the file map');
writeFileSync(indexFile, marked);

// The release's list, for the deploy check and for pruning old releases on a server.
const { version } = JSON.parse(readFileSync(join(ROOT, 'package.json'), 'utf8'));
mkdirSync(join(dist, 'v/releases'), { recursive: true });
writeFileSync(join(dist, 'v/releases', `${version}.json`), JSON.stringify({ version, files: map }, null, 1) + '\n');
console.log(`dist/ ready (${version}): ${Object.keys(map).length} files under v/`);
