# 05_wifistation

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 SDIO 连接 ESP32-C6，接入 2.4 GHz 热点。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需2.4 GHz 热点。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。在 menuconfig 的 Example Configuration 中填写网络名称和密码。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## 预期现象

连接成功后，串口显示获取到的 IP 地址。

## 常见问题

C6 固件需兼容 ESP-Hosted 2.13.1 和 Wi-Fi Remote 1.6.5。分享日志前请去除网络凭据。
