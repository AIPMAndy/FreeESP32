#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_err.h"
void app_main(void){
 ESP_ERROR_CHECK(gpio_reset_pin(GPIO_NUM_4));
 ESP_ERROR_CHECK(gpio_set_direction(GPIO_NUM_4,GPIO_MODE_OUTPUT));
 int level=0;
 while(1){ESP_ERROR_CHECK(gpio_set_level(GPIO_NUM_4,level));level=!level;vTaskDelay(pdMS_TO_TICKS(500));}
}
