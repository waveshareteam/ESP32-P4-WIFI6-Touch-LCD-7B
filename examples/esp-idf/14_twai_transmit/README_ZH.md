# 14_twai_transmit

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过板载 TJA1051 以 500 kbit/s 发送 CAN 帧。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需正确端接的 CAN 总线和另一个活动节点。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

对端收到报文，串口显示发送和错误计数。

## 常见问题

请检查总线终端电阻，并确保有其他活动节点应答。
