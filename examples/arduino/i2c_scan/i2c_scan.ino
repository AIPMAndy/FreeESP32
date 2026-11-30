#include <Arduino.h>
#include <Wire.h>
void setup(){Serial.begin(115200); Wire.begin(8,9,100000);}
void loop(){
 int found=0;
 for(uint8_t a=8;a<120;a++){
  Wire.beginTransmission(a); uint8_t err=Wire.endTransmission();
  if(err==0){Serial.printf("I2C 0x%02X\n",a);found++;}
 }
 Serial.printf("found=%d\n",found); delay(2000);
}
