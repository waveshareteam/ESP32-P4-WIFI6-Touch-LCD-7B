# 04_sdmmc

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mounts a microSD card, writes files, renames one and reads the data back.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a FAT32 microSD card.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The log shows the file contents and reports Card unmounted.

## Troubleshooting

Back up the card first. Both format options in menuconfig can erase data.
