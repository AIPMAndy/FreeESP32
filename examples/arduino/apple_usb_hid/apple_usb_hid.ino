#include <Arduino.h>
#if !defined(ARDUINO_USB_MODE) || ARDUINO_USB_MODE != 0
#error Select USB-OTG (TinyUSB) mode
#endif
#include "USB.h"
#include "USBHIDKeyboard.h"
#include "USBHIDMouse.h"
USBHIDKeyboard keyboard;
USBHIDMouse mouse;
constexpr int A = 4, B = 5;
bool lastA, lastB;
void setup() {
  pinMode(A, INPUT_PULLUP);
  pinMode(B, INPUT_PULLUP);
  keyboard.begin();
  mouse.begin();
  USB.begin();
  delay(1200);
  lastA = digitalRead(A);
  lastB = digitalRead(B);
}
void loop() {
  bool a = digitalRead(A), b = digitalRead(B);
  if (lastA && !a) {
    keyboard.print("Hello ESP32");
    keyboard.releaseAll();
  }
  if (lastB && !b) mouse.move(12, 0, 0);
  lastA = a; lastB = b;
  delay(50);
}
