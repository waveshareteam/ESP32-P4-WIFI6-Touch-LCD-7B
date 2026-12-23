# 17_system_monitor

[English](README.md) | [简体中文](README_ZH.md)

## 功能

定期采集运行时间、堆和 PSRAM 使用情况，将采样间隔保存在 NVS。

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

在 monitor> 提示符后输入 info 或 heap 查看状态，输入 period 1000 改为每秒采样。

## 常见问题

采样间隔在复位后保留，输入 help 查看命令。
