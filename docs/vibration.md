# Vibration

The PlayStation 2 release vibrates. Its `presetsdualshock.ini` names four effects and their motors:

| Effect | Motor | When |
|---|---|---|
| Collide | large | the car hits something |
| Boost | large | nitro |
| InAir | small | no wheel on the ground for more than 0.35 s |
| Skid | small, in pulses | the tyres slip |

The PC program still works all of this out for each human driver (`0x53C7C0`: collide `0x53C420`, boost `0x53C630`, in the air `0x53C6E0`, skid `0x53C510`) but has nothing to send it to. The port reads the same values after each turn and gives them to the browser's gamepad vibration, strong motor for the large one, weak for the small one (`web/player/vibration.mjs`). It stops in menus, while paused and when a controller is unplugged, and can be switched off.

Checked with a simulated controller. Not checked: a real controller, and the PlayStation 2 release beside it.
