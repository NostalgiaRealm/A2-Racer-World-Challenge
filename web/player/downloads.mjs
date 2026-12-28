// Every download of the game goes through here: a few at a time, checked before use.
// A refusal (429, 503), a broken connection and a file that ends early all wait and are
// asked for again, past the browser's cache. A refusal pauses every download together.
const WAITS = [1000, 2000, 4000, 8000, 16000, 30000];
const LONGEST_WAIT = 60000;
const PARALLEL = 3;

export class Downloads {
    #base;
    #onState;
    #locate;
    #holdUntil = 0;
    #running = 0;
    #queue = [];
    #retry = null;

    /** locate gives the address of a file in this release.
     *  onState(state, file, retry): 'waiting', 'failed' (call retry to go on) or 'going'. */
    constructor(base, onState = () => {}, locate = path => path) {
        this.#base = base;
        this.#onState = onState;
        this.#locate = locate;
    }

    /** Read one file. `read` turns the bytes into the result and throws if they are incomplete. */
    get(path, { size, read = bytes => bytes, onProgress, urgent = false } = {}) {
        return new Promise((resolve, reject) => {
            const job = { path, size, read, onProgress, resolve, reject };
            if (urgent) this.#queue.unshift(job); else this.#queue.push(job);
            this.#next();
        });
    }

    json(path) {
        return this.get(path, { read: bytes => JSON.parse(new TextDecoder().decode(bytes)), urgent: true });
    }

    #next() {
        while (this.#running < PARALLEL && this.#queue.length) {
            const job = this.#queue.shift();
            this.#running++;
            this.#run(job).then(job.resolve, job.reject).finally(() => { this.#running--; this.#next(); });
        }
    }

    async #run(job) {
        for (let attempt = 0; ; attempt++) {
            while (this.#holdUntil > Date.now()) await pause(this.#holdUntil - Date.now());
            try {
                const result = await this.#fetch(job, attempt);
                if (attempt) this.#onState('going', job.path);
                return result;
            } catch (error) {
                if (error.permanent) throw error;
                if (attempt % WAITS.length < WAITS.length - 1 && !(error.wait > LONGEST_WAIT)) {
                    this.#holdUntil = Math.max(this.#holdUntil, Date.now() + Math.max(error.wait || 0, WAITS[attempt % WAITS.length]));
                    if (attempt) this.#onState('waiting', job.path);
                } else {
                    console.warn(`${job.path}: ${error.message}`);
                    await this.#ask(job.path);
                }
            }
        }
    }

    /** All downloads that ran out of attempts wait for the same answer. */
    #ask(path) {
        this.#retry ??= new Promise(resolve => {
            this.#onState('failed', path, () => { this.#retry = null; this.#holdUntil = 0; this.#onState('going', path); resolve(); });
        });
        return this.#retry;
    }

    async #fetch({ path, size, read, onProgress }, attempt) {
        const url = new URL(this.#locate(path), this.#base);
        const response = await fetch(url, attempt ? { cache: 'reload' } : {});
        if (response.status !== 200) {
            const after = response.headers.get('Retry-After')?.trim() ?? '';
            const wait = /^\d+$/.test(after) ? after * 1000 : Date.parse(after) - Date.now() || 0;
            void response.body?.cancel().catch(() => {});
            throw Object.assign(new Error(`HTTP ${response.status}`), { wait, permanent: response.status === 404 || response.status === 403 });
        }
        const parts = [];
        let received = 0;
        const reader = response.body.getReader();
        for (;;) {
            const { done, value } = await reader.read();
            if (done) break;
            parts.push(value);
            onProgress?.(received += value.length);
        }
        if (size !== undefined && received !== size) throw new Error(`${received} of ${size} bytes`);
        return read(new Uint8Array(await new Blob(parts).arrayBuffer()));
    }
}

const pause = time => new Promise(resolve => setTimeout(resolve, time));

export async function gunzip(bytes, size) {
    const body = new Blob([bytes]).stream().pipeThrough(new DecompressionStream('gzip'));
    const output = new Uint8Array(await new Response(body).arrayBuffer());
    if (size !== undefined && output.length !== size) throw new Error(`Unpacked ${output.length} of ${size} bytes`);
    return output;
}
