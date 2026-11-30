# iPhone / iPad 遥控双轮机器人小车
参考板：ESP32-S3-DevKitC-1 · Arduino-ESP32 3.3.12 · 新增：待 CI 编译、烧录及实机验收

## 材料
- TB6612FNG 双路驱动模块
- 两个小型减速直流电机及底盘
- 符合电机与驱动额定值的独立低压电源
- STBY 10kΩ 下拉电阻

## 断电接线
- GPIO4 / GPIO5 → AIN1 / AIN2
- GPIO6 / GPIO7 → BIN1 / BIN2
- GPIO8 / GPIO9 → PWMA / PWMB
- GPIO10 → STBY（另接 10kΩ 到 GND）
- 3.3V → 驱动 VCC（逻辑）
- 电机电源正极 → VM（核对额定值）
- GND → ESP32、驱动和电机电源负极共地
- AO1 / AO2 → 左电机
- BO1 / BO2 → 右电机

## 实操
1. 断电接线，装好 STBY 下拉，电机使用独立低压电源。先将车轮架空，准备可直接断开电机电源的开关。
2. 烧录并查看串口 115200；读取私有 Wi-Fi 密码。先保持电机电源关闭，连接热点 FreeESP32-Robot。
3. Safari 打开 http://192.168.4.1/，每次点击一个方向只运行约 250ms 后关闭驱动；停止按钮关闭驱动。
4. 先在架空状态验证方向与停止；如左右相反，断电调整对应电机接线。只在空旷地面低速实验，有人值守。

## 预期
每次授权方向指令触发一个固定短脉冲（约 250ms），随后 STBY 拉低；无指令时电机保持停止。不是持续速度控制或安全级控制系统。

## 故障排查
- 不动：检查 VM、VCC、STBY、共地、PWM。
- 单边反向：断电调换该电机两根线。
- 电机复位/发热：立即停机，检查电源容量、驱动电流及机械卡滞。

## 构建
```sh
arduino-cli compile --fqbn esp32:esp32:esp32s3 examples/arduino/robot_car
```

只做低压桌面小车；不要用于重载车辆、载人设备或安全联锁。硬件断电开关和 STBY 下拉不可省略；短脉冲并非安全认证。

来源：https://toshiba.semicon-storage.com/us/semiconductor/product/motor-driver-ics/brushed-dc-motor-driver-ics/detail.TB6612FNG.html
