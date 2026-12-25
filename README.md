# ESP32BadUSB

## 1. What it is

ESP32BadUSB is an ESP32-S3 USB HID keyboard demonstration project for hardware validation and authorized physical-security testing. Version 1.2.0 is intentionally limited to benign keystroke input.

- Uses the ESP32-S3's native USB HID capability.
- No SD card, administrator privileges, network connection, or target-side installation is required.
- The current firmware types one fixed identification message into the already-focused text field.
- This branch does not contain the `shell2.exe` reverse-shell workflow or separate `esp32s3_us`, `esp32s3_fr_legacy`, and `esp32s3_fr_standard` environments.

## 2. How it works

After USB initialization, the firmware waits briefly and types:

```text
ESP32BadUSB v1.2.0 - authorized HID test
```

It then sends Enter and stops. It does not open Windows Security settings, change Defender, launch PowerShell, download or execute files, create startup entries, or establish remote access or persistence.

## 3. How to make it work

**Requirements:** an ESP32-S3 development board with native USB support, a USB data cable, and PlatformIO.

From the repository root, build the firmware:

```bash
pio run
```

Flash the connected board:

```bash
pio run -t upload
```

If automatic port detection fails, specify the port (for example, Linux `/dev/ttyACM0` or Windows `COM5`):

```bash
pio run -t upload --upload-port /dev/ttyACM0
```

Open a plain-text editor on a test computer you own or are authorized to use, focus the document, and connect the ESP32-S3. The board should type the single identification line. Disconnect it to end the demonstration. The configured PlatformIO environment is `esp32-s3-devkitc-1`; check `platformio.ini` if using different hardware.

**Legal disclaimer:** Use this device only on systems you own or have explicit authorization to test. Unauthorized access or interference may violate applicable laws, including the U.S. Computer Fraud and Abuse Act (CFAA) and the U.K. Computer Misuse Act (CMA), where applicable. The author assumes no liability for misuse, damage, or legal consequences.
