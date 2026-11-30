# iPhone / iPad：自制有线键盘与指针按钮
参考板：ESP32-S3-DevKitC-1 · Arduino-ESP32 3.3.12 · 新增：待 CI 编译、烧录及实机验收

## 材料
- ESP32-S3（具有原生 USB OTG 口的开发板）
- 两只常开按钮
- USB-C 数据线或兼容配件适配器

## 断电接线
- GPIO4 → 按钮 A → GND
- GPIO5 → 按钮 B → GND
- 原生 USB OTG → 自有、已解锁的 iPhone / iPad

## 实操
1. 断电接按钮。Arduino IDE 选 ESP32S3 Dev Module，USB Mode 选择 USB-OTG (TinyUSB)，USB CDC On Boot 关闭；通过 USB-UART 口烧录。
2. 烧录后先断开电脑及供电，再通过原生 USB OTG 口连接已解锁的本人 iPhone/iPad。需要时使用合规供电型适配器，避免多路 VBUS 反灌。
3. 先打开备忘录并聚焦文本框，按 A 发送一次固定英文。
4. iPhone 指针测试：设置→辅助功能→触控→辅助触控，开启并连接兼容指针；iPad 按设备系统设置测试。按 B 移动少量距离。

## 预期
每次独立物理按键只发送固定文本或少量相对指针移动；上电不会自动发送。实际兼容性由 iOS/iPadOS、接口和配件权限决定。

## 故障排查
- 未识别：检查原生 USB 口、USB-OTG 模式和数据线。
- 指针不可用：检查辅助功能、外设权限和兼容性；Lightning 设备可能需要适配器。
- 烧录失败：断开手机，回到 USB-UART 口，并按板卡手册恢复下载模式。

## 构建
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3:USBMode=default examples/arduino/apple_usb_hid
```

仅对自有或授权设备实验；不绕过锁屏、系统权限或应用沙盒，不提供触屏注入或静默后台控制。

来源：https://docs.espressif.com/projects/arduino-esp32/en/latest/api/usb.html
