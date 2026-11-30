# NVS 持久化：断电保存配置

- 板卡：ESP32-S3-DevKitC-1
- 框架：Arduino-ESP32 3.3.12
- 等级：入门 · 预计 15 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线

## 接线（断电）
无需额外接线。

## 操作
1. 上传后观察启动计数。
2. 重启开发板两次；确认数值递增。
3. 理解 Flash 写入寿命，生产环境避免高频写。

## 预期结果
boot_count 跨复位保存。

## 排障
- 重新分区或擦除 Flash 会清空数据。
- Preferences 失败应检查分区、命名空间和返回值。

## 构建或语法检查命令（从仓库根目录执行）
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/nvs_counter
```

## 来源
https://docs.espressif.com/projects/arduino-esp32/en/latest/

