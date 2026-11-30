# 无线翻页器与媒体控制器。

BLE HID 连接 iPhone / iPad / Mac。 材料：S3、按键、ESP-IDF。步骤：先运行 BLE GATT 状态读取，验证手机可发现设备。；打开官方 esp_hid_device 示例，选 S3 目标及 BLE HID 角色；按示例构建烧录。；从系统蓝牙设置主动配对；先在自己设备上测试少量键盘输入。媒体键与翻页由应用支持情况决定。。边界：GATT 读写不等于 HID。当前不附独立 BLE HID 固件；以官方示例和实机配对结果为准。

验收：完成关联基础实验并独立记录目标项目实测，不把路线当成通过验收。

关联实验：ble_read

上游：https://github.com/espressif/esp-idf/tree/master/examples/bluetooth/esp_hid_device
