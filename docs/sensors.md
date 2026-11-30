# 08 / 传感器：从模块地址到业务指标

BME280、SHT 系列等：先核对模块电压和 I²C 地址，再读厂商驱动和单位。不要把 DHT、BME、DS18B20 等视为同一协议。采集时间戳、有效性与失效状态，不能用 0 替代失败。

**验收：** 用已知参考环境或设备做对照。

关联案例：`i2c_scan`（见 catalog.json）

来源：https://github.com/espressif/esp-idf
