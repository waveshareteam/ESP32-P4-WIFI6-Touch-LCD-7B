# 06_i2s_codec

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Plays the embedded PCM track through ES8311 or echoes the ES7210 microphones.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus an external speaker.

## How to Run

Activate ESP-IDF v6.1.1 in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

Music repeats by default. Echo mode plays live microphone input.

## Troubleshooting

Switch modes and set the volume in Example Configuration. Keep the speaker away from the microphones to avoid feedback.
