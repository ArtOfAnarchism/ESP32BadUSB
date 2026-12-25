# ESP32BadUSB

## What it is

ESP32-S3 USB HID keyboard demo for authorized testing. The v1.2 firmware types a short, harmless test message and presses Enter once. It does not download files, change Windows security settings, or install persistence.

## How it works

The ESP32-S3 enumerates as a USB HID keyboard, waits briefly for the host to recognize it, types the demo message, and then stops sending keystrokes.

## How to make it work

### 1. Clone the repository

```bash
git clone https://github.com/ArtOfAnarchism/ESP32BadUSB.git
cd ESP32BadUSB
git checkout v1.2
```

### 2. Find the ESP32-S3 serial port

```bash
pio device list
```

### 3. Build the firmware

Choose the keyboard layout that matches the host:

**US QWERTY**
```bash
pio run -e esp32s3_us
```

**French AZERTY (legacy)**
```bash
pio run -e esp32s3_fr_legacy
```

**French AZERTY (standard environment; currently uses the legacy mapping)**
```bash
pio run -e esp32s3_fr_standard
```

### 4. Upload the firmware

Replace `/dev/ttyACM0` with the port shown by `pio device list`.

**US QWERTY**
```bash
pio run -e esp32s3_us -t upload --upload-port /dev/ttyACM0
```

**French AZERTY (legacy)**
```bash
pio run -e esp32s3_fr_legacy -t upload --upload-port /dev/ttyACM0
```

**French AZERTY (standard environment)**
```bash
pio run -e esp32s3_fr_standard -t upload --upload-port /dev/ttyACM0
```

### 5. Run the demo

Connect the ESP32-S3 to a test computer you own or are authorized to use. Open a blank text editor before connecting it. The board types the test message and presses Enter once.

### 6. Build artifacts

After a successful build, the firmware files are located in:

```text
.pio/build/<environment>/firmware.bin
```

## Legal Disclaimer

For authorized testing and educational use only. Only use this device on computers you own or have explicit permission to test. You are responsible for complying with applicable laws and obtaining authorization.
