# 03_Drawing_board

[English](README.md) | [简体中文](README_ZH.md)

## 功能

GT911 五点电容触摸画板

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 03_Drawing_board.ino 并上传。

## 预期现象

在屏幕上单指或多指拖动绘图。

## 常见问题

若 GT911 两个地址都无应答，屏幕仍会显示，但没有触摸输入。
