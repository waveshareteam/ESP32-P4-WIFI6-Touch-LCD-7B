# 05_GFX_ESPWiFiAnalyzer

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 ESP32-C6 协处理器进行图形化 Wi-Fi 扫描

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 05_GFX_ESPWiFiAnalyzer.ino 并上传。

## 预期现象

屏幕按信道和信号强度显示附近网络。

## 常见问题

扫描依赖运行兼容固件的 ESP32-C6 协处理器。
