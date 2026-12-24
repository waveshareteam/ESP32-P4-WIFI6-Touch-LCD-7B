# 05_GFX_ESPWiFiAnalyzer

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Graphical Wi-Fi scan through the ESP32-C6 coprocessor

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 05_GFX_ESPWiFiAnalyzer.ino and upload.

## Expected Result

The panel plots nearby networks by channel and signal level.

## Troubleshooting

Scanning requires the ESP32-C6 coprocessor with compatible firmware.
