# 02 / 电气安全：GPIO 是逻辑信号，不是电源

ESP32 S3 按 3.3V 逻辑处理；不要让 5V 信号进入 GPIO；外接 LED 必须限流；断电改线、共地。电机、泵、继电器线圈需独立电源与驱动/续流保护；本项目仅低压直流实验，不提供市电接线。

**验收：** 先看电气额定值，再接线。

关联案例：`blink`（见 catalog.json）

来源：https://documentation.espressif.com/esp-hardware-design-guidelines/en/latest/esp32s3/index.html
