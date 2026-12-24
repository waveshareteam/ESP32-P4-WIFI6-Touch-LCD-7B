# 00_board_check

[English](README.md) | [简体中文](README_ZH.md)

## 功能

启动后识别芯片并检查存储器。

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

串口显示芯片修订版、Flash 和堆内存大小。

## 常见问题

换板前请核对[芯片版本配置](../../../docs/ESP32P4_REVISION_CONFIG_ZH.md)。
