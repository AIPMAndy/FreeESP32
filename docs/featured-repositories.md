# 精选 ESP32 成熟开源项目与可复现参考

[返回 FreeESP32 网站](https://aipmandy.github.io/FreeESP32/) · [热门实战](https://aipmandy.github.io/FreeESP32/#popular)

本目录关联 14 个真实的第三方 GitHub 项目，帮助初学者从 FreeESP32 的最小实验走向成熟工程。仓库在 2026-12-01（北京时间）通过 GitHub 仓库 API 核对存在、非归档、简介、Star 与许可证识别结果。Star 是关注度快照，不代表商业营收、硬件实测通过或安全认证。本项目没有替这些项目执行完整安装与硬件验收。

| 项目 | 方向 | GitHub Star 快照 | 借鉴点 | FreeESP32 前置教程 |
|---|---|---:|---|---|
| [小智 AI](https://github.com/78/xiaozhi-esp32) | AI 语音硬件 | 34,024 | 从语音问答、联网到 MCP 工具联动；先匹配板型和固件版本，再做一次问答。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-voice) |
| [Stack-chan](https://github.com/stack-chan/stack-chan) | 桌面陪伴机器人 | 1,915 | 参考 M5Stack 驱动的桌面机器人，学习外壳、关节、表情与软件模块如何结合。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-arm) |
| [Bluepad32](https://github.com/ricardoquesada/bluepad32) | 蓝牙手柄遥控机器人 | 1,193 | 学习游戏手柄输入映射、蓝牙连接与断连处理；让手柄控制自己的低压小车。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-car) |
| [ESP32 BLE Keyboard](https://github.com/T-vK/ESP32-BLE-Keyboard) | 蓝牙键盘与翻页器 | 3,209 | 参考 BLE HID 报告与按键发送，制作自己的物理按钮或翻页器。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-ble) |
| [ESPHome](https://github.com/esphome/esphome) | 智能家居与物联网 | 12,213 | 从 YAML 配置传感器、开关、OTA 和 Home Assistant 联动，减少手写固件工作。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-home) |
| [WLED](https://github.com/wled/WLED) | 智能灯带 | 19,153 | 从手机控制 RGB 灯带到效果、预设及多设备联动，学习可配置固件与网页 UI。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-home) |
| [Tasmota](https://github.com/arendst/Tasmota) | 本地智能设备固件 | 25,050 | 借鉴本地网页、MQTT、规则和 OTA 的一体化设备管理。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-home) |
| [ESP-Matter](https://github.com/espressif/esp-matter) | Apple 家庭与 Matter | 1,116 | 先构建官方灯具示例，学习配网、设备属性和 Matter 生态接入。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-home) |
| [ESP32 Camera](https://github.com/espressif/esp32-camera) | 摄像头与图像采集 | 2,859 | 使用相机驱动和网页示例学习图像采集、帧缓冲与本地查看。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-camera) |
| [ESP-WHO](https://github.com/espressif/esp-who) | 端侧视觉 AI | 2,188 | 研究官方视觉框架与支持的检测、识别例程，理解端侧推理约束。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-camera) |
| [OpenMQTTGateway](https://github.com/1technophile/OpenMQTTGateway) | 传感器与 MQTT 网关 | 4,132 | 借鉴多种无线传感器协议到 MQTT 的网关架构与设备发现。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-dashboard) |
| [M5Unified](https://github.com/m5stack/M5Unified) | 硬件产品开发 | 736 | 学习统一板级抽象、屏幕、按钮和传感器接口，降低多板型迁移成本。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-voice) |
| [FluidNC](https://github.com/bdring/FluidNC) | 运动控制固件 | 2,658 | 研究 ESP32 运动控制的配置化架构、状态机和通信接口。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-arm) |
| [ESP-Drone](https://github.com/espressif/esp-drone) | 机器人与飞控 | 2,338 | 官方微型无人机固件，研究控制环路、姿态估计与通信架构。 | [对应教程](https://aipmandy.github.io/FreeESP32/#p-line) |

## 复现建议

### 小智 AI

- 原仓库：[78/xiaozhi-esp32](https://github.com/78/xiaozhi-esp32)
- GitHub 许可证识别：MIT（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：从语音问答、联网到 MCP 工具联动；先匹配板型和固件版本，再做一次问答。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-voice)
- 注意：先完成 I²S 麦克风实验；检查服务成本、音频授权与工具调用权限。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### Stack-chan

- 原仓库：[stack-chan/stack-chan](https://github.com/stack-chan/stack-chan)
- GitHub 许可证识别：Apache-2.0（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：参考 M5Stack 驱动的桌面机器人，学习外壳、关节、表情与软件模块如何结合。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-arm)
- 注意：先独立实测一个舵机关节；不同 M5Stack 板和机械结构不能直接混用。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### Bluepad32

- 原仓库：[ricardoquesada/bluepad32](https://github.com/ricardoquesada/bluepad32)
- GitHub 许可证识别：NOASSERTION（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：学习游戏手柄输入映射、蓝牙连接与断连处理；让手柄控制自己的低压小车。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-car)
- 注意：这是 ESP32 接收手柄输入，不是 ESP32 控制 iPhone；先架空验证停止逻辑。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### ESP32 BLE Keyboard

- 原仓库：[T-vK/ESP32-BLE-Keyboard](https://github.com/T-vK/ESP32-BLE-Keyboard)
- GitHub 许可证识别：未由 GitHub 识别（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：参考 BLE HID 报告与按键发送，制作自己的物理按钮或翻页器。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-ble)
- 注意：仓库较久未更新（核验时最后推送 2024-08-07），与 Arduino-ESP32 3.x、S3 及苹果设备的兼容性需另测。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### ESPHome

- 原仓库：[esphome/esphome](https://github.com/esphome/esphome)
- GitHub 许可证识别：NOASSERTION（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：从 YAML 配置传感器、开关、OTA 和 Home Assistant 联动，减少手写固件工作。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-home)
- 注意：选择明确支持的开发板和模块；家庭自动化使用低压实验，勿自行改市电。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### WLED

- 原仓库：[wled/WLED](https://github.com/wled/WLED)
- GitHub 许可证识别：EUPL-1.2（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：从手机控制 RGB 灯带到效果、预设及多设备联动，学习可配置固件与网页 UI。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-home)
- 注意：先用短低压灯带，按最大电流选择电源和线材；信号电平与共地按硬件要求处理。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### Tasmota

- 原仓库：[arendst/Tasmota](https://github.com/arendst/Tasmota)
- GitHub 许可证识别：GPL-3.0（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：借鉴本地网页、MQTT、规则和 OTA 的一体化设备管理。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-home)
- 注意：仅在明确支持的模块及低压测试台使用；不能假设所有 ESP32 设备可直接刷写。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### ESP-Matter

- 原仓库：[espressif/esp-matter](https://github.com/espressif/esp-matter)
- GitHub 许可证识别：Apache-2.0（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：先构建官方灯具示例，学习配网、设备属性和 Matter 生态接入。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-home)
- 注意：核对 SDK、目标芯片、传输协议和 Apple 家庭要求；原型不等于 Matter 认证。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### ESP32 Camera

- 原仓库：[espressif/esp32-camera](https://github.com/espressif/esp32-camera)
- GitHub 许可证识别：Apache-2.0（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：使用相机驱动和网页示例学习图像采集、帧缓冲与本地查看。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-camera)
- 注意：板型、相机引脚、PSRAM 及供电必须匹配；仅拍摄获授权空间。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### ESP-WHO

- 原仓库：[espressif/esp-who](https://github.com/espressif/esp-who)
- GitHub 许可证识别：NOASSERTION（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：研究官方视觉框架与支持的检测、识别例程，理解端侧推理约束。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-camera)
- 注意：以对应分支的支持板卡和 SDK 为准；人脸等数据应获得授权。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### OpenMQTTGateway

- 原仓库：[1technophile/OpenMQTTGateway](https://github.com/1technophile/OpenMQTTGateway)
- GitHub 许可证识别：GPL-3.0（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：借鉴多种无线传感器协议到 MQTT 的网关架构与设备发现。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-dashboard)
- 注意：从自己拥有的传感器入手，核对芯片、射频模块与当地法规。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### M5Unified

- 原仓库：[m5stack/M5Unified](https://github.com/m5stack/M5Unified)
- GitHub 许可证识别：MIT（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：学习统一板级抽象、屏幕、按钮和传感器接口，降低多板型迁移成本。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-voice)
- 注意：这是基础库，不是完整终端产品；只选择支持列表中的设备。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### FluidNC

- 原仓库：[bdring/FluidNC](https://github.com/bdring/FluidNC)
- GitHub 许可证识别：NOASSERTION（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：研究 ESP32 运动控制的配置化架构、状态机和通信接口。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-arm)
- 注意：进阶工程参考；不是直接驱动机械臂的教程，不用于未经安全评估的机床、重载机械。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

### ESP-Drone

- 原仓库：[espressif/esp-drone](https://github.com/espressif/esp-drone)
- GitHub 许可证识别：GPL-3.0（NOASSERTION 或未识别时必须阅读原仓库许可证及文件声明，不能视为无限制许可）
- 学习价值：官方微型无人机固件，研究控制环路、姿态估计与通信架构。
- 先做：[FreeESP32 对应教程](https://aipmandy.github.io/FreeESP32/#p-line)
- 注意：只作进阶研究；先在仿真或不装桨测试台验证，飞行需符合当地规定。
- 验收：记录确切上游 tag/commit、板型、SDK、编译和实机结果；不要把阅读源码或 Star 当成复现成功。

## 维护原则

本目录只做链接及原创学习说明，不复制第三方代码，不改变第三方许可，不暗示合作或商业背书。AI 应先读取原仓库的 README、许可证、支持板卡、发行说明和构建文档，选择明确的版本；涉及机电控制必须先设计断电、限位与失效停止。
