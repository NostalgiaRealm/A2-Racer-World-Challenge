// Workers start from a separate file here, and from the page's own script once it is bundled
// (tools/bundle.mjs), so a worker can never be half a download.
export function startWorker(name) {
    const source = globalThis.WORKERS?.[name];
    if (!source) return new Worker(new URL(`./${name}.mjs`, import.meta.url), { type: 'module' });
    const url = URL.createObjectURL(new Blob([source], { type: 'text/javascript' }));
    try { return new Worker(url); } finally { setTimeout(() => URL.revokeObjectURL(url), 60000); }
}
