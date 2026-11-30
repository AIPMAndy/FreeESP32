# 14 / FreeRTOS：用队列拆分采集、推理、通信

采集任务不要等待网络；队列有界且处理溢出，超时、任务优先级与看门狗可观测。用 tick 与 pdMS_TO_TICKS 区分时间单位。避免共享缓冲区竞争。

**验收：** 让消费者故意变慢，检查队列满后的行为。

关联案例：`idf_queue`（见 catalog.json）

来源：https://github.com/espressif/esp-idf
