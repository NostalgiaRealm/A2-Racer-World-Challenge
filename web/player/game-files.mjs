// The files the original program sees: the installed game on C: and nothing else.
// Contents come from read-only packs or from memory. Reads are synchronous, so a
// pack must be loaded before the program reads from it; a read that comes too
// early is reported as pending.
const INVALID_PARAMETER = 87, FILE_NOT_FOUND = 2, PATH_NOT_FOUND = 3, FILE_EXISTS = 80, ALREADY_EXISTS = 183;
const NEGATIVE_SEEK = 131, INVALID_HANDLE = 6, ACCESS_DENIED = 5;
const GENERIC_WRITE = 0x40000000;
const NORMAL = 0x80, READ_ONLY = 1, DIRECTORY = 0x10;

/** File contents kept in memory. */
export class MemoryData {
    constructor(bytes) { this.bytes = bytes; }
    get size() { return this.bytes.length; }
    read(offset, output) {
        output.set(this.bytes.subarray(offset, offset + output.length));
        return output.length;
    }
}

/** A large file put together from pieces of packs: rows of [offset, length, pack, pack offset].
    `pack` gives the bytes of a pack, undefined if it is still to come, null if it never will.
    A fifth value names a pack that will be read soon after this one. `beyond` tells whether a pack
    is one the program does not want: its file buffer only runs on into it from what it did want. */
export class PackedData {
    #rows;
    #pack;
    #missing;
    #seen;
    #beyond;
    #end = -1;
    constructor(size, rows, pack, missing, seen, beyond) {
        this.size = size;
        this.#rows = rows.toSorted((a, b) => a[0] - b[0]);
        this.#pack = pack;
        this.#missing = missing;
        this.#seen = seen;
        this.#beyond = beyond;
    }
    read(offset, output) {
        const end = offset + output.length, runsOn = offset === this.#end;
        let low = 0, high = this.#rows.length;
        while (low < high) {
            const middle = (low + high) >> 1;
            if (this.#rows[middle][0] + this.#rows[middle][1] <= offset) low = middle + 1;
            else high = middle;
        }
        for (; low < this.#rows.length && this.#rows[low][0] < end; low++) {
            const [start, length, name, at, soon] = this.#rows[low];
            if (soon) this.#seen?.(soon);
            const bytes = this.#pack(name);
            // Nothing this edition uses: the program's file buffer only runs over it. It gets zeros.
            if (bytes === null || (!bytes && runsOn && this.#beyond?.(name))) continue;
            if (!bytes) {
                // The program's file buffer runs on into the next piece. It gets the part
                // that is here, as from a slow disc, and asks again if it wants the rest.
                if (start > offset) return (this.#end = start) - offset;
                this.#missing?.(name, offset, output.length);
                return false;
            }
            const from = Math.max(start, offset), to = Math.min(start + length, end);
            output.set(bytes.subarray(at + from - start, at + to - start), from - offset);
        }
        this.#end = end;
        return output.length;
    }
}

export class GameFiles {
    files = new Map();
    #open = new Map();
    #searches = new Map();
    #next = 0x4000;

    constructor(folder) {
        this.folder = folder.replace(/\\+$/, '');
    }

    /** Lower-case absolute path without . and .. steps. */
    _resolvePath(path) {
        let text = path.replaceAll('/', '\\');
        if (!/^[a-z]:/i.test(text)) text = text.startsWith('\\') ? this.folder.slice(0, 2) + text : this.folder + '\\' + text;
        const parts = [];
        for (const part of text.split('\\')) {
            if (part === '..' && parts.length > 1) parts.pop();
            else if (part && part !== '.') parts.push(part);
        }
        return parts.join('\\').toLowerCase();
    }

    add(path, data, attrs = READ_ONLY) {
        const full = /^[a-z]:/i.test(path) ? path : this.folder + '\\' + path;
        this.files.set(this._resolvePath(full), { name: full.replaceAll('/', '\\').split('\\').at(-1), data, attrs });
    }

    #isFolder(path) {
        const prefix = path.replace(/\\$/, '') + '\\';
        if (this.folder.toLowerCase().startsWith(prefix) || this.folder.toLowerCase() + '\\' === prefix) return true;
        for (const key of this.files.keys()) if (key.startsWith(prefix)) return true;
        return false;
    }

    createFileResult(path, access, disposition) {
        const full = this._resolvePath(path);
        let entry = this.files.get(full);
        if (!entry && this.#isFolder(full)) return { handle: 0, error: ACCESS_DENIED };
        const existed = Boolean(entry);
        if (existed && disposition === 1) return { handle: 0, error: FILE_EXISTS };
        if (!existed && (disposition === 3 || disposition === 5)) {
            return { handle: 0, error: this.#isFolder(full.slice(0, full.lastIndexOf('\\'))) ? FILE_NOT_FOUND : PATH_NOT_FOUND };
        }
        if (existed && (access & GENERIC_WRITE || disposition === 2) && entry.attrs & READ_ONLY) return { handle: 0, error: ACCESS_DENIED };
        if (!existed) {
            entry = { name: path.replaceAll('/', '\\').split('\\').at(-1), data: new MemoryData(new Uint8Array()), attrs: NORMAL };
            this.files.set(full, entry);
        } else if (disposition === 2 || disposition === 5) entry.data = new MemoryData(new Uint8Array());
        const handle = this.#next += 4;
        this.#open.set(handle, { entry, pos: 0 });
        return { handle, error: existed && (disposition === 2 || disposition === 4) ? ALREADY_EXISTS : 0 };
    }

    getOpenFile(handle) { return this.#open.get(handle) ?? null; }
    fileEntry(open) { return open?.entry; }
    getFileSize(handle) { return this.#open.get(handle)?.entry.data.size ?? -1; }
    closeHandle(handle) { return this.#open.delete(handle); }

    readFile(handle, output, count) {
        const open = this.#open.get(handle);
        if (!open) return { ok: false, error: INVALID_HANDLE, bytesRead: 0 };
        let length = Math.max(0, Math.min(count, open.entry.data.size - open.pos));
        if (length) {
            length = open.entry.data.read(open.pos, output.subarray(0, length));
            if (!length) return { ok: false, pending: true, bytesRead: 0 };
        }
        open.pos += length;
        return { ok: true, bytesRead: length };
    }

    writeFile(handle, input, count) {
        const open = this.#open.get(handle);
        if (!open) return { ok: false, error: INVALID_HANDLE, bytesWritten: 0 };
        this.#resize(open.entry, Math.max(open.entry.data.size, open.pos + count));
        open.entry.data.bytes.set(input.subarray(0, count), open.pos);
        open.pos += count;
        return { ok: true, bytesWritten: count };
    }

    #resize(entry, size) {
        const old = entry.data;
        if (old instanceof MemoryData && old.size === size) return;
        const bytes = new Uint8Array(size);
        old.read(0, bytes.subarray(0, Math.min(size, old.size)));
        entry.data = new MemoryData(bytes);
    }

    setEndOfFileResult(handle) {
        const open = this.#open.get(handle);
        if (!open) return INVALID_HANDLE;
        this.#resize(open.entry, open.pos);
        return 0;
    }

    setFilePointerResult(handle, distance, method, limit) {
        const open = this.#open.get(handle);
        if (!open) return { error: INVALID_HANDLE };
        if (method > 2) return { error: INVALID_PARAMETER };
        const position = Number(distance) + [0, open.pos, open.entry.data.size][method];
        if (position < 0) return { error: NEGATIVE_SEEK };
        if (position > limit) return { error: INVALID_PARAMETER };
        open.pos = position;
        return { position, error: 0 };
    }

    getFileAttributesEx(path) {
        const full = this._resolvePath(path);
        const entry = this.files.get(full);
        if (entry) return { attrs: entry.attrs, error: 0 };
        if (this.#isFolder(full)) return { attrs: DIRECTORY, error: 0 };
        return { attrs: 0, error: FILE_NOT_FOUND };
    }

    setFileAttributes(path, attrs) {
        const entry = this.files.get(this._resolvePath(path));
        if (!entry) return false;
        entry.attrs = attrs || NORMAL;
        return true;
    }

    deleteFile(path) {
        const full = this._resolvePath(path);
        if ((this.files.get(full)?.attrs ?? READ_ONLY) & READ_ONLY) return false;
        return this.files.delete(full);
    }

    /** Only the first match: the program checks whether one named file exists. */
    findFirstFile(path) {
        const full = this._resolvePath(path);
        const pattern = new RegExp('^' + full.replace(/[.+^${}()|[\]\\]/g, '\\$&').replaceAll('*', '[^\\\\]*').replaceAll('?', '[^\\\\]') + '$');
        for (const [key, entry] of this.files) {
            if (!pattern.test(key)) continue;
            const handle = this.#next += 4;
            this.#searches.set(handle, true);
            return { handle, entry: { name: entry.name, attrs: entry.attrs, size: entry.data.size } };
        }
        if (!/[*?]/.test(full) && this.#isFolder(full)) {
            const handle = this.#next += 4;
            this.#searches.set(handle, true);
            return { handle, entry: { name: full.split('\\').at(-1), attrs: DIRECTORY, size: 0 } };
        }
        return { handle: 0 };
    }

    findClose(handle) { return this.#searches.delete(handle); }
}
