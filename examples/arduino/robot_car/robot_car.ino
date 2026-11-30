#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include <esp_system.h>
WebServer server(80);
constexpr int A1=4,A2=5,B1=6,B2=7,PA=8,PB=9,ST=10;
char pass[17], token[17];
bool ready=false;
void randomHex(char *p) {
  snprintf(p,17,"%08lx%08lx",(unsigned long)esp_random(),(unsigned long)esp_random());
}
void stopMotors() {
  digitalWrite(ST, LOW);
  if (ready) { ledcWrite(PA,0); ledcWrite(PB,0); }
}
void dir(int p,int q,int d) {
  digitalWrite(p,d>0); digitalWrite(q,d<0);
}
void pulse(int a,int b) {
  stopMotors();
  if (!ready) return;
  dir(A1,A2,a); dir(B1,B2,b);
  ledcWrite(PA,85); ledcWrite(PB,85);
  digitalWrite(ST,HIGH);
  delay(250);  // bounded pulse; no indefinite motion
  stopMotors();
}
void setup() {
  pinMode(ST,OUTPUT); digitalWrite(ST,LOW);
  for (int p : {A1,A2,B1,B2}) { pinMode(p,OUTPUT); digitalWrite(p,LOW); }
  bool pa=ledcAttach(PA,1000,8), pb=ledcAttach(PB,1000,8);
  ready=pa&&pb;
  stopMotors();
  Serial.begin(115200);
  WiFi.mode(WIFI_AP); randomHex(pass); randomHex(token);
  if (!WiFi.softAP("FreeESP32-Robot",pass,1,0,1)) return;
  Serial.printf("Wi-Fi: FreeESP32-Robot\nPassword: %s\n",pass);
  server.on("/",HTTP_GET,[](){
    String page="<!doctype html><meta charset=utf-8><meta name=viewport content='width=device-width,initial-scale=1'><title>FreeESP32 Robot</title><style>body{font:22px system-ui;text-align:center;padding:20px}button{font:inherit;padding:14px;margin:8px;border-radius:16px}</style><h1>Robot</h1><p>Each tap moves for 250 ms</p><form method=post action=/move><input type=hidden name=token value='";
    page+=token; page+="'>";
    page+="<button name=d value=f>Forward</button><br><button name=d value=l>Left</button><button name=d value=s>Stop</button><button name=d value=r>Right</button><br><button name=d value=b>Back</button></form>";
    server.sendHeader("Cache-Control","no-store");
    server.send(200,"text/html",page);
  });
  server.on("/move",HTTP_POST,[](){
    if(server.arg("token")!=token){server.send(403,"text/plain","Forbidden");return;}
    String d=server.arg("d");
    if(d=="f")pulse(1,1);else if(d=="b")pulse(-1,-1);
    else if(d=="l")pulse(-1,1);else if(d=="r")pulse(1,-1);
    else if(d=="s")stopMotors();else{server.send(400,"text/plain","Bad command");return;}
    server.sendHeader("Location","/");server.send(303,"text/plain","");
  });
  server.begin();
}
void loop(){server.handleClient();delay(2);}
