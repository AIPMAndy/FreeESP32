#include <stdint.h>
#include <math.h>
#include "driver/i2s_std.h"
#include "esp_err.h"
#include "esp_log.h"
void app_main(void){
 i2s_chan_handle_t rx=NULL;
 i2s_chan_config_t ch=I2S_CHANNEL_DEFAULT_CONFIG(I2S_NUM_AUTO,I2S_ROLE_MASTER);
 ESP_ERROR_CHECK(i2s_new_channel(&ch,NULL,&rx));
 i2s_std_config_t cfg={
  .clk_cfg=I2S_STD_CLK_DEFAULT_CONFIG(16000),
  .slot_cfg=I2S_STD_PHILIPS_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_32BIT,I2S_SLOT_MODE_MONO),
  .gpio_cfg={.mclk=I2S_GPIO_UNUSED,.bclk=GPIO_NUM_10,.ws=GPIO_NUM_11,.dout=I2S_GPIO_UNUSED,.din=GPIO_NUM_12,.invert_flags={0}}
 };
 cfg.slot_cfg.slot_mask=I2S_STD_SLOT_LEFT;
 ESP_ERROR_CHECK(i2s_channel_init_std_mode(rx,&cfg));
 ESP_ERROR_CHECK(i2s_channel_enable(rx));
 int32_t samples[512];
 while(1){size_t got=0;esp_err_t e=i2s_channel_read(rx,samples,sizeof(samples),&got,1000);
  if(e!=ESP_OK||got<sizeof(int32_t)){ESP_LOGW("mic","read error: %s",esp_err_to_name(e));continue;}
  size_t n=got/sizeof(int32_t);double energy=0,mean=0;
  for(size_t i=0;i<n;i++)mean+=(double)samples[i]/2147483648.0;
  mean/=n;
  for(size_t i=0;i<n;i++){double x=(double)samples[i]/2147483648.0-mean;energy+=x*x;}
  ESP_LOGI("mic","rms=%.6f samples=%u",sqrt(energy/n),(unsigned)n);
 }
}
