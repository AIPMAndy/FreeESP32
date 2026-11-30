#include <Arduino.h>
constexpr int ADC=6;
void setup(){Serial.begin(115200); analogReadResolution(12);}
void loop(){
 uint32_t raw=0,mv=0;
 for(int i=0;i<16;i++){raw+=analogRead(ADC); mv+=analogReadMilliVolts(ADC); delay(2);}
 Serial.printf("raw=%lu mv=%lu\n",(unsigned long)(raw/16),(unsigned long)(mv/16)); delay(250);
}
