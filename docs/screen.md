# 09 / 屏幕与 HMI：从 OLED 到 LVGL

先确认 SSD1306/SH1106 驱动芯片、分辨率、I²C/SPI 接口；彩屏再考虑帧缓冲、DMA、触摸驱动、PSRAM、LVGL 与官方 BSP。不同面板不能套用同一初始化。

**验收：** 显示固定测试图，再测刷新与内存。

关联案例：`i2c_scan`（见 catalog.json）

来源：https://github.com/espressif/esp-bsp
