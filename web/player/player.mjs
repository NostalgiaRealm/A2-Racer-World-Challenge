import { createGame } from './game.mjs';
import { createD3D7Renderer } from './d3d7-webgl.mjs';
import { GameData } from './game-data.mjs';
import { gunzip } from './downloads.mjs';
import { discMovieWasm, openDiscMovie } from './disc-movie-decoder.mjs';
import { openProfile } from './profile.mjs';
import { MemoryData } from './game-files.mjs';

const LOGO_MOVIE = 'data\\video\\davilead.avi';

/** The original setup writes the chosen language into WR.ini, so do the same. */
function startIn(files, language) {
    const entry = files.files.get(files._resolvePath('WR.ini'));
    const original = new Uint8Array(entry.data.size);
    entry.data.read(0, original);
    const text = new TextDecoder('windows-1252').decode(original);
    const changed = text.replace('[General]\r\n', `[General]\r\nLanguage=${language}\r\n`);
    if (changed === text) throw new Error('WR.ini has no [General] section');
    entry.data = new MemoryData(Uint8Array.from(changed, character => character.charCodeAt(0)));
}

/** Start one edition on the canvas. Call it from a click: the sound needs one. */
export async function play({ canvas, edition, cars, downloads, onProgress, onExit, onError, report = {}, bindInput, onPresent }) {
    const audioContext = new AudioContext({ latencyHint: 'interactive' });
    const resuming = audioContext.resume();
    const destination = audioContext.createGain();
    destination.connect(audioContext.destination);
    let frame = 0, stopped = false, game, renderer, input, profile, waiting = false;

    const list = await downloads.json('data/files.json');
    const data = new GameData(downloads, list);
    const names = ['start', 'sound', 'video', `speech-${edition.speech}`];
    if (cars !== '2004') names.push(`start-${cars}`);
    if (edition.overlay) names.push(edition.overlay);
    const [link, program, codec] = await Promise.all([
        downloads.json('program/link.json'),
        downloads.get('program/program.wasm.bin', { read: async bytes => WebAssembly.compile(await gunzip(bytes)) }),
        downloads.get(discMovieWasm.href, { read: bytes => {
            if (!WebAssembly.validate(bytes)) throw new Error('incomplete');
            return new Blob([bytes], { type: 'application/wasm' });
        } }),
        data.loadAll(names, onProgress),
    ]);
    const files = data.files(cars, edition.overlay);
    startIn(files, edition.language);
    profile = await openProfile(files, edition, onError);
    renderer = createD3D7Renderer(canvas, { getTexture: handle => game.graphics.texture(handle), onPresent });

    function stop() {
        if (stopped) return;
        stopped = true;
        cancelAnimationFrame(frame);
        input?.();
        renderer?.dispose();
        game?.dispose();
        data.dispose();
        void audioContext.close().catch(() => {});
    }
    const fail = error => { if (stopped) return; stop(); onError(error); };

    game = await createGame(link, program, files, {
        onTexture: (handle, value) => renderer.onTexture(handle, value),
        onBufferRelease: buffer => renderer.onBufferRelease(buffer),
        drawIndexed: op => renderer.drawIndexed(op),
        clear: op => renderer.clear(op),
        present: op => renderer.present(op),
        audioContext, destination, profile,
        openSong: path => data.song(path),
        openMovie(path, signal) {
            const bytes = files.files.get(files._resolvePath(path));
            if (!bytes) throw new Error('Missing movie ' + path);
            const provider = { readRange: async (offset, length) => {
                const output = new Uint8Array(length);
                bytes.data.read(offset, output);
                return output;
            } };
            return openDiscMovie(provider, { offset: 0, length: bytes.data.size }, signal, codec);
        },
        onMovieChange: () => input?.movieChanged(),
        onMovieError: fail,
        onCursorVisibility(visible) { canvas.style.cursor = visible ? 'auto' : 'none'; },
        ...report.hooks,
    });
    Object.assign(report, { game, renderer, audioContext, destination, data, files, turns: 0 });
    input = bindInput?.(game, renderer);
    await Promise.all([resuming, game.movies.prepare(LOGO_MOVIE)]);
    if (!game.start()) throw new Error('The original program did not start');

    // The original leaves out what its own 4:3 view does not show. Tell it what this screen shows.
    function widenCulling() {
        const ratio = renderer.stats.screenWidth / renderer.stats.screenHeight / (4 / 3);
        game.machine.view.setFloat32(link.cullScale, Math.max(1, ratio), true);
        game.machine.view.setFloat32(link.cullScale + 4, Math.max(1, 1 / ratio), true);
    }

    async function advance() {
        if (stopped) return;
        try {
            report.turns++;
            widenCulling();
            input?.poll?.();
            if (!game.pump.advance()) {
                await profile.flush();
                stop();
                onExit();
                return;
            }
            const needed = data.takeNeeded();
            if (needed) {
                waiting = true;
                await data.loadAll(needed, onProgress);
                waiting = false;
                onProgress(null);
            }
            if (!stopped) frame = requestAnimationFrame(advance);
        } catch (error) {
            fail(error);
        }
    }
    onProgress(null);
    frame = requestAnimationFrame(advance);
    return { game, renderer, stop, get waiting() { return waiting; } };
}
