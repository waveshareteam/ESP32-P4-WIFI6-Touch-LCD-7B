# 03_Drawing_board

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

GT911 five-point capacitive touch drawing

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 03_Drawing_board.ino and upload.

## Expected Result

Drag one or more fingers to draw on the panel.

## Troubleshooting

If neither GT911 address responds, the display still runs without touch.
