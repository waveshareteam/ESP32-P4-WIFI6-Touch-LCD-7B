# 14_twai_transmit

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Transmits CAN frames through the on-board TJA1051 at 500 kbit/s.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a terminated CAN bus with a second active node.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The peer receives frames and the monitor reports transmission and error counts.

## Troubleshooting

Check termination and ensure another active node acknowledges frames.
