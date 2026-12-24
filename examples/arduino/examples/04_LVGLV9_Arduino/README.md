# 04_LVGLV9_Arduino

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

LVGL 9 widgets UI with touch input

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 04_LVGLV9_Arduino.ino and upload.

## Expected Result

Tap or drag LVGL widgets on the screen.

## Troubleshooting

Keep lv_conf.h alongside the bundled lvgl folder.
