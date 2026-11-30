from machine import Pin, I2C
from time import sleep_ms
bus = I2C(0, scl=Pin(9), sda=Pin(8), freq=100000)
while True:
    print([hex(a) for a in bus.scan()])
    sleep_ms(2000)
