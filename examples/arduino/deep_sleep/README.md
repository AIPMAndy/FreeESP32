# Deep Sleep：定时唤醒与功耗

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：进阶 · 预计 25 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线

## 接线（断电）
无需额外接线。

## 操作
1. 上传后打开串口监视器。
2. 程序运行约 2 秒，再睡眠 10 秒；观察重启日志。
3. 如需测电流，用安全的低压电流测量方法；USB 转串口和板载 LED 会抬高板级功耗。

## 预期结果
约每 12 秒出现一次启动记录，计数通过 RTC 内存保留（非断电）。

## 排障
- 唤醒后是重新启动，不是继续 loop。
- 不同板卡/供电下不能照搬芯片数据手册的睡眠电流。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/deep_sleep
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

