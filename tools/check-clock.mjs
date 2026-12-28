#!/usr/bin/env node
// The time of a turn (web/player/clock.mjs): even steps on an even screen, never standing still, never far from the real time.
//   node tools/check-clock.mjs
let seed = 1;
const random = () => (seed = seed * 48271 % 2147483647) / 2147483647, every = value => () => value;
const cases = [ // name, length of picture i in ms, rounding of the browser's time in ms, largest spread allowed between steps
    ['60 Hz', every(1000 / 60), 0.1, 0.05], ['60 Hz, whole ms', every(1000 / 60), 1, 0.3], ['144 Hz, whole ms', every(1000 / 144), 1, 0.3],
    ['240 Hz, whole ms', every(1000 / 240), 1, 0.3], ['30 Hz', every(1000 / 30), 1, 0.3],
    ['60 Hz with dropped pictures', i => 1000 / 60 * (i % 37 === 0 ? 2 : 1), 1, null],
    ['uneven, 20 to 34 ms', () => 20 + 14 * random(), 1, null], ['late in groups', i => i % 50 < 25 ? 27 : 17, 1, null],
    ['60 Hz becomes 144 Hz', i => i < 1000 ? 1000 / 60 : 1000 / 144, 1, null], ['a long stop', i => i === 700 ? 900 : 1000 / 60, 1, null],
];
let failed = false;
for (const [name, length, rounding, spread] of cases) {
    const clock = await import(`../web/player/clock.mjs?${encodeURIComponent(name)}`);
    let time = 5000, previous = null, least = Infinity, most = 0, away = 0;
    for (let i = 0; i < 2000; i++) {
        time += length(i);
        clock.startTurn(Math.floor(time / rounding) * rounding);
        const turn = clock.turnTime();
        if (previous !== null && i > 100) { least = Math.min(least, turn - previous); most = Math.max(most, turn - previous); }
        away = Math.max(away, Math.abs(turn - time));
        previous = turn;
    }
    const bad = least < 1 || away > 80 || (spread !== null && most - least > spread);
    failed ||= bad;
    console.log(bad ? 'FAIL' : 'PASS', name, `steps ${least.toFixed(2)} to ${most.toFixed(2)} ms, at most ${away.toFixed(1)} ms from the real time`);
}
process.exit(failed ? 1 : 0);
