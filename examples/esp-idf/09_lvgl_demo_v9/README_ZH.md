# 09_lvgl_demo_v9

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 7 英寸屏幕上运行 LVGL 9 控件演示。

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

可点击控件并滚动浏览界面。

## 常见问题

请保留 LVGL 配置中的控件演示选项。
