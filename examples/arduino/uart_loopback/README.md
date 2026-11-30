# UART 回环：验证串行数据

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 杜邦线

## 接线（断电）
- GPIO17（TX） → GPIO18（RX）

## 操作
1. 断电将 TX 与 RX 连接；仅在同一板上回环。
2. 上传并观察串口监视器。
3. 拔掉回环线前断电，确认超时路径。

## 预期结果
每秒显示 PASS 与回环文本。

## 排障
- 乱码：双方波特率一致，核对 RX/TX。
- 外部模块必须共地且电平兼容，RS-232 不得直连。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/uart_loopback
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

