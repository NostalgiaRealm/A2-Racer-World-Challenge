// Vibration, as the PlayStation 2 release had it. The PC program still works out all four effects for
// every human driver (0x53C7C0) in the same order and strength, but has no actuator to send them to.
// Which motor they drive comes from that release's presetsdualshock.ini: docs/vibration.md.
const VEHICLE = 0xa0, ACTIVE = 0x15d, COLLISION = 0x160, SKID_TIME = 0x16c;
const LEAST = Math.fround(0.01), AIR_TIME = Math.fround(0.35), SKID_PAUSE = Math.fround(1 / 7);
const LENGTH = 100; // ms: longer than a picture, and short enough to end by itself.

/** strong is the large motor (ACTUATOR_1), weak the small one (ACTUATOR_0), 0 to 1. */
export class Vibration {
    #view;
    #slots;
    #air = new Map();
    #playing = [null, null];
    /** The drivers of the last turn, first player first. */
    drivers = [];

    constructor(game, link) {
        this.#view = game.machine.view;
        this.#slots = link.drivers;
    }

    /** What each driver feels after one turn of the game. The first player comes first. */
    read(seconds) {
        const view = this.#view, word = at => view.getUint32(at, true);
        const drivers = [...new Set([word(this.#slots + 4), word(this.#slots)].filter(Boolean))];
        view.setUint32(this.#slots, 0, true);
        view.setUint32(this.#slots + 4, 0, true);
        for (const driver of this.#air.keys()) if (!drivers.includes(driver)) this.#air.delete(driver);
        this.drivers = drivers;
        return drivers.map(driver => this.#effect(driver, seconds, word));
    }

    #effect(driver, seconds, word) {
        const view = this.#view, none = { strong: 0, weak: 0 };
        if (!view.getUint8(driver + ACTIVE) || !word(driver + VEHICLE)) return none;
        const vehicle = word(word(driver + VEHICLE) + 8);
        const wheelsDown = view.getInt32(word(word(vehicle + 0x88) + 0x14) + 0x130, true);
        const air = wheelsDown > 0 ? 0 : (this.#air.get(driver) ?? 0) + seconds;
        this.#air.set(driver, air);

        const collision = view.getFloat32(driver + COLLISION, true);
        if (collision > LEAST) return { strong: Math.min(1, collision), weak: 0 };
        if (view.getFloat32(vehicle + 0x284, true) >= 0.5) return { strong: 0.5, weak: 0 };
        if (air > 0 && air < AIR_TIME) return { strong: 0, weak: 1 };
        let slip = 0;
        for (let wheel = 0; wheel < 4; wheel++) slip += view.getFloat32(vehicle + 0xf8 + 0x40 * wheel, true);
        if (view.getFloat32(driver + SKID_TIME, true) > SKID_PAUSE && slip / 4 > 0.3) return { strong: 0, weak: 0.75 };
        return none;
    }

    /** Send player `index` an effect on this gamepad. */
    send(index, pad, { strong, weak }) {
        const actuator = pad?.vibrationActuator, playing = this.#playing[index], now = performance.now();
        if (!actuator?.playEffect) return;
        if (!strong && !weak) {
            if (playing) this.stop(index);
            return;
        }
        if (playing?.actuator === actuator && playing.strong === strong && playing.weak === weak && now - playing.at < LENGTH / 2) return;
        this.#playing[index] = { actuator, strong, weak, at: now };
        attempt(() => actuator.playEffect('dual-rumble', { duration: LENGTH, startDelay: 0, strongMagnitude: strong, weakMagnitude: weak }));
    }

    stop(index) {
        for (const at of index === undefined ? [0, 1] : [index]) {
            const playing = this.#playing[at];
            this.#playing[at] = null;
            if (playing) attempt(() => playing.actuator.reset?.());
        }
    }
}

// A gamepad that is just gone may throw or reject. The game goes on without vibration.
function attempt(action) {
    try { action()?.catch?.(() => {}); } catch { /* As above. */ }
}
