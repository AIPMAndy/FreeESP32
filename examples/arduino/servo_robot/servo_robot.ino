#include <Arduino.h>
constexpr int SERVO=4, BTN=5;
bool last=true, side=false, ready=false;
void pulse(unsigned us) {
  // 50 Hz, 14-bit PWM, 20 ms period.
  if (ready) ledcWrite(SERVO, (uint32_t)us * 16383UL / 20000UL);
}
void setup() {
  pinMode(BTN, INPUT_PULLUP);
  ready=ledcAttach(SERVO, 50, 14);
  pulse(1500);
  last=digitalRead(BTN);
}
void loop() {
  bool v=digitalRead(BTN);
  if (last && !v) { side=!side; pulse(side ? 1200 : 1800); }
  last=v;
  delay(50);
}
