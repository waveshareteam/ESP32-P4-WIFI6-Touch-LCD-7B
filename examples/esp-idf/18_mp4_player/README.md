# 18_mp4_player

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Loops MJPEG video from an MP4 or AVI file on microSD.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a FAT32 microSD card.

## How to Run

Activate ESP-IDF v6.1.1 in this directory. Put test_video.mp4 in the card root after conversion.

```bash
ffmpeg -i input.mp4 -c:v mjpeg -q:v 5 -vf scale=1024:600 -r 20 -c:a aac test_video.mp4
```

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The display plays the selected video. MP4 audio can use AAC or MP3.

## Troubleshooting

H.264 and H.265 are unsupported. Change the file name under MP4 Player Configuration.
