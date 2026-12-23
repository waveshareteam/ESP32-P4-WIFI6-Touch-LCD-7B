# 12_TWAI_Transmit

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过板载 TJA1051 发送 CAN/TWAI 帧

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需正确端接的 CAN 总线和另一个活动节点。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 12_TWAI_Transmit.ino 并上传。

## 预期现象

对端收到标识符为 0x07B 的帧，串口显示应答状态。

## 常见问题

请接入 500 kbit/s 的活动节点并在总线两端正确端接。
