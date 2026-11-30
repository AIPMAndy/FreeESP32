# AI 音频入口：I²S 麦克风音量检测

- 板卡：ESP32-S3-DevKitC-1
- 框架：ESP-IDF v6.1.1
- 等级：进阶 · 预计 35 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- INMP441 或兼容 3.3V I²S 麦克风（核对模块）
- 短杜邦线

## 接线（断电）
- 3V3 → VDD
- GND → GND
- GPIO10 → SCK / BCLK
- GPIO11 → WS / LRCLK
- GPIO12 → SD / DOUT
- GND → L/R（选左声道，按模块手册）

## 操作
1. 断电接线并核对模块丝印；不要接模拟麦克风。
2. 用 ESP-IDF 编译烧录；本例按 16kHz、32 位 slot、左声道采样。
3. 对着麦克风说话、安静、轻拍桌面，比较 RMS；不要上传音频。

## 预期结果
串口 RMS 随环境声音变化；仅相对幅度，不是 dB SPL，也不是语音识别。

## 排障
- 全零：核对 L/R、WS、SD；其他模块的 slot、时钟、对齐方式可能不同。
- 削顶/噪声：短线、稳定电源、检查模块手册与采样对齐；本例不做 AGC。

## 构建或语法检查命令（从仓库根目录执行）
```sh
cd examples/esp-idf/idf_mic_rms && idf.py set-target esp32s3 && idf.py build
```

## 来源
https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/api-reference/peripherals/i2s.html

没有物理麦克风验收。仅提供采样入口；ESP-SR/云端 ASR 要单独集成并验证。
