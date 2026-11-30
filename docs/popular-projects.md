# 热门实战项目

网站：[热门实战](https://aipmandy.github.io/FreeESP32/#popular)

## 01 · iPhone / iPad 让 Siri 控制你的设备。
原创代码 · 25 分钟

快捷指令 → 本地 HTTP → ESP32。无需编写 iOS App。

材料：S3、LED、330Ω 电阻

1. 接好 LED 并烧录专用 API 固件。
2. 连接设备热点，在快捷指令中建立 POST 表单请求。
3. 运行开灯和关灯，验证无 Token 的请求会被拒绝。

边界：这是手机控制 ESP32，不是绕过 iOS 权限。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-apple_shortcuts)

## 02 · Apple 外设 做一个 iPhone / iPad 遥控外设。
原创代码 · 25 分钟

USB HID 键盘、鼠标、物理按钮；也可在 Mac 测试。

材料：S3 原生 USB OTG、按钮、数据线

1. 烧录 USB HID 固件，使用 TinyUSB 模式。
2. 连接本人已解锁的设备，打开备忘录。
3. 按按钮输入固定文字，再通过系统辅助功能验证指针。

边界：仅适用兼容外设与授权设备；不能获得任意触屏、锁屏或后台控制权限。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-apple_usb_hid)

## 03 · 无线外设 无线翻页器与媒体控制器。
上游实操路线 · 进阶

BLE HID 连接 iPhone / iPad / Mac。

材料：S3、按键、ESP-IDF

1. 先运行 BLE GATT 状态读取，验证手机可发现设备。
2. 打开官方 esp_hid_device 示例，选 S3 目标及 BLE HID 角色；按示例构建烧录。
3. 从系统蓝牙设置主动配对；先在自己设备上测试少量键盘输入。媒体键与翻页由应用支持情况决定。

边界：GATT 读写不等于 HID。当前不附独立 BLE HID 固件；以官方示例和实机配对结果为准。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-ble_read) · [上游示例](https://github.com/espressif/esp-idf/tree/master/examples/bluetooth/esp_hid_device)

## 04 · 机器人 第一辆手机遥控小车。
原创代码 · 50 分钟

Safari 操作前后左右，短脉冲自动停机。

材料：S3、TB6612FNG、两电机、独立低压电源

1. 按电机驱动接线图连接并架空车轮。
2. 连接小车私有 Wi-Fi，打开 Safari 控制页。
3. 逐个测试前后左右与自动停止，再到空旷地面低速试验。

边界：保留独立电源开关与 STBY 下拉；仅限低压玩具。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-robot_car)

## 05 · 机器人 从一个舵机到机械臂。
原创代码 · 25 分钟

理解 PWM 与角度，逐步扩展机械臂和云台。

材料：S3、SG90 兼容舵机、独立电源、按钮

1. 空载连接一个舵机，按键切换两个保守脉宽。
2. 记录实际角度与机械极限。
3. 扩展到两关节前重新核对供电、机械限位和空间；多轴规划为后续任务。

边界：不能直接连接重载机械或夹持人体；本例仅一个空载关节。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-servo_robot)

## 06 · AI 硬件 把小智 AI 放到桌面。
上游实操路线 · 进阶

让硬件听见你，说出回答，再连接可控工具。

材料：上游明确支持的 S3 带麦克风/扬声器板、Wi-Fi

1. 先跑 I²S 音量检测，确认麦克风工作；本实验尚未接入语音对话。
2. 在小智项目板型列表与 Releases 核对精确型号、版本和固件；不要混刷。
3. 按上游说明配置网络、激活与服务器；完成一次问答，再考虑 MCP 连接低风险、白名单设备。

边界：第三方服务和联网成本以实际为准；不上传未经授权的音频，工具调用需权限校验。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-idf_mic_rms) · [上游示例](https://github.com/78/xiaozhi-esp32)

## 07 · 端侧视觉 手机看 ESP32 摄像头。
上游实操路线 · 进阶

本地摄像头网页、宠物观察与视觉实验。

材料：明确支持的 ESP32-S3 摄像头板或 ESP32-CAM、足够电源

1. 核对板型、摄像头型号、引脚配置及 PSRAM。
2. 在对应 Arduino-ESP32 版本的 CameraWebServer 示例里选择正确板型，配置私有网络后烧录。
3. 通过串口读取 IP，用 Safari 在同一隔离网络打开；先验证静态图，再验证视频。

边界：仅拍摄获授权的空间；不映射公网，不作为安防承诺。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-wifi_scan) · [上游示例](https://github.com/espressif/arduino-esp32/tree/master/libraries/ESP32/examples/Camera/CameraWebServer)

## 08 · 智能家居 让 Apple 家庭认识 ESP32。
上游实操路线 · 进阶

Matter 灯具与 Home Assistant 的本地自动化。

材料：受支持的 ESP32 板、低压 LED、兼容家庭网络

1. 先跑手机控制 LED 的入门实验。
2. 选择 ESP-Matter 与其匹配 ESP-IDF，构建官方 lighting-app，核对板型与分区。
3. 按日志得到配网信息，在 Apple 家庭中添加兼容 Matter 配件；中枢、Thread 与 Wi-Fi 要求依设备和系统核对。

边界：网页灯不等于已认证 Matter 设备；只做低压原型，不改市电。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-web_led) · [上游示例](https://github.com/espressif/esp-matter)

## 09 · 无需 App 把 iPad 变成物联网仪表盘。
现有原创代码 · 30 分钟

Safari 实时查看设备传感器数据。

材料：S3、电位器模拟传感器、数据线

1. 先跑 ADC 电位器实验，再烧录综合仪表盘。
2. 手机连实验网络，Safari 打开板卡 IP。
3. 旋转电位器观察数据刷新；再替换为实际 I²C 传感器并校准单位。

边界：模拟值不是实际温湿度测量；不接公网。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-phone_dashboard)

## 10 · 自主机器人 从遥控进阶到自动循迹。
组合进阶路线 · 进阶

传感器读数 → 控制规则 → 电机，构建最小自主系统。

材料：小车、兼容 3.3V 的反射式循迹传感器、独立电源

1. 先完成小车方向与停止实测。
2. 独立读取左右传感器，分别记录黑白表面的实际值、距离和光照影响。
3. 先架空测试左偏/右偏/丢线停止规则，之后才在封闭场地低速实验；独立停止机制必须保留。

边界：尚未提供完整循迹固件；不得用于道路、载人或危险环境。

[站内案例](https://aipmandy.github.io/FreeESP32/#lab-robot_car)
