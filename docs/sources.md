# 来源与研究记录

独立编写教程与代码。链接指向上游资料，不能替代实际板型检查与编译验证。

- [Espressif 技术文档总入口](https://www.espressif.com/en/support/documents/technical-documents/esp32-) — official：芯片、SDK、数据手册；2026-11-18 列出稳定 ESP-IDF v6.1.1
- [ESP-IDF S3 入门](https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/get-started/index.html) — official：安装、配置、构建、烧录
- [S3 DevKitC-1 板卡手册 v1.0](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.0.html) — official：板卡引脚、供电；需核对实际板卡版本
- [S3 硬件设计规范](https://documentation.espressif.com/esp-hardware-design-guidelines/en/latest/esp32s3/index.html) — official：电源、启动脚、Flash/PSRAM、布局
- [Arduino-ESP32 文档](https://docs.espressif.com/projects/arduino-esp32/en/latest/) — official：安装和 API
- [Arduino-ESP32 Releases](https://github.com/espressif/arduino-esp32/releases) — official：版本与兼容性；本项目固定 3.3.12
- [Arduino LEDC API](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/ledc.html) — official：3.x pin-based PWM API
- [ESP-IDF I2S 标准模式](https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/api-reference/peripherals/i2s.html) — official：音频采集、DMA、时钟和 slot
- [ESP-IDF 源码与示例](https://github.com/espressif/esp-idf) — official：Wi-Fi、MQTT、安全、睡眠、OTA
- [ESP-SR](https://github.com/espressif/esp-sr) — official：AFE、WakeNet、MultiNet、VAD
- [ESP-DL](https://github.com/espressif/esp-dl) — official：量化模型与端侧推理
- [ESP-WHO](https://github.com/espressif/esp-who) — official：视觉与摄像头相关示例；核对支持板卡
- [ESP32 Camera](https://github.com/espressif/esp32-camera) — official：摄像头驱动及板型配置
- [ESP-Matter](https://github.com/espressif/esp-matter) — official：Matter SDK 与设备类型
- [ESP-BSP](https://github.com/espressif/esp-bsp) — official：板级支持、显示、音频
- [ESP-Brookesia](https://github.com/espressif/esp-brookesia) — official：人机交互框架
- [MicroPython ESP32 文档](https://docs.micropython.org/en/latest/esp32/quickref.html) — upstream：Python GPIO、I2C、PWM 等
- [MicroPython 固件下载](https://micropython.org/download/ESP32_GENERIC_S3/) — upstream：按板卡选择稳定固件
- [ESPHome](https://esphome.io/) — upstream：智能家居、Home Assistant
- [PlatformIO ESP32](https://docs.platformio.org/en/latest/platforms/espressif32.html) — upstream：多环境构建；核对框架版本
- [Wokwi ESP32](https://docs.wokwi.com/guides/esp32) — upstream：模拟逻辑，不替代电气实测
- [Home Assistant MQTT](https://www.home-assistant.io/integrations/mqtt/) — upstream：消息主题与家居集成
- [心路城市资源 61](https://www.xinlucity.com/?s=resourcedetail/index/id/61.html) — pending：用户指定；2026-11-30 抓取返回 403，未提取内容
- [心路城市资源 469](https://www.xinlucity.com/?s=resourcedetail/index/id/469.html) — pending：用户指定；2026-11-30 无法抓取，未提取内容
- [Arduino IDE 安装 ESP32](https://docs.espressif.com/projects/arduino-esp32/en/latest/installing.html) — official：稳定 Boards Manager 地址与安装步骤
- [S3 DevKitC-1 v1.1 板卡手册](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.1.html) — official：核对板卡版本；v1.1 RGB GPIO38，v1.0 GPIO48

- [Apple 快捷指令 API 请求](https://support.apple.com/en-lamr/guide/shortcuts/apd58d46713f/ios) — official：获取 URL 内容支持 GET、POST、表单和 JSON。
- [Apple iPhone 辅助触控](https://support.apple.com/en-lamr/guide/iphone/iph96b21954/26/ios/26) — official：在辅助触控中连接兼容 USB 或 Bluetooth 指针。
- [Arduino ESP32 USB Device API](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/usb.html) — official：S3 原生 USB OTG 支持 HID 键盘、鼠标。
- [ESP-IDF HID Device 示例](https://github.com/espressif/esp-idf/tree/master/examples/bluetooth/esp_hid_device) — official：BLE HID 外设角色；选择支持的目标及 SDK 分支。
- [TB6612FNG 电机驱动数据手册](https://toshiba.semicon-storage.com/us/semiconductor/product/motor-driver-ics/brushed-dc-motor-driver-ics/detail.TB6612FNG.html) — official：核对驱动电压、电流、STBY 及电机额定值。
- [小智 AI 开源硬件](https://github.com/78/xiaozhi-esp32) — upstream：按板型匹配固件；当前主线要求 ESP-IDF 6.0.1 及以上。
- [Espressif Arduino Camera 示例](https://github.com/espressif/arduino-esp32/tree/master/libraries/ESP32/examples/Camera/CameraWebServer) — official：按照实际摄像头板配置引脚、PSRAM。
- [Apple 家庭配件](https://support.apple.com/guide/iphone/iph125110541/ios) — official：添加兼容 Matter 配件；按系统及配件类别核对中枢要求。
