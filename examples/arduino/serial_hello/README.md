# 串口 Hello：第一次烧录

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 10 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- ESP32-S3 开发板
- USB 数据线

## 接线（断电）
无需额外接线。

## 操作
1. 通过 USB-UART 连接电脑；Arduino IDE 选择 ESP32S3 Dev Module。
2. 上传程序；串口监视器设为 115200。
3. 观察连续心跳日志，证明烧录、启动、串口链路均正常。

## 预期结果
每秒输出 hello ESP32-S3 与运行毫秒数。

## 排障
- 无端口：换数据线、核对 USB-UART 芯片驱动。
- 乱码：监视器改为 115200；如使用原生 USB，核对 USB CDC On Boot 设置。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/serial_hello
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

