# factory

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Runs the Brookesia launcher with LVGL 9, camera, audio, AIChats, RS485 and CAN apps.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus an optional OV5647, speaker and microSD card for the corresponding apps.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The launcher opens. MusicPlayer reads SPIFFS tracks and VideoPlayer lists MJPEG files in /sdcard/avi.

## Troubleshooting

Use a full flash after changing models, partitions or SPIFFS assets. See the [application guide](GUIDE.md) for C6 compatibility, NVS and media settings.
