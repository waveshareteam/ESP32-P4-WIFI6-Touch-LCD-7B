# 12_usb_extend_screen

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Turns the panel into a secondary Windows display with optional touch and USB audio.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a Windows 10 or 11 host with the [IDD driver](windows_driver/README.md) and a high-speed USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

Windows lists an extra display. With HID enabled, touches are sent to the host.

## Troubleshooting

Use the high-speed USB connector. Display-only mode uses PID 2987 and composite mode uses 2986.
