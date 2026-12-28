// The game's own SaveGame.dat, kept in the browser per edition.
import { MemoryData } from './game-files.mjs';

const DATABASE = 'world-challenge', STORE = 'saves', LARGEST = 1 << 20;

function database() {
    return new Promise((resolve, reject) => {
        const request = indexedDB.open(DATABASE, 1);
        request.onupgradeneeded = () => request.result.createObjectStore(STORE);
        request.onsuccess = () => resolve(request.result);
        request.onerror = () => reject(request.error);
    });
}

async function run(mode, operation) {
    const db = await database();
    try {
        return await new Promise((resolve, reject) => {
            const transaction = db.transaction(STORE, mode);
            const request = operation(transaction.objectStore(STORE));
            transaction.oncomplete = () => resolve(request.result);
            transaction.onabort = () => reject(transaction.error ?? new Error('Saving was interrupted'));
        });
    } finally {
        db.close();
    }
}

export const readSave = id => run('readonly', saves => saves.get(id));
export const writeSave = (id, bytes) => run('readwrite', saves => saves.put(bytes, id));

/** Put the player's save over the one of the disc and keep every later write. */
export async function openProfile(files, edition, onError) {
    const path = files._resolvePath('SaveGame.dat');
    const entry = files.files.get(path);
    const saved = await readSave(edition.id);
    const disc = new Uint8Array(entry.data.size);
    entry.data.read(0, disc);
    const bytes = saved ?? edition.firstSave?.(disc) ?? disc;
    entry.data = new MemoryData(Uint8Array.from(bytes));
    entry.attrs = 0x80;
    let tail = Promise.resolve();
    return {
        path, maxBytes: LARGEST, restored: Boolean(saved),
        commit() {
            const current = files.files.get(path);
            const copy = new Uint8Array(current.data.size);
            current.data.read(0, copy);
            tail = tail.then(() => writeSave(edition.id, copy)).catch(onError);
        },
        flush: () => tail,
    };
}
