/** The calendar clock: local time, UTC and the current offset between them. */
export function bindWin32Time(machine, now = () => new Date()) {
    function write(esp, fields) {
        const address = machine.view.getUint32(esp + 4, true);
        if (address && address + 16 <= machine.view.byteLength) {
            fields.forEach((value, index) => machine.view.setUint16(address + 2 * index, value, true));
        }
        return 0;
    }
    machine.bindImport('KERNEL32.DLL!GetLocalTime', 4, esp => {
        const d = now();
        return write(esp, [d.getFullYear(), d.getMonth() + 1, d.getDay(), d.getDate(), d.getHours(), d.getMinutes(), d.getSeconds(), d.getMilliseconds()]);
    });
    machine.bindImport('KERNEL32.DLL!GetSystemTime', 4, esp => {
        const d = now();
        return write(esp, [d.getUTCFullYear(), d.getUTCMonth() + 1, d.getUTCDay(), d.getUTCDate(), d.getUTCHours(), d.getUTCMinutes(), d.getUTCSeconds(), d.getUTCMilliseconds()]);
    });
    machine.bindImport('KERNEL32.DLL!GetTimeZoneInformation', 4, esp => {
        const address = machine.view.getUint32(esp + 4, true);
        // No daylight saving dates: the bias already holds today's offset.
        new Uint8Array(machine.view.buffer, address, 172).fill(0);
        machine.view.setInt32(address, now().getTimezoneOffset(), true);
        return 0;
    });
}
