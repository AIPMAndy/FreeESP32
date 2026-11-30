# I²C 扫描：发现传感器和屏幕

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 3.3V I²C 模块，例如 OLED
- 必要时 4.7kΩ 上拉电阻

## 接线（断电）
- 3V3 → I²C 模块 VCC（确认支持 3.3V）
- GND → 模块 GND
- GPIO8 → 模块 SDA
- GPIO9 → 模块 SCL

## 操作
1. 确认 SDA/SCL 上拉至 3.3V，不是 5V；模块自带上拉时无需重复加。
2. 上传扫描程序，检查 7 位地址。
3. 记录地址与模块数据手册，再选择驱动。

## 预期结果
输出找到的十六进制地址，例如 0x3C（取决于模块）。

## 排障
- 未发现：交换检查 SDA/SCL，测供电，缩短线。
- 多个模块：排查地址冲突；需要时使用 I²C 多路复用。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/i2c_scan
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

