# 08_SD_Card

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

microSD read/write over the SDIO slot

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-7B board and USB data cable, plus a FAT32 microSD card.

## How to Run

Install Arduino-ESP32 3.3.11 using the [board settings](../../README.md) and set the sketchbook to examples/arduino/. Select ESP32P4 Dev Module, the matching chip variant, PSRAM Enabled, 32 MB flash and the 13 MB APP partition, then open 08_SD_Card.ino and upload.

## Expected Result

The serial log lists card capacity and reads back /hello_lcd7b.txt.

## Troubleshooting

The sketch overwrites this file. Back up any existing copy first.
