# 04_sdmmc

[English](README.md) | [简体中文](README_ZH.md)

## 功能

挂载 microSD 卡，写入文件、重命名并回读。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需FAT32 格式的 microSD 卡。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

串口打印文件内容和 Card unmounted。

## 常见问题

请先备份卡内数据。menuconfig 中的两项格式化选项均可能清除数据。
