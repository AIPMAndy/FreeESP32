#include <Arduino.h>
#include <Preferences.h>
void setup(){
 Serial.begin(115200); Preferences p;
 if(!p.begin("freeesp32",false)){Serial.println("NVS open failed");return;}
 uint32_t count=p.getUInt("boots",0)+1;
 size_t written=p.putUInt("boots",count);p.end();
 Serial.printf("boot_count=%lu bytes=%u\n",(unsigned long)count,(unsigned)written);
}
void loop(){delay(1000);}
