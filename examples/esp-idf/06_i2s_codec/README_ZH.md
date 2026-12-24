# 06_i2s_codec

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 ES8311 播放内置 PCM，或回放 ES7210 麦克风输入。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需外接扬声器。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

默认循环播放音乐，回声模式下可听到麦克风采集的声音。

## 常见问题

在 Example Configuration 中切换模式并调节音量。扬声器远离麦克风可减少啸叫。
