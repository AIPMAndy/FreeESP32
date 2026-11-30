# 16 / 低功耗：不要只看数据手册的芯片电流

估算平均电流需把活跃时长、无线连接、睡眠、稳压器、传感器、LED 都纳入。Deep sleep 唤醒常重新启动；RTC 内存不是断电持久化。以实际测量周期为准。

**验收：** 测多个完整工作/睡眠周期，记录电压、温度和板卡配置。

关联案例：`deep_sleep`（见 catalog.json）

来源：https://github.com/espressif/esp-idf
