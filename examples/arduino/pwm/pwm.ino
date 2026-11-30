#include <Arduino.h>
constexpr int LED=4;
void setup(){Serial.begin(115200); if(!ledcAttach(LED,5000,8)){Serial.println("LEDC init failed"); while(true) delay(1000);}}
void loop(){
 for(int v=0;v<=255;v++){ledcWrite(LED,v); delay(5);}
 for(int v=254;v>=0;v--){ledcWrite(LED,v); delay(5);}
}
