#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include <esp_system.h>
WebServer server(80);
constexpr int LED = 4;
char password[17], token[17];
void randomHex(char *out) {
  snprintf(out, 17, "%08lx%08lx", (unsigned long)esp_random(), (unsigned long)esp_random());
}
void setup() {
  pinMode(LED, OUTPUT);
  digitalWrite(LED, LOW);
  Serial.begin(115200);
  WiFi.mode(WIFI_AP);
  randomHex(password); randomHex(token);
  if (!WiFi.softAP("FreeESP32-Shortcuts", password, 1, 0, 1)) return;
  Serial.printf("Wi-Fi: FreeESP32-Shortcuts\nPassword: %s\nToken: %s\n", password, token);
  server.on("/", HTTP_GET, []() {
    server.send(200, "application/json", digitalRead(LED) ? "{\"led\":1}" : "{\"led\":0}");
  });
  server.on("/led", HTTP_POST, []() {
    if (server.arg("token") != token) {
      server.send(403, "text/plain", "Forbidden"); return;
    }
    String value = server.arg("value");
    if (value != "0" && value != "1") {
      server.send(400, "text/plain", "Invalid value"); return;
    }
    digitalWrite(LED, value == "1" ? HIGH : LOW);
    server.send(200, "application/json", value == "1" ? "{\"led\":1}" : "{\"led\":0}");
  });
  server.begin();
}
void loop() { server.handleClient(); delay(2); }
