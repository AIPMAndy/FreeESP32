# ADC 电位器：读取模拟量

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 20 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 10kΩ 电位器
- 杜邦线

## 接线（断电）
- 3V3 → 电位器一端
- GND → 电位器另一端
- GPIO6 → 电位器中间滑动端

## 操作
1. 接入 3.3V 供电，绝不能用 5V 驱动 ADC。
2. 转动电位器观察原始值和估计毫伏数。
3. 采集低/中/高三组值，接受非线性与端点饱和。

## 预期结果
raw 和 mv 随旋钮变化；不是校准仪表。

## 排障
- 固定 0：核对中间端与公共地。
- 波动大：短线、合理供电、均值/中值滤波；精度需求用校准或外部 ADC。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/adc
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

