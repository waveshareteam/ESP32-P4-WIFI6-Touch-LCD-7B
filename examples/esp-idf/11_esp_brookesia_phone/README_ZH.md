# 11_esp_brookesia_phone

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行基于 LVGL 9 的 Brookesia 手机界面，内含 brookesia_app_squareline_demo。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

点击 Squareline 图标打开应用。

## 常见问题

如需摄像头、语音和多媒体应用，请使用[出厂工程](../../factory/README_ZH.md)。
