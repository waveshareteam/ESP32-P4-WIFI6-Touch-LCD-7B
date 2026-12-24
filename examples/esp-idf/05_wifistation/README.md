# 05_wifistation

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Connects to a 2.4 GHz access point through the ESP32-C6 over SDIO.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a 2.4 GHz access point.

## How to Run

Activate ESP-IDF v6.1.1 in this directory. Set the SSID and password under Example Configuration in menuconfig.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## Expected Result

The station logs its assigned IP address.

## Troubleshooting

Match the C6 firmware to ESP-Hosted 2.13.1 and Wi-Fi Remote 1.6.5. Redact credentials before sharing logs.
