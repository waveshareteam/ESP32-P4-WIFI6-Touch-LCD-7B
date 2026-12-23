# 08_SD_Card

[English](README.md) | [简体中文](README_ZH.md)

## 功能

microSD SDIO 卡读写

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需FAT32 格式的 microSD 卡。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 08_SD_Card.ino 并上传。

## 预期现象

串口显示卡容量和 /hello_lcd7b.txt 的回读内容。

## 常见问题

草图会覆盖该文件，请先备份同名文件。
