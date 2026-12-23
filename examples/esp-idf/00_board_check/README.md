# 00_board_check

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Identifies the chip and checks memory at startup.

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

The log shows the silicon revision, flash and heap sizes.

## Troubleshooting

Check the [revision profile](../../../docs/ESP32P4_REVISION_CONFIG.md) before using the image on another board.
