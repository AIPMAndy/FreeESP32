# 让 Apple 家庭认识 ESP32。

Matter 灯具与 Home Assistant 的本地自动化。 材料：受支持的 ESP32 板、低压 LED、兼容家庭网络。步骤：先跑手机控制 LED 的入门实验。；选择 ESP-Matter 与其匹配 ESP-IDF，构建官方 lighting-app，核对板型与分区。；按日志得到配网信息，在 Apple 家庭中添加兼容 Matter 配件；中枢、Thread 与 Wi-Fi 要求依设备和系统核对。。边界：网页灯不等于已认证 Matter 设备；只做低压原型，不改市电。

验收：完成关联基础实验并独立记录目标项目实测，不把路线当成通过验收。

关联实验：web_led

上游：https://github.com/espressif/esp-matter
