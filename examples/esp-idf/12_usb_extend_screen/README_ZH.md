# 12_usb_extend_screen

[English](README.md) | [简体中文](README_ZH.md)

## 功能

将屏幕用作 Windows 扩展显示器，可选触摸和 USB 音频。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需安装了 [IDD 驱动](windows_driver/README_CN.md) 的 Windows 10 或 11 电脑及高速 USB 数据线。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

Windows 显示新增的显示器，启用 HID 后触摸事件会发送给电脑。

## 常见问题

请使用高速 USB 接口。纯显示模式的 PID 为 2987，复合模式为 2986。
