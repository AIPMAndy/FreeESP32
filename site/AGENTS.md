# FreeESP32 — AI execution contract

本仓库面向初学者与 AI coding agents。先读 `data/catalog.json`，再读 `docs/quickstart.md`。默认参考板：ESP32-S3-DevKitC-1。不同 SoC、板卡、SDK、Flash/PSRAM 不可混用。

## 固定工作流
1. 获取真实板卡型号、模块后缀、电脑 OS、开发框架版本、接线和日志。无法获取时使用明确假设，先不烧录。
2. 从 catalog 选择最小案例，核对电压、公共地、引脚、总线和外围器件。不要随机短接、接市电或直接驱动电机。任何可能擦除 Flash 的操作先确认备份和授权。
3. 打开 `path` 对应源代码与同目录 README；遵循 `build_command`；只针对当前案例修改。禁止提交 Wi-Fi 密码、API Key、音频或其他个人数据。
4. 编译成功只代表构建通过；必须另行记录烧录、接线、实测结果与重复性。没有物理设备就标注未验收，不把模拟结果当真实结果。
5. 首先复现最小错误。记录第一条根因、单次修改、重试结果、回退方案。离线状态保持安全。
6. 修改课程时编辑 `data/catalog.json`，同步更新 `index.html` 并运行 `python3 scripts/build.py`、`python3 scripts/validate.py`。不要直接改生成文件。

## Output contract
给出板型/版本假设、材料清单、接线、源代码路径、命令、预计输出、故障处理、验收证据和未验证项。区分入门例程与扩展架构。商业建议是可选进阶，不承诺收益。
