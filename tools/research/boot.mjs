// Run the compiled program in Node on the original disc files, without a picture:
// boot.mjs MEDIA_DIR TURNS [turn:Key ...]   (a Key such as Enter is held for 5 turns)
// LANGUAGE_NUMBER=0..3 starts in Dutch, English, French or German.
import { readFile, readdir } from 'node:fs/promises';
import { join } from 'node:path';
import { createGame } from '../../web/player/game.mjs';
import { GameFiles, MemoryData } from '../../web/player/game-files.mjs';
const [media, turns = '3', ...keys] = process.argv.slice(2);
const disc = join(media, 'disc');
const link = JSON.parse(await readFile('build/program/link.json'));
const members = Object.entries(JSON.parse(await readFile(join(media, 'members.json'))))
    .flatMap(([name, m]) => m.offsets.map(at => [at, at + m.stored, name])).sort((a, b) => a[0] - b[0]);
const files = new GameFiles('C:\\Games\\World Challenge');
let turn = -1, last;
class Archive extends MemoryData {
    read(offset, output) {
        const m = members.findLast(row => row[0] <= offset);
        if (m && m[2] !== last) console.log(turn, 'member', last = m[2]);
        return super.read(offset, output);
    }
}
for (const entry of await readdir(disc, { recursive: true, withFileTypes: true })) {
    if (!entry.isFile() || /DxSetup|REDIST|MSMEDIA|MANUALS/i.test(entry.parentPath)) continue;
    const path = join(entry.parentPath, entry.name);
    let bytes = new Uint8Array(await readFile(path));
    if (process.env.LANGUAGE_NUMBER && /wr\.ini$/i.test(path)) {
        bytes = new Uint8Array(Buffer.from(Buffer.from(bytes).toString('latin1').replace('[General]', `[General]\r\nLanguage=${process.env.LANGUAGE_NUMBER}`), 'latin1'));
    }
    files.add(path.slice(disc.length + 1), /wr\.img$/i.test(path) ? new Archive(bytes) : new MemoryData(bytes));
}
const profile = { path: files._resolvePath('SaveGame.dat'), maxBytes: 1 << 20, commit() { console.log(turn, 'save'); } };
files.files.get(profile.path).attrs = 0x80;
const stats = { draws: 0, clears: 0, presents: 0, textures: 0 };
const game = await createGame(link, await readFile('build/program/program.wasm'), files, {
    profile, onFileOpen: path => console.log(turn, 'open', path),
    onTexture: (h, t) => { if (t) stats.textures++; }, onBufferRelease() {}, drawIndexed() { stats.draws++; },
    clear() { stats.clears++; }, present() { stats.presents++; },
    async openMovie(path) {
        console.log(turn, 'movie', path);
        return { width: 640, height: 480, close() {}, read: async () => ({ video: [{ at: 0, pixels: new Uint8Array(640 * 480 * 2) }], audio: [], eof: true, end: 0.1 }) };
    },
});
const schedule = keys.map(k => k.split(':')).map(([at, key]) => [+at, key]);
try {
    await game.movies.prepare('data\\video\\davilead.avi').catch(e => console.log(e.message));
    console.log('start', game.start());
    for (turn = 0; turn < +turns; turn++) {
        for (const [at, key] of schedule) {
            if (turn === at) game.input.setKey(key, true);
            if (turn === at + 5) game.input.setKey(key, false);
        }
        if (!game.pump.advance()) { console.log('exit at', turn); break; }
        await new Promise(resolve => setTimeout(resolve, 10));
        if (turn % 100 === 0) console.log(turn, JSON.stringify(stats));
    }
} catch (error) { console.log(turn, error); }
console.log(game.machine.unboundImports.join(' '));
console.log(turn, JSON.stringify(stats));
process.exit();
