from machine import Pin
from time import sleep_ms
led = Pin(4, Pin.OUT)
while True:
    led.value(1 - led.value())
    sleep_ms(500)
