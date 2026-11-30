#include <Arduino.h>
#include <SPI.h>
void setup(){Serial.begin(115200); SPI.begin(12,13,11,-1);}
void loop(){
 SPI.beginTransaction(SPISettings(1000000,MSBFIRST,SPI_MODE0));
 uint8_t r=SPI.transfer(0xA5); SPI.endTransaction();
 Serial.printf("tx=0xA5 rx=0x%02X %s\n",r,r==0xA5?"PASS":"FAIL"); delay(1000);
}
