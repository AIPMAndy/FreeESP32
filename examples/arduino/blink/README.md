# 外接 LED：数字输出

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 10 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 红色 LED
- 330Ω 电阻
- 杜邦线

## 接线（断电）
- GPIO4 → 330Ω → LED 阳极（长脚）
- GND → LED 阴极（短脚）

## 操作
1. 断电接线，LED 串联电阻。
2. 上传程序，GPIO4 每 500ms 翻转。
3. 验收 10 个周期；断电后再拆线。

## 预期结果
LED 亮 0.5 秒、灭 0.5 秒，持续闪烁。

## 排障
- LED 不亮：检查极性、电阻、GND 和 GPIO 编号。
- 板载 RGB 灯不是普通 LED，不要套用数字输出。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/blink
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

