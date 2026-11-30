# 21 / 产品工程：从 Demo 到可交付设备

生产化需要掉线重连、OTA 签名/回滚、设备身份、证书轮换、日志、低功耗与耐久测试。安全启动和 Flash 加密配置可能不可逆，先用测试设备、读对应官方文档。

**验收：** 故障注入、OTA 回滚、断电恢复、测试记录。

关联案例：`nvs_counter`（见 catalog.json）

来源：https://github.com/espressif/esp-idf
