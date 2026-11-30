# Wi-Fi 扫描：不需要账号和密码

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线

## 接线（断电）
无需额外接线。

## 操作
1. 确保开发板天线无遮挡。
2. 上传扫描程序，等待一次扫描完成。
3. 观察附近 2.4GHz 网络信号强弱；不要公开他人 SSID。

## 预期结果
打印发现的网络和 RSSI；无需连接路由器。

## 排障
- 无结果：检查附近是否有 2.4GHz 网络。
- RSSI 不是吞吐量；天线、干扰和信道都会影响。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/wifi_scan
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

