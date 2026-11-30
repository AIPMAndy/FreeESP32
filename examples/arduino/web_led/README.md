# 手机控制 LED：离线局域网网页

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：进阶 · 预计 25 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 外接 LED
- 330Ω 电阻
- 手机

## 接线（断电）
- GPIO4 → 330Ω → LED 阳极（长脚）
- GND → LED 阴极（短脚）

## 操作
1. 修改示例 AP 密码（至少 8 位）。
2. 上传，手机连接 FreeESP32-Lab 热点；忽略无互联网提示。
3. 打开串口打印的 IP；用网页按钮开关 LED。

## 预期结果
手机网页可控制 LED，整个演示无需云服务。

## 排障
- 连上热点无法打开：关闭手机自动切换移动数据；使用串口 IP。
- 仅限隔离实验网，示例无身份认证，不用于门锁或其他重要设备。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/web_led
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

只操作低压 LED；不能公网暴露，不处理个人数据。
