# 04_LVGLV9_Arduino

[English](README.md) | [简体中文](README_ZH.md)

## 功能

LVGL 9 控件界面和触摸输入

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 04_LVGLV9_Arduino.ino 并上传。

## 预期现象

点击或拖动屏幕上的 LVGL 控件。

## 常见问题

请将 lv_conf.h 与随附的 lvgl 文件夹放在同一级。
