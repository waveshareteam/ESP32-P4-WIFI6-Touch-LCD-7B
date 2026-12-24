# 03_i2c_tools

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Scans I²C devices and reads or writes registers from the console.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

Run i2cdetect at the i2c-tools> prompt to list responding addresses.

## Troubleshooting

The default bus uses SDA 7 and SCL 8 with internal pull-ups disabled.
