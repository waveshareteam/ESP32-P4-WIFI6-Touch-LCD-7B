# 10_Mic_Record

[English](README.md) | [简体中文](README_ZH.md)

## 功能

ES7210 麦克风采集演示

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 10_Mic_Record.ino 并上传。

## 预期现象

对着麦克风说话，观察峰值、均方根和 PCM 样本变化。

## 常见问题

请将串口监视器设为 115200 波特率。
