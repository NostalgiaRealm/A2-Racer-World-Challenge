const DI_OK = 0;
const DI_NOEFFECT = 1;
const DIERR_INVALIDPARAM = 0x80070057;
const DIERR_NOTACQUIRED = 0x8007000c;
const keyboardBytes = 256;

// DirectInput's scan codes. F9 is left out: it hides the player's own buttons.
const scanCodes = new Map([
    ['Escape', 0x01], ['Digit1', 0x02], ['Digit2', 0x03], ['Digit3', 0x04], ['Digit4', 0x05], ['Digit5', 0x06],
    ['Digit6', 0x07], ['Digit7', 0x08], ['Digit8', 0x09], ['Digit9', 0x0a], ['Digit0', 0x0b], ['Minus', 0x0c],
    ['Equal', 0x0d], ['Backspace', 0x0e], ['Tab', 0x0f], ['KeyQ', 0x10], ['KeyW', 0x11], ['KeyE', 0x12], ['KeyR', 0x13],
    ['KeyT', 0x14], ['KeyY', 0x15], ['KeyU', 0x16], ['KeyI', 0x17], ['KeyO', 0x18], ['KeyP', 0x19], ['BracketLeft', 0x1a],
    ['BracketRight', 0x1b], ['Enter', 0x1c], ['ControlLeft', 0x1d], ['KeyA', 0x1e], ['KeyS', 0x1f], ['KeyD', 0x20],
    ['KeyF', 0x21], ['KeyG', 0x22], ['KeyH', 0x23], ['KeyJ', 0x24], ['KeyK', 0x25], ['KeyL', 0x26], ['Semicolon', 0x27],
    ['Quote', 0x28], ['Backquote', 0x29], ['ShiftLeft', 0x2a], ['Backslash', 0x2b], ['KeyZ', 0x2c], ['KeyX', 0x2d],
    ['KeyC', 0x2e], ['KeyV', 0x2f], ['KeyB', 0x30], ['KeyN', 0x31], ['KeyM', 0x32], ['Comma', 0x33], ['Period', 0x34],
    ['Slash', 0x35], ['ShiftRight', 0x36], ['NumpadMultiply', 0x37], ['AltLeft', 0x38], ['Space', 0x39], ['CapsLock', 0x3a],
    ['F1', 0x3b], ['F2', 0x3c], ['F3', 0x3d], ['F4', 0x3e], ['F5', 0x3f], ['F6', 0x40], ['F7', 0x41], ['F8', 0x42],
    ['F10', 0x44], ['NumLock', 0x45], ['ScrollLock', 0x46], ['Numpad7', 0x47], ['Numpad8', 0x48], ['Numpad9', 0x49],
    ['NumpadSubtract', 0x4a], ['Numpad4', 0x4b], ['Numpad5', 0x4c], ['Numpad6', 0x4d], ['NumpadAdd', 0x4e],
    ['Numpad1', 0x4f], ['Numpad2', 0x50], ['Numpad3', 0x51], ['Numpad0', 0x52], ['NumpadDecimal', 0x53],
    ['IntlBackslash', 0x56], ['F11', 0x57], ['F12', 0x58], ['NumpadEnter', 0x9c], ['ControlRight', 0x9d],
    ['NumpadDivide', 0xb5], ['AltRight', 0xb8], ['Home', 0xc7], ['ArrowUp', 0xc8], ['PageUp', 0xc9], ['ArrowLeft', 0xcb],
    ['ArrowRight', 0xcd], ['End', 0xcf], ['ArrowDown', 0xd0], ['PageDown', 0xd1], ['Insert', 0xd2], ['Delete', 0xd3],
]);

// The original's own names for its keys come from the keyboard layout. Until a key has been
// pressed, or the browser tells the layout, it is named as on a US keyboard.
const usual = new Map([...'QWERTYUIOPASDFGHJKLZXCVBNM'].map(letter => ['Key' + letter, letter.toLowerCase()])
    .concat([...'1234567890'].map(digit => ['Digit' + digit, digit]))
    .concat(Object.entries({ Minus: '-', Equal: '=', BracketLeft: '[', BracketRight: ']', Semicolon: ';', Quote: "'", Backquote: '`', Backslash: '\\', Comma: ',', Period: '.', Slash: '/' })));

/** DirectInput keyboard slots 7–9. The guest stdcall thunk owns stack cleanup. */
export class DirectInputKeyboardHost {
    #memory;
    #devices = new Map();
    #keys = new Uint8Array(keyboardBytes);
    #characters = new Map();

    constructor(memory) {
        this.#memory = memory;
        for (const [code, character] of usual) this.#characters.set(scanCodes.get(code), character);
        globalThis.navigator?.keyboard?.getLayoutMap?.().then(layout => {
            for (const code of usual.keys()) if (layout.get(code)) this.#characters.set(scanCodes.get(code), layout.get(code));
        }).catch(() => {});
    }

    registerDevice(receiver) {
        if (!Number.isInteger(receiver) || receiver < -0x80000000 || receiver > 0xffffffff ||
            (receiver >>> 0) === 0) throw new RangeError('Invalid DirectInput keyboard receiver');
        const address = receiver >>> 0;
        if (!this.#devices.has(address)) this.#devices.set(address, false);
        return address;
    }

    /** @param character What the key types in the player's own keyboard layout. */
    setKey(code, pressed, character) {
        const scan = scanCodes.get(code);
        if (scan === undefined) return false;
        if (pressed && character) this.#characters.set(scan, character);
        this.#keys[scan] = pressed ? 0x80 : 0;
        return true;
    }

    typed(scan) { return this.#characters.get(scan) ?? ''; }

    releaseKeys() {
        this.#keys.fill(0);
    }

    acquire(esp) {
        return this.#setAcquired(esp, true);
    }

    unacquire(esp) {
        return this.#setAcquired(esp, false);
    }

    getDeviceState(esp) {
        const stack = this.#stack(esp, 16);
        if (!stack) return DIERR_INVALIDPARAM;
        const acquired = this.#devices.get(stack.getUint32(4, true));
        if (acquired === undefined) return DIERR_INVALIDPARAM;
        if (!acquired) return DIERR_NOTACQUIRED;
        const length = stack.getUint32(8, true);
        const output = stack.getUint32(12, true);
        const buffer = stack.buffer;
        if (length !== keyboardBytes || !output || output > buffer.byteLength - keyboardBytes) {
            return DIERR_INVALIDPARAM;
        }
        new Uint8Array(buffer, output, keyboardBytes).set(this.#keys);
        return DI_OK;
    }

    #setAcquired(esp, acquired) {
        const stack = this.#stack(esp, 8);
        if (!stack) return DIERR_INVALIDPARAM;
        const receiver = stack.getUint32(4, true);
        const previous = this.#devices.get(receiver);
        if (previous === undefined) return DIERR_INVALIDPARAM;
        if (previous === acquired) return DI_NOEFFECT;
        this.#devices.set(receiver, acquired);
        return DI_OK;
    }

    #stack(esp, length) {
        if (!Number.isInteger(esp) || esp < -0x80000000 || esp > 0xffffffff) return null;
        const address = esp >>> 0;
        const buffer = this.#memory().buffer;
        return address && address <= buffer.byteLength - length ? new DataView(buffer, address, length) : null;
    }
}
