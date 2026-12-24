# 11_RS485_Echo

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Onboard RS485 UART echo

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus an RS485 peer.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 11_RS485_Echo.ino and upload.

## Expected Result

Data sent by a 115200 baud 8N1 peer is echoed on the same bus.

## Troubleshooting

Connect A, B and ground. Leave automatic direction control enabled.
