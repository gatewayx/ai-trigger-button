#ifndef STRINGS_H
#define STRINGS_H

// ============================================================================
// UI Text Strings - Edit these to customize your button
// ============================================================================

namespace Strings {
    // Default/Idle Screen - What shows when waiting for input
    inline constexpr const char* IDLE_LINE1 = "Press";
    inline constexpr const char* IDLE_LINE2 = "Button";

    // Button States - Feedback during interactions
    inline constexpr const char* BUTTON_PRESSED = "Pressed";
    inline constexpr const char* BUTTON_RELEASED = "Sending...";
    inline constexpr const char* SAVED = "Sent!";

    // Hold Action - Shown when user holds for 3+ seconds
    inline constexpr const char* HOLD_ACTION_LINE1 = "HOLD";
    inline constexpr const char* HOLD_ACTION_LINE2 = "ACTION";
    inline constexpr const char* HOLD_INSTRUCTION = "Hold for alt action";
    inline constexpr const char* DEBUG_MODE = "DEBUG MENU";

    // WiFi States
    inline constexpr const char* WIFI_CONNECTING = "WiFi...";
    inline constexpr const char* WIFI_CONNECTED = "Connected!";
    inline constexpr const char* WIFI_FAILED = "WiFi Failed";
    inline constexpr const char* WIFI_NO_CONNECTION = "NO CONNECTION";
    inline constexpr const char* WIFI_RETRY = "Retrying...";

    // Serial Debug Messages
    inline constexpr const char* SERIAL_STARTUP = "AI Trigger Button - Ready";
    inline constexpr const char* SERIAL_BUTTON_PRESSED = "Button pressed";
    inline constexpr const char* SERIAL_BUTTON_RELEASED = "Button released - calling push webhook";
    inline constexpr const char* SERIAL_HOLD_ACTION = "Hold action activated (3s hold)";
    inline constexpr const char* SERIAL_HOLD_ACTIVATED = "Hold webhook called";
    inline constexpr const char* SERIAL_DEBUG_MODE = "Debug mode activated (10s hold)";
    inline constexpr const char* SERIAL_DEBUG_ACTIVATED = "Debug mode shown";
    inline constexpr const char* SERIAL_TIMEOUT = "Timeout - returning to default screen";
    inline constexpr const char* SERIAL_WIFI_CONNECTING = "Connecting to WiFi...";
}

#endif
