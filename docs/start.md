# 00 / 路线图：先做可观测的最小系统

准备 S3-DevKitC-1、USB 数据线、面包板、LED、330Ω、电位器、按钮、短杜邦线。先串口→LED→按钮→I²C→网络→AI 音频。每一步保留日志与接线照片；不一次接所有模块。

**验收：** 串口心跳与外接 LED 是两条独立验收链。

关联案例：`serial_hello`（见 catalog.json）

来源：https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.0.html
