# BLE GATT：手机读取设备状态

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：进阶 · 预计 25 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 支持 BLE 的手机
- BLE 调试客户端

## 接线（断电）
无需额外接线。

## 操作
1. 上传后用 BLE 客户端扫描 FreeESP32。
2. 连接并查找示例服务/特征 UUID。
3. 读取特征值，确认应用层数据传输。

## 预期结果
客户端读到 ready。

## 排障
- 系统蓝牙设置未显示设备不代表 BLE 无效，使用 GATT 客户端。
- 示例是公开的无敏感数据特征，不含配对和鉴权。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/ble_read
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

