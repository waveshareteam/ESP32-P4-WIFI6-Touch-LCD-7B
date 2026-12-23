# 07_Camera_ISP_Tuning

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Live preview with serial ISP/3A controls

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus an OV5647 camera.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 07_Camera_ISP_Tuning.ino and upload.

## Expected Result

The preview updates when you adjust gain or exposure over serial.

## Troubleshooting

Send commands with a line ending. Use s to inspect the current settings.
