# 13_rs485_test

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Echoes bytes from UART1 through the automatic-direction RS485 transceiver.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus an RS485 peer.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

Send bytes from the peer at 115200 baud, 8N1 and check the reply.

## Troubleshooting

Connect A, B and ground. Direction control needs no RTS pin.
