# 01 / 开发环境：Arduino、ESP-IDF、MicroPython 怎么选

Arduino IDE 2.x：安装 Espressif ESP32 Boards，选 3.3.12 与 ESP32S3 Dev Module；先用 USB-UART。ESP-IDF：通过官方安装流程选择 v6.1.1，检查 idf.py --version，构建时指定 esp32s3。MicroPython：选择匹配 Flash/PSRAM 的官方固件，按该固件页面指令烧录。PlatformIO 另行核对其框架版本，别把不同 SDK 混编。

**验收：** 记录电脑 OS、核心版本、板型、Flash/PSRAM、串口与完整构建命令。

关联案例：`serial_hello`（见 catalog.json）

来源：https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/get-started/index.html
