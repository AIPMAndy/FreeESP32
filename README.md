# FreeESP32 · 从零开始做 AI 硬件

**让普通人第一次烧录成功，让 AI 读懂接线与代码。**

AI 酋长 Andy 发起的开放式 ESP32 实战项目。当前版本 v0.2.0（热门实战扩展）。

A practical ESP32-S3 learning project for beginners and AI agents, with independent code examples, wiring diagrams and machine-readable references. [GitHub Pages 发布入口](https://aipmandy.github.io/FreeESP32/)（已部署，独立公网与交互验收待补）。

- 23 个独立代码例程、34 个学习主题、8 组芯片选型对比。
- 原创接线逻辑图、材料、步骤、预期结果、常见故障、机器可读 JSON。
- 默认 S3，先 Arduino，后 ESP-IDF / MicroPython；AI 语音、视觉、Matter 等提供进阶路线。
- 可选商业应用模块，不承诺收入。

## 热门实战（网站优先）

[直接进入 10 个热门项目](https://aipmandy.github.io/FreeESP32/#popular)：iPhone/iPad USB 外设、快捷指令、BLE HID、机器人小车、舵机关节、小智 AI、摄像头、Matter、iPad 仪表盘、循迹机器人。新增 4 个独立 Arduino 例程；5 条进阶路线以原始上游和实际板型为准。最新源码的 CI 已成功（见下方验证记录）；所有物理烧录及实机仍待验收。

## 精选成熟开源项目（GitHub）

从入门实验到真实开源工程。以下项目已核对原仓库存在及社区关注度（2026-12-01 北京时间）；Star 不是营收或实机验证证明。

| 项目 | 应用方向 | GitHub Star 快照 | 网站教程 |
|---|---|---:|---|
| [小智 AI](https://github.com/78/xiaozhi-esp32) | AI 语音硬件 | 34,024 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-voice) |
| [Stack-chan](https://github.com/stack-chan/stack-chan) | 桌面陪伴机器人 | 1,915 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-arm) |
| [Bluepad32](https://github.com/ricardoquesada/bluepad32) | 蓝牙手柄遥控机器人 | 1,193 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-car) |
| [ESP32 BLE Keyboard](https://github.com/T-vK/ESP32-BLE-Keyboard) | 蓝牙键盘与翻页器 | 3,209 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-ble) |
| [ESPHome](https://github.com/esphome/esphome) | 智能家居与物联网 | 12,213 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-home) |
| [WLED](https://github.com/wled/WLED) | 智能灯带 | 19,153 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-home) |
| [Tasmota](https://github.com/arendst/Tasmota) | 本地智能设备固件 | 25,050 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-home) |
| [ESP-Matter](https://github.com/espressif/esp-matter) | Apple 家庭与 Matter | 1,116 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-home) |
| [ESP32 Camera](https://github.com/espressif/esp32-camera) | 摄像头与图像采集 | 2,859 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-camera) |
| [ESP-WHO](https://github.com/espressif/esp-who) | 端侧视觉 AI | 2,188 | [实战入口](https://aipmandy.github.io/FreeESP32/#p-camera) |

[查看全部 14 个精选项目、许可证识别、借鉴点与复现边界](docs/featured-repositories.md) · [AI 可读取的 JSON 目录](data/featured-repositories.json)

## 立刻开始

1. 克隆仓库后打开 `site/index.html`（单文件、可离线打开）；或读 [快速开始](docs/quickstart.md)。
2. 准备 ESP32-S3-DevKitC-1 和 USB 数据线，安装 Arduino IDE 2.x、Espressif ESP32 Core 3.3.12。
3. 打开 [串口 Hello](examples/arduino/serial_hello/README.md)，验证、烧录、查看 115200 日志，再做 [Blink](examples/arduino/blink/README.md)。

```bash
git clone https://github.com/AIPMAndy/FreeESP32.git
cd FreeESP32
python3 scripts/build.py
python3 scripts/validate.py
```

本地验证需 Python 3 和 Node.js（用于 JS 语法检查）；MCU 编译所需工具链见 [CI 工作流](.github/workflows/validate.yml)。

## 项目结构

- `site/`：完整离线网站；支持 GitHub Pages。
- `examples/`：独立 Arduino / ESP-IDF / MicroPython 例程。
- `docs/`：教程、参考资料和验收模板。
- `data/catalog.json`：AI 可读取的案例及来源。
- `AGENTS.md` / `llms.txt`：AI 使用协议。
- `scripts/`：从结构化目录恢复例程与文档、静态验证。

## 验证与边界

2026-12-01，[源码 ffaf26a 的 CI](https://github.com/AIPMAndy/FreeESP32/actions/runs/46469735926) 的静态验证、Arduino ESP32-S3 编译及 ESP-IDF 编译三项任务均成功；该源码目录含 23 个例程（18 Arduino、3 ESP-IDF、2 MicroPython）与 34 个学习主题。尚未进行物理烧录、传感器实机或真实设备验收；编译通过不代表接线及硬件功能通过。图为逻辑接线示意，不是物理排针图。用户指定的两条心路城市链接未能读取，不将其内容冒充已研究经验。官方版本参考见 [来源](docs/sources.md)。

## 发布

公开仓库：[AIPMAndy/FreeESP32](https://github.com/AIPMAndy/FreeESP32)。[GitHub Pages 部署记录](https://github.com/AIPMAndy/FreeESP32/actions/runs/46460035655) 已成功；[发布地址](https://aipmandy.github.io/FreeESP32/) 的独立公网资源哈希与浏览器回归仍待验。

## 关于

维护方：AI 酋长 Andy · 微信 `AIPMAndy`（微信内搜索） · [个人官网](https://metaver.vip/) · [公司官网](https://www.a6no1.cn/) · [咨询与服务](https://metaver.vip/services) · [GitHub 主页](https://github.com/AIPMAndy)。

本项目原创代码和文本采用 [MIT 许可](LICENSE)；外部链接所指向的第三方材料、商标、SDK 依各自许可。欢迎按照[贡献指南](CONTRIBUTING.md)和[硬件实测模板](docs/hardware-test-template.md)提交带实测记录的案例。
