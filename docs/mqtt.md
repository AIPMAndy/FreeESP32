# 12 / MQTT / HTTP：让设备可靠上传事件

设计 topic：devices/{id}/telemetry、state、command；每条消息含 schema_version、device_id、timestamp、seq。MQTT QoS 1 可能重复，服务器需幂等；认证、TLS、CA 校验、指数退避。HTTP API 同样需超时、鉴权、重试与限速。使用 ESP-IDF 官方 MQTT 示例，核对当前组件版本。

**验收：** 断网重连、重复消息、凭证撤销测试。

关联案例：`wifi_scan`（见 catalog.json）

来源：https://github.com/espressif/esp-idf
