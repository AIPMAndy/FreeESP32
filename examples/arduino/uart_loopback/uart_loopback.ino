#include <Arduino.h>
void setup(){Serial.begin(115200); Serial1.begin(9600,SERIAL_8N1,18,17); Serial1.setTimeout(200);}
void loop(){
 while(Serial1.available()) Serial1.read();
 Serial1.println("FREEESP32");
 String s=Serial1.readStringUntil('\n'); s.trim();
 Serial.printf("%s: %s\n",s=="FREEESP32"?"PASS":"FAIL",s.c_str()); delay(1000);
}
