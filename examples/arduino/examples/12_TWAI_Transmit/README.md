# 12_TWAI_Transmit

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

CAN/TWAI frame transmit through the on-board TJA1051

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a terminated CAN bus with a second active node.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 12_TWAI_Transmit.ino and upload.

## Expected Result

The peer receives frame 0x07B and the monitor reports acknowledgements.

## Troubleshooting

Use an active 500 kbit/s peer and terminate both ends of the bus.
