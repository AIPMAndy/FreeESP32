#include <Arduino.h>
constexpr int BTN=5, LED=4;
bool lastRaw=HIGH, stable=HIGH, light=false;
uint32_t changed=0;
void setup(){Serial.begin(115200); pinMode(BTN,INPUT_PULLUP); pinMode(LED,OUTPUT); digitalWrite(LED,LOW);}
void loop(){
  bool raw=digitalRead(BTN);
  if(raw!=lastRaw){lastRaw=raw; changed=millis();}
  if(raw!=stable && (uint32_t)(millis()-changed)>=30){
    stable=raw;
    if(stable==LOW){light=!light; digitalWrite(LED,light); Serial.println("pressed");}
  }
  delay(1);
}
