# Firmware build

## Requirements
- PlatformIO Core or the PlatformIO IDE extension.
- Internet access on the build machine for the configured PlatformIO platform package.

## Build
From the repository root:

```bash
pio run
```

## Upload
Allow PlatformIO to detect the port:

```bash
pio run -t upload
```

Or specify it explicitly:

```bash
pio run -t upload --upload-port /dev/ttyACM0
```

On Windows, replace the example with the correct COM port. The upload port is intentionally not hardcoded in the shared configuration.
