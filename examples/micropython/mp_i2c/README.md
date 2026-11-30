# MicroPython：I²C 扫描

- 板卡：ESP32-S3-DevKitC-1
- 框架：MicroPython ESP32_GENERIC_S3（选择与 Flash/PSRAM 对应的稳定固件）
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 3.3V I²C 模块

## 接线（断电）
- 3V3 → I²C 模块 VCC（确认支持 3.3V）
- GND → 模块 GND
- GPIO8 → 模块 SDA
- GPIO9 → 模块 SCL

## 操作
1. 确认固件可进入 REPL。
2. 使用 mpremote connect <PORT> run main.py。
3. 记录扫描结果；根据地址和模块型号选择驱动。

## 预期结果
打印十六进制地址列表。

## 排障
- OSError：检查 SDA/SCL 连接、上拉、电压。
- 空列表：确认模块供电和地址。

## 构建或语法检查命令（从仓库根目录执行）
```sh
python3 -c "import ast; ast.parse(open('examples/micropython/mp_i2c/main.py').read())"
```

## 来源
https://docs.micropython.org/en/latest/esp32/quickref.html

