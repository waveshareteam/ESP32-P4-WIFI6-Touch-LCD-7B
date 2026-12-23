# 13_rs485_test

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过自动收发的 RS485 收发器回显 UART1 数据。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需RS485 对端设备。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

对端以 115200 波特率、8N1 发送数据，可收到相同的字节。

## 常见问题

连接 A、B 和地线，方向控制无需 RTS 引脚。
