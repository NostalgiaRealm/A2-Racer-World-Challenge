// Decodes the game's long recordings (Microsoft IMA ADPCM, one plain 16 bit) away from the game itself.
const IMA_INDEX = [-1, -1, -1, -1, 2, 4, 6, 8];
const IMA_STEP = [
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66, 73, 80, 88, 97, 107, 118,
    130, 143, 157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408, 449, 494, 544, 598, 658, 724, 796, 876, 963, 1060,
    1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024, 3327, 3660, 4026, 4428, 4871, 5358, 5894, 6484,
    7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899, 15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767,
];


/** Blocks of `align` bytes to one Float32Array per channel. */
function decode(bytes, channels, align) {
    const view = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    const perBlock = (align - 4 * channels) * 2 / channels + 1;
    const blocks = Math.floor(bytes.length / align);
    const planes = Array.from({ length: channels }, () => new Float32Array(blocks * perBlock));
    for (let block = 0; block < blocks; block++) {
        const at = block * align;
        for (let channel = 0; channel < channels; channel++) {
            const plane = planes[channel];
            let value = view.getInt16(at + 4 * channel, true);
            let index = Math.min(88, view.getUint8(at + 4 * channel + 2));
            let output = block * perBlock;
            plane[output] = value / 32768;
            // Groups of four bytes per channel, low nibble first.
            for (let group = at + 4 * channels + 4 * channel; group < at + align; group += 4 * channels) {
                const word = view.getUint32(group, true);
                for (let shift = 0; shift < 32; shift += 4) {
                    const code = word >>> shift & 15;
                    const step = IMA_STEP[index];
                    let delta = step >> 3;
                    if (code & 4) delta += step;
                    if (code & 2) delta += step >> 1;
                    if (code & 1) delta += step >> 2;
                    value = code & 8 ? Math.max(-32768, value - delta) : Math.min(32767, value + delta);
                    index = Math.max(0, Math.min(88, index + IMA_INDEX[code & 7]));
                    plane[++output] = value / 32768;
                }
            }
        }
    }
    return planes;
}

/** Plain 16 bit samples. */
function spread(bytes, channels) {
    const samples = new Int16Array(bytes.buffer, bytes.byteOffset, bytes.length >> 1);
    return Array.from({ length: channels }, (_, channel) => Float32Array.from({ length: samples.length / channels }, (_, at) => samples[at * channels + channel] / 32768));
}

self.onmessage = ({ data: { bytes, plain, channels, align, port } }) => {
    try {
        const planes = plain ? spread(bytes, channels) : decode(bytes, channels, align);
        port.postMessage({ planes }, planes.map(plane => plane.buffer));
    } catch (error) {
        port.postMessage({ error: String(error) });
    }
};
