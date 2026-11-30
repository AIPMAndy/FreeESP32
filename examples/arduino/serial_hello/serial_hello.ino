#include <Arduino.h>
void setup() { Serial.begin(115200); }
void loop() {
  Serial.printf("hello ESP32-S3 uptime_ms=%lu\n", (unsigned long)millis());
  delay(1000);
}
