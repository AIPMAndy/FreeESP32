#include <Arduino.h>
#include "esp_sleep.h"
RTC_DATA_ATTR uint32_t boots=0;
void setup(){
 Serial.begin(115200); delay(2000); boots++;
 Serial.printf("wake=%lu cause=%d\n",(unsigned long)boots,(int)esp_sleep_get_wakeup_cause());
 Serial.flush();esp_sleep_enable_timer_wakeup(10ULL*1000000ULL);esp_deep_sleep_start();
}
void loop(){}
