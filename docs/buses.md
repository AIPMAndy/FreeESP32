# 07 / 总线：I²C、SPI、UART 三种基础协议

I²C 需要上拉、地址；SPI 需要 SCK/MOSI/MISO/CS 和模式；UART 需要速率、帧格式、共地。先扫描或回环，再加具体设备驱动。

**验收：** 总线基础验证通过后再接真实模块。

关联案例：`i2c_scan`（见 catalog.json）

来源：https://docs.espressif.com/projects/arduino-esp32/en/latest/
