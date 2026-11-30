# SPI 回环：理解 MOSI/MISO

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 20 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 杜邦线

## 接线（断电）
- GPIO11（MOSI） → GPIO13（MISO）

## 操作
1. 断电接 MOSI→MISO；不连接其他设备。
2. SCK=12；无从机，CS 不接。
3. 发送固定字节并比对收到的字节。

## 预期结果
连续打印 tx=0xA5 rx=0xA5 PASS。

## 排障
- 错误：检查同一条 SPI 总线的引脚参数。
- 连接真实模块时还需要 CS、时序和数据手册。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/spi_loopback
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

