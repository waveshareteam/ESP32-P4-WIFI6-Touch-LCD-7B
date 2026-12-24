# 11_RS485_Echo

[English](README.md) | [简体中文](README_ZH.md)

## 功能

板载 RS485 UART 回显

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-7B 开发板和 USB 数据线，另需RS485 对端设备。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装 Arduino-ESP32 3.3.11，并将项目文件夹位置设为 examples/arduino/。选择 ESP32P4 Dev Module 和匹配的芯片版本，启用 PSRAM，选择 32 MB Flash 和 13 MB APP 分区，打开 11_RS485_Echo.ino 并上传。

## 预期现象

对端以 115200 波特率、8N1 发送的数据会原路返回。

## 常见问题

连接 A、B 和地线，保留自动方向控制。
