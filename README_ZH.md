<div align="center">
  <h1>ESP32-P4-WIFI6-Touch-LCD-7B</h1>
  <p><strong>搭载 ESP32-P4 和 ESP32-C6 的 7 英寸 1024 × 600 MIPI-DSI 触控开发板</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/actions/workflows/build.yml"><img alt="构建" src="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/releases/latest"><img alt="最新版本" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B"></a>
    <a href="LICENSE"><img alt="许可证" src="https://img.shields.io/github/license/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-7b.htm">🛒 产品</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/releases/latest">📦 固件</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-7B/">📖 文档</a>
  </p>
  <p><img src="docs/images/esp32-p4-wifi6-touch-lcd-7b.jpg" alt="ESP32-P4-WIFI6-Touch-LCD-7B 开发板" width="500"></p>
</div>

---

## ✨ 概述

ESP32-P4 负责显示、摄像头和音频处理，ESP32-C6 通过 SDIO 提供无线连接。首次使用可先运行开发板自检，也可体验 [Brookesia 出厂工程](examples/factory/README_ZH.md)。

| 功能 | 器件或接口 |
| --- | --- |
| 主控 | ESP32-P4NRW32 |
| 存储器 | 32 MB Flash，32 MB PSRAM |
| 显示 | 7 英寸 1024 × 600 IPS，EK79007，MIPI-DSI |
| 触摸 | GT911，I²C 五点电容触摸 |
| 无线 | ESP32-C6，2.4 GHz Wi-Fi 6 和低功耗蓝牙 |
| 多媒体 | 可选 OV5647 摄像头、ES8311、ES7210 和双麦克风 |
| 扩展 | microSD、USB 2.0 HS、CAN/TWAI 和 RS485 |
| 板卡定义 | `waveshare/waveshare_boards` 0.3.9，`esp32_p4_wifi6_touch_lcd_7b` |

## 📦 快速开始

1. 核对[芯片修订版](docs/ESP32P4_REVISION_CONFIG_ZH.md)，默认构建面向 Rev3.x。
2. 在[发布页](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/releases)查找与硬件匹配的示例固件包，下载以 `-combined.zip` 结尾的文件。
3. 解压后运行 `python -m pip install esptool`，通过 USB 连接开发板。
4. 将 PORT 替换为实际串口，Windows 运行 `flash_combined.bat PORT`，Linux 运行 `./flash_combined.sh PORT`。

恢复出厂演示时，请在 [firmware](firmware/) 目录下载文件名带 `FactoryOnly` 的文件。

## 🧪 示例

### ESP-IDF

| 示例 | 主要功能 |
| --- | --- |
| [00_board_check](examples/esp-idf/00_board_check/README_ZH.md) | 首次运行时检查开发板、存储器和芯片版本 |
| [01_how_to_create_project](examples/esp-idf/01_how_to_create_project/README_ZH.md) | 最小工程模板 |
| [02_hello_world](examples/esp-idf/02_hello_world/README_ZH.md) | 基础应用与日志输出 |
| [03_i2c_tools](examples/esp-idf/03_i2c_tools/README_ZH.md) | I2C 扫描与诊断 |
| [04_sdmmc](examples/esp-idf/04_sdmmc/README_ZH.md) | microSD 卡访问 |
| [05_wifistation](examples/esp-idf/05_wifistation/README_ZH.md) | 通过 ESP32-C6 的 ESP-Hosted 通道连接 Wi-Fi |
| [06_i2s_codec](examples/esp-idf/06_i2s_codec/README_ZH.md) | 板载音频输入与输出 |
| [07_color_panel](examples/esp-idf/07_color_panel/README_ZH.md) | MIPI-DSI 彩条点屏 |
| [08_lvgl_display_panel](examples/esp-idf/08_lvgl_display_panel/README_ZH.md) | LVGL 显示与 GT911 触摸 |
| [09_lvgl_demo_v9](examples/esp-idf/09_lvgl_demo_v9/README_ZH.md) | LVGL 9 演示 |
| [11_esp_brookesia_phone](examples/esp-idf/11_esp_brookesia_phone/README_ZH.md) | ESP-Brookesia 应用界面 |
| [12_usb_extend_screen](examples/esp-idf/12_usb_extend_screen/README_ZH.md) | USB 扩展屏 |
| [13_rs485_test](examples/esp-idf/13_rs485_test/README_ZH.md) | RS485 收发 |
| [14_twai_transmit](examples/esp-idf/14_twai_transmit/README_ZH.md) | CAN/TWAI 发送 |
| [15_nvs_counter](examples/esp-idf/15_nvs_counter/README_ZH.md) | NVS 持久化计数器 |
| [16_freertos_tasks](examples/esp-idf/16_freertos_tasks/README_ZH.md) | FreeRTOS 任务与队列 |
| [17_system_monitor](examples/esp-idf/17_system_monitor/README_ZH.md) | 串口系统诊断 |
| [18_mp4_player](examples/esp-idf/18_mp4_player/README_ZH.md) | 从 microSD 播放 MP4 或 AVI 视频 |

### Arduino

| 示例 | 主要功能 |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/README_ZH.md) | Arduino_GFX EK79007 DSI 显示最小点亮 |
| [02_AsciiTable](examples/arduino/examples/02_AsciiTable/README_ZH.md) | Arduino_GFX 字符表和功能演示 |
| [03_Drawing_board](examples/arduino/examples/03_Drawing_board/README_ZH.md) | GT911 五点电容触摸画板 |
| [04_LVGLV9_Arduino](examples/arduino/examples/04_LVGLV9_Arduino/README_ZH.md) | LVGL 9 控件界面和触摸输入 |
| [05_GFX_ESPWiFiAnalyzer](examples/arduino/examples/05_GFX_ESPWiFiAnalyzer/README_ZH.md) | 通过 ESP32-C6 协处理器进行图形化 Wi-Fi 扫描 |
| [06_Camera_Preview](examples/arduino/examples/06_Camera_Preview/README_ZH.md) | OV5647 MIPI-CSI 摄像头实时上屏 |
| [07_Camera_ISP_Tuning](examples/arduino/examples/07_Camera_ISP_Tuning/README_ZH.md) | 实时预览和串口 ISP/3A 调参 |
| [08_SD_Card](examples/arduino/examples/08_SD_Card/README_ZH.md) | microSD SDIO 卡读写 |
| [09_Audio_Playback](examples/arduino/examples/09_Audio_Playback/README_ZH.md) | ES8311 扬声器播放演示 |
| [10_Mic_Record](examples/arduino/examples/10_Mic_Record/README_ZH.md) | ES7210 麦克风采集演示 |
| [11_RS485_Echo](examples/arduino/examples/11_RS485_Echo/README_ZH.md) | 板载 RS485 UART 回显 |
| [12_TWAI_Transmit](examples/arduino/examples/12_TWAI_Transmit/README_ZH.md) | 通过板载 TJA1051 发送 CAN/TWAI 帧 |

[Arduino 指南](examples/arduino/README_ZH.md)列出了开发板选项及[随附库](examples/arduino/libraries/)。

## 🛠️ 开发环境

| 开发框架 | 版本 | 示例数 |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 18 |
| Arduino-ESP32 | `3.3.11` | 12 |

使用 ESP-IDF 时，按 [00_board_check](examples/esp-idf/00_board_check/README_ZH.md) 的步骤选板。出厂源码同样使用 v6.1.1。

## 📚 资料

- [开发板概览](docs/images/ESP32-P4-WIFI6-Touch-LCD-7B-details-1.jpg)
- [产品页](https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-7b.htm)
- [Wiki](https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-7B/)

## 🤝 支持

- 产品使用、硬件或订单问题：[微雪技术支持](https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-7B/Technical-Support/)。

## 📄 许可证

Apache License 2.0，详见 [LICENSE](LICENSE)。
