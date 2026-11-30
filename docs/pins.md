# 03 / 引脚与板型：GPIO 编号不等于排针位置

本项目 S3 参考映射：LED=4，按钮=5，ADC=6，I²C SDA=8/SCL=9，I²S BCLK=10/WS=11/DIN=12，UART TX=17/RX=18。GPIO0/3/45/46 属启动配置相关脚；原生 USB 使用 19/20；部分 GPIO 被 Flash/PSRAM 占用，视模块而定。查实际板卡原理图，不依赖网络通用针脚图。

**验收：** 同一实验中的引脚不要复用冲突；此处不是完整 pinout。

关联案例：`blink`（见 catalog.json）

来源：https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.0.html
