# Changelog

## [1.2.0] - 2026-12-25

### Added
- A minimal, one-shot USB HID text demonstration.
- Project documentation for hardware setup, builds, keyboard mapping, and safe testing.
- A clearer PlatformIO workflow that does not hardcode a developer-specific serial port.

### Changed
- Reworked the project overview and setup instructions.
- Kept the ESP32-S3 DevKitC-1 / Arduino / PlatformIO configuration.

### Safety
- Replaced the previous security-control modification and remote-access workflow with a benign HID-only demonstration.
- This release does not download or execute payloads, disable endpoint protection, or install persistence.

### Notes
- Keyboard layout variants are not yet implemented as separate PlatformIO environments in this release.
- Validate the firmware on your own test machine before any demonstration.
