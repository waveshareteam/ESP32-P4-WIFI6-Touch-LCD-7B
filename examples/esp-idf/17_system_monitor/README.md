# 17_system_monitor

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Samples uptime, heap and PSRAM and saves the sampling interval in NVS.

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

At the monitor> prompt, use info, heap or period 1000 to sample every second.

## Troubleshooting

The interval persists after reset. Use help to list commands.
