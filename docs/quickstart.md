# 零基础快速开始

## 1 / 准备一块板
选择 ESP32-S3-DevKitC-1，建议 N8R8 或其他有 PSRAM 的版本。第一天只需要板、能传数据的 USB 线、电脑。

## 2 / 安装开发工具
安装 Arduino IDE 2.x；在附加开发板管理器网址加入 https://espressif.github.io/arduino-esp32/package_esp32_index.json 。开发板管理器搜索 esp32 by Espressif Systems，选择 3.3.12。

## 3 / 接入电脑
使用 USB-to-UART 端口。工具 → 开发板 → ESP32S3 Dev Module；工具 → 端口选择插入开发板后出现的串口。核对 USB CDC On Boot 为 Disabled（USB-UART 路线）；Flash/PSRAM 根据模块后缀选择。

## 4 / 复制第一个程序
打开 [串口 Hello](../examples/arduino/serial_hello/README.md)，先点验证，再上传。串口监视器设为 115200。

## 5 / 看结果
看到 hello ESP32-S3 uptime_ms 持续增加才算完成。失败记录第一条错误，不急着换代码。

## 6 / 进入第二个项目
断电，GPIO4 → 330Ω → LED 阳极，LED 阴极 → GND。上传 [Blink](../examples/arduino/blink/README.md)，观察闪烁。
