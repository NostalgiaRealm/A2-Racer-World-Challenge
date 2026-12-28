// Everything that is not a key on the keyboard becomes one here: gamepads, the wheel and the buttons
// on the screen press the keys of the layout each player chose in the game's own controller screen.
import { Vibration } from '../player/vibration.mjs';

// presetskeyboard.ini, by the number of the layout in preset.ini.
const layout = (left, right, throttle, brake, nitro, camera, respawn, horn) =>
    ({ left, right, throttle, brake, nitro, camera, respawn, horn, handbrake: 'Equal', pause: 'Escape' });
const LAYOUTS = {
    1: layout('ArrowLeft', 'ArrowRight', 'ArrowUp', 'ArrowDown', 'ShiftRight', 'Period', 'Enter', 'Slash'),
    2: layout('ArrowLeft', 'ArrowRight', 'ShiftRight', 'ControlRight', 'ArrowUp', 'Period', 'Enter', 'Slash'),
    3: layout('ArrowLeft', 'ArrowRight', 'ArrowUp', 'ControlRight', 'ShiftRight', 'Period', 'Enter', 'Slash'),
    4: layout('KeyA', 'KeyD', 'KeyW', 'KeyS', 'ShiftLeft', 'KeyG', 'KeyR', 'KeyF'),
    5: layout('KeyA', 'KeyD', 'KeyW', 'ControlLeft', 'ShiftLeft', 'KeyR', 'KeyT', 'KeyG'),
    6: layout('KeyZ', 'KeyC', 'KeyX', 'ControlLeft', 'ShiftLeft', 'KeyF', 'KeyG', 'KeyV'),
};
const MENU = { up: 'ArrowUp', down: 'ArrowDown', left: 'ArrowLeft', right: 'ArrowRight', ok: 'Enter', back: 'Escape' };
const ANALOG_STEERING = 0x150;
// From here on the stick or wheel counts as the key itself, which turns in faster.
const FULL_LOCK = 0.95;

export class GameControls {
    #input;
    #view;
    #link;
    #vibration;
    #keyboard = new Set();
    #pressed = new Set();
    #held = new Set();
    #typing = [];
    #driving = false;
    /** Buttons that were down when a menu opened or closed: they count again once let go. */
    #stale = new Set();

    constructor(game, link) {
        this.#input = game.input;
        this.#view = game.machine.view;
        this.#link = link;
        this.#vibration = new Vibration(game, link);
    }

    /** A key of the keyboard. False if the game does not know it. */
    key(code, pressed, character) {
        if (!this.#input.setKey(code, pressed || this.#pressed.has(code), character)) return false;
        if (pressed) this.#keyboard.add(code); else this.#keyboard.delete(code);
        return true;
    }

    /** A button on the screen, by what it does: 'nitro', 'ok' and so on. */
    button(name, pressed) { if (pressed) this.#held.add(name); else this.#held.delete(name); }

    /** Press keys one after the other, as a player would. */
    type(codes) { for (const code of codes) this.#typing.push([code, 5], ['', 5]); }

    release() {
        this.#keyboard.clear();
        this.#pressed.clear();
        this.#held.clear();
        this.#typing.length = 0;
        this.#input.releaseKeys();
        this.#vibration.stop();
        for (const player of [0, 1]) this.#steer(player, 0);
    }

    /** Before every turn of the game. */
    update({ driving, wheel, pads, seconds, vibrate }) {
        if (driving !== this.#driving) {
            this.#driving = driving;
            for (const { pad, held } of pads) for (const name in held) if (held[name] && (!driving || ['start', 'back', 'b'].includes(name))) this.#stale.add(pad.index + name);
        }
        for (const { pad, held } of pads) for (const name in held) {
            const id = pad.index + name;
            if (!held[name]) this.#stale.delete(id); else if (this.#stale.has(id)) held[name] = false;
        }
        const pressed = new Set(), effects = this.#vibration.read(seconds);
        if (driving) {
            const players = this.#vibration.drivers.length === 2 ? 2 : 1;
            for (let player = 0; player < players; player++) {
                const keys = LAYOUTS[this.#view.getUint32(this.#link.presets + 4 * player, true)] ?? LAYOUTS[player ? 4 : 1];
                // One gamepad is player one; player two then has the keyboard. Alone, any gamepad will do.
                const mine = players === 2 ? pads.slice(player, player + 1) : pads;
                let steer = player ? 0 : wheel.steer;
                const on = (name, condition) => { if (condition) pressed.add(keys[name]); };
                if (!player) {
                    on('throttle', wheel.drive > 0);
                    on('brake', wheel.drive < 0);
                    for (const name of this.#held) if (keys[name]) pressed.add(keys[name]);
                }
                for (const { held, x } of mine) {
                    if (Math.abs(x) > Math.abs(steer)) steer = x;
                    on('left', held.left); on('right', held.right);
                    on('throttle', held.rt || held.a); on('brake', held.lt || held.x);
                    on('nitro', held.rb); on('handbrake', held.b); on('camera', held.y);
                    on('horn', held.lb); on('respawn', held.back); on('pause', held.start);
                }
                on('left', steer < -FULL_LOCK);
                on('right', steer > FULL_LOCK);
                this.#steer(player, Math.abs(steer) > FULL_LOCK ? 0 : steer);
                const pad = mine.find(({ used }) => used) ?? mine[0];
                if (vibrate && pad) this.#vibration.send(player, pad.pad, effects[player] ?? { strong: 0, weak: 0 });
            }
        } else {
            for (const player of [0, 1]) this.#steer(player, 0);
            this.#vibration.stop();
            for (const name of this.#held) if (MENU[name]) pressed.add(MENU[name]);
            for (const { held } of pads) {
                for (const [name, on] of [['up', held.up || held.stickUp], ['down', held.down || held.stickDown],
                    ['left', held.left || held.stickLeft], ['right', held.right || held.stickRight],
                    ['ok', held.a || held.start], ['back', held.b || held.back]]) if (on) pressed.add(MENU[name]);
            }
        }
        const typing = this.#typing[0];
        if (typing) {
            if (typing[0]) pressed.add(typing[0]);
            if (--typing[1] <= 0) this.#typing.shift();
        }
        for (const code of this.#pressed) if (!pressed.has(code) && !this.#keyboard.has(code)) this.#input.setKey(code, false, '');
        for (const code of pressed) if (!this.#pressed.has(code)) this.#input.setKey(code, true, '');
        this.#pressed = pressed;
    }

    /** The game's own analog steering, for as long as there is something to steer with. */
    #steer(player, value) {
        // Only a driver of the last turn: after a race its memory may be in use for something else.
        const view = this.#view, slot = this.#link.steering + 8 * player, driver = this.#vibration.drivers[player] ?? 0;
        view.setUint32(slot, value ? driver : 0, true);
        view.setFloat32(slot + 4, value, true);
        if (driver) view.setUint8(driver + ANALOG_STEERING, value ? 1 : 0);
    }
}
