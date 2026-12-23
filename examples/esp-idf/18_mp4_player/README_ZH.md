# 18_mp4_player

[English](README.md) | [简体中文](README_ZH.md)

## 功能

循环播放 microSD 卡上封装为 MP4 或 AVI 的 MJPEG 视频。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需FAT32 格式的 microSD 卡。

## 怎么运行

在本目录激活 ESP-IDF v6.1.1 环境。将 test_video.mp4 放在卡根目录，可用以下命令转换。

```bash
ffmpeg -i input.mp4 -c:v mjpeg -q:v 5 -vf scale=1024:600 -r 20 -c:a aac test_video.mp4
```

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

屏幕播放选定的视频，MP4 音轨支持 AAC 或 MP3。

## 常见问题

不支持 H.264 和 H.265，可在 MP4 Player Configuration 中更改文件名。
