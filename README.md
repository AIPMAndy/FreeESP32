# FreeESP32 · 从零开始做 AI 硬件

**让普通人第一次烧录成功，让 AI 读懂接线与代码。**

AI 酋长 Andy 发起的开放式 ESP32 实战项目。当前版本 v0.1.0（2026-11-30）。

- 19 个独立代码例程、24 个学习主题、8 组芯片选型对比。
- 原创接线逻辑图、材料、步骤、预期结果、常见故障、机器可读 JSON。
- 默认 S3，先 Arduino，后 ESP-IDF / MicroPython；AI 语音、视觉、Matter 等提供进阶路线。
- 可选商业应用模块，不承诺收入。

## 立刻开始

1. 打开 `site/index.html`（单文件、可离线打开）；或读 [快速开始](docs/quickstart.md)。
2. 准备 ESP32-S3-DevKitC-1 和 USB 数据线，安装 Arduino IDE 2.x、Espressif ESP32 Core 3.3.12。
3. 打开 [串口 Hello](examples/arduino/serial_hello/README.md)，验证、烧录、查看 115200 日志，再做 [Blink](examples/arduino/blink/README.md)。

## 项目结构

- `site/`：完整离线网站；支持 GitHub Pages。
- `examples/`：独立 Arduino / ESP-IDF / MicroPython 例程。
- `docs/`：教程、参考资料和验收模板。
- `data/catalog.json`：AI 可读取的案例及来源。
- `AGENTS.md` / `llms.txt`：AI 使用协议。
- `scripts/`：从结构化目录恢复例程与文档、静态验证。

## 验证与边界

尚未执行 MCU 工具链编译、物理烧录或真实设备验收。CI 工作流已提供，发布前查看实际结果。图为逻辑接线示意，不是物理排针图。用户指定的两条心路城市链接未能读取，不将其内容冒充已研究经验。官方版本参考见 [来源](docs/sources.md)。

## 发布

公开仓库：[AIPMAndy/FreeESP32](https://github.com/AIPMAndy/FreeESP32)。GitHub Pages 发布地址（启用并部署成功后生效）：https://aipmandy.github.io/FreeESP32/ 。在 Settings → Pages 选择 main / root，保存后检查 Pages 构建状态。

## 关于

维护方：AI 酋长 Andy · 微信 `AIPMAndy`（微信内搜索） · [个人官网](https://metaver.vip/) · [GitHub 主页](https://github.com/AIPMAndy)。

本项目原创代码和文本采用 MIT 许可；外部链接所指向的第三方材料、商标、SDK 依各自许可。欢迎提交带实测记录的案例。
