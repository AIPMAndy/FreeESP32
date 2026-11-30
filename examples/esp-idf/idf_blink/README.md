# ESP-IDF 原生 GPIO：工程化起点

- 板卡：ESP32-S3-DevKitC-1
- 框架：ESP-IDF v6.1.1
- 等级：进阶 · 预计 25 分钟（不含安装）
- 状态：未编译／未烧录；静态审查待 CI 与实机验收

## 材料
- 开发板、USB 数据线
- 外接 LED
- 330Ω 电阻

## 接线（断电）
- GPIO4 → 330Ω → LED 阳极（长脚）
- GND → LED 阴极（短脚）

## 操作
1. 安装 ESP-IDF v6.1.1，进入 examples/esp-idf/idf_blink。
2. 执行 idf.py set-target esp32s3 && idf.py build。
3. 执行 idf.py -p <PORT> flash monitor；Ctrl+] 退出 monitor。

## 预期结果
LED 每 500ms 翻转；日志和任务调度正常。

## 排障
- 找不到 idf.py：先使用 ESP-IDF 安装器或激活对应环境。
- 编译找不到驱动：检查 main/CMakeLists.txt 组件声明。

## 构建或语法检查命令（从仓库根目录执行）
```sh
cd examples/esp-idf/idf_blink && idf.py set-target esp32s3 && idf.py build
```

## 来源
https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/get-started/index.html

