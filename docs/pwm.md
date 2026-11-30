# 05 / PWM：用占空比控制平均能量

Arduino 3.x 使用 ledcAttach/ledcWrite；频率和分辨率互相制约。LED、舵机、电机的频率和电气驱动不同，不可把 GPIO 直接连负载。

**验收：** 测量占空比变化，核对外接负载电气需求。

关联案例：`pwm`（见 catalog.json）

来源：https://docs.espressif.com/projects/arduino-esp32/en/latest/api/ledc.html
