# factory

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行基于 LVGL 9 的 Brookesia 桌面，可使用摄像头、音频、AIChats、RS485 和 CAN 应用。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，按需连接 OV5647、扬声器和 microSD 卡。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

启动后进入桌面。MusicPlayer 读取 SPIFFS 音乐，VideoPlayer 列出 /sdcard/avi 目录中的 MJPEG 视频。

## 常见问题

更新模型、分区或 SPIFFS 资源后需要完整烧录。C6 兼容性、NVS 和媒体设置见[应用指南](GUIDE_ZH.md)。
