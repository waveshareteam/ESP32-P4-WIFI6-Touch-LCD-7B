# 08_lvgl_display_panel

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 LVGL 9 检查显示颜色和 GT911 触摸输入。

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

屏幕依次显示红、绿、蓝，随后可在白色画布上触摸绘制。

## 常见问题

触摸驱动依次探测 0x5D 和 0x14，不使用复位 GPIO。
