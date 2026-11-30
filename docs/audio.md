# 17 / AI 音频：先采集，再做识别

麦克风→I²S→PCM→音频前端 AFE→VAD/唤醒→命令识别。先用 RMS 验证物理采集，再引入 ESP-SR 的官方组件和支持的模型。保持采样率、声道、位宽、slot 对齐一致。

**验收：** 安静、语音、噪声三种输入的 RMS 可区分；识别准确率另测。

关联案例：`idf_mic_rms`（见 catalog.json）

来源：https://github.com/espressif/esp-sr
