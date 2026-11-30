#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
constexpr int LED=4;
const char* AP_PASSWORD="ChangeMe123!"; // Change before uploading.
WebServer server(80);
void setup(){
 Serial.begin(115200); pinMode(LED,OUTPUT); digitalWrite(LED,LOW);
 WiFi.mode(WIFI_AP);
 if(!WiFi.softAP("FreeESP32-Lab",AP_PASSWORD)){Serial.println("AP failed");return;}
 Serial.println(WiFi.softAPIP());
 server.on("/",HTTP_GET,[]{server.send(200,"text/html; charset=utf-8","<h1>FreeESP32 LED</h1><form action='/on' method='post'><button>ON</button></form><form action='/off' method='post'><button>OFF</button></form>");});
 server.on("/on",HTTP_POST,[]{digitalWrite(LED,HIGH);server.sendHeader("Location","/");server.send(303,"text/plain","");});
 server.on("/off",HTTP_POST,[]{digitalWrite(LED,LOW);server.sendHeader("Location","/");server.send(303,"text/plain","");});
 server.begin();
}
void loop(){server.handleClient();delay(2);}
