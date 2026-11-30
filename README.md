# FreeESP32 · 从零开始做 AI 硬件

**让普通人第一次烧录成功，让 AI 读懂接线与代码。**

AI 酋长 Andy 发起的开放式 ESP32 实战项目。当前版本 v0.2.0（热门实战扩展）。

A practical ESP32-S3 learning project for beginners and AI agents, with independent code examples, wiring diagrams and machine-readable references. [GitHub Pages 发布入口](https://aipmandy.github.io/FreeESP32/)（已部署，独立公网与交互验收待补）。

- 23 个独立代码例程、34 个学习主题、8 组芯片选型对比。
- 原创接线逻辑图、材料、步骤、预期结果、常见故障、机器可读 JSON。
- 默认 S3，先 Arduino，后 ESP-IDF / MicroPython；AI 语音、视觉、Matter 等提供进阶路线。
- 可选商业应用模块，不承诺收入。

## 热门实战（网站优先）

[直接进入 10 个热门项目](https://aipmandy.github.io/FreeESP32/#popular)：iPhone/iPad USB 外设、快捷指令、BLE HID、机器人小车、舵机关节、小智 AI、摄像头、Matter、iPad 仪表盘、循迹机器人。新增 4 个独立 Arduino 例程；5 条进阶路线以原始上游和实际板型为准。新增例程等待本次 CI 与实机验收。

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

截至 2026-11-30，[指定源码版本的 CI](https://github.com/AIPMAndy/FreeESP32/actions/runs/46460037422) 已通过 19 个代码映射、24 篇指南、HTML 链接、MicroPython 语法检查、14 个 Arduino ESP32-S3 例程编译、3 个 ESP-IDF 项目编译。尚未进行物理烧录、传感器实机或真实设备验收；编译通过不代表接线及硬件功能通过。图为逻辑接线示意，不是物理排针图。用户指定的两条心路城市链接未能读取，不将其内容冒充已研究经验。官方版本参考见 [来源](docs/sources.md)。

## 发布

公开仓库：[AIPMAndy/FreeESP32](https://github.com/AIPMAndy/FreeESP32)。[GitHub Pages 部署记录](https://github.com/AIPMAndy/FreeESP32/actions/runs/46460035655) 已成功；[发布地址](https://aipmandy.github.io/FreeESP32/) 的独立公网资源哈希与浏览器回归仍待验。

## 关于

维护方：AI 酋长 Andy · 微信 `AIPMAndy`（微信内搜索） · [个人官网](https://metaver.vip/) · [公司官网](https://www.a6no1.cn/) · [咨询与服务](https://metaver.vip/services) · [GitHub 主页](https://github.com/AIPMAndy)。

本项目原创代码和文本采用 [MIT 许可](LICENSE)；外部链接所指向的第三方材料、商标、SDK 依各自许可。欢迎按照[贡献指南](CONTRIBUTING.md)和[硬件实测模板](docs/hardware-test-template.md)提交带实测记录的案例。
