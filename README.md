# ESP32BadUSB

A USB HID keyboard demonstration project for the **ESP32-S3**. Version **1.2.0** focuses on a minimal, transparent keystroke demonstration for hardware validation and authorized security-awareness testing.

> **Safety note:** This release is intentionally limited to benign HID input. It does not disable security controls, download or execute binaries, open remote shells, or establish persistence.

## Features

- ESP32-S3 USB HID keyboard emulation.
- PlatformIO + Arduino framework build.
- Minimal demonstration: types a clearly labelled test message into the currently focused text field.
- No SD card required.
- No network connection or target-side installation required.

## Hardware

- ESP32-S3 development board with native USB support.
- USB data cable.
- A test computer you own or are explicitly authorized to use.

## Project structure

```text
ESP32BadUSB/
├── README.md
├── CHANGELOG.md
├── LICENSE
├── platformio.ini
├── src/
│   └── main.cpp
├── docs/
│   ├── HARDWARE_SETUP.md
│   ├── FIRMWARE_BUILD.md
│   ├── KEYBOARD_LAYOUTS.md
│   └── TESTING.md
└── examples/
    └── safe_hid_demo/
        └── README.md
```

## Build and flash

Install [PlatformIO Core](https://docs.platformio.org/en/latest/core/installation.html), connect the ESP32-S3, and open a terminal in the repository root.

```bash
pio run
pio run -t upload
```

If PlatformIO does not detect the board automatically, specify your serial port:

```bash
pio run -t upload --upload-port /dev/ttyACM0
```

On Windows, use the appropriate COM port (for example, `COM5`). The configured board is `esp32-s3-devkitc-1`; see `platformio.ini` before using a different ESP32-S3 variant.

## Run the demonstration

1. Open Notepad or another plain-text editor on your own test machine.
2. Place the text cursor in the document.
3. Connect the ESP32-S3 over USB.
4. The board types a short, harmless project-identification message.
5. Unplug the board to end the demonstration.

The firmware does not interact with privileged dialogs, system settings, security products, shells, startup locations, or network services.

## Keyboard layout

The demonstration uses the Arduino USB HID keyboard mapping configured by the firmware. See [Keyboard layouts](docs/KEYBOARD_LAYOUTS.md) for current limitations and validation guidance. Do not assume that a host's regional keyboard setting automatically changes the device's HID key mapping.

## Documentation

- [Hardware setup](docs/HARDWARE_SETUP.md)
- [Firmware build](docs/FIRMWARE_BUILD.md)
- [Keyboard layouts](docs/KEYBOARD_LAYOUTS.md)
- [Testing methodology](docs/TESTING.md)
- [Changelog](CHANGELOG.md)

## Legal and responsible use

Use this project only on devices you own or have explicit permission to test. USB HID devices can enter keystrokes into the active application; keep the test machine under your control, close sensitive applications, and verify the target window before connecting the board. The author assumes no liability for misuse or damage.

## Release

**Current release: v1.2.0** — safe HID demonstration and refreshed project documentation.
