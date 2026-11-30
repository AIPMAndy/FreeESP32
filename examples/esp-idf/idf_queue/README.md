# FreeRTOS 队列：采集与处理解耦

- 板卡：ESP32-S3-DevKitC-1
- 框架：ESP-IDF v6.1.1
- 等级：进阶 · 预计 30 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线

## 接线（断电）
无需额外接线。

## 操作
1. 编译烧录本例。
2. 生产者每秒产生序号；消费者阻塞等待队列。
3. 查看序号日志，理解队列复制数据、队列满处理和任务生命周期。

## 预期结果
consumer seq=1,2,3... 递增。

## 排障
- 不从中断调用普通队列 API；使用 FromISR 版本。
- 队列满时需要显式处理，生产者不可无边界等待。

## 构建或语法检查命令（从仓库根目录执行）
```sh
cd examples/esp-idf/idf_queue && idf.py set-target esp32s3 && idf.py build
```

## 来源
https://github.com/espressif/esp-idf

