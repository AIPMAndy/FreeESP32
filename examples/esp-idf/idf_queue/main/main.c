#include <stdint.h>
#include <inttypes.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"
#include "esp_log.h"
static QueueHandle_t q;
static void producer(void *arg){uint32_t seq=0;for(;;){seq++;if(xQueueSend(q,&seq,pdMS_TO_TICKS(100))!=pdPASS) ESP_LOGW("freeesp32","queue full");vTaskDelay(pdMS_TO_TICKS(1000));}}
static void consumer(void *arg){uint32_t seq;for(;;){if(xQueueReceive(q,&seq,portMAX_DELAY)==pdPASS)ESP_LOGI("freeesp32","consumer seq=%" PRIu32,seq);}}
void app_main(void){q=xQueueCreate(8,sizeof(uint32_t));if(!q){ESP_LOGE("freeesp32","queue failed");return;}if(xTaskCreate(consumer,"consumer",4096,NULL,5,NULL)!=pdPASS){ESP_LOGE("freeesp32","consumer failed");return;}if(xTaskCreate(producer,"producer",4096,NULL,5,NULL)!=pdPASS)ESP_LOGE("freeesp32","producer failed");}
