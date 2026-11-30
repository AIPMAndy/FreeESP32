# MicroPython：用 Python 点亮 LED

- 板卡：ESP32-S3-DevKitC-1
- 框架：MicroPython ESP32_GENERIC_S3（选择与 Flash/PSRAM 对应的稳定固件）
- 等级：入门 · 预计 20 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 外接 LED
- 330Ω 电阻

## 接线（断电）
- GPIO4 → 330Ω → LED 阳极（长脚）
- GND → LED 阴极（短脚）

## 操作
1. 从官方站下载匹配 ESP32_GENERIC_S3 的稳定固件；备份已有固件和数据。
2. 用官方页面对应的烧录地址、参数与 esptool 命令烧录。
3. 用 mpremote connect <PORT> run main.py 或通过 REPL 执行。

## 预期结果
外接 LED 每 0.5 秒翻转；Ctrl+C 停止。

## 排障
- 没有 machine 模块：这是 MicroPython，不是电脑的 CPython。
- REPL 不通：核对固件类型、串口和 USB 连接。

## 构建或语法检查命令（从仓库根目录执行）
```sh
python3 -c "import ast; ast.parse(open('examples/micropython/mp_blink/main.py').read())"
```

## 来源
https://docs.micropython.org/en/latest/esp32/quickref.html

