// The controls on the screen: a steering wheel that also drives, and buttons that hold a key.
// Wheel art and behaviour come from RedCat SuperKarts by way of the other racing ports.
export function withoutDeadzone(value, deadzone) {
    const size = Math.min(1, Math.abs(value) || 0);
    return size <= deadzone ? 0 : Math.sign(value) * (size - deadzone) / (1 - deadzone);
}

const limit = value => Math.max(-1, Math.min(1, value));

/** Where the finger is on the wheel: across steers, up is forward and down is back. */
export function wheelInput(x, y, { left, top, width, height }) {
    return {
        steer: limit(withoutDeadzone((x - left) / width * 2 - 1, 0.1) / 0.8),
        drive: limit(withoutDeadzone(1 - (y - top) / height * 2, 0.1) / 0.35),
    };
}

/** change(true) at the first finger on the button, change(false) when the last one leaves. */
export function bindPress(element, change) {
    const held = new Set();
    const end = event => {
        if (!held.delete(event.pointerId) || held.size) return;
        element.classList.remove('held');
        change(false);
    };
    element.addEventListener('pointerdown', event => {
        if (event.pointerType === 'mouse' && event.button) return;
        event.preventDefault();
        held.add(event.pointerId);
        try { element.setPointerCapture(event.pointerId); } catch { /* The finger is already gone. */ }
        if (held.size === 1) {
            element.classList.add('held');
            change(true);
        }
    });
    for (const name of ['pointerup', 'pointercancel', 'lostpointercapture']) element.addEventListener(name, end);
    element.addEventListener('contextmenu', event => event.preventDefault());
}

export class TouchWheel {
    steer = 0;
    drive = 0;
    #element;
    #finger = null;

    constructor(element) {
        this.#element = element;
        const move = event => {
            if (event.pointerId !== this.#finger) return;
            event.preventDefault();
            Object.assign(this, wheelInput(event.clientX, event.clientY, element.getBoundingClientRect()));
            this.#show();
        };
        element.addEventListener('pointerdown', event => {
            if (this.#finger !== null || (event.pointerType === 'mouse' && event.button)) return;
            this.#finger = event.pointerId;
            try { element.setPointerCapture(event.pointerId); } catch { /* As above. */ }
            move(event);
        });
        element.addEventListener('pointermove', move);
        for (const name of ['pointerup', 'pointercancel', 'lostpointercapture']) {
            element.addEventListener(name, event => { if (event.pointerId === this.#finger) this.release(); });
        }
        element.addEventListener('contextmenu', event => event.preventDefault());
    }

    #show() {
        this.#element.style.setProperty('--angle', `${this.steer * 90}deg`);
        this.#element.dataset.drive = Math.sign(this.drive);
    }

    release() {
        this.#finger = null;
        this.steer = this.drive = 0;
        this.#show();
    }
}
