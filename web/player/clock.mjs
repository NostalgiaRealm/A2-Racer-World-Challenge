// The one clock of the game. It stands still while the player is in the settings, in another tab,
// or waiting for a download, so no lap time runs on.
let behind = 0, heldAt = null;

export const now = () => (heldAt ?? performance.now()) - behind;

export function hold() { heldAt ??= performance.now(); }

export function release() {
    if (heldAt === null) return;
    behind += performance.now() - heldAt;
    heldAt = null;
}

// The time of a turn, for the length of the game's step. Reading the clock itself gives every picture a
// slightly different time, while the screen shows them at an even pace: the drive then looks like it stutters.
// So a turn lasts a whole number of the screen's own periods, measured from the browser's picture times
// (whole milliseconds in Firefox and Safari), and is drawn gently towards the real time.
const HISTORY = 40, LONGEST = 100;
const lengths = [];
let last = null, steady = null;

export function startTurn(pictureTime) {
    const time = Math.max(last ?? -Infinity, (heldAt ?? pictureTime) - behind), length = time - (last ?? time);
    last = time;
    if (steady === null || length > LONGEST) return void (steady = Math.max(steady ?? time, time));
    if (length > 1) lengths.push(length);
    if (lengths.length > HISTORY) lengths.shift();
    if (lengths.length < 5) return void (steady = Math.max(steady, time));
    const middle = lengths.toSorted((a, b) => a - b)[lengths.length >> 1], periods = value => Math.max(1, Math.round(value / middle));
    const period = lengths.reduce((sum, value) => sum + value, 0) / lengths.reduce((sum, value) => sum + periods(value), 0);
    const step = periods(length) * period, off = time - steady - step;
    // Far behind: catch up at once. Far ahead: half a step, never none.
    steady += off > 1.5 * period ? time - steady : off < -1.5 * period ? step / 2 : step + off / 10;
}

/** The time of this turn, or the real time before the first one. */
export const turnTime = () => steady ?? now();
