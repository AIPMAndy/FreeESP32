# 手机看 ESP32 摄像头。

本地摄像头网页、宠物观察与视觉实验。 材料：明确支持的 ESP32-S3 摄像头板或 ESP32-CAM、足够电源。步骤：核对板型、摄像头型号、引脚配置及 PSRAM。；在对应 Arduino-ESP32 版本的 CameraWebServer 示例里选择正确板型，配置私有网络后烧录。；通过串口读取 IP，用 Safari 在同一隔离网络打开；先验证静态图，再验证视频。。边界：仅拍摄获授权的空间；不映射公网，不作为安防承诺。

验收：完成关联基础实验并独立记录目标项目实测，不把路线当成通过验收。

关联实验：wifi_scan

上游：https://github.com/espressif/arduino-esp32/tree/master/libraries/ESP32/examples/Camera/CameraWebServer
