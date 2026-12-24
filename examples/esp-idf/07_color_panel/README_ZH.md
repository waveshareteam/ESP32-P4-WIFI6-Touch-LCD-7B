# 07_color_panel

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 RGB888 硬件测试图案检查 EK79007。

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

屏幕显示竖向彩条。

## 常见问题

本测试每条 DSI 通道使用 900 Mbit/s，不单独驱动背光引脚。
