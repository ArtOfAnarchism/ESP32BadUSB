#include <Arduino.h>
#include "USB.h"
#include "USBHIDKeyboard.h"

USBHIDKeyboard Keyboard;

void setup() {
  // Benign USB HID demonstration. It only types into the currently focused
  // text field; it does not open applications or modify system settings.
  Keyboard.begin();
  USB.begin();

  delay(2000);

  Keyboard.print("ESP32BadUSB v1.2.0 - authorized HID test");
  Keyboard.press(KEY_RETURN);
  Keyboard.releaseAll();
}

void loop() {
  // No repeated keystrokes.
}
