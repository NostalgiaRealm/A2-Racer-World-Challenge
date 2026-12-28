// The packs of build-data.py: which are needed when, and the original files made from them.
import { gunzip } from './downloads.mjs';
import { startWorker } from './workers.mjs';
import { GameFiles, PackedData } from './game-files.mjs';

const FOLDER = 'C:\\Games\\World Challenge';
const TRACK = /^track\d+$/, SONG = /^(radio\d+|menutrack|outrowav)$/;

export class GameData {
    #downloads;
    #list;
    #packs = new Map();
    #loading = new Map();
    #songs;
    #needed = new Set();
    /** Packs the program read from before they were here: those reads failed. */
    early = [];

    constructor(downloads, list) {
        this.#downloads = downloads;
        this.#list = list;
    }

    get(name) { return this.#packs.get(name)?.bytes; }

    load(name, { onProgress, urgent } = {}) {
        const ready = this.#packs.get(name);
        if (ready) return Promise.resolve(ready.bytes);
        let task = this.#loading.get(name);
        if (!task) {
            const { file, bytes, packed } = this.#list.packs[name];
            task = { total: packed, received: 0, listeners: new Set() };
            task.done = this.#downloads.get('data/' + file, {
                size: packed, urgent, read: data => gunzip(data, bytes),
                onProgress: received => { task.received = received; for (const listener of task.listeners) listener(received, packed); },
            }).then(data => {
                this.#packs.set(name, { bytes: data });
                return data;
            }).finally(() => this.#loading.delete(name));
            this.#loading.set(name, task);
        }
        if (onProgress) task.listeners.add(onProgress);
        return task.done;
    }

    /** Load several packs with one progress figure from 0 to 1. */
    async loadAll(names, onProgress = () => {}) {
        const state = new Map(names.map(name => [name, 0]));
        const total = names.reduce((sum, name) => sum + this.#list.packs[name].packed, 0);
        const report = () => onProgress([...state.values()].reduce((a, b) => a + b, 0) / total);
        await Promise.all(names.map(name => this.load(name, { urgent: true, onProgress: received => { state.set(name, received); report(); } })
            .then(() => { state.set(name, this.#list.packs[name].packed); report(); })));
    }

    /** The installed game of one release, with the files a translation puts beside it. */
    files(release, { overlay, speech }) {
        const { image, files } = this.#list.releases[release];
        const installed = new GameFiles(FOLDER);
        const pack = name => (name.startsWith('speech-') && name !== `speech-${speech}` ? null : this.get(name));
        const missing = (name, offset, length) => { this.early.push({ name, offset, length }); this.#needed.add(name); };
        // A track's own settings are read a moment before its scenery: the time to fetch it.
        const announced = new Set();
        const seen = name => { if (TRACK.test(name)) { announced.clear(); announced.add(name); } if (TRACK.test(name) && !this.get(name)) this.#needed.add(name); };
        installed.add(image.name, new PackedData(image.bytes, image.rows, pack, missing, seen, name => TRACK.test(name) && !announced.has(name)));
        for (const [name, bytes, from, at] of overlay ? [...files, ...this.#list[overlay]] : files) {
            installed.add(name, new PackedData(bytes, bytes ? [[0, bytes, from, at]] : [], pack, missing));
        }
        return installed;
    }

    /** Packs the program touched that are not here yet. The caller waits for them between two turns. */
    takeNeeded() {
        if (!this.#needed.size) return null;
        const names = [...this.#needed].filter(name => !this.get(name));
        this.#needed.clear();
        // One track at a time stays in memory.
        if (names.some(name => TRACK.test(name))) {
            for (const name of this.#packs.keys()) if (TRACK.test(name) && !names.includes(name)) this.#packs.delete(name);
        }
        return names.length ? names : null;
    }

    /** A long recording: known at once, played when it has arrived and is decoded. */
    song(path) {
        const name = /([a-z0-9]+)\.wav$/i.exec(path)?.[1].toLowerCase();
        const info = SONG.test(name) && this.#list.songs[name];
        if (!info) return null;
        const perBlock = info.format === 1 ? 1 : (info.align - 4 * info.channels) * 2 / info.channels + 1;
        const frames = Math.floor(info.bytes / info.align) * perBlock;
        return {
            channels: info.channels, sampleRate: info.rate, frames,
            load: async context => {
                const bytes = await this.load(name, { urgent: true });
                this.#packs.delete(name); // The browser keeps the download; the game keeps the sound.
                const planes = await this.#decode(bytes.slice(info.at + info.data, info.at + info.data + info.bytes), info);
                const buffer = context.createBuffer(info.channels, frames, info.rate);
                planes.forEach((plane, channel) => buffer.copyToChannel(plane, channel));
                return buffer;
            },
        };
    }

    #decode(bytes, info) {
        this.#songs ??= startWorker('song-worker');
        const worker = this.#songs;
        return new Promise((resolve, reject) => {
            const { port1, port2 } = new MessageChannel();
            port1.onmessage = ({ data }) => { port1.close(); if (data.error) reject(new Error(data.error)); else resolve(data.planes); };
            worker.addEventListener('error', () => reject(new Error('The music decoder did not start')), { once: true });
            worker.postMessage({ bytes, plain: info.format === 1, channels: info.channels, align: info.align, port: port2 }, [bytes.buffer, port2]);
        });
    }

    dispose() {
        this.#songs?.terminate();
        this.#packs.clear();
    }
}
