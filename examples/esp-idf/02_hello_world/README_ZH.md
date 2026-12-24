# 02_hello_world

[English](README.md) | [简体中文](README_ZH.md)

## 功能

打印芯片信息，倒计时结束后重启。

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

串口显示问候语、Flash 容量和十秒倒计时。

## 常见问题

程序会主动重启。
