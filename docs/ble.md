# 11 / BLE：GATT 服务与特征

广播只是发现设备；连接后才能进行 GATT 读写与通知。先实现无敏感数据的只读特征，再设计配对、访问权限、连接重建。BLE 不等于经典蓝牙。

**验收：** 连接、读取、断开后重新广播。

关联案例：`ble_read`（见 catalog.json）

来源：https://docs.espressif.com/projects/arduino-esp32/en/latest/
