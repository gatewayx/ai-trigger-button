# AI Trigger Button

A physical WiFi button that triggers webhooks—perfect for kicking off AI workflows, automations, or any HTTP-based action. Built for M5Stack AtomS3. Button+LCD+Microcontroller+WiFi = Awesome AI control button.

**Why AI?** Well, we use this setup as a trigger for our AI content curation workflow. When we have a discussion we think is content-worthy, push the button and the moment is logged. All our conversations are recorded and this event provides the theme/quote extractor a precise moment to work off of. 

We like to use AI to stay present in the moment. Fewer screens, less typing, and more human interaction. Small devices like this provide an unobtrusive way to bridge that gap, from time to time.

Internally we call it the "Notice" button. Us humans are way better at _noticing_ an interesting moment than the AI, so we help it out a bit.

**Don't know C++ or IoT programming?** No problem. Claude Code is remarkably good at writing and modifying embedded code like this. Want to change the button behavior, add features, or customize the display? Just describe what you want and let Claude handle the implementation.

## Demo

| Push | Push & Hold |
|:----:|:-----------:|
| ![Push demo](push.gif) | ![Hold demo](hold.gif) |

## What It Does

- **Push**: Triggers one webhook
- **Push & Hold (3s)**: Triggers a different webhook
- **Hold 10s**: Shows debug info (WiFi signal, SSID)

Connect it to Make.com, Zapier, n8n, or your own server to trigger AI agents, log events, control smart home devices, or anything else.

## Hardware

- [M5Stack AtomS3](https://shop.m5stack.com/products/atoms3-dev-kit-w-0-85-inch-screen) (~$15)

## Setup

1. Install [VSCode](https://code.visualstudio.com/) + [PlatformIO extension](https://platformio.org/install/ide?install=vscode)
2. Clone this repo and open in VSCode
3. Edit `src/main.cpp`:
   - WiFi credentials (lines 35-38)
   - Webhook URLs (lines 43-44)
4. Optionally customize display text in `include/strings.h`
5. Connect AtomS3 via USB
6. Run: `pio run --target upload`

## Commands

```bash
pio run                    # Build
pio run --target upload    # Upload to device
pio device monitor         # View serial output
```
