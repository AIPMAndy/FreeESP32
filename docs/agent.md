# 20 / AI Agent 硬件：ESP32 是感知和执行端

推荐端侧负责采集、唤醒、低延迟控制和安全兜底；网关/云负责 ASR、LLM、工具调度和 TTS。动作请求要经过确定性规则：设备白名单、权限、参数范围、超时、确认。离线状态也要安全。

**验收：** 用模拟命令、非法参数、断网和重复指令测试。

关联案例：`web_led`（见 catalog.json）

来源：https://github.com/espressif/esp-sr
