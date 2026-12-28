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
