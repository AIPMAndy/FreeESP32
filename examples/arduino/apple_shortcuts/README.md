# iPhone / iPad：快捷指令与 Siri 控制 LED
参考板：ESP32-S3-DevKitC-1 · Arduino-ESP32 3.3.12 · 新增：待 CI 编译、烧录及实机验收

## 材料
- 外接 LED
- 330Ω 电阻
- USB 数据线

## 断电接线
- GPIO4 → 330Ω → LED 阳极
- GND → LED 阴极
- iPhone / iPad Wi-Fi → ESP32 私有热点

## 实操
1. 断电接 LED。烧录后在 USB-UART 串口监视器（115200）读取随机热点密码与 Token。
2. iPhone/iPad 加入此热点，无互联网是正常现象；Safari 打开 http://192.168.4.1/ 确认设备状态。
3. 快捷指令 App 新建：添加 URL（http://192.168.4.1/led），添加「获取 URL 内容」，展开选项，方法 POST；请求体选表单，添加文本字段 token（串口 Token）与 value（1）。
4. 执行快捷指令观察 LED 点亮；复制一份并将 value 改为 0。可将快捷指令加入主屏幕或在自有设备上由 Siri 执行。
5. 重启 ESP32 后密码及 Token 随机变化，重新连接并更新快捷指令。

## 预期
正确 Token + value=1/0 时返回 JSON 并点亮/熄灭 LED；错误 Token 或错误参数不改变状态。

## 故障排查
- 请求失败：确认仍连接 ESP32 热点、允许局域网访问，排除 VPN 干扰。
- 403：核对 Token；400：请求体必须为表单，value 只能是 0 或 1。
- LED 不亮：检查极性、330Ω 电阻及 GPIO4。

## 构建
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/apple_shortcuts
```

仅限隔离本地实验网络；HTTP 不适合公网或敏感设备，勿把 Token 发布到截图、日志或共享快捷指令。

来源：https://support.apple.com/en-lamr/guide/shortcuts/apd58d46713f/ios
