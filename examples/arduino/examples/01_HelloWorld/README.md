# 01_HelloWorld

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Minimal Arduino_GFX EK79007 DSI display bring-up

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 01_HelloWorld.ino and upload.

## Expected Result

The panel prints Hello World! repeatedly.

## Troubleshooting

Enable PSRAM before compiling the display sketch.
