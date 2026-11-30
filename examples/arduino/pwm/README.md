# PWM 呼吸灯：连续控制

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 红色 LED
- 330Ω 电阻

## 接线（断电）
- GPIO4 → 330Ω → LED 阳极（长脚）
- GND → LED 阴极（短脚）

## 操作
1. 接线同 Blink。
2. 使用 Arduino 3.x 的 ledcAttach(pin,freq,resolution)。
3. 观察渐亮渐暗，不把 PWM 输出当作真正模拟电压。

## 预期结果
LED 每个周期平滑改变亮度。

## 排障
- 编译缺少 ledcAttach：核对 Arduino 核心是否 3.x。
- 频率与分辨率有上限，检查 attach 返回值。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/pwm
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/api/ledc.html

