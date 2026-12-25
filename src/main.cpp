#include <Arduino.h>
#include "USB.h"
#include "USBHIDKeyboard.h"

#ifndef TARGET_LAYOUT
#define TARGET_LAYOUT 1
#endif

USBHIDKeyboard Keyboard;

void setup() {
#if TARGET_LAYOUT == 0
  Keyboard.begin();
#elif TARGET_LAYOUT == 1
  Keyboard.begin(KeyboardLayout_fr_FR);
#elif TARGET_LAYOUT == 2
  Keyboard.begin(KeyboardLayout_fr_FR);
#endif

  USB.begin();
  delay(2000);

  Keyboard.print("ESP32BadUSB v1.2.0 - authorized HID test");
  Keyboard.press(KEY_RETURN);
  delay(100);
  Keyboard.releaseAll();

  Keyboard.end();
}

void loop() {}
