# 22 / 调试与排障：从供电到软件逐层定位

依次检查 USB 数据线/端口、电源和共地、板型/核心版本、编译日志第一条根因、烧录模式、115200 日志、GPIO/外设波形、网络层。烧录失败可按实际板卡手册手动 BOOT/RESET；禁止随机短接。

**验收：** 每次只改变一个变量并记录结果。

关联案例：`serial_hello`（见 catalog.json）

来源：https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.0.html
