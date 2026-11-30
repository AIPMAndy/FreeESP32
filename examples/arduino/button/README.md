# 按钮去抖：稳定的输入事件

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 轻触按钮
- 外接 LED
- 330Ω 电阻

## 接线（断电）
- GPIO4 → 330Ω → LED 阳极（长脚）
- GND → LED 阴极（短脚）
- GPIO5 → 按钮一端
- GND → 按钮另一端

## 操作
1. 确认四脚按钮的导通关系。
2. 使用内部上拉，按下读 LOW。
3. 上传，连续按十次，观察一次按压只翻转一次。

## 预期结果
每次有效按压切换 LED，串口打印 pressed。

## 排障
- 持续触发：检查按钮对角/同侧导通及接线。
- 不要使用 delay 代替复杂任务的状态机；这里使用 millis 去抖。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/button
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

