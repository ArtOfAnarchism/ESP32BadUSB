# Keyboard layouts

The v1.2.0 firmware uses the default Arduino USB HID keyboard mapping through `Keyboard.begin()`.

The physical keyboard layout configured on the host and the HID key mapping used by the device are separate concerns. A mismatch can cause characters to appear differently than expected.

## Validation
1. Open a plain-text editor on a test machine.
2. Connect the board and inspect the harmless test line.
3. Record the host OS and active keyboard layout when reporting results.

Separate US QWERTY and French AZERTY build environments are not included in v1.2.0. They should be added only after each mapping has been tested and documented.
