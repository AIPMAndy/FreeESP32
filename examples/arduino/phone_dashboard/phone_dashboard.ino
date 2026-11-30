#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
WebServer server(80);
constexpr int ADC_PIN=6;
const char* PASSWORD="ChangeMe123!";
const char PAGE[] = R"HTML(<!doctype html><html lang="zh-CN"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1"><title>FreeESP32 Sensor</title><style>body{font:18px system-ui;background:#eef5f3;color:#194641;padding:30px}main{background:white;border-radius:14px;padding:24px;max-width:400px}strong{font-size:48px;display:block}small{color:#53736d}</style><main><h1>传感器工作台</h1><small>ADC 原始值（0–4095，非校准仪表）</small><strong id="raw">--</strong><p id="status">连接中</p></main><script>async function refresh(){try{let r=await fetch('/data',{cache:'no-store'});if(!r.ok)throw Error();let d=await r.json();document.querySelector('#raw').textContent=d.raw;document.querySelector('#status').textContent='数据更新正常';}catch(e){document.querySelector('#status').textContent='连接中断';}setTimeout(refresh,1000);}refresh();</script></html>)HTML";
void setup(){
 Serial.begin(115200);analogReadResolution(12);WiFi.mode(WIFI_AP);
 if(!WiFi.softAP("FreeESP32-Sensor",PASSWORD)){Serial.println("AP failed");return;}
 Serial.println(WiFi.softAPIP());
 server.on("/",HTTP_GET,[]{server.send(200,"text/html; charset=utf-8",PAGE);});
 server.on("/data",HTTP_GET,[]{unsigned long raw=0;for(int i=0;i<8;i++)raw+=analogRead(ADC_PIN);String json="{\"raw\":"+String(raw/8)+"}";server.sendHeader("Cache-Control","no-store");server.send(200,"application/json",json);});
 server.begin();
}
void loop(){server.handleClient();delay(2);}
