# 15 / 内存与存储：Flash、SRAM、PSRAM、NVS 分工

Flash 保存固件与配置，SRAM 存运行时数据，PSRAM 适合较大缓冲但有访问约束。NVS 不是高频时序数据库；保存必要配置、做磨损控制。监测最小空闲堆、栈高水位、分区大小。

**验收：** 压测时记录峰值内存与复位原因。

关联案例：`nvs_counter`（见 catalog.json）

来源：https://github.com/espressif/esp-idf
