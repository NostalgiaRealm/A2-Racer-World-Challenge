// A plain static server for local tests: serve.mjs [FOLDER] [PORT] [--fault MODE]
// --fault busy[:N]  refuse every Nth request with 429 (Retry-After: 1)
//         refuse    answer 503 to everything under data/ until SIGUSR2
//         short[:N] cut every Nth answer in half, without an error
//         drop[:N]  break the connection halfway every Nth answer
import { createServer } from 'node:http';
import { readFile, stat } from 'node:fs/promises';
import { extname, join, normalize } from 'node:path';

const args = process.argv.slice(2);
const at = args.indexOf('--fault');
const [fault, every = '3'] = at < 0 ? [] : args.splice(at, 2)[1].split(':');
const [root = 'build/site', port = '8093'] = args;
const types = { '.html': 'text/html; charset=utf-8', '.mjs': 'text/javascript', '.js': 'text/javascript', '.json': 'application/json',
    '.css': 'text/css', '.wasm': 'application/wasm', '.png': 'image/png', '.webp': 'image/webp', '.svg': 'image/svg+xml' };
let count = 0, refusing = fault === 'refuse';
process.on('SIGUSR2', () => { refusing = false; });

const server = createServer(async (request, response) => {
    let path = normalize(decodeURIComponent(new URL(request.url, 'http://x').pathname));
    if (path.endsWith('/')) path += 'index.html';
    const file = join(root, path);
    try {
        const { size, mtimeMs } = await stat(file);
        const hit = fault && path !== '/index.html' && ++count % every === 0;
        if (refusing && path.startsWith('/data/')) return response.writeHead(503).end('busy');
        if (hit && fault === 'busy') return response.writeHead(429, { 'Retry-After': '1' }).end('<h1>Too many requests</h1>');
        const etag = `"${size}-${mtimeMs}"`;
        const headers = { 'Content-Type': types[extname(file)] ?? 'application/octet-stream', ETag: etag, 'Cache-Control': fault ? 'max-age=3600' : 'no-cache' };
        if (request.headers['if-none-match'] === etag) return response.writeHead(304, headers).end();
        const bytes = await readFile(file);
        if (hit && fault === 'short') return response.writeHead(200, headers).end(bytes.subarray(0, bytes.length >> 1));
        if (hit && fault === 'drop') {
            response.writeHead(200, { ...headers, 'Content-Length': size });
            response.write(bytes.subarray(0, bytes.length >> 1), () => setTimeout(() => response.destroy(), 50));
            return;
        }
        response.writeHead(200, { ...headers, 'Content-Length': size }).end(bytes);
    } catch {
        response.writeHead(404).end();
    }
});
server.listen(+port, '127.0.0.1', () => console.log(`http://127.0.0.1:${port}/ count`));
