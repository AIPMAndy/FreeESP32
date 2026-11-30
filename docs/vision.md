# 18 / AI 视觉：摄像头不是插上就能跑

先选官方支持的摄像头板和 BSP；核对传感器型号、DVP/MIPI、PSRAM、供电、帧尺寸和帧缓冲。先跑官方 camera demo→单帧采集→缩放→ESP-DL/ESP-WHO 对应模型。注意人脸和图像隐私。

**验收：** 验证帧率、空闲堆、推理延迟与误识别。

关联案例：`idf_queue`（见 catalog.json）

来源：https://github.com/espressif/esp-who
