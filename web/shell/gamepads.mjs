// Up to two gamepads in the standard layout. Which one is player one stays as it was plugged in.
import { withoutDeadzone } from './touch.mjs';

const NAMES = ['a', 'b', 'x', 'y', 'lb', 'rb', 'lt', 'rt', 'back', 'start', 'l3', 'r3', 'up', 'down', 'left', 'right'];

/** The state of every connected gamepad: buttons held, buttons just pressed, and the left stick. */
export class Gamepads {
    #was = new Map();
    /** Called when both sticks are pressed. */
    onBothSticks = null;

    read(deadzone) {
        let found = [];
        try { found = [...navigator.getGamepads?.() ?? []].filter(pad => pad?.connected && pad.buttons.length >= 10); } catch { /* Not allowed here. */ }
        for (const index of this.#was.keys()) if (!found.some(pad => pad.index === index)) this.#was.delete(index);
        return found.slice(0, 2).map(pad => {
            const held = {}, hit = {}, was = this.#was.get(pad.index);
            const x = withoutDeadzone(pad.axes[0] ?? 0, deadzone), y = withoutDeadzone(pad.axes[1] ?? 0, deadzone);
            NAMES.forEach((name, index) => { held[name] = (pad.buttons[index]?.value ?? 0) > 0.4 || Boolean(pad.buttons[index]?.pressed); });
            // In a menu the stick is a second D-pad.
            Object.assign(held, { stickUp: y < -0.5, stickDown: y > 0.5, stickLeft: x < -0.5, stickRight: x > 0.5 });
            for (const name in held) hit[name] = Boolean(was) && held[name] && !was[name];
            if (held.l3 && held.r3 && was && !(was.l3 && was.r3)) this.onBothSticks?.();
            this.#was.set(pad.index, { ...held });
            return { pad, held, hit, x, y, used: x !== 0 || y !== 0 || Object.values(held).includes(true) };
        });
    }
}
