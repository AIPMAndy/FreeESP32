# 04 / 数字 IO：输入、上拉、下拉与去抖

输入不能悬空。按钮以内部上拉接地；用稳定窗口区分真实事件与抖动。输出默认安全状态，再初始化通信。异步状态机比长 delay 更适合产品。

**验收：** 连续十次按键只出现十次事件。

关联案例：`button`（见 catalog.json）

来源：https://docs.espressif.com/projects/arduino-esp32/en/latest/
