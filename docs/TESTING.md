# Safe testing

This release is intended for a controlled USB HID demonstration.

## Test procedure
1. Use a machine you own or have explicit permission to test.
2. Close applications containing sensitive information.
3. Open a plain-text editor and focus its document area.
4. Connect the ESP32-S3.
5. Confirm that the firmware types exactly one project-identification line.
6. Unplug the board.

## Expected result
One line is entered into the already-focused text field. No other application should be opened and no system configuration should change.

## Reporting
Record the board model, host OS, active keyboard layout, PlatformIO version, and whether the expected text appeared correctly.
