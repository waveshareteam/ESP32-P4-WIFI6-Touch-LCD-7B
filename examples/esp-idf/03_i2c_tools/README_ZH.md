# 03_i2c_tools

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过串口扫描 I²C 设备并读写寄存器。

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

在 i2c-tools> 提示符后输入 i2cdetect，查看有应答的地址。

## 常见问题

默认 SDA 为 GPIO7，SCL 为 GPIO8，内部上拉关闭。
