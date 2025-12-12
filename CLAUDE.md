# CLAUDE.md

Guidance for Claude Code when working with this repository.

## Project Overview

**AI Trigger Button** - M5Stack AtomS3-based physical button for triggering webhooks via WiFi.

PlatformIO project using Arduino framework on ESP32-S3.

## Build Commands

```bash
pio run                              # Build
pio run --target upload              # Upload to device
pio run --target upload && pio device monitor  # Upload and monitor
pio run --target clean               # Clean build
```

## Architecture

**Target**: M5Stack AtomS3 (ESP32-S3)

**Files**:
- `src/main.cpp` - Main application with `setup()` and `loop()`
- `include/strings.h` - All UI text strings (easy to customize)
- `platformio.ini` - Build configuration and dependencies

**Key Sections in main.cpp**:
- Lines 35-38: WiFi credentials
- Lines 43-44: Webhook URLs
- Lines 54-58: Button state management

## Dependencies

Defined in `platformio.ini`:
- `m5stack/M5AtomS3` - Board support
- `m5stack/M5Unified` - Unified M5Stack API
- `m5stack/M5GFX` - Graphics library
- `fastled/FastLED` - LED control
