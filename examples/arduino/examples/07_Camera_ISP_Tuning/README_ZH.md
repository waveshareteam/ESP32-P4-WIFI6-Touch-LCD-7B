# 07_Camera_ISP_Tuning

[English](README.md) | [简体中文](README_ZH.md)

## 功能

实时预览和串口 ISP/3A 调参

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需OV5647 摄像头。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 07_Camera_ISP_Tuning.ino 并上传。

## 预期现象

通过串口调整增益或曝光后，预览画面会更新。

## 常见问题

发送命令时请加换行符，输入 s 查看当前参数。
