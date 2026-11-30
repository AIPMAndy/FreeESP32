# 10 / Wi-Fi：连接、重连、局域网

区分 STA、AP、AP+STA。连接需超时、重试退避和状态日志。S3 主要使用 2.4GHz Wi-Fi。先扫描、再连接、再 DNS/TLS/业务请求。禁止把真实 SSID 密码写进 Git。

**验收：** 验证掉线后恢复，断网时功能安全降级。

关联案例：`web_led`（见 catalog.json）

来源：https://docs.espressif.com/projects/arduino-esp32/en/latest/
